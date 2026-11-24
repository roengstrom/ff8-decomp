/**
 * @file effect_031.c
 * @brief Heartbreak
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "game.h"
#include "psxsdk/inline_c.h"
#include "psxsdk/libgte.h"
#include "effect/lib/entity.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);
extern u8 D_801EBCF0__b31 __asm__("D_801EBCF0");
extern u8 D_801EBC20__b31 __asm__("D_801EBC20");
extern s32 D_801EB130__b31 __asm__("D_801EB130");
extern s32 D_801EB134__b31 __asm__("D_801EB134");
extern void func_801ACF18(void);
extern u8 D_801C25B8__b31 __asm__("D_801C25B8");
extern u8 D_801C26E0__b31 __asm__("D_801C26E0");
extern u8 *D_801EB140__b31 __asm__("D_801EB140");
extern u8 *D_801EBC08__b31 __asm__("D_801EBC08");
extern u8 *D_801EBC10__b31 __asm__("D_801EBC10");
extern u8 *D_801EBC0C__b31 __asm__("D_801EBC0C");
extern u8 *D_801EBC14__b31 __asm__("D_801EBC14");
extern u8 D_801EBE60__b31 __asm__("D_801EBE60");
extern u8 D_801EBD00__b31 __asm__("D_801EBD00");
extern u8 D_801EBF30__b31 __asm__("D_801EBF30");
extern u8 D_801EBE70__b31 __asm__("D_801EBE70");
extern u8 D_801EBBF0__b31 __asm__("D_801EBBF0");
extern u8 D_801EB400__b31 __asm__("D_801EB400");
extern u8 D_801F0840__b31 __asm__("D_801F0840");
extern u8 D_801EF760__b31 __asm__("D_801EF760");
extern u8 D_801EF750__b31 __asm__("D_801EF750");
extern u8 D_801EC550__b31 __asm__("D_801EC550");
extern u8 D_801EB3D0__b31 __asm__("D_801EB3D0");
extern u8 D_801EB150__b31 __asm__("D_801EB150");
extern void *effectSpawnTask__b31(void *, void *, s32, EffectEntity *) __asm__("func_801A0CA0");

#define EFFECT_BANK_SIZE 0xD000


void *func_801A0000(EffectAnimSet *animSet) {
    u8 *bank0;
    EffectEntity *entity;
    u8 *bank1;
    u8 *frames;

    D_801EB130__b31 = 0;
    D_801EB134__b31 = 0;
    func_800B2A00(&D_801EBCF0__b31, &D_801EBC20__b31, 0x64, 2);
    entity = effectSpawnTask__b31(&D_801EBCF0__b31, func_801ACF18, 0x64, NULL);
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
        func_800C3BE0(&D_801C25B8__b31);
        func_800BB084(&D_801C26E0__b31);
    }
    D_801EB140__b31 = &D_801C26E0__b31;
    bank0 = &D_801C26E0__b31;
    D_801EBC08__b31 = bank0;
    bank1 = bank0 + EFFECT_BANK_SIZE;
    D_801EBC10__b31 = bank0 + EFFECT_BANK_SIZE;
    D_801EB140__b31 = bank0 + EFFECT_BANK_SIZE;
    frames = bank1;
    D_801EBC0C__b31 = frames;
    frames += EFFECT_BANK_SIZE;
    D_801EB140__b31 = frames;
    D_801EBC14__b31 = frames;
    func_800B2A00(&D_801EBE60__b31, &D_801EBD00__b31, 0x58, 4);
    func_800B2A00(&D_801EBF30__b31, &D_801EBE70__b31, 0x3C, 3);
    func_800B2A00(&D_801EBBF0__b31, &D_801EB400__b31, 0x2A4, 3);
    func_800B2A00(&D_801F0840__b31, &D_801EF760__b31, 0x1B0, 0xA);
    func_800B2A00(&D_801EF750__b31, &D_801EC550__b31, 0x80, 0x64);
    func_800B2A00(&D_801EB3D0__b31, &D_801EB150__b31, 0x40, 0xA);
    return &D_801EBCF0__b31;
}


extern u8 D_801F0850[];
extern s32 D_801EBC00;
extern s32 D_801F0864;
extern s32 D_801F0868;
extern s32 D_801F086C;
extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);

/** @brief Cache the hex digit glyphs and reset the debug text cursor. */
void func_801A0244(void) {
    u8 last;

    D_801F0850[0] = getMenuString(11)[1];
    D_801F0850[1] = getMenuString(11)[2];
    D_801F0850[2] = getMenuString(11)[3];
    D_801F0850[3] = getMenuString(11)[4];
    D_801F0850[4] = getMenuString(11)[5];
    D_801F0850[5] = getMenuString(11)[6];
    D_801F0850[6] = getMenuString(11)[7];
    D_801F0850[7] = getMenuString(11)[8];
    D_801F0850[8] = getMenuString(11)[9];
    D_801F0850[9] = getMenuString(11)[10];
    D_801F0850[10] = getMenuString(11)[11];
    D_801F0850[11] = getMenuString(11)[12];
    D_801F0850[12] = getMenuString(11)[13];
    D_801F0850[13] = getMenuString(11)[14];
    D_801F0850[14] = getMenuString(11)[15];
    last = getMenuString(11)[16];
    D_801F0850[16] = 0;
    D_801F0864 = 10;
    D_801F0868 = 20;
    D_801F086C = 3;
    D_801F0850[15] = last;
}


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
}

void func_801A0698(MATRIX *m, s32 angle) {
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

void func_801A0828(MATRIX *m, s32 angle) {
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

extern void *func_800B2A84(void *, s32);
extern void *func_801A0CA0__clone(void *, void *, s32, EffectEntity *) __asm__("func_801A0CA0");
void *func_801A0CA0__clone(void *pool, void *task, s32 stride,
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
}

void func_801A0F90(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
}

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

void func_801A11BC(u8 *arg0) {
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
}

s16 func_801A14FC(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

s32 func_801A152C(u8 *a0) {
    u8 *p = *(u8 **)(a0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);
    if (d1 > d2) { return d1 / 2; }
    return d2 / 2;
}

s16 func_801A1584(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
}

s16 func_801A15A8(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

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

#define EFFECT_TINT_XY(x, y) ((x) | ((y) << 16))
#define EFFECT_TINT_CODE 0x2A
typedef struct { u8 r, g, b, op; } func_801A17E8_TintStep;
typedef struct {
    u8 pad000[0x24]; s16 frame; u16 flags; u8 wait; u8 pad029[0x30 - 0x29];
    func_801A17E8_TintStep *steps; func_801A17E8_TintStep tint; s16 step; u8 pad03A[0x3C - 0x3A];
} func_801A17E8_TintScript;
typedef struct { u32 tag, rgb, xy0, xy1, xy2, xy3; } func_801A17E8_TintQuad;

s32 func_801A17E8(func_801A17E8_TintScript *script) {
    func_801A17E8_TintStep step = script->steps[script->step];
    s32 draw = 1;

    if (step.op == 0xFF) {
        script->flags |= EFFECT_FLAG_STOP;
        draw = 0;
    } else if (step.op == 0xFE) {
        if (script->frame >= step.b) {
            script->step++;
            script->tint = script->steps[script->step];
        }
    } else {
        script->tint = script->steps[script->step];
        script->step++;
    }
    if (draw == 1) {
        /* The step's four bytes are the quad's colour word, code byte and all. */
        u32 *ot = &D_800FA5E8->frontOT[2];
        func_801A17E8_TintQuad *quad = D_801EBC00;
        DR_MODE *mode;

        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, EFFECT_TINT_CODE);
        quad->xy0 = EFFECT_TINT_XY(0, 0);
        quad->xy1 = EFFECT_TINT_XY(0xA0, 0);
        quad->xy2 = EFFECT_TINT_XY(0, 0x78);
        quad->xy3 = EFFECT_TINT_XY(0xA0, 0x78);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, EFFECT_TINT_CODE);
        quad->xy0 = EFFECT_TINT_XY(0xA0, 0);
        quad->xy1 = EFFECT_TINT_XY(0x140, 0);
        quad->xy2 = EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy3 = EFFECT_TINT_XY(0x140, 0x78);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, EFFECT_TINT_CODE);
        quad->xy0 = EFFECT_TINT_XY(0, 0x78);
        quad->xy1 = EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy2 = EFFECT_TINT_XY(0, 0xF0);
        quad->xy3 = EFFECT_TINT_XY(0xA0, 0xF0);
        AddPrim(ot, quad);
        quad++;
        quad->rgb = *(u32 *)&script->tint;
        setlen(quad, 5);
        setcode(quad, EFFECT_TINT_CODE);
        quad->xy0 = EFFECT_TINT_XY(0xA0, 0x78);
        quad->xy1 = EFFECT_TINT_XY(0x140, 0x78);
        quad->xy2 = EFFECT_TINT_XY(0xA0, 0xF0);
        quad->xy3 = EFFECT_TINT_XY(0x140, 0xF0);
        AddPrim(ot, quad);
        quad++;
        mode = (DR_MODE *)quad;
        SetDrawMode(mode, 0, 0, GetTPage(0, 1, 0x280, 0), NULL);
        AddPrim(ot, mode);
        D_801EBC00 = mode + 1;
    }
    script->frame++;
    if (script->flags & EFFECT_FLAG_STOP) {
        if (script->wait == 0) {
            func_801A0C78((EffectEntity *)script);
            return 2;
        }
    }
    return 0;
}

void func_801A1AC4(u8 *arg0) {
    BattleSpritePrim *prim;
    s16 count;

    if (*(u16 *)(arg0 + 0x26) & EFFECT_FLAG_DONE) {
        return;
    }
    prim = func_800B3698(sizeof(BattleSpritePrim));
    func_800C96E4((SVECTOR *)(arg0 + 0x1C), ONE, *(s16 *)(arg0 + 0x54));
    prim->anim = *(BattleSpriteAnim **)(arg0 + 0x4C);
    count = *(s16 *)(arg0 + 0x50);
    prim->flags = 0;
    prim->frame = count;
    D_801EBC00 = (s32)func_800C9E10(prim, D_800FA5E8->ot, 2, (void *)D_801EBC00);
    func_800B36B8(sizeof(BattleSpritePrim));
}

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


__asm__(".set D_801EB100, 0x801EB100");
__asm__(".set D_801EB104, 0x801EB104");
extern s16 D_801EB104;
extern SVECTOR D_801EB100;
extern void MatrixNormal(MATRIX *, MATRIX *);

s32 func_801A1BA8(u8 *arg0, s32 arg1, s32 arg2, MATRIX *arg3) {
    s16 out[3];
    s32 var_v0;
    s32 var_s0;
    s32 var_s3;
    u8 *base;
    u8 *p0;
    u8 *p;
    void *prim;

    var_s0 = arg1;
    var_s3 = arg2;
    if (!(*(u16 *)arg0 & 2)) {
        out[0] = *(u16 *)(arg0 + 0x1C);
        out[1] = *(u16 *)(arg0 + 0x1E);
        out[2] = *(u16 *)(arg0 + 0x20);
        return -1;
    }
    prim = func_800B3698(0x34);
    base = *(u8 **)(*(u32 **)(arg0 + 0x64));
    p0 = base + 0x10;
    if (var_s0 >= 0xF0) {
        var_s0 = *(u8 *)((base + var_s0) - 0xEC);
        if (var_s0 & 0x80) {
            var_s3 = 0x1000;
            var_s0 &= 0x7F;
        }
    }
    var_v0 = var_s0 * 2;
    p = p0 + ((var_v0 + var_s0) << 4);
    if (*(s16 *)p >= 0) {
        D_801EB104 = (*(s16 *)(p + 2) * var_s3) >> 12;
    } else {
        D_801EB104 = 0;
    }
    CompMatrix((MATRIX *)(arg0 + 0x40), (MATRIX *)(p + 0x10), (MATRIX *)prim);
    SetRotMatrix(prim);
    SetTransMatrix(prim);
    RotTrans(&D_801EB100, (VECTOR *)((u8 *)prim + 0x20), (long *)((u8 *)prim + 0x30));
    out[0] = *(u16 *)((u8 *)prim + 0x20);
    out[1] = *(u16 *)((u8 *)prim + 0x24);
    out[2] = *(u16 *)((u8 *)prim + 0x28);
    MatrixNormal(prim, arg3);
    arg3->t[0] = out[0];
    arg3->t[1] = out[1];
    arg3->t[2] = out[2];
    func_800B36B8(0x34);
    return 0;
}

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

extern void func_801A1AC4(u8 *arg0);

s32 func_801A1E70(u8 *arg0) {
    void (*handlers[2])(u8 *) = { func_801A1D3C, (void (*)(u8 *))func_801A1E68 };

    handlers[arg0[0x29]](arg0);
    func_801A1AC4(arg0);
    (*(u16 *)(arg0 + 0x24))++;
    if (*(u16 *)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801EF750__a1f10[] __asm__("D_801EF750");
extern u8 *func_801A0CA0__a1f10(void *, void *, s32, u8 *) __asm__("func_801A0CA0");
extern s32 func_801A1E70__a1f10(void) __asm__("func_801A1E70");
extern void ApplyMatrixSV__a1f10(void *, void *, void *) __asm__("ApplyMatrixSV");

void func_801A1F10(u8 *arg0, s32 arg1, s16 arg2, s16 arg3) {
    s32 var_s0 = arg1;
    s16 var_s2 = arg3;
    s16 var_s1 = arg2;
    u8 *v = func_801A0CA0__a1f10(D_801EF750__a1f10, &func_801A1E70__a1f10, 0x80, arg0);
    s32 angle, val, div, shifted, neg;
    s32 radius;

    memcpy(v + 0x1C, arg0 + 0x1C, 8);
    *(s32 *)(v + 0x4C) = var_s0;
    *(s16 *)(v + 0x52) = var_s1;
    angle = rand() & 0xFFF;
    shifted = var_s2 << 16;
    radius = shifted >> 16;
    val = rcos(angle) * radius;
    if (val < 0) val += 0xFFF;
    *(s16 *)(v + 0x78) = val >> 12;
    val = rsin(angle) * radius;
    if (val < 0) val += 0xFFF;
    *(s16 *)(v + 0x7A) = val >> 12;
    div = radius + ((u32)shifted >> 31);
    *(s16 *)(v + 0x7C) = div >> 1;
    if (rand() & 1) {
        neg = *(s16 *)(v + 0x7C);
        *(s16 *)(v + 0x7C) = -neg;
    }
    ApplyMatrixSV__a1f10(arg0 + 0x58, v + 0x78, v + 0x78);
}

extern s32 D_801ADC40;
extern s32 D_801ADD1C;

void func_801A203C(u8 *arg0) {
    BattleEffectSlot *slot;
    SVECTOR sp10;
    MATRIX sp18;
    u8 *unkC;
    s32 i;
    s32 v;
    s32 r;

    unkC = *(u8 **)(arg0 + 0xC);
    slot = (BattleEffectSlot *)((u8 *)D_800EF2D0 + (unkC[0] * 5 * 8 - unkC[0]) * 4);
    func_800B3960(slot, 0xF1, 0, (SVECTOR *)(arg0 + 0x1C));
    func_801A1BA8(slot, 0xF1, 0, &sp18);
    func_801A0698(&sp18, 0x400);
    sp10.vx = 0x20;
    sp10.vy = -0x20;
    sp10.vz = 0x20;
    ApplyMatrixSV(&sp18, &sp10, &sp10);
    *(u16 *)(arg0 + 0x1C) = *(u16 *)(arg0 + 0x1C) + (u16)sp10.vx;
    *(u16 *)(arg0 + 0x1E) = *(u16 *)(arg0 + 0x1E) + (u16)sp10.vy;
    *(u16 *)(arg0 + 0x20) = *(u16 *)(arg0 + 0x20) + (u16)sp10.vz;
    i = 0;
    do {
        func_801A1F10(arg0, (s32)&D_801ADC40, 7, (s16)((rand() % 3072) + 0x400));
    } while (++i < 4);
    i = 0;
    do {
        func_801A1F10(arg0, (s32)&D_801ADD1C, 8, (s16)((rand() % 6144) + 0x800));
    } while (++i < 0x10);
    i = 0;
    do {
        v = rand();
        r = v;
        if (v < 0) {
            r = v + 0xFFF;
        }
        func_801A1F10(arg0, (s32)&D_801ADC40, 7, (s16)(v - ((r >> 12) << 12) + 0x800));
    } while (++i < 6);
    arg0[0x29]++;
}

__asm__(".globl func_801A2258\nfunc_801A2258:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0xAFBF0048\n\t.word 0xAFB30044\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8E42000C\n\t.word 0x2647001C\n\t.word 0x90420000\n\t.word 0x00C08821\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x0C02CE58\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x02203021\n\t.word 0x27B00018\n\t.word 0x0C0686EA\n\t.word 0x02003821\n\t.word 0x02002021\n\t.word 0x0C0681A6\n\t.word 0x24050400\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x24030020\n\t.word 0x2402FFE0\n\t.word 0xA7A30010\n\t.word 0xA7A20012\n\t.word 0x0C010135\n\t.word 0xA7A30014\n\t.word 0x9642001C\n\t.word 0x97A30010\n\t.word 0x3C102AAA\n\t.word 0x00431021\n\t.word 0xA642001C\n\t.word 0x9642001E\n\t.word 0x97A30012\n\t.word 0x3610AAAB\n\t.word 0x00431021\n\t.word 0xA642001E\n\t.word 0x96420020\n\t.word 0x97A30014\n\t.word 0x3C13801B\n\t.word 0x00431021\n\t.word 0xA6420020\n\t.L801A2338:\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00500018\n\t.word 0x02402021\n\t.word 0x2665DC40\n\t.word 0x24060007\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083A43\n\t.word 0x00E33823\n\t.word 0x00071840\n\t.word 0x00671821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x00021400\n\t.word 0x0C0687C4\n\t.word 0x00023C03\n\t.word 0x2A220002\n\t.word 0x1440FFEC\n\t.word 0x00000000\n\t.word 0x00008821\n\t.word 0x3C102AAA\n\t.word 0x3610AAAB\n\t.word 0x3C13801B\n\t.L801A239C:\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00500018\n\t.word 0x02402021\n\t.word 0x2665DD1C\n\t.word 0x24060008\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083A83\n\t.word 0x00E33823\n\t.word 0x00071840\n\t.word 0x00671821\n\t.word 0x00031AC0\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0x00021400\n\t.word 0x0C0687C4\n\t.word 0x00023C03\n\t.word 0x2A220008\n\t.word 0x1440FFEC\n\t.word 0x00000000\n\t.word 0x00008821\n\t.word 0x3C10801B\n\t.L801A23F8:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00403821\n\t.word 0x24470FFF\n\t.L801A240C:\n\t.word 0x02402021\n\t.word 0x2605DC40\n\t.word 0x24060007\n\t.word 0x00073B03\n\t.word 0x00073B00\n\t.word 0x00473823\n\t.word 0x24E70800\n\t.word 0x00073C00\n\t.word 0x0C0687C4\n\t.word 0x00073C03\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFEE\n\t.word 0x00000000\n\t.word 0x96420026\n\t.word 0x92430029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6420026\n\t.word 0xA2430029\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x224 */

void func_801A247C(void) {
}

__asm__(".section .rodata\n\tD_801AD150:\n\t.word func_801A203C\n\t.word func_801A2258\n\t.word func_801A247C\n\t.section .text\n");

typedef void (*FnA2484)(u8 *);
typedef struct { FnA2484 f0, f1, f2; } FTA2484;
extern FTA2484 D_801AD150;

s32 func_801A2484(u8 *arg0) {
    FTA2484 t = D_801AD150;

    ((FnA2484 *) &t)[arg0[0x29]](arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}

extern u8 D_801AD8B0[];

void func_801A2524(u8 *arg0) {
    *(void **)(arg0 + 0x4C) = D_801AD8B0;
    *(u16 *)(arg0 + 0x52) = 18;
    arg0[0x29]++;
}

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

extern void func_801A27EC__2810(EffectEntity *entity) __asm__("func_801A27EC");
extern void func_801A2808__2810(EffectEntity *entity) __asm__("func_801A2808");
extern void func_801A0C78__2810(EffectEntity *entity) __asm__("func_801A0C78");
static s32 func_801A2810__clone(EffectEntity *entity) __asm__("func_801A2810");
static s32 func_801A2810__clone(EffectEntity *entity) {
    EffectHandler handlers[2] = { func_801A27EC__2810, func_801A2808__2810 };

    handlers[entity->pc](entity);
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait != 0) {
            return 0;
        }
        func_801A0C78__2810(entity);
        return 2;
    }
    return 0;
}
s32 func_801A28A8(s32 arg0, s32 arg1) {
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

void func_801A29D0(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A292C(arg1[0], arg2[0]);
    arg0[1] = func_801A292C(arg1[1], arg2[1]);
    arg0[2] = func_801A292C(arg1[2], arg2[2]);
}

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

void func_801A2BA8(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A2B14(arg1[0], arg2[0]);
    arg0[1] = func_801A2B14(arg1[1], arg2[1]);
    arg0[2] = func_801A2B14(arg1[2], arg2[2]);
}

extern s32 func_801A2C20__helper(s32, s32) __asm__("func_801A28A8");

s32 func_801A2C20(s32 arg0, s32 arg1) {
    s32 half = (s16)arg1 / 2;
    s32 v = func_801A2C20__helper(-half, half) + (s16)arg0;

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

void func_801A2CB0(s16 *arg0, s16 *arg1, s16 *arg2) {
    arg0[0] = func_801A2C20(arg1[0], arg2[0]);
    arg0[1] = func_801A2C20(arg1[1], arg2[1]);
    arg0[2] = func_801A2C20(arg1[2], arg2[2]);
}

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

typedef struct {
    u8 pad000[0x1CA];
    s16 idx;
} func_801A2E80_Particle;

typedef struct {
    u8 pad000[0x12C];
    u8 *targets;
    u8 *framesA;
    u8 *framesB;
    s16 *weights;
} func_801A2E80_Step;

typedef struct {
    s32 unk000;
    s32 count;
    SVECTOR points[1];
} func_801A2E80_PointSet;

typedef struct {
    u8 pad000[0x22C];
    func_801A2E80_PointSet **targets;
    func_801A2E80_PointSet **frames;
} func_801A2E80_DrawList;

extern func_801A2E80_DrawList *D_801EB3E8__2e80 __asm__("D_801EB3E8");

void func_801A2E80(func_801A2E80_Particle *particle, func_801A2E80_Step *step) {
    u8 *dstId = &step->targets[particle->idx];
    u8 *srcAId = &step->framesA[particle->idx];
    u8 *srcBId = &step->framesB[particle->idx];
    func_801A2E80_PointSet *target = D_801EB3E8__2e80->targets[*dstId];
    func_801A2E80_PointSet *a = D_801EB3E8__2e80->frames[*srcAId];
    func_801A2E80_PointSet *b = D_801EB3E8__2e80->frames[*srcBId];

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

DEFINE_FLAT_TRI(func_801A3014)

DEFINE_FLAT_QUAD(func_801A32E0)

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

TexTriPrim *func_801A3604(TexTriBuild *s, u32 *ot, s32 otShift, TexTriPrim *poly) {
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

typedef struct {
    s32 *stream; u32 *verts; u8 color[4]; s32 depth; u16 tpage; u8 pad012[2];
    u16 clut; u8 pad016[2]; s32 unk018; u32 flags; s32 *cursor; s32 nclip;
    u8 pad028[4]; s32 otz; u32 gteFlag; u8 pad034[0x24];
} func_801A398C_PrimBuild;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    TexTriUV uv0;
    u16 x1, y1;
    TexTriUV uv1;
    u16 x2, y2;
    TexTriUV uv2;
    u16 x3, y3;
    TexTriUV uv3;
} func_801A398C_TexQuad;

typedef struct {
    u32 colour;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
} func_801A398C_EmitTexQuad;

func_801A398C_TexQuad *func_801A398C(func_801A398C_PrimBuild *s, u32 *ot,
                                     s32 otShift,
                                     func_801A398C_TexQuad *poly) {
    func_801A398C_EmitTexQuad *quad;
    func_801A398C_TexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A398C_TexQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A398C_EmitTexQuad *)next;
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
    return (func_801A398C_TexQuad *)prim;
}

typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2; } func_801A3D70_Tri;
typedef struct {
    s32 *stream; u32 *verts; u8 color[4]; s32 depth; u16 tpage; u8 pad012[2];
    u16 clut; u8 pad016[2]; s32 unk018; u32 flags; s32 *cursor; s32 nclip;
    u8 pad028[4]; s32 otz; u32 gteFlag; u8 pad034[0x24];
} func_801A3D70_PrimBuild;
typedef struct { u32 tag; u32 rgb0; u16 x0, y0; u32 rgb1; u16 x1, y1; u32 rgb2; u16 x2, y2; } func_801A3D70_GouraudTri;
typedef struct { u32 colour0; u16 idx0, idx1, idx2; u8 pad00A[2]; u32 colour1, colour2; } func_801A3D70_EmitGouraudTri;

func_801A3D70_Tri *func_801A3D70(func_801A3D70_PrimBuild *s, u32 *ot, s32 otShift,
                         func_801A3D70_Tri *poly) {
    func_801A3D70_EmitGouraudTri *tri;
    func_801A3D70_GouraudTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A3D70_GouraudTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A3D70_EmitGouraudTri *)next;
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
    return (func_801A3D70_Tri *)prim;
}

typedef struct {
    u32 tag;
    u32 rgb0;
    u16 x0, y0;
    u32 rgb1;
    u16 x1, y1;
    u32 rgb2;
    u16 x2, y2;
    u32 rgb3;
    u16 x3, y3;
} func_801A4078_GouraudQuad;

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 colour1, colour2, colour3;
} func_801A4078_EmitGouraudQuad;

func_801A4078_GouraudQuad *func_801A4078(func_801A3D70_PrimBuild *s, u32 *ot,
                                         s32 otShift,
                                         func_801A4078_GouraudQuad *poly) {
    func_801A4078_EmitGouraudQuad *quad;
    func_801A4078_GouraudQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A4078_GouraudQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A4078_EmitGouraudQuad *)next;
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
    return (func_801A4078_GouraudQuad *)prim;
}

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
} func_801A4400_GouraudTexTri;

typedef struct {
    u32 colour0;
    u16 idx0, idx1;
    u32 idx2uv2;
    u32 uv0, uv1;
    u32 colour1, colour2;
} func_801A4400_EmitGouraudTexTri;

func_801A4400_GouraudTexTri *func_801A4400(func_801A3D70_PrimBuild *s, u32 *ot,
                                           s32 otShift,
                                           func_801A4400_GouraudTexTri *poly) {
    func_801A4400_EmitGouraudTexTri *tri;
    func_801A4400_GouraudTexTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A4400_GouraudTexTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A4400_EmitGouraudTexTri *)next;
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
    return (func_801A4400_GouraudTexTri *)prim;
}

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

GouraudTexQuadPrim *func_801A47BC(TexTriBuild *s, u32 *ot, s32 otShift, GouraudTexQuadPrim *poly) {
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

typedef struct {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 code;
} func_801A4C04_color;

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ func_801A4C04_color color;
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[0x14 - 0x12];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[0x18 - 0x16];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
} func_801A4C04_build;

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
} func_801A4C04_tri;

#define EFFECT_EMIT_VERTS_SET 0x2000
#define EFFECT_EMIT_KEEP_DEPTH 0x1000

extern func_801A4C04_tri *func_801A3014__emit(func_801A4C04_build *, u32 *, s32, func_801A4C04_tri *) __asm__("func_801A3014");
extern func_801A4C04_tri *func_801A32E0__emit(func_801A4C04_build *, u32 *, s32, func_801A4C04_tri *) __asm__("func_801A32E0");
extern func_801A4C04_tri *func_801A3604__emit(func_801A4C04_build *, u32 *, s32, func_801A4C04_tri *) __asm__("func_801A3604");
extern func_801A4C04_tri *func_801A398C__emit(func_801A4C04_build *, u32 *, s32, func_801A4C04_tri *) __asm__("func_801A398C");
extern func_801A4C04_tri *func_801A3D70__emit(func_801A4C04_build *, u32 *, s32, func_801A4C04_tri *) __asm__("func_801A3D70");
extern func_801A4C04_tri *func_801A4078__emit(func_801A4C04_build *, u32 *, s32, func_801A4C04_tri *) __asm__("func_801A4078");
extern func_801A4C04_tri *func_801A4400__emit(func_801A4C04_build *, u32 *, s32, func_801A4C04_tri *) __asm__("func_801A4400");
extern func_801A4C04_tri *func_801A47BC__emit(func_801A4C04_build *, u32 *, s32, func_801A4C04_tri *) __asm__("func_801A47BC");

func_801A4C04_tri *func_801A4C04(func_801A4C04_build *prim, u32 *ot, s32 otShift, func_801A4C04_tri *head) {
    if (!(prim->flags & EFFECT_EMIT_VERTS_SET)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    if (!(prim->flags & EFFECT_EMIT_KEEP_DEPTH)) {
        prim->unk018 = 0;
    }
    gte_ldfcb(prim->color.r, prim->color.g, prim->color.b);
    if (*prim->cursor != 0) {
        head = func_801A3014__emit(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A32E0__emit(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3604__emit(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A398C__emit(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3D70__emit(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A4078__emit(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A4400__emit(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A47BC__emit(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}
#undef EFFECT_EMIT_VERTS_SET
#undef EFFECT_EMIT_KEEP_DEPTH

typedef struct { u8 r, g, b, code; } func_801A4E48_Color;

typedef struct {
    s32 *stream;
    u32 *verts;
    func_801A4E48_Color color;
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
} func_801A4E48_PrimBuild;

typedef struct {
    u8 pad000[0xAC];
    MATRIX mtx;
    u8 pad0CC[0xA0];
    func_801A4E48_Color color;
    void *stream;
    u8 pad174[0x28];
    SVECTOR offsets[1];
    u8 pad1A4[0x2A];
    s16 unk1CE;
    u8 pad1D0[8];
    u8 copies;
} func_801A4E48_Particle;

typedef struct {
    u8 pad000[0x3A];
    s16 unk03A;
} func_801A4E48_Step;

extern u8 *g_effectStackTop__a4e48 __asm__("D_801EB13C");
extern s32 g_effectPrimCursor__a4e48 __asm__("D_801EBC00");
extern void *func_801A4C04__a4e48(func_801A4E48_PrimBuild *, u32 *, s32,
                                 void *) __asm__("func_801A4C04");

void func_801A4E48(func_801A4E48_Particle *particle,
                   func_801A4E48_Step *step) {
    func_801A4E48_PrimBuild *prim;

    g_effectStackTop__a4e48 -= sizeof(func_801A4E48_PrimBuild);
    prim = (func_801A4E48_PrimBuild *)g_effectStackTop__a4e48;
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
        g_effectPrimCursor__a4e48 = (s32)func_801A4C04__a4e48(
            prim, D_800FA5E8->ot, 2, (void *)g_effectPrimCursor__a4e48);
    } else {
        s32 i;

        for (i = 0; i < particle->copies; i++) {
            particle->mtx.t[0] = particle->offsets[i].vx;
            particle->mtx.t[1] = particle->offsets[i].vy;
            particle->mtx.t[2] = particle->offsets[i].vz;
            gte_SetRotMatrix(&particle->mtx);
            gte_SetTransMatrix(&particle->mtx);
            g_effectPrimCursor__a4e48 = (s32)func_801A4C04__a4e48(
                prim, D_800FA5E8->ot, 2, (void *)g_effectPrimCursor__a4e48);
        }
    }
    g_effectStackTop__a4e48 += sizeof(func_801A4E48_PrimBuild);
}

extern void *D_801EB3E8__5050 __asm__("D_801EB3E8");
extern void func_801A4E48__5050(u8 *, u8 *) __asm__("func_801A4E48");

void func_801A5050(void) {
    u8 *p = *(u8 **)((u8 *)D_801EB3E8__5050 + 0x2C);

    if (p != NULL) {
        do {
            if (*(s16 *)(p + 8) == 1) {
                u8 *item = *(u8 **)(*(u32 *)((u8 *)D_801EB3E8__5050 + 0x224) + *(u8 *)(p + 0x1D6) * 4);

                if ((u32)(*(u8 *)(item + 0x16) - 4) < 2 && *(u32 *)(p + 0x170) != 0) {
                    func_801A4E48__5050(p, item);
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
} func_801A5108_Emitter;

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
    /* 0x1BC */ func_801A5108_Emitter *owner;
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
} func_801A5108_Particle;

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
} func_801A5108_Step;

extern void func_801A5108_FadeValue(s32, s32 *) __asm__("func_801A2D58");
extern void func_801A5108_FadeVector(s32, VECTOR *) __asm__("func_801A2DB4");
extern void func_801A5108_Identity(MATRIX *) __asm__("func_801A0660");
extern void func_801A5108_RotX(MATRIX *, s32) __asm__("func_801A0698");
extern void func_801A5108_RotY(MATRIX *, s32) __asm__("func_801A0828");
extern void func_801A5108_RotZ(MATRIX *, s32) __asm__("func_801A09B4");
extern MATRIX *D_801EB138;

void func_801A5108(func_801A5108_Particle *particle, func_801A5108_Step *step) {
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
                    func_801A5108_FadeValue(particle->unk1DA, &particle->spin[i]);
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
                func_801A5108_FadeVector(particle->unk1DA, &particle->vel[i]);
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
            func_801A5108_Identity(&m);
            ApplyMatrixLV(&m, &particle->offset[i], &particle->offset[i]);
        }
        break;
    }
    if (step->unk026 == 1) {
        func_801A5108_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            func_801A5108_Identity(&m);
            if (owner != NULL) {
                m = owner->mtx;
            }
            if (particle->angle.vz != 0) {
                func_801A5108_RotZ(&m, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A5108_RotX(&m, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A5108_RotY(&m, particle->angle.vy);
            }
            break;
        case 1:
            func_801A5108_Identity(&m);
            if (owner != NULL) {
                m = owner->mtx;
            }
            if (particle->angle.vy != 0) {
                func_801A5108_RotY(&m, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A5108_RotX(&m, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A5108_RotZ(&m, particle->angle.vz);
            }
            break;
        case 2:
            TransposeMatrix(D_801EB138, &m);
            if (particle->angle.vz != 0) {
                func_801A5108_RotZ(&m, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A5108_RotX(&m, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A5108_RotY(&m, particle->angle.vy);
            }
            break;
        case 3:
            TransposeMatrix(D_801EB138, &m);
            if (particle->angle.vy != 0) {
                func_801A5108_RotY(&m, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A5108_RotX(&m, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A5108_RotZ(&m, particle->angle.vz);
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
        func_801A5108_Emitter *owner = particle->owner;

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

void func_801A5910__clone(void *arg0, void *arg1) __asm__("func_801A5910");
void func_801A5910__clone(void *arg0, void *arg1) {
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

typedef struct func_801A5A04_Emitter {
    /* 0x000 */ u8 pad000[0x2C];
    /* 0x02C */ MATRIX mtx;
} func_801A5A04_Emitter;

typedef struct {
    /* 0x000 */ u8 pad000[0x8C];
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
    /* 0x16C */ struct { u8 r, g, b, code; } color;
    /* 0x170 */ void *stream;
    /* 0x174 */ u8 pad174[0x19C - 0x174];
    /* 0x19C */ SVECTOR offsets[1];
    /* 0x1A4 */ u8 pad1A4[0x1BC - 0x1A4];
    /* 0x1BC */ func_801A5A04_Emitter *owner;
    /* 0x1C0 */ u8 pad1C0[0x1CA - 0x1C0];
    /* 0x1CA */ s16 unk1CA;
    /* 0x1CC */ u8 pad1CC[0x1CE - 0x1CC];
    /* 0x1CE */ s16 unk1CE;
    /* 0x1D0 */ u8 pad1D0[0x1D8 - 0x1D0];
    /* 0x1D8 */ u8 copies;
} func_801A5A04_Particle;

typedef struct {
    /* 0x000 */ u8 pad000[0x16];
    /* 0x016 */ u8 mode;
    /* 0x017 */ u8 pad017[0x1B - 0x17];
    /* 0x01B */ u8 unk01B;
    /* 0x01C */ u8 pad01C[0x1D - 0x1C];
    /* 0x01D */ u8 unk01D;
    /* 0x01E */ u8 pad01E[0x38 - 0x1E];
    /* 0x038 */ s16 unk038;
    /* 0x03A */ u8 pad03A[0xE4 - 0x3A];
    /* 0x0E4 */ u16 *unk0E4, *unk0E8, *unk0EC;
    /* 0x0F0 */ u8 *unk0F0, *unk0F4, *unk0F8;
    /* 0x0FC */ u16 *unk0FC;
    /* 0x100 */ u8 pad100[0x12C - 0x100];
    /* 0x12C */ u8 *targets;
} func_801A5A04_Step;

typedef struct {
    /* 0x000 */ u8 pad000[0x224];
    /* 0x224 */ func_801A5A04_Step **sources;
    /* 0x228 */ void *unk228;
    /* 0x22C */ struct { s32 unk000, count; SVECTOR points[1]; } **targets;
} func_801A5A04_DrawList;

extern func_801A5A04_DrawList *D_801EB3E8__5a04 __asm__("D_801EB3E8");
extern void *const jtbl_801AD178[] __asm__("jtbl_801AD178");

void func_801A5A04(u8 *arg0, u8 *arg1) {
    func_801A5A04_Particle *particle = (func_801A5A04_Particle *)arg0;
    func_801A5A04_Step *step = (func_801A5A04_Step *)arg1;
    VECTOR scale;
    /* The original reserved a second slot here and never read it. */
    VECTOR unused;
    s32 i;
    u32 index;
    static void *const poseLabels[] __attribute__((section(".discard.jtbl"))) = {
        &&poseCase0, &&poseCase1, &&poseCase2, &&poseCase3, &&poseCase4
    };

    if (step->mode == 4 || step->mode == 5) {
        u8 *target = &step->targets[particle->unk1CA];

        particle->stream = D_801EB3E8__5a04->targets[*target];
        if (step->mode == 5) {
            ((void (*)())func_801A2E80)();
        }
    }

    index = step->unk01B;
    if (index > 4) {
        goto poseDone;
    }
    goto *jtbl_801AD178[index];
poseCase0:
    TransposeMatrix(D_801EB138, &particle->orient);
    if (particle->angle.vz != 0) {
        func_801A5108_RotZ(&particle->orient, particle->angle.vz);
    }
    goto poseDone;
poseCase3: {
    func_801A5A04_Emitter *owner = particle->owner;

    switch (step->unk01D) {
    case 0:
        if (owner != NULL) {
            particle->orient = owner->mtx;
        } else {
            func_801A5108_Identity(&particle->orient);
        }
        if (particle->angle.vz != 0) {
            func_801A5108_RotZ(&particle->orient, particle->angle.vz);
        }
        if (particle->angle.vx != 0) {
            func_801A5108_RotX(&particle->orient, particle->angle.vx);
        }
        if (particle->angle.vy != 0) {
            func_801A5108_RotY(&particle->orient, particle->angle.vy);
        }
        break;
    case 1:
        if (owner != NULL) {
            particle->orient = owner->mtx;
        } else {
            func_801A5108_Identity(&particle->orient);
        }
        if (particle->angle.vy != 0) {
            func_801A5108_RotY(&particle->orient, particle->angle.vy);
        }
        if (particle->angle.vx != 0) {
            func_801A5108_RotX(&particle->orient, particle->angle.vx);
        }
        if (particle->angle.vz != 0) {
            func_801A5108_RotZ(&particle->orient, particle->angle.vz);
        }
        break;
    case 2:
        TransposeMatrix(D_801EB138, &particle->orient);
        if (particle->angle.vz != 0) {
            func_801A5108_RotZ(&particle->orient, particle->angle.vz);
        }
        if (particle->angle.vx != 0) {
            func_801A5108_RotX(&particle->orient, particle->angle.vx);
        }
        if (particle->angle.vy != 0) {
            func_801A5108_RotY(&particle->orient, particle->angle.vy);
        }
        break;
    case 3:
        TransposeMatrix(D_801EB138, &particle->orient);
        if (particle->angle.vy != 0) {
            func_801A5108_RotY(&particle->orient, particle->angle.vy);
        }
        if (particle->angle.vx != 0) {
            func_801A5108_RotX(&particle->orient, particle->angle.vx);
        }
        if (particle->angle.vz != 0) {
            func_801A5108_RotZ(&particle->orient, particle->angle.vz);
        }
        break;
    }
    goto poseDone;
}
poseCase1:
    func_801A5108_Identity(&particle->orient);
    func_801A5108_RotX(&particle->orient, 0x400);
    goto poseDone;
poseCase2: {
    s16 angle = func_801A0B40((Heading59 *)D_801EB138);

    func_801A5108_Identity(&particle->orient);
    if (angle != 0) {
        func_801A5108_RotY(&particle->orient, angle);
    }
    goto poseDone;
}
poseCase4: {
    func_801A5A04_Emitter *owner = particle->owner;

    switch (step->unk01D) {
    case 0:
        if (owner != NULL) {
            particle->orient = owner->mtx;
        } else {
            func_801A5108_Identity(&particle->orient);
        }
        if (particle->angle.vz != 0) {
            func_801A5108_RotZ(&particle->orient, particle->angle.vz);
        }
        if (particle->angle.vx != 0) {
            func_801A5108_RotX(&particle->orient, particle->angle.vx);
        }
        if (particle->angle.vy != 0) {
            func_801A5108_RotY(&particle->orient, particle->angle.vy);
        }
        break;
    case 1:
        if (owner != NULL) {
            particle->orient = owner->mtx;
        } else {
            func_801A5108_Identity(&particle->orient);
        }
        if (particle->angle.vy != 0) {
            func_801A5108_RotY(&particle->orient, particle->angle.vy);
        }
        if (particle->angle.vx != 0) {
            func_801A5108_RotX(&particle->orient, particle->angle.vx);
        }
        if (particle->angle.vz != 0) {
            func_801A5108_RotZ(&particle->orient, particle->angle.vz);
        }
        break;
    case 2:
        TransposeMatrix(D_801EB138, &particle->orient);
        if (particle->angle.vz != 0) {
            func_801A5108_RotZ(&particle->orient, particle->angle.vz);
        }
        if (particle->angle.vx != 0) {
            func_801A5108_RotX(&particle->orient, particle->angle.vx);
        }
        if (particle->angle.vy != 0) {
            func_801A5108_RotY(&particle->orient, particle->angle.vy);
        }
        break;
    case 3:
        TransposeMatrix(D_801EB138, &particle->orient);
        if (particle->angle.vy != 0) {
            func_801A5108_RotY(&particle->orient, particle->angle.vy);
        }
        if (particle->angle.vx != 0) {
            func_801A5108_RotX(&particle->orient, particle->angle.vx);
        }
        if (particle->angle.vz != 0) {
            func_801A5108_RotZ(&particle->orient, particle->angle.vz);
        }
        break;
    }
    goto poseDone;
}
poseDone:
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
        gte_MulMatrix0(D_801EB138, &particle->orient, &particle->mtx);
        gte_SetTransMatrix(D_801EB138);
        gte_ldlv0(particle->orient.t);
        gte_rt();
        gte_stlvnl(particle->mtx.t);
        particle->mtx.t[2] += step->unk038;
    } else {
        for (i = 0; i < particle->copies; i++) {
            particle->orient.t[0] = particle->pos[i].vx / 0x10000;
            particle->orient.t[1] = particle->pos[i].vy / 0x10000;
            particle->orient.t[2] = particle->pos[i].vz / 0x10000;
            gte_MulMatrix0(D_801EB138, &particle->orient, &particle->mtx);
            gte_SetTransMatrix(D_801EB138);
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

extern s32 D_801EB3E4;
extern s16 D_801EB3EE;
extern void *D_801EB3E8;
extern void func_801A8F90(u8 *, u16);

void *func_801A6344(void *arg0, s32 arg1) {
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    u8 *p;
    void *result = 0;

    var_s0 = D_801EB3EE;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801EB3E4);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A17B0((s32 *)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801EB3E8 + 0x16))++;
            func_801A8F90(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x31) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x32) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x31) {
        var_s0 = 0;
    }
    D_801EB3EE = var_s0;
    return result;
}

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
    extern void func_801A5108(func_801A5108_Particle *, func_801A5108_Step *);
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
            func_801A5108((func_801A5108_Particle *)arg0, (func_801A5108_Step *)step);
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

#include "psxsdk/libgpu.h"

/* GTE FLAG bits 17 and 18: divide overflow, SZ3/OTZ saturated -- out of range. */
#define BATTLE_SPRITE_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
/* GP0(E1h) draw mode: dither on, texture page blend mode 1 (additive). */
#define BATTLE_SPRITE_ADDITIVE_MODE (0xE1000000 | (1 << 9) | getTPage(0, 1, 0, 0))
/* Texture coordinates stop at the page edge. */
#define BATTLE_SPRITE_UV_MAX 0xFF

void *func_801A6648(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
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

void *func_801A6C74(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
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
    return func_801A6648(prim, ot, otShift, head);
}

typedef struct { s32 unk0; u16 unk4; u8 pad[0x1E]; u16 unk24; u8 pad2[0x8E]; } func_801A6EDC_slot;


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
    D_801EBC00 = (s32)func_801A6C74((void *)temp_v1, D_800FA5E8->ot, 2,
                                    (void *)D_801EBC00);
    D_801EB13C = D_801EB13C + 1;
}

extern u8 *D_801EB3E8__6f9c __asm__("D_801EB3E8");
extern void func_801A6EDC__6f9c(u8 *, u8 *) __asm__("func_801A6EDC");

void func_801A6F9C(void) {
    u8 *q;
    u8 *p;
    u8 *item;
    u8 *new_var;
    s16 kind;
    s32 i;
    u8 count;

    p = *(u8 **)(D_801EB3E8__6f9c + 0x2C);
    if (p != NULL) {
        do {
            kind = *(s16 *)(p + 8);
            if (kind == 1) {
                item = *(u8 **)(*(u32 *)(D_801EB3E8__6f9c + 0x224) + *(u8 *)(p + 0x1D6) * 4);
                q = p;
                if (*(u8 *)(item + 0x16) < 3 && *(u32 *)(p + 0x170) != 0) {
                    count = *(u8 *)(p + 0x1D8);
                    if ((u16)(count == kind)) {
                        func_801A6EDC__6f9c(q, item);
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
                                    func_801A6EDC__6f9c(q, item);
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

extern u16 *D_801EB3E8__71dc __asm__("D_801EB3E8");

void func_801A71DC(u8 *arg0) {
    extern void func_801A8FCC(u8 *);
    u16 temp = *(u16 *) (arg0 + 0x64) - 1;

    *(u16 *) (arg0 + 0x64) = temp;
    if ((s16) temp <= 0) {
        func_801A8FCC(arg0);
        arg0[0x69] = 0;
        D_801EB3E8__71dc[0xA]--;
    }
}

typedef struct {
    MATRIX m;
    SVECTOR dir;
    SVECTOR angle;
    SVECTOR spin;
    VECTOR vel;
    s16 speedX, speedY, speedZ, frame;
} func_801A7244_Scratch;

typedef struct {
    u8 pad000[0x2C];
    MATRIX mtx;
    VECTOR pos;
    u8 pad05C[0x60 - 0x5C];
    s16 unk060;
    u8 pad062[0x6A - 0x62];
    u8 unk06A;
} func_801A7244_Emitter;

typedef struct {
    u8 pad000[0x16];
    u8 mode;
    u8 unk017, unk018, unk019, unk01A, unk01B, unk01C, unk01D;
    u8 kind, unk01F, unk020, unk021, unk022;
    u8 pad023[0x25 - 0x23];
    u8 anchor, unk026, unk027, unk028, unk029, unk02A, unk02B, unk02C;
    u8 unk02D, unk02E, unk02F, unk030, unk031, pad032;
    u8 unk033, unk034, midpoint, unk036, unk037;
    s16 unk038, unk03A;
    SVECTOR unk03C, unk044;
    s32 unk04C, unk050, unk054, unk058, unk05C, unk060;
    u16 unk064;
    u8 pad066[0x68 - 0x66];
    VECTOR unk068, unk078, unk088, unk098, unk0A8, unk0B8;
    u8 *unk0C8;
    u16 *unk0CC, *unk0D0, *unk0D4;
    u8 pad0D8[0x148 - 0xD8];
    SVECTOR unk148, unk150;
} func_801A7244_Step;

typedef struct {
    void *prev;
    void *next;
    u8 pad008[0xC - 0x8];
    MATRIX poses[2];
    u8 pad04C[0x60 - 0x4C];
    u16 unk060;
    s16 unk062, life;
    u8 pad066[0x68 - 0x66];
    u8 kind, unk069, unk06A;
    u8 pad06B[0x8C - 0x6B];
    MATRIX orient;
    MATRIX mtx;
    SVECTOR angle;
    s16 scaleX, scaleY, scaleZ;
    u8 pad0DA[0xDC - 0xDA];
    VECTOR pos[4];
    VECTOR lastPos;
    VECTOR offset[4];
    u8 pad16C[0x170 - 0x16C];
    void *stream;
    s32 spin[4];
    s32 spinRate[4];
    SVECTOR angleBase;
    SVECTOR offsets[1];
    u8 pad1A4[0x1BC - 0x1A4];
    void *owner;
    u8 pad1C0[0x1C8 - 0x1C0];
    s16 unk1C8, unk1CA, unk1CC, unk1CE;
    u8 unk1D0, unk1D1, unk1D2, unk1D3, unk1D4, unk1D5, unk1D6, inUse;
    u8 copies, unk1D9;
    s16 unk1DA;
    s32 unk1DC;
    VECTOR vel[4];
    VECTOR accel[4];
    VECTOR jerk[4];
} func_801A7244_Particle;

typedef struct {
    u8 pad000[0x228];
    void **unk228;
} func_801A7244_DrawList;

extern u8 *g_effectStackTop__a7244 __asm__("D_801EB13C");
extern func_801A7244_DrawList *D_801EB3E8__a7244 __asm__("D_801EB3E8");
extern func_801A7244_Particle *func_801A6344__a7244(func_801A7244_Emitter *,
                                                   u8) __asm__("func_801A6344");
extern s16 func_801A6630__a7244(void *) __asm__("func_801A6630");
extern s32 func_801A28A8__a7244(s32, s32) __asm__("func_801A28A8");
extern void func_801A0660__a7244(MATRIX *) __asm__("func_801A0660");
extern void func_801A09B4__a7244(MATRIX *, s32) __asm__("func_801A09B4");
extern void func_801A0698__a7244(MATRIX *, s32) __asm__("func_801A0698");
extern void func_801A0828__a7244(MATRIX *, s32) __asm__("func_801A0828");
extern void func_801A2CB0__a7244(SVECTOR *, SVECTOR *, SVECTOR *) __asm__("func_801A2CB0");
extern s32 func_801A292C__a7244(s32, s32) __asm__("func_801A292C");
extern void func_801A29D0__a7244(VECTOR *, VECTOR *, VECTOR *) __asm__("func_801A29D0");
extern void func_801A92E0__a7244(func_801A7244_Particle *,
                                 func_801A7244_Step *) __asm__("func_801A92E0");

void func_801A7244(func_801A7244_Emitter *emitter, func_801A7244_Step *step,
                   s32 copies) {
    func_801A7244_Scratch *s;
    func_801A7244_Particle *particle;
    s32 i;

    g_effectStackTop__a7244 -= sizeof(func_801A7244_Scratch);
    s = (func_801A7244_Scratch *)g_effectStackTop__a7244;
    particle = func_801A6344__a7244(emitter, emitter->unk06A);
    particle->copies = copies;
    s->frame = emitter->unk060;
    if (step->mode < 3) {
        particle->stream = D_801EB3E8__a7244->unk228[emitter->unk06A];
        particle->unk1D1 = func_801A6630__a7244(particle->stream);
        if (step->mode == 2) {
            particle->unk1D3 = step->unk017;
            particle->unk1D4 = step->unk018;
            particle->unk1D5 = func_801A28A8__a7244(step->unk019, step->unk01A);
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
            func_801A0660__a7244(&s->m);
            if (s->angle.vz != 0) {
                func_801A09B4__a7244(&s->m, s->angle.vz);
            }
            if (s->angle.vx != 0) {
                func_801A0698__a7244(&s->m, s->angle.vx);
            }
            if (s->angle.vy != 0) {
                func_801A0828__a7244(&s->m, s->angle.vy);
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
            func_801A0660__a7244(&s->m);
            if (s->angle.vz != 0) {
                func_801A09B4__a7244(&s->m, s->angle.vz);
            }
            if (s->angle.vx != 0) {
                func_801A0698__a7244(&s->m, s->angle.vx);
            }
            if (s->angle.vy != 0) {
                func_801A0828__a7244(&s->m, s->angle.vy);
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
            func_801A2CB0__a7244(&s->spin, &step->unk03C, &step->unk044);
            break;
        case 1:
            s->spin = s->angle;
            break;
        }
        func_801A0660__a7244(&particle->poses[i]);
        if (s->spin.vz != 0) {
            func_801A09B4__a7244(&particle->poses[i], s->spin.vz);
        }
        if (s->spin.vx != 0) {
            func_801A0698__a7244(&particle->poses[i], s->spin.vx);
        }
        if (s->spin.vy != 0) {
            func_801A0828__a7244(&particle->poses[i], s->spin.vy);
        }
        gte_MulMatrix0(&emitter->mtx, &particle->poses[i], &particle->poses[i]);
        if (step->unk027 == 0) {
            particle->spin[i] = func_801A292C__a7244(step->unk04C, step->unk050);
            particle->spinRate[i] = func_801A292C__a7244(step->unk054, step->unk058);
        }
    }
    func_801A2CB0__a7244(&particle->angleBase, &step->unk148, &step->unk150);
    if (step->kind == 1 || step->kind == 2) {
        particle->unk1C8 = func_801A28A8__a7244(step->unk01F, step->unk020);
    }
    if (step->unk027 == 0) {
        particle->unk1DC = func_801A292C__a7244(step->unk05C, step->unk060);
        for (i = 0; i < copies; i++) {
            func_801A29D0__a7244(&particle->vel[i], &step->unk068, &step->unk078);
            func_801A29D0__a7244(&particle->accel[i], &step->unk088, &step->unk098);
            func_801A29D0__a7244(&particle->jerk[i], &step->unk0A8, &step->unk0B8);
        }
    }
    func_801A92E0__a7244(particle, step);
    g_effectStackTop__a7244 += sizeof(func_801A7244_Scratch);
}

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
    extern void func_801A7244__call(func_801A7CE0_arg0 *, func_801A7CE0_step *, u8) __asm__("func_801A7244");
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
                func_801A7244__call(arg0, step, step->unk36);
            }
            if (temp_hi > 0) {
                func_801A7244__call(arg0, step, temp_hi);
            }
        }
    }
}

void func_801A7DE0(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x62) == 0) {
        func_801A90AC(arg0);
        *(u16 *)(arg0 + 0x62) = *(u16 *)(arg0 + 0x62) + 1;
    }
    switch (arg0[0x68]) {
    case 3:
        func_801A8310(arg0);
        break;
    case 4:
        func_801A8520(arg0);
        break;
    }
    func_801A7CE0(arg0);
    *(u16 *)(arg0 + 0x60) = *(u16 *)(arg0 + 0x60) + 1;
    func_801A71DC(arg0);
}

void func_801A7E80(void *arg) {
    typedef struct {
        s32 offsetX, offsetY, offsetZ;
        u8 pad0C[0x19];
        u8 anchor;
    } Step;
    typedef struct {
        u8 pad00[0x2C];
        MATRIX mtx;
        VECTOR pos;
        u8 pad5C[0x0E];
        u8 unk06A, unk06B;
    } Emitter;
    typedef struct {
        u8 pad000[0x54];
        VECTOR strands[5][4];
        u8 pad194[0x90];
        Step **sources;
    } List;

    Emitter *emitter = (Emitter *)arg;
    List *list = (List *)D_801EB3E8__5050;
    Step *step = list->sources[emitter->unk06A];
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
} func_801A8108_Step;

typedef struct {
    u8 pad00[0x2C];
    MATRIX mtx;
    VECTOR pos;
    u8 pad05C[0x60 - 0x5C];
    u8 pad060[0x6A - 0x60];
    u8 unk06A;
} func_801A8108_Emitter;

typedef struct {
    u8 pad00[0x1B4];
    VECTOR trail[6];
    u8 pad214[0x224 - 0x214];
    func_801A8108_Step **sources;
} func_801A8108_DrawList;

extern func_801A8108_DrawList *D_801EB3E8__spawn __asm__("D_801EB3E8");

void func_801A8108(func_801A8108_Emitter *emitter) {
    func_801A8108_Step *step = D_801EB3E8__spawn->sources[emitter->unk06A];
    SVECTOR offset;
    SVECTOR turned;

    switch (step->anchor) {
    case 0:
        emitter->pos = D_801EB3E8__spawn->trail[2];
        break;
    case 1:
        emitter->pos = D_801EB3E8__spawn->trail[3];
        break;
    case 2:
        emitter->pos = D_801EB3E8__spawn->trail[4];
        break;
    case 3:
        emitter->pos = D_801EB3E8__spawn->trail[5];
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
    s32 offsetX;
    s32 offsetY;
    s32 offsetZ;
    u8 pad00C[0x1C - 0xC];
    u8 unk01C;
    u8 pad01D[0x25 - 0x1D];
    u8 anchor;
    u8 pad026[0x35 - 0x26];
    u8 midpoint;
} func_801A8310_Step;

struct func_801A8310_Particle;

typedef struct {
    u8 pad00[0x2C];
    MATRIX mtx;
    VECTOR pos;
    struct func_801A8310_Particle *owner;
    u8 pad060[0x6A - 0x60];
    u8 unk06A;
} func_801A8310_Emitter;

struct func_801A8310_Particle {
    u8 pad00[0x8C];
    MATRIX orient;
    u8 pad0AC[0xDC - 0xAC];
    VECTOR pos[4];
    VECTOR lastPos;
};

typedef struct {
    u8 pad00[0x224];
    func_801A8310_Step **sources;
} func_801A8310_DrawList;

extern func_801A8310_DrawList *D_801EB3E8__spawnOwner __asm__("D_801EB3E8");

void func_801A8310(u8 *arg0) {
    func_801A8310_Emitter *emitter = (func_801A8310_Emitter *)arg0;
    func_801A8310_Step *step = D_801EB3E8__spawnOwner->sources[emitter->unk06A];
    struct func_801A8310_Particle *owner = emitter->owner;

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
    u8 pad000[0x100];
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
} func_801A8520_Step;

typedef struct {
    u8 pad000[0x2C];
    MATRIX mtx;
    VECTOR pos;
    u8 pad05C[0x60 - 0x5C];
    s16 unk060;
    u8 pad062[0x6A - 0x62];
    u8 unk06A;
    u8 unk06B;
} func_801A8520_Emitter;
typedef struct {
    u8 pad000[0x54];
    VECTOR strands[5][4];
    VECTOR strandSeed;
    VECTOR strandHead;
    VECTOR trail[6];
    u8 pad214[0x224 - 0x214];
    func_801A8520_Step **sources;
} func_801A8520_DrawList;

extern func_801A8520_DrawList *D_801EB3E8__b31 __asm__("D_801EB3E8");

void func_801A8520(func_801A8520_Emitter *emitter) {
    func_801A8520_Step *step = D_801EB3E8__b31->sources[emitter->unk06A];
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
            from.vx = D_801EB3E8__b31->strands[1][emitter->unk06B].vx / 0x10000;
            from.vy = D_801EB3E8__b31->strands[1][emitter->unk06B].vy / 0x10000;
            from.vz = D_801EB3E8__b31->strands[1][emitter->unk06B].vz / 0x10000;
            break;
        case 1:
            from.vx = D_801EB3E8__b31->strands[2][emitter->unk06B].vx / 0x10000;
            from.vy = D_801EB3E8__b31->strands[2][emitter->unk06B].vy / 0x10000;
            from.vz = D_801EB3E8__b31->strands[2][emitter->unk06B].vz / 0x10000;
            break;
        case 2:
            from.vx = D_801EB3E8__b31->strands[3][emitter->unk06B].vx / 0x10000;
            from.vy = D_801EB3E8__b31->strands[3][emitter->unk06B].vy / 0x10000;
            from.vz = D_801EB3E8__b31->strands[3][emitter->unk06B].vz / 0x10000;
            break;
        case 3:
            from.vx = D_801EB3E8__b31->strands[4][emitter->unk06B].vx / 0x10000;
            from.vy = D_801EB3E8__b31->strands[4][emitter->unk06B].vy / 0x10000;
            from.vz = D_801EB3E8__b31->strands[4][emitter->unk06B].vz / 0x10000;
            break;
        }
        break;
    case 1:
        switch (index) {
        case 0:
            from.vx = D_801EB3E8__b31->trail[2].vx / 0x10000;
            from.vy = D_801EB3E8__b31->trail[2].vy / 0x10000;
            from.vz = D_801EB3E8__b31->trail[2].vz / 0x10000;
            break;
        case 1:
            from.vx = D_801EB3E8__b31->trail[3].vx / 0x10000;
            from.vy = D_801EB3E8__b31->trail[3].vy / 0x10000;
            from.vz = D_801EB3E8__b31->trail[3].vz / 0x10000;
            break;
        case 2:
            from.vx = D_801EB3E8__b31->trail[4].vx / 0x10000;
            from.vy = D_801EB3E8__b31->trail[4].vy / 0x10000;
            from.vz = D_801EB3E8__b31->trail[4].vz / 0x10000;
            break;
        case 3:
            from.vx = D_801EB3E8__b31->trail[5].vx / 0x10000;
            from.vy = D_801EB3E8__b31->trail[5].vy / 0x10000;
            from.vz = D_801EB3E8__b31->trail[5].vz / 0x10000;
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
            to.vx = D_801EB3E8__b31->strands[1][emitter->unk06B].vx / 0x10000;
            to.vy = D_801EB3E8__b31->strands[1][emitter->unk06B].vy / 0x10000;
            to.vz = D_801EB3E8__b31->strands[1][emitter->unk06B].vz / 0x10000;
            break;
        case 1:
            to.vx = D_801EB3E8__b31->strands[2][emitter->unk06B].vx / 0x10000;
            to.vy = D_801EB3E8__b31->strands[2][emitter->unk06B].vy / 0x10000;
            to.vz = D_801EB3E8__b31->strands[2][emitter->unk06B].vz / 0x10000;
            break;
        case 2:
            to.vx = D_801EB3E8__b31->strands[3][emitter->unk06B].vx / 0x10000;
            to.vy = D_801EB3E8__b31->strands[3][emitter->unk06B].vy / 0x10000;
            to.vz = D_801EB3E8__b31->strands[3][emitter->unk06B].vz / 0x10000;
            break;
        case 3:
            to.vx = D_801EB3E8__b31->strands[4][emitter->unk06B].vx / 0x10000;
            to.vy = D_801EB3E8__b31->strands[4][emitter->unk06B].vy / 0x10000;
            to.vz = D_801EB3E8__b31->strands[4][emitter->unk06B].vz / 0x10000;
            break;
        }
        break;
    case 1:
        switch (index) {
        case 0:
            to.vx = D_801EB3E8__b31->trail[2].vx / 0x10000;
            to.vy = D_801EB3E8__b31->trail[2].vy / 0x10000;
            to.vz = D_801EB3E8__b31->trail[2].vz / 0x10000;
            break;
        case 1:
            to.vx = D_801EB3E8__b31->trail[3].vx / 0x10000;
            to.vy = D_801EB3E8__b31->trail[3].vy / 0x10000;
            to.vz = D_801EB3E8__b31->trail[3].vz / 0x10000;
            break;
        case 2:
            to.vx = D_801EB3E8__b31->trail[4].vx / 0x10000;
            to.vy = D_801EB3E8__b31->trail[4].vy / 0x10000;
            to.vz = D_801EB3E8__b31->trail[4].vz / 0x10000;
            break;
        case 3:
            to.vx = D_801EB3E8__b31->trail[5].vx / 0x10000;
            to.vy = D_801EB3E8__b31->trail[5].vy / 0x10000;
            to.vz = D_801EB3E8__b31->trail[5].vz / 0x10000;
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

typedef struct func_801A9024_Particle {
    /* 0x00 */ struct func_801A9024_Particle *prev;
    /* 0x04 */ struct func_801A9024_Particle *next;
    /* 0x08 */ s16 unk008;
} func_801A9024_Particle;

typedef struct {
    /* 0x00 */ u8 pad000[0x2C];
    /* 0x2C */ func_801A9024_Particle *head;
} func_801A9024_List;

extern func_801A9024_List *D_801EB3E8__9024 __asm__("D_801EB3E8");

void func_801A9024(void) {
    func_801A9024_Particle *particle = D_801EB3E8__9024->head;

    while (particle != NULL) {
        switch (particle->unk008) {
        case 0:
            func_801A7DE0((u8 *)particle);
            break;
        case 1:
            func_801A6544((u8 *)particle);
            break;
        }
        particle = particle->next;
    }
}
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

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_801A94D0_vec;

typedef struct {
    u8 pad00[0x1B4];
    func_801A94D0_vec unk1B4;
    func_801A94D0_vec unk1C4;
    func_801A94D0_vec unk1D4;
    func_801A94D0_vec unk1E4;
    func_801A94D0_vec unk1F4;
    func_801A94D0_vec unk204;
} func_801A94D0_bank;

typedef struct {
    u8 pad00[0x290];
    s16 unk290;
    s16 unk292;
    s16 unk294;
} func_801A94D0_arg0;

extern func_801A94D0_bank *D_801EB3E8__801A94D0 __asm__("D_801EB3E8");

void func_801A94D0(func_801A94D0_arg0 *arg0) {
    func_801A94D0_bank *bank = D_801EB3E8__801A94D0;

    bank->unk1B4.unk0 = arg0->unk290 << 0x10;
    bank->unk1B4.unk4 = arg0->unk292 << 0x10;
    bank->unk1B4.unk8 = arg0->unk294 << 0x10;
    bank->unk204 = bank->unk1B4;
    bank->unk1F4 = bank->unk204;
    bank->unk1E4 = bank->unk1F4;
    bank->unk1D4 = bank->unk1E4;
    bank->unk1C4 = bank->unk1D4;
}

typedef struct {
    u8 pad000[0x1E];
    s16 slot;
    u8 pad020[0x24 - 0x20];
    s16 unk024;
    u8 pad026[0x1B4 - 0x26];
    VECTOR trail[6];
} func_801A95AC_DrawList;

extern func_801A95AC_DrawList *D_801EB3E8__a95ac __asm__("D_801EB3E8");

void func_801A95AC(void) {
    BattleEffectSlot *slot = &D_800EF2D0[D_801EB3E8__a95ac->slot];
    SVECTOR pt;

    if (D_801EB3E8__a95ac->unk024 != 2) {
        func_800B3960(slot, 0xF1, 0, &pt);
    }
    pt.vy = slot->unk024;
    D_801EB3E8__a95ac->trail[1].vx = pt.vx << 16;
    D_801EB3E8__a95ac->trail[1].vy = pt.vy << 16;
    D_801EB3E8__a95ac->trail[1].vz = pt.vz << 16;
    D_801EB3E8__a95ac->trail[2].vx = D_801EB3E8__a95ac->trail[1].vx;
    D_801EB3E8__a95ac->trail[2].vy = 0;
    D_801EB3E8__a95ac->trail[2].vz = D_801EB3E8__a95ac->trail[1].vz;
    if (D_801EB3E8__a95ac->unk024 != 2) {
        func_800B3960(slot, 0xF1, 0, &pt);
    }
    D_801EB3E8__a95ac->trail[3].vx = pt.vx << 16;
    D_801EB3E8__a95ac->trail[3].vy = pt.vy << 16;
    D_801EB3E8__a95ac->trail[3].vz = pt.vz << 16;
    if (D_801EB3E8__a95ac->unk024 != 2) {
        func_800B3960(slot, 0xF0, 0, &pt);
    }
    D_801EB3E8__a95ac->trail[4].vx = pt.vx << 16;
    D_801EB3E8__a95ac->trail[4].vy = pt.vy << 16;
    D_801EB3E8__a95ac->trail[4].vz = pt.vz << 16;
    D_801EB3E8__a95ac->trail[5].vx = D_801EB3E8__a95ac->trail[1].vx;
    D_801EB3E8__a95ac->trail[5].vy = slot->unk03C << 16;
    D_801EB3E8__a95ac->trail[5].vz = D_801EB3E8__a95ac->trail[1].vz;
}

typedef struct {
    u8 pad0[0x1C];
    s16 unk1C;
    u8 pad1E[0x36];
    VECTOR unk54[4];
    VECTOR unk94[4];
    VECTOR unkD4[4];
    VECTOR unk114[4];
    VECTOR unk154[4];
    VECTOR unk194;
} func_801A9720_bank;
typedef struct {
    u8 pad0[0x54];
    VECTOR unk54;
    u8 pad64[0x30];
    VECTOR unk94;
    u8 padA4[0x30];
    VECTOR unkD4;
    u8 padE4[0x30];
    VECTOR unk114;
    u8 pad124[0x30];
    VECTOR unk154;
} func_801A9720_row;

extern func_801A9720_bank *D_801EB3E8__801A9720 __asm__("D_801EB3E8");

void func_801A9720(void) {
    s32 i;

    for (i = 0; i < D_801EB3E8__801A9720->unk1C; i++) {
        // The integer cast puts the offset first in the generated address addition.
        ((func_801A9720_row *)((u32)D_801EB3E8__801A9720 + i * 16))->unk54 = D_801EB3E8__801A9720->unk194;
        ((func_801A9720_row *)((u32)D_801EB3E8__801A9720 + i * 16))->unk94 = D_801EB3E8__801A9720->unk194;
        ((func_801A9720_row *)((u32)D_801EB3E8__801A9720 + i * 16))->unkD4 = D_801EB3E8__801A9720->unk194;
        ((func_801A9720_row *)((u32)D_801EB3E8__801A9720 + i * 16))->unk114 = D_801EB3E8__801A9720->unk194;
        ((func_801A9720_row *)((u32)D_801EB3E8__801A9720 + i * 16))->unk154 = D_801EB3E8__801A9720->unk194;
    }
}

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} func_801A982C_vec;

typedef struct {
    u8 pad0[0x1C];
    s16 unk1C;
    u8 pad1E[0x36];
    u8 pad54[0x150];
    func_801A982C_vec unk1A4;
} func_801A982C_bank;

typedef struct {
    u8 pad0[0x54];
    func_801A982C_vec unk54;
    u8 pad64[0x30];
    func_801A982C_vec unk94;
    u8 padA4[0x30];
    func_801A982C_vec unkD4;
    u8 padE4[0x30];
    func_801A982C_vec unk114;
    u8 pad124[0x30];
    func_801A982C_vec unk154;
    u8 pad164[0x40];
    func_801A982C_vec unk1A4;
} func_801A982C_row;

typedef struct {
    u8 pad0[0x288];
    s16 unk288;
    s16 unk28A;
    s16 unk28C;
} func_801A982C_arg0;

extern func_801A982C_bank *D_801EB3E8__801A982C __asm__("D_801EB3E8");

void func_801A982C(func_801A982C_arg0 *arg0) {
    s32 i;

    for (i = 0; i < D_801EB3E8__801A982C->unk1C; i++) {
        func_801A982C_row *row = (func_801A982C_row *)(i * 16 + (u32)D_801EB3E8__801A982C);

        // The integer cast puts the offset first in the generated address addition.
        D_801EB3E8__801A982C->unk1A4.x = arg0->unk288 << 16;
        D_801EB3E8__801A982C->unk1A4.y = arg0->unk28A << 16;
        D_801EB3E8__801A982C->unk1A4.z = arg0->unk28C << 16;
        row->unk154 = D_801EB3E8__801A982C->unk1A4;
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
} func_801A9944_List;

extern func_801A9944_List *D_801EB3E8__a944 __asm__("D_801EB3E8");

void func_801A9944(void *script) {
    SVECTOR pt;
    s32 i;
    s16 n;
    s32 minX;
    s32 maxX;
    s32 minZ;
    s32 maxZ;

    for (i = 0; i < D_801EB3E8__a944->strandLen; i++) {
        BattleEffectSlot *slot = &D_800EF2D0[D_801EB3E8__a944->parts[i]];

        if (D_801EB3E8__a944->unk024 != 2) {
            func_800B3960(slot, 0xF1, 0, &pt);
        }
        pt.vy = slot->unk024;
        D_801EB3E8__a944->strands[0][i].vx = pt.vx << 16;
        D_801EB3E8__a944->strands[0][i].vy = pt.vy << 16;
        D_801EB3E8__a944->strands[0][i].vz = pt.vz << 16;
        D_801EB3E8__a944->strands[1][i].vx = D_801EB3E8__a944->strands[0][i].vx;
        D_801EB3E8__a944->strands[1][i].vy = 0;
        D_801EB3E8__a944->strands[1][i].vz = D_801EB3E8__a944->strands[0][i].vz;
        if (D_801EB3E8__a944->unk024 != 2) {
            func_800B3960(slot, 0xF1, 0, &pt);
        }
        D_801EB3E8__a944->strands[2][i].vx = pt.vx << 16;
        D_801EB3E8__a944->strands[2][i].vy = pt.vy << 16;
        D_801EB3E8__a944->strands[2][i].vz = pt.vz << 16;
        if (D_801EB3E8__a944->unk024 != 2) {
            func_800B3960(slot, 0xF0, 0, &pt);
        }
        D_801EB3E8__a944->strands[3][i].vx = pt.vx << 16;
        D_801EB3E8__a944->strands[3][i].vy = pt.vy << 16;
        D_801EB3E8__a944->strands[3][i].vz = pt.vz << 16;
        D_801EB3E8__a944->strands[4][i].vx = D_801EB3E8__a944->strands[0][i].vx;
        D_801EB3E8__a944->strands[4][i].vy = slot->unk03C << 16;
        D_801EB3E8__a944->strands[4][i].vz = D_801EB3E8__a944->strands[0][i].vz;
    }
    maxZ = 0;
    minZ = 0;
    maxX = 0;
    minX = 0;
    n = 0;
    i = 0;

    for (; i < D_801EB3E8__a944->strandLen; i++) {
        s32 v;

        if (n == 0) {
            maxX = D_801EB3E8__a944->strands[0][i].vx;
            maxZ = D_801EB3E8__a944->strands[0][i].vz;
            minX = maxX;
            minZ = maxZ;
        } else {
            v = D_801EB3E8__a944->strands[0][i].vx;
            if (v < minX) {
                minX = v;
            } else if (maxX < v) {
                maxX = v;
            }
            v = D_801EB3E8__a944->strands[0][i].vz;
            if (v < minZ) {
                minZ = v;
            } else if (maxZ < v) {
                maxZ = v;
            }
        }
        n++;
    }
    D_801EB3E8__a944->strandSeed.vx = (minX + maxX) / 2;
    D_801EB3E8__a944->strandSeed.vy = 0;
    D_801EB3E8__a944->strandSeed.vz = (minZ + maxZ) / 2;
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
} func_801A9C0C_Step;

typedef struct {
    u8 pad000[0x224];
    func_801A9C0C_Step **sources;
    void **unk228;
    void **targets;
    void **frames;
} func_801A9C0C_List;

extern func_801A9C0C_List *D_801EB3E8__draw __asm__("D_801EB3E8");

void func_801A9C0C(void *tables) {
    s32 base = (s32)tables;
    s32 *entry;
    s32 i;

    entry = (s32 *)D_801EB3E8__draw->sources;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)D_801EB3E8__draw->unk228;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)D_801EB3E8__draw->targets;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)D_801EB3E8__draw->frames;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    for (i = 0; i < 16; i++) {
        func_801A9C0C_Step *step = D_801EB3E8__draw->sources[i];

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

extern u8 D_801EBBF0;

void func_801A9EB0(u8* arg0, void* arg1, s32 arg2, s16 arg3, s16 arg4, s16 arg5) {
    extern u8* func_801A0CA0(void*, void*, s32, u8*);
    extern u8 D_801EBBF0;
    u8* v = func_801A0CA0(&D_801EBBF0, arg1, 0x2A4, arg0);
    *(s32*)(v + 0x30) = arg2;
    *(s16*)(v + 0x298) = arg3;
    *(s16*)(v + 0x29C) = arg5;
    *(s16*)(v + 0x29E) = arg4;
}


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

typedef struct { u8 unk000; u8 pad001[0x18 - 0x1]; } func_801A9F74_Part;

typedef struct {
    u8 unk000;
    u8 pad001[0x8 - 0x1];
    func_801A9F74_Part *parts;
    u8 pad00C[0x10 - 0xC];
    u8 unk010, unk011, pad012[0x14 - 0x12];
} func_801A9F74_Anim;

typedef struct {
    u8 slot, flags;
    u8 pad002[0x4 - 0x2];
    func_801A9F74_Anim *anims;
} func_801A9F74_AnimSet;

typedef struct {
    u8 pad000[0x5A];
    u16 unk05A;
} func_801A9F74_Model;

typedef struct {
    s32 ready;
    void *sources[16];
    void *unk044[16];
    void *targets[16];
    void *frames[16];
} func_801A9F74_Tables;

typedef struct {
    s32 spread;
    s32 parts[4];
    u16 count, live;
    s16 age, span, strandLen, slot, phase;
    u16 held;
    s16 unk024;
    u8 pad026[0x2C - 0x26];
    void *head, *tail;
    u8 pad034[0x224 - 0x34];
    void **sources;
    void **unk228;
    void **targets;
    void **frames;
} func_801A9F74_List;

typedef struct {
    u8 pad000[0xC];
    func_801A9F74_AnimSet *animSet;
    func_801A9F74_Model *model;
    u8 pad014[0x2A - 0x14];
    u8 anim;
    u8 pad02B;
    u8 slot;
    u8 pad02D[0x30 - 0x2D];
    func_801A9F74_Tables *tables;
    func_801A9F74_List list;
    u8 pad268[0x29A - 0x268];
    u16 unk29A;
    s16 unk29C;
    s16 unk29E;
} func_801A9F74_Script;

extern func_801A9F74_List *g_effectDrawList__a9f74 __asm__("D_801EB3E8");
extern void func_801A9C0C__a9f74(func_801A9F74_Tables *) __asm__("func_801A9C0C");
extern void func_801A94D0__a9f74(func_801A9F74_Script *) __asm__("func_801A94D0");
extern void func_801A9720__a9f74(void) __asm__("func_801A9720");
extern void func_801A982C__a9f74(func_801A9F74_Script *) __asm__("func_801A982C");
extern void func_801A9F74__call(u8 *) __asm__("func_801A9F74");

void func_801A9F74(func_801A9F74_Script *script) {
    func_801A9F74_Model *model = script->model;
    func_801A9F74_Tables *tables = script->tables;
    s32 slot = script->slot;
    func_801A9F74_List *list = &script->list;
    SVECTOR from;
    SVECTOR to;
    s32 i;

    list->held = script->unk29A;
    list->unk024 = script->unk29C;
    list->sources = tables->sources;
    list->unk228 = tables->unk044;
    list->targets = tables->targets;
    list->frames = tables->frames;
    g_effectDrawList__a9f74 = list;
    if (tables->ready == 0) {
        func_801A9C0C__a9f74(tables);
        tables->ready = 1;
    }
    g_effectDrawList__a9f74->slot = slot;
    g_effectDrawList__a9f74->strandLen = model->unk05A;
    for (i = 0; i < g_effectDrawList__a9f74->strandLen; i++) {
        g_effectDrawList__a9f74->parts[i] =
            script->animSet->anims[script->anim].parts[i].unk000;
    }
    g_effectDrawList__a9f74->span = script->unk29E;
    func_801A95AC();
    if (g_effectDrawList__a9f74->unk024 == 4) {
        func_801A94D0__a9f74(script);
    }
    func_801A9944(script);
    if (g_effectDrawList__a9f74->unk024 == 1) {
        ((void (*)())func_801A9720__a9f74)(script);
    }
    if (g_effectDrawList__a9f74->unk024 == 3) {
        func_801A982C__a9f74(script);
    }
    from = D_800EF2D0[g_effectDrawList__a9f74->slot].pos;
    to = D_800EF2D0[g_effectDrawList__a9f74->parts[0]].pos;
    from.vx -= to.vx;
    from.vy -= to.vy;
    from.vz -= to.vz;
    g_effectDrawList__a9f74->spread =
        SquareRoot0(from.vx * from.vx + from.vy * from.vy + from.vz * from.vz);
}



typedef struct {
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ u16 unk14;
    /* 0x16 */ u16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ u8 pad1C[4];
    /* 0x20 */ s16 unk20;
} func_801AA21C_state;

extern u16 D_801EB3F0;

extern u16 D_801EB3F2;

void func_801A9394(void *arg0);

void func_801A9024(void);

void func_801A6F9C(void);

void func_801A5050(void);

s32 func_801AA21C(u8 *arg0) {
    func_801AA21C_state **glob = (func_801AA21C_state **)&D_801EB3E8;
    func_801AA21C_state *ent = (func_801AA21C_state *)(arg0 + 0x34);
    s32 result = 0;
    s16 state;
    u16 stateU;

    *glob = ent;
    state = ent->unk20;
    stateU = (u16)ent->unk20;
    switch (state) {
    case 0:
        ent->unk20 = (s16)(stateU + 1);
        break;
    case 1:
        func_801A9394(ent);
        func_801A9024();
        func_801A6F9C();
        func_801A5050();
        {
            u16 frame = ((func_801AA21C_state *)D_801EB3E8)->unk18 + 1;

            ((func_801AA21C_state *)D_801EB3E8)->unk18 = frame;
            if ((s16)frame >= ((func_801AA21C_state *)D_801EB3E8)->unk1A) {
                if (*(s32 *)((u8 *)D_801EB3E8 + 0x14) == 0) {
                    ((func_801AA21C_state *)D_801EB3E8)->unk20 = (s16)(((func_801AA21C_state *)D_801EB3E8)->unk20 + 1);
                }
            }
        }
        break;
    case 2:
        result = 1;
        break;
    }
    D_801EB3F0 = (u16)(D_801EB3F0 + (u16)((func_801AA21C_state *)D_801EB3E8)->unk14);
    D_801EB3F2 = (u16)(D_801EB3F2 + (u16)((func_801AA21C_state *)D_801EB3E8)->unk16);
    return result;
}

typedef struct {
    u8 pad000[0x214];
    s32 unk214;
    s32 unk218;
    s32 unk21C;
} func_801AA344_state;

extern func_801AA344_state *D_801EB3E8__a344 __asm__("D_801EB3E8");

void func_801AA344(s16 arg0) {
    BattleEffectSlot *slot = &D_800EF2D0[arg0];
    s16 diff = slot->unk03C - slot->unk036;
    s16 v = diff * 3;
    s16 out = v;

    if (v > 0x4000) {
        out = 0x4000;
    } else if (v < 0x400) {
        out = 0x400;
    }
    D_801EB3E8__a344->unk21C = out;
    D_801EB3E8__a344->unk218 = out;
    D_801EB3E8__a344->unk214 = out;
}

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

typedef void (*FnA1BC)(u8 *);
typedef struct { FnA1BC f0, f1, f2; } FTA1BC;
extern FTA1BC D_801AD1BC;
extern FTA1BC D_801AD1C8;
extern FTA1BC D_801AD1D4;
extern FTA1BC D_801AD1E0;

s32 func_801AA494(u8 *arg0) {
    FTA1BC t = D_801AD1BC;

    ((FnA1BC *) &t)[arg0[0x29]](arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}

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

s32 func_801AA5B0(u8 *arg0) {
    FTA1BC t = D_801AD1C8;

    ((FnA1BC *) &t)[arg0[0x29]](arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801AA650(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= *(s16 *)(arg0 + 0x298)) {
        func_801A9F74__call(arg0);
        func_801AA21C(arg0);
        arg0[0x29] = arg0[0x29] + 1;
    }
}

void func_801AA6AC(u8 *a) {
    if (func_801AA21C(a)) {
        *(u16 *)(a + 0x26) |= 1;
        *(u8 *)(a + 0x29) += 1;
    }
}

void func_801AA6F4(void) {
}

s32 func_801AA6FC(u8 *arg0) {
    FTA1BC t = D_801AD1D4;

    ((FnA1BC *) &t)[arg0[0x29]](arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}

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

#include "psxsdk/inline_c.h"

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801AA9C8(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
    // Pinned to keep the GTE operands in the original registers.
    register s16 *out asm("$8") = outArg;
    register s32 t5 asm("$13");
    register s32 t6 asm("$14");
    register s32 t7 asm("$15");
    register s32 d asm("$12");
    register u32 off asm("$2");
    register u16 *a asm("$5");
    register u16 *b asm("$3");
    register u32 n asm("$4");

    if (arg1 == 0) {
        a = (u16 *)((u8 *)arg0 + 0xC);
    } else {
        off = arg1 * arg0->count * 8 + 0xC;
        a = (u16 *)((u8 *)arg0 + off);
    }
    if (arg2 != 0) {
        off = arg2 * arg0->count * 8 + 0xC;
        b = (u16 *)((u8 *)arg0 + off);
    } else {
        b = (u16 *)((u8 *)arg0 + 0xC);
    }
    __asm__ volatile ("mtc2 %0, $8" : : "r"(arg3));
    off = 0xFFFFFFFFu;
    for (n = (u32)arg0->count - 1; n != off; n--) {
        d = b[0];
        t5 = a[0];
        __asm__ volatile ("nop; sub $12,$12,$13; mtc2 $12,$9"
                          : : "r"(d), "r"(t5) : "memory");
        d = b[1];
        t6 = a[1];
        __asm__ volatile ("nop; sub $12,$12,$14; mtc2 $12,$10"
                          : : "r"(d), "r"(t6) : "memory");
        d = b[2];
        t7 = a[2];
        __asm__ volatile ("nop; sub $12,$12,$15; mtc2 $12,$11"
                          : : "r"(d), "r"(t7) : "memory");
        gte_gpf1();
        a += 4;
        b += 4;
        __asm__ volatile ("mfc2 $12,$9;  nop; add $12,$12,$13; sh $12,0($8)"
                          : : "r"(out), "r"(d), "r"(t5) : "memory");
        __asm__ volatile ("mfc2 $12,$10; nop; add $12,$12,$14; sh $12,2($8)"
                          : : "r"(out), "r"(d), "r"(t6) : "memory");
        __asm__ volatile ("mfc2 $12,$11; nop; add $12,$12,$15; sh $12,4($8)"
                          : : "r"(out), "r"(d), "r"(t7) : "memory");
        out += 4;
        __asm__ volatile ("" : : : "memory");
    }
}

__asm__(".globl func_801AAACC\nfunc_801AAACC:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000AF\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x104000A6\n\t.word 0x00000000\n\t.L801AAB24:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806AAEB\n\t.word 0x00000000\n\t.L801AAB70:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x0806AAEE\n\t.word 0x00A20018\n\t.L801AAB94:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801AABA4:\n\t.word 0x0806AAF2\n\t.word 0x2484000C\n\t.L801AABAC:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801AABB8:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801AABC8:\n\t.word 0x0806AAFD\n\t.word 0xAE040004\n\t.L801AABD0:\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C06AA72\n\t.word 0x00000000\n\t.word 0x8E420048\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801AABF4:\n\t.word 0x26240010\n\t.word 0x0C06AA4E\n\t.word 0x27A50018\n\t.word 0x96230008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9624000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9625000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x0806AB31\n\t.word 0xAFA20034\n\t.L801AAC5C:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801AACC4:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E220018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801AAD20:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801AAD48:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801AAD8C:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801F\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07BC00\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02BC00\n\t.L801AADB8:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

typedef struct { s32 unk000; s32 partsOffset; } func_801AADD4_Model;
typedef struct { s32 unk000; s32 flags; } func_801AADD4_Part;
typedef struct { s32 count; s32 unk004; s32 offsets[1]; } func_801AADD4_Parts;
#ifndef EFFECT_POSE_KEY0
#define EFFECT_POSE_KEY0 0x1
#endif
#ifndef EFFECT_POSE_VEL0
#define EFFECT_POSE_VEL0 0x2
#endif
#ifndef EFFECT_POSE_ACC0
#define EFFECT_POSE_ACC0 0x4
#endif
#ifndef EFFECT_POSE_KEY1
#define EFFECT_POSE_KEY1 0x8
#endif
#ifndef EFFECT_POSE_VEL1
#define EFFECT_POSE_VEL1 0x10
#endif
#ifndef EFFECT_POSE_ACC1
#define EFFECT_POSE_ACC1 0x20
#endif
#ifndef EFFECT_POSE_SCALE_KEY
#define EFFECT_POSE_SCALE_KEY 0x40
#endif
#ifndef EFFECT_POSE_SCALE_VEL
#define EFFECT_POSE_SCALE_VEL 0x80
#endif
#ifndef EFFECT_POSE_SCALE_ACC
#define EFFECT_POSE_SCALE_ACC 0x100
#endif
#ifndef EFFECT_POSE_KEY3
#define EFFECT_POSE_KEY3 0x200
#endif
#ifndef EFFECT_POSE_VEL3
#define EFFECT_POSE_VEL3 0x400
#endif
#ifndef EFFECT_POSE_ACC3
#define EFFECT_POSE_ACC3 0x800
#endif
#ifndef EFFECT_POSE_DEPTH
#define EFFECT_POSE_DEPTH 0x1000
#endif
#ifndef EFFECT_POSE_ANIM
#define EFFECT_POSE_ANIM 0x2000
#endif

void func_801AADD4(func_801AADD4_Model *model, s32 *out, s32 size) {
    func_801AADD4_Parts *parts;
    func_801AADD4_Part *part;
    s32 *offset;
    s32 *slot;
    s32 count;
    s32 flags;
    s32 i;

    func_801AA79C(out, 0, size >> 2);
    out[0] = (s32)model;
    slot = out + 2;
    parts = (func_801AADD4_Parts *)((u8 *)model + model->partsOffset);
    count = parts->count;
    offset = parts->offsets;
    for (i = 0; i < count; i++) {
        part = (func_801AADD4_Part *)((u8 *)parts + *offset++);
        flags = part->flags;
        if (flags & EFFECT_POSE_ACC0) {
            slot += 9;
        } else if (flags & EFFECT_POSE_VEL0) {
            slot += 6;
        } else if (flags & EFFECT_POSE_KEY0) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ACC1) {
            slot += 9;
        } else if (flags & EFFECT_POSE_VEL1) {
            slot += 6;
        } else if (flags & EFFECT_POSE_KEY1) {
            slot += 3;
        }
        if (flags & (EFFECT_POSE_SCALE_KEY | EFFECT_POSE_SCALE_VEL |
                     EFFECT_POSE_SCALE_ACC)) {
            slot[2] = ONE << 16;
            slot[1] = ONE << 16;
            slot[0] = ONE << 16;
        }
        if (flags & EFFECT_POSE_SCALE_ACC) {
            slot += 9;
        } else if (flags & EFFECT_POSE_SCALE_VEL) {
            slot += 6;
        } else if (flags & EFFECT_POSE_SCALE_KEY) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ACC3) {
            slot += 6;
        } else if (flags & EFFECT_POSE_VEL3) {
            slot += 4;
        } else if (flags & EFFECT_POSE_KEY3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_DEPTH) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ANIM) {
            slot += 4;
        }
    }
}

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

#ifndef EFFECT_POSE_KEY0
#define EFFECT_POSE_KEY0 0x1
#endif
#ifndef EFFECT_POSE_VEL0
#define EFFECT_POSE_VEL0 0x2
#endif
#ifndef EFFECT_POSE_ACC0
#define EFFECT_POSE_ACC0 0x4
#endif
s32 *func_801AB024(s32 flags, u8 *base, s32 **cursorPtr, s32 *slot, s32 key, s16 *out) {
    s32 *cursor = *cursorPtr;
    s32 *vel;
    s32 *acc;
    s16 *p;
    s32 v;

    if (flags & EFFECT_POSE_ACC0) {
        vel = slot + 3;
        acc = slot + 6;
        vel[0] += acc[0];
        vel[1] += acc[1];
        vel[2] += acc[2];
        goto move;
    }
    if (flags & EFFECT_POSE_VEL0) {
        vel = slot + 3;
move:
        slot[0] += vel[0];
        slot[1] += vel[1];
        slot[2] += vel[2];
        p = (s16 *)slot;
        goto emit;
    }
    if (flags & EFFECT_POSE_KEY0) {
        p = (s16 *)slot;
emit:
        v = p[1];
        out[0] = v;
        v = p[3];
        out[1] = v;
        v = p[5];
        out[2] = v;
    }
    if (flags & EFFECT_POSE_KEY0) {
        func_801AAFBC(key, (s32 *)(base + *cursor++), slot);
        v = ((s16 *)slot)[1];
        slot++;
        out[0] = v;
        v = ((s16 *)slot)[1];
        slot++;
        out[1] = v;
        v = ((s16 *)slot)[1];
        slot++;
        out[2] = v;
    } else if (flags & (EFFECT_POSE_VEL0 | EFFECT_POSE_ACC0)) {
        slot += 3;
    }
    if (flags & EFFECT_POSE_VEL0) {
        func_801AAFBC(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    } else if (flags & EFFECT_POSE_ACC0) {
        slot += 3;
    }
    if (flags & EFFECT_POSE_ACC0) {
        func_801AAFBC(key, (s32 *)(base + *cursor++), slot);
        slot += 3;
    }
    *cursorPtr = cursor;
    return slot;
}

typedef struct { u8 r, g, b, cd; } func_801AB214_Colour;
typedef struct {
    /* 0x00 */ s16 index;
    /* 0x02 */ s16 mesh;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ s16 pos[3];
    /* 0x0E */ u8 pad00E[2];
    /* 0x10 */ s16 rot[3];
    /* 0x16 */ u8 pad016[2];
    /* 0x18 */ s16 scale[3];
    /* 0x1E */ u8 pad01E[2];
    /* 0x20 */ func_801AB214_Colour colour;
    /* 0x24 */ s16 depth;
    /* 0x26 */ s16 weight;
    /* 0x28 */ s16 frameA;
    /* 0x2A */ s16 frameB;
} func_801AB214_Part; /* 0x2C */
typedef struct {
    /* 0x00 */ void *m;
    /* 0x04 */ u32 *colours;
    /* 0x08 */ void *unk08;
    /* 0x0C */ s32 unk00C;
    /* 0x10 */ s16 unk010;
    /* 0x12 */ u8 pad012[2];
} func_801AB214_Req; /* 0x14 */
typedef void (*func_801AB214_PartFn)(s32 *, func_801AB214_Part *, func_801AB214_Req *);
#ifndef ONE
#define ONE 4096
#endif
#ifndef EFFECT_POSE_KEY0
#define EFFECT_POSE_KEY0 0x1
#endif
#ifndef EFFECT_POSE_VEL0
#define EFFECT_POSE_VEL0 0x2
#endif
#ifndef EFFECT_POSE_ACC0
#define EFFECT_POSE_ACC0 0x4
#endif
#ifndef EFFECT_POSE_KEY1
#define EFFECT_POSE_KEY1 0x8
#endif
#ifndef EFFECT_POSE_VEL1
#define EFFECT_POSE_VEL1 0x10
#endif
#ifndef EFFECT_POSE_ACC1
#define EFFECT_POSE_ACC1 0x20
#endif
#ifndef EFFECT_POSE_SCALE_KEY
#define EFFECT_POSE_SCALE_KEY 0x40
#endif
#ifndef EFFECT_POSE_SCALE_VEL
#define EFFECT_POSE_SCALE_VEL 0x80
#endif
#ifndef EFFECT_POSE_SCALE_ACC
#define EFFECT_POSE_SCALE_ACC 0x100
#endif
#ifndef EFFECT_POSE_KEY3
#define EFFECT_POSE_KEY3 0x200
#endif
#ifndef EFFECT_POSE_VEL3
#define EFFECT_POSE_VEL3 0x400
#endif
#ifndef EFFECT_POSE_ACC3
#define EFFECT_POSE_ACC3 0x800
#endif
#ifndef EFFECT_POSE_DEPTH
#define EFFECT_POSE_DEPTH 0x1000
#endif
#ifndef EFFECT_POSE_ANIM
#define EFFECT_POSE_ANIM 0x2000
#endif
#ifndef EFFECT_POSE_RAMP_MAX
#define EFFECT_POSE_RAMP_MAX 0x10000000
#endif

s32 func_801AB214(void *arg0, void *arg1, void *arg2) {
#define pose ((s32 *)arg0)
#define fn ((func_801AB214_PartFn)arg1)
#define req ((func_801AB214_Req *)arg2)

    func_801AB214_Part part;
    s32 *cursor;
    s32 *script;
    s32 *offsets;
    s32 *depthTab;
    u8 *entry;
    s32 *slot;
    u16 *vel;
    u16 *rgb;
    u16 frame;
    u16 *acc;
    s32 count;
    s32 frames;
    u32 flags;
    s32 depthKey;
    s32 i;
    s32 v;
    s32 *animTab;
    s32 animKey;
    s32 value;
    s32 limit;

    script = (s32 *)((u8 *)pose[0] + ((s32 *)pose[0])[1]);
    frames = script[1];
    if (pose[1] >= frames) {
        return 0;
    }
    offsets = script + 2;
    slot = pose + 2;
    count = script[0];
    for (i = 0; i < count; i++) {
        func_801AA79C((s32 *)&part, 0, sizeof(part) / sizeof(s32));
        entry = (u8 *)script + *offsets++;
        part.index = i;
        part.scale[2] = ONE;
        part.scale[1] = ONE;
        part.scale[0] = ONE;
        cursor = (s32 *)entry;
        part.unk004 = *cursor++;
        part.mesh = (u8)part.unk004;
        flags = *cursor++;
        slot = func_801AB024(flags, entry, &cursor, slot, pose[1],
                                     part.pos);
        slot = func_801AB024(flags >> 3, entry, &cursor, slot, pose[1],
                                     part.rot);
        slot = func_801AB024(flags >> 6, entry, &cursor, slot, pose[1],
                                     part.scale);
        if (flags & EFFECT_POSE_ACC3) {
            vel = (u16 *)slot + 4;
            acc = (u16 *)slot + 8;
            vel[0] += acc[0];
            vel[1] += acc[1];
            vel[2] += acc[2];
            goto ramp;
        }
        if (flags & EFFECT_POSE_VEL3) {
            vel = (u16 *)slot + 4;
ramp:
            rgb = (u16 *)slot;
            v = rgb[0] + (s16)vel[0];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[0] = v;
            v = rgb[1] + (s16)vel[1];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[1] = v;
            v = rgb[2] + (s16)vel[2];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[2] = v;
            goto emit;
        }
        if (flags & EFFECT_POSE_KEY3) {
            rgb = (u16 *)slot;
emit:
            part.colour.r = rgb[0] >> 8;
            part.colour.g = rgb[1] >> 8;
            part.colour.b = rgb[2] >> 8;
            part.colour.cd = 0;
        }
        if (flags & EFFECT_POSE_KEY3) {
            func_801AAF54(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            part.colour.r = *(u16 *)slot >> 8;
            slot = (s32 *)((u16 *)slot + 1);
            part.colour.g = *(u16 *)slot >> 8;
            slot = (s32 *)((u16 *)slot + 1);
            part.colour.b = *(u16 *)slot >> 8;
            part.colour.cd = 0;
            slot++;
        } else if (flags & (EFFECT_POSE_VEL3 | EFFECT_POSE_ACC3)) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_VEL3) {
            func_801AAF54(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        } else if (flags & EFFECT_POSE_ACC3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_ACC3) {
            func_801AAF54(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        }
        if (flags & EFFECT_POSE_DEPTH) {
            slot[1] += slot[2];
            slot[0] += slot[1];
            if (slot[0] < 0) {
                slot[0] = 0;
            } else {
                limit = EFFECT_POSE_RAMP_MAX;
                if (slot[0] > limit) {
                    slot[0] = limit;
                }
            }
            depthTab = (s32 *)(entry + *cursor++);
            depthKey = *depthTab;
            while (depthKey < pose[1]) {
                if (depthKey == -1) {
                    goto noDepthKey;
                }
                depthTab += 4;
                depthKey = *depthTab;
            }
            if (depthKey == pose[1]) {
                depthTab++;
                value = *depthTab++;
                *slot++ = value;
                part.depth = value >> 16;
                *slot++ = *depthTab;
                *slot++ = depthTab[1];
            } else {
noDepthKey:
                value = ((s16 *)slot)[1];
                part.depth = value;
                slot += 3;
            }
        }
        if (flags & EFFECT_POSE_ANIM) {
            slot[2] += slot[3];
            slot[1] += slot[2];
            if (slot[1] < 0) {
                slot[1] = 0;
            } else {
                limit = EFFECT_POSE_RAMP_MAX;
                if (slot[1] > limit) {
                    slot[1] = limit;
                }
            }
            animTab = (s32 *)(entry + *cursor++);
            animKey = *animTab;
            while (animKey < pose[1]) {
                if (animKey == -1) {
                    goto noAnimKey;
                }
                animTab += 5;
                animKey = *animTab;
            }
            if (animKey == pose[1]) {
                animTab++;
                frame = *(u16 *)animTab;
                *(u16 *)slot = frame;
                part.frameA = frame;
                slot = (s32 *)((u16 *)slot + 1);
                animTab = (s32 *)((u16 *)animTab + 1);
                frame = *(u16 *)animTab;
                *(u16 *)slot = frame;
                part.frameB = frame;
                slot = (s32 *)((u16 *)slot + 1);
                animTab = (s32 *)((u16 *)animTab + 1);
                value = *animTab++;
                *slot++ = value;
                part.weight = value >> 16;
                *slot++ = *animTab;
                *slot++ = animTab[1];
            } else {
noAnimKey:
                part.frameA = *(u16 *)slot;
                slot = (s32 *)((u16 *)slot + 1);
                part.frameB = *(u16 *)slot;
                slot = (s32 *)((u16 *)slot + 1);
                value = ((s16 *)slot)[1];
                part.weight = value;
                slot += 3;
            }
        }
        fn(pose, &part, req);
    }
    pose[1]++;
    return frames - pose[1];
}

#undef pose
#undef fn
#undef req


extern u8 *func_801A0CA0__ab7d0(u8 *, void *, s32, u8 *) __asm__("func_801A0CA0");

void func_801AB7D0(u8 *arg0, void *arg1, void *arg2, s16 arg3, s16 arg4, s16 arg5) {
    u8 *v = func_801A0CA0__ab7d0(&D_801F0840__b31, arg1, 0x1B0, arg0);

    *(void **)(v + 0x74) = arg2;
    *(s32 *)(v + 0x78) = arg3;
    *(u16 *)(v + 0x80) = arg4;
    *(u16 *)(v + 0x82) = arg5;
}

typedef struct {
    MATRIX m;
    u8 pad20[0x18];
    s32 unk38;
    u8 pad3C[0x8];
    s32 unk44;
    s32 *dispatch;
    u16 unk4C;
    u16 unk4E;
    u16 unk50;
    u16 unk52;
    u16 unk54;
    u16 unk56;
    u8 pad58[8]; // frame space needed for the original stack layout
} Work;

extern s32 func_801AB214(void *, void *, void *);
extern s32 func_801AAACC;
extern s32 D_801EBF40;

void func_801AB848(u8 *arg0) {
    Work sp10;

    func_801A0660((u16 *)&sp10);
    if (*(s16 *)(arg0 + 0x62) != 0) {
        func_801A0828(&sp10.m, *(s16 *)(arg0 + 0x62));
    }
    if (*(s16 *)(arg0 + 0x60) != 0) {
        func_801A0698(&sp10.m, *(s16 *)(arg0 + 0x60));
    }
    if (*(s16 *)(arg0 + 0x64) != 0) {
        func_801A09B4(&sp10.m, *(s16 *)(arg0 + 0x64));
    }
    ScaleMatrix(&sp10.m, (VECTOR *)(arg0 + 0x50));
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    CompMatrix(&D_800F02C8, &sp10.m, &sp10.m);
    sp10.dispatch = &D_801EBF40;
    sp10.unk54 = *(u16 *)(arg0 + 0x86);
    sp10.unk44 = *(s32 *)(arg0 + 0x7C);
    memcpy(&sp10.unk38, arg0 + 0x70, 4);
    sp10.unk4C = *(u16 *)(arg0 + 0x8C);
    sp10.unk4E = *(u16 *)(arg0 + 0x8E);
    sp10.unk50 = *(u16 *)(arg0 + 0x90);
    sp10.unk52 = *(u16 *)(arg0 + 0x92);
    sp10.unk56 = *(u16 *)(arg0 + 0x80);
    func_801AB214(arg0 + 0x94, &func_801AAACC, &sp10);
}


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

void func_801ABA8C(u8 *arg0) {
    Work sp10;

    func_801A0660((u16 *)&sp10);
    sp10.m.t[0] = *(s16 *)(arg0 + 0x1C);
    sp10.m.t[1] = *(s16 *)(arg0 + 0x1E);
    sp10.m.t[2] = *(s16 *)(arg0 + 0x20);
    sp10.dispatch = &D_801EBF40;
    func_801AB214(arg0 + 0x94, &func_801AAACC, &sp10);
}

__asm__(".globl func_801ABAF0\nfunc_801ABAF0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x04400017\n\t.word 0x26250094\n\t.word 0x8E22000C\n\t.word 0x8E240074\n\t.word 0x90420000\n\t.word 0x8E260078\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C06AB75\n\t.word 0x02028021\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x2627001C\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801ABB6C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801ABB84\nfunc_801ABB84:\n\t.word 0x27BDFF58\n\t.word 0xAFB1009C\n\t.word 0x00808821\n\t.word 0x240500F1\n\t.word 0xAFBF00A0\n\t.word 0xAFB00098\n\t.word 0x8E22000C\n\t.word 0x00003021\n\t.word 0x90420000\n\t.word 0x2627001C\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x0C02CE58\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C0686EA\n\t.word 0x27A70010\n\t.word 0x27A40010\n\t.word 0x0C0681A6\n\t.word 0x24050400\n\t.word 0x27A40010\n\t.word 0x27A50090\n\t.word 0x00A03021\n\t.word 0x24030020\n\t.word 0x2402FFE0\n\t.word 0xA7A30090\n\t.word 0xA7A20092\n\t.word 0x0C010135\n\t.word 0xA7A30094\n\t.word 0x3C04800F\n\t.word 0x9622001C\n\t.word 0x97A30090\n\t.word 0x248402C8\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x9622001E\n\t.word 0x97A30092\n\t.word 0x27B00010\n\t.word 0x00431021\n\t.word 0xA622001E\n\t.word 0x96220020\n\t.word 0x97A30094\n\t.word 0x8625001C\n\t.word 0x00431021\n\t.word 0xA6220020\n\t.word 0xAFA50024\n\t.word 0x8622001E\n\t.word 0x02003021\n\t.word 0xAFA20028\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x8FA20010\n\t.word 0x8FA30014\n\t.word 0x8FA70018\n\t.word 0x8FA8001C\n\t.word 0xAFA20070\n\t.word 0xAFA30074\n\t.word 0xAFA70078\n\t.word 0xAFA8007C\n\t.word 0x8FA20020\n\t.word 0x8FA30024\n\t.word 0x8FA70028\n\t.word 0x8FA8002C\n\t.word 0xAFA20080\n\t.word 0xAFA30084\n\t.word 0xAFA70088\n\t.word 0xAFA8008C\n\t.word 0x0C00FF09\n\t.word 0x02002821\n\t.word 0x26240094\n\t.word 0x3C05801B\n\t.word 0x24A5AACC\n\t.word 0x02003021\n\t.word 0x3C02801F\n\t.word 0x2442BF40\n\t.word 0x0C06AC85\n\t.word 0xAFA20058\n\t.word 0x1440001D\n\t.word 0x3C04801F\n\t.word 0x2484F750\n\t.word 0x3C05801A\n\t.word 0x24A52484\n\t.word 0x24060080\n\t.word 0x0C068328\n\t.word 0x02203821\n\t.word 0x8FA30070\n\t.word 0x8FA40074\n\t.word 0x8FA50078\n\t.word 0x8FA6007C\n\t.word 0xAC430058\n\t.word 0xAC44005C\n\t.word 0xAC450060\n\t.word 0xAC460064\n\t.word 0x8FA30080\n\t.word 0x8FA40084\n\t.word 0x8FA50088\n\t.word 0x8FA6008C\n\t.word 0xAC430068\n\t.word 0xAC44006C\n\t.word 0xAC450070\n\t.word 0xAC460074\n\t.word 0x96220026\n\t.word 0x92230029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6220026\n\t.word 0xA2230029\n\t.L801ABD54:\n\t.word 0x8FBF00A0\n\t.word 0x8FB1009C\n\t.word 0x8FB00098\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E8 */

void func_801ABD6C(void) {
}

s32 func_801ABD74(u8 *arg0) {
    FTA1BC t = D_801AD1E0;

    ((FnA1BC *) &t)[arg0[0x29]](arg0);
    (*(u16 *) (arg0 + 0x24))++;
    if (*(u16 *) (arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A0C78(arg0);
            return 2;
        }
    }
    return 0;
}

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

void func_801AC884(u8 *arg0) {
    Work sp10;

    CompMatrix(&D_800F02C8, (MATRIX *)((u8 *)arg0 + 0x30), &sp10.m);
    sp10.dispatch = &D_801EBF40;
    if (func_801AB214(arg0 + 0x94, &func_801AAACC, &sp10) == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801AC8FC(void) {
}

extern OT4 D_801AD20C;


s32 func_801AC904(u8 *arg0) {
    OT4 t = D_801AD20C;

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
    extern s32 func_801AC018(u8 *);
    extern s32 func_801AC64C(u8 *);
    extern s32 func_801AC904(u8 *);
    extern void func_801A2810(void);
    extern void func_801AB7D0(u8 *, void *, void *, s16, s16, s16);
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


void func_801ACDD8(u8* arg0) {
    if (arg0[0x63] != 0) return;
    if ((s32)arg0[0x2A] < (s16)*(u16*)(arg0 + 0x58)) {
        arg0[0x2A]++;
        arg0[0x2E]++;
        arg0[0x29]--;
    } else {
        arg0[0x29]++;
        *(u16*)(arg0 + 0x60) = 0xA;
    }
}

extern void func_801A0CA0__ace3c(void *, void *, s32, u8 *) __asm__("func_801A0CA0");

void func_801ACE3C(u8 *arg0) {
    u16 temp = *(u16 *)(arg0 + 0x60) - 1;

    *(u16 *)(arg0 + 0x60) = temp;
    if ((s16)temp <= 0) {
        func_801A0CA0__ace3c(&D_801EB3D0__b31, func_801AA5B0, 0x40, arg0);
        arg0[0x29]++;
    }
}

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
