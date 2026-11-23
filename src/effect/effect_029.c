/**
 * @file effect_029.c
 * @brief Wind Blast
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "psxsdk/libgte.h"
#include "game.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"
#include "effect/lib/emit_mode.h"


extern void func_801A4078(u8 *, u8 *);


__asm__(".globl func_801A0000\nfunc_801A0000:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801D\n\t.word 0xAFB10014\n\t.word 0x24511D6C\n\t.word 0x02202021\n\t.word 0x3C05801D\n\t.word 0x24A51C9C\n\t.word 0x24060064\n\t.word 0x24070002\n\t.word 0x3C02801D\n\t.word 0xAC40144C\n\t.word 0x3C02801D\n\t.word 0xAFBF0018\n\t.word 0x0C02CA80\n\t.word 0xAC401450\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A5856C\n\t.word 0x24060064\n\t.word 0x0C0682CA\n\t.word 0x00003821\n\t.word 0x00402821\n\t.word 0x90A3002A\n\t.word 0x90A4002A\n\t.word 0xACB0000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8E030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x90420000\n\t.word 0x00031880\n\t.word 0xA0A2002C\n\t.word 0x02001021\n\t.word 0x8C420004\n\t.word 0x90A4002B\n\t.word 0x00621821\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0xA0A00029\n\t.word 0xA0A2002D\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA4A2005A\n\t.word 0x8E030004\n\t.word 0x90A2005A\n\t.word 0x90630011\n\t.word 0x2442FFFF\n\t.word 0xA0A2002F\n\t.word 0x90A2002F\n\t.word 0xA4A30058\n\t.word 0x84A30058\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90A20058\n\t.word 0x00000000\n\t.word 0xA0A2002F\n\t.L801A0114:\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400006\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x24848918\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x24848A2C\n\t.L801A013C:\n\t.word 0x3C04801D\n\t.word 0x24841EDC\n\t.word 0x3C05801D\n\t.word 0x24A51D7C\n\t.word 0x24060058\n\t.word 0x24070004\n\t.word 0x3C08801D\n\t.word 0x3C02801B\n\t.word 0x24428A2C\n\t.word 0x3C03801D\n\t.word 0x34098000\n\t.word 0xAD02145C\n\t.word 0xAC621C84\n\t.word 0x00491021\n\t.word 0x3C03801D\n\t.word 0xAC621C8C\n\t.word 0x3C03801D\n\t.word 0xAD02145C\n\t.word 0xAC621C88\n\t.word 0x00491021\n\t.word 0x3C03801D\n\t.word 0xAD02145C\n\t.word 0x0C02CA80\n\t.word 0xAC621C90\n\t.word 0x3C04801D\n\t.word 0x24841C6C\n\t.word 0x3C05801D\n\t.word 0x24A5147C\n\t.word 0x240602A4\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x02201021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */


extern s32 D_801D1F00;
extern s32 D_801D1F04;
extern u8 D_801D1EEC[];
extern void *D_801D1C7C;
extern s32 D_801D1F08;
extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);

/** @brief Cache the hex digit glyphs and reset the debug text cursor. */
void func_801A01D4(void) {
    u8 last;

    D_801D1EEC[0] = getMenuString(11)[1];
    D_801D1EEC[1] = getMenuString(11)[2];
    D_801D1EEC[2] = getMenuString(11)[3];
    D_801D1EEC[3] = getMenuString(11)[4];
    D_801D1EEC[4] = getMenuString(11)[5];
    D_801D1EEC[5] = getMenuString(11)[6];
    D_801D1EEC[6] = getMenuString(11)[7];
    D_801D1EEC[7] = getMenuString(11)[8];
    D_801D1EEC[8] = getMenuString(11)[9];
    D_801D1EEC[9] = getMenuString(11)[10];
    D_801D1EEC[10] = getMenuString(11)[11];
    D_801D1EEC[11] = getMenuString(11)[12];
    D_801D1EEC[12] = getMenuString(11)[13];
    D_801D1EEC[13] = getMenuString(11)[14];
    D_801D1EEC[14] = getMenuString(11)[15];
    last = getMenuString(11)[16];
    D_801D1EEC[16] = 0;
    D_801D1F00 = 10;
    D_801D1F04 = 20;
    D_801D1F08 = 3;
    D_801D1EEC[15] = last;
}

void func_801A0324(u32 value) {
    u8 *ot = (u8 *)D_800FA5E8->frontOT;
    u8 text[9];
    s32 i;

    for (i = 7; i >= 0; i--) {
        text[i] = D_801D1EEC[value & 0xF];
        value >>= 4;
    }
    text[8] = 0;
    D_801D1C7C = func_8002C56C(ot, D_801D1C7C, D_801D1F00,
                               D_801D1F04, text, D_801D1F08);
    D_801D1F00 += 0x48;
}


void func_801A03D0(void) {
    D_801D1F00 = 0xA;
    D_801D1F04 += 0xA;
}

void func_801A03F0(void) {
}

void func_801A03F8(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = D_801D1C7C;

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
    D_801D1C7C = poly;
}

void func_801A04F4(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = D_801D1C7C;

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
    D_801D1C7C = poly;
}

void func_801A05F0(u16 *arg0) {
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

void func_801A0628(MATRIX *m, s32 angle) {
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

void func_801A07B8(MATRIX *m, s32 angle) {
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

void func_801A0944(MATRIX *m, s32 angle) {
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

typedef struct {
    u8 pad[4];
    s16 unk4;
    u8 pad2[0xA];
    s16 unk10;
} Heading59;

s32 func_801A0AD0(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

void func_801A0B00(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

extern void *func_800B2A84__cspawn(void *pool, void *task) __asm__("func_800B2A84");
extern void *func_801A0B28__cspawn(void *pool, void *task, s32 stride,
                      EffectEntity *owner) __asm__("func_801A0B28");

void *func_801A0B28__cspawn(void *pool, void *task, s32 stride,
                      EffectEntity *owner) {
    EffectEntity *node = func_800B2A84__cspawn(pool, task);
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

void func_801A0CB4(EffectEntity *entity) {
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

void func_801A0DE8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A0E18(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E48(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A0E78(EffectEntity *entity) {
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

void func_801A0FB4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A0FE4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A1014(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A1044(u8 *arg0) {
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

void func_801A1290(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A12E0(u8 *a0) {
    u8 *p = *(u8 **)(a0 + 0x14);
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

s16 func_801A1384(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

s32 func_801A13B4(u8 *a0) {
    u8 *p = *(u8 **)(a0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);
    if (d1 > d2) { return d1 / 2; }
    return d2 / 2;
}

s16 func_801A140C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
}

s16 func_801A1430(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
}

s16 func_801A1478(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A14C0(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1578(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A15CC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A1638(s32 *dst, s32 n) {
    s32 i;
    for (i = 0; i < n / 4; i++) {
        *dst++ = 0;
    }
}


__asm__(".globl func_801A1670\nfunc_801A1670:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0x16250003\n\t.word 0xAFB00010\n\t.word 0x080685B7\n\t.word 0x02201021\n\t.L801A1690:\n\t.word 0x0C011F3D\n\t.word 0x00B18023\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A16A8:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A16C0:\n\t.word 0x00001810\n\t.word 0x06000003\n\t.word 0x00000000\n\t.word 0x080685B6\n\t.word 0x00711821\n\t.L801A16D4:\n\t.word 0x02231823\n\t.L801A16D8:\n\t.word 0x00601021\n\t.L801A16DC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

s32 func_801A16F4(s32 arg0, s32 arg1) {
    s32 span;
    s32 r;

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

void func_801A1798(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A16F4(arg1[0], arg2[0]);
    arg0[1] = func_801A16F4(arg1[1], arg2[1]);
    arg0[2] = func_801A16F4(arg1[2], arg2[2]);
}

void func_801A1810(s32 *arg0, MATRIX *m) {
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
    func_801A05F0((u16 *)m);
    if (rot[2]) {
        func_801A0944(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0628(m, rot[0]);
    }
    if (rot[1]) {
        func_801A07B8(m, rot[1]);
    }
}

__asm__(".globl func_801A18DC\nfunc_801A18DC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x000517C2\n\t.word 0x00451021\n\t.word 0x00021043\n\t.word 0x00022023\n\t.word 0xAFBF0014\n\t.word 0x0C0685BD\n\t.word 0x00402821\n\t.word 0x00501821\n\t.word 0x0460000E\n\t.word 0x3C020FFF\n\t.word 0x3442FFFF\n\t.word 0x0043102A\n\t.word 0x1040000F\n\t.word 0x3C05F000\n\t.word 0x3C040FFF\n\t.word 0x3484FFFF\n\t.word 0x00651821\n\t.L801A192C:\n\t.word 0x0083102A\n\t.word 0x1440FFFE\n\t.word 0x00651821\n\t.word 0x00651823\n\t.word 0x08068657\n\t.word 0x00601021\n\t.L801A1944:\n\t.word 0x3C021000\n\t.word 0x00621821\n\t.L801A194C:\n\t.word 0x1860FFFF\n\t.word 0x00621821\n\t.word 0x00621823\n\t.L801A1958:\n\t.word 0x00601021\n\t.L801A195C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A1970(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A18DC(arg1[0], arg2[0]);
    arg0[1] = func_801A18DC(arg1[1], arg2[1]);
    arg0[2] = func_801A18DC(arg1[2], arg2[2]);
}

extern s32 func_801A1670(s32, s32);

s32 func_801A19E8(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A1670(-half, half) + (s16)arg0;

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

void func_801A1A78(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A19E8(arg1[0], arg2[0]);
    arg0[1] = func_801A19E8(arg1[1], arg2[1]);
    arg0[2] = func_801A19E8(arg1[2], arg2[2]);
}

void func_801A1AF0(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_801A1B20(s32 arg0, s32 *arg1) {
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

void func_801A1B7C(s32 arg0, s32 *arg1) {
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
} func_801A1C48_Particle;

typedef struct {
    u8 pad000[0x12C];
    u8 *targets;
    u8 *framesA;
    u8 *framesB;
    s16 *weights;
} func_801A1C48_Step;

typedef struct {
    s32 unk000;
    s32 count;
    SVECTOR points[1];
} func_801A1C48_PointSet;

typedef struct {
    u8 pad000[0x22C];
    func_801A1C48_PointSet **targets;
    func_801A1C48_PointSet **frames;
} func_801A1C48_DrawList;

extern func_801A1C48_DrawList *D_801D1468__draw __asm__("D_801D1468");

void func_801A1C48(func_801A1C48_Particle *particle, func_801A1C48_Step *step) {
    u8 *dstId = &step->targets[particle->idx];
    u8 *srcAId = &step->framesA[particle->idx];
    u8 *srcBId = &step->framesB[particle->idx];
    func_801A1C48_PointSet *target = D_801D1468__draw->targets[*dstId];
    func_801A1C48_PointSet *a = D_801D1468__draw->frames[*srcAId];
    func_801A1C48_PointSet *b = D_801D1468__draw->frames[*srcBId];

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

/** @name Prim emitter clip result
 * @{
 */
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_X3 0x8
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_Y3 0x80
/** @} */
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2 | EFFECT_CLIP_X3)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2 | EFFECT_CLIP_Y3)


#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800

/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; ten words including its tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ EffectPrimUV uv1;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ EffectPrimUV uv2;
    /* 0x20 */ u16 x3;
    /* 0x22 */ u16 y3;
    /* 0x24 */ EffectPrimUV uv3;
} EffectTexQuad; /* 0x28 */

/** @brief One textured quad in the mesh stream; its last two UV pairs share a word. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
} EffectEmitTexQuad; /* 0x18 */

EffectTri *func_801A1DDC(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTexQuad *quad;
    EffectTexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectTexQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitTexQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 9);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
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
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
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
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (EffectTri *)prim;
}

#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)

typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2; } func_801A21C0_Tri;
typedef struct {
    s32 *stream; u32 *verts; u8 color[4]; s32 depth; u16 tpage; u8 pad012[2];
    u16 clut; u8 pad016[2]; s32 unk018; u32 flags; s32 *cursor; s32 nclip;
    u8 pad028[4]; s32 otz; u32 gteFlag; u8 pad034[0x24];
} func_801A21C0_PrimBuild;
typedef struct { u32 tag; u32 rgb0; u16 x0, y0; u32 rgb1; u16 x1, y1; u32 rgb2; u16 x2, y2; } func_801A21C0_GouraudTri;
typedef struct { u32 colour0; u16 idx0, idx1, idx2; u8 pad00A[2]; u32 colour1, colour2; } func_801A21C0_EmitGouraudTri;

func_801A21C0_Tri *func_801A21C0(func_801A21C0_PrimBuild *s, u32 *ot, s32 otShift,
                         func_801A21C0_Tri *poly) {
    func_801A21C0_EmitGouraudTri *tri;
    func_801A21C0_GouraudTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A21C0_GouraudTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A21C0_EmitGouraudTri *)next;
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
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {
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
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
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
    return (func_801A21C0_Tri *)prim;
}

__asm__(".globl func_801A24C8\nfunc_801A24C8:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000FF\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90028\n\t.L801A2510:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A2588:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A25AC:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x00021402\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B3\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x08068996\n\t.word 0x00431021\n\t.L801A2648:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A2658:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L801A2660:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x080689A5\n\t.word 0x00431021\n\t.L801A2684:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A2694:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A26A0:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400086\n\t.word 0x00000000\n\t.L801A26CC:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A271C:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2734:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A274C:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2764:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A277C:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A2794:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A27BC:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A27D8:\n\t.word 0x2402000F\n\t.word 0x10620040\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062003D\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068A24\n\t.word 0x25290034\n\t.L801A2868:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25290034\n\t.L801A2890:\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70034\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A28E0:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF08\n\t.word 0x25AD0024\n\t.L801A28F4:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x448 */

__asm__(".globl func_801A2910\nfunc_801A2910:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A2950:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L801A2970:\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x2462000C\n\t.word 0xAE020020\n\t.word 0x8C62000C\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068777\n\t.word 0x02403021\n\t.word 0x08068A74\n\t.word 0x00403821\n\t.L801A29C8:\n\t.word 0x24620010\n\t.word 0xAE020020\n\t.L801A29D0:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068870\n\t.word 0x02403021\n\t.word 0x08068A81\n\t.word 0x00403821\n\t.L801A29FC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A2A04:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x24620008\n\t.word 0xAE020020\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068932\n\t.word 0x02403021\n\t.word 0x08068A90\n\t.word 0x00403821\n\t.L801A2A38:\n\t.word 0x2462000C\n\t.word 0xAE020020\n\t.L801A2A40:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801A2A60\nfunc_801A2A60:\n\t.word 0x3C03801D\n\t.word 0x8C661458\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420170\n\t.word 0x00000000\n\t.word 0xACC2FFA8\n\t.word 0x24C2FFA8\n\t.word 0x00409821\n\t.word 0xAE60001C\n\t.word 0x84A2003A\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0xAC731458\n\t.word 0x24020030\n\t.word 0xAE62001C\n\t.L801A2ABC:\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x8A42016F\n\t.word 0x9A42016C\n\t.word 0x00000000\n\t.word 0xA8C2FFB3\n\t.word 0xB8C2FFB0\n\t.word 0x8E62001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE62001C\n\t.word 0x864201CE\n\t.word 0x00000000\n\t.word 0xAE62000C\n\t.L801A2AFC:\n\t.word 0x924301D8\n\t.word 0x24020001\n\t.word 0x1462001B\n\t.word 0x264200AC\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E071C7C\n\t.word 0x0C068A44\n\t.word 0x24A50044\n\t.word 0x08068B0B\n\t.word 0xAE021C7C\n\t.L801A2B74:\n\t.word 0x924201D8\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00008821\n\t.word 0x265400AC\n\t.word 0x3C15801D\n\t.word 0x02408021\n\t.L801A2B90:\n\t.word 0x8602019C\n\t.word 0x00000000\n\t.word 0xAE4200C0\n\t.word 0x8602019E\n\t.word 0x00000000\n\t.word 0xAE4200C4\n\t.word 0x860201A0\n\t.word 0x00000000\n\t.word 0xAE4200C8\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E8C0008\n\t.word 0x8E8D000C\n\t.word 0x8E8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E8C0014\n\t.word 0x8E8D0018\n\t.word 0x48CC2800\n\t.word 0x8E8E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x26100008\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA71C7C\n\t.word 0x0C068A44\n\t.word 0x24A50044\n\t.word 0xAEA21C7C\n\t.word 0x924201D8\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDA\n\t.word 0x00000000\n\t.L801A2C2C:\n\t.word 0x3C03801D\n\t.word 0x8C621458\n\t.word 0x00000000\n\t.word 0x24420058\n\t.word 0xAC621458\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

extern u8 *D_801D1468__801A2C68 __asm__("D_801D1468");
extern void func_801A2A60__801A2C68(u8 *, u8 *) __asm__("func_801A2A60");

void func_801A2C68(void) {
    u8 *p;
    u8 *item;

    p = *(u8 **)(D_801D1468__801A2C68 + 0x2C);
    if (p != NULL) {
        do {
            if (*(s16 *)(p + 8) == 1) {
                item = *(u8 **)(*(u32 *)(D_801D1468__801A2C68 + 0x224) + *(u8 *)(p + 0x1D6) * 4);
                if ((u8)(*(u8 *)(item + 0x16) - 4) < 2 && *(u32 *)(p + 0x170) != 0) {
                    func_801A2A60__801A2C68(p, item);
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
} func_801A2D20_Emitter;

typedef struct {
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
    /* 0x1BC */ func_801A2D20_Emitter *owner;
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
} func_801A2D20_Particle;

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
} func_801A2D20_Step;

extern void func_801A2D20_FadeValue(s32, s32 *) __asm__("func_801A1B20");
extern void func_801A2D20_FadeVector(s32, VECTOR *) __asm__("func_801A1B7C");
extern void func_801A2D20_Identity(MATRIX *) __asm__("func_801A05F0");
extern void func_801A2D20_RotX(MATRIX *, s32) __asm__("func_801A0628");
extern void func_801A2D20_RotY(MATRIX *, s32) __asm__("func_801A07B8");
extern void func_801A2D20_RotZ(MATRIX *, s32) __asm__("func_801A0944");
extern MATRIX *D_801D1454;

void func_801A2D20(func_801A2D20_Particle *particle, func_801A2D20_Step *step) {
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
                    func_801A2D20_FadeValue(particle->unk1DA, &particle->spin[i]);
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
                func_801A2D20_FadeVector(particle->unk1DA, &particle->vel[i]);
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
            func_801A2D20_Identity(&m);
            ApplyMatrixLV(&m, &particle->offset[i], &particle->offset[i]);
        }
        break;
    }
    if (step->unk026 == 1) {
        func_801A2D20_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            func_801A2D20_Identity(&m);
            if (owner != NULL) {
                m = owner->mtx;
            }
            if (particle->angle.vz != 0) {
                func_801A2D20_RotZ(&m, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A2D20_RotX(&m, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A2D20_RotY(&m, particle->angle.vy);
            }
            break;
        case 1:
            func_801A2D20_Identity(&m);
            if (owner != NULL) {
                m = owner->mtx;
            }
            if (particle->angle.vy != 0) {
                func_801A2D20_RotY(&m, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A2D20_RotX(&m, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A2D20_RotZ(&m, particle->angle.vz);
            }
            break;
        case 2:
            TransposeMatrix(D_801D1454, &m);
            if (particle->angle.vz != 0) {
                func_801A2D20_RotZ(&m, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A2D20_RotX(&m, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A2D20_RotY(&m, particle->angle.vy);
            }
            break;
        case 3:
            TransposeMatrix(D_801D1454, &m);
            if (particle->angle.vy != 0) {
                func_801A2D20_RotY(&m, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A2D20_RotX(&m, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A2D20_RotZ(&m, particle->angle.vz);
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
        func_801A2D20_Emitter *owner = particle->owner;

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

void func_801A3528__clone(void *arg0, void *arg1) __asm__("func_801A3528");
void func_801A3528__clone(void *arg0, void *arg1) {
    u8 *step = arg1;
    u8 frame;
    u8 next;
    u8 repeats;
    u8 last;

    switch (step[0x16]) {
    case 0:
        frame = ((u8 *)arg0)[0x1D0] + 1;
        ((u8 *)arg0)[0x1D0] = frame;
        if (((u8 *)arg0)[0x1D1] < (u8)(frame & 0xFF)) {
            ((u8 *)arg0)[0x1D0] = 0;
            ((u8 *)arg0)[0x1D2] = 1;
            return;
        }
        return;
    case 2:
        next = ((u8 *)arg0)[0x1D0] + 1;
        ((u8 *)arg0)[0x1D0] = next;
        if (((u8 *)arg0)[0x1D4] < (u8)(next & 0xFF)) {
            repeats = ((u8 *)arg0)[0x1D5];
            if (repeats != 0) {
                ((u8 *)arg0)[0x1D5] = repeats - 1;
                ((u8 *)arg0)[0x1D0] = ((u8 *)arg0)[0x1D3];
            }
        }
        if (((u8 *)arg0)[0x1D0] > ((u8 *)arg0)[0x1D1]) {
            ((u8 *)arg0)[0x1D0] = 0;
            ((u8 *)arg0)[0x1D2] = 1;
            return;
        }
        break;
    case 1:
        last = ((u8 *)arg0)[0x1D0] + 1;
        ((u8 *)arg0)[0x1D0] = last;
        if (((u8 *)arg0)[0x1D1] < (u8)(last & 0xFF)) {
            ((u8 *)arg0)[0x1D0] = 0;
        }
        break;
    }
}

typedef struct {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 code;
} func_801A361C_Color; /* 0x04 */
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
} func_801A361C_Step; /* 0x158 */
typedef struct func_801A361C_Emitter {
    /* 0x00 */ struct func_801A361C_Particle *prev;
    /* 0x04 */ struct func_801A361C_Particle *next;
    /* 0x08 */ u16 unk008;
    /* 0x0A */ u8 pad00A[0x2C - 0xA];
    /* 0x2C */ MATRIX mtx;   /**< Turns the step's offset into world space. */
    /* 0x4C */ VECTOR pos;   /**< Where the mote sits, 16.16. */
    /* 0x5C */ struct func_801A361C_Particle *owner;
    /* 0x60 */ s16 unk060;    /**< Frames this spark has been drawn for. */
    /* 0x62 */ s16 unk062;    /**< Zero until it has been set up once. */
    /* 0x64 */ s16 life;      /**< Counts down; the spark unlinks at zero. */
    /* 0x66 */ u8 pad066[0x68 - 0x66];
    /* 0x68 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x69 */ u8 inUse;      /**< Cleared when the life runs out, freeing the slot. */
    /* 0x6A */ u8 unk06A;     /**< Which of the list's sources drives it. */
    /* 0x6B */ u8 unk06B;
} func_801A361C_Emitter; /* 0x6C */
typedef struct func_801A361C_Particle {
    /* 0x000 */ struct func_801A361C_Particle *prev;
    /* 0x004 */ struct func_801A361C_Particle *next;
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
    /* 0x16C */ func_801A361C_Color color;
    /* 0x170 */ void *stream;  /**< What the node draws -- a mesh stream or a
                                    sprite animation, by kind -- or NULL. */
    /* 0x174 */ s32 spin[4];   /**< How far each copy has spun about its pose. */
    /* 0x184 */ s32 spinRate[4];
    /* 0x194 */ SVECTOR angleBase; /**< The turn this frame's angle starts from. */
    /* 0x19C */ SVECTOR offsets[1]; /**< Where each copy past the first is placed. */
    /* 0x1A4 */ u8 pad1A4[0x1BC - 0x1A4];
    /* 0x1BC */ struct func_801A361C_Emitter *owner;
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
} func_801A361C_Particle; /* 0x2A0 */
typedef struct func_801A361C_PointSet {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 count;
    /* 0x08 */ SVECTOR points[1];
} func_801A361C_PointSet;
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
    /* 0x02C */ func_801A361C_Particle *head;
    /* 0x030 */ func_801A361C_Particle *tail;
    /* 0x034 */ u8 pad034[0x54 - 0x34];
    /* 0x054 */ VECTOR strands[5][4]; /**< The five strands the effect draws. */
    /* 0x194 */ VECTOR strandSeed;    /**< The point every strand starts from. */
    /* 0x1A4 */ VECTOR strandHead;    /**< The newest point, pushed on each frame. */
    /* 0x1B4 */ VECTOR trail[6];   /**< Where the head has been, newest first. */
    /* 0x214 */ s32 unk214;
    /* 0x218 */ s32 unk218;
    /* 0x21C */ s32 unk21C;
    /* 0x220 */ u8 pad220[0x224 - 0x220];
    /* 0x224 */ func_801A361C_Step **sources;
    /* 0x228 */ void **unk228;
    /* 0x22C */ struct func_801A361C_PointSet **targets; /**< Point sets the poses write. */
    /* 0x230 */ struct func_801A361C_PointSet **frames;  /**< Point sets the poses read. */
} func_801A361C_DrawList; /* 0x234 */

extern func_801A361C_DrawList *func_801A361C_List __asm__("D_801D1468");
extern MATRIX *func_801A361C_Stack __asm__("D_801D1454");
extern void func_801A361C_Blend(void) __asm__("func_801A1C48");
extern void func_801A361C_Identity(MATRIX *) __asm__("func_801A05F0");
extern void func_801A361C_RotX(MATRIX *, s32) __asm__("func_801A0628");
extern void func_801A361C_RotY(MATRIX *, s32) __asm__("func_801A07B8");
extern void func_801A361C_RotZ(MATRIX *, s32) __asm__("func_801A0944");
extern s16 func_801A361C_Heading(MATRIX *) __asm__("func_801A0AD0");

void func_801A361C(func_801A361C_Particle *particle, func_801A361C_Step *step) {
    VECTOR scale;
    /* The original reserved a second slot here and never read it. */
    VECTOR unused;
    s32 i;

    if (step->mode == 4 || step->mode == 5) {
        u8 *target = &step->targets[particle->unk1CA];

        particle->stream = func_801A361C_List->targets[*target];
        if (step->mode == 5) {
            /* Called with no arguments: particle and step are already in $a0/$a1. */
            ((void (*)())func_801A361C_Blend)();
        }
    }
    switch (step->unk01B) {
    case 0:
        TransposeMatrix(func_801A361C_Stack, &particle->orient);
        if (particle->angle.vz != 0) {
            func_801A361C_RotZ(&particle->orient, particle->angle.vz);
        }
        break;
    case 3: {
        func_801A361C_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A361C_Identity(&particle->orient);
            }
            if (particle->angle.vz != 0) {
                func_801A361C_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A361C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A361C_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 1:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A361C_Identity(&particle->orient);
            }
            if (particle->angle.vy != 0) {
                func_801A361C_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A361C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A361C_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        case 2:
                TransposeMatrix(func_801A361C_Stack, &particle->orient);
            if (particle->angle.vz != 0) {
                func_801A361C_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A361C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A361C_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 3:
                TransposeMatrix(func_801A361C_Stack, &particle->orient);
            if (particle->angle.vy != 0) {
                func_801A361C_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A361C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A361C_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        }
        break;
    }
    case 1:
        func_801A361C_Identity(&particle->orient);
        func_801A361C_RotX(&particle->orient, 0x400);
        break;
    case 2: {
        s16 angle = func_801A361C_Heading(func_801A361C_Stack);

        func_801A361C_Identity(&particle->orient);
        if (angle != 0) {
            func_801A361C_RotY(&particle->orient, angle);
        }
        break;
    }
    case 4: {
        func_801A361C_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A361C_Identity(&particle->orient);
            }
            if (particle->angle.vz != 0) {
                func_801A361C_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A361C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A361C_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 1:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A361C_Identity(&particle->orient);
            }
            if (particle->angle.vy != 0) {
                func_801A361C_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A361C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A361C_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        case 2:
                TransposeMatrix(func_801A361C_Stack, &particle->orient);
            if (particle->angle.vz != 0) {
                func_801A361C_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A361C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A361C_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 3:
                TransposeMatrix(func_801A361C_Stack, &particle->orient);
            if (particle->angle.vy != 0) {
                func_801A361C_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A361C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A361C_RotZ(&particle->orient, particle->angle.vz);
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
        gte_MulMatrix0(func_801A361C_Stack, &particle->orient, &particle->mtx);
        gte_SetTransMatrix(func_801A361C_Stack);
        gte_ldlv0(particle->orient.t);
        gte_rt();
        gte_stlvnl(particle->mtx.t);
        particle->mtx.t[2] += step->unk038;
    } else {
        for (i = 0; i < particle->copies; i++) {
            particle->orient.t[0] = particle->pos[i].vx / 0x10000;
            particle->orient.t[1] = particle->pos[i].vy / 0x10000;
            particle->orient.t[2] = particle->pos[i].vz / 0x10000;
            gte_MulMatrix0(func_801A361C_Stack, &particle->orient, &particle->mtx);
            gte_SetTransMatrix(func_801A361C_Stack);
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


extern s32 FA1638_f3F5C(void *, s32) __asm__("func_801A1638");
extern s32 FA6BA8_f3F5C(void *, s32) __asm__("func_801A6BA8");
extern s32 D1464_f3F5C __asm__("D_801D1464");
extern u8 *D1468_f3F5C __asm__("D_801D1468");
extern s16 D146E_f3F5C __asm__("D_801D146E");

void *func_801A3F5C(u8 *arg0, s8 arg1) {
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    u8 *p;
    void *result = NULL;

    var_s0 = D146E_f3F5C;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D1464_f3F5C);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        FA1638_f3F5C(p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D1468_f3F5C + 0x16))++;
            FA6BA8_f3F5C(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x4F) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x50) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x4F) {
        var_s0 = 0;
    }
    D146E_f3F5C = var_s0;
    return result;
}

#include "common.h"

extern void func_801A4CD4(u8 *, u8, u8);
void func_801A4078(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1) {
        func_801A4CD4(arg0, arg1[0x31], arg0[0x1D9]);
    }
}


s32 func_801A40B0(u8 *particle, u8 *step) {
    switch (*(u8 *)(step + 0x1E)) {
    case 0:
        if (*(u8 *)(particle + 0x1D2) != 1) {
            return 0;
        }
        break;
    case 1:
        (*(u16 *)(particle + 0x1C8))--;
        if (*(s16 *)(particle + 0x1C8) >= 0) {
            return 0;
        }
        func_801A4078(particle, step);
        return 1;
    case 2:
        (*(u16 *)(particle + 0x1C8))--;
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
    func_801A4078(particle, step);
    return 1;
}


void func_801A415C(u8 *arg0) {
    extern u8 *D_801D1468;
    extern void func_801A2D20(func_801A2D20_Particle *, func_801A2D20_Step *);
    extern void func_801A3528(u8 *, u8 *);
    extern void func_801A415C__pose(u8 *, u8 *) __asm__("func_801A361C");
    extern void func_801A6BE4(u8 *);
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801D1468 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_801A3528(arg0, step);
        if (func_801A40B0(arg0, step) == 0) {
            func_801A2D20((func_801A2D20_Particle *)arg0, (func_801A2D20_Step *)step);
            func_801A415C__pose(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801A6BE4(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801D1468 + 0x16) = *(u16 *)(D_801D1468 + 0x16) - 1;
        return;
    }
}

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_801A4248(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

#define BATTLE_SPRITE_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define BATTLE_SPRITE_ADDITIVE_MODE (0xE1000000 | (1 << 9) | getTPage(0, 1, 0, 0))
#define BATTLE_SPRITE_UV_MAX 0xFF

void *func_801A4260(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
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


__asm__(".globl func_801A488C\nfunc_801A488C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8E110000\n\t.word 0x96030004\n\t.word 0x96220008\n\t.word 0x00C09821\n\t.word 0xA6020026\n\t.word 0x96020004\n\t.word 0x2624000A\n\t.word 0x00021040\n\t.word 0x00441021\n\t.word 0x94420000\n\t.word 0x00031840\n\t.word 0x02221021\n\t.word 0xAE02002C\n\t.word 0x8C420000\n\t.word 0x00641821\n\t.word 0xAE020030\n\t.word 0x8E02002C\n\t.word 0x8E040030\n\t.word 0x24420004\n\t.word 0xAE02002C\n\t.word 0x94620002\n\t.word 0x00E0A021\n\t.word 0x04810008\n\t.word 0xA6020028\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00821024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A492C:\n\t.word 0x26050084\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x484C0000\n\t.word 0x484D0800\n\t.word 0xACAC0000\n\t.word 0xACAD0004\n\t.word 0x484C1000\n\t.word 0x484D1800\n\t.word 0x484E2000\n\t.word 0xACAC0008\n\t.word 0xACAD000C\n\t.word 0xACAE0010\n\t.word 0x484C2800\n\t.word 0x484D3000\n\t.word 0x484E3800\n\t.word 0xACAC0014\n\t.word 0xACAD0018\n\t.word 0xACAE001C\n\t.word 0x96030024\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x3C02800F\n\t.word 0x844202A0\n\t.word 0x8E040008\n\t.word 0x0806926F\n\t.word 0x00822023\n\t.L801A49A4:\n\t.word 0x30620200\n\t.word 0x14400006\n\t.word 0x3C02800F\n\t.word 0x844402A0\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L801A49BC:\n\t.word 0x0C0106B5\n\t.word 0x00000000\n\t.L801A49C4:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0xAE020014\n\t.word 0x26040084\n\t.word 0x0C01000D\n\t.word 0x2605000C\n\t.L801A49E8:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400003\n\t.word 0x3C020080\n\t.word 0x34428080\n\t.word 0xAE02001C\n\t.L801A4A04:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0xA2020020\n\t.L801A4A24:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220005\n\t.word 0x00000000\n\t.word 0xA2020021\n\t.L801A4A44:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220006\n\t.word 0x00000000\n\t.word 0xA2020022\n\t.L801A4A64:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x92220007\n\t.word 0x00000000\n\t.word 0xA2020023\n\t.L801A4A84:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x080692A9\n\t.word 0xAE0200B0\n\t.L801A4AA0:\n\t.word 0xAE0000B0\n\t.L801A4AA4:\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x24021000\n\t.word 0xAC8200A4\n\t.word 0x2402FFFF\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0xAC8000AC\n\t.word 0xAC8000A8\n\t.word 0x0C069098\n\t.word 0xAC82003C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

typedef struct { s32 unk0; u16 unk4; u8 pad[0x1E]; u16 unk24; u8 pad2[0x8E]; } func_801A4AF4_arg0;

void func_801A4AF4(u8 *arg0) {
    extern func_801A4AF4_arg0 *D_alloc_4AF4 __asm__("D_801D1458");
    extern s32 D_out_4AF4 __asm__("D_801D1C7C");
    extern s32 emit_4AF4(void *, void *, s32, s32) __asm__("func_801A488C");
    func_801A4AF4_arg0 *p;
    func_801A4AF4_arg0 *q;

    p = D_alloc_4AF4;
    q = p - 1;
    D_alloc_4AF4 = q;
    gte_SetRotMatrix((MATRIX *)(arg0 + 0xAC));
    gte_SetTransMatrix((MATRIX *)(arg0 + 0xAC));
    q->unk0 = *(s32 *)(arg0 + 0x170);
    q->unk4 = *(u8 *)(arg0 + 0x1D0);
    q->unk24 = 0;
    D_out_4AF4 = emit_4AF4(q, D_800FA5E8->ot, 2, D_out_4AF4);
    D_alloc_4AF4 = D_alloc_4AF4 + 1;
}

void func_801A4BB4(void) {
    extern u8 *D_801D1468;
    extern void func_801A4AF4__b2(u8 *, u8 *) __asm__("func_801A4AF4");
    u8 *q;
    u8 *p;
    u8 *item;
    u8 *new_var;
    s16 kind;
    s32 i;
    u8 count;

    p = *(u8 **)(D_801D1468 + 0x2C);
    if (p != NULL) {
        do {
            kind = *(s16 *)(p + 8);
            if (kind == 1) {
                item = *(u8 **)(*(u32 *)(D_801D1468 + 0x224) + *(u8 *)(p + 0x1D6) * 4);
                q = p;
                if (*(u8 *)(item + 0x16) < 3 && *(u32 *)(p + 0x170) != 0) {
                    count = *(u8 *)(p + 0x1D8);
                    if (count == kind) {
                        func_801A4AF4__b2(q, item);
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
                                    func_801A4AF4__b2(q, item);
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

typedef struct {
    u8 unk00[0x5C];
    s32 unk5C;
    u8 unk60[9];
    u8 unk69;
    u8 unk6A;
    u8 unk6B;
} Slot;

s32 func_801A1638__call(s32, s32) __asm__("func_801A1638");
void func_801A6BA8__call(Slot *, s32) __asm__("func_801A6BA8");
extern u8 *D_801D1460__b4 __asm__("D_801D1460");
extern u8 *D_801D1468__b4 __asm__("D_801D1468");
extern s16 D_801D146C;

Slot *func_801A4CD4__alloc(s32 arg0, u8 arg1, u8 arg2) __asm__("func_801A4CD4");

Slot *func_801A4CD4__alloc(s32 arg0, u8 arg1, u8 arg2) {
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    Slot *temp_v1;
    Slot *var_s1;

    var_s1 = 0;
    var_s0 = D_801D146C;
    var_a1 = 0;
    var_a0 = var_s0 * 0x6C;
    while (var_a1 < 0x28) {
        temp_v1 = (Slot *)((u32)var_a0 + (u32)D_801D1460__b4);
        if (temp_v1->unk69 == 0) {
            var_s1 = temp_v1;
            func_801A1638__call((s32)temp_v1, 0x6C);
            var_s1->unk69 = 1;
            var_s1->unk6A = arg1;
            var_s1->unk6B = arg2;
            var_s1->unk5C = arg0;
            *(u16 *)((u8 *)D_801D1468__b4 + 0x14) = *(u16 *)((u8 *)D_801D1468__b4 + 0x14) + 1;
            func_801A6BA8__call(var_s1, 0);
            break;
        }
        var_s0++;
        var_a0 += 0x6C;
        if (var_s0 >= 0x27) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
    }
    var_s0++;
    if (var_s0 >= 0x27) {
        var_s0 = 0;
    }
    D_801D146C = var_s0;
    return var_s1;
}

void func_801A4DF4(u8 *arg0) {
    extern void func_801A6BE4(u8 *) __asm__("func_801A6BE4");
    extern u16 *D_801D1468__timer __asm__("D_801D1468");
    u16 temp = *(u16 *)(arg0 + 0x64) - 1;

    *(u16 *)(arg0 + 0x64) = temp;
    if ((s16)temp <= 0) {
        func_801A6BE4(arg0);
        arg0[0x69] = 0;
        D_801D1468__timer[0xA]--;
    }
}

__asm__(".globl func_801A4E5C\nfunc_801A4E5C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0x3C03801D\n\t.word 0x8C621458\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x2442FFB0\n\t.word 0xAC621458\n\t.word 0x92C5006A\n\t.word 0x0C068FD7\n\t.word 0x00408821\n\t.word 0x0040A021\n\t.word 0xA29701D8\n\t.word 0x96C20060\n\t.word 0x00000000\n\t.word 0xA622004E\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400019\n\t.word 0x3C02801D\n\t.word 0x8C431468\n\t.word 0x92C2006A\n\t.word 0x8C630228\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C069092\n\t.word 0xAE840170\n\t.word 0xA28201D1\n\t.word 0x92630016\n\t.word 0x24020002\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x92620017\n\t.word 0x00000000\n\t.word 0xA28201D3\n\t.word 0x92620018\n\t.word 0x00000000\n\t.word 0xA28201D4\n\t.word 0x92640019\n\t.word 0x9265001A\n\t.word 0x0C06859C\n\t.word 0x00000000\n\t.word 0xA28201D5\n\t.L801A4F38:\n\t.word 0x96620064\n\t.word 0x0000A821\n\t.word 0x1AE0022A\n\t.word 0xA68201DA\n\t.word 0x241E0001\n\t.word 0x02809021\n\t.L801A4F50:\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE4200DC\n\t.word 0xAE4300E0\n\t.word 0xAE4400E4\n\t.word 0xAE4500E8\n\t.word 0x92620022\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE42012C\n\t.word 0xAE430130\n\t.word 0xAE440134\n\t.word 0xAE450138\n\t.L801A4FA0:\n\t.word 0x92630034\n\t.word 0x00000000\n\t.word 0x147E00B7\n\t.word 0x24020002\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220028\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA622002A\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0x0C06817C\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068251\n\t.word 0x02202021\n\t.L801A4FF8:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06818A\n\t.word 0x02202021\n\t.L801A5010:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681EE\n\t.word 0x02202021\n\t.L801A5028:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A50B4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A50CC:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A50D8:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5108:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5120:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A512C:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x2402F000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A515C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5174:\n\t.word 0x00001810\n\t.word 0x08069475\n\t.word 0xA623004C\n\t.L801A5180:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A51D4:\n\t.word 0x2402F000\n\t.L801A51D8:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230022\n\t.word 0x00002812\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00051100\n\t.word 0xAE220038\n\t.word 0x00041100\n\t.word 0x08069570\n\t.word 0xAE22003C\n\t.L801A5288:\n\t.word 0x146200DF\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0xA6220028\n\t.word 0x24020400\n\t.word 0xA620002A\n\t.word 0x0C06817C\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068251\n\t.word 0x02202021\n\t.L801A52CC:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06818A\n\t.word 0x02202021\n\t.L801A52E4:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681EE\n\t.word 0x02202021\n\t.L801A52FC:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x105E0053\n\t.word 0x00000000\n\t.L801A5314:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5390:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A53A8:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A53B4:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A53E4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A53FC:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A5408:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5438:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5450:\n\t.word 0x00001810\n\t.word 0x0806953E\n\t.word 0xA623004C\n\t.L801A545C:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0xA622004A\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A54B8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A54D0:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A54DC:\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A54F8:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x2402F000\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA622004A\n\t.word 0x2402F000\n\t.L801A5520:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22003C\n\t.word 0x00041100\n\t.word 0xAE220038\n\t.L801A55C0:\n\t.word 0x00001812\n\t.word 0x00031100\n\t.word 0xAE220040\n\t.word 0x8E42012C\n\t.word 0x8E230038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE42012C\n\t.word 0x8E420130\n\t.word 0x8E23003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420130\n\t.word 0x8E420134\n\t.word 0x8E230040\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420134\n\t.L801A5608:\n\t.word 0x92620021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240030\n\t.word 0x105E0008\n\t.word 0x00151140\n\t.word 0x08069599\n\t.word 0x2442000C\n\t.L801A5628:\n\t.word 0x2665003C\n\t.word 0x0C06869E\n\t.word 0x26660044\n\t.word 0x08069598\n\t.word 0x00151140\n\t.L801A563C:\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x8A23002F\n\t.word 0x9A23002C\n\t.word 0xAA220033\n\t.word 0xBA220030\n\t.word 0xAA230037\n\t.word 0xBA230034\n\t.word 0x00151140\n\t.L801A5660:\n\t.word 0x2442000C\n\t.L801A5664:\n\t.word 0x02828021\n\t.word 0x0C06817C\n\t.word 0x02002021\n\t.word 0x86250034\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068251\n\t.word 0x02002021\n\t.L801A5688:\n\t.word 0x86250030\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06818A\n\t.word 0x02002021\n\t.L801A56A0:\n\t.word 0x86250032\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x26C2002C\n\t.word 0x0C0681EE\n\t.word 0x02002021\n\t.word 0x26C2002C\n\t.L801A56BC:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0006\n\t.word 0xA60E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E64004C\n\t.word 0x8E650050\n\t.word 0x0C0685BD\n\t.word 0x00158080\n\t.word 0x02148021\n\t.word 0xAE020174\n\t.word 0x8E640054\n\t.word 0x8E650058\n\t.word 0x0C0685BD\n\t.word 0x00000000\n\t.word 0xAE020184\n\t.L801A57DC:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FDDA\n\t.word 0x26520010\n\t.L801A57EC:\n\t.word 0x26840194\n\t.word 0x26650148\n\t.word 0x0C06869E\n\t.word 0x26660150\n\t.word 0x9262001E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9264001F\n\t.word 0x92650020\n\t.word 0x0C06859C\n\t.word 0x00000000\n\t.word 0xA68201C8\n\t.L801A5828:\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x02802021\n\t.word 0x8E64005C\n\t.word 0x8E650060\n\t.word 0x0C0685BD\n\t.word 0x0000A821\n\t.word 0x1AE00016\n\t.word 0xAE8201DC\n\t.word 0x24120260\n\t.word 0x24110220\n\t.word 0x241001E0\n\t.L801A585C:\n\t.word 0x02902021\n\t.word 0x26650068\n\t.word 0x0C0685E6\n\t.word 0x26660078\n\t.word 0x02912021\n\t.word 0x26650088\n\t.word 0x0C0685E6\n\t.word 0x26660098\n\t.word 0x02922021\n\t.word 0x266500A8\n\t.word 0x0C0685E6\n\t.word 0x266600B8\n\t.word 0x26520010\n\t.word 0x26310010\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFEF\n\t.word 0x26100010\n\t.L801A58A4:\n\t.word 0x02802021\n\t.L801A58A8:\n\t.word 0x0C069BBE\n\t.word 0x02602821\n\t.word 0x3C03801D\n\t.word 0x8C621458\n\t.word 0x00000000\n\t.word 0x24420050\n\t.word 0xAC621458\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA9C */

extern void *D_801D1468__l4 __asm__("D_801D1468");
extern void func_801A4E5C(u8 *, u8 *, u8);

void func_801A58F8(u8 *arg0) {
    u8 *s1;
    s32 num;
    s32 quot;
    s32 rem;
    s32 i;
    s16 idx;

    s1 = *(u8 **)(*(u8 **)((u8 *)D_801D1468__l4 + 0x224) + (u32)*(u8 *)(arg0 + 0x6A) * 4);
    idx = *(s16 *)(arg0 + 0x60);
    if (idx < 0x28) {
        num = *(u8 *)(*(u8 **)(s1 + 0xC8) + idx);
        if (num != 0) {
            quot = num / *(u8 *)(s1 + 0x36);
            rem = num % *(u8 *)(s1 + 0x36);
            for (i = 0; i < quot; i++) {
                func_801A4E5C(arg0, s1, *(u8 *)(s1 + 0x36));
            }
            if (rem > 0) {
                func_801A4E5C(arg0, s1, rem);
            }
        }
    }
}

extern void func_801A6CC4(u8 *);
extern void func_801A5F28(u8 *);
extern void func_801A59F8__slide(u8 *) __asm__("func_801A6138");
extern void func_801A4DF4(u8 *);

void func_801A59F8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x62) == 0) {
        func_801A6CC4(arg0);
        *(u16 *)(arg0 + 0x62) = *(u16 *)(arg0 + 0x62) + 1;
    }
    switch (arg0[0x68]) {
    case 3:
        func_801A5F28(arg0);
        break;
    case 4:
        func_801A59F8__slide(arg0);
        break;
    }
    func_801A58F8(arg0);
    *(u16 *)(arg0 + 0x60) = *(u16 *)(arg0 + 0x60) + 1;
    func_801A4DF4(arg0);
}

void func_801A5A98(void *arg) {
    typedef struct {
        /* 0x00 */ s32 offsetX;
        /* 0x04 */ s32 offsetY;
        /* 0x08 */ s32 offsetZ;
        /* 0x0C */ u8 pad0C[0x19];
        /* 0x25 */ u8 anchor;
    } func_801A5A98_Step;
    typedef struct {
        /* 0x00 */ u8 pad00[0x2C];
        /* 0x2C */ MATRIX mtx;
        /* 0x4C */ VECTOR pos;
        /* 0x5C */ u8 pad5C[0x0E];
        /* 0x6A */ u8 unk06A;
        /* 0x6B */ u8 unk06B;
    } func_801A5A98_Emitter;
    typedef struct {
        /* 0x000 */ u8 pad000[0x54];
        /* 0x054 */ VECTOR strands[5][4];
        /* 0x194 */ u8 pad194[0x90];
        /* 0x224 */ func_801A5A98_Step **sources;
    } func_801A5A98_List;

    func_801A5A98_Emitter *emitter = (func_801A5A98_Emitter *)arg;
    func_801A5A98_List *list = (func_801A5A98_List *)D_801D1468__l4;
    func_801A5A98_Step *step = list->sources[emitter->unk06A];
    SVECTOR offset;
    SVECTOR turned;
    MATRIX m;

    switch (step->anchor) {
    case 0:
        emitter->pos = list->strands[1][emitter->unk06B];
        break;
    case 1:
        emitter->pos = list->strands[2][emitter->unk06B];
        break;
    case 2:
        emitter->pos = list->strands[3][emitter->unk06B];
        break;
    case 3:
        emitter->pos = list->strands[4][emitter->unk06B];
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
    /* 0x0C */ u8 pad00C[0x1C - 0xC];
    /* 0x1C */ u8 unk01C;
    /* 0x1D */ u8 pad01D[0x25 - 0x1D];
    /* 0x25 */ u8 anchor;
    /* 0x26 */ u8 pad026[0x35 - 0x26];
    /* 0x35 */ u8 midpoint;
} func_801A5D20_poseStep;

typedef struct func_801A5D20_particle {
    /* 0x00 */ u8 pad000[0x8C];
    /* 0x8C */ MATRIX orient;
    /* 0xAC */ u8 pad0AC[0xDC - 0xAC];
    /* 0xDC */ VECTOR pos[1];
    /* 0xEC */ u8 pad0EC[0x11C - 0xEC];
    /* 0x11C */ VECTOR lastPos;
} func_801A5D20_particle;

typedef struct {
    /* 0x00 */ u8 pad000[0x2C];
    /* 0x2C */ MATRIX mtx;
    /* 0x4C */ VECTOR pos;
    /* 0x5C */ func_801A5D20_particle *owner;
    /* 0x60 */ u8 pad060[0xA];
    /* 0x6A */ u8 unk06A;
} func_801A5D20_emitter;

typedef struct {
    /* 0x00 */ u8 pad000[0x1B4];
    /* 0x1B4 */ VECTOR trail[6];
    /* 0x214 */ u8 pad214[0x224 - 0x214];
    /* 0x224 */ func_801A5D20_poseStep **sources;
} func_801A5D20_drawList;

extern func_801A5D20_drawList *D_801D1468__emitters __asm__("D_801D1468");

void func_801A5D20(func_801A5D20_emitter *emitter) {
    func_801A5D20_poseStep *step = D_801D1468__emitters->sources[emitter->unk06A];
    SVECTOR offset;
    SVECTOR turned;

    switch (step->anchor) {
    case 0:
        emitter->pos = D_801D1468__emitters->trail[2];
        break;
    case 1:
        emitter->pos = D_801D1468__emitters->trail[3];
        break;
    case 2:
        emitter->pos = D_801D1468__emitters->trail[4];
        break;
    case 3:
        emitter->pos = D_801D1468__emitters->trail[5];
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

void func_801A5F28(u8 *arg0) {
    func_801A5D20_emitter *emitter = (func_801A5D20_emitter *)arg0;
    func_801A5D20_poseStep *step = D_801D1468__emitters->sources[emitter->unk06A];
    func_801A5D20_particle *owner = emitter->owner;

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
} func_801A6138_Color; /* 0x04 */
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
} func_801A6138_Step; /* 0x158 */
typedef struct func_801A6138_Emitter {
    /* 0x00 */ struct func_801A6138_Particle *prev;
    /* 0x04 */ struct func_801A6138_Particle *next;
    /* 0x08 */ u16 unk008;
    /* 0x0A */ u8 pad00A[0x2C - 0xA];
    /* 0x2C */ MATRIX mtx;   /**< Turns the step's offset into world space. */
    /* 0x4C */ VECTOR pos;   /**< Where the mote sits, 16.16. */
    /* 0x5C */ struct func_801A6138_Particle *owner;
    /* 0x60 */ s16 unk060;    /**< Frames this spark has been drawn for. */
    /* 0x62 */ s16 unk062;    /**< Zero until it has been set up once. */
    /* 0x64 */ s16 life;      /**< Counts down; the spark unlinks at zero. */
    /* 0x66 */ u8 pad066[0x68 - 0x66];
    /* 0x68 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x69 */ u8 inUse;      /**< Cleared when the life runs out, freeing the slot. */
    /* 0x6A */ u8 unk06A;     /**< Which of the list's sources drives it. */
    /* 0x6B */ u8 unk06B;
} func_801A6138_Emitter; /* 0x6C */
typedef struct func_801A6138_Particle {
    /* 0x000 */ struct func_801A6138_Particle *prev;
    /* 0x004 */ struct func_801A6138_Particle *next;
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
    /* 0x16C */ func_801A6138_Color color;
    /* 0x170 */ void *stream;  /**< What the node draws -- a mesh stream or a
                                    sprite animation, by kind -- or NULL. */
    /* 0x174 */ s32 spin[4];   /**< How far each copy has spun about its pose. */
    /* 0x184 */ s32 spinRate[4];
    /* 0x194 */ SVECTOR angleBase; /**< The turn this frame's angle starts from. */
    /* 0x19C */ SVECTOR offsets[1]; /**< Where each copy past the first is placed. */
    /* 0x1A4 */ u8 pad1A4[0x1BC - 0x1A4];
    /* 0x1BC */ struct func_801A6138_Emitter *owner;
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
} func_801A6138_Particle; /* 0x2A0 */
typedef struct func_801A6138_PointSet {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 count;
    /* 0x08 */ SVECTOR points[1];
} func_801A6138_PointSet;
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
    /* 0x02C */ func_801A6138_Particle *head;
    /* 0x030 */ func_801A6138_Particle *tail;
    /* 0x034 */ u8 pad034[0x54 - 0x34];
    /* 0x054 */ VECTOR strands[5][4]; /**< The five strands the effect draws. */
    /* 0x194 */ VECTOR strandSeed;    /**< The point every strand starts from. */
    /* 0x1A4 */ VECTOR strandHead;    /**< The newest point, pushed on each frame. */
    /* 0x1B4 */ VECTOR trail[6];   /**< Where the head has been, newest first. */
    /* 0x214 */ s32 unk214;
    /* 0x218 */ s32 unk218;
    /* 0x21C */ s32 unk21C;
    /* 0x220 */ u8 pad220[0x224 - 0x220];
    /* 0x224 */ func_801A6138_Step **sources;
    /* 0x228 */ void **unk228;
    /* 0x22C */ struct func_801A6138_PointSet **targets; /**< Point sets the poses write. */
    /* 0x230 */ struct func_801A6138_PointSet **frames;  /**< Point sets the poses read. */
} func_801A6138_DrawList; /* 0x234 */

extern func_801A6138_DrawList *func_801A6138_List __asm__("D_801D1468");

void func_801A6138(func_801A6138_Emitter *emitter) {
    func_801A6138_Step *step = func_801A6138_List->sources[emitter->unk06A];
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
            from.vx = func_801A6138_List->strands[1][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A6138_List->strands[1][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A6138_List->strands[1][emitter->unk06B].vz / 0x10000;
            break;
        case 1:
            from.vx = func_801A6138_List->strands[2][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A6138_List->strands[2][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A6138_List->strands[2][emitter->unk06B].vz / 0x10000;
            break;
        case 2:
            from.vx = func_801A6138_List->strands[3][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A6138_List->strands[3][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A6138_List->strands[3][emitter->unk06B].vz / 0x10000;
            break;
        case 3:
            from.vx = func_801A6138_List->strands[4][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A6138_List->strands[4][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A6138_List->strands[4][emitter->unk06B].vz / 0x10000;
            break;
        }
        break;
    case 1:
        switch (index) {
        case 0:
            from.vx = func_801A6138_List->trail[2].vx / 0x10000;
            from.vy = func_801A6138_List->trail[2].vy / 0x10000;
            from.vz = func_801A6138_List->trail[2].vz / 0x10000;
            break;
        case 1:
            from.vx = func_801A6138_List->trail[3].vx / 0x10000;
            from.vy = func_801A6138_List->trail[3].vy / 0x10000;
            from.vz = func_801A6138_List->trail[3].vz / 0x10000;
            break;
        case 2:
            from.vx = func_801A6138_List->trail[4].vx / 0x10000;
            from.vy = func_801A6138_List->trail[4].vy / 0x10000;
            from.vz = func_801A6138_List->trail[4].vz / 0x10000;
            break;
        case 3:
            from.vx = func_801A6138_List->trail[5].vx / 0x10000;
            from.vy = func_801A6138_List->trail[5].vy / 0x10000;
            from.vz = func_801A6138_List->trail[5].vz / 0x10000;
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
            to.vx = func_801A6138_List->strands[1][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A6138_List->strands[1][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A6138_List->strands[1][emitter->unk06B].vz / 0x10000;
            break;
        case 1:
            to.vx = func_801A6138_List->strands[2][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A6138_List->strands[2][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A6138_List->strands[2][emitter->unk06B].vz / 0x10000;
            break;
        case 2:
            to.vx = func_801A6138_List->strands[3][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A6138_List->strands[3][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A6138_List->strands[3][emitter->unk06B].vz / 0x10000;
            break;
        case 3:
            to.vx = func_801A6138_List->strands[4][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A6138_List->strands[4][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A6138_List->strands[4][emitter->unk06B].vz / 0x10000;
            break;
        }
        break;
    case 1:
        switch (index) {
        case 0:
            to.vx = func_801A6138_List->trail[2].vx / 0x10000;
            to.vy = func_801A6138_List->trail[2].vy / 0x10000;
            to.vz = func_801A6138_List->trail[2].vz / 0x10000;
            break;
        case 1:
            to.vx = func_801A6138_List->trail[3].vx / 0x10000;
            to.vy = func_801A6138_List->trail[3].vy / 0x10000;
            to.vz = func_801A6138_List->trail[3].vz / 0x10000;
            break;
        case 2:
            to.vx = func_801A6138_List->trail[4].vx / 0x10000;
            to.vy = func_801A6138_List->trail[4].vy / 0x10000;
            to.vz = func_801A6138_List->trail[4].vz / 0x10000;
            break;
        case 3:
            to.vx = func_801A6138_List->trail[5].vx / 0x10000;
            to.vy = func_801A6138_List->trail[5].vy / 0x10000;
            to.vz = func_801A6138_List->trail[5].vz / 0x10000;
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


void func_801A6BA8(void *arg0, u16 arg1) {
    typedef struct S {
        struct S *unk0;
        struct S *unk4;
        u16 unk8;
        u8 pad[0x22];
        struct S *unk2C;
        struct S *unk30;
    } S;
    S *sarg = (S *)arg0;
    extern S *D_801D1468;
    S *d = D_801D1468;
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

void func_801A6BE4(u8 *arg0) {
    extern u8 *D_801D1468;
    u8 *a1 = *(u8 **)(arg0 + 0);
    u8 *v1 = *(u8 **)(arg0 + 4);

    if (a1 == 0) {
        *(u8 **)(D_801D1468 + 0x2C) = v1;
    } else {
        *(u8 **)(a1 + 4) = v1;
    }
    if (v1 == 0) {
        *(u8 **)(D_801D1468 + 0x30) = a1;
    } else {
        *(u8 **)(v1 + 0) = a1;
    }
}

void func_801A6C24(void) {
    extern s16 * D_801D1468;
    *(u32 *)((u8 *)D_801D1468 + 0x2C) = 0;
    *(u32 *)((u8 *)D_801D1468 + 0x30) = 0;
}

typedef struct func_801A6C3C_Particle {
    /* 0x00 */ struct func_801A6C3C_Particle *prev;
    /* 0x04 */ struct func_801A6C3C_Particle *next;
    /* 0x08 */ s16 unk008;
} func_801A6C3C_Particle;

typedef struct {
    /* 0x00 */ u8 pad000[0x2C];
    /* 0x2C */ func_801A6C3C_Particle *head;
} func_801A6C3C_List;

void func_801A6C3C(void) {
    extern func_801A6C3C_List *D_801D1468;
    extern void func_801A59F8(u8 *);
    extern void func_801A415C(u8 *);
    func_801A6C3C_Particle *particle = D_801D1468->head;

    while (particle != NULL) {
        switch (particle->unk008) {
        case 0:
            func_801A59F8((u8 *)particle);
            break;
        case 1:
            func_801A415C((u8 *)particle);
            break;
        }
        particle = particle->next;
    }
}

__asm__(".globl func_801A6CC4\nfunc_801A6CC4:\n\t.word 0x3C02801D\n\t.word 0x8C431468\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x9202006A\n\t.word 0x8C630224\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C520000\n\t.word 0x00000000\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0xA2020068\n\t.word 0x9243001C\n\t.word 0x8E06005C\n\t.word 0x2C620005\n\t.word 0x10400054\n\t.word 0x3C02801B\n\t.word 0x2442875C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C06817C\n\t.word 0x2604002C\n\t.word 0x08069B9A\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C06817C\n\t.word 0x02202021\n\t.word 0x3C03801D\n\t.word 0x9202006B\n\t.word 0x8C631468\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C6601C4\n\t.word 0x8C440054\n\t.word 0x8C6301CC\n\t.word 0x8C45005C\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00652823\n\t.word 0x08069B95\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C06817C\n\t.word 0x02202021\n\t.word 0x3C03801D\n\t.word 0x9202006B\n\t.word 0x8C631468\n\t.word 0x00021100\n\t.word 0x00621021\n\t.word 0x8C460054\n\t.word 0x8C6401C4\n\t.word 0x8C42005C\n\t.word 0x8C6501CC\n\t.word 0x00C42023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x08069B95\n\t.word 0x00000000\n\t.word 0x8CC2008C\n\t.word 0x8CC30090\n\t.word 0x8CC40094\n\t.word 0x8CC50098\n\t.word 0xAE02002C\n\t.word 0xAE030030\n\t.word 0xAE040034\n\t.word 0xAE050038\n\t.word 0x8CC2009C\n\t.word 0x8CC300A0\n\t.word 0x8CC400A4\n\t.word 0x8CC500A8\n\t.word 0xAE02003C\n\t.word 0xAE030040\n\t.word 0xAE040044\n\t.word 0xAE050048\n\t.word 0x08069B9A\n\t.word 0x00000000\n\t.word 0x2611002C\n\t.word 0x0C06817C\n\t.word 0x02202021\n\t.word 0x3C02801D\n\t.word 0x8C421468\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8442000E\n\t.L801A6E54:\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02202021\n\t.word 0x0C0681EE\n\t.word 0x00402821\n\t.L801A6E68:\n\t.word 0x92030068\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400016\n\t.word 0x3C02801B\n\t.word 0x24428774\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C0696A6\n\t.word 0x02002021\n\t.word 0x08069BB4\n\t.word 0x00000000\n\t.word 0x0C069748\n\t.word 0x02002021\n\t.word 0x08069BB4\n\t.word 0x00000000\n\t.word 0x0C0697CA\n\t.word 0x02002021\n\t.word 0x08069BB4\n\t.word 0x00000000\n\t.word 0x0C06984E\n\t.word 0x02002021\n\t.L801A6ED0:\n\t.word 0x92420012\n\t.word 0x00000000\n\t.word 0xA6020064\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

void func_801A6EF8(u8 *arg0, u8 *arg1) {
    if (arg1[0x28] == 1) {
        func_801A4CD4(arg0, arg1[0x2C], arg0[0x1D9]);
    }
    if (arg1[0x29] == 1) {
        func_801A4CD4(arg0, arg1[0x2D], arg0[0x1D9]);
    }
    if (arg1[0x2A] == 1) {
        func_801A4CD4(arg0, arg1[0x2E], arg0[0x1D9]);
    }
    if (arg1[0x2B] == 1) {
        func_801A4CD4(arg0, arg1[0x2F], arg0[0x1D9]);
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
} func_801A6FAC_bank;

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x37 - 0x14];
    u8 unk37;
} func_801A6FAC_step;

extern func_801A6FAC_bank *D_801D1468__fac __asm__("D_801D1468");
s32 func_801A6FAC_alloc(void *owner, s16 source, s16 index) __asm__("func_801A4CD4");

void func_801A6FAC(void) {
    s32 source;

    for (source = 0; source < 0x10; source++) {
        func_801A6FAC_step *step = D_801D1468__fac->unk224[source];

        if (step != NULL && !((D_801D1468__fac->unk22 >> source) & 1)) {
            if (step->unk11 < 2 || step->unk11 == 4) {
                if (step->unk13 == D_801D1468__fac->unk18) {
                    if (step->unk37 == 1) {
                        s32 i;

                        for (i = 0; i < D_801D1468__fac->unk1C; i++) {
                            func_801A6FAC_alloc(NULL, source, i);
                        }
                    } else {
                        func_801A6FAC_alloc(NULL, source, 0);
                    }
                }
            }
        }
    }
}

typedef struct {
    u8 pad000[0x1B4];
    /* 0x1B4 */ VECTOR trail[6];
} func_801A70E8_globals;

typedef struct {
    u8 pad000[0x290];
    /* 0x290 */ s16 unk290;
    /* 0x292 */ s16 unk292;
    /* 0x294 */ s16 unk294;
} func_801A70E8_arg0;

extern func_801A70E8_globals *D_801D1468;

void func_801A70E8(func_801A70E8_arg0 *arg0) {
    func_801A70E8_globals *list = D_801D1468;

    list->trail[0].vx = arg0->unk290 << 16;
    list->trail[0].vy = arg0->unk292 << 16;
    list->trail[0].vz = arg0->unk294 << 16;
    list->trail[5] = list->trail[0];
    list->trail[4] = list->trail[5];
    list->trail[3] = list->trail[4];
    list->trail[2] = list->trail[3];
    list->trail[1] = list->trail[2];
}

__asm__(".globl func_801A71C4\nfunc_801A71C4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x3C12801D\n\t.word 0x8E441468\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8483001E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x84820024\n\t.word 0x24110002\n\t.word 0x10510005\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A7228:\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x8E431468\n\t.word 0x00021400\n\t.word 0xAC6201C4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201C8\n\t.word 0x87A20014\n\t.word 0x84650024\n\t.word 0x00021400\n\t.word 0xAC6201CC\n\t.word 0x8C6201C4\n\t.word 0x8C6401CC\n\t.word 0xAC6001D8\n\t.word 0xAC6201D4\n\t.word 0x10B10006\n\t.word 0xAC6401DC\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A7290:\n\t.word 0x87A20010\n\t.word 0x8E431468\n\t.word 0x00021400\n\t.word 0xAC6201E4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6201E8\n\t.word 0x87A20014\n\t.word 0x84640024\n\t.word 0x00021400\n\t.word 0x10910006\n\t.word 0xAC6201EC\n\t.word 0x02002021\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A72D8:\n\t.word 0x87A20010\n\t.word 0x8E431468\n\t.word 0x00021400\n\t.word 0xAC6201F4\n\t.word 0x87A20012\n\t.word 0x8C6401C4\n\t.word 0x00021400\n\t.word 0xAC6201F8\n\t.word 0x87A20014\n\t.word 0xAC640204\n\t.word 0x8C6401CC\n\t.word 0x00021400\n\t.word 0xAC6201FC\n\t.word 0x8602003C\n\t.word 0xAC64020C\n\t.word 0x00021400\n\t.word 0xAC620208\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

typedef struct {
    s32 x, y, z, w;
} func_801A7338_vec;

typedef struct {
    u8 pad000[0x1C];
    /* 0x1C */ s16 unk1C;
    u8 pad01E[0x36];
    /* 0x54 */ func_801A7338_vec unk54[4];
    /* 0x94 */ func_801A7338_vec unk94[4];
    /* 0xD4 */ func_801A7338_vec unkD4[4];
    /* 0x114 */ func_801A7338_vec unk114[4];
    /* 0x154 */ func_801A7338_vec unk154[4];
    /* 0x194 */ func_801A7338_vec unk194;
} func_801A7338_globals;

extern func_801A7338_globals *D_801D1468__f6a __asm__("D_801D1468");

void func_801A7338(void) {
    s32 i;

    for (i = 0; i < D_801D1468__f6a->unk1C; i++) {
        D_801D1468__f6a->unk54[i] = D_801D1468__f6a->unk194;
        D_801D1468__f6a->unk94[i] = D_801D1468__f6a->unk194;
        D_801D1468__f6a->unkD4[i] = D_801D1468__f6a->unk194;
        D_801D1468__f6a->unk114[i] = D_801D1468__f6a->unk194;
        D_801D1468__f6a->unk154[i] = D_801D1468__f6a->unk194;
    }
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_801A7444_vec;

typedef struct {
    u8 pad000[0x1C];
    /* 0x1C */ s16 unk1C;
    u8 pad01E[0x36];
    /* 0x54 */ func_801A7444_vec unk54[4];
    /* 0x94 */ func_801A7444_vec unk94[4];
    /* 0xD4 */ func_801A7444_vec unkD4[4];
    /* 0x114 */ func_801A7444_vec unk114[4];
    /* 0x154 */ func_801A7444_vec unk154[4];
    u8 pad194[0x10];
    /* 0x1A4 */ func_801A7444_vec unk1A4;
    u8 pad1B4[0xD4];
    /* 0x288 */ s16 unk288;
    /* 0x28A */ s16 unk28A;
    /* 0x28C */ s16 unk28C;
} func_801A7444_globals;

extern func_801A7444_globals *D_801D1468__trail __asm__("D_801D1468");

void func_801A7444(func_801A7444_globals *arg0) {
    s32 i;

    for (i = 0; i < D_801D1468__trail->unk1C; i++) {
        func_801A7444_globals *g = D_801D1468__trail;
        g->unk1A4.unk0 = arg0->unk288 << 16;
        g->unk1A4.unk4 = arg0->unk28A << 16;
        g->unk1A4.unk8 = arg0->unk28C << 16;
        g->unk154[i] = g->unk1A4;
        g->unk114[i] = g->unk154[i];
        g->unkD4[i] = g->unk114[i];
        g->unk94[i] = g->unkD4[i];
        g->unk54[i] = g->unk94[i];
    }
}

__asm__(".globl func_801A755C\nfunc_801A755C:\n\t.word 0x3C03801D\n\t.word 0x8C621468\n\t.word 0x27BDFFD0\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x1840005F\n\t.word 0x00008021\n\t.word 0x00609821\n\t.word 0x24140002\n\t.L801A7598:\n\t.word 0x8E641468\n\t.word 0x00101080\n\t.word 0x00441021\n\t.word 0x8C430004\n\t.word 0x84840024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x10940006\n\t.word 0x00438821\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A75E4:\n\t.word 0x96220024\n\t.word 0x8E651468\n\t.word 0x00109100\n\t.word 0xA7A20012\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620054\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620058\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C620054\n\t.word 0x8C64005C\n\t.word 0xAC600098\n\t.word 0xAC620094\n\t.word 0xAC64009C\n\t.word 0x84A20024\n\t.word 0x00000000\n\t.word 0x10540005\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A7658:\n\t.word 0x8E641468\n\t.word 0x87A20010\n\t.word 0x00921821\n\t.word 0x00021400\n\t.word 0xAC6200D4\n\t.word 0x87A20012\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200D8\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC6200DC\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x10540005\n\t.word 0x02202021\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.L801A76AC:\n\t.word 0x8E651468\n\t.word 0x87A20010\n\t.word 0x00B21821\n\t.word 0x00021400\n\t.word 0xAC620114\n\t.word 0x87A20012\n\t.word 0x8C640054\n\t.word 0x00021400\n\t.word 0xAC620118\n\t.word 0x87A20014\n\t.word 0xAC640154\n\t.word 0x8C64005C\n\t.word 0x00021400\n\t.word 0xAC62011C\n\t.word 0x8622003C\n\t.word 0xAC64015C\n\t.word 0x00021400\n\t.word 0xAC620158\n\t.word 0x84A2001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFA5\n\t.word 0x00000000\n\t.L801A7708:\n\t.word 0x00004021\n\t.word 0x01003021\n\t.word 0x00C03821\n\t.word 0x00C04821\n\t.word 0x3C02801D\n\t.word 0x8C431468\n\t.word 0x00C08021\n\t.word 0x8462001C\n\t.word 0x00000000\n\t.word 0x18400027\n\t.word 0x00C02821\n\t.word 0x00602021\n\t.L801A7738:\n\t.word 0x00091400\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8C860054\n\t.word 0x8C85005C\n\t.word 0x00C03821\n\t.word 0x08069DEA\n\t.word 0x00A04021\n\t.L801A7758:\n\t.word 0x8C830054\n\t.word 0x00000000\n\t.word 0x0067102A\n\t.word 0x10400003\n\t.word 0x00C3102A\n\t.word 0x08069DE0\n\t.word 0x00603821\n\t.L801A7774:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603021\n\t.L801A7780:\n\t.word 0x8C83005C\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400003\n\t.word 0x00A3102A\n\t.word 0x08069DEA\n\t.word 0x00604021\n\t.L801A779C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L801A77A8:\n\t.word 0x25290001\n\t.word 0x3C02801D\n\t.word 0x8C421468\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFDC\n\t.word 0x24840010\n\t.L801A77CC:\n\t.word 0x3C04801D\n\t.word 0x00E61021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x8C841468\n\t.word 0x00021043\n\t.word 0xAC820194\n\t.word 0x01051021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xAC800198\n\t.word 0xAC82019C\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C8 */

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
} func_801A7824_Step;

typedef struct {
    u8 pad000[0x224];
    func_801A7824_Step **sources;
    void **unk228;
    void **targets;
    void **frames;
} func_801A7824_List;

extern func_801A7824_List *D_801D1468__1a7824 __asm__("D_801D1468");

void func_801A7824(void *tables) {
    s32 base = (s32)tables;
    s32 *entry;
    s32 i;

    entry = (s32 *)D_801D1468__1a7824->sources;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)D_801D1468__1a7824->unk228;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)D_801D1468__1a7824->targets;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)D_801D1468__1a7824->frames;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    for (i = 0; i < 16; i++) {
        func_801A7824_Step *step = D_801D1468__1a7824->sources[i];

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

extern u8 D_801D1C6C;

s32 func_801A7AC8(u8 * arg0, void * arg1, u8 * arg2, s32 arg3, s32 arg4, s32 arg5) {
    extern u8* func_801A0B28(void*, void*, s32, u8*);
    extern u8 D_801D1C6C;
    u8* v = func_801A0B28(&D_801D1C6C, arg1, 0x2A4, arg0);
    *(s32*)(v + 0x30) = arg2;
    *(s16*)(v + 0x298) = arg3;
    *(s16*)(v + 0x29C) = arg5;
    *(s16*)(v + 0x29E) = arg4;
}

extern s32 D_801D1460;
extern s32 D_801D1464;
extern s16 D_801D146C;
extern s16 D_801D146E;
extern s16 D_801D1474;
extern s16 D_801D1476;

void func_801A7B38(void) {
    func_801A1638(D_801D1460, 0x10E0);
    func_801A1638(D_801D1464, 0xD200);
    D_801D146C = 0;
    D_801D146E = 0;
    D_801D1474 = 0;
    D_801D1476 = 0;
}

__asm__(".globl func_801A7B8C\nfunc_801A7B8C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E340010\n\t.word 0x8E300030\n\t.word 0x9233002C\n\t.word 0x9622029A\n\t.word 0x26230034\n\t.word 0xA4620022\n\t.word 0x9624029C\n\t.word 0x26020004\n\t.word 0xAC620224\n\t.word 0x26020044\n\t.word 0xAC620228\n\t.word 0x26020084\n\t.word 0xAC62022C\n\t.word 0x260200C4\n\t.word 0xAC620230\n\t.word 0xA4640024\n\t.word 0x8E020000\n\t.word 0x3C12801D\n\t.word 0x14400005\n\t.word 0xAE431468\n\t.word 0x0C069E09\n\t.word 0x02002021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.L801A7C0C:\n\t.word 0x8E431468\n\t.word 0x00000000\n\t.word 0xA473001E\n\t.word 0x9682005A\n\t.word 0x00000000\n\t.word 0xA462001C\n\t.word 0x00021400\n\t.word 0x18400016\n\t.word 0x00002821\n\t.word 0x00A03821\n\t.word 0x00604021\n\t.word 0x01003021\n\t.L801A7C3C:\n\t.word 0x9223002A\n\t.word 0x8E24000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x24A50001\n\t.word 0x00E21021\n\t.word 0x90420000\n\t.word 0x24E70018\n\t.word 0xACC20004\n\t.word 0x8502001C\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFEF\n\t.word 0x24C60004\n\t.L801A7C84:\n\t.word 0x3C10801D\n\t.word 0x8E031468\n\t.word 0x9622029E\n\t.word 0x0C069C71\n\t.word 0xA462001A\n\t.word 0x8E021468\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020004\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C069C3A\n\t.word 0x02202021\n\t.L801A7CB8:\n\t.word 0x0C069D57\n\t.word 0x02202021\n\t.word 0x8E021468\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C069CCE\n\t.word 0x02202021\n\t.L801A7CE0:\n\t.word 0x8E021468\n\t.word 0x00000000\n\t.word 0x84430024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C069D11\n\t.word 0x02202021\n\t.L801A7D00:\n\t.word 0x8E021468\n\t.word 0x3C04800F\n\t.word 0x8443001E\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E031468\n\t.word 0x8845001F\n\t.word 0x9845001C\n\t.word 0x88460023\n\t.word 0x98460020\n\t.word 0xABA50013\n\t.word 0xBBA50010\n\t.word 0xABA60017\n\t.word 0xBBA60014\n\t.word 0x8C630004\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x97A50010\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0x00A22823\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A40012\n\t.word 0x97A2001A\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x00003812\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x97A30014\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA7A50010\n\t.word 0xA7A40012\n\t.word 0xA7A30014\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x8E031468\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

typedef struct {
    u8 pad0[0x14];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s16 unk1A;
    u8 pad1C[4];
    s16 unk20;
} func_801A7E34_arg0;

extern func_801A7E34_arg0 *D_801D1468__801A7E34 __asm__("D_801D1468");
extern u16 D_801D1470;
extern u16 D_801D1472;
extern void func_801A6FAC(void);
extern void func_801A6C3C(void);
extern void func_801A4BB4(void);
extern void func_801A2C68(void);

s32 func_801A7E34__impl(u8 *arg0) __asm__("func_801A7E34");
s32 func_801A7E34__impl(u8 *arg0) {
    func_801A7E34_arg0 *ptr;
    s16 v1;
    u16 a1;
    s16 s1;
    u16 v0;

    s1 = 0;
    D_801D1468__801A7E34 = (func_801A7E34_arg0 *)(arg0 + 0x34);
    ptr = D_801D1468__801A7E34;
    v1 = ptr->unk20;
    a1 = D_801D1468__801A7E34->unk20;
    switch (v1) {
    case 0:
        ptr->unk20 = a1 + 1;
        break;
    case 1:
        func_801A6FAC();
        func_801A6C3C();
        func_801A4BB4();
        func_801A2C68();
        v0 = D_801D1468__801A7E34->unk18 + 1;
        D_801D1468__801A7E34->unk18 = v0;
        if ((s16)v0 >= D_801D1468__801A7E34->unk1A) {
            if (*(s32 *)&D_801D1468__801A7E34->unk14 == 0) {
                D_801D1468__801A7E34->unk20 = D_801D1468__801A7E34->unk20 + 1;
            }
        }
        break;
    case 2:
        s1 = 1;
        break;
    }
    D_801D1470 += D_801D1468__801A7E34->unk14;
    D_801D1472 += D_801D1468__801A7E34->unk16;
    return s1;
}

__asm__(".globl func_801A7F5C\nfunc_801A7F5C:\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x9462003C\n\t.word 0x94630036\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00602021\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x28624001\n\t.word 0x14400003\n\t.word 0x28620400\n\t.word 0x08069FF4\n\t.word 0x24044000\n\t.L801A7FC4:\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0x24040400\n\t.L801A7FD0:\n\t.word 0x3C02801D\n\t.L801A7FD4:\n\t.word 0x00041C00\n\t.word 0x8C421468\n\t.word 0x00031C03\n\t.word 0xAC43021C\n\t.word 0xAC430218\n\t.word 0x03E00008\n\t.word 0xAC430214"); /* 0x94 */

void func_801A7FF0(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_801A7B8C(arg0);
        func_801A7E34(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A804C(u8 *a) {
    extern s32 func_801A7E34(void);
    if (func_801A7E34()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A8094(void) {
}

s32 func_801A809C(u8 *arg0) {
    typedef void (*Fn)(u8 *);
    typedef struct { Fn f0, f1, f2; } FT;
    extern FT D_801A8788__tbl __asm__("D_801A8788");
    extern void func_801A0B00(u8 *);

    FT t = D_801A8788__tbl;
    ((Fn *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0B00(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A813C(u8 *arg0) {
    extern s32 func_801A7AC8(u8 *, void *, u8 *, s32, s32, s32);
    extern s32 func_801A809C(u8 *);
    extern u8 D_801D1F0C[];
    func_801A7AC8(arg0, func_801A809C, D_801D1F0C, 0xC, 0x2D, 1);
    arg0[0x29]++;
}

#include "common.h"

void func_801A8198(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) == 0x29) {
        *(u8 *)(*(u32 *)(arg0 + 0x10) + 0x63) = 0;
        arg0[0x29]++;
    }
}

extern void func_800BFE1C(void *);

void func_801A81CC(EffectEntity *arg0) {
    s32 i;

    if (arg0->unk024 >= 41) {
        for (i = 0; i < arg0->animSet->anims[arg0->unk02A].unk010; i++) {
            func_800BFE1C(&arg0->animSet->anims[arg0->unk02A].parts[i]);
        }
        arg0->flags |= EFFECT_FLAG_STOP;
        arg0->pc++;
    }
}

void func_801A82B0(void) {
}

typedef void (*OpFn4)(u8 *);
typedef struct { OpFn4 f0, f1, f2, f3; } OpTable4;
extern OpTable4 D_801A8794;
extern u8 D_801A87D0[];
extern void func_801A1044(u8 *);
extern void func_800C4764(u8 *, s32, s32);

s32 func_801A82B8(u8 *arg0) {
    OpTable4 t = D_801A8794;

    func_801A0CB4((EffectEntity *)arg0);
    func_801A1044(arg0);
    ((OpFn4 *)&t)[arg0[0x29]](arg0);
    if (*(s16 *)(arg0 + 0x24) == 0) {
        func_800C4764(D_801A87D0, 0, 0x80);
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0B00(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A8394(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A83A8(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A83BC\nfunc_801A83BC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x3C04801D\n\t.word 0x8C82145C\n\t.word 0x3C03801D\n\t.word 0xAC621460\n\t.word 0x244210E0\n\t.word 0x3C03801D\n\t.word 0xAC621464\n\t.word 0x3403D200\n\t.word 0xAC82145C\n\t.word 0x00431021\n\t.word 0x0C069ECE\n\t.word 0xAC82145C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A8418:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801D1EDC__b3alias[] __asm__("D_801D1EDC");
extern void func_801A82B8__b3alias(void) __asm__("func_801A82B8");
extern s32 func_801A0B28__b3alias(u8 *, void *, s32, u8 *) __asm__("func_801A0B28");

void func_801A842C(u8 *arg0) {
    arg0[0x63] = 1;
    func_801A0B28__b3alias(D_801D1EDC__b3alias, func_801A82B8__b3alias, 0x58, arg0);
    arg0[0x29]++;
}


static void func_801A8484(EffectEntity *entity) {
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

void func_801A84E4(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801A84F8(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A8520(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A8534(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801A8548(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A8564(void) {
}

__asm__(".globl func_801A856C\nfunc_801A856C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x244687A4\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801A858C:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801D\n\t.word 0xAC441458\n\t.word 0x9602005C\n\t.word 0x3C03801D\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC641454\n\t.word 0x3C02801D\n\t.word 0x8C431C84\n\t.word 0x3C02801D\n\t.word 0xAC431C7C\n\t.word 0x3C02801D\n\t.word 0x8C431C8C\n\t.word 0x0806A19E\n\t.word 0x3C02801D\n\t.L801A865C:\n\t.word 0x3C02801D\n\t.word 0x8C431C88\n\t.word 0x3C02801D\n\t.word 0xAC431C7C\n\t.word 0x3C02801D\n\t.word 0x8C431C90\n\t.word 0x3C02801D\n\t.L801A8678:\n\t.word 0xAC431C80\n\t.word 0x0C06839E\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801D\n\t.word 0x24841EDC\n\t.word 0x3C02801D\n\t.word 0xA4401470\n\t.word 0x3C02801D\n\t.word 0xA600005E\n\t.word 0x0C02CADA\n\t.word 0xA4401472\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24841C6C\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0682C0\n\t.word 0x02002021\n\t.word 0x0806A1CC\n\t.word 0x24020002\n\t.L801A872C:\n\t.word 0x00001021\n\t.L801A8730:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */
