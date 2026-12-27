#include "common.h"
#include "effect.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"
#include "effect/lib/common.h"
#include "effect/effect_022_4C7C.h"

#define FUNC_801A4C7C_UNK0 2
#define FUNC_801A4C7C_UNK1 6
#define FUNC_801A4F6C_UNK0 256
#define FUNC_801A4F6C_UNK1 512
#define FUNC_801A4F6C_UNK2 512

typedef union {
    /** 0x00 */ u32 word;
    /** 0x00 */ CVECTOR color;
} func_801A4C7C_rgb;

typedef struct {
    /** 0x00 */ func_801A4C7C_rgb rgb0;
    /** 0x04 */ u16 idx0;
    /** 0x06 */ u16 idx1;
    /** 0x08 */ u16 idx2;
    /** 0x0A */ u16 uv2;
    /** 0x0C */ u32 uv0;
    /** 0x10 */ u32 uv1;
    /** 0x14 */ u32 rgb1;
    /** 0x18 */ u32 rgb2;
} func_801A4C7C_tri;

typedef union {
    /** 0x00 */ s32 *words;
    /** 0x00 */ SVECTOR *vertices;
    /** 0x00 */ func_801A4C7C_tri *tris;
} func_801A4C7C_data;

typedef struct {
    /** 0x00 */ u8 pad000[0x1C];
    /** 0x1C */ SVECTOR pos;
    /** 0x24 */ u8 pad024[0x26 - 0x24];
    /** 0x26 */ u16 flags;
    /** 0x28 */ u8 pad028[0x30 - 0x28];
    /** 0x30 */ VECTOR unk030;
    /** 0x40 */ u8 pad040[0x44 - 0x40];
    /** 0x44 */ SVECTOR unk044;
    /** 0x4C */ s32 *unk04C;
} func_801A4C7C_entity;

typedef struct {
    /** 0x00 */ u32 tag;
    /** 0x04 */ u32 rgb0;
    /** 0x08 */ DVECTOR xy0;
    /** 0x0C */ u32 uv0;
    /** 0x10 */ u32 rgb1;
    /** 0x14 */ DVECTOR xy1;
    /** 0x18 */ u32 uv1;
    /** 0x1C */ u32 rgb2;
    /** 0x20 */ DVECTOR xy2;
    /** 0x24 */ u16 uv2;
    /** 0x26 */ u16 pad026;
} func_801A4C7C_prim;

typedef struct {
    /** 0x00 */ MATRIX m;
    /** 0x20 */ SVECTOR v[3];
    /** 0x38 */ s32 nclip;
} func_801A4C7C_scratch;

void func_801A4C7C(void *arg0) {
    func_801A4C7C_entity *entity = arg0;
    s32 otz;
    func_801A4C7C_prim *prim = g_effectPrimCursor;
    u32 *ot = D_800FA5E8->ot;
    func_801A4C7C_scratch *scratch;
    MATRIX *m;
    s32 *mesh;
    func_801A4C7C_data vertices;
    func_801A4C7C_data tri;
    s32 count;
    s32 i;

    if (!(entity->flags & EFFECT_FLAG_DONE)) {
        scratch = func_800B3698(sizeof(func_801A4C7C_scratch));
        m = &scratch->m;
        RotMatrix(&entity->unk044, m);
        m->t[0] = entity->pos.vx;
        m->t[1] = entity->pos.vy;
        m->t[2] = entity->pos.vz;
        ScaleMatrix(m, &entity->unk030);
        CompMatrix(&D_800F02C8, m, m);
        SetRotMatrix(m);
        SetTransMatrix(m);
        mesh = entity->unk04C;
        vertices.words = &mesh[FUNC_801A4C7C_UNK0];
        mesh = &mesh[mesh[0] / 4];
        mesh = &mesh[FUNC_801A4C7C_UNK1];
        count = mesh[0];
        tri.words = &mesh[1];
        for (i = 0; i < count; i++) {
            scratch->v[0] = vertices.vertices[tri.tris->idx0 >> 1];
            scratch->v[1] = vertices.vertices[tri.tris->idx1 >> 1];
            scratch->v[2] = vertices.vertices[tri.tris->idx2 >> 1];
            gte_ldv3c(scratch->v);
            gte_rtpt();
            gte_nclip();
            gte_stopz(&scratch->nclip);
            if (scratch->nclip > 0) {
                gte_stsxy3_gt3(prim);
                setPolyGT3(prim);
                prim->rgb0 = tri.tris->rgb0.word;
                prim->rgb1 = tri.tris->rgb1;
                prim->rgb2 = tri.tris->rgb2;
                setcode(prim, tri.tris->rgb0.color.cd);
                prim->uv0 = tri.tris->uv0;
                prim->uv1 = tri.tris->uv1;
                prim->uv2 = tri.tris->uv2;
                gte_avsz3();
                gte_stotz(&otz);
                otz >>= 2;
                addPrim(&ot[otz], prim);
                prim++;
            }
            tri.tris++;
        }
        g_effectPrimCursor = prim;
        func_800B36B8(sizeof(func_801A4C7C_scratch));
    }
}

void func_801A4F6C(void *arg0) {
    func_801A4C7C_entity *entity = arg0;
    s32 otz;
    func_801A4C7C_prim *prim = g_effectPrimCursor;
    u32 *ot = D_800FA5E8->ot;
    func_801A4C7C_scratch *scratch;
    MATRIX *m;
    s32 *mesh;
    func_801A4C7C_data vertices;
    func_801A4C7C_data tri;
    s32 count;
    s32 i;

    if (!(entity->flags & EFFECT_FLAG_DONE)) {
        scratch = func_800B3698(sizeof(func_801A4C7C_scratch));
        m = &scratch->m;
        RotMatrix(&entity->unk044, m);
        m->t[0] = entity->pos.vx;
        m->t[1] = entity->pos.vy;
        m->t[2] = entity->pos.vz;
        ScaleMatrix(m, &entity->unk030);
        mesh = entity->unk04C;
        vertices.words = &mesh[FUNC_801A4C7C_UNK0];
        mesh = &mesh[mesh[0] / 4];
        mesh = &mesh[FUNC_801A4C7C_UNK1];
        count = mesh[0];
        tri.words = &mesh[1];
        gte_SetLightMatrix(m);
        gte_ldbkdir(m->t[0], m->t[1], m->t[2]);
        SetRotMatrix(&D_800F02C8);
        SetTransMatrix(&D_800F02C8);
        for (i = 0; i < count; i++) {
            scratch->v[0] = vertices.vertices[tri.tris->idx0 >> 1];
            scratch->v[1] = vertices.vertices[tri.tris->idx1 >> 1];
            scratch->v[2] = vertices.vertices[tri.tris->idx2 >> 1];
            gte_ldv0(&scratch->v[0]);
            gte_mvmva(1, 1, 0, 1, 0);
            gte_stsv(&scratch->v[0]);
            gte_ldv0(&scratch->v[1]);
            gte_mvmva(1, 1, 0, 1, 0);
            gte_stsv(&scratch->v[1]);
            gte_ldv0(&scratch->v[2]);
            gte_mvmva(1, 1, 0, 1, 0);
            gte_stsv(&scratch->v[2]);
            if (scratch->v[0].vy > -FUNC_801A4F6C_UNK0) {
                if (scratch->v[0].vy > FUNC_801A4F6C_UNK1) {
                    scratch->v[0].vy = FUNC_801A4F6C_UNK1;
                }
                scratch->v[0].vx += (scratch->v[0].vx - entity->pos.vx) * (scratch->v[0].vy + FUNC_801A4F6C_UNK0) / FUNC_801A4F6C_UNK2;
                scratch->v[0].vz += (scratch->v[0].vz - entity->pos.vz) * (scratch->v[0].vy + FUNC_801A4F6C_UNK0) / FUNC_801A4F6C_UNK2;
                if (scratch->v[0].vy > 0) {
                    scratch->v[0].vy = 0;
                }
            }
            if (scratch->v[1].vy > -FUNC_801A4F6C_UNK0) {
                if (scratch->v[1].vy > FUNC_801A4F6C_UNK1) {
                    scratch->v[1].vy = FUNC_801A4F6C_UNK1;
                }
                scratch->v[1].vx += (scratch->v[1].vx - entity->pos.vx) * (scratch->v[1].vy + FUNC_801A4F6C_UNK0) / FUNC_801A4F6C_UNK2;
                scratch->v[1].vz += (scratch->v[1].vz - entity->pos.vz) * (scratch->v[1].vy + FUNC_801A4F6C_UNK0) / FUNC_801A4F6C_UNK2;
                if (scratch->v[1].vy > 0) {
                    scratch->v[1].vy = 0;
                }
            }
            if (scratch->v[2].vy > -FUNC_801A4F6C_UNK0) {
                if (scratch->v[2].vy > FUNC_801A4F6C_UNK1) {
                    scratch->v[2].vy = FUNC_801A4F6C_UNK1;
                }
                scratch->v[2].vx += (scratch->v[2].vx - entity->pos.vx) * (scratch->v[2].vy + FUNC_801A4F6C_UNK0) / FUNC_801A4F6C_UNK2;
                scratch->v[2].vz += (scratch->v[2].vz - entity->pos.vz) * (scratch->v[2].vy + FUNC_801A4F6C_UNK0) / FUNC_801A4F6C_UNK2;
                if (scratch->v[2].vy > 0) {
                    scratch->v[2].vy = 0;
                }
            }
            gte_ldv3(&scratch->v[0], &scratch->v[1], &scratch->v[2]);
            gte_rtpt();
            gte_nclip();
            gte_stopz(&scratch->nclip);
            if (scratch->nclip > 0) {
                gte_stsxy3_gt3(prim);
                setPolyGT3(prim);
                prim->rgb0 = tri.tris->rgb0.word;
                prim->rgb1 = tri.tris->rgb1;
                prim->rgb2 = tri.tris->rgb2;
                setcode(prim, tri.tris->rgb0.color.cd);
                prim->uv0 = tri.tris->uv0;
                prim->uv1 = tri.tris->uv1;
                prim->uv2 = tri.tris->uv2;
                gte_avsz3();
                gte_stotz(&otz);
                otz >>= 2;
                addPrim(&ot[otz], prim);
                prim++;
            }
            tri.tris++;
        }
        g_effectPrimCursor = prim;
        func_800B36B8(sizeof(func_801A4C7C_scratch));
    }
}

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022_4C7C", func_801A5528);
