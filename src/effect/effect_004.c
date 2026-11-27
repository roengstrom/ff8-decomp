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
#include "psxsdk/libgte.h"
#include "effect/lib/emit_mode.h"
#include "battle/bc_object12.h"

typedef struct { u8 pad0; u8 unk1; u8 pad2[2]; void *unk4; } A0;
typedef struct { u8 pad0[8]; u8 *unk8; u8 pad1[0x10 - 0xC]; u8 unk10, unk11; } P;
typedef struct { u8 pad[0xC]; void *unkC; u8 pad2[0x29-0x10]; u8 unk29; u8 pad3[0x2D-0x2A]; u8 unk2D; u8 pad4[0x58-0x2E]; u16 unk58; u8 pad5[0x5A-0x5A]; u16 unk5A; } B;

extern u8 D_801C9944[], D_801C9874[], D_801A82A4[], D_801A88D4[];
extern u8 D_801C9AC4[], D_801C9954[], D_801CA4D4[], D_801C9AD4[];
extern u8 D_801CF624[], D_801CA4E4[], D_801D4A94[], D_801CF634[];
extern u8 D_801C9854[], D_801C9714[];
extern u8 *D_801C9868, *D_801C986C;
extern u8 *func_801A09B4(void *, void *, s32, void *);
extern s32 func_801A5748(EffectEntity *arg0);

void *func_801A0000(A0 *arg0) {
    u8 temp_s1;
    void *temp_v0;

    temp_s1 = *((P *)arg0->unk4)->unk8;
    func_800B2A00(D_801C9944, D_801C9874, 100, 2);
    temp_v0 = func_801A09B4(D_801C9944, &func_801A5748, 100, 0);
    ((B *)temp_v0)->unkC = arg0;
    ((B *)temp_v0)->unk2D = temp_s1;
    ((B *)temp_v0)->unk5A = ((P *)arg0->unk4)->unk10;
    ((B *)temp_v0)->unk58 = ((P *)arg0->unk4)->unk11;
    if (!(arg0->unk1 & 1)) {
        func_800C3BE0(D_801A82A4);
        func_800BB084(D_801A88D4);
    }
    D_801C9868 = D_801A88D4;
    D_801C986C = D_801A88D4 + 0x6000;
    func_800B2A00(D_801C9AC4, D_801C9954, 0x5C, 4);
    func_800B2A00(D_801CA4D4, D_801C9AD4, 0x40, 0x28);
    func_800B2A00(D_801CF624, D_801CA4E4, 0x68, 0xC8);
    func_800B2A00(D_801D4A94, D_801CF634, 0x6C, 0xC8);
    func_800B2A00(D_801C9854, D_801C9714, 0x50, 4);
    return D_801C9944;
}

#include "game.h"
extern u8 D_801D4AA4[];
extern s32 D_801D4AB8, D_801D4ABC, D_801D4AC0;

void func_801A0180(void) {
    D_801D4AA4[0] = getMenuString(11)[1];
    D_801D4AA4[1] = getMenuString(11)[2];
    D_801D4AA4[2] = getMenuString(11)[3];
    D_801D4AA4[3] = getMenuString(11)[4];
    D_801D4AA4[4] = getMenuString(11)[5];
    D_801D4AA4[5] = getMenuString(11)[6];
    D_801D4AA4[6] = getMenuString(11)[7];
    D_801D4AA4[7] = getMenuString(11)[8];
    D_801D4AA4[8] = getMenuString(11)[9];
    D_801D4AA4[9] = getMenuString(11)[10];
    D_801D4AA4[10] = getMenuString(11)[11];
    D_801D4AA4[11] = getMenuString(11)[12];
    D_801D4AA4[12] = getMenuString(11)[13];
    D_801D4AA4[13] = getMenuString(11)[14];
    D_801D4AA4[14] = getMenuString(11)[15];
    D_801D4AA4[15] = getMenuString(11)[16];
    D_801D4AA4[16] = 0;
    D_801D4AB8 = 10;
    D_801D4ABC = 20;
    D_801D4AC0 = 3;
}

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


void func_801A08F0(u8 *arg0, s16 arg1, s16 arg2) {
    s32 v = rsin(arg2) * arg1;
    if (v < 0) v += 0xFFF;
    *(u16 *)(arg0 + 0x1C) += (v >> 12);
    v = rcos(arg2) * arg1;
    if (v < 0) v += 0xFFF;
    *(u16 *)(arg0 + 0x20) += (v >> 12);
}

void func_801A098C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

extern void *func_801A09B4__clone(void *, s32, s32, EffectEntity *) __asm__("func_801A09B4");
void *func_801A09B4__clone(void *pool, s32 task, s32 stride,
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
}

void func_801A0CA4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A0CD4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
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

void func_801A0ED0(u8 *arg0) {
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
}

s16 func_801A1210(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

s32 func_801A1240(u8 *a0) {
    u8 *p = *(u8 **)(a0 + 0x14);
    s16 d1 = *(u16 *)(p + 0x50) - *(u16 *)(p + 0x48);
    s16 d2 = *(u16 *)(p + 0x54) - *(u16 *)(p + 0x4C);
    if (d1 > d2) { return d1 / 2; }
    return d2 / 2;
}

s16 func_801A1298(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
}

s16 func_801A12BC(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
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

/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        /* 0x00 */ u16 uv;
        /* 0x02 */ u16 id;
    } h;
} EffectPrimUV; /* 0x4 */

/** @brief The textured quad an emitter writes; eleven words including its tag. */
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
    /* 0x28 */ u32 unk028;
} EffectTexQuad; /* 0x2C */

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

#define EFFECT_CLIP_X3 0x8
#define EFFECT_CLIP_Y3 0x80
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2 | EFFECT_CLIP_X3)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2 | EFFECT_CLIP_Y3)
#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800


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

/** @brief The flat quad an emitter writes; seven words including its tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u16 x1;
    /* 0x0E */ u16 y1;
    /* 0x10 */ u16 x2;
    /* 0x12 */ u16 y2;
    /* 0x14 */ u16 x3;
    /* 0x16 */ u16 y3;
    /* 0x18 */ u32 unk018;
} E04EffectQuad; /* 0x1C */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} E04EffectEmitQuad; /* 0xC */

/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        /* 0x00 */ u16 uv;
        /* 0x02 */ u16 id;
    } h;
} E04EffectPrimUV; /* 0x4 */

/** @brief The textured triangle an emitter writes; nine words including its tag. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ E04EffectPrimUV uv0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ E04EffectPrimUV uv1;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ E04EffectPrimUV uv2;
    /* 0x20 */ u32 unk020;
} E04EffectTexTri; /* 0x24 */

/** @brief One textured triangle in the mesh stream. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u32 idx2uv2;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
} E04EffectEmitTexTri; /* 0x14 */

/** @brief The gouraud triangle an emitter writes; eight words including its tag. */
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
    /* 0x1C */ u32 unk01C;
} E04EffectGouraudTri; /* 0x20 */

/** @brief One gouraud triangle in the mesh stream: three corner colours. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
} E04EffectEmitGouraudTri; /* 0x14 */

/** @brief The gouraud quad an emitter writes; ten words including its tag. */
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
    /* 0x24 */ u32 unk024;
} E04EffectGouraudQuad; /* 0x28 */

/** @brief One gouraud quad in the mesh stream: four corner colours. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
    /* 0x14 */ u32 colour3;
} E04EffectEmitGouraudQuad; /* 0x18 */

/** @brief The gouraud textured triangle an emitter writes; eleven words. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ E04EffectPrimUV uv0;
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ E04EffectPrimUV uv1;
    /* 0x1C */ u32 rgb2;
    /* 0x20 */ u16 x2;
    /* 0x22 */ u16 y2;
    /* 0x24 */ E04EffectPrimUV uv2;
    /* 0x28 */ u32 unk028;
} E04EffectGouraudTexTri; /* 0x2C */

/** @brief One gouraud textured triangle in the mesh stream. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u32 idx2uv2;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 colour1;
    /* 0x18 */ u32 colour2;
} E04EffectEmitGouraudTexTri; /* 0x1C */

EffectTri *func_801A17DC(EffectPrimBuild *s, u32 *ot, s32 otShift,
                                  EffectTri *poly) {
    E04EffectEmitQuad *quad;
    E04EffectQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (E04EffectQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (E04EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 6);
            colour = quad->colour;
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
                        prim->unk018 = g_effectDrawMode;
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

EffectTri *func_801A1B14(EffectPrimBuild *s, u32 *ot, s32 otShift,
                                    EffectTri *poly) {
    E04EffectEmitTexTri *tri;
    E04EffectTexTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (E04EffectTexTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (E04EffectEmitTexTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 8);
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
                        prim->unk020 = g_effectDrawMode;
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

EffectTri *func_801A1EA8(EffectPrimBuild *s, u32 *ot, s32 otShift,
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
            setlen(prim, 0xA);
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
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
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
                        prim->unk028 = g_effectDrawMode;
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

EffectTri *func_801A22A0(EffectPrimBuild *s, u32 *ot,
                                        s32 otShift, EffectTri *poly) {
    E04EffectEmitGouraudTri *tri;
    E04EffectGouraudTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (E04EffectGouraudTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (E04EffectEmitGouraudTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 7);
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
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED))) {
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
                        prim->unk01C = g_effectDrawMode;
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

EffectTri *func_801A25C8(EffectPrimBuild *s, u32 *ot,
                                         s32 otShift, EffectTri *poly) {
    E04EffectEmitGouraudQuad *quad;
    E04EffectGouraudQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (E04EffectGouraudQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (E04EffectEmitGouraudQuad *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                         &verts[quad->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 9);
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
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED))) {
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
                        prim->unk024 = g_effectDrawMode;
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

EffectTri *func_801A2968(EffectPrimBuild *s, u32 *ot,
                                           s32 otShift, EffectTri *poly) {
    E04EffectEmitGouraudTexTri *tri;
    E04EffectGouraudTexTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (E04EffectGouraudTexTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (E04EffectEmitGouraudTexTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 0xA);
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
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED))) {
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
                        prim->unk028 = g_effectDrawMode;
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

/** @brief The gouraud textured quad an emitter writes; fourteen words. */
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
    /* 0x34 */ u32 unk034;
} EffectGouraudTexQuad; /* 0x38 */

EffectTri *func_801A2D3C(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitGouraudTexQuad *quad;
    EffectGouraudTexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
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
            setlen(prim, 0xD);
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
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED))) {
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
                        prim->unk034 = g_effectDrawMode;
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

extern EffectTri *func_801A17DC(EffectPrimBuild *, u32 *, s32, EffectTri *);
extern EffectTri *func_801A1B14(EffectPrimBuild *, u32 *, s32, EffectTri *);
extern EffectTri *func_801A22A0(EffectPrimBuild *, u32 *, s32, EffectTri *);
extern EffectTri *func_801A25C8(EffectPrimBuild *, u32 *, s32, EffectTri *);
extern EffectTri *func_801A2968(EffectPrimBuild *, u32 *, s32, EffectTri *);

EffectTri *func_801A319C(EffectPrimBuild *s, u32 *ot, s32 otShift, EffectTri *prim) {
    if (!(s->flags & EFFECT_EMIT_UNK2000)) {
        s->verts = (u32 *)(s->stream + 2);
    }
    s->cursor = (s32 *)((u8 *)s->stream + s->stream[0]);
    if (!(s->flags & EFFECT_EMIT_UNK1000)) {
        s->unk018 = 0;
    }
    g_effectDrawMode = 0xE1000220;
    gte_SetFarColor(s->r, s->g, s->b);
    if (*s->cursor != 0) {
        prim = func_801A14FC(s, ot, otShift, prim);
    } else {
        s->cursor++;
    }
    if (*s->cursor != 0) {
        prim = func_801A17DC(s, ot, otShift, prim);
    } else {
        s->cursor++;
    }
    if (*s->cursor != 0) {
        prim = func_801A1B14(s, ot, otShift, prim);
    } else {
        s->cursor++;
    }
    if (*s->cursor != 0) {
        prim = func_801A1EA8(s, ot, otShift, prim);
    } else {
        s->cursor++;
    }
    if (*s->cursor != 0) {
        prim = func_801A22A0(s, ot, otShift, prim);
    } else {
        s->cursor++;
    }
    if (*s->cursor != 0) {
        prim = func_801A25C8(s, ot, otShift, prim);
    } else {
        s->cursor++;
    }
    if (*s->cursor != 0) {
        prim = func_801A2968(s, ot, otShift, prim);
    } else {
        s->cursor++;
    }
    if (*s->cursor != 0) {
        prim = func_801A2D3C(s, ot, otShift, prim);
    } else {
        s->cursor++;
    }
    return prim;
}

__asm__(".globl func_801A33F0\nfunc_801A33F0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x92430029\n\t.word 0x24020001\n\t.word 0x1062000F\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x3C11801D\n\t.word 0x08068D33\n\t.word 0x3C028010\n\t.L801A3430:\n\t.word 0x10620019\n\t.word 0x3C11801D\n\t.word 0x08068D33\n\t.word 0x3C028010\n\t.L801A3440:\n\t.word 0x92420029\n\t.word 0x2403FF70\n\t.word 0x08068D23\n\t.word 0xA6430032\n\t.L801A3450:\n\t.word 0x96420032\n\t.word 0x9643001E\n\t.word 0x9644003A\n\t.word 0x24420028\n\t.word 0x00621821\n\t.word 0xA643001E\n\t.word 0x00031C00\n\t.word 0xA6420032\n\t.word 0x8642003A\n\t.word 0x00031C03\n\t.word 0x0062182A\n\t.word 0x14600012\n\t.word 0x3C11801D\n\t.word 0x92420029\n\t.word 0xA644001E\n\t.L801A348C:\n\t.word 0x24420001\n\t.word 0x08068D31\n\t.word 0xA2420029\n\t.L801A3498:\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x2842000F\n\t.word 0x14400009\n\t.word 0x3C028010\n\t.word 0x96420026\n\t.word 0x92430029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6420026\n\t.word 0xA2430029\n\t.L801A34C4:\n\t.word 0x3C11801D\n\t.L801A34C8:\n\t.word 0x3C028010\n\t.L801A34CC:\n\t.word 0x8E309864\n\t.word 0x8C44A5E8\n\t.word 0x24020009\n\t.word 0xA2020003\n\t.word 0x2402002F\n\t.word 0xA2020007\n\t.word 0x96450042\n\t.word 0x96420040\n\t.word 0x30A30100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x304203FF\n\t.word 0x00021182\n\t.word 0x344200A0\n\t.word 0x00621825\n\t.word 0x30A50200\n\t.word 0x00052880\n\t.word 0x00651825\n\t.word 0xA6030016\n\t.word 0x96430046\n\t.word 0x96420044\n\t.word 0x00031980\n\t.word 0x00021102\n\t.word 0x3042003F\n\t.word 0x00621825\n\t.word 0xA603000E\n\t.word 0x92420048\n\t.word 0x00000000\n\t.word 0xA202000C\n\t.word 0x9242004A\n\t.word 0x00000000\n\t.word 0xA202000D\n\t.word 0x92420048\n\t.word 0x9243004C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA2020014\n\t.word 0x9242004A\n\t.word 0x00000000\n\t.word 0xA2020015\n\t.word 0x92420048\n\t.word 0x00000000\n\t.word 0xA202001C\n\t.word 0x9242004A\n\t.word 0x9243004E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA202001D\n\t.word 0x92420048\n\t.word 0x9243004C\n\t.word 0x3C06800F\n\t.word 0x00431021\n\t.word 0xA2020024\n\t.word 0x9242004A\n\t.word 0x9243004E\n\t.word 0x24C602C8\n\t.word 0x00431021\n\t.word 0xA2020025\n\t.word 0x8CCC0014\n\t.word 0x8CCD0018\n\t.word 0x48CC2800\n\t.word 0x8CCE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C06800F\n\t.word 0x24C602C8\n\t.word 0x8CCC0000\n\t.word 0x8CCD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CCC0008\n\t.word 0x8CCD000C\n\t.word 0x8CCE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2642001C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20010\n\t.word 0xE84E0000\n\t.word 0x9642004C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x97A20010\n\t.word 0x00031843\n\t.word 0x00431023\n\t.word 0xA6020008\n\t.word 0x97A20012\n\t.word 0x9643004E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602000A\n\t.word 0x9642004C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x97A20010\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0xA6020010\n\t.word 0x97A20012\n\t.word 0x9643004E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020012\n\t.word 0x9642004C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x97A20010\n\t.word 0x00031843\n\t.word 0x00431023\n\t.word 0xA6020018\n\t.word 0x97A20012\n\t.word 0x00000000\n\t.word 0xA602001A\n\t.word 0x9642004C\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x97A20010\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0xA6020020\n\t.word 0x97A20012\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0xA6020022\n\t.word 0x96420024\n\t.word 0x96430026\n\t.word 0x26100028\n\t.word 0xAE309864\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6420024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068263\n\t.word 0x02402021\n\t.word 0x08068DD1\n\t.word 0x24020002\n\t.L801A3740:\n\t.word 0x00001021\n\t.L801A3744:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

/* Reconstructed from word blob */
extern s32 f8_D_801C9864 __asm__("D_801C9864");
typedef struct { u32 v; } __attribute__((packed)) F8Unaligned;

void func_801A3760(EffectEntity *arg0) {
    MATRIX sp10;
    BattleEffectPrim *prim;

    if (arg0->flags & EFFECT_FLAG_DONE) {
        return;
    }
    RotMatrix((SVECTOR *)((u8 *)arg0 + 0x44), &sp10);
    sp10.t[0] = arg0->pos.vx;
    sp10.t[1] = arg0->pos.vy;
    sp10.t[2] = arg0->pos.vz;
    ScaleMatrix(&sp10, (VECTOR *)((u8 *)arg0 + 0x30));
    CompMatrix(&D_800F02C8, &sp10, &sp10);
    SetRotMatrix(&sp10);
    SetTransMatrix(&sp10);
    prim = func_800B3698(0x58);
    prim->dispatch = *(s32 **)((u8 *)arg0 + 0x4C);
    *(F8Unaligned *)((u8 *)prim + 8) = *(F8Unaligned *)((u8 *)arg0 + 0x40);
    prim->flags = 0x30;
    prim->depth = arg0->unk050;
    prim->flags |= 0xC0;
    f8_D_801C9864 = func_800CBC68(prim, D_800FA5E8->ot, 2, f8_D_801C9864);
    func_800B36B8(0x58);
}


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

void func_801A3978(u8 *arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    s16 count;
    BattleSpritePrim *prim;

    if (entity->flags & EFFECT_FLAG_DONE) {
        return;
    }
    prim = func_800B3698(sizeof(BattleSpritePrim));
    func_800C96E4(&entity->pos, ONE, entity->unk054);
    prim->anim = entity->unk04C;
    count = entity->unk050;
    prim->flags = 0;
    prim->frame = count;
    D_801C9864 = (s32)func_800C9E10(prim, D_800FA5E8->ot, 2, (void *)D_801C9864);
    func_800B36B8(sizeof(BattleSpritePrim));
}

typedef struct { u32 value; } __attribute__((packed)) Unaligned4;
typedef struct { u8 pad[0x26]; u16 flags; u8 pad2[0x20]; Unaligned4 unk48; } EntityD;
typedef struct { s32 unk0; s16 unk4; u8 pad[0x16]; Unaligned4 unk1C; u8 pad2[4]; s16 unk24; } PrimD;
extern s32 D_801C9864;

void func_801A3A14(EntityD *arg0) {
    MATRIX sp10;
    PrimD *p;
    s32 head;

    if (arg0->flags & 4) {
        return;
    }
    func_801A059C((u16 *)&sp10);
    func_801A0764(&sp10, *(s16 *)((u8 *)arg0 + 0x42));
    func_801A05D4(&sp10, *(s16 *)((u8 *)arg0 + 0x40));
    sp10.t[0] = *(s16 *)((u8 *)arg0 + 0x1C);
    sp10.t[1] = *(s16 *)((u8 *)arg0 + 0x1E);
    sp10.t[2] = *(s16 *)((u8 *)arg0 + 0x20);
    ScaleMatrix(&sp10, (VECTOR *)((u8 *)arg0 + 0x30));
    CompMatrix(&D_800F02C8, &sp10, &sp10);
    SetRotMatrix(&sp10);
    SetTransMatrix(&sp10);
    p = (PrimD *)func_800B3698(0xB4);
    p->unk0 = *(s32 *)((u8 *)arg0 + 0x4C);
    p->unk4 = *(u16 *)((u8 *)arg0 + 0x50);
    head = D_801C9864;
    p->unk24 = 4;
    p->unk1C = arg0->unk48;
    D_801C9864 = (s32)func_800C9E10((BattleSpritePrim *)p, (u32 *)((u8 *)D_800FA5E8 + 0x44), 2, (void *)head);
    func_800B36B8(0xB4);
}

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

void func_801A3C10(u8 *arg0) {
    u16 *counter = (u16 *)(arg0 + 0x50);
    s32 limit = *(s16 *)(arg0 + 0x52);

    (*counter)++;
    if (limit < (s16)*counter) {
        *counter = 0;
    }
}

extern u8 D_801A6340[];
s32 func_801A4304(u8 *arg0);

void func_801A3C40(u8 *arg0) {
    u8 *p;

    p = func_801A09B4(&D_801D4A94, &func_801A4304, 0x6C, arg0);
    func_801A0C74(p, p + 0x1C);
    *(u16 *)(p + 0x46) = 0x199;
    *(u32 *)(p + 0x4C) = (u32)&D_801A6340;
    *(u16 *)(p + 0x50) = 0x800;
    *(u32 *)(p + 0x30) = 0x1000;
    *(u32 *)(p + 0x34) = 0x1000;
    *(u32 *)(p + 0x38) = 0x1000;
    *(u8 *)(p + 0x40) = 0xFF;
    *(u8 *)(p + 0x41) = 0xFF;
    *(u8 *)(p + 0x42) = 0xFF;
    *(u16 *)(p + 0x1E) = *(u16 *)(p + 0x1E) - 0x280;
}

typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8_Func801A3CD4;

extern u8 D_801C9854__3cd4[] __asm__("D_801C9854");
extern void func_801A33F0__3cd4(void) __asm__("func_801A33F0");
extern u8 *func_801A09B4__3cd4(void *, void *, s32, void *) __asm__("func_801A09B4");
extern void func_801A0CD4__3cd4(u8 *, u8 *) __asm__("func_801A0CD4");

void func_801A3CD4(u8 *arg0) {
    u8 *base = *(u8 **)(arg0 + 0xC);
    u8 *mid = *(u8 **)(base + 4);
    u8 *p = *(u8 **)(mid + arg0[0x2A] * 0x14 + 8);
    u8 *prim;

    if (!(p[3] & 4)) {
        prim = func_801A09B4__3cd4(&D_801C9854__3cd4, &func_801A33F0__3cd4, 0x50, arg0);
        func_801A0CD4__3cd4(prim, prim + 0x1C);
        *(Unaligned8_Func801A3CD4 *)(prim + 0x38) = *(Unaligned8_Func801A3CD4 *)(prim + 0x1C);
        *(s16 *)(prim + 0x40) = 0x240;
        *(s16 *)(prim + 0x42) = 0x120;
        *(s16 *)(prim + 0x44) = 0x140;
        *(s16 *)(prim + 0x46) = 0xF4;
        *(s16 *)(prim + 0x4A) = 0x20;
        *(s16 *)(prim + 0x4C) = 0x28;
        *(s16 *)(prim + 0x48) = 0;
        *(s16 *)(prim + 0x4E) = 0x10;
    }
}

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

typedef struct { u32 a, b; } __attribute__((packed)) func_801A3E54_unaligned8;
extern u8 D_801A5CB0[];
extern u8 func_801A46AC[];
void func_801A3E54(u8 *arg0) {
    u8 *p;

    p = func_801A09B4(&D_801D4A94, &func_801A46AC, 0x6C, arg0);
    *(u16 *)(p + 0x62) = 0x1000;
    *(u16 *)(p + 0x64) = 0;
    *(u16 *)(p + 0x5E) = *(u16 *)(arg0 + 0x5E);
    *(u16 *)(p + 0x6A) = *(u16 *)(arg0 + 0x6A);
    func_801A0C74(p, p + 0x1C);
    *(u16 *)(p + 0x1E) = *(u16 *)(p + 0x1E) - 0x280;
    *(func_801A3E54_unaligned8 *)(p + 0x54) = *(func_801A3E54_unaligned8 *)(p + 0x1C);
    *(u16 *)(p + 0x5C) = *(u16 *)(arg0 + 0x5C);
    *(u16 *)(p + 0x46) = *(u16 *)(arg0 + 0x5C);
    *(u16 *)(p + 0x6A) = *(u16 *)(arg0 + 0x6A);
    *(u16 *)(p + 0x50) = 0x1000;
    *(u8 **)(p + 0x4C) = &D_801A5CB0;
    *(u32 *)(p + 0x30) = 0x10;
    *(u32 *)(p + 0x34) = 0x10;
    *(u32 *)(p + 0x38) = 0x10;
}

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

void func_801A42B0(u8 *arg0) {
    *(u16 *)(arg0 + 0x50) += 0x300;
    if (*(s16 *)(arg0 + 0x50) < 0x1000) {
        return;
    }
    *(u16 *)(arg0 + 0x50) = 0x1000;
    *(u16 *)(arg0 + 0x26) = (*(u16 *)(arg0 + 0x26) & ~2) | 5;
    arg0[0x29]++;
}

void func_801A42FC(void) {
}

extern char func_801A426C__t58AC[] __asm__("func_801A426C");
extern char func_801A42B0__t58AC[] __asm__("func_801A42B0");
extern char func_801A42FC__t58AC[] __asm__("func_801A42FC");
void *const D_801A58AC__tbl[] __asm__("D_801A58AC") = {
    &func_801A426C__t58AC, &func_801A42B0__t58AC, &func_801A42FC__t58AC,
};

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

void func_801A43D4(u8 *arg0) {
    s16 v;

    *(u16 *)(arg0 + 0x68) += 0x200;
    v = *(u16 *)(arg0 + 0x50) + 0x200;
    *(u16 *)(arg0 + 0x50) = v;
    if (v >= 0x1000) {
        *(u16 *)(arg0 + 0x50) = 0x1000;
        *(u16 *)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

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

void func_801A44EC(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x30) + 0x200; // unused, but the compiled code only matches with it
    s16 w = *(u16 *)(arg0 + 0x50) - 0x400;
    s32 x;

    *(s32 *)(arg0 + 0x30) += 0x200;
    x = *(s32 *)(arg0 + 0x38) + 0x200;
    *(s32 *)(arg0 + 0x38) = x;
    *(u16 *)(arg0 + 0x50) = w;
    if (w > 0) {
        return;
    }
    *(s32 *)(arg0 + 0x30) = 0x800;
    *(s32 *)(arg0 + 0x38) = 0x800;
    *(u16 *)(arg0 + 0x50) = 0;
    arg0[0x29]++;
}

void func_801A453C(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x34) + 0x400;

    *(s32 *)(arg0 + 0x34) = v;
    if (v >= 0x1000) {
        arg0[0x29]++;
    }
}

void func_801A4570(u8 *arg0) {
    s32 v = *(s32 *)(arg0 + 0x34) + 0x400;

    *(s32 *)(arg0 + 0x34) = v;
    if (v >= 0x1800) {
        *(s32 *)(arg0 + 0x34) = 0x1800;
        arg0[0x29]++;
    }
}

void func_801A45A4(u8 *arg0) {
    *(s32 *)(arg0 + 0x34) -= 0x400;
    *(s32 *)(arg0 + 0x30) += 0x400;
    *(s32 *)(arg0 + 0x38) += 0x400;
    if ((s32)*(s32 *)(arg0 + 0x34) < 0x1001) {
        *(s32 *)(arg0 + 0x30) = 0x1000;
        *(s32 *)(arg0 + 0x34) = 0x1000;
        *(s32 *)(arg0 + 0x38) = 0x1000;
        if (*(s16 *)(arg0 + 0x5E) == 0) {
            *(u16 *)(arg0 + 0x60) = 1;
        } else {
            *(u16 *)(*(u8 **)(arg0 + 0x14) + 0x58) = 1;
        }
        arg0[0x29]++;
    }
}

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

extern char func_801A44EC__t801A58B8[] __asm__("func_801A44EC");
extern char func_801A453C__t801A58B8[] __asm__("func_801A453C");
extern char func_801A4570__t801A58B8[] __asm__("func_801A4570");
extern char func_801A45A4__t801A58B8[] __asm__("func_801A45A4");
extern char func_801A461C__t801A58B8[] __asm__("func_801A461C");
extern char func_801A464C__t801A58B8[] __asm__("func_801A464C");
extern char func_801A46A4__t801A58B8[] __asm__("func_801A46A4");
void *const D_801A58B8__tbl[] __asm__("D_801A58B8") = {
    &func_801A44EC__t801A58B8, &func_801A453C__t801A58B8, &func_801A4570__t801A58B8, &func_801A45A4__t801A58B8, &func_801A461C__t801A58B8, &func_801A464C__t801A58B8, &func_801A46A4__t801A58B8,
};
extern char lbl_801A47D8__t801A58D4[] __asm__(".L801A47D8");
extern char lbl_801A4754__t801A58D4[] __asm__(".L801A4754");
extern char lbl_801A4768__t801A58D4[] __asm__(".L801A4768");
extern char lbl_801A4774__t801A58D4[] __asm__(".L801A4774");
extern char lbl_801A47A4__t801A58D4[] __asm__(".L801A47A4");
void *const jtbl_801A58D4__tbl[] __asm__("jtbl_801A58D4") __attribute__((aligned(8))) = {
    &lbl_801A47D8__t801A58D4, &lbl_801A4754__t801A58D4, &lbl_801A4768__t801A58D4, &lbl_801A4774__t801A58D4, &lbl_801A47A4__t801A58D4,
};
__asm__("\t.section .text\n\t.globl func_801A46AC\n\tfunc_801A46AC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0038\n\t.word 0xAFB10034\n\t.word 0x244658B8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x8CC30018\n\t.word 0x00000000\n\t.word 0xAFA30028\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x86030060\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400029\n\t.word 0x3C02801A\n\t.word 0x244258D4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A4754:\n\t.word 0x96030060\n\t.word 0x24020001\n\t.word 0xA6020064\n\t.word 0x080691E1\n\t.word 0x24020400\n\t.L801A4768:\n\t.word 0x96020050\n\t.word 0x080691EC\n\t.word 0x2442FF00\n\t.L801A4774:\n\t.word 0x96030060\n\t.word 0x24020001\n\t.word 0xA6020064\n\t.word 0x24020800\n\t.L801A4784:\n\t.word 0xA6020050\n\t.word 0x240200FF\n\t.word 0xA2020040\n\t.word 0xA2020041\n\t.word 0xA2020042\n\t.word 0x24630001\n\t.word 0x080691F6\n\t.word 0xA6030060\n\t.L801A47A4:\n\t.word 0x96020050\n\t.word 0x00000000\n\t.word 0x2442FE00\n\t.L801A47B0:\n\t.word 0xA6020050\n\t.word 0x00021400\n\t.word 0x1C400007\n\t.word 0x00000000\n\t.word 0xA6000050\n\t.word 0xA2000040\n\t.word 0xA2000041\n\t.word 0xA2000042\n\t.word 0xA6000064\n\t.word 0xA6000060\n\t.L801A47D8:\n\t.word 0x9604005C\n\t.word 0x96020066\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x96020046\n\t.word 0x30840FFF\n\t.word 0xA604005C\n\t.word 0x24420140\n\t.word 0x30420FFF\n\t.word 0x0C00FB59\n\t.word 0xA6020046\n\t.word 0x86030062\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24423FFF\n\t.L801A4820:\n\t.word 0x8604005C\n\t.word 0x0C00FB8D\n\t.word 0x00028B83\n\t.word 0x86030062\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00000000\n\t.word 0x24C63FFF\n\t.L801A4848:\n\t.word 0x8A020057\n\t.word 0x9A020054\n\t.word 0x8A03005B\n\t.word 0x9A030058\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x9602001C\n\t.word 0x00000000\n\t.word 0x00511021\n\t.word 0xA602001C\n\t.word 0x96020020\n\t.word 0x00061B83\n\t.word 0x00431021\n\t.word 0x86030064\n\t.word 0xA6020020\n\t.word 0x24020001\n\t.word 0x14620008\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x24425F10\n\t.word 0x0C068DD8\n\t.word 0xAE02004C\n\t.word 0x3C02801A\n\t.word 0x24425CB0\n\t.word 0xAE02004C\n\t.L801A48B4:\n\t.word 0x0C068DD8\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068263\n\t.word 0x02002021\n\t.word 0x0806923E\n\t.word 0x24020002\n\t.L801A48F4:\n\t.word 0x00001021\n\t.L801A48F8:\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000");

void func_801A4910(u8 *a) {
    *(u16 *)(a + 0x26) |= 2;
    *(u16 *)(a + 0x50) -= 0x200;
    if (*(s16 *)(a + 0x50) <= 0) {
        *(u16 *)(a + 0x50) = 0;
        a[0x29]++;
    }
}

typedef struct {
    u8 pad00[0x26];
    u16 flags;
    u8 pad28[0x29 - 0x28];
    u8 pc;
    u8 pad2A[0x30 - 0x2A];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    u8 pad3C[0x50 - 0x3C];
    s16 unk50;
} func_801A4948_arg0;

void func_801A4948(func_801A4948_arg0 *arg0) {
    s16 temp_v0;

    arg0->unk30 -= 0x200;
    arg0->unk34 -= 0x200;
    arg0->unk38 -= 0x200;
    temp_v0 = arg0->unk50 + 0x200;
    arg0->unk50 = temp_v0;
    if (temp_v0 >= 0x1000) {
        arg0->unk50 = 0x1000;
        arg0->unk30 = 0x10;
        arg0->unk34 = 0x10;
        arg0->unk38 = 0x10;
        arg0->flags = (arg0->flags & ~EFFECT_FLAG_UNK02) | EFFECT_FLAG_STOP | EFFECT_FLAG_DONE;
        arg0->pc++;
    }
}

void func_801A49C4(void) {
}

extern char func_801A4910__t801A58E8[] __asm__("func_801A4910");
extern char func_801A4948__t801A58E8[] __asm__("func_801A4948");
extern char func_801A49C4__t801A58E8[] __asm__("func_801A49C4");
void *const D_801A58E8__tbl[] __asm__("D_801A58E8") = {
    &func_801A4910__t801A58E8, &func_801A4948__t801A58E8, &func_801A49C4__t801A58E8,
};
__asm__("\t.section .text\n\t.globl func_801A49CC\n\tfunc_801A49CC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x244658E8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020046\n\t.word 0x00000000\n\t.word 0x24420140\n\t.word 0x30420FFF\n\t.word 0xA6020046\n\t.word 0x8A020057\n\t.word 0x9A020054\n\t.word 0x8A03005B\n\t.word 0x9A030058\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x8604005C\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630003\n\t.L801A4A6C:\n\t.word 0x00031883\n\t.word 0x9602001C\n\t.word 0x8604005C\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA602001C\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A4A90:\n\t.word 0x00021083\n\t.word 0x96030020\n\t.word 0x96040026\n\t.word 0x00621821\n\t.word 0x30840002\n\t.word 0x10800009\n\t.word 0xA6030020\n\t.word 0x86030024\n\t.word 0x24020003\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C068F95\n\t.word 0x02002021\n\t.L801A4AC4:\n\t.word 0x0C069063\n\t.word 0x02002021\n\t.L801A4ACC:\n\t.word 0x0C068DD8\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068263\n\t.word 0x02002021\n\t.word 0x080692C4\n\t.word 0x24020002\n\t.L801A4B0C:\n\t.word 0x00001021\n\t.L801A4B10:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000");

void func_801A4B24(u8 *arg0) {
    arg0[0x48] += 4;
    arg0[0x49] += 4;
    arg0[0x4A] += 4;
    if (arg0[0x48] >= 0x20) {
        arg0[0x29]++;
    }
}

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

extern char func_801A4B24__t801A58F4[] __asm__("func_801A4B24");
extern char func_801A4B6C__t801A58F4[] __asm__("func_801A4B6C");
extern char func_801A4B9C__t801A58F4[] __asm__("func_801A4B9C");
extern char func_801A4BF8__t801A58F4[] __asm__("func_801A4BF8");
void *const D_801A58F4__tbl[] __asm__("D_801A58F4") = {
    &func_801A4B24__t801A58F4, &func_801A4B6C__t801A58F4, &func_801A4B9C__t801A58F4, &func_801A4BF8__t801A58F4,
};
extern char lbl_801A4CE0__t801A5904[] __asm__(".L801A4CE0");
extern char lbl_801A4C8C__t801A5904[] __asm__(".L801A4C8C");
extern char lbl_801A4CAC__t801A5904[] __asm__(".L801A4CAC");
void *const jtbl_801A5904__tbl[] __asm__("jtbl_801A5904") __attribute__((aligned(8))) = {
    &lbl_801A4CE0__t801A5904, &lbl_801A4C8C__t801A5904, &lbl_801A4CAC__t801A5904, &lbl_801A4C8C__t801A5904, &lbl_801A4CAC__t801A5904,
};
__asm__("\t.section .text\n\t.globl func_801A4C00\n\tfunc_801A4C00:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0xAFBF0024\n\t.word 0x244658F4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAFA3001C\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x86030064\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x1040001D\n\t.word 0x3C02801A\n\t.word 0x24425904\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A4C8C:\n\t.word 0x96030064\n\t.word 0x24020040\n\t.word 0xA2020048\n\t.word 0xA2020049\n\t.word 0xA202004A\n\t.word 0x24630001\n\t.word 0x08069338\n\t.word 0xA6030064\n\t.L801A4CAC:\n\t.word 0x92020048\n\t.word 0x92030049\n\t.word 0x2442FFFC\n\t.word 0xA2020048\n\t.word 0x9202004A\n\t.word 0x2463FFFC\n\t.word 0xA2030049\n\t.word 0x92030048\n\t.word 0x2442FFFC\n\t.word 0x2C630021\n\t.word 0x10600002\n\t.word 0xA202004A\n\t.word 0xA6000064\n\t.L801A4CE0:\n\t.word 0x8A02005B\n\t.word 0x9A020058\n\t.word 0x8A03005F\n\t.word 0x9A03005C\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x86040062\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630003\n\t.L801A4D1C:\n\t.word 0x00031883\n\t.word 0x9602001C\n\t.word 0x86040062\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA602001C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02002021\n\t.word 0x24630003\n\t.L801A4D44:\n\t.word 0x00031883\n\t.word 0x3C05801A\n\t.word 0x24A55C88\n\t.word 0x96020020\n\t.word 0x26060048\n\t.word 0x00431021\n\t.word 0x0C068EC8\n\t.word 0xA6020020\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068263\n\t.word 0x02002021\n\t.word 0x08069368\n\t.word 0x24020002\n\t.L801A4D9C:\n\t.word 0x00001021\n\t.L801A4DA0:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000");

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

void func_801A4DF4(void *arg0) {
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x48)) = 0x40;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x49)) = 0x40;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x4A)) = 0x40;
    (*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) = (u8) ((*(u8 *)((u8 *)((u8 *)arg0) + 0x29)) + 1);
}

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

extern char func_801A4DB4__t5918[] __asm__("func_801A4DB4");
extern char func_801A4DD4__t5918[] __asm__("func_801A4DD4");
extern char func_801A4DF4__t5918[] __asm__("func_801A4DF4");
extern char func_801A4E14__t5918[] __asm__("func_801A4E14");
extern char func_801A4E28__t5918[] __asm__("func_801A4E28");
extern char func_801A4E48__t5918[] __asm__("func_801A4E48");
extern char func_801A4E68__t5918[] __asm__("func_801A4E68");
extern char func_801A4E84__t5918[] __asm__("func_801A4E84");
void *const D_801A5918__tbl[] __asm__("D_801A5918") = {
    &func_801A4DB4__t5918, &func_801A4DD4__t5918, &func_801A4DF4__t5918, &func_801A4E14__t5918, &func_801A4E28__t5918, &func_801A4E48__t5918, &func_801A4E68__t5918, &func_801A4E84__t5918,
};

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

void func_801A5300(u8 *arg0) {
    extern void func_801A50C4(s32, s32, s32, s32);

    func_801A50C4((s32)arg0, 0xCCC, 0, 1);
    *(u16 *)(arg0 + 0x26) |= 1;
    arg0[0x29]++;
}

void func_801A534C(void) {
}

extern char func_801A51F0__t5938[] __asm__("func_801A51F0");
extern char func_801A5234__t5938[] __asm__("func_801A5234");
extern char func_801A5278__t5938[] __asm__("func_801A5278");
extern char func_801A52BC__t5938[] __asm__("func_801A52BC");
extern char func_801A5300__t5938[] __asm__("func_801A5300");
extern char func_801A534C__t5938[] __asm__("func_801A534C");
void *const D_801A5938__tbl[] __asm__("D_801A5938") = {
    &func_801A51F0__t5938, &func_801A5234__t5938, &func_801A5278__t5938, &func_801A52BC__t5938, &func_801A5300__t5938, &func_801A534C__t5938,
};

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

extern u8 D_801CA4D4[];
func_801A540C(u8 *a0) {
    func_801A09B4(D_801CA4D4, func_801A5354, 0x40, a0);
    a0[0x29]++;
}


extern void func_801A3CD4__caller(void) __asm__("func_801A3CD4");
void func_801A545C(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x24) >= 0x13) {
        u8 *p = *(u8 **)(arg0 + 0x10);
        p[0x63] = 0;
        func_801A3CD4__caller();
        arg0[0x29]++;
    }
}
; /* 0x54 */

void func_801A54B0(EffectEntity *arg0) {
    func_800BFE1C(arg0->animSet->anims[arg0->unk02A].parts);
    arg0->flags |= EFFECT_FLAG_STOP;
    arg0->pc++;
}

void func_801A5514(void) {
}

extern char func_801A540C__t5950[] __asm__("func_801A540C");
extern char func_801A545C__t5950[] __asm__("func_801A545C");
extern char func_801A54B0__t5950[] __asm__("func_801A54B0");
extern char func_801A5514__t5950[] __asm__("func_801A5514");
void *const D_801A5950__tbl[] __asm__("D_801A5950") = {
    &func_801A540C__t5950, &func_801A545C__t5950, &func_801A54B0__t5950, &func_801A5514__t5950,
};

typedef struct { Handler f0, f1, f2, f3; } Handlers4;
extern Handlers4 D_801A5950;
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


void func_801A56C0(EffectEntity *arg0) {
    if (arg0->unk063 == 0) {
        if (arg0->unk02A < arg0->unk058) {
            arg0->unk02A++;
            arg0->pc--;
        } else {
            arg0->pc++;
        }
    }
}

void func_801A5710(u8 *arg0) {
    if (*(s16 *)(arg0 + 0x5E) == 0) {
        *(u16 *)(arg0 + 0x26) |= 1;
        (*(u8 *)(arg0 + 0x29))++;
    }
}

void func_801A5740(void) {
}

extern char func_801A5654__t5960[] __asm__("func_801A5654");
extern char func_801A5668__t5960[] __asm__("func_801A5668");
extern char func_801A56C0__t5960[] __asm__("func_801A56C0");
extern char func_801A5710__t5960[] __asm__("func_801A5710");
extern char func_801A5740__t5960[] __asm__("func_801A5740");
void *const D_801A5960__tbl[] __asm__("D_801A5960") = {
    &func_801A5654__t5960, &func_801A5668__t5960, &func_801A56C0__t5960, &func_801A5710__t5960, &func_801A5740__t5960,
};

typedef struct { EffectHandler f0, f1, f2, f3, f4; } Func801A5748Table;

extern Func801A5748Table D_801A5960;

s32 func_801A5748(EffectEntity *arg0) {
    Func801A5748Table t = D_801A5960;

    if (arg0->unk05C & 0x1) {
        D_801C9864 = (s32)D_801C9868;
    } else {
        D_801C9864 = (s32)D_801C986C;
    }
    func_801A0D04(arg0);
    ((EffectHandler *)&t)[arg0->pc](arg0);
    arg0->unk05E = func_800B2B68(&D_801C9AC4);
    arg0->unk05E += func_800B2B68(&D_801CA4D4);
    arg0->unk05E += func_800B2B68(&D_801CF624);
    arg0->unk05E += func_800B2B68(&D_801D4A94);
    arg0->unk05E += func_800B2B68(&D_801C9854);
    arg0->unk05C++;
    arg0->unk024++;
    if (arg0->flags & EFFECT_FLAG_STOP) {
        if (arg0->wait != 0) {
            return 0;
        }
        func_801A098C((u8 *)arg0);
        return 2;
    }
    return 0;
}
