/**
 * @file effect_042_warp.c
 * @brief Shoot: the warping mesh and its per-frame handlers.
 */
#include "common.h"
#include "effect.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"
#include "effect/lib/common.h"

/** @brief A posed vertex and the projected coordinates reused by its faces. */
typedef struct {
    /* 0x00 */ SVECTOR pos;
    /* 0x08 */ u32 screen;
    /* 0x0C */ s32 depth;
    /* 0x10 */ u32 unk010;
} ShootWarpVertex; /* 0x14 */

typedef struct {
    /* 0x00 */ u32 unk000;
    /* 0x04 */ ShootWarpVertex *vertices;
} ShootWarpPart;

/** @brief Matrices, deformation parameters and packet cursor for Shoot's mesh. */
typedef struct {
    /* 0x00 */ MATRIX rotation;
    /* 0x20 */ u8 pad020[0x40 - 0x20];
    /* 0x40 */ MATRIX view;
    /* 0x60 */ u32 unk060;
    /* 0x64 */ ShootWarpPart *part;
    /* 0x68 */ BattleEffectSlot *slot;
    /* 0x6C */ POLY_FT3 **prims;
    /* 0x70 */ u32 unk070;
    /* 0x74 */ SVECTOR origin;
    /* 0x7C */ u8 pad07C[0x9C - 0x7C];
    /* 0x9C */ SVECTOR angles;
    /* 0xA4 */ u8 pad0A4[0xC8 - 0xA4];
    /* 0xC8 */ u16 blend;
    /* 0xCA */ s16 radiusX;
    /* 0xCC */ s16 radiusY;
    /* 0xCE */ s16 radiusZ;
} ShootWarpRender;

/** @brief Battle scratchpad record, with the offsets used by the mesh stream. */
typedef struct {
    /* 0x00 */ MATRIX rotation;
    /* 0x20 */ u32 unk020;
    /* 0x24 */ u32 screen[4];
    /* 0x34 */ SVECTOR projected;
    /* 0x3C */ u8 pad03C[0x4C - 0x3C];
    /* 0x4C */ SVECTOR delta;
    /* 0x54 */ SVECTOR original;
    /* 0x5C */ SVECTOR origin;
    /* 0x64 */ u8 pad064[0x78 - 0x64];
    /* 0x78 */ s32 otz;
    /* 0x7C */ s32 nclip;
    /* 0x80 */ s32 idx0;
    /* 0x84 */ s32 idx1;
    /* 0x88 */ s32 idx2;
    /* 0x8C */ s32 idx3;
    /* 0x90 */ u32 triColour;
    /* 0x94 */ u32 quadColour;
    /* 0x98 */ u32 visible;
    /* 0x9C */ u16 keepWeight;
    /* 0x9E */ u16 warpWeight;
    /* 0xA0 */ s16 radiusX;
    /* 0xA2 */ s16 radiusY;
    /* 0xA4 */ s16 radiusZ;
    /* 0xA6 */ s16 unk0A6;
} ShootWarpScratch; /* 0xA8 */

static void func_801A990C(EffectMesh *mesh, u32 *ot, s32 otShift,
                        ShootWarpRender *render);

__asm__(".globl func_801A97F0\nfunc_801A97F0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB50024\n\t.word 0x00E0A821\n\t.word 0xAFB3001C\n\t.word 0x8FB30040\n\t.word 0xAFB40020\n\t.word 0x8FB40044\n\t.word 0xAFBF0028\n\t.word 0x0C0685DE\n\t.word 0x240500E0\n\t.word 0x3C028010\n\t.word 0x2442A5F0\n\t.word 0xAE02006C\n\t.word 0xAE020070\n\t.word 0x24020140\n\t.word 0xAE120060\n\t.word 0xAE110064\n\t.word 0xAE130068\n\t.word 0xA61400D0\n\t.word 0xA6220018\n\t.word 0x24020080\n\t.word 0xA222001C\n\t.word 0xA222001D\n\t.word 0xA222001E\n\t.word 0x2402FFFF\n\t.word 0xAE350004\n\t.word 0xA6200014\n\t.word 0xA6200016\n\t.word 0xA620001A\n\t.word 0xAE220020\n\t.word 0xA6200024\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801A98AC\nfunc_801A98AC:\n\t.word 0x18800014\n\t.word 0x00802821\n\t.L801A98B4:\n\t.word 0x0085001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A98C4:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A98DC:\n\t.word 0x00001012\n\t.word 0x00A01821\n\t.word 0x00431021\n\t.word 0x00022843\n\t.word 0x00A3182A\n\t.word 0x1460FFF0\n\t.word 0x00A01021\n\t.word 0x0806A641\n\t.word 0x00000000\n\t.L801A9900:\n\t.word 0x00001021\n\t.L801A9904:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

static void func_801A990C(EffectMesh *mesh, u32 *ot, s32 otShift,
                        ShootWarpRender *render) {
    POLY_FT3 *ft3;
    ShootWarpVertex *vbuf;
    EffectJoint *joints;
    u32 *parts;
    s32 count;
    BattleEffectSlot *slot;
    ShootWarpScratch *s;
    s32 part;
    POLY_FT4 *ft4;

    parts = mesh->parts;
    ft3 = *render->prims;
    joints = mesh->skeleton->joints;
    vbuf = render->part->vertices;
    count = *parts++;
    slot = render->slot;
    s = func_800B3698(sizeof(ShootWarpScratch));

    s->warpWeight = render->blend;
    s->keepWeight = ONE - s->warpWeight;
    s->origin = render->origin;
    s->radiusX = render->radiusX;
    s->radiusY = render->radiusY;
    s->radiusZ = render->radiusZ;
    s->visible = slot->unk07C;
    s->triColour = slot->unk028 & EFFECT_PRIM_RGB;
    s->quadColour = s->triColour | EFFECT_PRIM_CODE(0x2C);
    s->triColour |= EFFECT_PRIM_CODE(0x24);
    s->rotation = render->rotation;
    if (render->angles.vx != 0) {
        effectMatrixRotX(&s->rotation, render->angles.vx);
    }
    if (render->angles.vz != 0) {
        effectMatrixRotZ(&s->rotation, render->angles.vz);
    }
    if (render->angles.vy != 0) {
        effectMatrixRotY(&s->rotation, render->angles.vy);
    }
    gte_SetColorMatrix(&s->rotation);
    gte_SetRotMatrix(&render->view);
    gte_SetTransMatrix(&render->view);
    for (part = 0; part < count; part++) {
        ShootWarpVertex *vb = vbuf;
        s16 *stream = (s16 *)((u8 *)mesh->parts + *parts++);
        s16 *start = stream;
        s32 groups;
        s32 n;
        s32 tris;
        s32 quads;
        s32 g;
        s32 v;
        MATRIX *joint;
        EffectMeshTri *tri;
        EffectMeshQuad *quad;
        POLY_FT3 *ft;
        u32 *screen;

        if (!((s->visible >> part) & 1)) {
            continue;
        }
        groups = *stream++;
        for (g = 0; g < groups; g++) {
            joint = &joints[*stream++].mtx;
            gte_SetLightMatrix(joint);
            gte_ldbkdir(joint->t[0], joint->t[1], joint->t[2]);
            n = *stream++;
            for (v = 0; v < n; v++) {
                s->delta.vx = *stream++;
                s->delta.vy = *stream++;
                s->delta.vz = *stream++;
                gte_ldv0(&s->delta);
                gte_mvmva(1, 1, 0, 1, 0);
                gte_stsv(&s->delta);
                s->delta.vx -= s->origin.vx;
                s->delta.vy -= s->origin.vy;
                s->delta.vz -= s->origin.vz;
                s->original = s->delta;
                VectorNormalSS(&s->delta, &s->delta);
                s->delta.vx = s->delta.vx * s->radiusX / ONE;
                s->delta.vy = s->delta.vy * s->radiusY / ONE;
                s->delta.vz = s->delta.vz * s->radiusZ / ONE;
                gte_lddp(s->keepWeight);
                gte_ldsv(&s->original);
                gte_gpf1();
                gte_lddp(s->warpWeight);
                gte_ldsv(&s->delta);
                gte_gpl1();
                gte_stsv(&s->delta);
                gte_ldv0(&s->delta);
                gte_mvmva(1, 2, 0, 3, 0);
                gte_stsv(&s->delta);
                s->delta.vx += s->origin.vx;
                s->delta.vy += s->origin.vy;
                s->delta.vz += s->origin.vz;
                vb->pos = s->delta;
                vb++;
            }
        }
        /* Project the posed vertices, preserving the mesh stream traversal. */
        stream = start;
        vb = vbuf;
        groups = *stream++;
        for (g = 0; g < groups; g++) {
            stream++;
            n = *stream++;
            for (v = 0; v < n; v++) {
                s->projected = vb->pos;
                stream += 3;
                gte_ldv0(&s->projected);
                gte_rtps();
                gte_stsxy(&vb->screen);
                gte_stsz(&vb->depth);
                vb++;
            }
        }
        /* The face header begins on a word boundary after the vertex groups. */
        stream = (s16 *)(((u32)stream + 3) & ~3);
        tris = *stream++;
        quads = *stream++;
        stream += 4;
        tri = (EffectMeshTri *)stream;
        vb = vbuf;
        ft = ft3;
        for (g = 0; g < tris; g++) {
            s->idx0 = tri->idx0 & EFFECT_MESH_INDEX_MASK;
            s->idx1 = tri->idx1 & EFFECT_MESH_INDEX_MASK;
            s->idx2 = tri->idx2 & EFFECT_MESH_INDEX_MASK;
            screen = s->screen;
            s->screen[0] = vb[s->idx0].screen;
            screen[1] = vb[s->idx1].screen;
            screen[2] = vb[s->idx2].screen;
            gte_ldsxy3(screen[0], screen[1], screen[2]);
            gte_nclip();
            gte_stopz(&s->nclip);
            if (s->nclip > 0) {
                ft->tag = EFFECT_PRIM_TAG(POLY_FT3);
                *(u32 *)&ft->x0 = s->screen[0];
                *(u32 *)&ft->x1 = screen[1];
                *(u32 *)&ft->x2 = screen[2];
                *(u32 *)&ft->u0 = tri->uv0;
                *(u32 *)&ft->u1 = *(u32 *)&tri->uv1;
                *(u16 *)&ft->u2 = tri->uv2;
                *(u32 *)&ft->r0 = s->triColour;
                if (tri->tpage & EFFECT_MESH_TPAGE_ABE) {
                    setSemiTrans(ft, 1);
                }
                s->otz = (vb[s->idx0].depth + vb[s->idx1].depth +
                          vb[s->idx2].depth) / 3 >> otShift;
                addPrim(&ot[s->otz], ft);
                ft++;
            }
            tri++;
        }
        quad = (EffectMeshQuad *)tri;
        ft4 = (POLY_FT4 *)ft;
        for (g = 0; g < quads; g++) {
            s->idx0 = quad->idx0 & EFFECT_MESH_INDEX_MASK;
            s->idx1 = quad->idx1 & EFFECT_MESH_INDEX_MASK;
            s->idx2 = quad->idx2 & EFFECT_MESH_INDEX_MASK;
            screen = s->screen;
            s->screen[0] = vb[s->idx0].screen;
            screen[1] = vb[s->idx1].screen;
            screen[2] = vb[s->idx2].screen;
            gte_ldsxy3(screen[0], screen[1], screen[2]);
            gte_nclip();
            gte_stopz(&s->nclip);
            if (s->nclip > 0) {
                s->idx3 = quad->idx3 & EFFECT_MESH_INDEX_MASK;
                screen[3] = vb[s->idx3].screen;
                ft4->tag = EFFECT_PRIM_TAG(POLY_FT4);
                *(u32 *)&ft4->x0 = s->screen[0];
                *(u32 *)&ft4->x1 = screen[1];
                *(u32 *)&ft4->x2 = screen[2];
                *(u32 *)&ft4->x3 = screen[3];
                *(u32 *)&ft4->u0 = quad->uv0;
                *(u32 *)&ft4->u1 = *(u32 *)&quad->uv1;
                *(u16 *)&ft4->u2 = quad->uv2;
                *(u16 *)&ft4->u3 = quad->uv3;
                *(u32 *)&ft4->r0 = s->quadColour;
                if (quad->tpage & EFFECT_MESH_TPAGE_ABE) {
                    setSemiTrans(ft4, 1);
                }
                s->otz = (vb[s->idx0].depth + vb[s->idx1].depth +
                          vb[s->idx2].depth + vb[s->idx3].depth) >> (otShift + 2);
                addPrim(&ot[s->otz], ft4);
                ft4++;
            }
            quad++;
        }
        ft3 = (POLY_FT3 *)ft4;
    }
    *render->prims = ft3;
    func_800B36B8(sizeof(ShootWarpScratch));
}

__asm__(".globl func_801AA420\nfunc_801AA420:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x864200D0\n\t.word 0x26510020\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x8E020040\n\t.word 0x8E030044\n\t.word 0x8E040048\n\t.word 0x8E05004C\n\t.word 0xAE420020\n\t.word 0xAE430024\n\t.word 0xAE440028\n\t.word 0xAE45002C\n\t.word 0x8E020050\n\t.word 0x8E030054\n\t.word 0x8E040058\n\t.word 0x8E05005C\n\t.word 0xAE420030\n\t.word 0xAE430034\n\t.word 0xAE440038\n\t.word 0xAE45003C\n\t.word 0x26130060\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420040\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26420022\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420042\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x26420024\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26420044\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26420034\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26420054\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02002021\n\t.word 0x24060010\n\t.word 0x3C118010\n\t.word 0x8E42006C\n\t.word 0x8E25A5E8\n\t.word 0x8C470000\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x24060004\n\t.word 0x8E43006C\n\t.word 0x02403821\n\t.word 0xAC620000\n\t.word 0x8E25A5E8\n\t.word 0x8E040064\n\t.word 0x0C06A643\n\t.word 0x24A50044\n\t.word 0x8E020078\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x24060004\n\t.word 0x02403821\n\t.word 0x8E25A5E8\n\t.word 0x8C440004\n\t.word 0x0C06A643\n\t.word 0x24A50044\n\t.L801AA664:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x26C */

__asm__(".globl func_801AA68C\nfunc_801AA68C:\n\t.word 0x3C02801B\n\t.word 0x2442EA6C\n\t.word 0xAC82004C\n\t.word 0x90820029\n\t.word 0x2403000F\n\t.word 0xA4830052\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x24 */

__asm__(".globl func_801AA6B0\nfunc_801AA6B0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x860201F8\n\t.word 0x00000000\n\t.word 0x1840003E\n\t.word 0x00003821\n\t.word 0x02003021\n\t.L801AA6D4:\n\t.word 0x84C300F8\n\t.word 0x94C400F8\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021200\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AA6F4:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0x84C300FA\n\t.word 0x94C400FA\n\t.word 0xA4C200F8\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021200\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AA720:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0x84C300FC\n\t.word 0x94C400FC\n\t.word 0xA4C200FA\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021200\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AA74C:\n\t.word 0x00021303\n\t.word 0x84C300F8\n\t.word 0x00821023\n\t.word 0x04610002\n\t.word 0xA4C200FC\n\t.word 0x2463000F\n\t.L801AA764:\n\t.word 0x00031903\n\t.word 0x94C20078\n\t.word 0x84C400FA\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA4C20078\n\t.word 0x2484000F\n\t.L801AA780:\n\t.word 0x00041903\n\t.word 0x94C2007A\n\t.word 0x84C500FC\n\t.word 0x00431021\n\t.word 0x04A10002\n\t.word 0xA4C2007A\n\t.word 0x24A5000F\n\t.L801AA79C:\n\t.word 0x24E70001\n\t.word 0x94C2007C\n\t.word 0x00051903\n\t.word 0x00431021\n\t.word 0xA4C2007C\n\t.word 0x860201F8\n\t.word 0x00000000\n\t.word 0x00E2102A\n\t.word 0x1440FFC5\n\t.word 0x24C60008\n\t.L801AA7C4:\n\t.word 0x0C06A5EA\n\t.word 0x02002021\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801AA7EC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

void func_801AA800(void) {
}

__asm__(".globl func_801AA808\nfunc_801AA808:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x2446E4E8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02402021\n\t.word 0x864201F8\n\t.word 0x00000000\n\t.word 0x18400011\n\t.word 0x00008021\n\t.word 0x02408821\n\t.L801AA874:\n\t.word 0x8A22007B\n\t.word 0x9A220078\n\t.word 0x8A23007F\n\t.word 0x9A23007C\n\t.word 0xAA42001F\n\t.word 0xBA42001C\n\t.word 0xAA430023\n\t.word 0xBA430020\n\t.word 0x0C06A5C3\n\t.word 0x02402021\n\t.word 0x864201F8\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFF2\n\t.word 0x26310008\n\t.L801AA8B0:\n\t.word 0x96420024\n\t.word 0x96430026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6420024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068310\n\t.word 0x02402021\n\t.word 0x0806AA3B\n\t.word 0x24020002\n\t.L801AA8E8:\n\t.word 0x00001021\n\t.L801AA8EC:\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

__asm__(".globl func_801AA908\nfunc_801AA908:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x3C04801E\n\t.word 0x24842300\n\t.word 0x3C05801B\n\t.word 0x24A5A808\n\t.word 0x240601FC\n\t.word 0x02C03821\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C06831A\n\t.word 0xAFB00010\n\t.word 0x00409821\n\t.word 0x24020008\n\t.word 0x0000A821\n\t.word 0x02609021\n\t.word 0x02A0A021\n\t.word 0xA66201F8\n\t.L801AA964:\n\t.word 0x8AC2001F\n\t.word 0x9AC2001C\n\t.word 0x8AC30023\n\t.word 0x9AC30020\n\t.word 0xAA42007B\n\t.word 0xBA420078\n\t.word 0xAA43007F\n\t.word 0xBA43007C\n\t.word 0x86C20024\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806AA68\n\t.word 0x02808021\n\t.L801AA99C:\n\t.word 0x26900100\n\t.L801AA9A0:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00101C00\n\t.word 0x00038C03\n\t.word 0x02202021\n\t.word 0x0C00FB59\n\t.word 0x305001FF\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x02202021\n\t.word 0x24630FFF\n\t.L801AA9D0:\n\t.word 0x9662001C\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA662001C\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L801AA9F8:\n\t.word 0x96620020\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6620020\n\t.word 0x02202021\n\t.word 0x305007FF\n\t.word 0x0C00FB59\n\t.word 0x26100400\n\t.word 0x00500018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AAA30:\n\t.word 0x00021303\n\t.word 0xA64200F8\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x00500018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AAA54:\n\t.word 0x00021303\n\t.word 0x0C011F3D\n\t.word 0xA64200FC\n\t.word 0x304203FF\n\t.word 0x00021023\n\t.word 0x2442FF80\n\t.word 0xA64200FA\n\t.word 0x26520008\n\t.word 0x866201F8\n\t.word 0x26B50001\n\t.word 0x02A2102A\n\t.word 0x1440FFB8\n\t.word 0x26940200\n\t.word 0x86C20024\n\t.word 0x00000000\n\t.word 0x18400005\n\t.word 0x00000000\n\t.word 0x92C20029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2C20029\n\t.L801AAAA8:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1CC */

__asm__(".globl func_801AAAD4\nfunc_801AAAD4:\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x1C */

void func_801AAAF0(void) {
}

__asm__(".globl func_801AAAF8\nfunc_801AAAF8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446E4F4\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068310\n\t.word 0x02002021\n\t.word 0x0806AAE1\n\t.word 0x24020002\n\t.L801AAB80:\n\t.word 0x00001021\n\t.L801AAB84:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801AAB98\nfunc_801AAB98:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x860201F8\n\t.word 0x00000000\n\t.word 0x18400048\n\t.word 0x00003821\n\t.word 0x02003021\n\t.L801AABBC:\n\t.word 0x84C300F8\n\t.word 0x94C4017A\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x94C300FA\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x94C400F8\n\t.word 0x00021100\n\t.word 0x04410002\n\t.word 0xA4C300FA\n\t.word 0x24420FFF\n\t.L801AABF4:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0x84C300FA\n\t.word 0x94C400FA\n\t.word 0xA4C200F8\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AAC28:\n\t.word 0x00021303\n\t.word 0x00821023\n\t.word 0x84C300FC\n\t.word 0x94C400FC\n\t.word 0xA4C200FA\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801AAC5C:\n\t.word 0x00021303\n\t.word 0x84C300F8\n\t.word 0x00821023\n\t.word 0x04610002\n\t.word 0xA4C200FC\n\t.word 0x2463000F\n\t.L801AAC74:\n\t.word 0x00031903\n\t.word 0x94C20078\n\t.word 0x84C400FA\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA4C20078\n\t.word 0x2484000F\n\t.L801AAC90:\n\t.word 0x00041903\n\t.word 0x94C2007A\n\t.word 0x84C500FC\n\t.word 0x00431021\n\t.word 0x04A10002\n\t.word 0xA4C2007A\n\t.word 0x24A5000F\n\t.L801AACAC:\n\t.word 0x24E70001\n\t.word 0x94C2007C\n\t.word 0x00051903\n\t.word 0x00431021\n\t.word 0xA4C2007C\n\t.word 0x860201F8\n\t.word 0x00000000\n\t.word 0x00E2102A\n\t.word 0x1440FFBB\n\t.word 0x24C60008\n\t.L801AACD4:\n\t.word 0x0C06A5EA\n\t.word 0x02002021\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x96020026\n\t.word 0x92030029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA6020026\n\t.word 0xA2030029\n\t.L801AACFC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_801AAD10(void) {
}

__asm__(".globl func_801AAD18\nfunc_801AAD18:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x3C02801B\n\t.word 0x2442AB98\n\t.word 0xAFA20010\n\t.word 0x3C02801B\n\t.word 0x2442AD10\n\t.word 0xAFA20014\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00008021\n\t.word 0x864201F8\n\t.word 0x00000000\n\t.word 0x18400011\n\t.word 0x00000000\n\t.word 0x02408821\n\t.L801AAD7C:\n\t.word 0x8A22007B\n\t.word 0x9A220078\n\t.word 0x8A23007F\n\t.word 0x9A23007C\n\t.word 0xAA42001F\n\t.word 0xBA42001C\n\t.word 0xAA430023\n\t.word 0xBA430020\n\t.word 0x0C06A5C3\n\t.word 0x02402021\n\t.word 0x864201F8\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFF2\n\t.word 0x26310008\n\t.L801AADB8:\n\t.word 0x96420024\n\t.word 0x96430026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6420024\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068310\n\t.word 0x02402021\n\t.word 0x0806AB7D\n\t.word 0x24020002\n\t.L801AADF0:\n\t.word 0x00001021\n\t.L801AADF4:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801AAE10\nfunc_801AAE10:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x24040048\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x8EC20058\n\t.word 0x8EC3005C\n\t.word 0x8EC40060\n\t.word 0x8EC50064\n\t.word 0xAE020020\n\t.word 0xAE030024\n\t.word 0xAE040028\n\t.word 0xAE05002C\n\t.word 0x8EC20068\n\t.word 0x8EC3006C\n\t.word 0x8EC40070\n\t.word 0x8EC50074\n\t.word 0xAE020030\n\t.word 0xAE030034\n\t.word 0xAE040038\n\t.word 0xAE05003C\n\t.word 0x3C04801E\n\t.word 0x24842300\n\t.word 0x3C05801B\n\t.word 0x24A5AD18\n\t.word 0x240601FC\n\t.word 0x0C06831A\n\t.word 0x02C03821\n\t.word 0x86C30024\n\t.word 0x00000000\n\t.word 0x14600003\n\t.word 0x00409021\n\t.word 0x0806ABAF\n\t.word 0x2402000A\n\t.L801AAEB8:\n\t.word 0x24020005\n\t.L801AAEBC:\n\t.word 0xA64201F8\n\t.word 0x86C201FA\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x3C02801B\n\t.word 0x2442ED90\n\t.word 0xAE42004C\n\t.word 0x0806ABBC\n\t.word 0x24020007\n\t.L801AAEE0:\n\t.word 0x3C02801B\n\t.word 0x2442EC18\n\t.word 0xAE42004C\n\t.word 0x2402000D\n\t.L801AAEF0:\n\t.word 0xA6420052\n\t.word 0x864201F8\n\t.word 0x00000000\n\t.word 0x18400057\n\t.word 0x00009821\n\t.word 0x26150040\n\t.word 0x241400F8\n\t.word 0x02408821\n\t.L801AAF10:\n\t.word 0x0C011F3D\n\t.word 0xA6000040\n\t.word 0x02002021\n\t.word 0x30420FFF\n\t.word 0x24421000\n\t.word 0xA6020042\n\t.word 0x0C068189\n\t.word 0xA6000044\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x10400007\n\t.word 0x02002021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x0C0681FB\n\t.word 0x30450FFF\n\t.word 0x02002021\n\t.L801AAF5C:\n\t.word 0x0C068197\n\t.word 0x24050300\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA6AC0000\n\t.word 0xA6AD0002\n\t.word 0xA6AE0004\n\t.word 0x8AC2001F\n\t.word 0x9AC2001C\n\t.word 0x8AC30023\n\t.word 0x9AC30020\n\t.word 0xAA22007B\n\t.word 0xBA220078\n\t.word 0xAA23007F\n\t.word 0xBA23007C\n\t.word 0x26020020\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x02541021\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x0C011F3D\n\t.word 0x26940008\n\t.word 0x3042003F\n\t.word 0x244200B0\n\t.word 0xA622017A\n\t.word 0x864201F8\n\t.word 0x26730001\n\t.word 0x0262102A\n\t.word 0x1440FFAE\n\t.word 0x26310008\n\t.L801AB05C:\n\t.word 0x86C20024\n\t.word 0x00000000\n\t.word 0x18400005\n\t.word 0x00000000\n\t.word 0x92C20029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2C20029\n\t.L801AB07C:\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A0 */

__asm__(".globl func_801AB0B0\nfunc_801AB0B0:\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x1C */

void func_801AB0CC(void) {
}

__asm__(".globl func_801AB0D4\nfunc_801AB0D4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446E500\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068310\n\t.word 0x02002021\n\t.word 0x0806AC58\n\t.word 0x24020002\n\t.L801AB15C:\n\t.word 0x00001021\n\t.L801AB160:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801AB174\nfunc_801AB174:\n\t.word 0x84840024\n\t.word 0x00000000\n\t.word 0x2882004D\n\t.word 0x10400011\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x3C02801E\n\t.word 0x2442C120\n\t.word 0x00621821\n\t.word 0x94640000\n\t.word 0x24020200\n\t.word 0x00441023\n\t.word 0xA4A200CE\n\t.word 0xA4A200CA\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0xA4A200CC\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4A200A0\n\t.L801AB1C8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C */

__asm__(".globl func_801AB1D0\nfunc_801AB1D0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40030\n\t.word 0x0080A021\n\t.word 0xAFBF0034\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x86830024\n\t.word 0x00000000\n\t.word 0x2862004D\n\t.word 0x10400066\n\t.word 0x00A09821\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x3C03801E\n\t.word 0x2463C120\n\t.word 0x00439021\n\t.word 0x86420004\n\t.word 0x24110001\n\t.word 0x14510002\n\t.word 0x00000000\n\t.word 0xA67100DE\n\t.L801AB230:\n\t.word 0x96420006\n\t.word 0x00000000\n\t.word 0xA66200A8\n\t.word 0x86420008\n\t.word 0x00000000\n\t.word 0x10400054\n\t.word 0x3C04801F\n\t.word 0x24849B90\n\t.word 0x3C05801B\n\t.word 0x24A5DD60\n\t.word 0x24060118\n\t.word 0x0C06831A\n\t.word 0x02803821\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x244207F4\n\t.word 0xAE020074\n\t.word 0x24020084\n\t.word 0xA6110080\n\t.word 0xAE020078\n\t.word 0x8A62007F\n\t.word 0x9A62007C\n\t.word 0x8A630083\n\t.word 0x9A630080\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x26110030\n\t.word 0x9642000A\n\t.word 0x02202021\n\t.word 0x0C068189\n\t.word 0xA6020064\n\t.word 0x8602001C\n\t.word 0x8603001E\n\t.word 0x86040020\n\t.word 0x86050060\n\t.word 0xAE020044\n\t.word 0xAE030048\n\t.word 0x10A00003\n\t.word 0xAE04004C\n\t.word 0x0C068197\n\t.word 0x02202021\n\t.L801AB2DC:\n\t.word 0x86050064\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x02202021\n\t.word 0x0C06825E\n\t.word 0x02202021\n\t.word 0x02202021\n\t.L801AB2F8:\n\t.word 0x86420008\n\t.word 0x27A50010\n\t.word 0xAFA20018\n\t.word 0xAFA20014\n\t.word 0x0C010159\n\t.word 0xAFA20010\n\t.word 0x3C04801E\n\t.word 0x24842300\n\t.word 0x3C05801B\n\t.word 0x24A5B0D4\n\t.word 0x240601FC\n\t.word 0x0C06831A\n\t.word 0x02803821\n\t.word 0x8A03001F\n\t.word 0x9A03001C\n\t.word 0x8A040023\n\t.word 0x9A040020\n\t.word 0xA843001F\n\t.word 0xB843001C\n\t.word 0xA8440023\n\t.word 0xB8440020\n\t.word 0x8E030030\n\t.word 0x8E040034\n\t.word 0x8E050038\n\t.word 0x8E06003C\n\t.word 0xAC430058\n\t.word 0xAC44005C\n\t.word 0xAC450060\n\t.word 0xAC460064\n\t.word 0x8E030040\n\t.word 0x8E040044\n\t.word 0x8E050048\n\t.word 0x8E06004C\n\t.word 0xAC430068\n\t.word 0xAC44006C\n\t.word 0xAC450070\n\t.word 0xAC460074\n\t.word 0x9643000C\n\t.word 0x00000000\n\t.word 0xA44301FA\n\t.L801AB398:\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

__asm__(".globl func_801AB3BC\nfunc_801AB3BC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB1003C\n\t.word 0x00A08821\n\t.word 0x3C02800F\n\t.word 0xAFB00038\n\t.word 0x2450F36C\n\t.word 0xAFBF0040\n\t.word 0x8E020040\n\t.word 0x8E030044\n\t.word 0x8E040048\n\t.word 0x8E05004C\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0x8E020050\n\t.word 0x8E030054\n\t.word 0x8E040058\n\t.word 0x8E05005C\n\t.word 0xAFA20028\n\t.word 0xAFA3002C\n\t.word 0xAFA40030\n\t.word 0xAFA50034\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x26040040\n\t.word 0xA600001C\n\t.word 0xA600001E\n\t.word 0x0C068189\n\t.word 0xA6000020\n\t.word 0x862300D4\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x02002021\n\t.word 0x0806AD1A\n\t.word 0x240500F0\n\t.L801AB464:\n\t.word 0x240500F1\n\t.L801AB468:\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x26270074\n\t.word 0x96220074\n\t.word 0x9603001C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6220074\n\t.word 0x96220076\n\t.word 0x9603001E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6220076\n\t.word 0x96220078\n\t.word 0x96030020\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6220078\n\t.word 0x8FA20018\n\t.word 0x8FA3001C\n\t.word 0x8FA40020\n\t.word 0x8FA50024\n\t.word 0xAE020040\n\t.word 0xAE030044\n\t.word 0xAE040048\n\t.word 0xAE05004C\n\t.word 0x8FA20028\n\t.word 0x8FA3002C\n\t.word 0x8FA40030\n\t.word 0x8FA50034\n\t.word 0xAE020050\n\t.word 0xAE030054\n\t.word 0xAE040058\n\t.word 0xAE05005C\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x8FBF0040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801AB528\nfunc_801AB528:\n\t.word 0x27BDFF98\n\t.word 0xAFBF0064\n\t.word 0xAFB20060\n\t.word 0xAFB1005C\n\t.word 0xAFB00058\n\t.word 0x8C82000C\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x84840024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00439021\n\t.word 0x2882001F\n\t.word 0x10400025\n\t.word 0x00A08821\n\t.word 0x02402021\n\t.word 0x24050018\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70038\n\t.word 0x02402021\n\t.word 0x24050015\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x27A70040\n\t.word 0x27B00050\n\t.word 0x02002021\n\t.word 0x97A30040\n\t.word 0x97A60038\n\t.word 0x24021000\n\t.word 0xA7A2004C\n\t.word 0x97A20042\n\t.word 0x97A7003C\n\t.word 0x00661823\n\t.word 0x97A6003A\n\t.word 0x02002821\n\t.word 0xA7A00048\n\t.word 0xA7A0004A\n\t.word 0xA7A30050\n\t.word 0x97A30044\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xA7A20052\n\t.word 0x0C00FD81\n\t.word 0xA7A30054\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x0C0682C1\n\t.word 0x27A60048\n\t.word 0x0806AD90\n\t.word 0x00000000\n\t.L801AB608:\n\t.word 0x28820027\n\t.word 0x1040000A\n\t.word 0x02402021\n\t.word 0x24050018\n\t.word 0x00003021\n\t.word 0x0C06A55E\n\t.word 0x02203821\n\t.word 0x02202021\n\t.word 0x0C068197\n\t.word 0x24050800\n\t.word 0x0806AD90\n\t.word 0x00000000\n\t.L801AB638:\n\t.word 0x0C068189\n\t.word 0x02202021\n\t.L801AB640:\n\t.word 0x8E220000\n\t.word 0x8E230004\n\t.word 0x8E240008\n\t.word 0x8E25000C\n\t.word 0xAFA20010\n\t.word 0xAFA30014\n\t.word 0xAFA40018\n\t.word 0xAFA5001C\n\t.word 0x8E220010\n\t.word 0x8E230014\n\t.word 0x8E240018\n\t.word 0x8E25001C\n\t.word 0xAFA20020\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x02402021\n\t.word 0x24050018\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x2627007C\n\t.word 0x96220076\n\t.word 0x862400C8\n\t.word 0x24450400\n\t.word 0x00051C00\n\t.word 0x862200CC\n\t.word 0x00031C03\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x27B00010\n\t.word 0x24420FFF\n\t.L801AB6C4:\n\t.word 0x00021303\n\t.word 0x00A21021\n\t.word 0xA7A20032\n\t.word 0xA7A00030\n\t.word 0xA7A00034\n\t.word 0x862500A0\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C06825E\n\t.word 0x02002021\n\t.L801AB6F0:\n\t.word 0x8625009C\n\t.word 0x00000000\n\t.word 0x10A00003\n\t.word 0x00000000\n\t.word 0x0C068197\n\t.word 0x02002021\n\t.L801AB708:\n\t.word 0x8625009E\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x02002021\n\t.word 0x0C0681FB\n\t.word 0x02002021\n\t.word 0x02002021\n\t.L801AB724:\n\t.word 0x27A50030\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x9622007C\n\t.word 0x97A30030\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622007C\n\t.word 0x9622007E\n\t.word 0x97A30032\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622007E\n\t.word 0x96220080\n\t.word 0x97A30034\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220080\n\t.word 0x8FBF0064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x260 */

__asm__(".globl func_801AB788\nfunc_801AB788:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801F\n\t.word 0xAFB10014\n\t.word 0x24519BC0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x862200D6\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x3C02801E\n\t.word 0x2442C558\n\t.word 0x00629021\n\t.word 0x86430008\n\t.word 0x00000000\n\t.word 0x2C620005\n\t.word 0x10400042\n\t.word 0x3C02801B\n\t.word 0x2442E510\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x24050004\n\t.word 0x3C10800F\n\t.word 0x862200DA\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x862300DA\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x2403FC00\n\t.word 0x0806AE37\n\t.word 0xA443000E\n\t.word 0x24050004\n\t.word 0x3C10800F\n\t.word 0x862200DC\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x862300DC\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x24030400\n\t.word 0x0806AE37\n\t.word 0xA443000E\n\t.word 0x862200DA\n\t.word 0x0806AE2E\n\t.word 0x24050006\n\t.word 0x862200DC\n\t.word 0x24050006\n\t.L801AB8B8:\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.L801AB8DC:\n\t.word 0x86430000\n\t.word 0x00000000\n\t.word 0x28620005\n\t.word 0x10400009\n\t.word 0x28620003\n\t.word 0x10400020\n\t.word 0x00000000\n\t.word 0x1060000A\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x00000000\n\t.word 0x0806AE6D\n\t.word 0x00000000\n\t.L801AB910:\n\t.word 0x2402007F\n\t.word 0x1062005D\n\t.word 0x24020001\n\t.word 0x0806AE6D\n\t.word 0x00000000\n\t.L801AB924:\n\t.word 0x8A2200B7\n\t.word 0x9A2200B4\n\t.word 0x8A2300BB\n\t.word 0x9A2300B8\n\t.word 0xAA2200AF\n\t.word 0xBA2200AC\n\t.word 0xAA2300B3\n\t.word 0xBA2300B0\n\t.word 0x0806AE6D\n\t.word 0x00000000\n\t.L801AB94C:\n\t.word 0x8A2200BF\n\t.word 0x9A2200BC\n\t.word 0x8A2300C3\n\t.word 0x9A2300C0\n\t.word 0xAA2200AF\n\t.word 0xBA2200AC\n\t.word 0xAA2300B3\n\t.word 0xBA2300B0\n\t.word 0x0806AE6D\n\t.word 0x00000000\n\t.L801AB974:\n\t.word 0x862200B4\n\t.word 0x862300BC\n\t.word 0x862400C0\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x862300B8\n\t.word 0x00021043\n\t.word 0xA62200AC\n\t.word 0x00641821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x96420006\n\t.word 0x00031843\n\t.word 0xA62300B0\n\t.word 0xA62200AE\n\t.L801AB9B4:\n\t.word 0x862200AC\n\t.word 0x8624007C\n\t.word 0x86430002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801AB9D4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801AB9EC:\n\t.word 0x00001012\n\t.word 0x8624007E\n\t.word 0xA6220094\n\t.word 0x862200AE\n\t.word 0x86430002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ABA14:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ABA2C:\n\t.word 0x00001012\n\t.word 0x862300B0\n\t.word 0x86240080\n\t.word 0xA6220096\n\t.word 0x86420002\n\t.word 0x00641823\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801ABA54:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801ABA6C:\n\t.word 0x00001812\n\t.word 0x00001021\n\t.word 0xA6230098\n\t.word 0x962300D6\n\t.word 0x96440002\n\t.word 0x24630001\n\t.word 0xA62300D6\n\t.word 0xA62400D2\n\t.L801ABA8C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x320 */

__asm__(".globl func_801ABAA8\nfunc_801ABAA8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0x3C02801F\n\t.word 0xAFB1001C\n\t.word 0x24519BC0\n\t.word 0x02202021\n\t.word 0x3C05801E\n\t.word 0x24A54280\n\t.word 0x3C06801E\n\t.word 0x24C62310\n\t.word 0x3C07801E\n\t.word 0x24E72340\n\t.word 0xAFB00018\n\t.word 0x3C10800F\n\t.word 0xAFB30024\n\t.word 0x2613F36C\n\t.word 0xAFB40028\n\t.word 0x24140001\n\t.word 0xAFBF002C\n\t.word 0xAFB30010\n\t.word 0x0C06A5FC\n\t.word 0xAFB40014\n\t.word 0x96420026\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA6420026\n\t.word 0x9602F36C\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA602F36C\n\t.word 0x8A62001F\n\t.word 0x9A62001C\n\t.word 0x8A630023\n\t.word 0x9A630020\n\t.word 0xAA22008F\n\t.word 0xBA22008C\n\t.word 0xAA230093\n\t.word 0xBA230090\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x304200FF\n\t.word 0x14400004\n\t.word 0x2670FF64\n\t.word 0x24020800\n\t.word 0xA63400D4\n\t.word 0xA622009E\n\t.L801ABB64:\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x262700B4\n\t.word 0x24020002\n\t.word 0xA63400D8\n\t.word 0xA62000DA\n\t.word 0x0C02CE58\n\t.word 0xA62200DC\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x862200DC\n\t.word 0x262700BC\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x02402021\n\t.word 0x0C06ACEF\n\t.word 0x02202821\n\t.word 0x02402021\n\t.word 0x0C06AC5D\n\t.word 0x02202821\n\t.word 0x02402021\n\t.word 0x0C06AD4A\n\t.word 0x02202821\n\t.word 0x02402021\n\t.word 0x0C06AC74\n\t.word 0x02202821\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

__asm__(".globl func_801ABC18\nfunc_801ABC18:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801F\n\t.word 0xAFB10014\n\t.word 0x24519BC0\n\t.word 0xAFBF0018\n\t.word 0x0C06ACEF\n\t.word 0x02202821\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28420013\n\t.word 0x14400005\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801ABC60:\n\t.word 0x0C06AC5D\n\t.word 0x02202821\n\t.word 0x02002021\n\t.word 0x0C06AD4A\n\t.word 0x02202821\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801ABC8C\nfunc_801ABC8C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C02801F\n\t.word 0xAFB00010\n\t.word 0x24509BC0\n\t.word 0xAFBF0018\n\t.word 0x0C06ACEF\n\t.word 0x02002821\n\t.word 0x960200C8\n\t.word 0x00000000\n\t.word 0x24420200\n\t.word 0xA60200C8\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x14400007\n\t.word 0x02202021\n\t.word 0x24021000\n\t.word 0xA60200C8\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801ABCEC:\n\t.word 0x0C06AC5D\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C06AD4A\n\t.word 0x02002821\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801ABD18\nfunc_801ABD18:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x26109BC0\n\t.word 0xAFBF0018\n\t.word 0x0C06ACEF\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C06AC5D\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C06AD4A\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C06AC74\n\t.word 0x02002821\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801ABD88\nfunc_801ABD88:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x3C10801F\n\t.word 0x26109BC0\n\t.word 0xAFBF0018\n\t.word 0x0C06ACEF\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C06AC5D\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C06AD4A\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C06AC74\n\t.word 0x02002821\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28420027\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x0C06ADE2\n\t.word 0x02202021\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801ABDFC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801ABE14\nfunc_801ABE14:\n\t.word 0x27BDFFB8\n\t.word 0xAFB20040\n\t.word 0x00809021\n\t.word 0x3C02801F\n\t.word 0xAFB1003C\n\t.word 0x24519BC0\n\t.word 0x02202821\n\t.word 0xAFBF0044\n\t.word 0x0C06ACEF\n\t.word 0xAFB00038\n\t.word 0x02402021\n\t.word 0x0C06AC5D\n\t.word 0x02202821\n\t.word 0x9622007C\n\t.word 0x96240094\n\t.word 0x9623007E\n\t.word 0x96250096\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA623007E\n\t.word 0x96230080\n\t.word 0x96240098\n\t.word 0xA622007C\n\t.word 0x962200D2\n\t.word 0x00641821\n\t.word 0x2442FFFF\n\t.word 0xA62200D2\n\t.word 0x00021400\n\t.word 0x1C400041\n\t.word 0xA6230080\n\t.word 0x0C06ADE2\n\t.word 0x02402021\n\t.word 0x24030001\n\t.word 0x1443003C\n\t.word 0x3C10800F\n\t.word 0x2610F36C\n\t.word 0x02002021\n\t.word 0x0C030AAC\n\t.word 0x24050006\n\t.word 0x0C068189\n\t.word 0x27A40010\n\t.word 0x8605000E\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x27A40010\n\t.word 0x0C0681FB\n\t.word 0x27A40010\n\t.word 0x27A40010\n\t.L801ABED4:\n\t.word 0x27A50030\n\t.word 0x24020C00\n\t.word 0x00A03021\n\t.word 0xA7A00030\n\t.word 0xA7A00032\n\t.word 0x0C010135\n\t.word 0xA7A20034\n\t.word 0x3C076666\n\t.word 0x97A60030\n\t.word 0x9622008C\n\t.word 0x34E76667\n\t.word 0x00C23021\n\t.word 0x00062400\n\t.word 0x8622007C\n\t.word 0x00042403\n\t.word 0x00822023\n\t.word 0x00870018\n\t.word 0x97A50034\n\t.word 0x96220090\n\t.word 0xA62000D2\n\t.word 0x00A22821\n\t.word 0x00051C00\n\t.word 0x86220080\n\t.word 0x00004010\n\t.word 0x00031C03\n\t.word 0x00621823\n\t.word 0x00670018\n\t.word 0x000427C3\n\t.word 0x2402FE00\n\t.word 0xA6220096\n\t.word 0x24020003\n\t.word 0xA62200DE\n\t.word 0xA7A60030\n\t.word 0xA7A50034\n\t.word 0x000810C3\n\t.word 0x00441023\n\t.word 0x00031FC3\n\t.word 0xA6220094\n\t.word 0x00003810\n\t.word 0x000710C3\n\t.word 0x00431023\n\t.word 0xA6220098\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.L801ABF8C:\n\t.word 0x02402021\n\t.word 0x0C06AC74\n\t.word 0x02202821\n\t.word 0x8FBF0044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A0 */

__asm__(".globl func_801ABFB4\nfunc_801ABFB4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C02801F\n\t.word 0xAFB00010\n\t.word 0x24509BC0\n\t.word 0x02002821\n\t.word 0x3C02800F\n\t.word 0xAFB20018\n\t.word 0xAFBF001C\n\t.word 0x0C06ACEF\n\t.word 0x2452F36C\n\t.word 0x02202021\n\t.word 0x0C06AC5D\n\t.word 0x02002821\n\t.word 0x860400D2\n\t.word 0x00000000\n\t.word 0x28820011\n\t.word 0x1040000B\n\t.word 0x00041200\n\t.word 0x00021023\n\t.word 0x860300D4\n\t.word 0x30420FFF\n\t.word 0xA602009C\n\t.word 0x24020001\n\t.word 0x14620004\n\t.word 0x000419C0\n\t.word 0x24020800\n\t.word 0x00431023\n\t.word 0xA602009E\n\t.L801AC02C:\n\t.word 0x960200C8\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xA60200C8\n\t.word 0x00021400\n\t.word 0x1C400002\n\t.word 0x00000000\n\t.word 0xA60000C8\n\t.L801AC04C:\n\t.word 0x9602007C\n\t.word 0x96030094\n\t.word 0x96040098\n\t.word 0x00431021\n\t.word 0xA602007C\n\t.word 0x96020080\n\t.word 0x96030096\n\t.word 0x00441021\n\t.word 0xA6020080\n\t.word 0x9602007E\n\t.word 0x24630030\n\t.word 0xA6030096\n\t.word 0x86040096\n\t.word 0x00431021\n\t.word 0x18800025\n\t.word 0xA602007E\n\t.word 0x00021400\n\t.word 0x86030076\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400020\n\t.word 0x02202021\n\t.word 0x02402021\n\t.word 0x0C030AAC\n\t.word 0x24050006\n\t.word 0x3C04801E\n\t.word 0x24842300\n\t.word 0x3C05801B\n\t.word 0x24A5AAF8\n\t.word 0x240601FC\n\t.word 0x96020076\n\t.word 0x02203821\n\t.word 0x0C06831A\n\t.word 0xA602007E\n\t.word 0x8A43001F\n\t.word 0x9A43001C\n\t.word 0x8A440023\n\t.word 0x9A440020\n\t.word 0xA843001F\n\t.word 0xB843001C\n\t.word 0xA8440023\n\t.word 0xB8440020\n\t.word 0x3C04801B\n\t.word 0x2484E9E0\n\t.word 0x24050001\n\t.word 0x24060080\n\t.word 0x0C0311D9\n\t.word 0xA440001E\n\t.word 0x92220029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220029\n\t.L801AC11C:\n\t.word 0x02202021\n\t.L801AC120:\n\t.word 0x0C06AC74\n\t.word 0x02002821\n\t.word 0x960200D2\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA60200D2\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A0 */

__asm__(".globl func_801AC154\nfunc_801AC154:\n\t.word 0x3C03800F\n\t.word 0x94820026\n\t.word 0x2466F36C\n\t.word 0x3042FFF7\n\t.word 0xA4820026\n\t.word 0x9462F36C\n\t.word 0x94C50024\n\t.word 0x3042FFFB\n\t.word 0xA462F36C\n\t.word 0xA4C5001E\n\t.word 0x90820029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x03E00008\n\t.word 0xA0820029"); /* 0x3C */

__asm__(".globl func_801AC190\nfunc_801AC190:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0x3C03800F\n\t.word 0x9462F36C\n\t.word 0x3C04801F\n\t.word 0xAFB10014\n\t.word 0x24919BC0\n\t.word 0xAFB00010\n\t.word 0x2470F36C\n\t.word 0xAFBF001C\n\t.word 0xAE2200C4\n\t.word 0x8E040074\n\t.word 0x34421000\n\t.word 0xA462F36C\n\t.word 0x90830000\n\t.word 0x24020006\n\t.word 0x1062001C\n\t.word 0x02002021\n\t.word 0x0C030AAC\n\t.word 0x2405001A\n\t.word 0x8624008C\n\t.word 0x8603001C\n\t.word 0x9602000E\n\t.word 0x00832823\n\t.word 0x24420800\n\t.word 0x30420FFF\n\t.word 0x04A10002\n\t.word 0xA602000E\n\t.word 0x24A5000F\n\t.L801AC208:\n\t.word 0x86240090\n\t.word 0x86030020\n\t.word 0x00051103\n\t.word 0xA6220094\n\t.word 0x00831023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L801AC228:\n\t.word 0x00021103\n\t.word 0xA6220098\n\t.word 0x24020010\n\t.word 0xA62200D2\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.L801AC248:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801AC264\nfunc_801AC264:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801F\n\t.word 0xAFB10014\n\t.word 0x24519BC0\n\t.word 0x3C02800F\n\t.word 0xAFB00010\n\t.word 0x2450F36C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x9602001C\n\t.word 0x96230094\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x96030020\n\t.word 0x00809021\n\t.word 0xA602001C\n\t.word 0x96240098\n\t.word 0x962200D2\n\t.word 0x00641821\n\t.word 0x2442FFFF\n\t.word 0xA6030020\n\t.word 0xA62200D2\n\t.word 0x00021400\n\t.word 0x1C400017\n\t.word 0x00000000\n\t.word 0x8E020074\n\t.word 0x00000000\n\t.word 0x90450002\n\t.word 0x0C030AAC\n\t.word 0x02002021\n\t.word 0x8A22008F\n\t.word 0x9A22008C\n\t.word 0x8A230093\n\t.word 0x9A230090\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x9602000E\n\t.word 0x00000000\n\t.word 0x24420800\n\t.word 0x30420FFF\n\t.word 0xA602000E\n\t.word 0x92420029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420029\n\t.L801AC320:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD8 */

__asm__(".globl func_801AC33C\nfunc_801AC33C:\n\t.word 0x3C03801F\n\t.word 0x3C05800F\n\t.word 0x94A2F36C\n\t.word 0x94639C84\n\t.word 0x3042EFFF\n\t.word 0x30631000\n\t.word 0xA4A2F36C\n\t.word 0x00431025\n\t.word 0xA4A2F36C\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x40 */

void func_801AC37C(void) {
}

__asm__(".globl func_801AC384\nfunc_801AC384:\n\t.word 0x27BDFFB0\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0x27A70010\n\t.word 0x3C02801B\n\t.word 0x2446E524\n\t.word 0x24C80030\n\t.word 0xAFBF0048\n\t.word 0xAFB10044\n\t.L801AC3A8:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x02002021\n\t.word 0x92020029\n\t.word 0x3C03801F\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x24719BC0\n\t.word 0x96020026\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400019\n\t.word 0x02202021\n\t.word 0x3C05800F\n\t.word 0x9482007C\n\t.word 0x94830074\n\t.word 0x24A5F36C\n\t.word 0x00431023\n\t.word 0xA4A2001C\n\t.word 0x00021400\n\t.word 0x9483007E\n\t.word 0x94860076\n\t.word 0x00021403\n\t.word 0xACA20054\n\t.word 0x00661823\n\t.word 0xA4A3001E\n\t.word 0x00031C00\n\t.word 0x94820080\n\t.word 0x94860078\n\t.word 0x00031C03\n\t.word 0xACA30058\n\t.word 0x00461023\n\t.word 0xA4A20020\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0C06A908\n\t.word 0xACA2005C\n\t.L801AC46C:\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068310\n\t.word 0x02002021\n\t.word 0x0806B12A\n\t.word 0x24020002\n\t.L801AC4A4:\n\t.word 0x00001021\n\t.L801AC4A8:\n\t.word 0x8FBF0048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x13C */

__asm__(".globl func_801AC4C0\nfunc_801AC4C0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28420008\n\t.word 0x1440000B\n\t.word 0x3C04801E\n\t.word 0x3C05801B\n\t.word 0x24842300\n\t.word 0x24A5C384\n\t.word 0x240601FC\n\t.word 0x0C06831A\n\t.word 0x02003821\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020029\n\t.L801AC50C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

__asm__(".globl func_801AC520\nfunc_801AC520:\n\t.word 0x94820026\n\t.word 0x90830029\n\t.word 0x34420001\n\t.word 0x24630001\n\t.word 0xA4820026\n\t.word 0x03E00008\n\t.word 0xA0830029"); /* 0x1C */

void func_801AC53C(void) {
}

__asm__(".globl func_801AC544\nfunc_801AC544:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFBF0024\n\t.word 0x2446E554\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30010\n\t.word 0xAFA40014\n\t.word 0xAFA50018\n\t.word 0x92020029\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02002021\n\t.word 0x96020024\n\t.word 0x96030026\n\t.word 0x24420001\n\t.word 0x30630001\n\t.word 0x10600009\n\t.word 0xA6020024\n\t.word 0x92020028\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x0C068310\n\t.word 0x02002021\n\t.word 0x0806B174\n\t.word 0x24020002\n\t.L801AC5CC:\n\t.word 0x00001021\n\t.L801AC5D0:\n\t.word 0x8FBF0024\n\t.word 0x8FB00020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */
