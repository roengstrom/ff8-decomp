#ifndef EFFECT_LIB_EMIT34_H
#define EFFECT_LIB_EMIT34_H

#include <common.h>
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"


/** @brief Prim code word used by the semitrans/opaque colour bits. */
#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
/**
 * @file emit34.h
 * @brief Flat mesh emitters for the effect overlays whose build struct places
 *        the stream cursor at +0x34 (sixteen bytes past the battle layout).
 *
 * The two emitters match emit_flat.h's flat triangle/quad except for three
 * source-level differences that are observable in the bytes: the cursor offset,
 * an OT bias applied after the depth cue, and semitrans/opaque applied last as
 * a read-modify-write of the prim's colour word.
 */

/** @name Prim emitter flags -- @ref Build34::flags. */
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40

/** @name Prim emitter clip result bits. */
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_X3 0x8
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_TRI_X | EFFECT_CLIP_X3)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_Y3 0x80
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_TRI_Y | EFFECT_CLIP_Y3)

/** @name Emitter clip test and GTE flag bits. */
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2; } EffectTri;
typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2, x3, y3; } EffectQuad;
typedef struct { u32 colour; u16 idx0, idx1, idx2; u8 pad00A[2]; } EffectEmitTri;
typedef struct { u32 colour; u16 idx0, idx1, idx2, idx3; } EffectEmitQuad;

/** @brief Mesh state for the +0x34 emitter family. */
typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r, g, b, pad00B;
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[2];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[2];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ u8 pad020[0x14];
    /* 0x34 */ s32 *cursor;
    /* 0x38 */ s32 nclip;
    /* 0x3C */ u8 pad03C[4];
    /* 0x40 */ s32 otz;
    /* 0x44 */ u32 gteFlag;
} Build34; /* 0x48 */

/** @brief Emit the flat triangles the stream cursor points at. */
#define DEFINE_FLAT_TRI_34(NAME)                                                   \
EffectTri *NAME(Build34 *s, u32 *ot, s32 otShift, EffectTri *poly) {               \
    EffectEmitTri *tri;                                                            \
    EffectTri *prim;                                                               \
    s32 *cursor;                                                                   \
    s32 *next;                                                                     \
    u32 *verts;                                                                    \
    u32 colour;                                                                    \
    s32 count;                                                                     \
    s32 reject;                                                                    \
    s32 i;                                                                         \
                                                                                   \
    i = 0;                                                                         \
    prim = poly;                                                                   \
    cursor = s->cursor;                                                            \
    verts = s->verts;                                                              \
    count = cursor[0];                                                             \
    next = cursor + 1;                                                             \
    s->cursor = next;                                                              \
    tri = (EffectEmitTri *)next;                                                   \
    if (count > 0) {                                                               \
        do {                                                                       \
            do {                                                                   \
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1], &verts[tri->idx2]); \
            } while (0);                                                           \
            gte_rtpt();                                                            \
            setlen(prim, 4);                                                       \
            colour = tri->colour;                                                  \
            prim->rgb = colour;                                                    \
            gte_stflg(&s->gteFlag);                                                \
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {                         \
                gte_nclip();                                                       \
                reject = 0;                                                        \
                gte_stopz(&s->nclip);                                              \
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {          \
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);                   \
                    gte_avsz3();                                                   \
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {                          \
                        reject = EFFECT_CLIP_X0;                                   \
                    }                                                              \
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {                          \
                        reject |= EFFECT_CLIP_X1;                                  \
                    }                                                              \
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {                          \
                        reject |= EFFECT_CLIP_X2;                                  \
                    }                                                              \
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {                          \
                        reject |= EFFECT_CLIP_Y0;                                  \
                    }                                                              \
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {                          \
                        reject |= EFFECT_CLIP_Y1;                                  \
                    }                                                              \
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {                          \
                        reject |= EFFECT_CLIP_Y2;                                  \
                    }                                                              \
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&       \
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {       \
                        gte_stotz(&s->otz);                                        \
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {                    \
                            gte_ldrgb(&prim->rgb);                                 \
                            gte_lddp(s->depth);                                    \
                            gte_dpcs();                                            \
                            gte_strgb(&prim->rgb);                                 \
                        }                                                          \
                        if (s->flags & EFFECT_EMIT_SEMITRANS) {                    \
                            prim->rgb |= EFFECT_PRIM_CODE(2);                      \
                        }                                                          \
                        if (s->flags & EFFECT_EMIT_OPAQUE) {                       \
                            prim->rgb &= ~EFFECT_PRIM_CODE(2);                     \
                        }                                                          \
                        s->otz += s->unk018;                                       \
                        if (s->otz < 0) {                                          \
                            s->otz = 0;                                            \
                        }                                                          \
                        addPrim(&ot[s->otz >> otShift], prim);                     \
                        prim++;                                                    \
                    }                                                              \
                }                                                                  \
            }                                                                      \
            do {                                                                   \
                i++;                                                               \
            } while (0);                                                           \
            tri++;                                                                 \
        } while (i < count);                                                       \
    }                                                                              \
    s->cursor = (s32 *)tri;                                                        \
    return prim;                                                                   \
}

/** @brief Emit the flat quads the stream cursor points at. */
#define DEFINE_FLAT_QUAD_34(NAME)                                                  \
EffectTri *NAME(Build34 *s, u32 *ot, s32 otShift, EffectTri *poly) {               \
    EffectEmitQuad *quad;                                                          \
    EffectQuad *prim;                                                              \
    s32 *cursor;                                                                   \
    s32 *next;                                                                     \
    u32 *verts;                                                                    \
    u32 colour;                                                                    \
    s32 count;                                                                     \
    s32 reject;                                                                    \
    s32 i;                                                                         \
                                                                                   \
    i = 0;                                                                         \
    prim = (EffectQuad *)poly;                                                     \
    cursor = s->cursor;                                                            \
    verts = s->verts;                                                              \
    count = cursor[0];                                                             \
    next = cursor + 1;                                                             \
    s->cursor = next;                                                              \
    quad = (EffectEmitQuad *)next;                                                 \
    if (count > 0) {                                                               \
        do {                                                                       \
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);  \
            gte_rtpt();                                                            \
            setlen(prim, 5);                                                       \
            colour = quad->colour;                                                 \
            prim->rgb = colour;                                                    \
            gte_stflg(&s->gteFlag);                                                \
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {                         \
                gte_nclip();                                                       \
                reject = 0;                                                        \
                gte_stopz(&s->nclip);                                              \
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {          \
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);                   \
                    gte_ldv0(&verts[quad->idx3]);                                  \
                    gte_rtps();                                                    \
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {                          \
                        reject = EFFECT_CLIP_X0;                                   \
                    }                                                              \
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {                          \
                        reject |= EFFECT_CLIP_X1;                                  \
                    }                                                              \
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {                          \
                        reject |= EFFECT_CLIP_X2;                                  \
                    }                                                              \
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {                          \
                        reject |= EFFECT_CLIP_Y0;                                  \
                    }                                                              \
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {                          \
                        reject |= EFFECT_CLIP_Y1;                                  \
                    }                                                              \
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {                          \
                        reject |= EFFECT_CLIP_Y2;                                  \
                    }                                                              \
                    gte_stsxy(&prim->x3);                                          \
                    gte_avsz4();                                                   \
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {                          \
                        reject |= EFFECT_CLIP_X3;                                  \
                    }                                                              \
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {                          \
                        reject |= EFFECT_CLIP_Y3;                                  \
                    }                                                              \
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&     \
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {     \
                        gte_stotz(&s->otz);                                        \
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {                    \
                            gte_ldrgb(&prim->rgb);                                 \
                            gte_lddp(s->depth);                                    \
                            gte_dpcs();                                            \
                            gte_strgb(&prim->rgb);                                 \
                        }                                                          \
                        if (s->flags & EFFECT_EMIT_SEMITRANS) {                    \
                            prim->rgb |= EFFECT_PRIM_CODE(2);                      \
                        }                                                          \
                        if (s->flags & EFFECT_EMIT_OPAQUE) {                       \
                            prim->rgb &= ~EFFECT_PRIM_CODE(2);                     \
                        }                                                          \
                        s->otz += s->unk018;                                       \
                        if (s->otz < 0) {                                          \
                            s->otz = 0;                                            \
                        }                                                          \
                        addPrim(&ot[s->otz >> otShift], prim);                     \
                        prim++;                                                    \
                    }                                                              \
                }                                                                  \
            }                                                                      \
            do {                                                                   \
                i++;                                                               \
            } while (0);                                                           \
            quad++;                                                                \
        } while (i < count);                                                       \
    }                                                                              \
    s->cursor = (s32 *)quad;                                                       \
    return (EffectTri *)prim;                                                      \
}

/** @name Gouraud emitter flags -- @ref Build34::flags. */
#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE    0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80

/** @brief The gouraud triangle an emitter writes; seven words plus its tag. */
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
} EffectGouraudTri; /* 0x1C */

/** @brief The gouraud quad an emitter writes; nine words plus its tag. */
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

/** @brief One gouraud triangle in the mesh stream: three corner colours. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[2];
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
} EffectEmitGouraudTri; /* 0x14 */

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
} EffectEmitGouraudQuad; /* 0x18 */

/** @brief Emit the gouraud triangles the stream cursor points at. */
#define DEFINE_GOURAUD_TRI_34(NAME)                                                \
EffectTri *NAME(Build34 *s, u32 *ot, s32 otShift, EffectTri *poly) {               \
    EffectEmitGouraudTri *tri;                                                     \
    EffectGouraudTri *prim;                                                        \
    s32 *cursor;                                                                   \
    s32 *next;                                                                     \
    u32 *verts;                                                                    \
    u32 colour;                                                                    \
    s32 count;                                                                     \
    s32 reject;                                                                    \
    s32 i;                                                                         \
                                                                                   \
    i = 0;                                                                         \
    prim = (EffectGouraudTri *)poly;                                               \
    cursor = s->cursor;                                                            \
    verts = s->verts;                                                              \
    count = cursor[0];                                                             \
    next = cursor + 1;                                                             \
    s->cursor = next;                                                              \
    tri = (EffectEmitGouraudTri *)next;                                            \
    if (count > 0) {                                                               \
        do {                                                                       \
            do {                                                                   \
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1], &verts[tri->idx2]); \
            } while (0);                                                           \
            gte_rtpt();                                                            \
            setlen(prim, 6);                                                       \
            colour = tri->colour0;                                                 \
            prim->rgb0 = colour;                                                   \
            gte_stflg(&s->gteFlag);                                                \
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {                         \
                gte_nclip();                                                       \
                reject = 0;                                                        \
                gte_stopz(&s->nclip);                                              \
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {        \
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);                   \
                    gte_avsz3();                                                   \
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {                          \
                        reject = EFFECT_CLIP_X0;                                   \
                    }                                                              \
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {                          \
                        reject |= EFFECT_CLIP_X1;                                  \
                    }                                                              \
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {                          \
                        reject |= EFFECT_CLIP_X2;                                  \
                    }                                                              \
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {                          \
                        reject |= EFFECT_CLIP_Y0;                                  \
                    }                                                              \
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {                          \
                        reject |= EFFECT_CLIP_Y1;                                  \
                    }                                                              \
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {                          \
                        reject |= EFFECT_CLIP_Y2;                                  \
                    }                                                              \
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&       \
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {       \
                        gte_stotz(&s->otz);                                        \
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {                  \
                            gte_ldrgb3(&tri->colour1, &tri->colour2,               \
                                       &prim->rgb0);                               \
                            gte_lddp(s->depth);                                    \
                            gte_dpct();                                            \
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb0);     \
                        } else {                                                   \
                            prim->rgb1 = tri->colour1;                             \
                            prim->rgb2 = tri->colour2;                             \
                        }                                                          \
                        if (s->flags & EFFECT_EMIT_G_SEMITRANS) {                  \
                            prim->rgb0 |= EFFECT_PRIM_CODE(2);                     \
                        }                                                          \
                        if (s->flags & EFFECT_EMIT_G_OPAQUE) {                     \
                            prim->rgb0 &= ~EFFECT_PRIM_CODE(2);                    \
                        }                                                          \
                        s->otz += s->unk018;                                       \
                        if (s->otz < 0) {                                          \
                            s->otz = 0;                                            \
                        }                                                          \
                        addPrim(&ot[s->otz >> otShift], prim);                     \
                        prim++;                                                    \
                    }                                                              \
                }                                                                  \
            }                                                                      \
            do {                                                                   \
                i++;                                                               \
            } while (0);                                                           \
            tri++;                                                                 \
        } while (i < count);                                                       \
    }                                                                              \
    s->cursor = (s32 *)tri;                                                        \
    return (EffectTri *)prim;                                                      \
}

/** @brief Emit the gouraud quads the stream cursor points at. */
#define DEFINE_GOURAUD_QUAD_34(NAME)                                               \
EffectTri *NAME(Build34 *s, u32 *ot, s32 otShift, EffectTri *poly) {               \
    EffectEmitGouraudQuad *quad;                                                   \
    EffectGouraudQuad *prim;                                                       \
    s32 *cursor;                                                                   \
    s32 *next;                                                                     \
    u32 *verts;                                                                    \
    u32 colour;                                                                    \
    s32 count;                                                                     \
    s32 reject;                                                                    \
    s32 i;                                                                         \
                                                                                   \
    i = 0;                                                                         \
    prim = (EffectGouraudQuad *)poly;                                              \
    cursor = s->cursor;                                                            \
    verts = s->verts;                                                              \
    count = cursor[0];                                                             \
    next = cursor + 1;                                                             \
    s->cursor = next;                                                              \
    quad = (EffectEmitGouraudQuad *)next;                                          \
    if (count > 0) {                                                               \
        do {                                                                       \
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);  \
            gte_rtpt();                                                            \
            setlen(prim, 8);                                                       \
            colour = quad->colour0;                                                \
            prim->rgb0 = colour;                                                   \
            gte_stflg(&s->gteFlag);                                                \
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {                         \
                gte_nclip();                                                       \
                reject = 0;                                                        \
                gte_stopz(&s->nclip);                                              \
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {        \
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);                   \
                    gte_ldv0(&verts[quad->idx3]);                                  \
                    gte_rtps();                                                    \
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {                          \
                        reject = EFFECT_CLIP_X0;                                   \
                    }                                                              \
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {                          \
                        reject |= EFFECT_CLIP_X1;                                  \
                    }                                                              \
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {                          \
                        reject |= EFFECT_CLIP_X2;                                  \
                    }                                                              \
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {                          \
                        reject |= EFFECT_CLIP_Y0;                                  \
                    }                                                              \
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {                          \
                        reject |= EFFECT_CLIP_Y1;                                  \
                    }                                                              \
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {                          \
                        reject |= EFFECT_CLIP_Y2;                                  \
                    }                                                              \
                    gte_stsxy(&prim->x3);                                          \
                    gte_avsz4();                                                   \
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {                          \
                        reject |= EFFECT_CLIP_X3;                                  \
                    }                                                              \
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {                          \
                        reject |= EFFECT_CLIP_Y3;                                  \
                    }                                                              \
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&     \
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {     \
                        gte_stotz(&s->otz);                                        \
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {                  \
                            gte_ldrgb3(&quad->colour1, &quad->colour2,             \
                                       &quad->colour3);                            \
                            gte_lddp(s->depth);                                    \
                            gte_dpct();                                            \
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);     \
                            gte_ldrgb(&prim->rgb0);                                \
                            gte_dpcs();                                            \
                            gte_strgb(&prim->rgb0);                                \
                        } else {                                                   \
                            prim->rgb1 = quad->colour1;                            \
                            prim->rgb2 = quad->colour2;                            \
                            prim->rgb3 = quad->colour3;                            \
                        }                                                          \
                        if (s->flags & EFFECT_EMIT_G_SEMITRANS) {                  \
                            prim->rgb0 |= EFFECT_PRIM_CODE(2);                     \
                        }                                                          \
                        if (s->flags & EFFECT_EMIT_G_OPAQUE) {                     \
                            prim->rgb0 &= ~EFFECT_PRIM_CODE(2);                    \
                        }                                                          \
                        s->otz += s->unk018;                                       \
                        if (s->otz < 0) {                                          \
                            s->otz = 0;                                            \
                        }                                                          \
                        addPrim(&ot[s->otz >> otShift], prim);                     \
                        prim++;                                                    \
                    }                                                              \
                }                                                                  \
            }                                                                      \
            do {                                                                   \
                i++;                                                               \
            } while (0);                                                           \
            quad++;                                                                \
        } while (i < count);                                                       \
    }                                                                              \
    s->cursor = (s32 *)quad;                                                       \
    return (EffectTri *)prim;                                                      \
}

#endif /* EFFECT_LIB_EMIT34_H */
