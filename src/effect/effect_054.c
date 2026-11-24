/**
 * @file effect_054.c
 * @brief Everyone's Grudge
 */
#include "common.h"
#include "game.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

extern void func_801A5244(u8 *, u8 *);


extern s32 D_801D519C__b54 __asm__("D_801D2FC0");
extern s32 D_801D50CC__b54 __asm__("D_801D2EF0");
extern s32 D_801D45DC__b54 __asm__("D_801D2400");
extern s32 D_801D45E0__b54 __asm__("D_801D2404");
extern u8 D_801AA694__b54 __asm__("D_801A9D30");
extern u8 D_801AB1BC__b54 __asm__("D_801A9DE0");
extern s32 D_801D51AC__b54 __asm__("D_801D2FD0");
extern u8 *D_801D45EC__b54 __asm__("D_801D2410");
extern u8 *D_801D50B4__b54 __asm__("D_801D2ED8");
extern u8 *D_801D50BC__b54 __asm__("D_801D2EE0");
extern u8 *D_801D50B8__b54 __asm__("D_801D2EDC");
extern u8 *D_801D50C0__b54 __asm__("D_801D2EE4");
extern s32 D_801D530C__b54 __asm__("D_801D3130");
extern s32 D_801D509C__b54 __asm__("D_801D2EC0");
extern s32 D_801D48AC__b54 __asm__("D_801D26D0");
extern s32 D_801D487C__b54 __asm__("D_801D26A0");
extern s32 D_801D45FC__b54 __asm__("D_801D2420");
extern void *effectSpawnTask__b54(void *, void *, s32, EffectEntity *) __asm__("func_801A0B44");
extern void func_801A99C4(void);

void *func_801A0000(EffectAnimSet *animSet) {
    u8 *bank0;
    EffectEntity *entity;
    u8 *bank1;
    u8 *frames;

    D_801D45DC__b54 = 0;
    D_801D45E0__b54 = 0;
    func_800B2A00(&D_801D519C__b54, &D_801D50CC__b54, 0x64, 2);
    entity = effectSpawnTask__b54(&D_801D519C__b54, func_801A99C4, 0x64, NULL);
    entity->animSet = animSet;
    entity->unk02C = animSet->anims[entity->unk02A].unk000;
    entity->unk02D =
        entity->animSet->anims[entity->unk02A].parts[entity->unk02B].unk000;
    entity->pc = 0;
    entity->unk05A = animSet->anims->unk010;
    entity->unk058 = animSet->anims->unk011;
    entity->unk02F = entity->unk05A - 1;
    if (entity->unk02F < entity->unk058) {
        entity->unk02F = entity->unk058;
    }
    if (!(animSet->flags & EFFECT_ANIMSET_FLAG_LOADED)) {
        func_800C3BE0(&D_801AA694__b54);
        func_800BB084(&D_801AB1BC__b54);
    }
    D_801D45EC__b54 = &D_801AB1BC__b54;
    bank0 = &D_801AB1BC__b54;
    D_801D50B4__b54 = bank0;
    bank1 = bank0 + 0x8000;
    D_801D50BC__b54 = bank0 + 0x8000;
    D_801D45EC__b54 = bank0 + 0x8000;
    frames = bank1;
    D_801D50B8__b54 = frames;
    frames += 0x8000;
    D_801D45EC__b54 = frames;
    D_801D50C0__b54 = frames;
    func_800B2A00(&D_801D530C__b54, &D_801D51AC__b54, 0x58, 4);
    func_800B2A00(&D_801D509C__b54, &D_801D48AC__b54, 0x2A4, 3);
    func_800B2A00(&D_801D487C__b54, &D_801D45FC__b54, 0x40, 0xA);
    return &D_801D519C__b54;
}

extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);
extern void *D_801D2ED0;
extern u8 D_801D3140[];
extern s32 D_801D3154;
extern s32 D_801D3158;
extern s32 D_801D315C;

void func_801A01F0(void) {
    D_801D3140[0] = getMenuString(11)[1];
    D_801D3140[1] = getMenuString(11)[2];
    D_801D3140[2] = getMenuString(11)[3];
    D_801D3140[3] = getMenuString(11)[4];
    D_801D3140[4] = getMenuString(11)[5];
    D_801D3140[5] = getMenuString(11)[6];
    D_801D3140[6] = getMenuString(11)[7];
    D_801D3140[7] = getMenuString(11)[8];
    D_801D3140[8] = getMenuString(11)[9];
    D_801D3140[9] = getMenuString(11)[10];
    D_801D3140[10] = getMenuString(11)[11];
    D_801D3140[11] = getMenuString(11)[12];
    D_801D3140[12] = getMenuString(11)[13];
    D_801D3140[13] = getMenuString(11)[14];
    D_801D3140[14] = getMenuString(11)[15];
    D_801D3140[15] = getMenuString(11)[16];
    D_801D3140[16] = 0;
    D_801D3154 = 10;
    D_801D3158 = 20;
    D_801D315C = 3;
}

void func_801A0340(u32 arg0) {
    u32 *ot = D_800FA5E8->frontOT;
    u8 text[9];
    s32 i;

    for (i = 7; i >= 0; i--) {
        text[i] = D_801D3140[arg0 & 0xF];
        arg0 >>= 4;
    }
    text[8] = 0;
    D_801D2ED0 = func_8002C56C(ot, D_801D2ED0, D_801D3154, D_801D3158, text, D_801D315C);
    D_801D3154 += 0x48;
}

void func_801A03EC(void) {
    D_801D3154 = 0xA;
    D_801D3158 += 0xA;
}

void func_801A040C(void) {
}

void func_801A0414(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = D_801D2ED0;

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
    D_801D2ED0 = poly;
}

void func_801A0510(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = D_801D2ED0;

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
    D_801D2ED0 = poly;
}

void func_801A060C(u16 *arg0) {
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

void func_801A0644(MATRIX *m, s32 angle) {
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

void func_801A07D4(MATRIX *m, s32 angle) {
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

void func_801A0960(MATRIX *m, s32 angle) {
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

s32 func_801A0AEC(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

void func_801A0B1C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

extern void *func_800B2A84(void *, s32);
extern void *func_801A0B44__clone(void *, void *, s32, EffectEntity *) __asm__("func_801A0B44");

void *func_801A0B44__clone(void *pool, void *task, s32 stride,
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

void func_801A0CD0(EffectEntity *entity) {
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

void func_801A0E04(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A0E34(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0E64(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A0E94(EffectEntity *entity) {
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

void func_801A0FD0(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A1000(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A1030(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A1060(u8 * arg0) {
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

void func_801A12AC(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A12FC(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 a = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 b = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);
    s16 c = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);

    if (a > b) {
        if (a > c) {
            return a / 2;
        }
        return c / 2;
    }
    if (b > c) {
        return b / 2;
    }
    return c / 2;
}


s16 func_801A13A0(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

s32 func_801A13D0(u8 *a0) {
    u8 *p = *(u8 **)(a0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);
    if (d1 > d2) { return d1 / 2; }
    return d2 / 2;
}

s16 func_801A1428(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
}

s16 func_801A144C(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
}

s16 func_801A1494(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A14DC(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A1594(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A15E8(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A1654(s32 *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < arg1 / 4; i++) {
        *arg0++ = 0;
    }
}

s32 func_801A168C(s32 arg0, s32 arg1) {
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

s32 func_801A1710(s32 arg0, s32 arg1) {
    s32 var_s1;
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


void func_801A17B4(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A1710(arg1[0], arg2[0]);
    arg0[1] = func_801A1710(arg1[1], arg2[1]);
    arg0[2] = func_801A1710(arg1[2], arg2[2]);
}

void func_801A182C(s32 *arg0, MATRIX *m) {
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
    func_801A060C((u16 *)m);
    if (rot[2]) {
        func_801A0960(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0644(m, rot[0]);
    }
    if (rot[1]) {
        func_801A07D4(m, rot[1]);
    }
}

__asm__(".globl func_801A18F8\nfunc_801A18F8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x000517C2\n\t.word 0x00451021\n\t.word 0x00021043\n\t.word 0x00022023\n\t.word 0xAFBF0014\n\t.word 0x0C0685C4\n\t.word 0x00402821\n\t.word 0x00501821\n\t.word 0x0460000E\n\t.word 0x3C020FFF\n\t.word 0x3442FFFF\n\t.word 0x0043102A\n\t.word 0x1040000F\n\t.word 0x3C05F000\n\t.word 0x3C040FFF\n\t.word 0x3484FFFF\n\t.word 0x00651821\n\t.L801A1948:\n\t.word 0x0083102A\n\t.word 0x1440FFFE\n\t.word 0x00651821\n\t.word 0x00651823\n\t.word 0x0806865E\n\t.word 0x00601021\n\t.L801A1960:\n\t.word 0x3C021000\n\t.word 0x00621821\n\t.L801A1968:\n\t.word 0x1860FFFF\n\t.word 0x00621821\n\t.word 0x00621823\n\t.L801A1974:\n\t.word 0x00601021\n\t.L801A1978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_801A198C(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A18F8(arg1[0], arg2[0]);
    arg0[1] = func_801A18F8(arg1[1], arg2[1]);
    arg0[2] = func_801A18F8(arg1[2], arg2[2]);
}

extern s32 func_801A168C(s32, s32);

s32 func_801A1A04(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A168C(-half, half) + (s16)arg0;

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

void func_801A1A94(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A1A04(arg1[0], arg2[0]);
    arg0[1] = func_801A1A04(arg1[1], arg2[1]);
    arg0[2] = func_801A1A04(arg1[2], arg2[2]);
}

void func_801A1B0C(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_801A1B3C(s32 arg0, s32 *arg1) {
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

void func_801A1B98(s32 arg0, s32 *arg1) {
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
} func_801A1C64_Particle;

typedef struct {
    u8 pad000[0x12C];
    u8 *targets;
    u8 *framesA;
    u8 *framesB;
    s16 *weights;
} func_801A1C64_Step;

typedef struct {
    s32 unk000;
    s32 count;
    SVECTOR points[1];
} func_801A1C64_PointSet;

typedef struct {
    u8 pad000[0x22C];
    func_801A1C64_PointSet **targets;
    func_801A1C64_PointSet **frames;
} func_801A1C64_DrawList;

extern func_801A1C64_DrawList *D_801D26B8__1c64 __asm__("D_801D26B8");

void func_801A1C64(func_801A1C64_Particle *particle, func_801A1C64_Step *step) {
    u8 *dstId = &step->targets[particle->idx];
    u8 *srcAId = &step->framesA[particle->idx];
    u8 *srcBId = &step->framesB[particle->idx];
    func_801A1C64_PointSet *target = D_801D26B8__1c64->targets[*dstId];
    func_801A1C64_PointSet *a = D_801D26B8__1c64->frames[*srcAId];
    func_801A1C64_PointSet *b = D_801D26B8__1c64->frames[*srcBId];

    if (a != NULL && b != NULL) {
        s32 *weight = func_800B3698(8);
        SVECTOR *out = target->points;
        SVECTOR *pa = a->points;
        SVECTOR *pb = b->points;
        s32 i;
        s32 t = step->weights[particle->idx];
        s32 n = target->count;

        weight[1] = t;
        weight[0] = ONE - t;
        for (i = 0; i < n; i++) {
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

DEFINE_FLAT_TRI(func_801A1DF8)

DEFINE_FLAT_QUAD(func_801A20C4)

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

TexTriPrim *func_801A23E8(TexTriBuild *s, u32 *ot, s32 otShift, TexTriPrim *poly) {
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

#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80
#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800
#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_X3 0x8
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_Y3 0x80
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_TRI_X | EFFECT_CLIP_X3)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_TRI_Y | EFFECT_CLIP_Y3)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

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
} EffectGouraudTexQuad; /* 0x34 */

typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
    /* 0x18 */ u32 colour1;
    /* 0x1C */ u32 colour2;
    /* 0x20 */ u32 colour3;
} EffectEmitGouraudTexQuad; /* 0x24 */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} EffectTri; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[0x2C - 0x28];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
} EffectPrimBuild; /* 0x58 */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EmitterPrimUV; /* 0x4 */

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EmitterPrimUV uv0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ EmitterPrimUV uv1;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ EmitterPrimUV uv2;
    /* 0x20 */ u16 x3;
    /* 0x22 */ u16 y3;
    /* 0x24 */ EmitterPrimUV uv3;
} EffectTexQuad; /* 0x28 */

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

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u32 rgb1;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ u32 rgb2;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ u32 rgb3;
    /* 0x20 */ u16 x3;
    /* 0x22 */ u16 y3;
} EffectGouraudQuad; /* 0x24 */

typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
    /* 0x14 */ u32 colour3;
} EffectEmitGouraudQuad; /* 0x18 */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ EmitterPrimUV uv0;
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ EmitterPrimUV uv1;
    /* 0x1C */ u32 rgb2;
    /* 0x20 */ u16 x2;
    /* 0x22 */ u16 y2;
    /* 0x24 */ EmitterPrimUV uv2;
} EffectGouraudTexTri; /* 0x28 */

typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u32 idx2uv2;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 colour1;
    /* 0x18 */ u32 colour2;
} EffectEmitGouraudTexTri; /* 0x1C */

EffectTri *func_801A2770(EffectPrimBuild *s, u32 *ot, s32 otShift,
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
typedef struct { u8 r, g, b, code; } W108DPrimColor;
typedef struct {
    u32 tag, rgb;
    u16 x0, y0, x1, y1, x2, y2;
} W108DTri;
typedef struct {
    s32 *stream;
    u32 *verts;
    W108DPrimColor color;
    s32 depth;
    u16 tpage;
    u8 pad012[0x14 - 0x12];
    u16 clut;
    u8 pad016[0x18 - 0x16];
    s32 unk018;
    u32 flags;
    s32 *cursor;
    s32 nclip;
    u8 pad028[0x2C - 0x28];
    s32 otz;
    u32 gteFlag;
    u8 pad034[0x58 - 0x34];
} W108DPrimBuild;
typedef struct {
    u32 tag, rgb0;
    u16 x0, y0;
    u32 rgb1;
    u16 x1, y1;
    u32 rgb2;
    u16 x2, y2;
} EffectGouraudTri;
typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2;
    u8 pad00A[0xC - 0xA];
    u32 colour1, colour2;
} EffectEmitGouraudTri;
#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
extern W108DTri *func_801A2B54__clone(W108DPrimBuild *, u32 *, s32, W108DTri *) __asm__("func_801A2B54");
W108DTri *func_801A2B54__clone(W108DPrimBuild *s, u32 *ot,
                                        s32 otShift, W108DTri *poly) {
    EffectEmitGouraudTri *tri;
    EffectGouraudTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectGouraudTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitGouraudTri *)next;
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
    return (W108DTri *)prim;
}



EffectTri *func_801A2E5C(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitGouraudQuad *quad;
    EffectGouraudQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectGouraudQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (EffectEmitGouraudQuad *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                         &verts[quad->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 8);
            colour = quad->colour0;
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
    return (EffectTri *)prim;
}
EffectTri *func_801A31E4(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitGouraudTexTri *tri;
    EffectGouraudTexTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectGouraudTexTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitGouraudTexTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 9);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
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
    return (EffectTri *)prim;
}

EffectTri *func_801A2770(EffectPrimBuild *s, u32 *ot, s32 otShift, EffectTri *poly);
EffectTri *func_801A2E5C(EffectPrimBuild *s, u32 *ot, s32 otShift, EffectTri *poly);
EffectTri *func_801A31E4(EffectPrimBuild *s, u32 *ot, s32 otShift, EffectTri *poly);

EffectTri *func_801A35A0(EffectPrimBuild *s, u32 *ot, s32 otShift,
                        EffectTri *poly) {
    EffectEmitGouraudTexQuad *quad;
    EffectGouraudTexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    register u32 uvShift asm("$4"); // pinned: $a0 UV shift temp
    register u32 uvAcc asm("$3"); // pinned: $v1 UV accumulator
    s32 reject;
    s32 i;

    i = 0;
    prim = (EffectGouraudTexQuad *)poly;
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
            uvAcc = s->unk018;
            uvShift = uvAcc << 16;
            uvAcc += uvShift;
            uv = quad->uv23 + uvAcc;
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
    return (EffectTri *)prim;
}

EffectTri *func_801A39E8(EffectPrimBuild *prim, u32 *ot, s32 otShift, EffectTri *head) {
    if (!(prim->flags & 0x2000)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    if (!(prim->flags & 0x1000)) {
        prim->unk018 = 0;
    }
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = func_801A1DF8(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A20C4(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A23E8(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2770(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2B54(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2E5C(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A31E4(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A35A0(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40

typedef struct { u8 r, g, b, code; } func_801A3C2C_Color;
typedef struct {
    s32 *stream;
    u32 *verts;
    func_801A3C2C_Color color;
    s32 depth;
    u16 tpage;
    u8 pad012[2];
    u16 clut;
    u8 pad016[2];
    s32 unk018;
    u32 flags;
    s32 *cursor;
    s32 nclip;
    u8 pad028[4];
    s32 otz;
    u32 gteFlag;
    u8 pad034[0x24];
} func_801A3C2C_PrimBuild; /* 0x58 */

extern u8 *D_801D240C__3C2C __asm__("D_801D240C");
extern s32 D_801D2ED0__3C2C __asm__("D_801D2ED0");

typedef struct func_801A3E34_particle {
    u8 pad000[0x4];
    struct func_801A3E34_particle *next;
    s16 unk008;
    u8 pad00A[0xAC - 0xA];
    MATRIX mtx;
    u8 pad0CC[0x16C - 0xCC];
    func_801A3C2C_Color color;
    void *stream;
    u8 pad174[0x19C - 0x174];
    SVECTOR offsets[4];
    u8 pad1BC[0x1CE - 0x1BC];
    s16 unk1CE;
    u8 pad1D0[0x1D6 - 0x1D0];
    u8 idx;
    u8 pad1D7[0x1D8 - 0x1D7];
    u8 copies;
} func_801A3E34_particle;

typedef struct {
    u8 pad000[0x16];
    u8 mode;
    u8 pad017[0x3A - 0x17];
    s16 unk03A;
} func_801A3E34_step;

typedef struct {
    u8 pad000[0x2C];
    func_801A3E34_particle *head;
    u8 pad030[0x224 - 0x30];
    func_801A3E34_step **sources;
} func_801A3E34_list;

extern func_801A3E34_list *D_801D26B8__late __asm__("D_801D26B8");

void func_801A3C2C(func_801A3E34_particle *particle, func_801A3E34_step *step) {
    func_801A3C2C_PrimBuild *prim;

    D_801D240C__3C2C -= sizeof(func_801A3C2C_PrimBuild);
    prim = (func_801A3C2C_PrimBuild *)D_801D240C__3C2C;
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
        D_801D2ED0__3C2C = (s32)func_801A39E8(
            (EffectPrimBuild *)prim, D_800FA5E8->ot, 2, (void *)D_801D2ED0__3C2C);
    } else {
        s32 i;

        for (i = 0; i < particle->copies; i++) {
            particle->mtx.t[0] = particle->offsets[i].vx;
            particle->mtx.t[1] = particle->offsets[i].vy;
            particle->mtx.t[2] = particle->offsets[i].vz;
            gte_SetRotMatrix(&particle->mtx);
            gte_SetTransMatrix(&particle->mtx);
            D_801D2ED0__3C2C = (s32)func_801A39E8(
                (EffectPrimBuild *)prim, D_800FA5E8->ot, 2, (void *)D_801D2ED0__3C2C);
        }
    }
    D_801D240C__3C2C += sizeof(func_801A3C2C_PrimBuild);
}


void func_801A3E34(void) {
    func_801A3E34_particle *particle = D_801D26B8__late->head;

    while (particle != NULL) {
        if (particle->unk008 == 1) {
            func_801A3E34_step *step = D_801D26B8__late->sources[particle->idx];

            if ((u32)(step->mode - 4) < 2 && particle->stream != NULL) {
                func_801A3C2C(particle, step);
            }
        }
        particle = particle->next;
    }
}

/** @brief Advance a particle's angle, drift and pose for the current frame. */
typedef struct {
    /* 0x00 */ u8 pad000[0x2C];
    /* 0x2C */ MATRIX mtx;
    /* 0x4C */ VECTOR pos;
} EffectEmitterStub;

typedef struct EffectParticleStub {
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
    /* 0x1BC */ EffectEmitterStub *owner;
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
} EffectParticleStub; /* 0x2A0 */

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
} EffectPoseStepStub; /* 0x148 */

extern void effectFadeValue__054(s32, s32 *) __asm__("func_801A1B3C");
extern void effectFadeVector__054(s32, VECTOR *) __asm__("func_801A1B98");
extern void effectMatrixIdentity__054(MATRIX *) __asm__("func_801A060C");
extern void effectMatrixRotX__054(MATRIX *, s32) __asm__("func_801A0644");
extern void effectMatrixRotY__054(MATRIX *, s32) __asm__("func_801A07D4");
extern void effectMatrixRotZ__054(MATRIX *, s32) __asm__("func_801A0960");
extern MATRIX *D_801D2408;

void func_801A3EEC(EffectParticleStub *particle, EffectPoseStepStub *step) {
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
                    effectFadeValue__054(particle->unk1DA, &particle->spin[i]);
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
                effectFadeVector__054(particle->unk1DA, &particle->vel[i]);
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
            effectMatrixIdentity__054(&m);
            ApplyMatrixLV(&m, &particle->offset[i], &particle->offset[i]);
        }
        break;
    }
    if (step->unk026 == 1) {
        EffectEmitterStub *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            effectMatrixIdentity__054(&m);
            if (owner != NULL) {
                m = owner->mtx;
            }
            if (particle->angle.vz != 0) {
                effectMatrixRotZ__054(&m, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX__054(&m, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                effectMatrixRotY__054(&m, particle->angle.vy);
            }
            break;
        case 1:
            effectMatrixIdentity__054(&m);
            if (owner != NULL) {
                m = owner->mtx;
            }
            if (particle->angle.vy != 0) {
                effectMatrixRotY__054(&m, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX__054(&m, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                effectMatrixRotZ__054(&m, particle->angle.vz);
            }
            break;
        case 2:
            TransposeMatrix(D_801D2408, &m);
            if (particle->angle.vz != 0) {
                effectMatrixRotZ__054(&m, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX__054(&m, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                effectMatrixRotY__054(&m, particle->angle.vy);
            }
            break;
        case 3:
            TransposeMatrix(D_801D2408, &m);
            if (particle->angle.vy != 0) {
                effectMatrixRotY__054(&m, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX__054(&m, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                effectMatrixRotZ__054(&m, particle->angle.vz);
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
        EffectEmitterStub *owner = particle->owner;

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

typedef struct { u8 pad[0x16]; u8 mode; } func_801A46F4_arg1;
typedef struct { u8 pad[0x1D0]; u8 unk1D0; u8 unk1D1; u8 unk1D2; u8 unk1D3; u8 unk1D4; u8 unk1D5; } func_801A46F4_arg0;

void func_801A46F4__c1(func_801A46F4_arg0 *particle, func_801A46F4_arg1 *step) __asm__("func_801A46F4");
void func_801A46F4__c1(func_801A46F4_arg0 *particle, func_801A46F4_arg1 *step) {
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
    u8 r;
    u8 g;
    u8 b;
    u8 code;
} func_801A47E8_Color;

typedef struct {
    u8 pad000[0x2C];
    MATRIX mtx;
} func_801A47E8_Emitter;

typedef struct {
    u8 pad000[0x8C];
    MATRIX orient;
    MATRIX mtx;
    SVECTOR angle;
    s16 scaleX;
    s16 scaleY;
    s16 scaleZ;
    u8 pad0DA[0xDC - 0xDA];
    VECTOR pos[4];
    u8 pad11C[0x16C - 0x11C];
    func_801A47E8_Color color;
    void *stream;
    u8 pad174[0x19C - 0x174];
    SVECTOR offsets[1];
    u8 pad1A4[0x1BC - 0x1A4];
    func_801A47E8_Emitter *owner;
    u8 pad1C0[0x1CA - 0x1C0];
    s16 unk1CA;
    u8 pad1CC[0x1CE - 0x1CC];
    s16 unk1CE;
    u8 pad1D0[0x1D8 - 0x1D0];
    u8 copies;
} func_801A47E8_Particle;

typedef struct {
    u8 pad000[0x16];
    u8 mode;
    u8 pad017[0x1B - 0x17];
    u8 unk01B;
    u8 pad01C[0x1D - 0x1C];
    u8 unk01D;
    u8 pad01E[0x38 - 0x1E];
    s16 unk038;
    u8 pad03A[0xE4 - 0x3A];
    u16 *unk0E4;
    u16 *unk0E8;
    u16 *unk0EC;
    u8 *unk0F0;
    u8 *unk0F4;
    u8 *unk0F8;
    u16 *unk0FC;
    u8 pad100[0x12C - 0x100];
    u8 *targets;
} func_801A47E8_Step;

typedef struct {
    u8 pad000[0x22C];
    void **targets;
} func_801A47E8_DrawList;

extern func_801A47E8_DrawList *g_effectDrawList__801A7EAC __asm__("D_801D26B8");
extern MATRIX *g_effectStackBase__801A7EAC __asm__("D_801D2408");
extern void effectBlendPointSets(func_801A47E8_Particle *, func_801A47E8_Step *) __asm__("func_801A1C64");
extern void effectMatrixIdentity(MATRIX *) __asm__("func_801A060C");
extern void effectMatrixRotX(MATRIX *, s32) __asm__("func_801A0644");
extern void effectMatrixRotY(MATRIX *, s32) __asm__("func_801A07D4");
extern void effectMatrixRotZ(MATRIX *, s32) __asm__("func_801A0960");
extern s32 effectMatrixHeading(MATRIX *) __asm__("func_801A0AEC");

void func_801A47E8(func_801A47E8_Particle *particle, func_801A47E8_Step *step) {
    VECTOR scale;
    /* The original reserved a second slot here and never read it. */
    VECTOR unused;
    s32 i;

    if (step->mode == 4 || step->mode == 5) {
        u8 *target = &step->targets[particle->unk1CA];

        particle->stream = g_effectDrawList__801A7EAC->targets[*target];
        if (step->mode == 5) {
            /* Called with no arguments: particle and step are already in $a0/$a1. */
            ((void (*)())effectBlendPointSets)();
        }
    }
    switch (step->unk01B) {
    case 0:
        TransposeMatrix(g_effectStackBase__801A7EAC, &particle->orient);
        if (particle->angle.vz != 0) {
            effectMatrixRotZ(&particle->orient, particle->angle.vz);
        }
        break;
    case 3: {
        func_801A47E8_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                effectMatrixIdentity(&particle->orient);
            }
            if (particle->angle.vz != 0) {
                effectMatrixRotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                effectMatrixRotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 1:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                effectMatrixIdentity(&particle->orient);
            }
            if (particle->angle.vy != 0) {
                effectMatrixRotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                effectMatrixRotZ(&particle->orient, particle->angle.vz);
            }
            break;
        case 2:
            TransposeMatrix(g_effectStackBase__801A7EAC, &particle->orient);
            if (particle->angle.vz != 0) {
                effectMatrixRotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                effectMatrixRotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 3:
            TransposeMatrix(g_effectStackBase__801A7EAC, &particle->orient);
            if (particle->angle.vy != 0) {
                effectMatrixRotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                effectMatrixRotZ(&particle->orient, particle->angle.vz);
            }
            break;
        }
        break;
    }
    case 1:
        effectMatrixIdentity(&particle->orient);
        effectMatrixRotX(&particle->orient, 0x400);
        break;
    case 2: {
        s16 angle = effectMatrixHeading(g_effectStackBase__801A7EAC);

        effectMatrixIdentity(&particle->orient);
        if (angle != 0) {
            effectMatrixRotY(&particle->orient, angle);
        }
        break;
    }
    case 4: {
        func_801A47E8_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                effectMatrixIdentity(&particle->orient);
            }
            if (particle->angle.vz != 0) {
                effectMatrixRotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                effectMatrixRotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 1:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                effectMatrixIdentity(&particle->orient);
            }
            if (particle->angle.vy != 0) {
                effectMatrixRotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                effectMatrixRotZ(&particle->orient, particle->angle.vz);
            }
            break;
        case 2:
            TransposeMatrix(g_effectStackBase__801A7EAC, &particle->orient);
            if (particle->angle.vz != 0) {
                effectMatrixRotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                effectMatrixRotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 3:
            TransposeMatrix(g_effectStackBase__801A7EAC, &particle->orient);
            if (particle->angle.vy != 0) {
                effectMatrixRotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                effectMatrixRotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                effectMatrixRotZ(&particle->orient, particle->angle.vz);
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
        gte_MulMatrix0(g_effectStackBase__801A7EAC, &particle->orient, &particle->mtx);
        gte_SetTransMatrix(g_effectStackBase__801A7EAC);
        gte_ldlv0(particle->orient.t);
        gte_rt();
        gte_stlvnl(particle->mtx.t);
        particle->mtx.t[2] += step->unk038;
    } else {
        for (i = 0; i < particle->copies; i++) {
            particle->orient.t[0] = particle->pos[i].vx / 0x10000;
            particle->orient.t[1] = particle->pos[i].vy / 0x10000;
            particle->orient.t[2] = particle->pos[i].vz / 0x10000;
            gte_MulMatrix0(g_effectStackBase__801A7EAC, &particle->orient, &particle->mtx);
            gte_SetTransMatrix(g_effectStackBase__801A7EAC);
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

extern s32 D_801D26B4;
extern void *D_801D26B8__k8 __asm__("D_801D26B8");
extern s16 D_801D26BE;
void func_801A7D74(void *, u16);
void *func_801A5128(void *arg0, s32 arg1) {
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    u8 *p;
    void *result = 0;

    var_s0 = D_801D26BE;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801D26B4);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A1654((s32 *)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801D26B8__k8 + 0x16))++;
            func_801A7D74(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x3b) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x3c) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x3b) {
        var_s0 = 0;
    }
    D_801D26BE = var_s0;
    return result;
}

extern s32 func_801A5EA0(u8 *, s32, s32);
void func_801A5244(u8 *arg0, u8 *arg1) {
    if (arg1[0x30] == 1) {
        func_801A5EA0(arg0, arg1[0x31], *(u8 *)(arg0 + 0x1D9));
    }
}


s32 func_801A527C(u8 *particle, u8 *step) {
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
        func_801A5244(particle, step);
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
    func_801A5244(particle, step);
    return 1;
}


void func_801A5328(u8 *arg0) {
    extern u8 *D_801D26B8;
    extern void func_801A3EEC(EffectParticleStub *, EffectPoseStepStub *);
    extern void func_801A46F4(u8 *, u8 *);
    extern void func_801A47E8__conv(u8 *, u8 *) __asm__("func_801A47E8");
    extern void func_801A7DB0(u8 *);
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801D26B8 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_801A46F4(arg0, step);
        if (func_801A527C(arg0, step) == 0) {
            func_801A3EEC((EffectParticleStub *)arg0, (EffectPoseStepStub *)step);
            func_801A47E8__conv(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801A7DB0(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801D26B8 + 0x16) = *(u16 *)(D_801D26B8 + 0x16) - 1;
        return;
    }
}

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_801A5414(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

#define BATTLE_SPRITE_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define BATTLE_SPRITE_ADDITIVE_MODE (0xE1000000 | (1 << 9) | getTPage(0, 1, 0, 0))
#define BATTLE_SPRITE_UV_MAX 0xFF

void *func_801A542C(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    POLY_FT4 *p = head;
    POLY_FT4 *next;
    BattleSprite *sprite = prim->sprites;
    s32 count = prim->spriteCount;
    s32 i;
    s32 flags;
    s32 value;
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
        gte_SetRotMatrix(&prim->mtx);
        gte_ldclmv(&prim->m.m[0][0]);
        gte_rtir();
        setlen(p, 9);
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

void *func_801A5A58(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    BattleSpriteAnim *anim = prim->anim;
    u16 *offsets = anim->offsets;
    u8 *frame;

    prim->frameCount = anim->frameCount;
    frame = (u8 *)anim + offsets[prim->frame];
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
    return func_801A542C(prim, ot, otShift, head);
}

typedef struct { s32 unk0; u16 unk4; u8 pad[0x1E]; u16 unk24; u8 pad2[0x8E]; } func_801A5CC0_arg0;

void func_801A5CC0(u8 *arg0) {
    extern func_801A5CC0_arg0 *D_alloc_5CC0 __asm__("D_801D240C");
    extern s32 D_out_5CC0 __asm__("D_801D2ED0");
    extern s32 emit_5CC0(void *, void *, s32, s32) __asm__("func_801A5A58");
    func_801A5CC0_arg0 *p;
    func_801A5CC0_arg0 *q;

    p = D_alloc_5CC0;
    q = p - 1;
    D_alloc_5CC0 = q;
    gte_SetRotMatrix((MATRIX *)(arg0 + 0xAC));
    gte_SetTransMatrix((MATRIX *)(arg0 + 0xAC));
    q->unk0 = *(s32 *)(arg0 + 0x170);
    q->unk4 = *(u8 *)(arg0 + 0x1D0);
    q->unk24 = 0;
    D_out_5CC0 = emit_5CC0(q, D_800FA5E8->ot, 2, D_out_5CC0);
    D_alloc_5CC0 = D_alloc_5CC0 + 1;
}

void func_801A5D80(void) {
    extern u8 *D_801D26B8;
    extern void func_801A5CC0__b2(u8 *, u8 *) __asm__("func_801A5CC0");
    u8 *q;
    u8 *p;
    u8 *item;
    u8 *new_var;
    s16 kind;
    s32 i;
    u8 count;

    p = *(u8 **)(D_801D26B8 + 0x2C);
    if (p != NULL) {
        do {
            kind = *(s16 *)(p + 8);
            if (kind == 1) {
                item = *(u8 **)(*(u32 *)(D_801D26B8 + 0x224) + *(u8 *)(p + 0x1D6) * 4);
                q = p;
                if (*(u8 *)(item + 0x16) < 3 && *(u32 *)(p + 0x170) != 0) {
                    count = *(u8 *)(p + 0x1D8);
                    if (count == kind) {
                        func_801A5CC0__b2(q, item);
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
                                    func_801A5CC0__b2(q, item);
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
} func_801A5EA0_slot;

extern s32 D_801D26B0__b11b __asm__("D_801D26B0");
extern void *D_801D26B8__b11b __asm__("D_801D26B8");
extern s16 D_801D26BC__b11b __asm__("D_801D26BC");
extern void func_801A1654__b11b(s32, s32) __asm__("func_801A1654");
extern void func_801A7D74__b11b(void *, s16) __asm__("func_801A7D74");

s32 func_801A5EA0(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    func_801A5EA0_slot *temp_v1;
    func_801A5EA0_slot *var_s1;

    var_s1 = NULL;
    var_s0 = D_801D26BC__b11b;
    var_a1 = 0;
    var_a0 = var_s0 * 0x6C;
    while (var_a1 < 0x1E) {
        temp_v1 = (func_801A5EA0_slot *)((u32)var_a0 + (u32)D_801D26B0__b11b);
        if (temp_v1->unk69 == 0) {
            var_s1 = temp_v1;
            func_801A1654__b11b((s32)temp_v1, 0x6C);
            var_s1->unk69 = 1;
            var_s1->unk6A = arg1;
            var_s1->unk6B = arg2;
            var_s1->unk5C = (s32)arg0;
            *(u16 *)((u8 *)D_801D26B8__b11b + 0x14) = *(u16 *)((u8 *)D_801D26B8__b11b + 0x14) + 1;
            func_801A7D74__b11b(var_s1, 0);
            break;
        }
        var_s0++;
        var_a0 += 0x6C;
        if (var_s0 >= 0x1D) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
    }
    var_s0++;
    if (var_s0 >= 0x1D) {
        var_s0 = 0;
    }
    D_801D26BC__b11b = var_s0;
    return (s32)var_s1;
}


extern u16 *D_801D26B8__1a5fc0 __asm__("D_801D26B8");
extern void func_801A7DB0(u8 *);

void func_801A5FC0(u8 *arg0) {
    u16 temp = *(u16 *)(arg0 + 0x64) - 1;

    *(u16 *)(arg0 + 0x64) = temp;
    if ((s16)temp <= 0) {
        func_801A7DB0(arg0);
        arg0[0x69] = 0;
        D_801D26B8__1a5fc0[0xA]--;
    }
}

__asm__(".globl func_801A6028\nfunc_801A6028:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0x3C03801D\n\t.word 0x8C62240C\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x2442FFB0\n\t.word 0xAC62240C\n\t.word 0x92C5006A\n\t.word 0x0C06944A\n\t.word 0x00408821\n\t.word 0x0040A021\n\t.word 0xA29701D8\n\t.word 0x96C20060\n\t.word 0x00000000\n\t.word 0xA622004E\n\t.word 0x92620016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400019\n\t.word 0x3C02801D\n\t.word 0x8C4326B8\n\t.word 0x92C2006A\n\t.word 0x8C630228\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x0C069505\n\t.word 0xAE840170\n\t.word 0xA28201D1\n\t.word 0x92630016\n\t.word 0x24020002\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x92620017\n\t.word 0x00000000\n\t.word 0xA28201D3\n\t.word 0x92620018\n\t.word 0x00000000\n\t.word 0xA28201D4\n\t.word 0x92640019\n\t.word 0x9265001A\n\t.word 0x0C0685A3\n\t.word 0x00000000\n\t.word 0xA28201D5\n\t.L801A6104:\n\t.word 0x96620064\n\t.word 0x0000A821\n\t.word 0x1AE0022A\n\t.word 0xA68201DA\n\t.word 0x241E0001\n\t.word 0x02809021\n\t.L801A611C:\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE4200DC\n\t.word 0xAE4300E0\n\t.word 0xAE4400E4\n\t.word 0xAE4500E8\n\t.word 0x92620022\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8EC2004C\n\t.word 0x8EC30050\n\t.word 0x8EC40054\n\t.word 0x8EC50058\n\t.word 0xAE42012C\n\t.word 0xAE430130\n\t.word 0xAE440134\n\t.word 0xAE450138\n\t.L801A616C:\n\t.word 0x92630034\n\t.word 0x00000000\n\t.word 0x147E00B7\n\t.word 0x24020002\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA6220028\n\t.word 0x30420FFF\n\t.word 0x0C011F3D\n\t.word 0xA622002A\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0x0C068183\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068258\n\t.word 0x02202021\n\t.L801A61C4:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068191\n\t.word 0x02202021\n\t.L801A61DC:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681F5\n\t.word 0x02202021\n\t.L801A61F4:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6280:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6298:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A62A4:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A62D4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A62EC:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A62F8:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400028\n\t.word 0x2402F000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6328:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6340:\n\t.word 0x00001810\n\t.word 0x080698E8\n\t.word 0xA623004C\n\t.L801A634C:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A63A0:\n\t.word 0x2402F000\n\t.L801A63A4:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230022\n\t.word 0x00002812\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00051100\n\t.word 0xAE220038\n\t.word 0x00041100\n\t.word 0x080699E3\n\t.word 0xAE22003C\n\t.L801A6454:\n\t.word 0x146200DF\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x30420FFF\n\t.word 0xA6220028\n\t.word 0x24020400\n\t.word 0xA620002A\n\t.word 0x0C068183\n\t.word 0xA622002C\n\t.word 0x8625002C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068258\n\t.word 0x02202021\n\t.L801A6498:\n\t.word 0x86250028\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068191\n\t.word 0x02202021\n\t.L801A64B0:\n\t.word 0x8625002A\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C0681F5\n\t.word 0x02202021\n\t.L801A64C8:\n\t.word 0x92620033\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x105E0053\n\t.word 0x00000000\n\t.L801A64E0:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004A\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x10600012\n\t.word 0xA622004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86230048\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A655C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6574:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA6230048\n\t.L801A6580:\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A65B0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A65C8:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A65D4:\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x10400039\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6604:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A661C:\n\t.word 0x00001810\n\t.word 0x080699B1\n\t.word 0xA623004C\n\t.L801A6628:\n\t.word 0x8622004E\n\t.word 0x8E6300CC\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA6220048\n\t.word 0x8622004E\n\t.word 0x8E6300D0\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0xA622004A\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623004A\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6684:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A669C:\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0xA623004A\n\t.L801A66A8:\n\t.word 0x8622004E\n\t.word 0x8E6300D4\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0xA622004C\n\t.L801A66C4:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x2402F000\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA622004A\n\t.word 0x2402F000\n\t.L801A66EC:\n\t.word 0xA6200020\n\t.word 0xA6220022\n\t.word 0xA6200024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26220020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x86230020\n\t.word 0x86220048\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86230024\n\t.word 0x00002012\n\t.word 0x8622004C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8622004A\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22003C\n\t.word 0x00041100\n\t.word 0xAE220038\n\t.L801A678C:\n\t.word 0x00001812\n\t.word 0x00031100\n\t.word 0xAE220040\n\t.word 0x8E42012C\n\t.word 0x8E230038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE42012C\n\t.word 0x8E420130\n\t.word 0x8E23003C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420130\n\t.word 0x8E420134\n\t.word 0x8E230040\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE420134\n\t.L801A67D4:\n\t.word 0x92620021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x26240030\n\t.word 0x105E0008\n\t.word 0x00151140\n\t.word 0x08069A0C\n\t.word 0x2442000C\n\t.L801A67F4:\n\t.word 0x2665003C\n\t.word 0x0C0686A5\n\t.word 0x26660044\n\t.word 0x08069A0B\n\t.word 0x00151140\n\t.L801A6808:\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x8A23002F\n\t.word 0x9A23002C\n\t.word 0xAA220033\n\t.word 0xBA220030\n\t.word 0xAA230037\n\t.word 0xBA230034\n\t.word 0x00151140\n\t.L801A682C:\n\t.word 0x2442000C\n\t.L801A6830:\n\t.word 0x02828021\n\t.word 0x0C068183\n\t.word 0x02002021\n\t.word 0x86250034\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068258\n\t.word 0x02002021\n\t.L801A6854:\n\t.word 0x86250030\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068191\n\t.word 0x02002021\n\t.L801A686C:\n\t.word 0x86250032\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x26C2002C\n\t.word 0x0C0681F5\n\t.word 0x02002021\n\t.word 0x26C2002C\n\t.L801A6888:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0006\n\t.word 0xA60E000C\n\t.word 0x26020002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26020004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x8E64004C\n\t.word 0x8E650050\n\t.word 0x0C0685C4\n\t.word 0x00158080\n\t.word 0x02148021\n\t.word 0xAE020174\n\t.word 0x8E640054\n\t.word 0x8E650058\n\t.word 0x0C0685C4\n\t.word 0x00000000\n\t.word 0xAE020184\n\t.L801A69A8:\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FDDA\n\t.word 0x26520010\n\t.L801A69B8:\n\t.word 0x26840194\n\t.word 0x26650148\n\t.word 0x0C0686A5\n\t.word 0x26660150\n\t.word 0x9262001E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9264001F\n\t.word 0x92650020\n\t.word 0x0C0685A3\n\t.word 0x00000000\n\t.word 0xA68201C8\n\t.L801A69F4:\n\t.word 0x92620027\n\t.word 0x00000000\n\t.word 0x1440001D\n\t.word 0x02802021\n\t.word 0x8E64005C\n\t.word 0x8E650060\n\t.word 0x0C0685C4\n\t.word 0x0000A821\n\t.word 0x1AE00016\n\t.word 0xAE8201DC\n\t.word 0x24120260\n\t.word 0x24110220\n\t.word 0x241001E0\n\t.L801A6A28:\n\t.word 0x02902021\n\t.word 0x26650068\n\t.word 0x0C0685ED\n\t.word 0x26660078\n\t.word 0x02912021\n\t.word 0x26650088\n\t.word 0x0C0685ED\n\t.word 0x26660098\n\t.word 0x02922021\n\t.word 0x266500A8\n\t.word 0x0C0685ED\n\t.word 0x266600B8\n\t.word 0x26520010\n\t.word 0x26310010\n\t.word 0x26B50001\n\t.word 0x02B7102A\n\t.word 0x1440FFEF\n\t.word 0x26100010\n\t.L801A6A70:\n\t.word 0x02802021\n\t.L801A6A74:\n\t.word 0x0C06A031\n\t.word 0x02602821\n\t.word 0x3C03801D\n\t.word 0x8C62240C\n\t.word 0x00000000\n\t.word 0x24420050\n\t.word 0xAC62240C\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA9C */

extern void *D_801D26B8__l4 __asm__("D_801D26B8");
extern void func_801A6028(u8 *, u8 *, u8);

void func_801A6AC4(u8 *arg0) {
    u8 *s1;
    s32 num;
    s32 quot;
    s32 rem;
    s32 i;
    s16 idx;

    s1 = *(u8 **)(*(u8 **)((u8 *)D_801D26B8__l4 + 0x224) + (u32)*(u8 *)(arg0 + 0x6A) * 4);
    idx = *(s16 *)(arg0 + 0x60);
    if (idx < 0x28) {
        num = *(u8 *)(*(u8 **)(s1 + 0xC8) + idx);
        if (num != 0) {
            quot = num / *(u8 *)(s1 + 0x36);
            rem = num % *(u8 *)(s1 + 0x36);
            for (i = 0; i < quot; i++) {
                func_801A6028(arg0, s1, *(u8 *)(s1 + 0x36));
            }
            if (rem > 0) {
                func_801A6028(arg0, s1, rem);
            }
        }
    }
}

extern void func_801A7E90(u8 *);
extern void func_801A7304__conv(u8 *) __asm__("func_801A7304");
extern void func_801A70F4(u8 *);
extern void func_801A6AC4(u8 *);
extern void func_801A5FC0(u8 *);

void func_801A6BC4(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x62) == 0) {
        func_801A7E90(arg0);
        *(u16 *)(arg0 + 0x62) = *(u16 *)(arg0 + 0x62) + 1;
    }
    switch (arg0[0x68]) {
    case 3:
        func_801A70F4(arg0);
        break;
    case 4:
        func_801A7304__conv(arg0);
        break;
    }
    func_801A6AC4(arg0);
    *(u16 *)(arg0 + 0x60) = *(u16 *)(arg0 + 0x60) + 1;
    func_801A5FC0(arg0);
}

extern void *D_801D26B8__6C64 __asm__("D_801D26B8");

void func_801A6C64(void *arg) {
    typedef struct {
        /* 0x00 */ s32 offsetX;
        /* 0x04 */ s32 offsetY;
        /* 0x08 */ s32 offsetZ;
        /* 0x0C */ u8 pad0C[0x19];
        /* 0x25 */ u8 anchor;
    } func_801A6C64_Step;
    typedef struct {
        /* 0x00 */ u8 pad00[0x2C];
        /* 0x2C */ MATRIX mtx;
        /* 0x4C */ VECTOR pos;
        /* 0x5C */ u8 pad5C[0x0E];
        /* 0x6A */ u8 unk06A;
        /* 0x6B */ u8 unk06B;
    } func_801A6C64_Emitter;
    typedef struct {
        /* 0x000 */ u8 pad000[0x54];
        /* 0x054 */ VECTOR strands[5][4];
        /* 0x194 */ u8 pad194[0x90];
        /* 0x224 */ func_801A6C64_Step **sources;
    } func_801A6C64_List;

    func_801A6C64_Emitter *emitter = (func_801A6C64_Emitter *)arg;
    func_801A6C64_List *list = (func_801A6C64_List *)D_801D26B8__6C64;
    func_801A6C64_Step *step = list->sources[emitter->unk06A];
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
    s32 offsetX;
    s32 offsetY;
    s32 offsetZ;
    u8 pad00C[0x1C - 0xC];
    u8 unk01C;
    u8 pad01D[0x25 - 0x1D];
    u8 anchor;
    u8 pad026[0x35 - 0x26];
    u8 midpoint;
} EffectSpawnPoseStep;

struct EffectSpawnParticle;

typedef struct {
    u8 pad00[0x2C];
    MATRIX mtx;
    VECTOR pos;
    struct EffectSpawnParticle *owner;
    u8 pad060[0x6A - 0x60];
    u8 unk06A;
} EffectSpawnEmitter;

struct EffectSpawnParticle {
    u8 pad00[0x8C];
    MATRIX orient;
    u8 pad0AC[0xDC - 0xAC];
    VECTOR pos[4];
    VECTOR lastPos;
};

typedef struct {
    u8 pad00[0x1B4];
    VECTOR trail[6];
    u8 pad214[0x224 - 0x214];
    EffectSpawnPoseStep **sources;
} EffectSpawnDrawList;


extern EffectSpawnDrawList *D_801D7C9C__spawn __asm__("D_801D26B8");

void func_801A6EEC(EffectSpawnEmitter *emitter) {
    EffectSpawnPoseStep *step = D_801D7C9C__spawn->sources[emitter->unk06A];
    SVECTOR offset;
    SVECTOR turned;

    switch (step->anchor) {
    case 0:
        emitter->pos = D_801D7C9C__spawn->trail[2];
        break;
    case 1:
        emitter->pos = D_801D7C9C__spawn->trail[3];
        break;
    case 2:
        emitter->pos = D_801D7C9C__spawn->trail[4];
        break;
    case 3:
        emitter->pos = D_801D7C9C__spawn->trail[5];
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


void func_801A70F4(u8 *arg0) {
    EffectSpawnEmitter *emitter = (EffectSpawnEmitter *)arg0;
    EffectSpawnPoseStep *step = D_801D7C9C__spawn->sources[emitter->unk06A];
    struct EffectSpawnParticle *owner = emitter->owner;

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

typedef struct func_801A7304_Emitter func_801A7304_Emitter;

struct func_801A7304_Emitter {
    u8 pad000[0x2C];
    MATRIX mtx;
    VECTOR pos;
    u8 pad05C[0x60 - 0x5C];
    s16 unk060;
    u8 pad062[0x6A - 0x62];
    u8 unk06A;
    u8 unk06B;
};

typedef struct {
    u8 pad000[0x100];
    u8 *unk100;
    u8 *unk104;
    u8 *unk108;
    u8 *unk10C;
    s16 *unk110;
    s16 *unk114;
    s16 *unk118;
    s16 *unk11C;
    s16 *unk120;
    s16 *unk124;
    s16 *unk128;
} func_801A7304_Step;

typedef struct {
    u8 pad000[0x54];
    VECTOR strands[5][4];
    u8 pad194[0x1B4 - 0x194];
    VECTOR trail[6];
    u8 pad214[0x224 - 0x214];
    func_801A7304_Step **sources;
} func_801A7304_DrawList;

extern func_801A7304_DrawList *g_effectDrawList__slide __asm__("D_801D26B8");

void func_801A7304(func_801A7304_Emitter *emitter) {
    func_801A7304_Step *step = g_effectDrawList__slide->sources[emitter->unk06A];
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
            from.vx = g_effectDrawList__slide->strands[1][emitter->unk06B].vx / 0x10000;
            from.vy = g_effectDrawList__slide->strands[1][emitter->unk06B].vy / 0x10000;
            from.vz = g_effectDrawList__slide->strands[1][emitter->unk06B].vz / 0x10000;
            break;
        case 1:
            from.vx = g_effectDrawList__slide->strands[2][emitter->unk06B].vx / 0x10000;
            from.vy = g_effectDrawList__slide->strands[2][emitter->unk06B].vy / 0x10000;
            from.vz = g_effectDrawList__slide->strands[2][emitter->unk06B].vz / 0x10000;
            break;
        case 2:
            from.vx = g_effectDrawList__slide->strands[3][emitter->unk06B].vx / 0x10000;
            from.vy = g_effectDrawList__slide->strands[3][emitter->unk06B].vy / 0x10000;
            from.vz = g_effectDrawList__slide->strands[3][emitter->unk06B].vz / 0x10000;
            break;
        case 3:
            from.vx = g_effectDrawList__slide->strands[4][emitter->unk06B].vx / 0x10000;
            from.vy = g_effectDrawList__slide->strands[4][emitter->unk06B].vy / 0x10000;
            from.vz = g_effectDrawList__slide->strands[4][emitter->unk06B].vz / 0x10000;
            break;
        }
        break;
    case 1:
        switch (index) {
        case 0:
            from.vx = g_effectDrawList__slide->trail[2].vx / 0x10000;
            from.vy = g_effectDrawList__slide->trail[2].vy / 0x10000;
            from.vz = g_effectDrawList__slide->trail[2].vz / 0x10000;
            break;
        case 1:
            from.vx = g_effectDrawList__slide->trail[3].vx / 0x10000;
            from.vy = g_effectDrawList__slide->trail[3].vy / 0x10000;
            from.vz = g_effectDrawList__slide->trail[3].vz / 0x10000;
            break;
        case 2:
            from.vx = g_effectDrawList__slide->trail[4].vx / 0x10000;
            from.vy = g_effectDrawList__slide->trail[4].vy / 0x10000;
            from.vz = g_effectDrawList__slide->trail[4].vz / 0x10000;
            break;
        case 3:
            from.vx = g_effectDrawList__slide->trail[5].vx / 0x10000;
            from.vy = g_effectDrawList__slide->trail[5].vy / 0x10000;
            from.vz = g_effectDrawList__slide->trail[5].vz / 0x10000;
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
            to.vx = g_effectDrawList__slide->strands[1][emitter->unk06B].vx / 0x10000;
            to.vy = g_effectDrawList__slide->strands[1][emitter->unk06B].vy / 0x10000;
            to.vz = g_effectDrawList__slide->strands[1][emitter->unk06B].vz / 0x10000;
            break;
        case 1:
            to.vx = g_effectDrawList__slide->strands[2][emitter->unk06B].vx / 0x10000;
            to.vy = g_effectDrawList__slide->strands[2][emitter->unk06B].vy / 0x10000;
            to.vz = g_effectDrawList__slide->strands[2][emitter->unk06B].vz / 0x10000;
            break;
        case 2:
            to.vx = g_effectDrawList__slide->strands[3][emitter->unk06B].vx / 0x10000;
            to.vy = g_effectDrawList__slide->strands[3][emitter->unk06B].vy / 0x10000;
            to.vz = g_effectDrawList__slide->strands[3][emitter->unk06B].vz / 0x10000;
            break;
        case 3:
            to.vx = g_effectDrawList__slide->strands[4][emitter->unk06B].vx / 0x10000;
            to.vy = g_effectDrawList__slide->strands[4][emitter->unk06B].vy / 0x10000;
            to.vz = g_effectDrawList__slide->strands[4][emitter->unk06B].vz / 0x10000;
            break;
        }
        break;
    case 1:
        switch (index) {
        case 0:
            to.vx = g_effectDrawList__slide->trail[2].vx / 0x10000;
            to.vy = g_effectDrawList__slide->trail[2].vy / 0x10000;
            to.vz = g_effectDrawList__slide->trail[2].vz / 0x10000;
            break;
        case 1:
            to.vx = g_effectDrawList__slide->trail[3].vx / 0x10000;
            to.vy = g_effectDrawList__slide->trail[3].vy / 0x10000;
            to.vz = g_effectDrawList__slide->trail[3].vz / 0x10000;
            break;
        case 2:
            to.vx = g_effectDrawList__slide->trail[4].vx / 0x10000;
            to.vy = g_effectDrawList__slide->trail[4].vy / 0x10000;
            to.vz = g_effectDrawList__slide->trail[4].vz / 0x10000;
            break;
        case 3:
            to.vx = g_effectDrawList__slide->trail[5].vx / 0x10000;
            to.vy = g_effectDrawList__slide->trail[5].vy / 0x10000;
            to.vz = g_effectDrawList__slide->trail[5].vz / 0x10000;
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

void func_801A7D74(void* arg0, u16 arg1) {
    extern s16 *D_801D26B8;
    typedef struct S {
        struct S *unk0;
        struct S *unk4;
        u16 unk8;
        u8 pad[0x22];
        struct S *unk2C;
        struct S *unk30;
    } S;
    S* sarg = (S*)arg0;
    S* d = (S*)D_801D26B8;
    S* temp;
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

void func_801A7DB0(u8 *arg0) {
    extern u8 *D_801D26B8;
    u8 *temp_a1;
    u8 **temp_v1;

    temp_a1 = *(u8 **)(arg0 + 0x0);
    temp_v1 = *(u8 ***)(arg0 + 0x4);
    if (temp_a1 == 0) {
        *(u8 **)(D_801D26B8 + 0x2C) = (u8 *)temp_v1;
    } else {
        *(u8 **)(temp_a1 + 0x4) = (u8 *)temp_v1;
    }
    if (temp_v1 == 0) {
        *(u8 **)(D_801D26B8 + 0x30) = temp_a1;
    } else {
        *temp_v1 = temp_a1;
    }
}

void func_801A7DF0(void) {
    extern s16 * D_801D26B8;
    *(u32 *)((u8 *)D_801D26B8 + 0x2C) = 0;
    *(u32 *)((u8 *)D_801D26B8 + 0x30) = 0;
}

typedef struct func_801A7E08_Particle {
    /* 0x00 */ struct func_801A7E08_Particle *prev;
    /* 0x04 */ struct func_801A7E08_Particle *next;
    /* 0x08 */ s16 unk008;
} func_801A7E08_Particle;

typedef struct {
    /* 0x00 */ u8 pad000[0x2C];
    /* 0x2C */ func_801A7E08_Particle *head;
} func_801A7E08_List;

extern func_801A7E08_List *D_801D26B8__walker __asm__("D_801D26B8");
extern void func_801A7E08__step0(func_801A7E08_Particle *) __asm__("func_801A6BC4");
extern void func_801A7E08__step1(func_801A7E08_Particle *) __asm__("func_801A5328");

void func_801A7E08(void) {
    func_801A7E08_Particle *particle = D_801D26B8__walker->head;

    while (particle != NULL) {
        switch (particle->unk008) {
        case 0:
            func_801A7E08__step0(particle);
            break;
        case 1:
            func_801A7E08__step1(particle);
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
} func_801A7E90_Step;

typedef struct {
    s32 x, y, z, w;
} func_801A7E90_Vec;

typedef struct {
    u8 pad00[0x1E];
    s16 unk1E;
    u8 pad20[0x34];
    func_801A7E90_Vec unk54[4];
    u8 pad94[0x130];
    func_801A7E90_Vec unk1C4;
    u8 pad1D4[0x50];
    func_801A7E90_Step **sources;
} func_801A7E90_Bank;

typedef struct {
    u8 pad00[0x8C];
    MATRIX orient;
} func_801A7E90_Particle;

typedef struct {
    u8 pad00[0x2C];
    MATRIX mtx;
    u8 pad4C[0x10];
    func_801A7E90_Particle *owner;
    u8 pad60[4];
    u16 unk64;
    u8 pad66[2];
    u8 unk68;
    u8 pad69;
    u8 unk6A;
    u8 unk6B;
} func_801A7E90_Emitter;

extern func_801A7E90_Bank *D_801D26B8__init __asm__("D_801D26B8");

void func_801A7E90(u8 *arg) {
    func_801A7E90_Emitter *arg0 = (func_801A7E90_Emitter *)arg;
    func_801A7E90_Particle *owner = arg0->owner;
    func_801A7E90_Step *step = D_801D26B8__init->sources[arg0->unk6A];
    s32 angle;

    arg0->unk68 = step->unk11;
    switch (step->unk1C) {
    case 0:
        func_801A060C(&arg0->mtx);
        break;
    case 1:
        func_801A060C(&arg0->mtx);
        angle = ratan2(D_801D26B8__init->unk1C4.x - D_801D26B8__init->unk54[arg0->unk6B].x,
                       D_801D26B8__init->unk1C4.z - D_801D26B8__init->unk54[arg0->unk6B].z);
        if (angle != 0) {
            func_801A07D4(&arg0->mtx, angle);
        }
        break;
    case 2:
        func_801A060C(&arg0->mtx);
        angle = ratan2(D_801D26B8__init->unk54[arg0->unk6B].x - D_801D26B8__init->unk1C4.x,
                       D_801D26B8__init->unk54[arg0->unk6B].z - D_801D26B8__init->unk1C4.z);
        if (angle != 0) {
            func_801A07D4(&arg0->mtx, angle);
        }
        break;
    case 3:
        arg0->mtx = owner->orient;
        break;
    case 4:
        func_801A060C(&arg0->mtx);
        angle = D_800EF2D0[D_801D26B8__init->unk1E].facing;
        if (angle != 0) {
            func_801A07D4(&arg0->mtx, angle);
        }
        break;
    }
    switch (arg0->unk68) {
    case 0:
        func_801A6C64(arg0);
        break;
    case 1:
        func_801A6EEC((EffectSpawnEmitter *)arg0);
        break;
    case 2:
    case 3:
        func_801A70F4((u8 *)arg0);
        break;
    case 4:
        func_801A7304((func_801A7304_Emitter *)arg0);
        break;
    }
    arg0->unk64 = step->unk12;
}

void func_801A80C4(u8 *arg0, u8 *arg1) {
    if (arg1[0x28] == 1) {
        func_801A5EA0(arg0, arg1[0x2C], arg0[0x1D9]);
    }
    if (arg1[0x29] == 1) {
        func_801A5EA0(arg0, arg1[0x2D], arg0[0x1D9]);
    }
    if (arg1[0x2A] == 1) {
        func_801A5EA0(arg0, arg1[0x2E], arg0[0x1D9]);
    }
    if (arg1[0x2B] == 1) {
        func_801A5EA0(arg0, arg1[0x2F], arg0[0x1D9]);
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
} func_801A8178_bank;

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x37 - 0x14];
    u8 unk37;
} func_801A8178_step;

extern func_801A8178_bank *D_801D26B8__b3 __asm__("D_801D26B8");
extern s32 func_801A5EA0__b3(u8 *, s16, s16) __asm__("func_801A5EA0");

void func_801A8178(void) {
    s32 source;

    for (source = 0; source < 0x10; source++) {
        func_801A8178_step *step = D_801D26B8__b3->unk224[source];
        if (step != NULL && !((D_801D26B8__b3->unk22 >> source) & 1)) {
            if (step->unk11 < 2 || step->unk11 == 4) {
                if (step->unk13 == D_801D26B8__b3->unk18) {
                    if (step->unk37 == 1) {
                        s32 i;
                        for (i = 0; i < D_801D26B8__b3->unk1C; i++) {
                            func_801A5EA0__b3(NULL, source, i);
                        }
                    } else {
                        func_801A5EA0__b3(NULL, source, 0);
                    }
                }
            }
        }
    }
}

typedef struct {
    u8 pad000[0x1B4];
    /* 0x1B4 */ VECTOR trail[6];
} func_801A82B4_globals;

typedef struct {
    u8 pad000[0x290];
    /* 0x290 */ s16 unk290;
    /* 0x292 */ s16 unk292;
    /* 0x294 */ s16 unk294;
} func_801A82B4_arg0;

extern func_801A82B4_globals *D_801D26B8;

void func_801A82B4(func_801A82B4_arg0 *arg0) {
    func_801A82B4_globals *list = D_801D26B8;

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
    s16 unk01E;
    u8 pad020[4];
    s16 unk024;
    u8 pad026[0x18E];
    VECTOR trail[6];
} func_801A8390_DrawList;

extern func_801A8390_DrawList *D_801D26B8__8390 __asm__("D_801D26B8");

void func_801A8390(void) {
    BattleEffectSlot *slot = &D_800EF2D0[D_801D26B8__8390->unk01E];
    SVECTOR pt;

    if (D_801D26B8__8390->unk024 != 2) {
        func_800B3960(slot, 0xF1, 0, &pt);
    }
    pt.vy = slot->unk024;
    D_801D26B8__8390->trail[1].vx = pt.vx << 16;
    D_801D26B8__8390->trail[1].vy = pt.vy << 16;
    D_801D26B8__8390->trail[1].vz = pt.vz << 16;
    D_801D26B8__8390->trail[2].vx = D_801D26B8__8390->trail[1].vx;
    D_801D26B8__8390->trail[2].vy = 0;
    D_801D26B8__8390->trail[2].vz = D_801D26B8__8390->trail[1].vz;
    if (D_801D26B8__8390->unk024 != 2) {
        func_800B3960(slot, 0xF1, 0, &pt);
    }
    D_801D26B8__8390->trail[3].vx = pt.vx << 16;
    D_801D26B8__8390->trail[3].vy = pt.vy << 16;
    D_801D26B8__8390->trail[3].vz = pt.vz << 16;
    if (D_801D26B8__8390->unk024 != 2) {
        func_800B3960(slot, 0xF0, 0, &pt);
    }
    D_801D26B8__8390->trail[4].vx = pt.vx << 16;
    D_801D26B8__8390->trail[4].vy = pt.vy << 16;
    D_801D26B8__8390->trail[4].vz = pt.vz << 16;
    D_801D26B8__8390->trail[5].vx = D_801D26B8__8390->trail[1].vx;
    D_801D26B8__8390->trail[5].vy = slot->unk03C << 16;
    D_801D26B8__8390->trail[5].vz = D_801D26B8__8390->trail[1].vz;
}

typedef struct {
    s32 x, y, z, w;
} func_801A8504_vec;

typedef struct {
    u8 pad000[0x1C];
    /* 0x1C */ s16 unk1C;
    u8 pad01E[0x36];
    /* 0x54 */ func_801A8504_vec unk54[4];
    /* 0x94 */ func_801A8504_vec unk94[4];
    /* 0xD4 */ func_801A8504_vec unkD4[4];
    /* 0x114 */ func_801A8504_vec unk114[4];
    /* 0x154 */ func_801A8504_vec unk154[4];
    /* 0x194 */ func_801A8504_vec unk194;
} func_801A8504_globals;

extern func_801A8504_globals *D_801D26B8__f6a __asm__("D_801D26B8");

void func_801A8504(void) {
    s32 i;

    for (i = 0; i < D_801D26B8__f6a->unk1C; i++) {
        D_801D26B8__f6a->unk54[i] = D_801D26B8__f6a->unk194;
        D_801D26B8__f6a->unk94[i] = D_801D26B8__f6a->unk194;
        D_801D26B8__f6a->unkD4[i] = D_801D26B8__f6a->unk194;
        D_801D26B8__f6a->unk114[i] = D_801D26B8__f6a->unk194;
        D_801D26B8__f6a->unk154[i] = D_801D26B8__f6a->unk194;
    }
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_801A8610_vec;

typedef struct {
    u8 pad000[0x1C];
    /* 0x1C */ s16 unk1C;
    u8 pad01E[0x36];
    /* 0x54 */ func_801A8610_vec unk54[4];
    /* 0x94 */ func_801A8610_vec unk94[4];
    /* 0xD4 */ func_801A8610_vec unkD4[4];
    /* 0x114 */ func_801A8610_vec unk114[4];
    /* 0x154 */ func_801A8610_vec unk154[4];
    u8 pad194[0x10];
    /* 0x1A4 */ func_801A8610_vec unk1A4;
    u8 pad1B4[0xD4];
    /* 0x288 */ s16 unk288;
    /* 0x28A */ s16 unk28A;
    /* 0x28C */ s16 unk28C;
} func_801A8610_globals;

extern func_801A8610_globals *D_801D26B8__trail __asm__("D_801D26B8");

void func_801A8610(func_801A8610_globals *arg0) {
    s32 i;

    for (i = 0; i < D_801D26B8__trail->unk1C; i++) {
        func_801A8610_globals *g = D_801D26B8__trail;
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
    u8 pad000[0x4];
    s32 parts[4];
    u8 pad014[0x1C - 0x14];
    s16 strandLen;
    u8 pad01E[0x24 - 0x1E];
    s16 unk024;
    u8 pad026[0x54 - 0x26];
    VECTOR strands[5][4];
    VECTOR strandSeed;
} func_801A8728_DrawList;

extern func_801A8728_DrawList *D_801D26B8__8728 __asm__("D_801D26B8");

void func_801A8728(void *script) {
    SVECTOR pt;
    s32 i;
    s16 n;
    s32 minX;
    s32 maxX;
    s32 minZ;
    s32 maxZ;

    for (i = 0; i < D_801D26B8__8728->strandLen; i++) {
        BattleEffectSlot *slot = &D_800EF2D0[D_801D26B8__8728->parts[i]];

        if (D_801D26B8__8728->unk024 != 2) {
            func_800B3960(slot, 0xF1, 0, &pt);
        }
        pt.vy = slot->unk024;
        D_801D26B8__8728->strands[0][i].vx = pt.vx << 16;
        D_801D26B8__8728->strands[0][i].vy = pt.vy << 16;
        D_801D26B8__8728->strands[0][i].vz = pt.vz << 16;
        D_801D26B8__8728->strands[1][i].vx = D_801D26B8__8728->strands[0][i].vx;
        D_801D26B8__8728->strands[1][i].vy = 0;
        D_801D26B8__8728->strands[1][i].vz = D_801D26B8__8728->strands[0][i].vz;
        if (D_801D26B8__8728->unk024 != 2) {
            func_800B3960(slot, 0xF1, 0, &pt);
        }
        D_801D26B8__8728->strands[2][i].vx = pt.vx << 16;
        D_801D26B8__8728->strands[2][i].vy = pt.vy << 16;
        D_801D26B8__8728->strands[2][i].vz = pt.vz << 16;
        if (D_801D26B8__8728->unk024 != 2) {
            func_800B3960(slot, 0xF0, 0, &pt);
        }
        D_801D26B8__8728->strands[3][i].vx = pt.vx << 16;
        D_801D26B8__8728->strands[3][i].vy = pt.vy << 16;
        D_801D26B8__8728->strands[3][i].vz = pt.vz << 16;
        D_801D26B8__8728->strands[4][i].vx = D_801D26B8__8728->strands[0][i].vx;
        D_801D26B8__8728->strands[4][i].vy = slot->unk03C << 16;
        D_801D26B8__8728->strands[4][i].vz = D_801D26B8__8728->strands[0][i].vz;
    }
    maxZ = 0;
    minZ = 0;
    maxX = 0;
    minX = 0;
    n = 0;
    i = 0;

    for (; i < D_801D26B8__8728->strandLen; i++) {
        s32 v;

        if (n == 0) {
            maxX = D_801D26B8__8728->strands[0][i].vx;
            maxZ = D_801D26B8__8728->strands[0][i].vz;
            minX = maxX;
            minZ = maxZ;
        } else {
            v = D_801D26B8__8728->strands[0][i].vx;
            if (v < minX) {
                minX = v;
            } else if (maxX < v) {
                maxX = v;
            }
            v = D_801D26B8__8728->strands[0][i].vz;
            if (v < minZ) {
                minZ = v;
            } else if (maxZ < v) {
                maxZ = v;
            }
        }
        n++;
    }
    D_801D26B8__8728->strandSeed.vx = (minX + maxX) / 2;
    D_801D26B8__8728->strandSeed.vy = 0;
    D_801D26B8__8728->strandSeed.vz = (minZ + maxZ) / 2;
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
} func_801A89F0_Step;

typedef struct {
    u8 pad000[0x224];
    func_801A89F0_Step **sources;
    void **unk228;
    void **targets;
    void **frames;
} func_801A89F0_List;

extern func_801A89F0_List *D_801D26B8__1a89f0 __asm__("D_801D26B8");

void func_801A89F0(void *tables) {
    s32 base = (s32)tables;
    s32 *entry;
    s32 i;

    entry = (s32 *)D_801D26B8__1a89f0->sources;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)D_801D26B8__1a89f0->unk228;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)D_801D26B8__1a89f0->targets;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)D_801D26B8__1a89f0->frames;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    for (i = 0; i < 16; i++) {
        func_801A89F0_Step *step = D_801D26B8__1a89f0->sources[i];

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

extern u8 D_801D2EC0;

s32 func_801A8C94(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    extern u8* func_801A0B44(void*, void*, s32, u8*);
    extern u8 D_801D2EC0;
    u8* v = func_801A0B44(&D_801D2EC0, arg1, 0x2A4, arg0);
    *(s32*)(v + 0x30) = arg2;
    *(s16*)(v + 0x298) = arg3;
    *(s16*)(v + 0x29C) = arg5;
    *(s16*)(v + 0x29E) = arg4;
}


extern s32 D_801D26B0;
extern s32 D_801D26B4;
extern s16 D_801D26BC;
extern s16 D_801D26BE;
extern s16 D_801D26C4;
extern s16 D_801D26C6;

void func_801A8D04(void) {
    func_801A1654(D_801D26B0, 0xCA8);
    func_801A1654(D_801D26B4, 0x9D80);
    D_801D26BC = 0;
    D_801D26BE = 0;
    D_801D26C4 = 0;
    D_801D26C6 = 0;
}


typedef struct {
    s32 ready;
    void *sources[16];
    void *unk044[16];
    void *targets[16];
    void *frames[16];
} func_801A8D58_Tables;

typedef struct {
    s32 spread;
    s32 parts[4];
    u16 count;
    u16 held;
    s16 age;
    s16 span;
    s16 strandLen;
    s16 slot;
    u8 pad020[2];
    u16 unk022;
    s16 unk024;
    u8 pad026[0x224 - 0x26];
    void **sources;
    void **unk228;
    void **targets;
    void **frames;
} func_801A8D58_DrawList;

typedef struct {
    u8 pad000[0xC];
    EffectAnimSet *animSet;
    EffectModel *model;
    u8 pad014[0x2A - 0x14];
    u8 anim;
    u8 pad02B;
    u8 slot;
    u8 pad02D[0x30 - 0x2D];
    func_801A8D58_Tables *tables;
    func_801A8D58_DrawList list;
    u8 pad268[0x29A - 0x268];
    u16 unk29A;
    s16 unk29C;
    s16 unk29E;
    u8 pad2A0[0x2A4 - 0x2A0];
} func_801A8D58_Script;

extern func_801A8D58_DrawList *D_801D26B8__8d58 __asm__("D_801D26B8");
extern void func_801A8728(void *);

void func_801A8D58(func_801A8D58_Script *script) {
    EffectModel *model = script->model;
    func_801A8D58_Tables *tables = script->tables;
    s32 slot = script->slot;
    func_801A8D58_DrawList *list = &script->list;
    SVECTOR from;
    SVECTOR to;
    s32 i;

    list->unk022 = script->unk29A;
    list->unk024 = script->unk29C;
    list->sources = tables->sources;
    list->unk228 = tables->unk044;
    list->targets = tables->targets;
    list->frames = tables->frames;
    D_801D26B8__8d58 = list;
    if (tables->ready == 0) {
        func_801A89F0(tables);
        tables->ready = 1;
    }
    D_801D26B8__8d58->slot = slot;
    D_801D26B8__8d58->strandLen = model->unk05A;
    for (i = 0; i < D_801D26B8__8d58->strandLen; i++) {
        D_801D26B8__8d58->parts[i] =
            script->animSet->anims[script->anim].parts[i].unk000;
    }
    D_801D26B8__8d58->span = script->unk29E;
    func_801A8390();
    if (D_801D26B8__8d58->unk024 == 4) {
        func_801A82B4(script);
    }
    func_801A8728(script);
    if (D_801D26B8__8d58->unk024 == 1) {
        ((void (*)())func_801A8504)(script);
    }
    if (D_801D26B8__8d58->unk024 == 3) {
        func_801A8610((func_801A8610_globals *)script);
    }
    from = D_800EF2D0[D_801D26B8__8d58->slot].pos;
    to = D_800EF2D0[D_801D26B8__8d58->parts[0]].pos;
    from.vx -= to.vx;
    from.vy -= to.vy;
    from.vz -= to.vz;
    D_801D26B8__8d58->spread =
        SquareRoot0(from.vx * from.vx + from.vy * from.vy + from.vz * from.vz);
}

typedef struct {
    u8 pad00[0x14];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s16 unk1A;
    u8 pad1C[4];
    s16 unk20;
} SomeStruct;

extern SomeStruct *state_801A9000 __asm__("D_801D26B8");
extern u16 acc1_801A9000 __asm__("D_801D26C0");
extern u16 acc2_801A9000 __asm__("D_801D26C2");

void func_801A8178(void);
void func_801A7E08(void);
void func_801A5D80(void);
void func_801A3E34(void);

s32 func_801A9000_impl(u8 *arg0) __asm__("func_801A9000");
s32 func_801A9000_impl(u8 *arg0) {
    s32 var_s1;
    SomeStruct *temp_a0;
    s16 temp_v1;
    u16 temp_a1;
    u16 temp_v0;

    var_s1 = 0;
    state_801A9000 = (SomeStruct *)(arg0 + 0x34);
    temp_a0 = state_801A9000;
    temp_v1 = temp_a0->unk20;
    temp_a1 = (u16)temp_a0->unk20;
    switch (temp_v1) {
    case 0:
        temp_a0->unk20 = temp_a1 + 1;
        break;
    case 1:
        func_801A8178();
        func_801A7E08();
        func_801A5D80();
        func_801A3E34();
        temp_v0 = state_801A9000->unk18 + 1;
        state_801A9000->unk18 = temp_v0;
        if ((s16)temp_v0 >= state_801A9000->unk1A) {
            if (*(u32 *)&state_801A9000->unk14 == 0) {
                state_801A9000->unk20 = state_801A9000->unk20 + 1;
            }
        }
        break;
    case 2:
        var_s1 = 1;
        break;
    }
    acc1_801A9000 = acc1_801A9000 + state_801A9000->unk14;
    acc2_801A9000 = acc2_801A9000 + state_801A9000->unk16;
    return var_s1;
}

typedef struct {
    u8 pad[0x214];
    s32 unk214;
    s32 unk218;
    s32 unk21C;
} func_801A9128_DrawList;

extern func_801A9128_DrawList *D_801D26B8__9128 __asm__("D_801D26B8");

void func_801A9128(s16 arg0) {
    BattleEffectSlot *slot = &D_800EF2D0[arg0];
    s16 diff = slot->unk03C - slot->unk036;
    s16 v = diff * 3;
    s16 out = v;

    if (v > 0x4000) {
        out = 0x4000;
    } else if (v < 0x400) {
        out = 0x400;
    }
    D_801D26B8__9128->unk21C = out;
    D_801D26B8__9128->unk218 = out;
    D_801D26B8__9128->unk214 = out;
}

/** @brief Opcode handler: clear the screen tint. */
void func_801A91BC(EffectEntity *entity) {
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
void func_801A9208(EffectEntity *arg0) {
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

void func_801A9270(void) {
}

typedef void (*EffectHandler3)(u8 *);

typedef struct {
    EffectHandler3 f0, f1, f2;
} EffectHandlerTable3;

extern EffectHandlerTable3 D_801A9BF8;
extern EffectHandlerTable3 D_801A9C04;
extern EffectHandlerTable3 D_801A9C10;

s32 func_801A9278(u8 *arg0) {
    EffectHandlerTable3 t = D_801A9BF8;

    ((EffectHandler3 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0B1C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A9318(u8 *arg0) {
    *(u16 *)(arg0 + 0x1C) = 0x400;
    arg0[0x29]++;
}

/** @brief Lower pos.vx by 0x100, stop at zero, and copy it to four tints. */
void func_801A9330(EffectEntity *arg0) {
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

void func_801A938C(void) {
}

s32 func_801A9394(u8 *arg0) {
    EffectHandlerTable3 t = D_801A9C04;

    ((EffectHandler3 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0B1C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A9434(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_801A8D58((func_801A8D58_Script *)arg0);
        func_801A9000(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801A9490(u8 *a) {
    extern s32 func_801A9000(void);
    if (func_801A9000()) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801A94D8(void) {
}

s32 func_801A94E0(u8 *arg0) {
    EffectHandlerTable3 t = D_801A9C10;

    ((EffectHandler3 *)&t)[arg0[0x29]](arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0B1C(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A9580(u8 *arg0) {
    extern u8 D_801D3160[];
    extern void func_801A94E0__b54alias(void) __asm__("func_801A94E0");
    extern s32 func_801A8C94(s32, s32, s32, s32, s32, s32);
    func_801A8C94((s32)arg0, (s32)func_801A94E0__b54alias, (s32)D_801D3160, 0, 0x2D, 0);
    arg0[0x29]++;
}

void func_801A95D8(u8* arg0) {
    if (*(s16*)(arg0 + 0x24) == 0x1E) {
        *(u8*)(*(u8**)(arg0 + 0x10) + 0x63) = 0;
        arg0[0x29] = (u8)(arg0[0x29] + 1);
    }
}

/** @brief Hand the current animation part to battle, then stop and advance. */
void func_801A960C(EffectEntity *entity) {
    if (entity->unk024 >= 30) {
        func_800BFE1C(&entity->animSet->anims[entity->unk02A].parts[entity->unk02B]);
        entity->flags |= EFFECT_FLAG_STOP;
        entity->pc++;
    }
}

void func_801A9694(void) {
}

typedef void (*OpHandler)(u8 *);
typedef struct { OpHandler f0, f1, f2, f3; } OpHandlers4;
extern u8 D_801A9C58[];
extern OpHandlers4 D_801A9C1C;
extern void func_801A1060(u8 *);
s32 func_801A969C(u8 *arg0) {
    OpHandlers4 t = D_801A9C1C;
    func_801A0CD0(arg0);
    func_801A1060(arg0);
    ((OpHandler *)&t)[arg0[0x29]](arg0);
    if (*(s16 *)(arg0 + 0x24) == 0) {
        func_800C4764(D_801A9C58, 0, 0x80);
    }
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0B1C(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801A9778(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A978C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

__asm__(".globl func_801A97A0\nfunc_801A97A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400017\n\t.word 0x3C04801D\n\t.word 0x8C822410\n\t.word 0x3C03801D\n\t.word 0xAC6226B0\n\t.word 0x24420CA8\n\t.word 0x3C03801D\n\t.word 0xAC6226B4\n\t.word 0x34039D80\n\t.word 0xAC822410\n\t.word 0x00431021\n\t.word 0x0C06A341\n\t.word 0xAC822410\n\t.word 0x3C04801D\n\t.word 0x3C05801B\n\t.word 0x248426A0\n\t.word 0x24A59278\n\t.word 0x24060040\n\t.word 0x0C0682D1\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801A9818:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A982C(u8 *arg0) {
    extern u8 D_801D3130;
    extern void func_801A0B44(u8 *, void *, int, u8 *);
    arg0[0x63] = 1;
    func_801A0B44(&D_801D3130, func_801A969C, 0x58, arg0);
    arg0[0x29]++;
}

void func_801A9884(u8* arg0) {
    if (arg0[0x63] != 0) return;
    if ((s32)arg0[0x2A] < (s16)*(u16*)(arg0 + 0x58)) {
        arg0[0x2A]++;
        arg0[0x2E]++;
        arg0[0x29]--;
    } else {
        arg0[0x29]++;
        *(u16*)(arg0 + 0x60) = 0xF;
    }
}

extern void func_801A0B44(s32 *, void *, s32, u8 *);
extern s32 func_801A9394(u8 *arg0);

void func_801A98E8(u8 *arg0) {
    u16 temp = *(u16 *)(arg0 + 0x60) - 1;

    *(u16 *)(arg0 + 0x60) = temp;
    if ((s16)temp <= 0) {
        func_801A0B44(&D_801D487C__b54, func_801A9394, 0x40, arg0);
        arg0[0x29]++;
    }
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801A9950(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801A9978(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A998C(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801A99A0(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801A99BC(void) {
}

__asm__(".globl func_801A99C4\nfunc_801A99C4:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x24469C2C\n\t.word 0x24C80020\n\t.word 0xAFBF0044\n\t.L801A99E4:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0x3C041F80\n\t.word 0x348402E0\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC830000\n\t.word 0xAC850004\n\t.word 0xAC860008\n\t.word 0x8CE3000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC83000C\n\t.word 0xAC850010\n\t.word 0xAC860014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xAC830018\n\t.word 0xAC85001C\n\t.word 0x3C02801D\n\t.word 0xAC44240C\n\t.word 0x9602005C\n\t.word 0x3C03801D\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xAC642408\n\t.word 0x3C02801D\n\t.word 0x8C432ED8\n\t.word 0x3C02801D\n\t.word 0xAC432ED0\n\t.word 0x3C02801D\n\t.word 0x8C432EE0\n\t.word 0x0806A6B4\n\t.word 0x3C02801D\n\t.L801A9AB4:\n\t.word 0x3C02801D\n\t.word 0x8C432EDC\n\t.word 0x3C02801D\n\t.word 0xAC432ED0\n\t.word 0x3C02801D\n\t.word 0x8C432EE4\n\t.word 0x3C02801D\n\t.L801A9AD0:\n\t.word 0xAC432ED4\n\t.word 0x0C0683A5\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x3C04801D\n\t.word 0x24843130\n\t.word 0x3C02801D\n\t.word 0xA44026C0\n\t.word 0x3C02801D\n\t.word 0xA600005E\n\t.word 0x0C02CADA\n\t.word 0xA44026C2\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x24842EC0\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x3C04801D\n\t.word 0x9603005E\n\t.word 0x248426A0\n\t.word 0x00621821\n\t.word 0x0C02CADA\n\t.word 0xA603005E\n\t.word 0x9603005E\n\t.word 0x9604005C\n\t.word 0x00621821\n\t.word 0x96020024\n\t.word 0xA603005E\n\t.word 0x96030026\n\t.word 0x24840001\n\t.word 0xA604005C\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C0682C7\n\t.word 0x02002021\n\t.word 0x0806A6E8\n\t.word 0x24020002\n\t.L801A9B9C:\n\t.word 0x00001021\n\t.L801A9BA0:\n\t.word 0x8FBF0044\n\t.word 0x8FB00040\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */




