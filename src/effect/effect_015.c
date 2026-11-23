/**
 * @file effect_015.c
 * @brief Draw
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"
#include "game.h"

__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x2451B3AC\n\t.word 0x02202021\n\t.word 0x3C05801E\n\t.word 0x24A5B2DC\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801E\n\t.word 0xAC40A7EC\n\t.word 0x3C02801E\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC40A7F0\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A5AAB0\n\t.word 0x24060064\n\t.word 0x0C068378\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L801A0114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x2484AD8C\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x2484B558\n\t.L801A013C:\n\t.word 0x3C04801E\n\t.word 0x2484B51C\n\t.word 0x3C05801E\n\t.word 0x24A5B3BC\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C08801E\n\t.word 0x3C02801B\n\t.word 0x2442B558\n\t.word 0x3C03801E\n\t.word 0x34099000\n\t.word 0xAD02A7FC\n\t.word 0xAC62B2C4\n\t.word 0x00491021\n\t.word 0x3C03801E\n\t.word 0xAC62B2CC\n\t.word 0x3C03801E\n\t.word 0xAD02A7FC\n\t.word 0xAC62B2C8\n\t.word 0x00491021\n\t.word 0x3C03801E\n\t.word 0xAD02A7FC\n\t.word 0x0C02CA80\n\t.word 0xAC62B2D0\n\t.word 0x3C04801E\n\t.word 0x2484B2AC\n\t.word 0x3C05801E\n\t.word 0x24A5AABC\n\t.word 0x240602A4\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801E\n\t.word 0x24842A5C\n\t.word 0x3C05801E\n\t.word 0x24A5B52C\n\t.word 0x2406012C\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x3C04801E\n\t.word 0x2484AA8C\n\t.word 0x3C05801E\n\t.word 0x24A5A80C\n\t.word 0x24060040\n\t.word 0x0C02CA80\n\t.word 0x2407000A\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

typedef struct {
    u8 b0, b1, b2, b3, b4, b5, b6, b7, b8, b9, bA, bB, bC, bD, bE, bF, b10;
} func_801A020C_Fields;
typedef union {
    u8 bytes[0x11];
    func_801A020C_Fields f;
} func_801A020C_Buf;
extern func_801A020C_Buf D_801E2A6C;
extern s32 D_801E2A80;
extern s32 D_801E2A84;
extern s32 D_801E2A88;

void func_801A020C(void) {
    u8 v;

    D_801E2A6C.f.b0 = getMenuString(0xB)[0x01];
    D_801E2A6C.f.b1 = getMenuString(0xB)[0x02];
    D_801E2A6C.f.b2 = getMenuString(0xB)[0x03];
    D_801E2A6C.f.b3 = getMenuString(0xB)[0x04];
    D_801E2A6C.f.b4 = getMenuString(0xB)[0x05];
    D_801E2A6C.f.b5 = getMenuString(0xB)[0x06];
    D_801E2A6C.f.b6 = getMenuString(0xB)[0x07];
    D_801E2A6C.f.b7 = getMenuString(0xB)[0x08];
    D_801E2A6C.f.b8 = getMenuString(0xB)[0x09];
    D_801E2A6C.f.b9 = getMenuString(0xB)[0x0A];
    D_801E2A6C.f.bA = getMenuString(0xB)[0x0B];
    D_801E2A6C.f.bB = getMenuString(0xB)[0x0C];
    D_801E2A6C.f.bC = getMenuString(0xB)[0x0D];
    D_801E2A6C.f.bD = getMenuString(0xB)[0x0E];
    D_801E2A6C.f.bE = getMenuString(0xB)[0x0F];
    v = getMenuString(0xB)[0x10];
    D_801E2A6C.f.b10 = 0;
    D_801E2A80 = 0xA;
    D_801E2A84 = 0x14;
    D_801E2A88 = 3;
    D_801E2A6C.f.bF = v;
}

#include "ui/font.h"

extern s32 D_801DB2BC;

void func_801A035C(u32 arg0) {
    u8 sp18[0x10];
    void *ot = D_800FA5E8->frontOT;
    s32 var_a1;

    var_a1 = 7;
    do {
        sp18[var_a1] = D_801E2A6C.bytes[arg0 & 0xF];
        arg0 >>= 4;
        var_a1 -= 1;
    } while (var_a1 >= 0);
    sp18[8] = 0;
    D_801DB2BC = (s32)func_8002C56C(ot, (void *)D_801DB2BC, D_801E2A80, D_801E2A84, sp18, D_801E2A88);
    D_801E2A80 += 0x48;
}

void func_801A0408(void) {
    D_801E2A80 = 0xA;
    D_801E2A84 += 0xA;
}

void func_801A0428(void) {
}

void func_801A0430(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (POLY_FT4 *)D_801DB2BC;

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
    D_801DB2BC = (s32)poly;
}

void func_801A052C(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = (POLY_FT4 *)D_801DB2BC;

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
    D_801DB2BC = (s32)poly;
}

void func_801A0628(u16 *arg0) {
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

void func_801A0660(MATRIX *m, s32 angle) {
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

void func_801A07F0(MATRIX *m, s32 angle) {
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

void func_801A097C(MATRIX *m, s32 angle) {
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

void func_801A0B08(MATRIX *m, SVECTOR *dir, SVECTOR *up) {
    MATRIX *basis = func_800B3698(sizeof(MATRIX));
    SVECTOR *row1 = (SVECTOR *)basis->m[1];
    SVECTOR *row2 = (SVECTOR *)basis->m[2];

    /* A matrix row is 6 bytes, so the whole-vector store spills one halfword
       into row 2 -- harmless, row 2 is written next. The width is load-bearing:
       it is the unaligned 8-byte copy the target does here, where the
       element-wise stores below are three halfwords. */
    *row1 = *up;
    row2->vx = dir->vx;
    row2->vy = dir->vy;
    row2->vz = dir->vz;
    gte_ldopv1SV(row1);
    gte_ldopv2SV(row2);
    gte_op12();
    gte_stsv(basis->m[0]);
    MatrixNormal_2(basis, basis);
    TransposeMatrix(basis, m);
    func_800B36B8(sizeof(MATRIX));
}

void func_801A0C14(void *arg0, s16 *arg1, s16 *arg2) {
    extern void func_801A0B08__c015(void *, s16 *, s16 *) __asm__("func_801A0B08");
    s16 a[3];
    s16 b[3];

    a[0] = 0;
    a[1] = 0x1000;
    a[2] = 0;
    b[0] = arg2[0] - arg1[0];
    b[1] = arg2[1] - arg1[1];
    b[2] = arg2[2] - arg1[2];
    func_801A0B08__c015(arg0, b, a);
}

typedef struct {
    u8 pad[4];
    s16 unk4;
    u8 pad2[0xA];
    s16 unk10;
} Heading59;

s32 func_801A0C80(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

void func_801A0CB0(EffectEntity *arg0, s16 arg1) {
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
    func_801A0628((u16 *)&sp10);
    func_801A07F0(&sp10, ang[1]);
    func_801A0660(&sp10, ang[0]);
    sp38.vx = 0;
    sp38.vy = 0;
    sp38.vz = rand() % count;
    ApplyMatrixSV(&sp10, &sp38, &sp40);
    arg0->pos.vx += sp40.vx * 2;
    arg0->pos.vy += sp40.vy;
    arg0->pos.vz += sp40.vz * 2;
}

void func_801A0DB8(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

extern void *func_800B2A84(void *, s32);
extern void *func_801A0DE0__clone(void *, void *, s32, EffectEntity *) __asm__("func_801A0DE0");
void *func_801A0DE0__clone(void *pool, void *task, s32 stride,
                      EffectEntity *owner) {
    EffectEntity *node = func_800B2A84(pool, task);
    s32 *clear;
    s32 words;
    s32 i;

    if (node == NULL) {
        return NULL;
    }
    clear = (s32 *)&node->animSet;
    stride = stride - 0xC;
    words = stride / 4;
    for (i = 0; i < words; i++) {
        *clear = 0;
        clear++;
    }
    if (owner == NULL) {
        node->unk018 = NULL;
        node->unk014 = NULL;
        /* A root drives its own geometry, so it is its own model. */
        node->unk010 = (EffectModel *)node;
    } else {
        if (owner->unk014 == NULL) {
            node->unk014 = (EffectModel *)node;
        } else {
            node->unk014 = owner->unk014;
        }
        node->unk018 = owner;
        node->unk010 = owner->unk010;
        node->animSet = owner->animSet;
        node->pos = owner->pos;
        node->unk02A = owner->unk02A;
        node->unk02B = owner->unk02B;
        node->unk02E = owner->unk02E;
        node->unk02F = owner->unk02F;
        owner->wait++;
        node->unk02C = node->animSet->anims[node->unk02A].unk000;
        node->unk02D =
            node->animSet->anims[node->unk02A].parts[node->unk02B].unk000;
    }
    return node;
}

void func_801A0F6C(EffectEntity *entity) {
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

void func_801A10A0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A10D0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A1100(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A1130(EffectEntity *entity) {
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

void func_801A126C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A129C(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A12CC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A12FC(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectSkeleton *skeleton = slot->mesh->skeleton;
    EffectJoint *joint = skeleton->joints;
    EffectBoundsScratch *b = func_800B3698(sizeof(EffectBoundsScratch));
    SVECTOR *bounds;
    s32 i;
    s16 x = joint->mtx.t[0];
    s16 y;
    s16 z;

    b->max.vx = x;
    b->min.vx = x;
    y = joint->mtx.t[1];
    b->max.vy = y;
    b->min.vy = y;
    z = joint->mtx.t[2];
    b->max.vz = z;
    b->min.vz = z;
    b->v.vx = 0;
    b->v.vy = 0;
    joint = &skeleton->joints[1];
    for (i = 1; i < skeleton->count; i++) {
        SetRotMatrix(&joint->mtx);
        SetTransMatrix(&joint->mtx);
        b->v.vz = -joint->unk002;
        gte_ldv0(&b->v);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl(&b->pos);
        gte_stflg(&b->flag);
        if (b->pos.vx < b->min.vx) {
            b->min.vx = b->pos.vx;
        } else if (b->max.vx < b->pos.vx) {
            b->max.vx = b->pos.vx;
        }
        if (b->pos.vy < b->min.vy) {
            b->min.vy = b->pos.vy;
        } else if (b->max.vy < b->pos.vy) {
            b->max.vy = b->pos.vy;
        }
        if (b->pos.vz < b->min.vz) {
            b->min.vz = b->pos.vz;
        } else if (b->max.vz < b->pos.vz) {
            b->max.vz = b->pos.vz;
        }
        joint++;
    }
    bounds = (SVECTOR *)entity->unk048;
    bounds[0] = b->min;
    bounds[1] = b->max;
    func_800B36B8(sizeof(EffectBoundsScratch));
}

void func_801A1548(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A1598(u8 *arg0) {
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
}

s16 func_801A163C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

s32 func_801A166C(u8 *a0) {
    u8 *p = *(u8 **)(a0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);
    if (d1 > d2) { return d1 / 2; }
    return d2 / 2;
}

s16 func_801A16C4(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
}

s16 func_801A16E8(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
}

s16 func_801A1730(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A1778(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1830(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A1884(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A18F0(u32 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < arg1 / 4; i++) {
        *arg0++ = 0;
    }
}

__asm__(".globl func_801A1928\nfunc_801A1928:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0x16250003\n\t.word 0xAFB00010\n\t.word 0x08068665\n\t.word 0x02201021\n\t.L801A1948:\n\t.word 0x0C011F3D\n\t.word 0x00B18023\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1960:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1978:\n\t.word 0x00001810\n\t.word 0x06000003\n\t.word 0x00000000\n\t.word 0x08068664\n\t.word 0x00711821\n\t.L801A198C:\n\t.word 0x02231823\n\t.L801A1990:\n\t.word 0x00601021\n\t.L801A1994:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

s32 func_801A19AC(s32 lo, s32 hi) {
    s32 span;
    s32 r;

    if (lo == hi) {
        return lo;
    }
    span = hi - lo;
    r = rand() * rand() % span;
    if (span >= 0) {
        r = r + lo;
    } else {
        r = lo - r;
    }
    return r;
}

void func_801A1A50(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A19AC(arg1[0], arg2[0]);
    arg0[1] = func_801A19AC(arg1[1], arg2[1]);
    arg0[2] = func_801A19AC(arg1[2], arg2[2]);
}

void func_801A1AC8(s32 *arg0, MATRIX *m) {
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
    func_801A0628((u16 *)m);
    if (rot[2]) {
        func_801A097C(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0660(m, rot[0]);
    }
    if (rot[1]) {
        func_801A07F0(m, rot[1]);
    }
}

__asm__(".globl func_801A1B94\nfunc_801A1B94:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x000517C2\n\t.word 0x00451021\n\t.word 0x00021043\n\t.word 0x00022023\n\t.word 0xAFBF0014\n\t.word 0x0C06866B\n\t.word 0x00402821\n\t.word 0x00501821\n\t.word 0x0460000E\n\t.word 0x3C020FFF\n\t.word 0x3442FFFF\n\t.word 0x0043102A\n\t.word 0x1040000F\n\t.word 0x3C05F000\n\t.word 0x3C040FFF\n\t.word 0x3484FFFF\n\t.word 0x00651821\n\t.L801A1BE4:\n\t.word 0x0083102A\n\t.word 0x1440FFFE\n\t.word 0x00651821\n\t.word 0x00651823\n\t.word 0x08068705\n\t.word 0x00601021\n\t.L801A1BFC:\n\t.word 0x3C021000\n\t.word 0x00621821\n\t.L801A1C04:\n\t.word 0x1860FFFF\n\t.word 0x00621821\n\t.word 0x00621823\n\t.L801A1C10:\n\t.word 0x00601021\n\t.L801A1C14:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A1C28(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A1B94(arg1[0], arg2[0]);
    arg0[1] = func_801A1B94(arg1[1], arg2[1]);
    arg0[2] = func_801A1B94(arg1[2], arg2[2]);
}

extern s32 func_801A1CA0__helper(s32, s32) __asm__("func_801A1928");

s32 func_801A1CA0(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A1CA0__helper(-half, half) + (s16)arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}

void func_801A1D30(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A1CA0(arg1[0], arg2[0]);
    arg0[1] = func_801A1CA0(arg1[1], arg2[1]);
    arg0[2] = func_801A1CA0(arg1[2], arg2[2]);
}

void func_801A1DA8(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_801A1DD8(s32 arg0, s32 *arg1) {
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

void func_801A1E34(s32 arg0, s32 *arg1) {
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

typedef struct {
    u8 pad000[0x1CA];
    s16 idx;
} func_801A1F00_Particle;

typedef struct {
    u8 pad000[0x12C];
    u8 *targets;
    u8 *framesA;
    u8 *framesB;
    s16 *weights;
} func_801A1F00_Step;

typedef struct {
    s32 unk000;
    s32 count;
    SVECTOR points[1];
} func_801A1F00_PointSet;

typedef struct {
    u8 pad000[0x22C];
    func_801A1F00_PointSet **targets;
    func_801A1F00_PointSet **frames;
} func_801A1F00_DrawList;

extern func_801A1F00_DrawList *D_801DAAA4__draw __asm__("D_801DAAA4");

void func_801A1F00(func_801A1F00_Particle *particle, func_801A1F00_Step *step) {
    u8 *dstId = &step->targets[particle->idx];
    u8 *srcAId = &step->framesA[particle->idx];
    u8 *srcBId = &step->framesB[particle->idx];
    func_801A1F00_PointSet *target = D_801DAAA4__draw->targets[*dstId];
    func_801A1F00_PointSet *a = D_801DAAA4__draw->frames[*srcAId];
    func_801A1F00_PointSet *b = D_801DAAA4__draw->frames[*srcBId];

    if (a != NULL && b != NULL) {
        s32 *weight = func_800B3698(8);
        SVECTOR *out = target->points;
        SVECTOR *pa = a->points;
        SVECTOR *pb = b->points;
        s32 i = 0;
        s32 t = step->weights[particle->idx];
        s32 n = target->count;

        weight[1] = t;
        weight[0] = ONE - t;
        for (; i < n; i++) {
            gte_lddp(weight[0]);
            gte_ldsv(pa);
            gte_gpf1();
            pa++;
            gte_lddp(weight[1]);
            gte_ldsv(pb);
            gte_gpl1();
            pb++;
            gte_stsv(out);
            out++;
        }
        func_800B36B8(8);
    }
}

#include "effect/lib/emit_flat.h"

DEFINE_FLAT_TRI(func_801A2094)

DEFINE_FLAT_QUAD(func_801A2360)

#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800

typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2; } TexTriPrim;

typedef struct {
    s32 *stream;
    u32 *verts;
    u8 r, g, b, pad0B;
    s32 depth;
    u16 tpage, pad12, clut, pad16;
    s32 unk018;
    u32 flags;
    s32 *cursor;
    s32 nclip;
    u8 pad28[4];
    s32 otz;
    u32 gteFlag;
} TexTriBuild;

typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    TexTriUV uv0;
    u16 x1, y1;
    TexTriUV uv1;
    u16 x2, y2;
    TexTriUV uv2;
} EffectTexTri;

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0;
    u32 uv1;
} EffectEmitTexTri;

TexTriPrim *func_801A2684(TexTriBuild *s, u32 *ot, s32 otShift, TexTriPrim *poly) {
    EffectEmitTexTri *tri;
    EffectTexTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectTexTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTexTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 7);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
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
    return (TexTriPrim *)prim;
}

__asm__(".globl func_801A2A0C\nfunc_801A2A0C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000E6\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90004\n\t.L801A2A54:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801A2ACC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801A2AF0:\n\t.word 0x8D620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620006\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x8D430018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x00021402\n\t.word 0xAD220020\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x08068AE7\n\t.word 0x00431021\n\t.L801A2B8C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2B9C:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L801A2BA4:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x08068AF6\n\t.word 0x00431021\n\t.L801A2BC8:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A2BD8:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L801A2BE4:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L801A2C10:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2C60:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2C78:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2C90:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2CA8:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2CC0:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A2CD8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2D00:\n\t.word 0x9522001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2D1C:\n\t.word 0x2402000F\n\t.word 0x10620027\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620024\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L801A2D6C:\n\t.word 0x25290028\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2DC0:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF21\n\t.word 0x25CE0018\n\t.L801A2DD4:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E4 */

typedef struct { u8 r, g, b, code; } func_801A2DF0_Color;
typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2; } func_801A2DF0_TriFlat;
typedef struct {
    s32 *stream; u32 *verts; func_801A2DF0_Color color; s32 depth;
    u16 tpage; u8 pad012[2]; u16 clut; u8 pad016[2]; s32 unk018;
    u32 flags; s32 *cursor; s32 nclip; u8 pad028[4]; s32 otz; u32 gteFlag;
    u8 pad034[0x24];
} func_801A2DF0_PrimBuild;
typedef struct { u32 colour0; u16 idx0, idx1, idx2; u8 pad00A[2]; u32 colour1, colour2; } func_801A2DF0_EmitTri;
typedef struct { u32 tag; u32 rgb0; u16 x0, y0; u32 rgb1; u16 x1, y1; u32 rgb2; u16 x2, y2; } func_801A2DF0_Tri;

static func_801A2DF0_TriFlat *func_801A2DF0(func_801A2DF0_PrimBuild *s, u32 *ot,
                                        s32 otShift, func_801A2DF0_TriFlat *poly) {
    func_801A2DF0_EmitTri *tri;
    func_801A2DF0_Tri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A2DF0_Tri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A2DF0_EmitTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 6);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & 0x2) {
                prim->rgb0 = colour | ((u32)2 << 24);
            }
            if (s->flags & 0x8) {
                prim->rgb0 &= ~((u32)2 << 24);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & ((1 << 18) | (1 << 17)))) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & 0x20)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= 0x141) {
                        reject = 0x1;
                    }
                    if (prim->x1 >= 0x141) {
                        reject |= 0x2;
                    }
                    if (prim->x2 >= 0x141) {
                        reject |= 0x4;
                    }
                    if (prim->y0 >= 0xD9) {
                        reject |= 0x10;
                    }
                    if (prim->y1 >= 0xD9) {
                        reject |= 0x20;
                    }
                    if (prim->y2 >= 0xD9) {
                        reject |= 0x40;
                    }
                    if ((reject & 0x7) != 0x7 &&
                        (reject & 0x70) != 0x70) {
                        gte_stotz(&s->otz);
                        if (s->flags & 0x80) {
                            gte_ldrgb3(&tri->colour1, &tri->colour2,
                                       &prim->rgb0);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb0);
                        } else {
                            prim->rgb1 = tri->colour1;
                            prim->rgb2 = tri->colour2;
                        }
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
    return (func_801A2DF0_TriFlat *)prim;
}

__asm__(".globl func_801A30F8\nfunc_801A30F8:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D630020\n\t.word 0x8D6E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000CF\n\t.word 0xAD6D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246A0018\n\t.word 0x24E9001C\n\t.L801A3140:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A31B8:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A31DC:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400095\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400086\n\t.word 0x00000000\n\t.L801A323C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A328C:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A32A4:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A32BC:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A32D4:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A32EC:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A3304:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A332C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A3348:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D71000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068D00\n\t.word 0x25290024\n\t.L801A33D8:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290024\n\t.L801A3400:\n\t.word 0x8D62002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3450:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF38\n\t.word 0x25AD0018\n\t.L801A3464:\n\t.word 0xAD6D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

__asm__(".globl func_801A3480\nfunc_801A3480:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000DC\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E9001C\n\t.L801A34C8:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A3540:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A3564:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400093\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFFE\n\t.word 0x95430010\n\t.word 0x08068D81\n\t.word 0x00431021\n\t.L801A35F4:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A3604:\n\t.word 0x00000000\n\t.word 0xA522FFFE\n\t.L801A360C:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430014\n\t.word 0x08068D90\n\t.word 0x00431021\n\t.L801A3630:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A3640:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.word 0x00004021\n\t.L801A364C:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400066\n\t.word 0x00000000\n\t.L801A3678:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A36B0:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A36C8:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A36E0:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A36F8:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3710:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A372C:\n\t.word 0x24020007\n\t.word 0x10620036\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620033\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A20014\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E20010\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x08068DEF\n\t.word 0x25290028\n\t.L801A37A0:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290028\n\t.L801A37BC:\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A380C:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF2B\n\t.word 0x25AD001C\n\t.L801A3820:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3BC */

typedef struct {
    u32 tag;
    u32 rgb0;
    u16 x0, y0;
    TexTriUV uv0;
    u32 rgb1;
    u16 x1, y1;
    TexTriUV uv1;
    u32 rgb2;
    u16 x2, y2;
    TexTriUV uv2;
    u32 rgb3;
    u16 x3, y3;
    TexTriUV uv3;
} GouraudTexQuadPrim; /* 0x34 */

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} EmitGouraudTexQuad; /* 0x24 */

GouraudTexQuadPrim *func_801A383C(TexTriBuild *s, u32 *ot, s32 otShift, GouraudTexQuadPrim *poly) {
    EmitGouraudTexQuad *quad;
    GouraudTexQuadPrim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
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
    quad = (EmitGouraudTexQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 0xC);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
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
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {
                        reject |= EFFECT_CLIP_X3;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= EFFECT_CLIP_Y3;
                    }
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&quad->colour1, &quad->colour2,
                                       &quad->colour3);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                            gte_ldrgb(&prim->rgb0);
                            gte_dpcs();
                            gte_strgb(&prim->rgb0);
                        } else {
                            prim->rgb1 = quad->colour1;
                            prim->rgb2 = quad->colour2;
                            prim->rgb3 = quad->colour3;
                        }
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2; } func_801A3C84_Tri;
typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r, g, b, pad0B;
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage, pad12, clut, pad16;
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad28[4];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
} func_801A3C84_Build;

#define FUNC_801A3C84_VERTS_SET 0x2000
#define FUNC_801A3C84_KEEP_DEPTH 0x1000

extern func_801A3C84_Tri *func_801A3C84_emitTris(func_801A3C84_Build *, u32 *, s32, func_801A3C84_Tri *) __asm__("func_801A2094");
extern func_801A3C84_Tri *func_801A3C84_emitQuads(func_801A3C84_Build *, u32 *, s32, func_801A3C84_Tri *) __asm__("func_801A2360");
extern func_801A3C84_Tri *func_801A3C84_emitTexTris(func_801A3C84_Build *, u32 *, s32, func_801A3C84_Tri *) __asm__("func_801A2684");
extern func_801A3C84_Tri *func_801A3C84_emitTexQuads(func_801A3C84_Build *, u32 *, s32, func_801A3C84_Tri *) __asm__("func_801A2A0C");
extern func_801A3C84_Tri *func_801A3C84_emitGouraudTris(func_801A3C84_Build *, u32 *, s32, func_801A3C84_Tri *) __asm__("func_801A2DF0");
extern func_801A3C84_Tri *func_801A3C84_emitGouraudQuads(func_801A3C84_Build *, u32 *, s32, func_801A3C84_Tri *) __asm__("func_801A30F8");
extern func_801A3C84_Tri *func_801A3C84_emitGouraudTexTris(func_801A3C84_Build *, u32 *, s32, func_801A3C84_Tri *) __asm__("func_801A3480");
extern func_801A3C84_Tri *func_801A3C84_emitGouraudTexQuads(func_801A3C84_Build *, u32 *, s32, func_801A3C84_Tri *) __asm__("func_801A383C");

func_801A3C84_Tri *func_801A3C84(func_801A3C84_Build *prim, u32 *ot, s32 otShift, func_801A3C84_Tri *head) {
    if (!(prim->flags & FUNC_801A3C84_VERTS_SET)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    if (!(prim->flags & FUNC_801A3C84_KEEP_DEPTH)) {
        prim->unk018 = 0;
    }
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = func_801A3C84_emitTris(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3C84_emitQuads(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3C84_emitTexTris(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3C84_emitTexQuads(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3C84_emitGouraudTris(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3C84_emitGouraudQuads(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3C84_emitGouraudTexTris(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3C84_emitGouraudTexQuads(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

__asm__(".globl func_801A3EC8\nfunc_801A3EC8:\n\t.word 0x3C03801E\n\t.word 0x8C66A7F8\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420170\n\t.word 0x00000000\n\t.word 0xACC2FFA8\n\t.word 0x24C2FFA8\n\t.word 0x00409821\n\t.word 0xAE60001C\n\t.word 0x84A2003A\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0xAC73A7F8\n\t.word 0x24020030\n\t.word 0xAE62001C\n\t.L801A3F24:\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x8A42016F\n\t.word 0x9A42016C\n\t.word 0x00000000\n\t.word 0xA8C2FFB3\n\t.word 0xB8C2FFB0\n\t.word 0x8E62001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE62001C\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0xAE62000C\n\t.L801A3F64:\n\t.word 0x924301D8\n\t.word 0x24020001\n\t.word 0x1462001B\n\t.word 0x264200AC\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07B2BC\n\t.word 0x0C068F21\n\t.word 0x24A50044\n\t.word 0x08069025\n\t.word 0xAE02B2BC\n\t.L801A3FDC:\n\t.word 0x924201D8\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00008821\n\t.word 0x265400AC\n\t.word 0x3C15801E\n\t.word 0x02408021\n\t.L801A3FF8:\n\t.word 0x8602019C\n\t.word 0x00000000\n\t.word 0xAE4200C0\n\t.word 0x8602019E\n\t.word 0x00000000\n\t.word 0xAE4200C4\n\t.word 0x860201A0\n\t.word 0x00000000\n\t.word 0xAE4200C8\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E8C0008\n\t.word 0x8E8D000C\n\t.word 0x8E8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E8C0014\n\t.word 0x8E8D0018\n\t.word 0x48CC2800\n\t.word 0x8E8E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x26100008\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7B2BC\n\t.word 0x0C068F21\n\t.word 0x24A50044\n\t.word 0xAEA2B2BC\n\t.word 0x924201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDA\n\t.word 0x00000000\n\t.L801A4094:\n\t.word 0x3C03801E\n\t.word 0x8C62A7F8\n\t.word 0x00000000\n\t.word 0x24420058\n\t.word 0xAC62A7F8\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

extern u8 *func_801A40D0__g __asm__("D_801DAAA4");
extern void func_801A40D0__callee(u8 *, u8 *) __asm__("func_801A3EC8");

void func_801A40D0(void) {
    u8 *p;
    u8 *item;

    p = *(u8 **)(func_801A40D0__g + 0x2C);
    if (p != NULL) {
        do {
            if (*(s16 *)(p + 8) == 1) {
                item = *(u8 **)(*(u32 *)(func_801A40D0__g + 0x224) + *(u8 *)(p + 0x1D6) * 4);
                if (((u8)(*(u8 *)(item + 0x16) - 4) < 2) && (*(u32 *)(p + 0x170) != 0)) {
                    func_801A40D0__callee(p, item);
                }
            }
            p = *(u8 **)(p + 4);
        } while (p != NULL);
    }
}

typedef struct {
    /* 0x00 */ u8 pad000[0x2C];
    /* 0x2C */ MATRIX mtx;
    /* 0x4C */ VECTOR pos;
} func_801A4188_Emitter;

typedef struct func_801A4188_Particle {
    /* 0x000 */ u8 pad000[0xC];
    /* 0x00C */ MATRIX poses[2];
    /* 0x04C */ u8 pad04C[0xCC - 0x4C];
    /* 0x0CC */ SVECTOR angle;
    /* 0x0D4 */ u8 pad0D4[0xDC - 0xD4];
    /* 0x0DC */ VECTOR pos[4];
    /* 0x11C */ VECTOR lastPos;
    /* 0x12C */ VECTOR offset[4];
    /* 0x16C */ u8 pad16C[0x174 - 0x16C];
    /* 0x174 */ s32 spin[4];
    /* 0x184 */ s32 spinRate[4];
    /* 0x194 */ SVECTOR angleBase;
    /* 0x19C */ u8 pad19C[0x1BC - 0x19C];
    /* 0x1BC */ func_801A4188_Emitter *owner;
    /* 0x1C0 */ u8 pad1C0[0x1CA - 0x1C0];
    /* 0x1CA */ s16 unk1CA;
    /* 0x1CC */ u8 pad1CC[0x1D8 - 0x1CC];
    /* 0x1D8 */ u8 copies;
    /* 0x1D9 */ u8 pad1D9;
    /* 0x1DA */ s16 unk1DA;
    /* 0x1DC */ s32 unk1DC;
    /* 0x1E0 */ VECTOR vel[4];
    /* 0x220 */ VECTOR accel[4];
    /* 0x260 */ VECTOR jerk[4];
} func_801A4188_Particle; /* 0x2A0 */

typedef struct {
    /* 0x00 */ u8 pad000[0x1B];
    /* 0x1B */ u8 unk01B;
    /* 0x1C */ u8 pad01C[0x1D - 0x1C];
    /* 0x1D */ u8 unk01D;
    /* 0x1E */ u8 pad01E[0x22 - 0x1E];
    /* 0x22 */ u8 unk022;
    /* 0x23 */ u8 pad023[0x26 - 0x23];
    /* 0x26 */ u8 unk026;
    /* 0x27 */ u8 unk027;
    /* 0x28 */ u8 pad028[0xD8 - 0x28];
    /* 0xD8 */ u16 *unk0D8, *unk0DC, *unk0E0;
    /* 0xE4 */ u8 pad0E4[0x13C - 0xE4];
    /* 0x13C */ s16 *unk13C, *unk140, *unk144;
} func_801A4188_Step; /* 0x148 */

extern void func_801A4188_FadeVector(s32, VECTOR *) __asm__("func_801A1E34");
extern void func_801A4188_Identity(MATRIX *) __asm__("func_801A0628");
extern MATRIX *D_801DA7F4;

void func_801A4188(func_801A4188_Particle *particle, func_801A4188_Step *step) {
    VECTOR posed[4];
    VECTOR spinOffset;
    VECTOR spun;
    MATRIX m;
    s32 i;

    particle->angle = particle->angleBase;
    particle->angle.vx += step->unk0D8[particle->unk1CA];
    particle->angle.vy += step->unk0DC[particle->unk1CA];
    particle->angle.vz += step->unk0E0[particle->unk1CA];
    particle->angle.vx &= 0xFFF;
    particle->angle.vy &= 0xFFF;
    particle->angle.vz &= 0xFFF;
    particle->lastPos = particle->pos[0];
    switch (step->unk027) {
    case 0:
        for (i = 0; i < particle->copies; i++) {
            if (particle->spinRate != NULL || particle->spin != NULL) {
                particle->spin[i] += particle->spinRate[i];
                if (particle->unk1DA != 0) {
                    func_801A1DD8(particle->unk1DA, &particle->spin[i]);
                }
                spinOffset.vx = 0;
                spinOffset.vy = -particle->spin[i];
                spinOffset.vz = 0;
                ApplyMatrixLV(&particle->poses[i], &spinOffset, &spun);
                particle->offset[i].vx += spun.vx;
                particle->offset[i].vy += spun.vy;
                particle->offset[i].vz += spun.vz;
            }
            particle->accel[i].vx += particle->jerk[i].vx;
            particle->accel[i].vy += particle->jerk[i].vy;
            particle->accel[i].vz += particle->jerk[i].vz;
            particle->vel[i].vx += particle->accel[i].vx;
            particle->vel[i].vy += particle->accel[i].vy;
            particle->vel[i].vz += particle->accel[i].vz;
            particle->vel[i].vy += particle->unk1DC;
            if (particle->unk1DA != 0) {
                func_801A4188_FadeVector(particle->unk1DA, &particle->vel[i]);
            }
            particle->offset[i].vx += particle->vel[i].vx;
            particle->offset[i].vy += particle->vel[i].vy;
            particle->offset[i].vz += particle->vel[i].vz;
        }
        break;
    case 1:
        for (i = 0; i < particle->copies; i++) {
            particle->offset[i].vx = step->unk13C[particle->unk1CA] << 16;
            particle->offset[i].vy = step->unk140[particle->unk1CA] << 16;
            particle->offset[i].vz = step->unk144[particle->unk1CA] << 16;
            if (particle->owner != NULL) {
                m = particle->owner->mtx;
            }
            func_801A4188_Identity(&m);
            ApplyMatrixLV(&m, &particle->offset[i], &particle->offset[i]);
        }
        break;
    }
    if (step->unk026 == 1) {
        func_801A4188_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            func_801A4188_Identity(&m);
            if (owner != NULL) {
                m = owner->mtx;
            }
            if (particle->angle.vz != 0) {
                func_801A097C(&m, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A0660(&m, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A07F0(&m, particle->angle.vy);
            }
            break;
        case 1:
            func_801A4188_Identity(&m);
            if (owner != NULL) {
                m = owner->mtx;
            }
            if (particle->angle.vy != 0) {
                func_801A07F0(&m, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A0660(&m, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A097C(&m, particle->angle.vz);
            }
            break;
        case 2:
            TransposeMatrix(D_801DA7F4, &m);
            if (particle->angle.vz != 0) {
                func_801A097C(&m, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A0660(&m, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A07F0(&m, particle->angle.vy);
            }
            break;
        case 3:
            TransposeMatrix(D_801DA7F4, &m);
            if (particle->angle.vy != 0) {
                func_801A07F0(&m, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A0660(&m, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A097C(&m, particle->angle.vz);
            }
            break;
        }
        for (i = 0; i < particle->copies; i++) {
            ApplyMatrixLV(&m, &particle->offset[i], &posed[i]);
        }
    } else {
        for (i = 0; i < particle->copies; i++) {
            posed[i] = particle->offset[i];
        }
    }
    switch (step->unk022) {
    case 0:
        for (i = 0; i < particle->copies; i++) {
            particle->pos[i] = posed[i];
        }
        break;
    case 1: {
        func_801A4188_Emitter *owner = particle->owner;

        if (owner != NULL) {
            for (i = 0; i < particle->copies; i++) {
                particle->pos[i] = owner->pos;
                particle->pos[i].vx += posed[i].vx;
                particle->pos[i].vy += posed[i].vy;
                particle->pos[i].vz += posed[i].vz;
            }
        }
        break;
    }
    }
    if (step->unk01B == 1) {
        for (i = 0; i < particle->copies; i++) {
            particle->pos[i].vy = 0;
        }
    }
}

typedef struct { u8 pad[0x16]; u8 mode; } func_801A4990_arg1;
typedef struct { u8 pad[0x1D0]; u8 unk1D0; u8 unk1D1; u8 unk1D2; u8 unk1D3; u8 unk1D4; u8 unk1D5; } func_801A4990_arg0;

void func_801A4990__c1(func_801A4990_arg0 *particle, func_801A4990_arg1 *step) __asm__("func_801A4990");
void func_801A4990__c1(func_801A4990_arg0 *particle, func_801A4990_arg1 *step) {
    switch (step->mode) {
    case 0:
        particle->unk1D0++;
        if (particle->unk1D1 < particle->unk1D0) {
            particle->unk1D0 = 0;
            particle->unk1D2 = 1;
        }
        break;
    case 2:
        particle->unk1D0++;
        if (particle->unk1D4 < particle->unk1D0) {
            if (particle->unk1D5 != 0) {
                particle->unk1D5--;
                particle->unk1D0 = particle->unk1D3;
            }
        }
        if (particle->unk1D0 > particle->unk1D1) {
            particle->unk1D0 = 0;
            particle->unk1D2 = 1;
        }
        break;
    case 1:
        particle->unk1D0++;
        if (particle->unk1D1 < particle->unk1D0) {
            particle->unk1D0 = 0;
        }
        break;
    }
}

typedef struct {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 code;
} func_801A4A84_Color; /* 0x04 */
typedef struct {
    /* 0x00 */ s32 offsetX;   /**< Offset added to the point, 16.16. */
    /* 0x04 */ s32 offsetY;
    /* 0x08 */ s32 offsetZ;
    /* 0x0C */ u8 pad00C[0x11 - 0xC];
    /* 0x11 */ u8 unk011;
    /* 0x12 */ u8 unk012;     /**< Frames an emitter allocated from this source lives. */
    /* 0x13 */ u8 unk013;  /**< Frame of the list's life the source fires on. */
    /* 0x14 */ u8 pad014[0x16 - 0x14];
    /* 0x16 */ u8 mode;       /**< 4 and 5 take the late step. */
    /* 0x17 */ u8 unk017;
    /* 0x18 */ u8 unk018;
    /* 0x19 */ u8 unk019;
    /* 0x1A */ u8 unk01A;
    /* 0x1B */ u8 unk01B;     /**< Set, the pose's Y is flattened every frame. */
    /* 0x1C */ u8 unk01C;
    /* 0x1D */ u8 unk01D;     /**< Which order the pose's three turns are applied in. */
    /* 0x1E */ u8 kind;       /**< Selects which of the four steps runs. */
    /* 0x1F */ u8 unk01F;
    /* 0x20 */ u8 unk020;
    /* 0x21 */ u8 unk021;     /**< Where a spawned node's own spin comes from. */
    /* 0x22 */ u8 unk022;     /**< Where the posed offsets are written back to. */
    /* 0x23 */ u8 pad023[0x25 - 0x23];
    /* 0x25 */ u8 anchor;     /**< Which of the trail's points the motes start at. */
    /* 0x26 */ u8 unk026;     /**< Set, the pose is turned before it is applied. */
    /* 0x27 */ u8 unk027;     /**< Which way the pose's offsets are built. */
    /* 0x28 */ u8 unk028;
    /* 0x29 */ u8 unk029;
    /* 0x2A */ u8 unk02A;
    /* 0x2B */ u8 unk02B;
    /* 0x2C */ u8 unk02C;
    /* 0x2D */ u8 unk02D;
    /* 0x2E */ u8 unk02E;
    /* 0x2F */ u8 unk02F;
    /* 0x30 */ u8 unk030;
    /* 0x31 */ u8 unk031;
    /* 0x32 */ u8 pad032;
    /* 0x33 */ u8 unk033;     /**< Set, the spawn speeds are taken as they come. */
    /* 0x34 */ u8 unk034;     /**< Which way a spawned node is aimed. */
    /* 0x35 */ u8 midpoint;   /**< Set, motes start midway along the node. */
    /* 0x36 */ u8 unk036;     /**< Splits a frame's work into chunks this big. */
    /* 0x37 */ u8 unk037;     /**< Set, the source fires once per strand point. */
    /* 0x038 */ s16 unk038;   /**< Added to the node's Z once it is placed. */
    /* 0x03A */ s16 unk03A;
    /* 0x03C */ SVECTOR unk03C;
    /* 0x044 */ SVECTOR unk044;
    /* 0x04C */ s32 unk04C;
    /* 0x050 */ s32 unk050;
    /* 0x054 */ s32 unk054;
    /* 0x058 */ s32 unk058;
    /* 0x05C */ s32 unk05C;
    /* 0x060 */ s32 unk060;
    /* 0x064 */ u16 unk064;   /**< Drag a spawned node keeps its motion with. */
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ VECTOR unk068;
    /* 0x078 */ VECTOR unk078;
    /* 0x088 */ VECTOR unk088;
    /* 0x098 */ VECTOR unk098;
    /* 0x0A8 */ VECTOR unk0A8;
    /* 0x0B8 */ VECTOR unk0B8;
    /*
     * 0x0C8 to 0x144 is one table per animated property, each indexed by the
     * frame the node is showing. They are stored as offsets from the pose
     * tables' own start; @ref func_801A8CE4 turns all thirty-two into
     * addresses the first time a script uses them.
     */
    /* 0x0C8 */ u8 *unk0C8;   /**< How many motes the source takes that frame. */
    /* 0x0CC */ u16 *unk0CC;
    /* 0x0D0 */ u16 *unk0D0;
    /* 0x0D4 */ u16 *unk0D4;
    /* 0x0D8 */ u16 *unk0D8;
    /* 0x0DC */ u16 *unk0DC;
    /* 0x0E0 */ u16 *unk0E0;
    /* 0x0E4 */ u16 *unk0E4;
    /* 0x0E8 */ u16 *unk0E8;
    /* 0x0EC */ u16 *unk0EC;
    /* 0x0F0 */ u8 *unk0F0;
    /* 0x0F4 */ u8 *unk0F4;
    /* 0x0F8 */ u8 *unk0F8;
    /* 0x0FC */ u16 *unk0FC;
    /* 0x100 */ u8 *unk100;
    /* 0x104 */ u8 *unk104;
    /* 0x108 */ u8 *unk108;
    /* 0x10C */ u8 *unk10C;
    /* 0x110 */ u16 *unk110;
    /* 0x114 */ u16 *unk114;
    /* 0x118 */ u16 *unk118;
    /* 0x11C */ u16 *unk11C;
    /* 0x120 */ u16 *unk120;
    /* 0x124 */ u16 *unk124;
    /* 0x128 */ s16 *unk128;
    /* 0x12C */ u8 *targets;  /**< One target point set per frame. */
    /* 0x130 */ u8 *framesA;  /**< First source point set per frame. */
    /* 0x134 */ u8 *framesB;  /**< Second source point set per frame. */
    /* 0x138 */ s16 *weights; /**< Weight of the second source, per frame. */
    /* 0x13C */ s16 *unk13C;
    /* 0x140 */ s16 *unk140;
    /* 0x144 */ s16 *unk144;
    /* 0x148 */ SVECTOR unk148;
    /* 0x150 */ SVECTOR unk150;
} func_801A4A84_Step; /* 0x158 */
typedef struct func_801A4A84_Emitter {
    /* 0x00 */ struct func_801A4A84_Particle *prev;
    /* 0x04 */ struct func_801A4A84_Particle *next;
    /* 0x08 */ u16 unk008;
    /* 0x0A */ u8 pad00A[0x2C - 0xA];
    /* 0x2C */ MATRIX mtx;   /**< Turns the step's offset into world space. */
    /* 0x4C */ VECTOR pos;   /**< Where the mote sits, 16.16. */
    /* 0x5C */ struct func_801A4A84_Particle *owner;
    /* 0x60 */ s16 unk060;    /**< Frames this spark has been drawn for. */
    /* 0x62 */ s16 unk062;    /**< Zero until it has been set up once. */
    /* 0x64 */ s16 life;      /**< Counts down; the spark unlinks at zero. */
    /* 0x66 */ u8 pad066[0x68 - 0x66];
    /* 0x68 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x69 */ u8 inUse;      /**< Cleared when the life runs out, freeing the slot. */
    /* 0x6A */ u8 unk06A;     /**< Which of the list's sources drives it. */
    /* 0x6B */ u8 unk06B;
} func_801A4A84_Emitter; /* 0x6C */
typedef struct func_801A4A84_Particle {
    /* 0x000 */ struct func_801A4A84_Particle *prev;
    /* 0x004 */ struct func_801A4A84_Particle *next;
    /* 0x008 */ s16 unk008;
    /* 0x00A */ u8 pad00A[0xC - 0xA];
    /* 0x00C */ MATRIX poses[2]; /**< One per copy; only two fit before the header. */
    /* 0x04C */ u8 pad04C[0x60 - 0x4C];
    /* 0x060 */ u16 unk060;    /**< Frames this node has been drawn for. */
    /* 0x062 */ s16 unk062;    /**< Zero until the node has been set up once. */
    /* 0x064 */ s16 life;      /**< Counts down; the node unlinks at zero. */
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x069 */ u8 unk069;
    /* 0x06A */ u8 unk06A;     /**< Which of the list's sources drives the emitter. */
    /* 0x06B */ u8 pad06B[0x8C - 0x6B];
    /* 0x08C */ MATRIX orient; /**< Turn the particles hung off this emitter inherit. */
    /* 0x0AC */ MATRIX mtx;    /**< Pose the node's model is drawn with. */
    /* 0x0CC */ SVECTOR angle; /**< This frame's turn, wrapped to a whole circle. */
    /* 0x0D4 */ s16 scaleX;    /**< This frame's scale, before it is applied. */
    /* 0x0D6 */ s16 scaleY;
    /* 0x0D8 */ s16 scaleZ;
    /* 0x0DA */ u8 pad0DA[0xDC - 0xDA];
    /* 0x0DC */ VECTOR pos[4]; /**< Where each copy sits. */
    /* 0x11C */ VECTOR lastPos; /**< Where the first copy sat last frame. */
    /* 0x12C */ VECTOR offset[4]; /**< The turned offset each copy is drawn at. */
    /* 0x16C */ func_801A4A84_Color color;
    /* 0x170 */ void *stream;  /**< What the node draws -- a mesh stream or a
                                    sprite animation, by kind -- or NULL. */
    /* 0x174 */ s32 spin[4];   /**< How far each copy has spun about its pose. */
    /* 0x184 */ s32 spinRate[4];
    /* 0x194 */ SVECTOR angleBase; /**< The turn this frame's angle starts from. */
    /* 0x19C */ SVECTOR offsets[1]; /**< Where each copy past the first is placed. */
    /* 0x1A4 */ u8 pad1A4[0x1BC - 0x1A4];
    /* 0x1BC */ struct func_801A4A84_Emitter *owner;
    /* 0x1C0 */ u8 pad1C0[0x1C8 - 0x1C0];
    /* 0x1C8 */ s16 unk1C8;   /**< Counts down; a step fires when it goes negative. */
    /* 0x1CA */ s16 unk1CA;   /**< Which frame of the pose the node is showing. */
    /* 0x1CC */ s16 unk1CC;   /**< Which phase of its life the node is in. */
    /* 0x1CE */ s16 unk1CE;   /**< Depth cue: zero leaves the node unshaded. */
    /* 0x1D0 */ u8 unk1D0;    /**< Frames the current step has held for. */
    /* 0x1D1 */ u8 unk1D1;    /**< How long it holds before advancing. */
    /* 0x1D2 */ u8 unk1D2;
    /* 0x1D3 */ u8 unk1D3;
    /* 0x1D4 */ u8 unk1D4;
    /* 0x1D5 */ u8 unk1D5;    /**< Repeats left before the hold gives up. */
    /* 0x1D6 */ u8 unk1D6;    /**< Which of the list's sources this node came from. */
    /* 0x1D7 */ u8 inUse;     /**< Cleared when the phase ends, freeing the slot. */
    /* 0x1D8 */ u8 copies;    /**< How many times the node draws its model. */
    /* 0x1D9 */ u8 unk1D9;
    /* 0x1DA */ s16 unk1DA;   /**< Drag: how much of each frame's motion is kept. */
    /* 0x1DC */ s32 unk1DC;   /**< Added to every copy's Y velocity each frame. */
    /* 0x1E0 */ VECTOR vel[4];
    /* 0x220 */ VECTOR accel[4];
    /* 0x260 */ VECTOR jerk[4];
} func_801A4A84_Particle; /* 0x2A0 */
typedef struct func_801A4A84_PointSet {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 count;
    /* 0x08 */ SVECTOR points[1];
} func_801A4A84_PointSet;
typedef struct {
    /* 0x000 */ s32 spread;    /**< Distance between the two slots the effect spans. */
    /* 0x004 */ s32 parts[4];  /**< The model part each strand is built from. */
    /* 0x014 */ u16 count;
    /* 0x016 */ u16 live;      /**< Nodes still on the list. */
    /* 0x018 */ s16 age;       /**< Frames this list has been running. */
    /* 0x01A */ s16 span;      /**< How long it runs before it may finish. */
    /* 0x01C */ s16 strandLen; /**< How many points of each strand are used. */
    /* 0x01E */ s16 slot;      /**< Battle slot the effect is aimed at. */
    /* 0x020 */ s16 phase;     /**< Which stage of its life the list is in. */
    /* 0x022 */ u16 held;      /**< One bit per source: set, the source is held off. */
    /* 0x024 */ s16 unk024;
    /* 0x026 */ u8 pad026[0x2C - 0x26];
    /* 0x02C */ func_801A4A84_Particle *head;
    /* 0x030 */ func_801A4A84_Particle *tail;
    /* 0x034 */ u8 pad034[0x54 - 0x34];
    /* 0x054 */ VECTOR strands[5][4]; /**< The five strands the effect draws. */
    /* 0x194 */ VECTOR strandSeed;    /**< The point every strand starts from. */
    /* 0x1A4 */ VECTOR strandHead;    /**< The newest point, pushed on each frame. */
    /* 0x1B4 */ VECTOR trail[6];   /**< Where the head has been, newest first. */
    /* 0x214 */ s32 unk214;
    /* 0x218 */ s32 unk218;
    /* 0x21C */ s32 unk21C;
    /* 0x220 */ u8 pad220[0x224 - 0x220];
    /* 0x224 */ func_801A4A84_Step **sources;
    /* 0x228 */ void **unk228;
    /* 0x22C */ struct func_801A4A84_PointSet **targets; /**< Point sets the poses write. */
    /* 0x230 */ struct func_801A4A84_PointSet **frames;  /**< Point sets the poses read. */
} func_801A4A84_DrawList; /* 0x234 */

extern func_801A4A84_DrawList *func_801A4A84_List __asm__("D_801DAAA4");
extern MATRIX *func_801A4A84_Stack __asm__("D_801DA7F4");
extern void func_801A4A84_Blend(void) __asm__("func_801A1F00");
extern void func_801A4A84_Identity(MATRIX *) __asm__("func_801A0628");
extern void func_801A4A84_RotX(MATRIX *, s32) __asm__("func_801A0660");
extern void func_801A4A84_RotY(MATRIX *, s32) __asm__("func_801A07F0");
extern void func_801A4A84_RotZ(MATRIX *, s32) __asm__("func_801A097C");
extern s16 func_801A4A84_Heading(MATRIX *) __asm__("func_801A0C80");

void func_801A4A84(func_801A4A84_Particle *particle, func_801A4A84_Step *step) {
    VECTOR scale;
    /* The original reserved a second slot here and never read it. */
    VECTOR unused;
    s32 i;

    if (step->mode == 4 || step->mode == 5) {
        u8 *target = &step->targets[particle->unk1CA];

        particle->stream = func_801A4A84_List->targets[*target];
        if (step->mode == 5) {
            /* Called with no arguments: particle and step are already in $a0/$a1. */
            ((void (*)())func_801A4A84_Blend)();
        }
    }
    switch (step->unk01B) {
    case 0:
        TransposeMatrix(func_801A4A84_Stack, &particle->orient);
        if (particle->angle.vz != 0) {
            func_801A4A84_RotZ(&particle->orient, particle->angle.vz);
        }
        break;
    case 3: {
        func_801A4A84_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A4A84_Identity(&particle->orient);
            }
            if (particle->angle.vz != 0) {
                func_801A4A84_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A4A84_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A4A84_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 1:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A4A84_Identity(&particle->orient);
            }
            if (particle->angle.vy != 0) {
                func_801A4A84_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A4A84_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A4A84_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        case 2:
                TransposeMatrix(func_801A4A84_Stack, &particle->orient);
            if (particle->angle.vz != 0) {
                func_801A4A84_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A4A84_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A4A84_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 3:
                TransposeMatrix(func_801A4A84_Stack, &particle->orient);
            if (particle->angle.vy != 0) {
                func_801A4A84_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A4A84_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A4A84_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        }
        break;
    }
    case 1:
        func_801A4A84_Identity(&particle->orient);
        func_801A4A84_RotX(&particle->orient, 0x400);
        break;
    case 2: {
        s16 angle = func_801A4A84_Heading(func_801A4A84_Stack);

        func_801A4A84_Identity(&particle->orient);
        if (angle != 0) {
            func_801A4A84_RotY(&particle->orient, angle);
        }
        break;
    }
    case 4: {
        func_801A4A84_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A4A84_Identity(&particle->orient);
            }
            if (particle->angle.vz != 0) {
                func_801A4A84_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A4A84_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A4A84_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 1:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A4A84_Identity(&particle->orient);
            }
            if (particle->angle.vy != 0) {
                func_801A4A84_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A4A84_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A4A84_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        case 2:
                TransposeMatrix(func_801A4A84_Stack, &particle->orient);
            if (particle->angle.vz != 0) {
                func_801A4A84_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A4A84_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A4A84_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 3:
                TransposeMatrix(func_801A4A84_Stack, &particle->orient);
            if (particle->angle.vy != 0) {
                func_801A4A84_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A4A84_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A4A84_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        }
        break;
    }
    }
    if (step->mode == 4 || step->mode == 5) {
        particle->color.r = step->unk0F0[particle->unk1CA];
        particle->color.g = step->unk0F4[particle->unk1CA];
        particle->color.b = step->unk0F8[particle->unk1CA];
        particle->unk1CE = step->unk0FC[particle->unk1CA];
        particle->scaleX = step->unk0E4[particle->unk1CA];
        particle->scaleY = step->unk0E8[particle->unk1CA];
        particle->scaleZ = step->unk0EC[particle->unk1CA];
        scale.vx = particle->scaleX;
        scale.vy = particle->scaleY;
        scale.vz = particle->scaleZ;
        ScaleMatrix(&particle->orient, &scale);
    }
    if (particle->copies == 1) {
        particle->orient.t[0] = particle->pos[0].vx / 0x10000;
        particle->orient.t[1] = particle->pos[0].vy / 0x10000;
        particle->orient.t[2] = particle->pos[0].vz / 0x10000;
        gte_MulMatrix0(func_801A4A84_Stack, &particle->orient, &particle->mtx);
        gte_SetTransMatrix(func_801A4A84_Stack);
        gte_ldlv0(particle->orient.t);
        gte_rt();
        gte_stlvnl(particle->mtx.t);
        particle->mtx.t[2] += step->unk038;
    } else {
        for (i = 0; i < particle->copies; i++) {
            particle->orient.t[0] = particle->pos[i].vx / 0x10000;
            particle->orient.t[1] = particle->pos[i].vy / 0x10000;
            particle->orient.t[2] = particle->pos[i].vz / 0x10000;
            gte_MulMatrix0(func_801A4A84_Stack, &particle->orient, &particle->mtx);
            gte_SetTransMatrix(func_801A4A84_Stack);
            gte_ldlv0(particle->orient.t);
            gte_rt();
            gte_stlvnl(particle->mtx.t);
            particle->offsets[i].vx = particle->mtx.t[0];
            particle->offsets[i].vy = particle->mtx.t[1];
            particle->offsets[i].vz = particle->mtx.t[2];
            particle->offsets[i].vz += step->unk038;
        }
    }
}

extern s16 D_801DAAAA;
extern s32 D_801DAAA0;
extern void *D_801DAAA4__k10 __asm__("D_801DAAA4");
extern void func_801A8010(void *, u16);
void *func_801A53C4(void *arg0, s32 arg1) {
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    u8 *p;
    void *result = 0;

    var_s0 = D_801DAAAA;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801DAAA0);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A18F0((u32 *)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801DAAA4__k10 + 0x16))++;
            func_801A8010(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x27) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x28) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x27) {
        var_s0 = 0;
    }
    D_801DAAAA = var_s0;
    return result;
}

extern s32 func_801A613C(u8 *, u8, u8);
extern void func_801A8010(void *, u16);
void func_801A54E0(u8 *arg0, u8 *arg1) {
    if (*(arg1 + 0x30) == 1) {
        func_801A613C(arg0, *(arg1 + 0x31), *(arg0 + 0x1D9));
    }
}

typedef struct { u8 pad[0x1C8]; s16 unk1C8; u8 pad2[8]; u8 unk1D2; } EffectParticle;
typedef struct { u8 pad[0x1E]; u8 kind; } EffectPoseStep;

static s32 func_801A5518(EffectParticle *particle, EffectPoseStep *step) {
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
        func_801A54E0(particle, step);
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
    func_801A54E0(particle, step);
    return 1;
}


void func_801A55C4(u8 *arg0) {
    extern u8 *D_801DAAA4__mode __asm__("D_801DAAA4");
    extern void func_801A4990(u8 *, u8 *);
    extern void func_801A4188(func_801A4188_Particle *, func_801A4188_Step *);
    extern void func_801A804C(void *);
    extern void func_801A4A84__c1(u8 *, u8 *) __asm__("func_801A4A84");
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801DAAA4__mode + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_801A4990(arg0, step);
        if (func_801A5518((EffectParticle *)arg0, (EffectPoseStep *)step) == 0) {
            func_801A4188((func_801A4188_Particle *)arg0, (func_801A4188_Step *)step);
            func_801A4A84__c1(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801A804C(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801DAAA4__mode + 0x16) = *(u16 *)(D_801DAAA4__mode + 0x16) - 1;
        return;
    }
}

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_801A56B0(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

#define BATTLE_SPRITE_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define BATTLE_SPRITE_ADDITIVE_MODE (0xE1000000 | (1 << 9) | getTPage(0, 1, 0, 0))
#define BATTLE_SPRITE_UV_MAX 0xFF

void *func_801A56C8(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    POLY_FT4 *p = head;
    POLY_FT4 *next;
    BattleSprite *sprite = prim->sprites;
    s32 count = prim->spriteCount;
    s32 i;
    s32 flags;
    s32 value; /* angle, then each scale: one local, the target keeps all three in s0 */
    s32 w;
    s32 h;
    s32 uv;
    u32 shade;
    DR_MODE *tp;

    for (i = 0; i < count; i++, sprite++) {
        prim->m.m[2][1] = 0;
        prim->m.m[2][0] = 0;
        prim->m.m[1][2] = 0;
        prim->m.m[1][0] = 0;
        prim->m.m[0][2] = 0;
        prim->m.m[0][1] = 0;
        prim->m.m[2][2] = ONE;
        flags = sprite->flags;
        if (flags & BATTLE_SPRITE_TRANSFORMED) {
            value = sprite->angle;
            if (value == 0) {
                prim->cos = ONE;
                prim->sin = 0;
                prim->lastAngle = 0;
            } else if (value != prim->lastAngle) {
                prim->cos = rcos(value);
                prim->sin = rsin(value);
                prim->lastAngle = value;
            }
            value = sprite->scaleX;
            prim->m.m[0][0] = prim->cos * value >> 12;
            prim->m.m[1][0] = prim->sin * value >> 12;
            value = sprite->scaleY;
            prim->m.m[0][1] = -prim->sin * value >> 12;
            prim->m.m[1][1] = prim->cos * value >> 12;
        } else {
            prim->m.m[1][1] = ONE;
            prim->m.m[0][0] = ONE;
        }
        w = sprite->w;
        h = sprite->h;
        prim->corners[2].vx = -(w << 3);
        prim->corners[0].vx = -(w << 3);
        prim->corners[3].vx = w << 3;
        prim->corners[1].vx = w << 3;
        prim->corners[1].vy = -(h << 3);
        prim->corners[0].vy = -(h << 3);
        prim->corners[3].vy = h << 3;
        prim->corners[2].vy = h << 3;
        prim->m.t[0] = (sprite->x << 4) + (w << 3);
        prim->m.t[1] = (sprite->y << 4) + (h << 3);
        prim->m.t[2] = 0;
        /* m = mtx * m, a column at a time, with the packet filled in the GTE's shadow. */
        gte_SetRotMatrix(&prim->mtx);
        gte_ldclmv(&prim->m.m[0][0]);
        gte_rtir();
        setlen(p, 9);
        /* One word each: w, shade, h, code and u, v, clut are laid out as the packet's. */
        *(u32 *)&p->r0 = *(u32 *)&sprite->w;
        *(u32 *)&p->u0 = *(u32 *)&sprite->u;
        gte_stclmv(&prim->m.m[0][0]);
        gte_ldclmv(&prim->m.m[0][1]);
        gte_rtir();
        p->r0 = p->b0 = p->g0;
        shade = p->r0 * prim->colour.r;
        p->r0 = shade >> 7;
        gte_stclmv(&prim->m.m[0][1]);
        gte_ldclmv(&prim->m.m[0][2]);
        gte_rtir();
        p->u2 = sprite->u;
        shade = p->g0 * prim->colour.g;
        p->g0 = shade >> 7;
        gte_stclmv(&prim->m.m[0][2]);
        gte_SetTransMatrix(&prim->mtx);
        gte_ldlv0(prim->m.t);
        gte_rt();
        p->v1 = sprite->v;
        shade = p->b0 * prim->colour.b;
        p->b0 = shade >> 7;
        gte_stlvnl(prim->m.t);
        gte_SetRotMatrix(&prim->m);
        gte_SetTransMatrix(&prim->m);
        gte_ldv3(&prim->corners[0], &prim->corners[1], &prim->corners[2]);
        gte_rtpt();
        uv = sprite->u + w - prim->uvInset;
        if (uv > BATTLE_SPRITE_UV_MAX) {
            uv = BATTLE_SPRITE_UV_MAX;
        }
        p->u3 = uv;
        p->u1 = uv;
        /* The row select is the flag word's top nibble, unsigned. */
        p->clut += getClut(0, prim->clutRow[(u16)flags >> BATTLE_SPRITE_CLUT_ROW_SHIFT]);
        gte_stflg(&prim->gteFlag);
        if (!(prim->gteFlag & BATTLE_SPRITE_GTE_OUT_OF_RANGE)) {
            p->tpage = flags & BATTLE_SPRITE_TPAGE_MASK;
            gte_stsxy3(&p->x0, &p->x1, &p->x2);
            gte_ldv0(&prim->corners[3]);
            gte_rtps();
            uv = sprite->v + h - prim->uvInset;
            if (uv > BATTLE_SPRITE_UV_MAX) {
                uv = BATTLE_SPRITE_UV_MAX;
            }
            p->v3 = uv;
            p->v2 = uv;
            gte_stsxy(&p->x3);
            if (prim->otz >= 0) {
                addPrim(&ot[otShift], p);
                p++;
            } else {
                gte_avsz4();
                gte_stotz(&prim->otz);
                otShift = prim->otz >> otShift;
                if (prim->flags & BATTLE_SPRITE_FLAG_ADDITIVE) {
                    next = p + 1;
                    setlen(next, 1);
                    tp = (DR_MODE *)next;
                    next = (POLY_FT4 *)(tp + 1);
                    tp->code[0] = BATTLE_SPRITE_ADDITIVE_MODE;
                    addPrim(&ot[otShift], tp);
                    addPrim(&ot[otShift], p);
                    p = next;
                } else {
                    addPrim(&ot[otShift], p);
                    p++;
                }
            }
        }
    }
    return p;
}

__asm__(".globl func_801A5CF4\nfunc_801A5CF4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A5D94:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x08069789\n\t.word 0x00822023\n\t.L801A5E0C:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L801A5E24:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L801A5E2C:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L801A5E50:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L801A5E6C:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L801A5E8C:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L801A5EAC:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801A5ECC:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801A5EEC:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x080697C3\n\t.word 0xAE0200B0\n\t.L801A5F08:\n\t.word 0xAE0000B0\n\t.L801A5F0C:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C0695B2\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

typedef struct {
    /* 0x000 */ u8 pad000[0xAC];
    /* 0x0AC */ MATRIX mtx;
    /* 0x0D0 */ u8 pad0D0[0x170 - 0xCC];
    /* 0x170 */ void *stream;
    /* 0x174 */ u8 pad174[0x1D0 - 0x174];
    /* 0x1D0 */ u8 unk1D0;
} func_801A5F5C_arg0;

extern u8 *D_801DA7F8;
extern void *func_801A5CF4(BattleSpritePrim *, u32 *, s32, void *);

void func_801A5F5C(func_801A5F5C_arg0 *arg0) {
    BattleSpritePrim *prim;

    D_801DA7F8 -= sizeof(BattleSpritePrim);
    prim = (BattleSpritePrim *)D_801DA7F8;
    gte_SetRotMatrix(&arg0->mtx);
    gte_SetTransMatrix(&arg0->mtx);
    prim->anim = arg0->stream;
    prim->frame = arg0->unk1D0;
    prim->flags = 0;
    D_801DB2BC = (s32)func_801A5CF4(prim, D_800FA5E8->ot, 2, (void *)D_801DB2BC);
    D_801DA7F8 += sizeof(BattleSpritePrim);
}

extern u8 *D_801DAAA4__b015 __asm__("D_801DAAA4");
extern void func_801A5F5C__b015(u8 *, u8 *) __asm__("func_801A5F5C");

void func_801A601C(void) {
    u8 *q;
    u8 *p;
    u8 *item;
    u8 *new_var;
    s16 kind;
    s32 i;
    u8 count;

    p = *(u8 **)(D_801DAAA4__b015 + 0x2C);
    if (p != NULL) {
        do {
            kind = *(s16 *)(p + 8);
            if (kind == 1) {
                item = *(u8 **)(*(u32 *)(D_801DAAA4__b015 + 0x224) + *(u8 *)(p + 0x1D6) * 4);
                q = p;
                if (*(u8 *)(item + 0x16) < 3 && *(u32 *)(p + 0x170) != 0) {
                    count = *(u8 *)(p + 0x1D8);
                    if ((u16)(count == kind)) {
                        func_801A5F5C__b015(q, item);
                    } else {
                        // Keep the initialisation in one block: gcc schedules it differently otherwise.
                        do {
                            i = 0;
                            new_var = p;
                            if (count != 0) {
                                do {
                                    *(s32 *)(q + 0xC0) = *(s16 *)((new_var + i * 8) + 0x19C);
                                    *(s32 *)(q + 0xC4) = *(s16 *)((new_var + i * 8) + 0x19E);
                                    *(s32 *)(q + 0xC8) = *(s16 *)((new_var + i * 8) + 0x1A0);
                                    func_801A5F5C__b015(q, item);
                                    i++;
                                } while (i < *(u8 *)(q + 0x1D8));
                            }
                        } while (0);
                    }
                }
            }
            p = *(u8 **)(p + 4);
        } while (p != NULL);
    }
}

extern s32 D_801DAA9C;
extern s16 D_801DAAA8;

typedef struct {
    u8 unk00[0x5C];
    s32 unk5C;
    u8 unk60[9];
    u8 unk69;
    u8 unk6A;
    u8 unk6B;
} Slot;

s32 func_801A613C(u8 *arg0, u8 arg1, u8 arg2) {
    extern u8 *D_801DAAA4__b4 __asm__("D_801DAAA4");
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    Slot *temp_v1;
    Slot *var_s1;

    var_s1 = 0;
    var_s0 = D_801DAAA8;
    var_a1 = 0;
    var_a0 = var_s0 * 0x6C;
    while (var_a1 < 0xA) {
        temp_v1 = (Slot *)(var_a0 + D_801DAA9C);
        if (temp_v1->unk69 == 0) {
            var_s1 = temp_v1;
            func_801A18F0((u32 *)temp_v1, 0x6C);
            var_s1->unk69 = 1;
            var_s1->unk6A = arg1;
            var_s1->unk6B = arg2;
            var_s1->unk5C = (s32)arg0;
            *(u16 *)((u8 *)D_801DAAA4__b4 + 0x14) = *(u16 *)((u8 *)D_801DAAA4__b4 + 0x14) + 1;
            func_801A8010(var_s1, 0);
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
    D_801DAAA8 = var_s0;
    return (s32)var_s1;
}

void func_801A625C(u8 *arg0) {
    extern void func_801A804C();
    extern u16 *D_801DAAA4;
    u16 temp = *(u16 *)(arg0 + 0x64) - 1;
    *(u16 *)(arg0 + 0x64) = temp;
    if ((s16)temp <= 0) {
        func_801A804C(arg0);
        arg0[0x69] = 0;
        D_801DAAA4[0xA]--;
    }
}

__asm__(".globl func_801A62C4\nfunc_801A62C4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0x3C03801E\n\t.word 0x8C62A7F8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x2442FFB0\n\t.word 0xAC62A7F8\n\t.word 0x92C5006A\n\t.word 0x0C0694F1\n\t.word 0x00408821\n\t.word 0x0040A021\n\t.word 0xA29701D8\n\t.word 0x96C20060\n\t.word 0x00000000\n\t.word 0xA622004E\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400019\n\t.word 0x3C02801E\n\t.word 0x8C43AAA4\n\t.word 0x92C2006A\n\t.word 0x8C630228\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C0695AC\n\t.word 0xAE840170\n\t.word 0xA28201D1\n\t.word 0x92630016\n\t.word 0x24020002\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x92620017\n\t.word 0x00000000\n\t.word 0xA28201D3\n\t.word 0x92620018\n\t.word 0x00000000\n\t.word 0xA28201D4\n\t.word 0x92640019\n\t.word 0x9265001A\n\t.word 0x0C06864A\n\t.word 0x00000000\n\t.word 0xA28201D5\n\t.L801A63A0:\n\t.word 0x96620064\n\t.word 0x0000A821\n\t.word 0x1AE0022A\n\t.word 0xA68201DA\n\t.word 0x241E0001\n\t.word 0x02809021\n\t.L801A63B8:\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE4200DC\n\t.word 0xAE4300E0\n\t.word 0xAE4400E4\n\t.word 0xAE4500E8\n\t.word 0x92620022\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE42012C\n\t.word 0xAE430130\n\t.word 0xAE440134\n\t.word 0xAE450138\n\t.L801A6408:\n\t.word 0x92630034\n\t.word 0x00000000\n\t.word 0x147E00B7\n\t.word 0x24020002\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220028\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA622002A\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0x0C06818A\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06825F\n\t.word 0x02202021\n\t.L801A6460:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068198\n\t.word 0x02202021\n\t.L801A6478:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681FC\n\t.word 0x02202021\n\t.L801A6490:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A651C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6534:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A6540:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6570:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6588:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A6594:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x2402F000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A65C4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A65DC:\n\t.word 0x00001810\n\t.word 0x0806998F\n\t.word 0xA623004C\n\t.L801A65E8:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A663C:\n\t.word 0x2402F000\n\t.L801A6640:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230022\n\t.word 0x00002812\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00051100\n\t.word 0xAE220038\n\t.word 0x00041100\n\t.word 0x08069A8A\n\t.word 0xAE22003C\n\t.L801A66F0:\n\t.word 0x146200DF\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0xA6220028\n\t.word 0x24020400\n\t.word 0xA620002A\n\t.word 0x0C06818A\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06825F\n\t.word 0x02202021\n\t.L801A6734:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068198\n\t.word 0x02202021\n\t.L801A674C:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681FC\n\t.word 0x02202021\n\t.L801A6764:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x105E0053\n\t.word 0x00000000\n\t.L801A677C:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A67F8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6810:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A681C:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A684C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6864:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A6870:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A68A0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A68B8:\n\t.word 0x00001810\n\t.word 0x08069A58\n\t.word 0xA623004C\n\t.L801A68C4:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0xA622004A\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6920:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6938:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A6944:\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A6960:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x2402F000\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA622004A\n\t.word 0x2402F000\n\t.L801A6988:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22003C\n\t.word 0x00041100\n\t.word 0xAE220038\n\t.L801A6A28:\n\t.word 0x00001812\n\t.word 0x00031100\n\t.word 0xAE220040\n\t.word 0x8E42012C\n\t.word 0x8E230038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE42012C\n\t.word 0x8E420130\n\t.word 0x8E23003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420130\n\t.word 0x8E420134\n\t.word 0x8E230040\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420134\n\t.L801A6A70:\n\t.word 0x92620021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240030\n\t.word 0x105E0008\n\t.word 0x00151140\n\t.word 0x08069AB3\n\t.word 0x2442000C\n\t.L801A6A90:\n\t.word 0x2665003C\n\t.word 0x0C06874C\n\t.word 0x26660044\n\t.word 0x08069AB2\n\t.word 0x00151140\n\t.L801A6AA4:\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x8A23002F\n\t.word 0x9A23002C\n\t.word 0xAA220033\n\t.word 0xBA220030\n\t.word 0xAA230037\n\t.word 0xBA230034\n\t.word 0x00151140\n\t.L801A6AC8:\n\t.word 0x2442000C\n\t.L801A6ACC:\n\t.word 0x02828021\n\t.word 0x0C06818A\n\t.word 0x02002021\n\t.word 0x86250034\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06825F\n\t.word 0x02002021\n\t.L801A6AF0:\n\t.word 0x86250030\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068198\n\t.word 0x02002021\n\t.L801A6B08:\n\t.word 0x86250032\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x26C2002C\n\t.word 0x0C0681FC\n\t.word 0x02002021\n\t.word 0x26C2002C\n\t.L801A6B24:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0006\n\t.word 0xA60E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E64004C\n\t.word 0x8E650050\n\t.word 0x0C06866B\n\t.word 0x00158080\n\t.word 0x02148021\n\t.word 0xAE020174\n\t.word 0x8E640054\n\t.word 0x8E650058\n\t.word 0x0C06866B\n\t.word 0x00000000\n\t.word 0xAE020184\n\t.L801A6C44:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FDDA\n\t.word 0x26520010\n\t.L801A6C54:\n\t.word 0x26840194\n\t.word 0x26650148\n\t.word 0x0C06874C\n\t.word 0x26660150\n\t.word 0x9262001E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9264001F\n\t.word 0x92650020\n\t.word 0x0C06864A\n\t.word 0x00000000\n\t.word 0xA68201C8\n\t.L801A6C90:\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x02802021\n\t.word 0x8E64005C\n\t.word 0x8E650060\n\t.word 0x0C06866B\n\t.word 0x0000A821\n\t.word 0x1AE00016\n\t.word 0xAE8201DC\n\t.word 0x24120260\n\t.word 0x24110220\n\t.word 0x241001E0\n\t.L801A6CC4:\n\t.word 0x02902021\n\t.word 0x26650068\n\t.word 0x0C068694\n\t.word 0x26660078\n\t.word 0x02912021\n\t.word 0x26650088\n\t.word 0x0C068694\n\t.word 0x26660098\n\t.word 0x02922021\n\t.word 0x266500A8\n\t.word 0x0C068694\n\t.word 0x266600B8\n\t.word 0x26520010\n\t.word 0x26310010\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFEF\n\t.word 0x26100010\n\t.L801A6D0C:\n\t.word 0x02802021\n\t.L801A6D10:\n\t.word 0x0C06A0D8\n\t.word 0x02602821\n\t.word 0x3C03801E\n\t.word 0x8C62A7F8\n\t.word 0x00000000\n\t.word 0x24420050\n\t.word 0xAC62A7F8\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA9C */

typedef struct {
    u8 pad00[0x36];
    u8 unk36;
    u8 pad37[0xC8 - 0x37];
    u8 *unkC8;
} func_801A6D60_step;

typedef struct {
    u8 pad00[0x224];
    func_801A6D60_step **unk224;
} func_801A6D60_bank;

extern func_801A6D60_bank *D_801DAAA4__op __asm__("D_801DAAA4");
extern void func_801A62C4(u8 *, func_801A6D60_step *, u8);

void func_801A6D60(u8 *arg0) {
    func_801A6D60_step *step = D_801DAAA4__op->unk224[arg0[0x6A]];
    s16 index = *(s16 *)(arg0 + 0x60);

    if (index < 0x28) {
        s32 count = step->unkC8[index];
        if (count != 0) {
            s32 divisor = step->unk36;
            s32 quotient = count / divisor;
            s32 remainder = count % divisor;
            s32 i;

            for (i = 0; i < quotient; i++) {
                func_801A62C4(arg0, step, step->unk36);
            }
            if (remainder > 0) {
                func_801A62C4(arg0, step, remainder);
            }
        }
    }
}

extern void func_801A6E60__step0(u8 *) __asm__("func_801A812C");
extern void func_801A6E60__step3(u8 *) __asm__("func_801A7390");
extern void func_801A6E60__step4(u8 *) __asm__("func_801A75A0");
extern void func_801A6E60__step5(u8 *) __asm__("func_801A6D60");
extern void func_801A6E60__step6(u8 *) __asm__("func_801A625C");

void func_801A6E60(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x62) == 0) {
        func_801A6E60__step0(arg0);
        *(u16 *)(arg0 + 0x62) = *(u16 *)(arg0 + 0x62) + 1;
    }
    switch (arg0[0x68]) {
    case 3:
        func_801A6E60__step3(arg0);
        break;
    case 4:
        func_801A6E60__step4(arg0);
        break;
    }
    func_801A6E60__step5(arg0);
    *(u16 *)(arg0 + 0x60) = *(u16 *)(arg0 + 0x60) + 1;
    func_801A6E60__step6(arg0);
}

typedef struct {
    s32 offsetX;
    s32 offsetY;
    s32 offsetZ;
    u8 pad0C[0x19];
    u8 anchor;
} func_801A6F00_Step;

typedef struct {
    u8 pad00[0x2C];
    MATRIX mtx;
    VECTOR pos;
    u8 pad5C[0x0E];
    u8 unk06A;
    u8 unk06B;
} func_801A6F00_Emitter;

typedef struct {
    u8 pad000[0x54];
    VECTOR strands[5][4];
    u8 pad194[0x90];
    func_801A6F00_Step **sources;
} func_801A6F00_List;

extern func_801A6F00_List *D_801DAAA4__pos __asm__("D_801DAAA4");

void func_801A6F00(func_801A6F00_Emitter *emitter) {
    func_801A6F00_Step *step = D_801DAAA4__pos->sources[emitter->unk06A];
    SVECTOR offset;
    SVECTOR turned;
    MATRIX m;

    switch (step->anchor) {
    case 0:
        emitter->pos = D_801DAAA4__pos->strands[1][emitter->unk06B];
        break;
    case 1:
        emitter->pos = D_801DAAA4__pos->strands[2][emitter->unk06B];
        break;
    case 2:
        emitter->pos = D_801DAAA4__pos->strands[3][emitter->unk06B];
        break;
    case 3:
        emitter->pos = D_801DAAA4__pos->strands[4][emitter->unk06B];
        break;
    }
    offset.vx = step->offsetX / 0x10000;
    offset.vy = step->offsetY / 0x10000;
    offset.vz = step->offsetZ / 0x10000;
    m = emitter->mtx;
    gte_SetRotMatrix(&m);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    emitter->pos.vx += turned.vx << 16;
    emitter->pos.vy += turned.vy << 16;
    emitter->pos.vz += turned.vz << 16;
}

typedef struct {
    /* 0x00 */ s32 offsetX;
    /* 0x04 */ s32 offsetY;
    /* 0x08 */ s32 offsetZ;
    /* 0x0C */ u8 pad0C[0x19];
    /* 0x25 */ u8 anchor;
} func_801A7188_Step;
typedef struct {
    /* 0x00 */ u8 pad00[0x2C];
    /* 0x2C */ MATRIX mtx;
    /* 0x4C */ VECTOR pos;
    /* 0x5C */ u8 pad5C[0x0E];
    /* 0x6A */ u8 unk06A;
} func_801A7188_Emitter;
typedef struct {
    /* 0x000 */ u8 pad000[0x1B4];
    /* 0x1B4 */ VECTOR trail[6];
    /* 0x214 */ u8 pad214[0x10];
    /* 0x224 */ func_801A7188_Step **sources;
} func_801A7188_List;

extern func_801A7188_List *D_801DAAA4__7188 __asm__("D_801DAAA4");

void func_801A7188(func_801A7188_Emitter *emitter) {
    func_801A7188_Step *step = D_801DAAA4__7188->sources[emitter->unk06A];
    SVECTOR offset;
    SVECTOR turned;

    switch (step->anchor) {
    case 0:
        emitter->pos = D_801DAAA4__7188->trail[2];
        break;
    case 1:
        emitter->pos = D_801DAAA4__7188->trail[3];
        break;
    case 2:
        emitter->pos = D_801DAAA4__7188->trail[4];
        break;
    case 3:
        emitter->pos = D_801DAAA4__7188->trail[5];
        break;
    }
    offset.vx = step->offsetX / 0x10000;
    offset.vy = step->offsetY / 0x10000;
    offset.vz = step->offsetZ / 0x10000;
    gte_SetRotMatrix(&emitter->mtx);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    emitter->pos.vx += turned.vx << 16;
    emitter->pos.vy += turned.vy << 16;
    emitter->pos.vz += turned.vz << 16;
}

typedef struct {
    /* 0x00 */ s32 offsetX;
    /* 0x04 */ s32 offsetY;
    /* 0x08 */ s32 offsetZ;
    /* 0x0C */ u8 pad0C[0x10];
    /* 0x1C */ u8 unk01C;
    /* 0x1D */ u8 pad01D[0x8];
    /* 0x25 */ u8 anchor;
    /* 0x26 */ u8 pad026[0xF];
    /* 0x35 */ u8 midpoint;
} func_801A7390_Step;
typedef struct {
    /* 0x000 */ u8 pad000[0x8C];
    /* 0x08C */ MATRIX orient;
    /* 0x0AC */ u8 pad0AC[0x30];
    /* 0x0DC */ VECTOR pos[4];
    /* 0x11C */ VECTOR lastPos;
} func_801A7390_Particle;
typedef struct {
    /* 0x00 */ u8 pad00[0x2C];
    /* 0x2C */ MATRIX mtx;
    /* 0x4C */ VECTOR pos;
    /* 0x5C */ func_801A7390_Particle *owner;
    /* 0x60 */ u8 pad60[0xA];
    /* 0x6A */ u8 unk06A;
    /* 0x6B */ u8 pad06B[0x21];
    /* 0x8C */ MATRIX orient;
} func_801A7390_Emitter;
typedef struct {
    /* 0x000 */ u8 pad000[0x1B4];
    /* 0x1B4 */ VECTOR trail[6];
    /* 0x214 */ u8 pad214[0x10];
    /* 0x224 */ func_801A7390_Step **sources;
} func_801A7390_List;

extern func_801A7390_List *D_801DAAA4__7390 __asm__("D_801DAAA4");

void func_801A7390(func_801A7390_Emitter *emitter) {
    func_801A7390_Step *step = D_801DAAA4__7390->sources[emitter->unk06A];
    func_801A7390_Particle *owner = emitter->owner;

    if (owner != NULL) {
        SVECTOR offset;
        SVECTOR turned;

        if (step->midpoint == 1) {
            emitter->pos.vx = (owner->pos[0].vx + owner->lastPos.vx) / 2;
            emitter->pos.vy = (owner->pos[0].vy + owner->lastPos.vy) / 2;
            emitter->pos.vz = (owner->pos[0].vz + owner->lastPos.vz) / 2;
        } else {
            emitter->pos = owner->pos[0];
        }
        if (step->unk01C == 3) {
            emitter->mtx = owner->orient;
            offset.vx = step->offsetX / 0x10000;
            offset.vy = step->offsetY / 0x10000;
            offset.vz = step->offsetZ / 0x10000;
            gte_SetRotMatrix(&emitter->mtx);
            gte_ldv0(&offset);
            gte_mvmva(1, 0, 0, 3, 0);
            gte_stsv(&turned);
            emitter->pos.vx += turned.vx << 16;
            emitter->pos.vy += turned.vy << 16;
            emitter->pos.vz += turned.vz << 16;
        }
    }
}

typedef struct {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 code;
} func_801A75A0_Color; /* 0x04 */
typedef struct {
    /* 0x00 */ s32 offsetX;   /**< Offset added to the point, 16.16. */
    /* 0x04 */ s32 offsetY;
    /* 0x08 */ s32 offsetZ;
    /* 0x0C */ u8 pad00C[0x11 - 0xC];
    /* 0x11 */ u8 unk011;
    /* 0x12 */ u8 unk012;     /**< Frames an emitter allocated from this source lives. */
    /* 0x13 */ u8 unk013;  /**< Frame of the list's life the source fires on. */
    /* 0x14 */ u8 pad014[0x16 - 0x14];
    /* 0x16 */ u8 mode;       /**< 4 and 5 take the late step. */
    /* 0x17 */ u8 unk017;
    /* 0x18 */ u8 unk018;
    /* 0x19 */ u8 unk019;
    /* 0x1A */ u8 unk01A;
    /* 0x1B */ u8 unk01B;     /**< Set, the pose's Y is flattened every frame. */
    /* 0x1C */ u8 unk01C;
    /* 0x1D */ u8 unk01D;     /**< Which order the pose's three turns are applied in. */
    /* 0x1E */ u8 kind;       /**< Selects which of the four steps runs. */
    /* 0x1F */ u8 unk01F;
    /* 0x20 */ u8 unk020;
    /* 0x21 */ u8 unk021;     /**< Where a spawned node's own spin comes from. */
    /* 0x22 */ u8 unk022;     /**< Where the posed offsets are written back to. */
    /* 0x23 */ u8 pad023[0x25 - 0x23];
    /* 0x25 */ u8 anchor;     /**< Which of the trail's points the motes start at. */
    /* 0x26 */ u8 unk026;     /**< Set, the pose is turned before it is applied. */
    /* 0x27 */ u8 unk027;     /**< Which way the pose's offsets are built. */
    /* 0x28 */ u8 unk028;
    /* 0x29 */ u8 unk029;
    /* 0x2A */ u8 unk02A;
    /* 0x2B */ u8 unk02B;
    /* 0x2C */ u8 unk02C;
    /* 0x2D */ u8 unk02D;
    /* 0x2E */ u8 unk02E;
    /* 0x2F */ u8 unk02F;
    /* 0x30 */ u8 unk030;
    /* 0x31 */ u8 unk031;
    /* 0x32 */ u8 pad032;
    /* 0x33 */ u8 unk033;     /**< Set, the spawn speeds are taken as they come. */
    /* 0x34 */ u8 unk034;     /**< Which way a spawned node is aimed. */
    /* 0x35 */ u8 midpoint;   /**< Set, motes start midway along the node. */
    /* 0x36 */ u8 unk036;     /**< Splits a frame's work into chunks this big. */
    /* 0x37 */ u8 unk037;     /**< Set, the source fires once per strand point. */
    /* 0x038 */ s16 unk038;   /**< Added to the node's Z once it is placed. */
    /* 0x03A */ s16 unk03A;
    /* 0x03C */ SVECTOR unk03C;
    /* 0x044 */ SVECTOR unk044;
    /* 0x04C */ s32 unk04C;
    /* 0x050 */ s32 unk050;
    /* 0x054 */ s32 unk054;
    /* 0x058 */ s32 unk058;
    /* 0x05C */ s32 unk05C;
    /* 0x060 */ s32 unk060;
    /* 0x064 */ u16 unk064;   /**< Drag a spawned node keeps its motion with. */
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ VECTOR unk068;
    /* 0x078 */ VECTOR unk078;
    /* 0x088 */ VECTOR unk088;
    /* 0x098 */ VECTOR unk098;
    /* 0x0A8 */ VECTOR unk0A8;
    /* 0x0B8 */ VECTOR unk0B8;
    /*
     * 0x0C8 to 0x144 is one table per animated property, each indexed by the
     * frame the node is showing. They are stored as offsets from the pose
     * tables' own start; @ref func_801A8CE4 turns all thirty-two into
     * addresses the first time a script uses them.
     */
    /* 0x0C8 */ u8 *unk0C8;   /**< How many motes the source takes that frame. */
    /* 0x0CC */ u16 *unk0CC;
    /* 0x0D0 */ u16 *unk0D0;
    /* 0x0D4 */ u16 *unk0D4;
    /* 0x0D8 */ u16 *unk0D8;
    /* 0x0DC */ u16 *unk0DC;
    /* 0x0E0 */ u16 *unk0E0;
    /* 0x0E4 */ u16 *unk0E4;
    /* 0x0E8 */ u16 *unk0E8;
    /* 0x0EC */ u16 *unk0EC;
    /* 0x0F0 */ u8 *unk0F0;
    /* 0x0F4 */ u8 *unk0F4;
    /* 0x0F8 */ u8 *unk0F8;
    /* 0x0FC */ u16 *unk0FC;
    /* 0x100 */ u8 *unk100;
    /* 0x104 */ u8 *unk104;
    /* 0x108 */ u8 *unk108;
    /* 0x10C */ u8 *unk10C;
    /* 0x110 */ u16 *unk110;
    /* 0x114 */ u16 *unk114;
    /* 0x118 */ u16 *unk118;
    /* 0x11C */ u16 *unk11C;
    /* 0x120 */ u16 *unk120;
    /* 0x124 */ u16 *unk124;
    /* 0x128 */ s16 *unk128;
    /* 0x12C */ u8 *targets;  /**< One target point set per frame. */
    /* 0x130 */ u8 *framesA;  /**< First source point set per frame. */
    /* 0x134 */ u8 *framesB;  /**< Second source point set per frame. */
    /* 0x138 */ s16 *weights; /**< Weight of the second source, per frame. */
    /* 0x13C */ s16 *unk13C;
    /* 0x140 */ s16 *unk140;
    /* 0x144 */ s16 *unk144;
    /* 0x148 */ SVECTOR unk148;
    /* 0x150 */ SVECTOR unk150;
} func_801A75A0_Step; /* 0x158 */
typedef struct func_801A75A0_Emitter {
    /* 0x00 */ struct func_801A75A0_Particle *prev;
    /* 0x04 */ struct func_801A75A0_Particle *next;
    /* 0x08 */ u16 unk008;
    /* 0x0A */ u8 pad00A[0x2C - 0xA];
    /* 0x2C */ MATRIX mtx;   /**< Turns the step's offset into world space. */
    /* 0x4C */ VECTOR pos;   /**< Where the mote sits, 16.16. */
    /* 0x5C */ struct func_801A75A0_Particle *owner;
    /* 0x60 */ s16 unk060;    /**< Frames this spark has been drawn for. */
    /* 0x62 */ s16 unk062;    /**< Zero until it has been set up once. */
    /* 0x64 */ s16 life;      /**< Counts down; the spark unlinks at zero. */
    /* 0x66 */ u8 pad066[0x68 - 0x66];
    /* 0x68 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x69 */ u8 inUse;      /**< Cleared when the life runs out, freeing the slot. */
    /* 0x6A */ u8 unk06A;     /**< Which of the list's sources drives it. */
    /* 0x6B */ u8 unk06B;
} func_801A75A0_Emitter; /* 0x6C */
typedef struct func_801A75A0_Particle {
    /* 0x000 */ struct func_801A75A0_Particle *prev;
    /* 0x004 */ struct func_801A75A0_Particle *next;
    /* 0x008 */ s16 unk008;
    /* 0x00A */ u8 pad00A[0xC - 0xA];
    /* 0x00C */ MATRIX poses[2]; /**< One per copy; only two fit before the header. */
    /* 0x04C */ u8 pad04C[0x60 - 0x4C];
    /* 0x060 */ u16 unk060;    /**< Frames this node has been drawn for. */
    /* 0x062 */ s16 unk062;    /**< Zero until the node has been set up once. */
    /* 0x064 */ s16 life;      /**< Counts down; the node unlinks at zero. */
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x069 */ u8 unk069;
    /* 0x06A */ u8 unk06A;     /**< Which of the list's sources drives the emitter. */
    /* 0x06B */ u8 pad06B[0x8C - 0x6B];
    /* 0x08C */ MATRIX orient; /**< Turn the particles hung off this emitter inherit. */
    /* 0x0AC */ MATRIX mtx;    /**< Pose the node's model is drawn with. */
    /* 0x0CC */ SVECTOR angle; /**< This frame's turn, wrapped to a whole circle. */
    /* 0x0D4 */ s16 scaleX;    /**< This frame's scale, before it is applied. */
    /* 0x0D6 */ s16 scaleY;
    /* 0x0D8 */ s16 scaleZ;
    /* 0x0DA */ u8 pad0DA[0xDC - 0xDA];
    /* 0x0DC */ VECTOR pos[4]; /**< Where each copy sits. */
    /* 0x11C */ VECTOR lastPos; /**< Where the first copy sat last frame. */
    /* 0x12C */ VECTOR offset[4]; /**< The turned offset each copy is drawn at. */
    /* 0x16C */ func_801A75A0_Color color;
    /* 0x170 */ void *stream;  /**< What the node draws -- a mesh stream or a
                                    sprite animation, by kind -- or NULL. */
    /* 0x174 */ s32 spin[4];   /**< How far each copy has spun about its pose. */
    /* 0x184 */ s32 spinRate[4];
    /* 0x194 */ SVECTOR angleBase; /**< The turn this frame's angle starts from. */
    /* 0x19C */ SVECTOR offsets[1]; /**< Where each copy past the first is placed. */
    /* 0x1A4 */ u8 pad1A4[0x1BC - 0x1A4];
    /* 0x1BC */ struct func_801A75A0_Emitter *owner;
    /* 0x1C0 */ u8 pad1C0[0x1C8 - 0x1C0];
    /* 0x1C8 */ s16 unk1C8;   /**< Counts down; a step fires when it goes negative. */
    /* 0x1CA */ s16 unk1CA;   /**< Which frame of the pose the node is showing. */
    /* 0x1CC */ s16 unk1CC;   /**< Which phase of its life the node is in. */
    /* 0x1CE */ s16 unk1CE;   /**< Depth cue: zero leaves the node unshaded. */
    /* 0x1D0 */ u8 unk1D0;    /**< Frames the current step has held for. */
    /* 0x1D1 */ u8 unk1D1;    /**< How long it holds before advancing. */
    /* 0x1D2 */ u8 unk1D2;
    /* 0x1D3 */ u8 unk1D3;
    /* 0x1D4 */ u8 unk1D4;
    /* 0x1D5 */ u8 unk1D5;    /**< Repeats left before the hold gives up. */
    /* 0x1D6 */ u8 unk1D6;    /**< Which of the list's sources this node came from. */
    /* 0x1D7 */ u8 inUse;     /**< Cleared when the phase ends, freeing the slot. */
    /* 0x1D8 */ u8 copies;    /**< How many times the node draws its model. */
    /* 0x1D9 */ u8 unk1D9;
    /* 0x1DA */ s16 unk1DA;   /**< Drag: how much of each frame's motion is kept. */
    /* 0x1DC */ s32 unk1DC;   /**< Added to every copy's Y velocity each frame. */
    /* 0x1E0 */ VECTOR vel[4];
    /* 0x220 */ VECTOR accel[4];
    /* 0x260 */ VECTOR jerk[4];
} func_801A75A0_Particle; /* 0x2A0 */
typedef struct func_801A75A0_PointSet {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 count;
    /* 0x08 */ SVECTOR points[1];
} func_801A75A0_PointSet;
typedef struct {
    /* 0x000 */ s32 spread;    /**< Distance between the two slots the effect spans. */
    /* 0x004 */ s32 parts[4];  /**< The model part each strand is built from. */
    /* 0x014 */ u16 count;
    /* 0x016 */ u16 live;      /**< Nodes still on the list. */
    /* 0x018 */ s16 age;       /**< Frames this list has been running. */
    /* 0x01A */ s16 span;      /**< How long it runs before it may finish. */
    /* 0x01C */ s16 strandLen; /**< How many points of each strand are used. */
    /* 0x01E */ s16 slot;      /**< Battle slot the effect is aimed at. */
    /* 0x020 */ s16 phase;     /**< Which stage of its life the list is in. */
    /* 0x022 */ u16 held;      /**< One bit per source: set, the source is held off. */
    /* 0x024 */ s16 unk024;
    /* 0x026 */ u8 pad026[0x2C - 0x26];
    /* 0x02C */ func_801A75A0_Particle *head;
    /* 0x030 */ func_801A75A0_Particle *tail;
    /* 0x034 */ u8 pad034[0x54 - 0x34];
    /* 0x054 */ VECTOR strands[5][4]; /**< The five strands the effect draws. */
    /* 0x194 */ VECTOR strandSeed;    /**< The point every strand starts from. */
    /* 0x1A4 */ VECTOR strandHead;    /**< The newest point, pushed on each frame. */
    /* 0x1B4 */ VECTOR trail[6];   /**< Where the head has been, newest first. */
    /* 0x214 */ s32 unk214;
    /* 0x218 */ s32 unk218;
    /* 0x21C */ s32 unk21C;
    /* 0x220 */ u8 pad220[0x224 - 0x220];
    /* 0x224 */ func_801A75A0_Step **sources;
    /* 0x228 */ void **unk228;
    /* 0x22C */ struct func_801A75A0_PointSet **targets; /**< Point sets the poses write. */
    /* 0x230 */ struct func_801A75A0_PointSet **frames;  /**< Point sets the poses read. */
} func_801A75A0_DrawList; /* 0x234 */

extern func_801A75A0_DrawList *func_801A75A0_List __asm__("D_801DAAA4");

void func_801A75A0(func_801A75A0_Emitter *emitter) {
    func_801A75A0_Step *step = func_801A75A0_List->sources[emitter->unk06A];
    u8 kind;
    s32 index;
    SVECTOR from;
    SVECTOR to;
    SVECTOR offset;
    SVECTOR turned;
    s32 t;

    kind = step->unk100[emitter->unk060];
    index = step->unk108[emitter->unk060];
    switch (kind) {
    case 0:
        switch (index) {
        case 0:
            from.vx = func_801A75A0_List->strands[1][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A75A0_List->strands[1][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A75A0_List->strands[1][emitter->unk06B].vz / 0x10000;
            break;
        case 1:
            from.vx = func_801A75A0_List->strands[2][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A75A0_List->strands[2][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A75A0_List->strands[2][emitter->unk06B].vz / 0x10000;
            break;
        case 2:
            from.vx = func_801A75A0_List->strands[3][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A75A0_List->strands[3][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A75A0_List->strands[3][emitter->unk06B].vz / 0x10000;
            break;
        case 3:
            from.vx = func_801A75A0_List->strands[4][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A75A0_List->strands[4][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A75A0_List->strands[4][emitter->unk06B].vz / 0x10000;
            break;
        }
        break;
    case 1:
        switch (index) {
        case 0:
            from.vx = func_801A75A0_List->trail[2].vx / 0x10000;
            from.vy = func_801A75A0_List->trail[2].vy / 0x10000;
            from.vz = func_801A75A0_List->trail[2].vz / 0x10000;
            break;
        case 1:
            from.vx = func_801A75A0_List->trail[3].vx / 0x10000;
            from.vy = func_801A75A0_List->trail[3].vy / 0x10000;
            from.vz = func_801A75A0_List->trail[3].vz / 0x10000;
            break;
        case 2:
            from.vx = func_801A75A0_List->trail[4].vx / 0x10000;
            from.vy = func_801A75A0_List->trail[4].vy / 0x10000;
            from.vz = func_801A75A0_List->trail[4].vz / 0x10000;
            break;
        case 3:
            from.vx = func_801A75A0_List->trail[5].vx / 0x10000;
            from.vy = func_801A75A0_List->trail[5].vy / 0x10000;
            from.vz = func_801A75A0_List->trail[5].vz / 0x10000;
            break;
        }
        break;
    }
    offset.vx = step->unk110[emitter->unk060];
    offset.vy = step->unk114[emitter->unk060];
    offset.vz = step->unk118[emitter->unk060];
    gte_SetRotMatrix(&emitter->mtx);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    from.vx += turned.vx;
    from.vy += turned.vy;
    from.vz += turned.vz;
    kind = step->unk104[emitter->unk060];
    index = step->unk10C[emitter->unk060];
    switch (kind) {
    case 0:
        switch (index) {
        case 0:
            to.vx = func_801A75A0_List->strands[1][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A75A0_List->strands[1][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A75A0_List->strands[1][emitter->unk06B].vz / 0x10000;
            break;
        case 1:
            to.vx = func_801A75A0_List->strands[2][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A75A0_List->strands[2][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A75A0_List->strands[2][emitter->unk06B].vz / 0x10000;
            break;
        case 2:
            to.vx = func_801A75A0_List->strands[3][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A75A0_List->strands[3][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A75A0_List->strands[3][emitter->unk06B].vz / 0x10000;
            break;
        case 3:
            to.vx = func_801A75A0_List->strands[4][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A75A0_List->strands[4][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A75A0_List->strands[4][emitter->unk06B].vz / 0x10000;
            break;
        }
        break;
    case 1:
        switch (index) {
        case 0:
            to.vx = func_801A75A0_List->trail[2].vx / 0x10000;
            to.vy = func_801A75A0_List->trail[2].vy / 0x10000;
            to.vz = func_801A75A0_List->trail[2].vz / 0x10000;
            break;
        case 1:
            to.vx = func_801A75A0_List->trail[3].vx / 0x10000;
            to.vy = func_801A75A0_List->trail[3].vy / 0x10000;
            to.vz = func_801A75A0_List->trail[3].vz / 0x10000;
            break;
        case 2:
            to.vx = func_801A75A0_List->trail[4].vx / 0x10000;
            to.vy = func_801A75A0_List->trail[4].vy / 0x10000;
            to.vz = func_801A75A0_List->trail[4].vz / 0x10000;
            break;
        case 3:
            to.vx = func_801A75A0_List->trail[5].vx / 0x10000;
            to.vy = func_801A75A0_List->trail[5].vy / 0x10000;
            to.vz = func_801A75A0_List->trail[5].vz / 0x10000;
            break;
        }
        break;
    }
    offset.vx = step->unk11C[emitter->unk060];
    offset.vy = step->unk120[emitter->unk060];
    offset.vz = step->unk124[emitter->unk060];
    gte_SetRotMatrix(&emitter->mtx);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    to.vx += turned.vx;
    to.vy += turned.vy;
    to.vz += turned.vz;
    t = step->unk128[emitter->unk060];
    emitter->pos.vx = (from.vx << 16) + ((to.vx - from.vx) * t << 4);
    emitter->pos.vy = (from.vy << 16) + ((to.vy - from.vy) * t << 4);
    emitter->pos.vz = (from.vz << 16) + ((to.vz - from.vz) * t << 4);
}

void func_801A8010(void *arg0, u16 arg1) {
    typedef struct S {
        struct S *unk0;
        struct S *unk4;
        u16 unk8;
        u8 pad[0x22];
        struct S *unk2C;
        struct S *unk30;
    } S;
    extern S *D_801DAAA4;
    S *sarg = (S *)arg0;
    S *d = D_801DAAA4;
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

extern s16 *D_801DAAA4;

void func_801A804C(void *arg0) {
    s32 a1;
    s32 v1;

    a1 = *(s32 *)((u8 *)arg0 + 0);
    v1 = *(s32 *)((u8 *)arg0 + 4);
    if (a1 == 0) {
        *(s32 *)((u8 *)D_801DAAA4 + 0x2C) = v1;
    } else {
        *(s32 *)((u8 *)a1 + 4) = v1;
    }
    if (v1 == 0) {
        *(s32 *)((u8 *)D_801DAAA4 + 0x30) = a1;
    } else {
        *(s32 *)((u8 *)v1 + 0) = a1;
    }
}

void func_801A808C(void) {
    extern s16 * D_801DAAA4;
    *(u32 *)((u8 *)D_801DAAA4 + 0x2C) = 0;
    *(u32 *)((u8 *)D_801DAAA4 + 0x30) = 0;
}

typedef struct func_801A80A4_Particle {
    struct func_801A80A4_Particle *prev;
    struct func_801A80A4_Particle *next;
    s16 unk008;
    u8 pad00A[2];
} func_801A80A4_Particle;

typedef struct {
    u8 pad000[0x2C];
    func_801A80A4_Particle *head;
} func_801A80A4_List;

extern func_801A80A4_List *D_801DAAA4__list __asm__("D_801DAAA4");
extern void func_801A6E60__list(func_801A80A4_Particle *) __asm__("func_801A6E60");
extern void func_801A55C4__list(func_801A80A4_Particle *) __asm__("func_801A55C4");

void func_801A80A4(void) {
    func_801A80A4_Particle *particle = D_801DAAA4__list->head;

    while (particle != NULL) {
        /* Read signed here and unsigned where it is stepped; it is also the
           tag saying which record kind the walker is standing on. */
        switch (particle->unk008) {
        case 0:
            func_801A6E60__list(particle);
            break;
        case 1:
            func_801A55C4__list(particle);
            break;
        }
        particle = particle->next;
    }
}

__asm__(".globl func_801A812C\nfunc_801A812C:\n\t.word 0x3C02801E\n\t.word 0x8C43AAA4\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x9202006A\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C520000\n\t.word 0x00000000\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0xA2020068\n\t.word 0x9243001C\n\t.word 0x8E06005C\n\t.word 0x2C620005\n\t.word 0x10400054\n\t.word 0x3C02801B\n\t.word 0x2442ACD0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C06818A\n\t.word 0x2604002C\n\t.word 0x0806A0B4\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C06818A\n\t.word 0x02202021\n\t.word 0x3C03801E\n\t.word 0x9202006B\n\t.word 0x8C63AAA4\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C6601C4\n\t.word 0x8C440054\n\t.word 0x8C6301CC\n\t.word 0x8C45005C\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00652823\n\t.word 0x0806A0AF\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C06818A\n\t.word 0x02202021\n\t.word 0x3C03801E\n\t.word 0x9202006B\n\t.word 0x8C63AAA4\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C460054\n\t.word 0x8C6401C4\n\t.word 0x8C42005C\n\t.word 0x8C6501CC\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x0806A0AF\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xAE02002C\n\t.word 0xAE030030\n\t.word 0xAE040034\n\t.word 0xAE050038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xAE02003C\n\t.word 0xAE030040\n\t.word 0xAE040044\n\t.word 0xAE050048\n\t.word 0x0806A0B4\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C06818A\n\t.word 0x02202021\n\t.word 0x3C02801E\n\t.word 0x8C42AAA4\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8442000E\n\t.L801A82BC:\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02202021\n\t.word 0x0C0681FC\n\t.word 0x00402821\n\t.L801A82D0:\n\t.word 0x92030068\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400016\n\t.word 0x3C02801B\n\t.word 0x2442ACE8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C069BC0\n\t.word 0x02002021\n\t.word 0x0806A0CE\n\t.word 0x00000000\n\t.word 0x0C069C62\n\t.word 0x02002021\n\t.word 0x0806A0CE\n\t.word 0x00000000\n\t.word 0x0C069CE4\n\t.word 0x02002021\n\t.word 0x0806A0CE\n\t.word 0x00000000\n\t.word 0x0C069D68\n\t.word 0x02002021\n\t.L801A8338:\n\t.word 0x92420012\n\t.word 0x00000000\n\t.word 0xA6020064\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

void func_801A8360(u8 *arg0, u8 *arg1) {
    if (arg1[0x28] == 1) {
        func_801A613C(arg0, arg1[0x2C], arg0[0x1D9]);
    }
    if (arg1[0x29] == 1) {
        func_801A613C(arg0, arg1[0x2D], arg0[0x1D9]);
    }
    if (arg1[0x2A] == 1) {
        func_801A613C(arg0, arg1[0x2E], arg0[0x1D9]);
    }
    if (arg1[0x2B] == 1) {
        func_801A613C(arg0, arg1[0x2F], arg0[0x1D9]);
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
} func_801A8414_bank;

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x37 - 0x14];
    u8 unk37;
} func_801A8414_step;

extern func_801A8414_bank *D_801DAAA4__bank __asm__("D_801DAAA4");
extern s32 func_801A613C__alloc(void *, s16, s16) __asm__("func_801A613C");

void func_801A8414(void) {
    s32 source;

    for (source = 0; source < 0x10; source++) {
        func_801A8414_step *step = D_801DAAA4__bank->unk224[source];

        if (step != NULL && !((D_801DAAA4__bank->unk22 >> source) & 1)) {
            if (step->unk11 < 2 || step->unk11 == 4) {
                if (step->unk13 == D_801DAAA4__bank->unk18) {
                    if (step->unk37 == 1) {
                        s32 i;

                        for (i = 0; i < D_801DAAA4__bank->unk1C; i++) {
                            func_801A613C__alloc(NULL, source, i);
                        }
                    } else {
                        func_801A613C__alloc(NULL, source, 0);
                    }
                }
            }
        }
    }
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_801A8550_vec;

typedef struct {
    u8 pad00[0x1B4];
    func_801A8550_vec unk1B4;
    func_801A8550_vec unk1C4;
    func_801A8550_vec unk1D4;
    func_801A8550_vec unk1E4;
    func_801A8550_vec unk1F4;
    func_801A8550_vec unk204;
} func_801A8550_bank;

typedef struct {
    u8 pad00[0x290];
    s16 unk290;
    s16 unk292;
    s16 unk294;
} func_801A8550_arg0;

extern func_801A8550_bank *D_801DAAA4__801A8550 __asm__("D_801DAAA4");

void func_801A8550(func_801A8550_arg0 *arg0) {
    func_801A8550_bank *bank = D_801DAAA4__801A8550;

    bank->unk1B4.unk0 = arg0->unk290 << 0x10;
    bank->unk1B4.unk4 = arg0->unk292 << 0x10;
    bank->unk1B4.unk8 = arg0->unk294 << 0x10;
    bank->unk204 = bank->unk1B4;
    bank->unk1F4 = bank->unk204;
    bank->unk1E4 = bank->unk1F4;
    bank->unk1D4 = bank->unk1E4;
    bank->unk1C4 = bank->unk1D4;
}

__asm__(".globl func_801A862C\nfunc_801A862C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x3C12801E\n\t.word 0x8E44AAA4\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8483001E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x84820024\n\t.word 0x24110002\n\t.word 0x10510005\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A8690:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x8E43AAA4\n\t.word 0x00021400\n\t.word 0xAC6201C4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201C8\n\t.word 0x87A20014\n\t.word 0x84650024\n\t.word 0x00021400\n\t.word 0xAC6201CC\n\t.word 0x8C6201C4\n\t.word 0x8C6401CC\n\t.word 0xAC6001D8\n\t.word 0xAC6201D4\n\t.word 0x10B10006\n\t.word 0xAC6401DC\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A86F8:\n\t.word 0x87A20010\n\t.word 0x8E43AAA4\n\t.word 0x00021400\n\t.word 0xAC6201E4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201E8\n\t.word 0x87A20014\n\t.word 0x84640024\n\t.word 0x00021400\n\t.word 0x10910006\n\t.word 0xAC6201EC\n\t.word 0x02002021\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A8740:\n\t.word 0x87A20010\n\t.word 0x8E43AAA4\n\t.word 0x00021400\n\t.word 0xAC6201F4\n\t.word 0x87A20012\n\t.word 0x8C6401C4\n\t.word 0x00021400\n\t.word 0xAC6201F8\n\t.word 0x87A20014\n\t.word 0xAC640204\n\t.word 0x8C6401CC\n\t.word 0x00021400\n\t.word 0xAC6201FC\n\t.word 0x8602003C\n\t.word 0xAC64020C\n\t.word 0x00021400\n\t.word 0xAC620208\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_801A87A0_vec;

typedef struct {
    u8 pad0[0x1C];
    s16 unk1C;
    u8 pad1E[0x36];
    func_801A87A0_vec unk54[4];
    func_801A87A0_vec unk94[4];
    func_801A87A0_vec unkD4[4];
    func_801A87A0_vec unk114[4];
    func_801A87A0_vec unk154[4];
    func_801A87A0_vec unk194;
} func_801A87A0_bank;

extern func_801A87A0_bank *D_801DAAA4__801A87A0 __asm__("D_801DAAA4");

void func_801A87A0(void) {
    s32 i;

    for (i = 0; i < D_801DAAA4__801A87A0->unk1C; i++) {
        D_801DAAA4__801A87A0->unk54[i] = D_801DAAA4__801A87A0->unk194;
        D_801DAAA4__801A87A0->unk94[i] = D_801DAAA4__801A87A0->unk194;
        D_801DAAA4__801A87A0->unkD4[i] = D_801DAAA4__801A87A0->unk194;
        D_801DAAA4__801A87A0->unk114[i] = D_801DAAA4__801A87A0->unk194;
        D_801DAAA4__801A87A0->unk154[i] = D_801DAAA4__801A87A0->unk194;
    }
}

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} func_801A88AC_vec;

typedef struct {
    u8 pad0[0x1C];
    s16 unk1C;
    u8 pad1E[0x36];
    u8 pad54[0x150];
    func_801A88AC_vec unk1A4;
} func_801A88AC_bank;

typedef struct {
    u8 pad0[0x54];
    func_801A88AC_vec unk54;
    u8 pad64[0x30];
    func_801A88AC_vec unk94;
    u8 padA4[0x30];
    func_801A88AC_vec unkD4;
    u8 padE4[0x30];
    func_801A88AC_vec unk114;
    u8 pad124[0x30];
    func_801A88AC_vec unk154;
    u8 pad164[0x40];
    func_801A88AC_vec unk1A4;
} func_801A88AC_row;

typedef struct {
    u8 pad0[0x288];
    s16 unk288;
    s16 unk28A;
    s16 unk28C;
} func_801A88AC_arg0;

extern func_801A88AC_bank *D_801DAAA4__801A88AC __asm__("D_801DAAA4");

void func_801A88AC(func_801A88AC_arg0 *arg0) {
    s32 i;

    for (i = 0; i < D_801DAAA4__801A88AC->unk1C; i++) {
        func_801A88AC_row *row = (func_801A88AC_row *)(i * 16 + (u32)D_801DAAA4__801A88AC);

        // The integer cast puts the offset first in the generated address addition.
        D_801DAAA4__801A88AC->unk1A4.x = arg0->unk288 << 16;
        D_801DAAA4__801A88AC->unk1A4.y = arg0->unk28A << 16;
        D_801DAAA4__801A88AC->unk1A4.z = arg0->unk28C << 16;
        row->unk154 = D_801DAAA4__801A88AC->unk1A4;
        row->unk114 = row->unk154;
        row->unkD4 = row->unk114;
        row->unk94 = row->unkD4;
        row->unk54 = row->unk94;
    }
}

typedef struct {
    u8 pad000[0x04];
    s32 parts[4];
    u8 pad014[0x1C - 0x14];
    s16 strandLen;
    u8 pad01E[0x24 - 0x1E];
    s16 unk024;
    u8 pad026[0x54 - 0x26];
    VECTOR strands[5][4];
    VECTOR strandSeed;
} func_801A89C4_List;
extern func_801A89C4_List *g_effectDrawList__89C4 __asm__("D_801DAAA4");

void func_801A89C4(void *script) {
    SVECTOR pt;
    s32 i;
    s16 n;
    s32 minX;
    s32 maxX;
    s32 minZ;
    s32 maxZ;

    for (i = 0; i < g_effectDrawList__89C4->strandLen; i++) {
        BattleEffectSlot *slot = &D_800EF2D0[g_effectDrawList__89C4->parts[i]];

        if (g_effectDrawList__89C4->unk024 != 2) {
            func_800B3960(slot, 0xF1, 0, &pt);
        }
        pt.vy = slot->unk024;
        g_effectDrawList__89C4->strands[0][i].vx = pt.vx << 16;
        g_effectDrawList__89C4->strands[0][i].vy = pt.vy << 16;
        g_effectDrawList__89C4->strands[0][i].vz = pt.vz << 16;
        g_effectDrawList__89C4->strands[1][i].vx = g_effectDrawList__89C4->strands[0][i].vx;
        g_effectDrawList__89C4->strands[1][i].vy = 0;
        g_effectDrawList__89C4->strands[1][i].vz = g_effectDrawList__89C4->strands[0][i].vz;
        if (g_effectDrawList__89C4->unk024 != 2) {
            func_800B3960(slot, 0xF1, 0, &pt);
        }
        g_effectDrawList__89C4->strands[2][i].vx = pt.vx << 16;
        g_effectDrawList__89C4->strands[2][i].vy = pt.vy << 16;
        g_effectDrawList__89C4->strands[2][i].vz = pt.vz << 16;
        if (g_effectDrawList__89C4->unk024 != 2) {
            func_800B3960(slot, 0xF0, 0, &pt);
        }
        g_effectDrawList__89C4->strands[3][i].vx = pt.vx << 16;
        g_effectDrawList__89C4->strands[3][i].vy = pt.vy << 16;
        g_effectDrawList__89C4->strands[3][i].vz = pt.vz << 16;
        g_effectDrawList__89C4->strands[4][i].vx = g_effectDrawList__89C4->strands[0][i].vx;
        g_effectDrawList__89C4->strands[4][i].vy = slot->unk03C << 16;
        g_effectDrawList__89C4->strands[4][i].vz = g_effectDrawList__89C4->strands[0][i].vz;
    }
    maxZ = 0;
    minZ = 0;
    maxX = 0;
    minX = 0;
    n = 0;
    i = 0;

    for (; i < g_effectDrawList__89C4->strandLen; i++) {
        s32 v;

        if (n == 0) {
            maxX = g_effectDrawList__89C4->strands[0][i].vx;
            maxZ = g_effectDrawList__89C4->strands[0][i].vz;
            minX = maxX;
            minZ = maxZ;
        } else {
            v = g_effectDrawList__89C4->strands[0][i].vx;
            if (v < minX) {
                minX = v;
            } else if (maxX < v) {
                maxX = v;
            }
            v = g_effectDrawList__89C4->strands[0][i].vz;
            if (v < minZ) {
                minZ = v;
            } else if (maxZ < v) {
                maxZ = v;
            }
        }
        n++;
    }
    g_effectDrawList__89C4->strandSeed.vx = (minX + maxX) / 2;
    g_effectDrawList__89C4->strandSeed.vy = 0;
    g_effectDrawList__89C4->strandSeed.vz = (minZ + maxZ) / 2;
}

typedef struct {
    u8 pad000[0xC8];
    u8 *unk0C8;
    u16 *unk0CC;
    u16 *unk0D0;
    u16 *unk0D4;
    u16 *unk0D8;
    u16 *unk0DC;
    u16 *unk0E0;
    u16 *unk0E4;
    u16 *unk0E8;
    u16 *unk0EC;
    u8 *unk0F0;
    u8 *unk0F4;
    u8 *unk0F8;
    u16 *unk0FC;
    u8 *unk100;
    u8 *unk104;
    u8 *unk108;
    u8 *unk10C;
    u16 *unk110;
    u16 *unk114;
    u16 *unk118;
    u16 *unk11C;
    u16 *unk120;
    u16 *unk124;
    s16 *unk128;
    u8 *targets;
    u8 *framesA;
    u8 *framesB;
    s16 *weights;
    s16 *unk13C;
    s16 *unk140;
    s16 *unk144;
} func_801A8C8C_Step;

typedef struct {
    u8 pad000[0x224];
    func_801A8C8C_Step **sources;
    void **unk228;
    void **targets;
    void **frames;
} func_801A8C8C_List;

extern func_801A8C8C_List *g_effectDrawList__8C8C __asm__("D_801DAAA4");

void func_801A8C8C(void *tables) {
    s32 base = (s32)tables;
    s32 *entry;
    s32 i;

    entry = (s32 *)g_effectDrawList__8C8C->sources;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)g_effectDrawList__8C8C->unk228;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)g_effectDrawList__8C8C->targets;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)g_effectDrawList__8C8C->frames;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    for (i = 0; i < 16; i++) {
        func_801A8C8C_Step *step = g_effectDrawList__8C8C->sources[i];

        if (step != NULL) {
            step->unk0C8 += base;
            step->unk0CC = (u16 *)((u8 *)step->unk0CC + base);
            step->unk0D0 = (u16 *)((u8 *)step->unk0D0 + base);
            step->unk0D4 = (u16 *)((u8 *)step->unk0D4 + base);
            step->unk0D8 = (u16 *)((u8 *)step->unk0D8 + base);
            step->unk0DC = (u16 *)((u8 *)step->unk0DC + base);
            step->unk0E0 = (u16 *)((u8 *)step->unk0E0 + base);
            step->unk0E4 = (u16 *)((u8 *)step->unk0E4 + base);
            step->unk0E8 = (u16 *)((u8 *)step->unk0E8 + base);
            step->unk0EC = (u16 *)((u8 *)step->unk0EC + base);
            step->unk0F0 += base;
            step->unk0F4 += base;
            step->unk0F8 += base;
            step->unk0FC = (u16 *)((u8 *)step->unk0FC + base);
            step->unk100 += base;
            step->unk104 += base;
            step->unk108 += base;
            step->unk10C += base;
            step->unk110 = (u16 *)((u8 *)step->unk110 + base);
            step->unk114 = (u16 *)((u8 *)step->unk114 + base);
            step->unk118 = (u16 *)((u8 *)step->unk118 + base);
            step->unk11C = (u16 *)((u8 *)step->unk11C + base);
            step->unk120 = (u16 *)((u8 *)step->unk120 + base);
            step->unk124 = (u16 *)((u8 *)step->unk124 + base);
            step->unk128 = (s16 *)((u8 *)step->unk128 + base);
            step->targets += base;
            step->framesA += base;
            step->framesB += base;
            step->weights = (s16 *)((u8 *)step->weights + base);
            step->unk13C = (s16 *)((u8 *)step->unk13C + base);
            step->unk140 = (s16 *)((u8 *)step->unk140 + base);
            step->unk144 = (s16 *)((u8 *)step->unk144 + base);
        }
    }
}

extern u8 D_801DB2AC;

void func_801A8F30(u8* arg0, void* arg1, s32 arg2, s16 arg3, s16 arg4, s16 arg5) {
    extern u8* func_801A0DE0(void*, void*, s32, u8*);
    extern u8 D_801DB2AC;
    u8* v = func_801A0DE0(&D_801DB2AC, arg1, 0x2A4, arg0);
    *(s32*)(v + 0x30) = arg2;
    *(s16*)(v + 0x298) = arg3;
    *(s16*)(v + 0x29C) = arg5;
    *(s16*)(v + 0x29E) = arg4;
}


extern s32 D_801DAA9C;
extern s32 D_801DAAA0;
extern s16 D_801DAAA8;
extern s16 D_801DAAAA;
extern s16 D_801DAAB0;
extern s16 D_801DAAB2;

void func_801A8FA0(void) {
    func_801A18F0(D_801DAA9C, 0x438);
    func_801A18F0(D_801DAAA0, 0x6900);
    D_801DAAA8 = 0;
    D_801DAAAA = 0;
    D_801DAAB0 = 0;
    D_801DAAB2 = 0;
}

__asm__(".globl func_801A8FF4\nfunc_801A8FF4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E340010\n\t.word 0x8E300030\n\t.word 0x9233002C\n\t.word 0x9622029A\n\t.word 0x26230034\n\t.word 0xA4620022\n\t.word 0x9624029C\n\t.word 0x26020004\n\t.word 0xAC620224\n\t.word 0x26020044\n\t.word 0xAC620228\n\t.word 0x26020084\n\t.word 0xAC62022C\n\t.word 0x260200C4\n\t.word 0xAC620230\n\t.word 0xA4640024\n\t.word 0x8E020000\n\t.word 0x3C12801E\n\t.word 0x14400005\n\t.word 0xAE43AAA4\n\t.word 0x0C06A323\n\t.word 0x02002021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.L801A9074:\n\t.word 0x8E43AAA4\n\t.word 0x00000000\n\t.word 0xA473001E\n\t.word 0x9682005A\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x00021400\n\t.word 0x18400016\n\t.word 0x00002821\n\t.word 0x00A03821\n\t.word 0x00604021\n\t.word 0x01003021\n\t.L801A90A4:\n\t.word 0x9223002A\n\t.word 0x8E24000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x24A50001\n\t.word 0x00E21021\n\t.word 0x90420000\n\t.word 0x24E70018\n\t.word 0xACC20004\n\t.word 0x8502001C\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFEF\n\t.word 0x24C60004\n\t.L801A90EC:\n\t.word 0x3C10801E\n\t.word 0x8E03AAA4\n\t.word 0x9622029E\n\t.word 0x0C06A18B\n\t.word 0xA462001A\n\t.word 0x8E02AAA4\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020004\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06A154\n\t.word 0x02202021\n\t.L801A9120:\n\t.word 0x0C06A271\n\t.word 0x02202021\n\t.word 0x8E02AAA4\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06A1E8\n\t.word 0x02202021\n\t.L801A9148:\n\t.word 0x8E02AAA4\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C06A22B\n\t.word 0x02202021\n\t.L801A9168:\n\t.word 0x8E02AAA4\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E03AAA4\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xABA50013\n\t.word 0xBBA50010\n\t.word 0xABA60017\n\t.word 0xBBA60014\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x97A50010\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0x00A22823\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A40012\n\t.word 0x97A2001A\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x00003812\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A30014\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA7A50010\n\t.word 0xA7A40012\n\t.word 0xA7A30014\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8E03AAA4\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

typedef struct {
    u8 pad0[0x14];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s16 unk1A;
    u8 pad1C[4];
    s16 unk20;
} func_801A929C_arg0;

extern func_801A929C_arg0 *D_801DAAA4__801A929C __asm__("D_801DAAA4");
extern u16 D_801DAAAC;
extern u16 D_801DAAAE;
extern void func_801A80A4(void);
extern void func_801A601C(void);
extern void func_801A40D0(void);

s32 func_801A929C(u8 *arg0) {
    func_801A929C_arg0 *ptr;
    s16 v1;
    u16 a1;
    s16 s1;
    u16 v0;

    s1 = 0;
    D_801DAAA4__801A929C = (func_801A929C_arg0 *)(arg0 + 0x34);
    ptr = D_801DAAA4__801A929C;
    v1 = ptr->unk20;
    a1 = D_801DAAA4__801A929C->unk20;
    switch (v1) {
    case 0:
        ptr->unk20 = a1 + 1;
        break;
    case 1:
        func_801A8414();
        func_801A80A4();
        func_801A601C();
        func_801A40D0();
        v0 = D_801DAAA4__801A929C->unk18 + 1;
        D_801DAAA4__801A929C->unk18 = v0;
        if ((s16)v0 >= D_801DAAA4__801A929C->unk1A) {
            if (*(s32 *)&D_801DAAA4__801A929C->unk14 == 0) {
                D_801DAAA4__801A929C->unk20 = D_801DAAA4__801A929C->unk20 + 1;
            }
        }
        break;
    case 2:
        s1 = 1;
        break;
    }
    D_801DAAAC += D_801DAAA4__801A929C->unk14;
    D_801DAAAE += D_801DAAA4__801A929C->unk16;
    return s1;
}

__asm__(".globl func_801A93C4\nfunc_801A93C4:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x9462003C\n\t.word 0x94630036\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00602021\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28624001\n\t.word 0x14400003\n\t.word 0x28620400\n\t.word 0x0806A50E\n\t.word 0x24044000\n\t.L801A942C:\n\t.word 0x10400003\n\t.word 0x3C02801E\n\t.word 0x24040400\n\t.L801A9438:\n\t.word 0x3C02801E\n\t.L801A943C:\n\t.word 0x00041C00\n\t.word 0x8C42AAA4\n\t.word 0x00031C03\n\t.word 0xAC43021C\n\t.word 0xAC430218\n\t.word 0x03E00008\n\t.word 0xAC430214"); /* 0x94 */

void func_801A9458(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_801A8FF4(arg0);
        func_801A929C(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A94B4(u8 *a) {
    if (func_801A929C(a)) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A94FC(void) {
}

s32 func_801A9504(u8 *arg0) {
    typedef void (*Fn)(u8 *);
    typedef struct { Fn f0, f1, f2; } FT;
    extern FT D_801AACFC;
    FT t = D_801AACFC;

    ((Fn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0DB8(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A95A4\nfunc_801A95A4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400018\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x2624001C\n\t.word 0x24051000\n\t.word 0x86260054\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C10801E\n\t.word 0x8E22004C\n\t.word 0x8E07B2BC\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230050\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02B2BC\n\t.L801A9628:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

typedef struct { s32 unk0; s16 unk4; u8 pad[0x1E]; s16 unk24; } Prim801A9640;
void func_801A9640(u8 *arg0) {
    MATRIX sp10;
    Prim801A9640 *p;
    s32 head;

    if (*(u16 *)(arg0 + 0x26) & 4) {
        return;
    }
    func_801A0628((u16 *)&sp10);
    func_801A07F0(&sp10, *(s16 *)(arg0 + 0x42));
    func_801A097C(&sp10, *(s16 *)(arg0 + 0x44));
    func_801A0660(&sp10, *(s16 *)(arg0 + 0x40));
    sp10.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.t[2] = *(s16 *)(arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10, &sp10);
    SetRotMatrix(&sp10);
    SetTransMatrix(&sp10);
    p = (Prim801A9640 *)func_800B3698(0xB4);
    p->unk0 = *(s32 *)(arg0 + 0x4C);
    p->unk4 = *(u16 *)(arg0 + 0x50);
    head = D_801DB2BC;
    p->unk24 = 0;
    D_801DB2BC = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)((u8 *)D_800FA5E8 + 0x44), 2, (void *)head);
    func_800B36B8(0xB4);
}

s32 func_801A9730(u8 *arg0) {
    u16 v = *(u16 *)(arg0 + 0x50) + 1;
    *(u16 *)(arg0 + 0x50) = v;
    if (*(s16 *)(arg0 + 0x52) < (s16)v) {
        *(u16 *)(arg0 + 0x50) = *(u16 *)(arg0 + 0x52);
        *(u16 *)(arg0 + 0x26) |= 4;
        return 1;
    }
    return 0;
}


void func_801A9778(u8 *arg0, u8 *arg1) {
    u16 *counter = (u16 *)(arg0 + 0x50);
    s32 limit = *(s16 *)(arg0 + 0x52);

    (*counter)++;
    if (limit < (s16)*counter) {
        *counter = 0;
    }
}

void func_801A97A8(u8 *arg0) {

    extern u8 D_801D4D88[];
    *(u8 **)(arg0 + 0x4C) = D_801D4D88;
    *(u16 *)(arg0 + 0x52) = 5;
    *(u16 *)(arg0 + 0x54) = 0;
    *(u16 *)(arg0 + 0x42) = rand() & 0xFFF;
    *(u16 *)(arg0 + 0x44) = rand() & 0xFFF;
    arg0[0x29]++;
}

void func_801A9808(u8 *a) {
    if (((s32 (*)(void))func_801A9730)()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A9850(void) {
}

typedef void (*OpFn3_801A9858)(u8 *);
typedef struct { OpFn3_801A9858 f0, f1, f2; } OT3_801A9858;
typedef struct { u32 a, b; } __attribute__((packed)) Copy8_801A9858;
extern OT3_801A9858 D_801AAD08;

s32 func_801A9858(u8 *arg0) {
    OT3_801A9858 t = D_801AAD08;
    u8 *src = *(u8 **)(arg0 + 0x18);

    *(Copy8_801A9858 *)(arg0 + 0x1C) = *(Copy8_801A9858 *)(src + 0x1C);
    ((OpFn3_801A9858 *)&t)[arg0[0x29]](arg0);
    func_801A9640(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0DB8(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801A9928\nfunc_801A9928:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFBF0024\n\t.word 0x86090124\n\t.word 0x8A02008B\n\t.word 0x9A020088\n\t.word 0x8A03008F\n\t.word 0x9A03008C\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x86060080\n\t.word 0x86020088\n\t.word 0x86030124\n\t.word 0x00C23023\n\t.word 0x00C30018\n\t.word 0x86070082\n\t.word 0x8602008A\n\t.word 0x00003012\n\t.word 0x00E23823\n\t.word 0x00000000\n\t.word 0x00E30018\n\t.word 0x00003812\n\t.word 0x3C086666\n\t.word 0x35086667\n\t.word 0x00C80018\n\t.word 0x00005010\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00E80018\n\t.word 0x86050084\n\t.word 0x8602008C\n\t.word 0x00005810\n\t.word 0x00A22823\n\t.word 0x00000000\n\t.word 0x00A30018\n\t.word 0x00092040\n\t.word 0x00892021\n\t.word 0x00041100\n\t.word 0x00822021\n\t.word 0x00042480\n\t.word 0x00042403\n\t.word 0x9602001C\n\t.word 0x00002812\n\t.word 0x000637C3\n\t.word 0x00073FC3\n\t.word 0x00A80018\n\t.word 0x000A1883\n\t.word 0x00661823\n\t.word 0x00431021\n\t.word 0x000B1883\n\t.word 0xA602001C\n\t.word 0x9602001E\n\t.word 0x00671823\n\t.word 0x00431021\n\t.word 0xA602001E\n\t.word 0x96020020\n\t.word 0x00052FC3\n\t.word 0x00004010\n\t.word 0x00081883\n\t.word 0x00651823\n\t.word 0x00431021\n\t.word 0xA6020020\n\t.word 0x0C00FB59\n\t.word 0xA7A00010\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00430018\n\t.word 0x26040060\n\t.word 0x000217C3\n\t.word 0x27A50010\n\t.word 0x27A60018\n\t.word 0xA7A00014\n\t.word 0x00001810\n\t.word 0x00621023\n\t.word 0x0C010135\n\t.word 0xA7A20012\n\t.word 0x9602001C\n\t.word 0x97A30018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602001C\n\t.word 0x9602001E\n\t.word 0x97A3001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x96030020\n\t.word 0xA602001E\n\t.word 0x97A4001C\n\t.word 0x86020124\n\t.word 0x00641821\n\t.word 0x000210C0\n\t.word 0x00501021\n\t.word 0xA6030020\n\t.word 0x8A03001F\n\t.word 0x9A03001C\n\t.word 0x8A040023\n\t.word 0x9A040020\n\t.word 0xA8430093\n\t.word 0xB8430090\n\t.word 0xA8440097\n\t.word 0xB8440094\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

__asm__(".globl func_801A9ADC\nfunc_801A9ADC:\n\t.word 0x27BDFD28\n\t.word 0x3C02801E\n\t.word 0x8C42B2BC\n\t.word 0x00803821\n\t.word 0xAFBF02D4\n\t.word 0xAFBE02D0\n\t.word 0xAFB702CC\n\t.word 0xAFB602C8\n\t.word 0xAFB502C4\n\t.word 0xAFB402C0\n\t.word 0xAFB302BC\n\t.word 0xAFB202B8\n\t.word 0xAFB102B4\n\t.word 0xAFB002B0\n\t.word 0xAFA20298\n\t.word 0x3C028010\n\t.word 0x8C42A5E8\n\t.word 0x84E5012A\n\t.word 0x24420044\n\t.word 0x10A00148\n\t.word 0xAFA2029C\n\t.word 0x84E30128\n\t.word 0x00000000\n\t.word 0x2862000A\n\t.word 0x10400143\n\t.word 0x0060F021\n\t.word 0x24A20001\n\t.word 0x03C2102A\n\t.word 0x10400010\n\t.word 0x00002021\n\t.word 0x27A30250\n\t.word 0x007E1021\n\t.L801A9B5C:\n\t.word 0xA0440000\n\t.word 0x24840020\n\t.word 0x308200FF\n\t.word 0x2C420081\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24040080\n\t.L801A9B78:\n\t.word 0x84E2012A\n\t.word 0x27DE0001\n\t.word 0x24420001\n\t.word 0x03C2102A\n\t.word 0x1440FFF4\n\t.word 0x007E1021\n\t.L801A9B90:\n\t.word 0x84E2012A\n\t.word 0x84FE0128\n\t.word 0x24420001\n\t.word 0x03C2102A\n\t.word 0x10400060\n\t.word 0x27A80010\n\t.word 0x27B50278\n\t.word 0x27B70268\n\t.word 0x27B60270\n\t.word 0xAFA802A4\n\t.word 0x001E1900\n\t.word 0x00688821\n\t.word 0x001E10C0\n\t.word 0x00479021\n\t.word 0x24740008\n\t.word 0x005E1021\n\t.word 0x00029940\n\t.L801A9BD4:\n\t.word 0x8CE20060\n\t.word 0x8CE30064\n\t.word 0x8CE40068\n\t.word 0x8CE5006C\n\t.word 0xAFA20278\n\t.word 0xAFA3027C\n\t.word 0xAFA40280\n\t.word 0xAFA50284\n\t.word 0x8CE20070\n\t.word 0x8CE30074\n\t.word 0x8CE40078\n\t.word 0x8CE5007C\n\t.word 0xAFA20288\n\t.word 0xAFA3028C\n\t.word 0xAFA40290\n\t.word 0xAFA50294\n\t.word 0x8FA802A4\n\t.word 0x84E50126\n\t.word 0x02A02021\n\t.word 0xAFA702A8\n\t.word 0x01148021\n\t.word 0x00B32821\n\t.word 0x0C06825F\n\t.word 0x30A50FFF\n\t.word 0x96420090\n\t.word 0x02A02021\n\t.word 0xA6020000\n\t.word 0xA6220000\n\t.word 0x96420092\n\t.word 0x02E02821\n\t.word 0xA6020002\n\t.word 0xA6220002\n\t.word 0x96420094\n\t.word 0x02C03021\n\t.word 0xA6020004\n\t.word 0xA6220004\n\t.word 0x2402FF80\n\t.word 0xA7A00268\n\t.word 0xA7A2026A\n\t.word 0x0C010135\n\t.word 0xA7A0026C\n\t.word 0x96220000\n\t.word 0x97A30270\n\t.word 0x02A02021\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x96220002\n\t.word 0x97A30272\n\t.word 0x02E02821\n\t.word 0x00431021\n\t.word 0xA6220002\n\t.word 0x96220004\n\t.word 0x97A30274\n\t.word 0x02C03021\n\t.word 0x00431021\n\t.word 0xA6220004\n\t.word 0x24020080\n\t.word 0xA7A00268\n\t.word 0xA7A2026A\n\t.word 0x0C010135\n\t.word 0xA7A0026C\n\t.word 0x96020000\n\t.word 0x97A30270\n\t.word 0x26940010\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x97A30272\n\t.word 0x27DE0001\n\t.word 0x00431021\n\t.word 0xA6020002\n\t.word 0x96020004\n\t.word 0x97A30274\n\t.word 0x26730120\n\t.word 0x00431021\n\t.word 0xA6020004\n\t.word 0x8FA702A8\n\t.word 0x26520008\n\t.word 0x84E2012A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x03C2102A\n\t.word 0x1440FFAD\n\t.word 0x26310010\n\t.L801A9D24:\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x84E60128\n\t.word 0x84E2012A\n\t.word 0x0006F040\n\t.word 0x24420001\n\t.word 0x00021040\n\t.word 0x03C2102A\n\t.word 0x10400018\n\t.word 0x27A201C0\n\t.word 0x000618C0\n\t.word 0x00622821\n\t.word 0x27A20130\n\t.word 0x00622021\n\t.word 0x27A30010\n\t.word 0x00061100\n\t.word 0x00431821\n\t.L801A9DB0:\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xE88E0000\n\t.word 0xE8B30000\n\t.word 0x24A50004\n\t.word 0x24840004\n\t.word 0x84E2012A\n\t.word 0x27DE0001\n\t.word 0x24420001\n\t.word 0x00021040\n\t.word 0x03C2102A\n\t.word 0x1440FFF1\n\t.word 0x24630008\n\t.L801A9DF0:\n\t.word 0x84FE0128\n\t.word 0x84E2012A\n\t.word 0x00000000\n\t.word 0x03C2102A\n\t.word 0x1040008F\n\t.word 0x3C082AAA\n\t.word 0x3508AAAB\n\t.word 0xAFA802A0\n\t.word 0x8FA80298\n\t.word 0x00000000\n\t.word 0x25170010\n\t.L801A9E1C:\n\t.word 0x24080009\n\t.word 0xA2E8FFF3\n\t.word 0x24080036\n\t.word 0xA2E8FFF7\n\t.word 0x240800B9\n\t.word 0xA6E8000A\n\t.word 0x24083D94\n\t.word 0x001E80C0\n\t.word 0x27A20010\n\t.word 0x02021021\n\t.word 0x27B601C8\n\t.word 0x02D0B021\n\t.word 0x27B501C4\n\t.word 0x02B0A821\n\t.word 0x27B40138\n\t.word 0x0290A021\n\t.word 0x27B20134\n\t.word 0x02509021\n\t.word 0x27B10250\n\t.word 0x023E8821\n\t.word 0x27B30251\n\t.word 0xA6E8FFFE\n\t.word 0x8C430120\n\t.word 0x8C4401B0\n\t.word 0x8EC50000\n\t.word 0x8EA60000\n\t.word 0x027E9821\n\t.word 0xAEE3FFF8\n\t.word 0x8E820000\n\t.word 0x00852021\n\t.word 0xAEE20004\n\t.word 0x8E420000\n\t.word 0x24080060\n\t.word 0xA2E8FFFC\n\t.word 0x2408007F\n\t.word 0xA2E80008\n\t.word 0x24080060\n\t.word 0xA2E80014\n\t.word 0x2408003F\n\t.word 0xA2E0FFFD\n\t.word 0xA2E00009\n\t.word 0xA2E80015\n\t.word 0xAEE20010\n\t.word 0x92220000\n\t.word 0x00862021\n\t.word 0xA2E2FFF6\n\t.word 0xA2E2FFF5\n\t.word 0xA2E2FFF4\n\t.word 0x8FA802A0\n\t.word 0x92620000\n\t.word 0x00880018\n\t.word 0xA2E20002\n\t.word 0xA2E20001\n\t.word 0xA2E20000\n\t.word 0x92220000\n\t.word 0x8FA50298\n\t.word 0x000427C3\n\t.word 0xA2E2000E\n\t.word 0xA2E2000D\n\t.word 0xA2E2000C\n\t.word 0x26F70028\n\t.word 0x00004010\n\t.word 0x00081043\n\t.word 0x00441023\n\t.word 0x00021083\n\t.word 0x8FA8029C\n\t.word 0x00022080\n\t.word 0xAFA702A8\n\t.word 0x0C013561\n\t.word 0x01042021\n\t.word 0x24080009\n\t.word 0xA2E8FFF3\n\t.word 0x24080036\n\t.word 0xA2E8FFF7\n\t.word 0x240800B9\n\t.word 0xA6E8000A\n\t.word 0x24083D94\n\t.word 0x03B01021\n\t.word 0xA6E8FFFE\n\t.word 0x8EA30000\n\t.word 0x8EC40000\n\t.word 0x8C4601CC\n\t.word 0x8FA80298\n\t.word 0x8E420000\n\t.word 0x25080028\n\t.word 0x00641821\n\t.word 0xAFA80298\n\t.word 0xAEE2FFF8\n\t.word 0x8E820000\n\t.word 0x00661821\n\t.word 0xAEE20004\n\t.word 0x03B01021\n\t.word 0x8C42013C\n\t.word 0x8FA50298\n\t.word 0x24080060\n\t.word 0xA2E8FFFC\n\t.word 0x2408003F\n\t.word 0xA2E8FFFD\n\t.word 0x2408007F\n\t.word 0xA2E80008\n\t.word 0xA2E80014\n\t.word 0x2408003F\n\t.word 0xA2E00009\n\t.word 0xA2E80015\n\t.word 0xAEE20010\n\t.word 0x8FA802A0\n\t.word 0x92220000\n\t.word 0x00680018\n\t.word 0x00031FC3\n\t.word 0xA2E2FFF6\n\t.word 0xA2E2FFF5\n\t.word 0xA2E2FFF4\n\t.word 0x8FA80298\n\t.word 0x92620000\n\t.word 0x25080028\n\t.word 0xAFA80298\n\t.word 0xA2E2000E\n\t.word 0xA2E2000D\n\t.word 0xA2E2000C\n\t.word 0xA2E20002\n\t.word 0xA2E20001\n\t.word 0xA2E20000\n\t.word 0x00004010\n\t.word 0x00081043\n\t.word 0x00431023\n\t.word 0x00021083\n\t.word 0x8FA8029C\n\t.word 0x00022080\n\t.word 0x0C013561\n\t.word 0x01042021\n\t.word 0x8FA702A8\n\t.word 0x27DE0001\n\t.word 0x84E2012A\n\t.word 0x00000000\n\t.word 0x03C2102A\n\t.word 0x1440FF78\n\t.word 0x26F70028\n\t.L801AA040:\n\t.word 0x8FA80298\n\t.word 0x3C02801E\n\t.word 0xAC48B2BC\n\t.L801AA04C:\n\t.word 0x8FBF02D4\n\t.word 0x8FBE02D0\n\t.word 0x8FB702CC\n\t.word 0x8FB602C8\n\t.word 0x8FB502C4\n\t.word 0x8FB402C0\n\t.word 0x8FB302BC\n\t.word 0x8FB202B8\n\t.word 0x8FB102B4\n\t.word 0x8FB002B0\n\t.word 0x27BD02D8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5A4 */

__asm__(".globl func_801AA080\nfunc_801AA080:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0028\n\t.word 0xAFB00020\n\t.word 0x8E23000C\n\t.word 0x3C02801D\n\t.word 0x90630000\n\t.word 0x24424B78\n\t.word 0xAE22004C\n\t.word 0x24020005\n\t.word 0xA6220052\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0xA6200054\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02038023\n\t.word 0x00108080\n\t.word 0x0C011F3D\n\t.word 0x02028021\n\t.word 0x30420FFF\n\t.word 0xA6220126\n\t.word 0x8A22001F\n\t.word 0x9A22001C\n\t.word 0x8A230023\n\t.word 0x9A230020\n\t.word 0xAA22008B\n\t.word 0xBA220088\n\t.word 0xAA23008F\n\t.word 0xBA23008C\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x26270080\n\t.word 0x24021000\n\t.word 0x26300060\n\t.word 0xA7A00018\n\t.word 0xA7A2001A\n\t.word 0xA7A0001C\n\t.word 0x96220080\n\t.word 0x96230088\n\t.word 0x02002021\n\t.word 0x00431023\n\t.word 0xA7A20010\n\t.word 0x96220082\n\t.word 0x9623008A\n\t.word 0x27A50010\n\t.word 0x00431023\n\t.word 0xA7A20012\n\t.word 0x96220084\n\t.word 0x9623008C\n\t.word 0x27A60018\n\t.word 0x00431023\n\t.word 0x0C0682C2\n\t.word 0xA7A20014\n\t.word 0x96220120\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x304203FF\n\t.word 0x0806A86A\n\t.word 0x24450300\n\t.L801AA194:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x304203FF\n\t.word 0x24450900\n\t.L801AA1A8:\n\t.word 0x0C06825F\n\t.word 0x00000000\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801AA1D8\nfunc_801AA1D8:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFBF0010\n\t.word 0x84E20124\n\t.word 0x00000000\n\t.word 0x2842000A\n\t.word 0x10400008\n\t.word 0x3C04801E\n\t.word 0x3C05801B\n\t.word 0x24842A5C\n\t.word 0x24A59858\n\t.word 0x0C068378\n\t.word 0x2406012C\n\t.word 0x0806A88D\n\t.word 0x00000000\n\t.L801AA214:\n\t.word 0x2402000A\n\t.word 0xA4E20124\n\t.word 0x94E20026\n\t.word 0x90E30029\n\t.word 0x34420005\n\t.word 0x24630001\n\t.word 0xA4E20026\n\t.word 0xA0E30029\n\t.L801AA234:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_801AA244(void) {
}

__asm__(".globl func_801AA24C\nfunc_801AA24C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446AD14\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x0C06A64A\n\t.word 0x02002021\n\t.word 0x0C06A569\n\t.word 0x02002021\n\t.word 0x96020126\n\t.word 0x02002021\n\t.word 0x24420180\n\t.word 0x30420FFF\n\t.word 0x0C06A6B7\n\t.word 0xA6020126\n\t.word 0x96020124\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020124\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000B\n\t.word 0x14400002\n\t.word 0x2402000A\n\t.word 0xA6020124\n\t.L801AA2EC:\n\t.word 0x9603012A\n\t.word 0x00000000\n\t.word 0x24620001\n\t.word 0xA602012A\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x10400007\n\t.word 0x2462FFFB\n\t.word 0xA6020128\n\t.word 0x00021400\n\t.word 0x1C40000E\n\t.word 0x24020001\n\t.word 0x0806A8D5\n\t.word 0xA6020128\n\t.L801AA328:\n\t.word 0x96020128\n\t.word 0x2403000A\n\t.word 0xA603012A\n\t.word 0x24420001\n\t.word 0xA6020128\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000B\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA6030128\n\t.L801AA354:\n\t.word 0x0C06A5DE\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06836E\n\t.word 0x02002021\n\t.word 0x0806A8E6\n\t.word 0x24020002\n\t.L801AA394:\n\t.word 0x00001021\n\t.L801AA398:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801AA3AC\nfunc_801AA3AC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x2625001C\n\t.word 0xAFBF0018\n\t.word 0x0C068434\n\t.word 0xAFB00010\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x04400010\n\t.word 0x3C04801E\n\t.word 0x24842A5C\n\t.word 0x3C05801B\n\t.word 0x24A5A24C\n\t.word 0x2406012C\n\t.word 0x0C068378\n\t.word 0x02203821\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C06832C\n\t.word 0x24050080\n\t.word 0xA6000120\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801AA414:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801AA42C\nfunc_801AA42C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x86230024\n\t.word 0x24020002\n\t.word 0x14620011\n\t.word 0x3C04801E\n\t.word 0x24842A5C\n\t.word 0x3C05801B\n\t.word 0x24A5A24C\n\t.word 0x2406012C\n\t.word 0x0C068378\n\t.word 0x02203821\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C06832C\n\t.word 0x24050080\n\t.word 0x24020001\n\t.word 0xA6020120\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801AA490:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_801AA4A8\nfunc_801AA4A8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x86230024\n\t.word 0x24020004\n\t.word 0x14620011\n\t.word 0x3C04801E\n\t.word 0x24842A5C\n\t.word 0x3C05801B\n\t.word 0x24A5A24C\n\t.word 0x2406012C\n\t.word 0x0C068378\n\t.word 0x02203821\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C06832C\n\t.word 0x24050080\n\t.word 0x24020002\n\t.word 0xA6020120\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801AA50C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

typedef struct { u8 pad0[0x120]; s16 unk120; s16 unk122; } SpawnPrim015;

extern u8 D_801E2A5C[];
extern void func_801AA24C(void);
extern u8 *func_801A0DE0__b015(u8 *, void *, s32, EffectEntity *) __asm__("func_801A0DE0");

void func_801AA524(EffectEntity *entity) {
    SpawnPrim015 *prim;

    if (entity->unk024 == 6) {
        prim = (SpawnPrim015 *)func_801A0DE0__b015(D_801E2A5C, &func_801AA24C, 300, entity);
        func_801A0CB0((EffectEntity *)prim, 0x80);
        prim->unk120 = 3;
        prim = (SpawnPrim015 *)func_801A0DE0__b015(D_801E2A5C, &func_801AA24C, 300, entity);
        func_801A0CB0((EffectEntity *)prim, 0x80);
        prim->unk120 = 4;
        prim->unk122 = 1;
        entity->flags |= 1;
        entity->pc++;
    }
}

void func_801AA5F4(void) {
}

typedef void (*OpFn5)(u8 *);
typedef struct { OpFn5 f0, f1, f2, f3, f4; } OpTable5;
extern OpTable5 D_801AAD20;

s32 func_801AA5FC(u8 *arg0) {
    OpTable5 t = D_801AAD20;
    ((OpFn5 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0DB8(arg0);
            return 2;
        }
    }
    return 0;
}

__asm__(".globl func_801AA6AC\nfunc_801AA6AC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0x3C05801B\n\t.word 0x24A59504\n\t.word 0x3C06801D\n\t.word 0x24C64EA8\n\t.word 0x00003821\n\t.word 0x2402000F\n\t.word 0xAFBF001C\n\t.word 0xAFA20010\n\t.word 0x0C06A3CC\n\t.word 0xAFA00014\n\t.word 0x3C04801E\n\t.word 0x24842A5C\n\t.word 0x3C05801B\n\t.word 0x24A5A5FC\n\t.word 0x2406012C\n\t.word 0x0C068378\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

void func_801AA720(u8* arg0) {
    if (*(s16*)(arg0 + 0x24) == 0xF) {
        *(u8*)(*(u8**)(arg0 + 0x10) + 0x63) = 0;
        arg0[0x29] = (u8)(arg0[0x29] + 1);
    }
}

static void func_801AA754(EffectEntity *entity) {
    if (entity->unk024 >= 15) {
        func_800BFE1C(&entity->animSet->anims[entity->unk02A].parts[entity->unk02B]);
        entity->flags |= EFFECT_FLAG_STOP;
        entity->pc++;
    }
}

void func_801AA7DC(void) {
}

extern void func_801A12FC(u8 *arg0);
extern void func_800C4900(s32 a0, s32 a1, s32 a2);
typedef void (*OpFn_801AA7E4)(u8 *);
typedef struct { OpFn_801AA7E4 f0, f1, f2, f3; } OpTable_801AA7E4;
extern OpTable_801AA7E4 D_801AAD34;

s32 func_801AA7E4(u8 *arg0) {
    OpTable_801AA7E4 t = D_801AAD34;

    func_801A0F6C((EffectEntity *)arg0);
    func_801A12FC(arg0);
    ((OpFn_801AA7E4 *)&t)[arg0[0x29]](arg0);
    if (*(s16 *)(arg0 + 0x24) == 0) {
        func_800C4900(0x73, 0, 0x80);
        func_800C4900(0x74, 0, 0x80);
        func_800C4900(0x75, 0, 0x80);
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0DB8(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801AA8DC(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AA8F0(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801AA904\nfunc_801AA904:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x3C05801E\n\t.word 0x8CA3A7FC\n\t.word 0x3C02801E\n\t.word 0x24640438\n\t.word 0xAC43AA9C\n\t.word 0x3C02801E\n\t.word 0x24636D38\n\t.word 0xACA4A7FC\n\t.word 0xAC44AAA0\n\t.word 0x0C06A3E8\n\t.word 0xACA3A7FC\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801AA95C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

extern u8 D_801DB51C__b3alias[] __asm__("D_801DB51C");
extern void func_801AA7E4__b3alias(void) __asm__("func_801AA7E4");
extern s32 func_801A0DE0__b3alias(u8 *, void *, s32, u8 *) __asm__("func_801A0DE0");

void func_801AA970(u8 *arg0) {
    arg0[0x63] = 1;
    func_801A0DE0__b3alias(D_801DB51C__b3alias, func_801AA7E4__b3alias, 0x58, arg0);
    arg0[0x29]++;
}


static void func_801AA9C8(EffectEntity *entity) {
    if (entity->unk063 != 0) {
        return;
    }
    if (entity->unk02A < entity->unk058) {
        entity->unk02A++;
        entity->unk02E++;
        entity->pc--;
    } else {
        entity->pc++;
    }
}

void func_801AAA28(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801AAA3C(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801AAA64(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AAA78(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801AAA8C(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AAAA8(void) {
}

__asm__(".globl func_801AAAB0\nfunc_801AAAB0:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x2446AD44\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801AAAD0:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801E\n\t.word 0xAC44A7F8\n\t.word 0x9602005C\n\t.word 0x3C03801E\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC64A7F4\n\t.word 0x3C02801E\n\t.word 0x8C43B2C4\n\t.word 0x3C02801E\n\t.word 0xAC43B2BC\n\t.word 0x3C02801E\n\t.word 0x8C43B2CC\n\t.word 0x0806AAEF\n\t.word 0x3C02801E\n\t.L801AABA0:\n\t.word 0x3C02801E\n\t.word 0x8C43B2C8\n\t.word 0x3C02801E\n\t.word 0xAC43B2BC\n\t.word 0x3C02801E\n\t.word 0x8C43B2D0\n\t.word 0x3C02801E\n\t.L801AABBC:\n\t.word 0xAC43B2C0\n\t.word 0x0C06844C\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801E\n\t.word 0x2484B51C\n\t.word 0x3C02801E\n\t.word 0xA440AAAC\n\t.word 0x3C02801E\n\t.word 0xA600005E\n\t.word 0x0C02CADA\n\t.word 0xA440AAAE\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484B2AC\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x24842A5C\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801E\n\t.word 0x9603005E\n\t.word 0x2484AA8C\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C06836E\n\t.word 0x02002021\n\t.word 0x0806AB29\n\t.word 0x24020002\n\t.L801AACA0:\n\t.word 0x00001021\n\t.L801AACA4:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */
