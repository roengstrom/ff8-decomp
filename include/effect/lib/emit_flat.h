#ifndef EFFECT_LIB_EMIT_FLAT_H
#define EFFECT_LIB_EMIT_FLAT_H

#include "psxsdk/libgpu.h"
#include "effect.h"
#include "psxsdk/inline_c.h"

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
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40

/* The gouraud emitters use their own copy of each prim flag bit. */
#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80

typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2; } FlatTri;
typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2, x3, y3; } FlatQuad;
typedef struct {
    u32 stream;
    u32 *verts;
    u8 r, g, b, pad0;
    s32 depth;
    u16 tpage, pad1, clut, pad2;
    s32 unk018;
    u32 flags;
    s32 *cursor;
    s32 nclip;
    u8 pad28[4];
    s32 otz;
    u32 gteFlag;
} FlatBuild;
typedef struct { u32 colour; u16 idx0, idx1, idx2; u8 pad[2]; } FlatEmitTri;
typedef struct { u32 colour; u16 idx0, idx1, idx2, idx3; } FlatEmitQuad;

typedef struct {
    u32 tag;
    u32 rgb0;
    u16 x0, y0;
    u32 rgb1;
    u16 x1, y1;
    u32 rgb2;
    u16 x2, y2;
} FlatGouraudTri;
typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2;
    u8 pad00A[2];
    u32 colour1;
    u32 colour2;
} FlatEmitGouraudTri;

#define DEFINE_FLAT_TRI(NAME)                                                        \
FlatTri *NAME(FlatBuild *s, u32 *ot, s32 otShift, FlatTri *poly) {                   \
    FlatEmitTri *tri;                                                                \
    FlatTri *prim;                                                                   \
    s32 *cursor;                                                                     \
    s32 *next;                                                                       \
    u32 *verts;                                                                      \
    u32 colour;                                                                      \
    s32 count;                                                                       \
    s32 reject;                                                                      \
    s32 i;                                                                           \
                                                                                     \
    i = 0;                                                                           \
    prim = poly;                                                                     \
    cursor = s->cursor;                                                              \
    verts = s->verts;                                                                \
    count = cursor[0];                                                               \
    next = cursor + 1;                                                               \
    s->cursor = next;                                                                \
    tri = (FlatEmitTri *)next;                                                       \
    if (count > 0) {                                                                 \
        do {                                                                         \
            do {                                                                     \
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1], &verts[tri->idx2]);    \
            } while (0);                                                             \
            gte_rtpt();                                                              \
            setlen(prim, 4);                                                         \
            colour = tri->colour;                                                    \
            prim->rgb = colour;                                                      \
            if (s->flags & EFFECT_EMIT_SEMITRANS) {                                   \
                prim->rgb = colour | EFFECT_PRIM_CODE(2);                            \
            }                                                                        \
            if (s->flags & EFFECT_EMIT_OPAQUE) {                                     \
                prim->rgb &= ~EFFECT_PRIM_CODE(2);                                   \
            }                                                                        \
            gte_stflg(&s->gteFlag);                                                  \
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {                           \
                gte_nclip();                                                         \
                reject = 0;                                                          \
                gte_stopz(&s->nclip);                                                \
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {            \
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);                     \
                    gte_avsz3();                                                     \
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {                            \
                        reject = EFFECT_CLIP_X0;                                     \
                    }                                                                \
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {                            \
                        reject |= EFFECT_CLIP_X1;                                    \
                    }                                                                \
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {                            \
                        reject |= EFFECT_CLIP_X2;                                    \
                    }                                                                \
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {                            \
                        reject |= EFFECT_CLIP_Y0;                                    \
                    }                                                                \
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {                            \
                        reject |= EFFECT_CLIP_Y1;                                    \
                    }                                                                \
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {                            \
                        reject |= EFFECT_CLIP_Y2;                                    \
                    }                                                                \
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&         \
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {         \
                        gte_stotz(&s->otz);                                          \
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {                      \
                            gte_ldrgb(&prim->rgb);                                   \
                            gte_lddp(s->depth);                                      \
                            gte_dpcs();                                              \
                            gte_strgb(&prim->rgb);                                   \
                        }                                                            \
                        addPrim(&ot[s->otz >> otShift], prim);                       \
                        prim++;                                                      \
                    }                                                                \
                }                                                                    \
            }                                                                        \
            do {                                                                     \
                i++;                                                                 \
            } while (0);                                                             \
            tri++;                                                                   \
        } while (i < count);                                                         \
    }                                                                                \
    s->cursor = (s32 *)tri;                                                          \
    return prim;                                                                     \
}

#define DEFINE_FLAT_QUAD(NAME)                                                       \
FlatQuad *NAME(FlatBuild *s, u32 *ot, s32 otShift, FlatQuad *poly) {                  \
    FlatEmitQuad *quad;                                                              \
    FlatQuad *prim;                                                                  \
    s32 *cursor;                                                                     \
    s32 *next;                                                                       \
    u32 *verts;                                                                      \
    u32 colour;                                                                      \
    s32 count;                                                                       \
    s32 reject;                                                                      \
    s32 i;                                                                           \
                                                                                     \
    i = 0;                                                                           \
    prim = poly;                                                                     \
    cursor = s->cursor;                                                              \
    verts = s->verts;                                                                \
    count = cursor[0];                                                               \
    next = cursor + 1;                                                               \
    s->cursor = next;                                                                \
    quad = (FlatEmitQuad *)next;                                                     \
    if (count > 0) {                                                                 \
        do {                                                                         \
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);     \
            gte_rtpt();                                                              \
            setlen(prim, 5);                                                         \
            colour = quad->colour;                                                   \
            prim->rgb = colour;                                                      \
            if (s->flags & EFFECT_EMIT_SEMITRANS) {                                   \
                prim->rgb = colour | EFFECT_PRIM_CODE(2);                            \
            }                                                                        \
            if (s->flags & EFFECT_EMIT_OPAQUE) {                                     \
                prim->rgb &= ~EFFECT_PRIM_CODE(2);                                   \
            }                                                                        \
            gte_stflg(&s->gteFlag);                                                  \
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {                           \
                gte_nclip();                                                         \
                reject = 0;                                                          \
                gte_stopz(&s->nclip);                                                \
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {            \
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);                     \
                    gte_ldv0(&verts[quad->idx3]);                                    \
                    gte_rtps();                                                      \
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {                            \
                        reject = EFFECT_CLIP_X0;                                     \
                    }                                                                \
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {                            \
                        reject |= EFFECT_CLIP_X1;                                    \
                    }                                                                \
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {                            \
                        reject |= EFFECT_CLIP_X2;                                    \
                    }                                                                \
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {                            \
                        reject |= EFFECT_CLIP_Y0;                                    \
                    }                                                                \
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {                            \
                        reject |= EFFECT_CLIP_Y1;                                    \
                    }                                                                \
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {                            \
                        reject |= EFFECT_CLIP_Y2;                                    \
                    }                                                                \
                    gte_stsxy(&prim->x3);                                            \
                    gte_avsz4();                                                     \
                    if (prim->x3 >= EFFECT_EMIT_CLIP_X) {                            \
                        reject |= EFFECT_CLIP_X3;                                    \
                    }                                                                \
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {                            \
                        reject |= EFFECT_CLIP_Y3;                                    \
                    }                                                                \
                    if ((reject & EFFECT_CLIP_QUAD_X) != EFFECT_CLIP_QUAD_X &&       \
                        (reject & EFFECT_CLIP_QUAD_Y) != EFFECT_CLIP_QUAD_Y) {       \
                        gte_stotz(&s->otz);                                          \
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {                      \
                            gte_ldrgb(&prim->rgb);                                   \
                            gte_lddp(s->depth);                                      \
                            gte_dpcs();                                              \
                            gte_strgb(&prim->rgb);                                   \
                        }                                                            \
                        addPrim(&ot[s->otz >> otShift], prim);                       \
                        prim++;                                                      \
                    }                                                                \
                }                                                                    \
            }                                                                        \
            do {                                                                     \
                i++;                                                                 \
            } while (0);                                                             \
            quad++;                                                                  \
        } while (i < count);                                                         \
    }                                                                                \
    s->cursor = (s32 *)quad;                                                         \
    return (FlatQuad *)prim;                                                         \
}

/** @brief Emit the gouraud triangles named by the flat mesh stream. */
#define DEFINE_GOURAUD_TRI(NAME)                                                     \
FlatGouraudTri *NAME(FlatBuild *s, u32 *ot, s32 otShift, FlatGouraudTri *poly) {      \
    FlatEmitGouraudTri *tri;                                                         \
    FlatGouraudTri *prim;                                                            \
    s32 *cursor;                                                                     \
    s32 *next;                                                                       \
    u32 *verts;                                                                      \
    u32 colour;                                                                      \
    s32 count;                                                                       \
    s32 reject;                                                                      \
    s32 i;                                                                           \
                                                                                     \
    i = 0;                                                                           \
    prim = poly;                                                                     \
    cursor = s->cursor;                                                              \
    verts = s->verts;                                                                \
    count = cursor[0];                                                               \
    next = cursor + 1;                                                               \
    s->cursor = next;                                                                \
    tri = (FlatEmitGouraudTri *)next;                                                \
    if (count > 0) {                                                                 \
        do {                                                                         \
            do {                                                                     \
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1], &verts[tri->idx2]);    \
            } while (0);                                                             \
            gte_rtpt();                                                              \
            setlen(prim, 6);                                                         \
            colour = tri->colour0;                                                   \
            prim->rgb0 = colour;                                                     \
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {                                \
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);                           \
            }                                                                        \
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {                                   \
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);                                  \
            }                                                                        \
            gte_stflg(&s->gteFlag);                                                  \
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {                           \
                gte_nclip();                                                         \
                reject = 0;                                                          \
                gte_stopz(&s->nclip);                                                \
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED)) {          \
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);                     \
                    gte_avsz3();                                                     \
                    if (prim->x0 >= EFFECT_EMIT_CLIP_X) {                            \
                        reject = EFFECT_CLIP_X0;                                     \
                    }                                                                \
                    if (prim->x1 >= EFFECT_EMIT_CLIP_X) {                            \
                        reject |= EFFECT_CLIP_X1;                                    \
                    }                                                                \
                    if (prim->x2 >= EFFECT_EMIT_CLIP_X) {                            \
                        reject |= EFFECT_CLIP_X2;                                    \
                    }                                                                \
                    if (prim->y0 >= EFFECT_EMIT_CLIP_Y) {                            \
                        reject |= EFFECT_CLIP_Y0;                                    \
                    }                                                                \
                    if (prim->y1 >= EFFECT_EMIT_CLIP_Y) {                            \
                        reject |= EFFECT_CLIP_Y1;                                    \
                    }                                                                \
                    if (prim->y2 >= EFFECT_EMIT_CLIP_Y) {                            \
                        reject |= EFFECT_CLIP_Y2;                                    \
                    }                                                                \
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&         \
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {         \
                        gte_stotz(&s->otz);                                          \
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {                    \
                            gte_ldrgb3(&tri->colour1, &tri->colour2, &prim->rgb0);   \
                            gte_lddp(s->depth);                                      \
                            gte_dpct();                                              \
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb0);       \
                        } else {                                                     \
                            prim->rgb1 = tri->colour1;                               \
                            prim->rgb2 = tri->colour2;                               \
                        }                                                            \
                        addPrim(&ot[s->otz >> otShift], prim);                       \
                        prim++;                                                      \
                    }                                                                \
                }                                                                    \
            }                                                                        \
            do {                                                                     \
                i++;                                                                 \
            } while (0);                                                             \
            tri++;                                                                   \
        } while (i < count);                                                         \
    }                                                                                \
    s->cursor = (s32 *)tri;                                                          \
    return prim;                                                                     \
}

#endif
