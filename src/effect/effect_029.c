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


s32 func_801A1670(s32 arg0, s32 arg1) {
    s32 diff;
    s32 rem;
    s32 res;

    if (arg0 == arg1) {
        return arg0;
    }
    diff = arg1 - arg0;
    rem = rand() % diff;
    res = rem;
    if (diff >= 0) {
        res = rem + arg0;
    } else {
        res = arg0 - rem;
    }
    return res;
}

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

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EffectPrimUV uv0;
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ EffectPrimUV uv1;
    /* 0x1C */ u32 rgb2;
    /* 0x20 */ u16 x2;
    /* 0x22 */ u16 y2;
    /* 0x24 */ EffectPrimUV uv2;
    /* 0x28 */ u32 rgb3;
    /* 0x2C */ u16 x3;
    /* 0x2E */ u16 y3;
    /* 0x30 */ EffectPrimUV uv3;
} func_801A24C8_Prim; /* 0x34 */

s32 func_801A24C8(EffectPrimBuild *s, u32 *ot, s32 otShift, s32 poly) {
    EffectEmitGouraudTexQuad *quad;
    func_801A24C8_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A24C8_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitGouraudTexQuad *)next;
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
    return (s32)prim;
}

#define UVB_SetFarColor(r0, r1, r2) __asm__ volatile ( \
    "sll    $t4, %0, 4;"                              \
    "sll    $t5, %1, 4;"                              \
    "sll    $t6, %2, 4;"                              \
    "ctc2   $t4, $21;"                                \
    "ctc2   $t5, $22;"                                \
    "ctc2   $t6, $23"                                 \
    :                                                 \
    : "r"(r0), "r"(r1), "r"(r2)                       \
    : "$12", "$13", "$14")

extern s32 func_801A24C8(EffectPrimBuild *, u32 *, s32, s32);

s32 func_801A2910(EffectPrimBuild *arg0, u32 *arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(arg0->flags & EFFECT_EMIT_UNK2000)) {
        arg0->verts = (u32 *)((u8 *)arg0->stream + 8);
    }
    arg0->cursor = (s32 *)((u8 *)arg0->stream + *(s32 *)arg0->stream);
    if (!(arg0->flags & EFFECT_EMIT_UNK1000)) {
        arg0->unk018 = 0;
    }
    UVB_SetFarColor(arg0->r, arg0->g, arg0->b);

    v1 = arg0->cursor;
    arg0->cursor = v1 + 3;
    if (v1[3] != 0) {
        arg3 = (s32)func_801A1DDC(arg0, arg1, arg2, (EffectTri *)arg3);
    } else {
        arg0->cursor = v1 + 4;
    }

    v1 = arg0->cursor;
    if (v1[0] != 0) {
        arg3 = (s32)func_801A21C0((func_801A21C0_PrimBuild *)arg0, arg1, arg2,
                                  (func_801A21C0_Tri *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    arg0->cursor = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A24C8(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 3;
    }
    return arg3;
}

#undef UVB_SetFarColor

typedef struct {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 code;
} func_801A2A60_Color;

typedef struct {
    u8 pad000[0xAC];
    MATRIX mtx;
    u8 pad0CC[0x16C - 0xCC];
    func_801A2A60_Color color;
    void *stream;
    u8 pad174[0x19C - 0x174];
    SVECTOR offsets[1];
    u8 pad1A4[0x1CE - 0x1A4];
    s16 unk1CE;
    u8 pad1D0[0x1D8 - 0x1D0];
    u8 copies;
} func_801A2A60_Particle;

typedef struct {
    u8 pad000[0x3A];
    s16 unk03A;
} func_801A2A60_Step;

typedef struct {
    /* 0x00 */ s32 *stream;
    u8 pad004[4];
    /* 0x08 */ func_801A2A60_Color color;
    /* 0x0C */ s32 depth;
    u8 pad010[0x1C - 0x10];
    /* 0x1C */ u32 flags;
    u8 pad020[0x58 - 0x20];
} func_801A2A60_PrimBuild; /* 0x58 */

extern u8 *D_801D1458__packet __asm__("D_801D1458");
typedef struct { u8 pad[0x14]; } func_801A2A60_Tri;
extern func_801A2A60_Tri *effectEmitStream(func_801A2A60_PrimBuild *, u32 *, s32, func_801A2A60_Tri *) __asm__("func_801A2910");

void func_801A2A60(func_801A2A60_Particle *particle, func_801A2A60_Step *step) {
    func_801A2A60_PrimBuild *prim;

    D_801D1458__packet -= sizeof(func_801A2A60_PrimBuild);
    prim = (func_801A2A60_PrimBuild *)D_801D1458__packet;
    prim->stream = particle->stream;
    prim->flags = 0;
    if (step->unk03A == 0) {
        prim->flags = EFFECT_EMIT_TWO_SIDED | EFFECT_EMIT_G_TWO_SIDED;
    }
    if (particle->unk1CE != 0) {
        prim->color = particle->color;
        prim->flags |= EFFECT_EMIT_DEPTH_CUE | EFFECT_EMIT_G_DEPTH_CUE;
        prim->depth = particle->unk1CE;
    }
    if (particle->copies == 1) {
        gte_SetRotMatrix(&particle->mtx);
        gte_SetTransMatrix(&particle->mtx);
        D_801D1C7C = effectEmitStream(prim, D_800FA5E8->ot, 2, (func_801A2A60_Tri *)D_801D1C7C);
    } else {
        s32 i;

        for (i = 0; i < particle->copies; i++) {
            particle->mtx.t[0] = particle->offsets[i].vx;
            particle->mtx.t[1] = particle->offsets[i].vy;
            particle->mtx.t[2] = particle->offsets[i].vz;
            gte_SetRotMatrix(&particle->mtx);
            gte_SetTransMatrix(&particle->mtx);
            D_801D1C7C = effectEmitStream(prim, D_800FA5E8->ot, 2, (func_801A2A60_Tri *)D_801D1C7C);
        }
    }
    D_801D1458__packet += sizeof(func_801A2A60_PrimBuild);
}

extern u8 *D_801D1468__801A2C68 __asm__("D_801D1468");
extern void func_801A2A60__801A2C68(func_801A2A60_Particle *, func_801A2A60_Step *) __asm__("func_801A2A60");

void func_801A2C68(void) {
    u8 *p;
    u8 *item;

    p = *(u8 **)(D_801D1468__801A2C68 + 0x2C);
    if (p != NULL) {
        do {
            if (*(s16 *)(p + 8) == 1) {
                item = *(u8 **)(*(u32 *)(D_801D1468__801A2C68 + 0x224) + *(u8 *)(p + 0x1D6) * 4);
                if ((u8)(*(u8 *)(item + 0x16) - 4) < 2 && *(u32 *)(p + 0x170) != 0) {
                    func_801A2A60__801A2C68((func_801A2A60_Particle *)p, (func_801A2A60_Step *)item);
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


void *func_801A488C(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    BattleSpriteAnim *anim = prim->anim;
    u16 *offsets = anim->offsets;
    u8 *frame;

    prim->frameCount = anim->frameCount;
    /* Frames are byte offsets into the table; each starts with its count. */
    frame = (u8 *)anim + offsets[prim->frame];
    /* A byte cursor bumped past the count word; re-reading it through the
     * field (not frame + 4) is what the codegen wants. */
    prim->sprites = (BattleSprite *)frame;
    prim->spriteCount = *(s32 *)frame;
    prim->sprites = (BattleSprite *)((s32 *)prim->sprites + 1);
    prim->nextOffset = offsets[prim->frame + 1];
    if (prim->spriteCount < 0) {
        prim->spriteCount &= ~BATTLE_SPRITE_COUNT_FLAG;
        prim->flags |= BATTLE_SPRITE_FLAG_ADDITIVE;
    }
    prim->corners[3].vz = 0;
    prim->corners[2].vz = 0;
    prim->corners[1].vz = 0;
    prim->corners[0].vz = 0;
    gte_ReadRotMatrix(&prim->mtx);
    if (prim->flags & BATTLE_SPRITE_FLAG_ROTATE) {
        RotMatrixZ(prim->angle - D_800F02A0, &prim->mtx);
    } else if (!(prim->flags & BATTLE_SPRITE_FLAG_NO_ROLL)) {
        RotMatrixZ(-D_800F02A0, &prim->mtx);
    }
    if (prim->flags & BATTLE_SPRITE_FLAG_SCALE) {
        prim->scale.vz = ONE;
        ScaleMatrixL(&prim->mtx, &prim->scale);
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_COLOUR)) {
        /* One word: the reset does not touch the four channels separately. */
        *(u32 *)&prim->colour = BATTLE_SPRITE_COLOUR_DEFAULT;
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT0)) {
        prim->clutRow[0] = anim->clutRow[0];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT1)) {
        prim->clutRow[1] = anim->clutRow[1];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT2)) {
        prim->clutRow[2] = anim->clutRow[2];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT3)) {
        prim->clutRow[3] = anim->clutRow[3];
    }
    if (prim->flags & BATTLE_SPRITE_FLAG_UV_INSET) {
        prim->uvInset = 1;
    } else {
        prim->uvInset = 0;
    }
    prim->cos = ONE;
    prim->lastAngle = 0;
    prim->sin = 0;
    prim->otz = -1;
    return func_801A4260(prim, ot, otShift, head);
}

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

typedef struct {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 code;
} func_801A4E5C_PrimColor; /* 0x04 */
typedef struct {
    /* 0x00 */ s32 offsetX;
    /* 0x04 */ s32 offsetY;
    /* 0x08 */ s32 offsetZ;
    /* 0x0C */ u8 pad00C[0x11 - 0xC];
    /* 0x11 */ u8 unk011;
    /* 0x12 */ u8 unk012;
    /* 0x13 */ u8 unk013;
    /* 0x14 */ u8 pad014[0x16 - 0x14];
    /* 0x16 */ u8 mode;
    /* 0x17 */ u8 unk017;
    /* 0x18 */ u8 unk018;
    /* 0x19 */ u8 unk019;
    /* 0x1A */ u8 unk01A;
    /* 0x1B */ u8 unk01B;
    /* 0x1C */ u8 unk01C;
    /* 0x1D */ u8 unk01D;
    /* 0x1E */ u8 kind;
    /* 0x1F */ u8 unk01F;
    /* 0x20 */ u8 unk020;
    /* 0x21 */ u8 unk021;
    /* 0x22 */ u8 unk022;
    /* 0x23 */ u8 pad023[0x25 - 0x23];
    /* 0x25 */ u8 anchor;
    /* 0x26 */ u8 unk026;
    /* 0x27 */ u8 unk027;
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
    /* 0x33 */ u8 unk033;
    /* 0x34 */ u8 unk034;
    /* 0x35 */ u8 midpoint;
    /* 0x36 */ u8 unk036;
    /* 0x37 */ u8 unk037;
    /* 0x038 */ s16 unk038;
    /* 0x03A */ s16 unk03A;
    /* 0x03C */ SVECTOR unk03C;
    /* 0x044 */ SVECTOR unk044;
    /* 0x04C */ s32 unk04C;
    /* 0x050 */ s32 unk050;
    /* 0x054 */ s32 unk054;
    /* 0x058 */ s32 unk058;
    /* 0x05C */ s32 unk05C;
    /* 0x060 */ s32 unk060;
    /* 0x064 */ u16 unk064;
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ VECTOR unk068;
    /* 0x078 */ VECTOR unk078;
    /* 0x088 */ VECTOR unk088;
    /* 0x098 */ VECTOR unk098;
    /* 0x0A8 */ VECTOR unk0A8;
    /* 0x0B8 */ VECTOR unk0B8;
    /* 0x0C8 */ u8 *unk0C8;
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
    /* 0x12C */ u8 *targets;
    /* 0x130 */ u8 *framesA;
    /* 0x134 */ u8 *framesB;
    /* 0x138 */ s16 *weights;
    /* 0x13C */ s16 *unk13C;
    /* 0x140 */ s16 *unk140;
    /* 0x144 */ s16 *unk144;
    /* 0x148 */ SVECTOR unk148;
    /* 0x150 */ SVECTOR unk150;
} func_801A4E5C_Step; /* 0x158 */
typedef struct func_801A4E5C_Emitter {
    /* 0x00 */ struct func_801A4E5C_Particle *prev;
    /* 0x04 */ struct func_801A4E5C_Particle *next;
    /* 0x08 */ u16 unk008;
    /* 0x0A */ u8 pad00A[0x2C - 0xA];
    /* 0x2C */ MATRIX mtx;
    /* 0x4C */ VECTOR pos;
    /* 0x5C */ struct func_801A4E5C_Particle *owner;
    /* 0x60 */ s16 unk060;
    /* 0x62 */ s16 unk062;
    /* 0x64 */ s16 life;
    /* 0x66 */ u8 pad066[0x68 - 0x66];
    /* 0x68 */ u8 kind;
    /* 0x69 */ u8 inUse;
    /* 0x6A */ u8 unk06A;
    /* 0x6B */ u8 unk06B;
} func_801A4E5C_Emitter; /* 0x6C */
typedef struct func_801A4E5C_Particle {
    /* 0x000 */ struct func_801A4E5C_Particle *prev;
    /* 0x004 */ struct func_801A4E5C_Particle *next;
    /* 0x008 */ s16 unk008;
    /* 0x00A */ u8 pad00A[0xC - 0xA];
    /* 0x00C */ MATRIX poses[2];
    /* 0x04C */ u8 pad04C[0x60 - 0x4C];
    /* 0x060 */ u16 unk060;
    /* 0x062 */ s16 unk062;
    /* 0x064 */ s16 life;
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ u8 kind;
    /* 0x069 */ u8 unk069;
    /* 0x06A */ u8 unk06A;
    /* 0x06B */ u8 pad06B[0x8C - 0x6B];
    /* 0x08C */ MATRIX orient;
    /* 0x0AC */ MATRIX mtx;
    /* 0x0CC */ SVECTOR angle;
    /* 0x0D4 */ s16 scaleX;
    /* 0x0D6 */ s16 scaleY;
    /* 0x0D8 */ s16 scaleZ;
    /* 0x0DA */ u8 pad0DA[0xDC - 0xDA];
    /* 0x0DC */ VECTOR pos[4];
    /* 0x11C */ VECTOR lastPos;
    /* 0x12C */ VECTOR offset[4];
    /* 0x16C */ func_801A4E5C_PrimColor color;
    /* 0x170 */ void *stream;
    /* 0x174 */ s32 spin[4];
    /* 0x184 */ s32 spinRate[4];
    /* 0x194 */ SVECTOR angleBase;
    /* 0x19C */ SVECTOR offsets[1];
    /* 0x1A4 */ u8 pad1A4[0x1BC - 0x1A4];
    /* 0x1BC */ struct func_801A4E5C_Emitter *owner;
    /* 0x1C0 */ u8 pad1C0[0x1C8 - 0x1C0];
    /* 0x1C8 */ s16 unk1C8;
    /* 0x1CA */ s16 unk1CA;
    /* 0x1CC */ s16 unk1CC;
    /* 0x1CE */ s16 unk1CE;
    /* 0x1D0 */ u8 unk1D0;
    /* 0x1D1 */ u8 unk1D1;
    /* 0x1D2 */ u8 unk1D2;
    /* 0x1D3 */ u8 unk1D3;
    /* 0x1D4 */ u8 unk1D4;
    /* 0x1D5 */ u8 unk1D5;
    /* 0x1D6 */ u8 unk1D6;
    /* 0x1D7 */ u8 inUse;
    /* 0x1D8 */ u8 copies;
    /* 0x1D9 */ u8 unk1D9;
    /* 0x1DA */ s16 unk1DA;
    /* 0x1DC */ s32 unk1DC;
    /* 0x1E0 */ VECTOR vel[4];
    /* 0x220 */ VECTOR accel[4];
    /* 0x260 */ VECTOR jerk[4];
} func_801A4E5C_Particle; /* 0x2A0 */
typedef struct func_801A4E5C_PointSet {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 count;
    /* 0x08 */ SVECTOR points[1];
} func_801A4E5C_PointSet;
typedef struct {
    /* 0x000 */ s32 ready;
    /* 0x004 */ func_801A4E5C_Step *sources[16];
    /* 0x044 */ void *unk044[16];
    /* 0x084 */ func_801A4E5C_PointSet *targets[16];
    /* 0x0C4 */ func_801A4E5C_PointSet *frames[16];
} func_801A4E5C_PoseTables; /* 0x104 */
typedef struct {
    /* 0x000 */ s32 spread;
    /* 0x004 */ s32 parts[4];
    /* 0x014 */ u16 count;
    /* 0x016 */ u16 live;
    /* 0x018 */ s16 age;
    /* 0x01A */ s16 span;
    /* 0x01C */ s16 strandLen;
    /* 0x01E */ s16 slot;
    /* 0x020 */ s16 phase;
    /* 0x022 */ u16 held;
    /* 0x024 */ s16 unk024;
    /* 0x026 */ u8 pad026[0x2C - 0x26];
    /* 0x02C */ func_801A4E5C_Particle *head;
    /* 0x030 */ func_801A4E5C_Particle *tail;
    /* 0x034 */ u8 pad034[0x54 - 0x34];
    /* 0x054 */ VECTOR strands[5][4];
    /* 0x194 */ VECTOR strandSeed;
    /* 0x1A4 */ VECTOR strandHead;
    /* 0x1B4 */ VECTOR trail[6];
    /* 0x214 */ s32 unk214;
    /* 0x218 */ s32 unk218;
    /* 0x21C */ s32 unk21C;
    /* 0x220 */ u8 pad220[0x224 - 0x220];
    /* 0x224 */ func_801A4E5C_Step **sources;
    /* 0x228 */ void **unk228;
    /* 0x22C */ struct func_801A4E5C_PointSet **targets;
    /* 0x230 */ struct func_801A4E5C_PointSet **frames;
} func_801A4E5C_DrawList; /* 0x234 */

extern u8 *D_801D1458__spawn __asm__("D_801D1458");
extern func_801A4E5C_DrawList *D_801D1468__spawn __asm__("D_801D1468");
extern void *effectParticleAlloc(u8 *, u8) __asm__("func_801A3F5C");
extern void func_801A6EF8(u8 *, u8 *);

typedef struct {
    /* 0x00 */ MATRIX m;
    /* 0x20 */ SVECTOR dir;
    /* 0x28 */ SVECTOR angle;
    /* 0x30 */ SVECTOR spin;
    /* 0x38 */ VECTOR vel;
    /* 0x48 */ s16 speedX;
    /* 0x4A */ s16 speedY;
    /* 0x4C */ s16 speedZ;
    /* 0x4E */ s16 frame;
} func_801A4E5C_Scratch; /* 0x50 */

void func_801A4E5C(func_801A4E5C_Emitter *emitter, func_801A4E5C_Step *step, s32 copies) {
    func_801A4E5C_Scratch *s;
    func_801A4E5C_Particle *particle;
    s32 i;

    D_801D1458__spawn -= sizeof(func_801A4E5C_Scratch);
    s = (func_801A4E5C_Scratch *)D_801D1458__spawn;
    particle = (func_801A4E5C_Particle *)effectParticleAlloc((u8 *)emitter, emitter->unk06A);
    particle->copies = copies;
    s->frame = emitter->unk060;
    if (step->mode < 3) {
        particle->stream = D_801D1468__spawn->unk228[emitter->unk06A];
        particle->unk1D1 = func_801A4248((UnkStruct8 *)particle->stream);
        if (step->mode == 2) {
            particle->unk1D3 = step->unk017;
            particle->unk1D4 = step->unk018;
            particle->unk1D5 = func_801A1670(step->unk019, step->unk01A);
        }
    }
    particle->unk1DA = step->unk064;
    for (i = 0; i < copies; i++) {
        particle->pos[i] = emitter->pos;
        if (step->unk022 == 0) {
            particle->offset[i] = emitter->pos;
        }
        if (step->unk034 == 1) {
            s->angle.vx = rand() & 0xFFF;
            s->angle.vy = rand() & 0xFFF;
            s->angle.vz = rand() & 0xFFF;
            func_801A05F0((u16 *)&s->m);
            if (s->angle.vz != 0) {
                func_801A0944(&s->m, s->angle.vz);
            }
            if (s->angle.vx != 0) {
                func_801A0628(&s->m, s->angle.vx);
            }
            if (s->angle.vy != 0) {
                func_801A07B8(&s->m, s->angle.vy);
            }
            if (step->unk033 == 0) {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
                if (s->speedX != 0) {
                    s->speedX = rand() % s->speedX;
                }
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                if (s->speedZ != 0) {
                    s->speedZ = rand() % s->speedZ;
                }
            } else {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
            }
            s->dir.vx = 0;
            s->dir.vy = -0x1000;
            s->dir.vz = 0;
            gte_SetRotMatrix(&s->m);
            gte_ldv0(&s->dir);
            gte_mvmva(1, 0, 0, 3, 0);
            gte_stsv(&s->dir);
            s->vel.vx = s->dir.vx * s->speedX << 4;
            s->vel.vy = s->dir.vy * s->speedY << 4;
            s->vel.vz = s->dir.vz * s->speedZ << 4;
            particle->offset[i].vx += s->vel.vx;
            particle->offset[i].vy += s->vel.vy;
            particle->offset[i].vz += s->vel.vz;
        } else if (step->unk034 == 2) {
            s->angle.vx = rand() & 0xFFF;
            s->angle.vy = 0;
            s->angle.vz = 0x400;
            func_801A05F0((u16 *)&s->m);
            if (s->angle.vz != 0) {
                func_801A0944(&s->m, s->angle.vz);
            }
            if (s->angle.vx != 0) {
                func_801A0628(&s->m, s->angle.vx);
            }
            if (s->angle.vy != 0) {
                func_801A07B8(&s->m, s->angle.vy);
            }
            if (step->unk033 == 0) {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
                if (s->speedX != 0) {
                    s->speedX = rand() % s->speedX;
                }
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                if (s->speedZ != 0) {
                    s->speedZ = rand() % s->speedZ;
                }
            } else if (step->unk033 != 1) {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
                if (s->speedX != 0) {
                    s->speedX = rand() % s->speedX;
                }
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                if (s->speedZ != 0) {
                    s->speedZ = rand() % s->speedZ;
                }
            } else {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                s->speedZ = step->unk0D4[s->frame];
            }
            if (rand() & 1) {
                s32 speed = s->speedY;

                s->speedY = -speed;
            }
            s->dir.vx = 0;
            s->dir.vy = -0x1000;
            s->dir.vz = 0;
            gte_SetRotMatrix(&s->m);
            gte_ldv0(&s->dir);
            gte_mvmva(1, 0, 0, 3, 0);
            gte_stsv(&s->dir);
            s->vel.vx = s->dir.vx * s->speedX << 4;
            s->vel.vy = s->speedY << 16;
            s->vel.vz = s->dir.vz * s->speedZ << 4;
            particle->offset[i].vx += s->vel.vx;
            particle->offset[i].vy += s->vel.vy;
            particle->offset[i].vz += s->vel.vz;
        }
        switch (step->unk021) {
        case 0:
            func_801A1A78((s16 *)&s->spin, (s16 *)&step->unk03C, (s16 *)&step->unk044);
            break;
        case 1:
            s->spin = s->angle;
            break;
        }
        func_801A05F0((u16 *)&particle->poses[i]);
        if (s->spin.vz != 0) {
            func_801A0944(&particle->poses[i], s->spin.vz);
        }
        if (s->spin.vx != 0) {
            func_801A0628(&particle->poses[i], s->spin.vx);
        }
        if (s->spin.vy != 0) {
            func_801A07B8(&particle->poses[i], s->spin.vy);
        }
        gte_MulMatrix0(&emitter->mtx, &particle->poses[i], &particle->poses[i]);
        if (step->unk027 == 0) {
            particle->spin[i] = func_801A16F4(step->unk04C, step->unk050);
            particle->spinRate[i] = func_801A16F4(step->unk054, step->unk058);
        }
    }
    func_801A1A78((s16 *)&particle->angleBase, (s16 *)&step->unk148, (s16 *)&step->unk150);
    if (step->kind == 1 || step->kind == 2) {
        particle->unk1C8 = func_801A1670(step->unk01F, step->unk020);
    }
    if (step->unk027 == 0) {
        particle->unk1DC = func_801A16F4(step->unk05C, step->unk060);
        for (i = 0; i < copies; i++) {
            func_801A1798((s32 *)&particle->vel[i], &step->unk068, &step->unk078);
            func_801A1798((s32 *)&particle->accel[i], &step->unk088, &step->unk098);
            func_801A1798((s32 *)&particle->jerk[i], &step->unk0A8, &step->unk0B8);
        }
    }
    func_801A6EF8((u8 *)particle, (u8 *)step);
    D_801D1458__spawn += sizeof(func_801A4E5C_Scratch);
}

extern void *D_801D1468__l4 __asm__("D_801D1468");
extern void func_801A4E5C(func_801A4E5C_Emitter *, func_801A4E5C_Step *, s32);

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
                func_801A4E5C((func_801A4E5C_Emitter *)arg0, (func_801A4E5C_Step *)s1, *(u8 *)(s1 + 0x36));
            }
            if (rem > 0) {
                func_801A4E5C((func_801A4E5C_Emitter *)arg0, (func_801A4E5C_Step *)s1, rem);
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

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 pad13[0x1C - 0x13];
    u8 unk1C;
} func_801A6CC4_Step;

typedef struct {
    s32 x, y, z, w;
} func_801A6CC4_Vec;

typedef struct {
    u8 pad00[0x1E];
    s16 unk1E;
    u8 pad20[0x34];
    func_801A6CC4_Vec unk54[4];
    u8 pad94[0x130];
    func_801A6CC4_Vec unk1C4;
    u8 pad1D4[0x50];
    func_801A6CC4_Step **sources;
} func_801A6CC4_Bank;

typedef struct {
    u8 pad00[0x8C];
    MATRIX orient;
} func_801A6CC4_Particle;

typedef struct {
    u8 pad00[0x2C];
    MATRIX mtx;
    u8 pad4C[0x10];
    func_801A6CC4_Particle *owner;
    u8 pad60[4];
    u16 unk64;
    u8 pad66[2];
    u8 unk68;
    u8 pad69;
    u8 unk6A;
    u8 unk6B;
} func_801A6CC4_Emitter;

extern func_801A6CC4_Bank *D_801D1468__init __asm__("D_801D1468");

void func_801A6CC4(u8 *arg) {
    func_801A6CC4_Emitter *arg0 = (func_801A6CC4_Emitter *)arg;
    func_801A6CC4_Particle *owner = arg0->owner;
    func_801A6CC4_Step *step = D_801D1468__init->sources[arg0->unk6A];
    s32 angle;

    arg0->unk68 = step->unk11;
    switch (step->unk1C) {
    case 0:
        func_801A05F0(&arg0->mtx);
        break;
    case 1:
        func_801A05F0(&arg0->mtx);
        angle = ratan2(D_801D1468__init->unk1C4.x - D_801D1468__init->unk54[arg0->unk6B].x,
                       D_801D1468__init->unk1C4.z - D_801D1468__init->unk54[arg0->unk6B].z);
        if (angle != 0) {
            func_801A07B8(&arg0->mtx, angle);
        }
        break;
    case 2:
        func_801A05F0(&arg0->mtx);
        angle = ratan2(D_801D1468__init->unk54[arg0->unk6B].x - D_801D1468__init->unk1C4.x,
                       D_801D1468__init->unk54[arg0->unk6B].z - D_801D1468__init->unk1C4.z);
        if (angle != 0) {
            func_801A07B8(&arg0->mtx, angle);
        }
        break;
    case 3:
        arg0->mtx = owner->orient;
        break;
    case 4:
        func_801A05F0(&arg0->mtx);
        angle = D_800EF2D0[D_801D1468__init->unk1E].facing;
        if (angle != 0) {
            func_801A07B8(&arg0->mtx, angle);
        }
        break;
    }
    switch (arg0->unk68) {
    case 0:
        func_801A5A98(arg0);
        break;
    case 1:
        func_801A5D20(arg0);
        break;
    case 2:
    case 3:
        func_801A5F28(arg0);
        break;
    case 4:
        func_801A6138(arg0);
        break;
    }
    arg0->unk64 = step->unk12;
}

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

typedef struct {
    u8 pad000[0x1E];
    s16 slot;
    u8 pad020[0x24 - 0x20];
    s16 unk024;
    u8 pad026[0x1B4 - 0x26];
    VECTOR trail[6];
} func_801A71C4_DrawList; /* 0x234 */

extern func_801A71C4_DrawList *D_801D1468__aim __asm__("D_801D1468");

void func_801A71C4(void) {
    BattleEffectSlot *slot = &D_800EF2D0[D_801D1468__aim->slot];
    SVECTOR pt;

    if (D_801D1468__aim->unk024 != 2) {
        func_800B3960(slot, 0xF1, 0, &pt);
    }
    pt.vy = slot->unk024;
    D_801D1468__aim->trail[1].vx = pt.vx << 16;
    D_801D1468__aim->trail[1].vy = pt.vy << 16;
    D_801D1468__aim->trail[1].vz = pt.vz << 16;
    D_801D1468__aim->trail[2].vx = D_801D1468__aim->trail[1].vx;
    D_801D1468__aim->trail[2].vy = 0;
    D_801D1468__aim->trail[2].vz = D_801D1468__aim->trail[1].vz;
    if (D_801D1468__aim->unk024 != 2) {
        func_800B3960(slot, 0xF1, 0, &pt);
    }
    D_801D1468__aim->trail[3].vx = pt.vx << 16;
    D_801D1468__aim->trail[3].vy = pt.vy << 16;
    D_801D1468__aim->trail[3].vz = pt.vz << 16;
    if (D_801D1468__aim->unk024 != 2) {
        func_800B3960(slot, 0xF0, 0, &pt);
    }
    D_801D1468__aim->trail[4].vx = pt.vx << 16;
    D_801D1468__aim->trail[4].vy = pt.vy << 16;
    D_801D1468__aim->trail[4].vz = pt.vz << 16;
    D_801D1468__aim->trail[5].vx = D_801D1468__aim->trail[1].vx;
    D_801D1468__aim->trail[5].vy = slot->unk03C << 16;
    D_801D1468__aim->trail[5].vz = D_801D1468__aim->trail[1].vz;
}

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
} func_801A755C_List; /* 0x1A4 */

extern func_801A755C_List *D_801D1468__list755C __asm__("D_801D1468");

void func_801A755C(void *script) {
    SVECTOR pt;
    s32 i;
    s16 n;
    s32 minX;
    s32 maxX;
    s32 minZ;
    s32 maxZ;

    for (i = 0; i < D_801D1468__list755C->strandLen; i++) {
        BattleEffectSlot *slot = &D_800EF2D0[D_801D1468__list755C->parts[i]];

        if (D_801D1468__list755C->unk024 != 2) {
            func_800B3960(slot, 0xF1, 0, &pt);
        }
        pt.vy = slot->unk024;
        D_801D1468__list755C->strands[0][i].vx = pt.vx << 16;
        D_801D1468__list755C->strands[0][i].vy = pt.vy << 16;
        D_801D1468__list755C->strands[0][i].vz = pt.vz << 16;
        D_801D1468__list755C->strands[1][i].vx = D_801D1468__list755C->strands[0][i].vx;
        D_801D1468__list755C->strands[1][i].vy = 0;
        D_801D1468__list755C->strands[1][i].vz = D_801D1468__list755C->strands[0][i].vz;
        if (D_801D1468__list755C->unk024 != 2) {
            func_800B3960(slot, 0xF1, 0, &pt);
        }
        D_801D1468__list755C->strands[2][i].vx = pt.vx << 16;
        D_801D1468__list755C->strands[2][i].vy = pt.vy << 16;
        D_801D1468__list755C->strands[2][i].vz = pt.vz << 16;
        if (D_801D1468__list755C->unk024 != 2) {
            func_800B3960(slot, 0xF0, 0, &pt);
        }
        D_801D1468__list755C->strands[3][i].vx = pt.vx << 16;
        D_801D1468__list755C->strands[3][i].vy = pt.vy << 16;
        D_801D1468__list755C->strands[3][i].vz = pt.vz << 16;
        D_801D1468__list755C->strands[4][i].vx = D_801D1468__list755C->strands[0][i].vx;
        D_801D1468__list755C->strands[4][i].vy = slot->unk03C << 16;
        D_801D1468__list755C->strands[4][i].vz = D_801D1468__list755C->strands[0][i].vz;
    }
    maxZ = 0;
    minZ = 0;
    maxX = 0;
    minX = 0;
    n = 0;
    i = 0;

    for (; i < D_801D1468__list755C->strandLen; i++) {
        s32 v;

        if (n == 0) {
            maxX = D_801D1468__list755C->strands[0][i].vx;
            maxZ = D_801D1468__list755C->strands[0][i].vz;
            minX = maxX;
            minZ = maxZ;
        } else {
            v = D_801D1468__list755C->strands[0][i].vx;
            if (v < minX) {
                minX = v;
            } else if (maxX < v) {
                maxX = v;
            }
            v = D_801D1468__list755C->strands[0][i].vz;
            if (v < minZ) {
                minZ = v;
            } else if (maxZ < v) {
                maxZ = v;
            }
        }
        n++;
    }
    D_801D1468__list755C->strandSeed.vx = (minX + maxX) / 2;
    D_801D1468__list755C->strandSeed.vy = 0;
    D_801D1468__list755C->strandSeed.vz = (minZ + maxZ) / 2;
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

typedef struct {
    u8 pad000[0x0C];
    EffectAnimSet *animSet;
    EffectModel *model;
    u8 pad014[0x2A - 0x14];
    u8 anim;
    u8 pad02B;
    u8 slot;
    u8 pad02D[0x30 - 0x2D];
    func_801A4E5C_PoseTables *tables;
    func_801A4E5C_DrawList list;
    u8 pad268[0x29A - 0x268];
    u16 unk29A;
    s16 unk29C;
    s16 unk29E;
} func_801A7B8C_Script; /* 0x2A0 */

extern func_801A4E5C_DrawList *D_801D1468__start __asm__("D_801D1468");

void func_801A7B8C(func_801A7B8C_Script *script) {
    EffectModel *model = script->model;
    func_801A4E5C_PoseTables *tables = script->tables;
    s32 slot = script->slot;
    func_801A4E5C_DrawList *list = &script->list;
    SVECTOR from;
    SVECTOR to;
    s32 i;

    list->held = script->unk29A;
    list->unk024 = script->unk29C;
    list->sources = tables->sources;
    list->unk228 = tables->unk044;
    list->targets = tables->targets;
    list->frames = tables->frames;
    D_801D1468__start = list;
    if (tables->ready == 0) {
        func_801A7824(tables);
        tables->ready = 1;
    }
    D_801D1468__start->slot = slot;
    D_801D1468__start->strandLen = model->unk05A;
    for (i = 0; i < D_801D1468__start->strandLen; i++) {
        D_801D1468__start->parts[i] =
            script->animSet->anims[script->anim].parts[i].unk000;
    }
    D_801D1468__start->span = script->unk29E;
    func_801A71C4();
    if (D_801D1468__start->unk024 == 4) {
        func_801A70E8((func_801A70E8_arg0 *)script);
    }
    func_801A755C(script);
    if (D_801D1468__start->unk024 == 1) {
        ((void (*)(void *))func_801A7338)(script);
    }
    if (D_801D1468__start->unk024 == 3) {
        func_801A7444((func_801A7444_globals *)script);
    }
    from = D_800EF2D0[D_801D1468__start->slot].pos;
    to = D_800EF2D0[D_801D1468__start->parts[0]].pos;
    from.vx -= to.vx;
    from.vy -= to.vy;
    from.vz -= to.vz;
    D_801D1468__start->spread =
        SquareRoot0(from.vx * from.vx + from.vy * from.vy + from.vz * from.vz);
}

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

typedef struct {
    u8 pad000[0x214];
    s32 unk214;
    s32 unk218;
    s32 unk21C;
} func_801A7F5C_DrawList; /* 0x220 */

extern func_801A7F5C_DrawList *D_801D1468__pose7F5C __asm__("D_801D1468");

void func_801A7F5C(s16 arg0) {
    BattleEffectSlot *slot = &D_800EF2D0[arg0];
    s16 diff = slot->unk03C - slot->unk036;
    s16 v = diff * 3;
    s16 out = v;

    if (v > 0x4000) {
        out = 0x4000;
    } else if (v < 0x400) {
        out = 0x400;
    }
    D_801D1468__pose7F5C->unk21C = out;
    D_801D1468__pose7F5C->unk218 = out;
    D_801D1468__pose7F5C->unk214 = out;
}

void func_801A7FF0(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_801A7B8C((func_801A7B8C_Script *)arg0);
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
