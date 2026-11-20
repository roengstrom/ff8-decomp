/**
 * @file effect_279.c
 * @brief Mega Spark
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


extern u8 *func_801A5824();

void func_801A0000(void) {
    func_801A5824();
}

#include "effect.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

/** @brief One flat quad: six words including the OT tag. */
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

/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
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

/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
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
} EffectGouraudTri; /* 0x1C */

/** @brief One gouraud triangle in the mesh stream: three corner colours. */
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
} EffectGouraudTexQuad; /* 0x34 */

/** @brief One gouraud textured quad in the mesh stream. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_801A0020(EffectPrimBuild *s, u32 *ot, s32 otShift,
/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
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

/** @brief The gouraud triangle an emitter writes; eight words including its tag. */
/** @brief The gouraud textured quad an emitter writes; fourteen words. */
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

/** @brief One gouraud triangle in the mesh stream: three corner colours. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
} EffectEmitGouraudTri; /* 0x14 */
EffectTri *func_801A09D4(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    EffectEmitTri *tri;
    EffectTri *prim;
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
            setlen(prim, 4);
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
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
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
    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    s->cursor = (s32 *)tri;
    return prim;
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[0][0] = 4096;
    m->m[1][1] = cos;
    m->m[2][1] = -sin;
    m->m[1][2] = sin;
    m->m[2][2] = cos;
}

#define EFFECT_CLIP_X3 0x8
#define EFFECT_CLIP_Y3 0x80
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_TRI_X | EFFECT_CLIP_X3)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_TRI_Y | EFFECT_CLIP_Y3)

/** @brief One flat quad: six words including the OT tag. */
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
} EffectQuad; /* 0x18 */

/** @brief One flat quad in the mesh stream: a colour and four vertex slots. */
/** @brief The gouraud textured quad an emitter writes; fourteen words. */
typedef struct {
    /* 0x00 */ u32 colour;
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

/** @brief One gouraud textured quad in the mesh stream. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
} EffectEmitQuad; /* 0xC */

/**
 * @brief Emit the flat quads the stream cursor points at.
 *
 * Each quad is projected and dropped when the GTE could not project it or
 * when all four vertices leave the screen on the same axis. The build's OT
 * bias is added to the average Z, clamped at zero, before the prim is linked.
 */
EffectQuad *func_801A0308(EffectPrimBuild *s, u32 *ot, s32 otShift,
                          EffectQuad *poly) {
    EffectEmitQuad *quad;
    EffectQuad *prim;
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
    quad = (EffectEmitQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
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
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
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
    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    s->cursor = (s32 *)quad;
    return prim;
    sin = rsin(angle);
    cos = rcos(angle);
    m->m[0][0] = 4096;
    m->m[1][1] = cos;
    m->m[2][1] = -sin;
    m->m[1][2] = sin;
    m->m[2][2] = cos;
}

#define TEXTRI_TPAGE_SET 0x100
#define TEXTRI_CLUT_SET 0x200
#define TEXTRI_TPAGE_ADD 0x400
#define TEXTRI_CLUT_ADD 0x800

/** @brief One UV pair and its page/CLUT id in the same word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} TexTriUV; /* 0x4 */

/** @brief The textured triangle an emitter writes. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ TexTriUV uv0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ TexTriUV uv1;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ TexTriUV uv2;
} TexTriPrim; /* 0x20 */

/** @brief One textured triangle in the mesh stream. */
typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u32 idx2uv2;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
} TexTriEmit; /* 0x14 */

EffectTri *func_801A0648(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    TexTriEmit *tri;
    TexTriPrim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (TexTriPrim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (TexTriEmit *)next;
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
            prim->uv0.word = tri->uv0;
            prim->uv1.word = tri->uv1;
            prim->uv2.word = tri->idx2uv2 >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & TEXTRI_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & TEXTRI_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & TEXTRI_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & TEXTRI_CLUT_SET) {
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
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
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

#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800

#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80

/** @brief A prim's UV pair and the id that shares its word. */
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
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
} EffectGouraudTri; /* 0x1C */

/** @brief One gouraud triangle in the mesh stream: three corner colours. */
typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
} EffectEmitGouraudTri; /* 0x14 */
EffectTri *func_801A09D4(EffectPrimBuild *s, u32 *ot, s32 otShift,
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
            prim->uv0.word = quad->uv0;
            prim->uv1.word = quad->uv1;
            uv = quad->uv23;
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
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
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

EffectTri *func_801A0DB8(EffectPrimBuild *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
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
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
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
} EffectGouraudQuad; /* 0x24 */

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

/** @brief The gouraud textured triangle an emitter writes; eleven words. */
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
} EffectGouraudTexTri; /* 0x28 */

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
} EffectEmitGouraudTexTri; /* 0x1C */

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
} EffectGouraudTexQuad; /* 0x34 */

/** @brief One gouraud textured quad in the mesh stream. */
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

EffectTri *func_801A10DC(EffectPrimBuild *s, u32 *ot, s32 otShift,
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
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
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
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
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

EffectTri *func_801A1480(EffectPrimBuild *s, u32 *ot, s32 otShift,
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
            prim->uv0.word = tri->uv0;
            prim->uv1.word = tri->uv1;
            prim->uv2.word = tri->idx2uv2 >> 16;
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
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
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

EffectTri *func_801A1840(EffectPrimBuild *s, u32 *ot, s32 otShift,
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
            setlen(prim, 0xC);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = quad->uv0;
            prim->uv1.word = quad->uv1;
            uv = quad->uv23;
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
                        s->otz += s->unk018;
                        if (s->otz < 0) {
                            s->otz = 0;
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

EffectTri *func_801A1C88(EffectPrimBuild *prim, u32 *ot, s32 otShift,
                            EffectTri *head) {
    if (!(prim->flags & 0x2000)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = func_801A0020(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0308(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0648(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A09D4(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0DB8(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A10DC(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A1480(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A1840(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

void func_801A1EB4(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A1ED8(s16 angle, RotMatDecomp *m) {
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

void func_801A1F54(s16 angle, RotMatDecomp *m) {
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

void func_801A1FD4(s16 angle, RotMatDecomp *m) {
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

/**
 * @brief Compose the Z, X then Y rotation of @p angles into @p out.
 */
void func_801A2050(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A1FD4(angles->vz, (RotMatDecomp *)&a);
    func_801A1ED8(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A1F54(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

void func_801A20E0(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A1F54(angles->vy, (RotMatDecomp *)&a);
    func_801A1ED8(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A1FD4(angles->vz, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

__asm__(".globl func_801A2170\nfunc_801A2170:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x08068868\n\t.word 0x2485000C\n\t.L801A2184:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A21A0:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A21C4:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A21DC:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A226C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A2274\nfunc_801A2274:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000CF\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000C6\n\t.word 0x00000000\n\t.L801A22CC:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080688D5\n\t.word 0x00000000\n\t.L801A2318:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080688D8\n\t.word 0x00A20018\n\t.L801A233C:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A234C:\n\t.word 0x080688DC\n\t.word 0x2484000C\n\t.L801A2354:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2360:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2370:\n\t.word 0x080688E7\n\t.word 0xAE240004\n\t.L801A2378:\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C06885C\n\t.word 0x00000000\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A239C:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C068838\n\t.word 0x27A50018\n\t.word 0x080688F2\n\t.word 0x00000000\n\t.L801A23C0:\n\t.word 0x0C068814\n\t.word 0x27A50018\n\t.L801A23C8:\n\t.word 0x96030008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9604000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9605000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x08068923\n\t.word 0xAFA20034\n\t.L801A2424:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A248C:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E020018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A24E8:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x0806895A\n\t.word 0x00000000\n\t.L801A2540:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2568:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A25AC:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8E07C59C\n\t.word 0x8C45A5E8\n\t.word 0x8E420020\n\t.word 0x24A50044\n\t.word 0x0C068722\n\t.word 0xAC820018\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02C59C\n\t.L801A25E0:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

__asm__(".globl func_801A25FC\nfunc_801A25FC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0687AD\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A264C:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x080689A5\n\t.word 0x24630024\n\t.L801A2674:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x080689A5\n\t.word 0x24630018\n\t.L801A2688:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A2694:\n\t.word 0x30820020\n\t.L801A2698:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x080689B1\n\t.word 0x24630024\n\t.L801A26A8:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x080689B1\n\t.word 0x24630018\n\t.L801A26B8:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A26C4:\n\t.word 0x308201C0\n\t.L801A26C8:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A26DC:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x080689C2\n\t.word 0x24630024\n\t.L801A26EC:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x080689C2\n\t.word 0x24630018\n\t.L801A26FC:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A2708:\n\t.word 0x30820800\n\t.L801A270C:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x080689CE\n\t.word 0x24630018\n\t.L801A271C:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x080689CE\n\t.word 0x24630010\n\t.L801A272C:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A2738:\n\t.word 0x30821000\n\t.L801A273C:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A2748:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A2754:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A2764:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A277C(s32 key, s32 *table, s16 *out) {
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

void func_801A27E4(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A284C\nfunc_801A284C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068A39\n\t.word 0xACA20008\n\t.L801A28D8:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A28E4:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068A4C\n\t.word 0xAE020008\n\t.L801A2924:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A2930:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0689F9\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068A6B\n\t.word 0xA6620004\n\t.L801A299C:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A29AC:\n\t.word 0x32420002\n\t.L801A29B0:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0689F9\n\t.word 0x02A52821\n\t.word 0x08068A79\n\t.word 0x2610000C\n\t.L801A29D4:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A29E4:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0689F9\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A2A08:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A2A3C\nfunc_801A2A3C:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068BF1\n\t.word 0x00001021\n\t.L801A2AB0:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A2ACC:\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068A13\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068A13\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068A13\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068AFA\n\t.word 0xA4A20004\n\t.L801A2BDC:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A2BE8:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068B07\n\t.word 0x00001821\n\t.L801A2C08:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2C1C:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068B14\n\t.word 0x00001821\n\t.L801A2C40:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2C50:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068B21\n\t.word 0x00001821\n\t.L801A2C74:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2C84:\n\t.word 0x08068B25\n\t.word 0xA4830004\n\t.L801A2C8C:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A2C94:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0689DF\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068B4D\n\t.word 0xA3A2003A\n\t.L801A2D24:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A2D34:\n\t.word 0x32220400\n\t.L801A2D38:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0689DF\n\t.word 0x02452821\n\t.word 0x08068B5E\n\t.word 0x32220800\n\t.L801A2D68:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A2D78:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0689DF\n\t.word 0x02452821\n\t.L801A2DA0:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068B7A\n\t.word 0xAE000000\n\t.L801A2DD4:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A2DE8:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068B84\n\t.word 0x02431821\n\t.L801A2E08:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A2E10:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068B9D\n\t.word 0x26100004\n\t.L801A2E68:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A2E74:\n\t.word 0x32222000\n\t.L801A2E78:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068BAF\n\t.word 0xAE000004\n\t.L801A2EA8:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A2EBC:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068BB9\n\t.word 0x02432821\n\t.L801A2EDC:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A2EE4:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068BE2\n\t.word 0x26100004\n\t.L801A2F64:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A2F88:\n\t.word 0x02602021\n\t.L801A2F8C:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A2FB0:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A2FC4:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

extern BattleSpriteAnim D_801A58F8;
extern void *D_801AC59C;

s32 func_801A2FF8(u8 *arg0) {
    BattleSpritePrim *prim;
    void **head = &D_801AC59C;
    register u16 v2 asm("a0");
    register s32 limit asm("v1");
    u16 frame;

    func_800C96E4((SVECTOR *)((u8 *)arg0 + 0xC), 0x800, -0x200);
    prim = func_800B3698(0xB4);
    prim->anim = &D_801A58F8;
    frame = *(u16 *)(arg0 + 0x12);
    prim->frame = frame;
    prim->flags = 0;
    *head = func_800C9E10(prim, D_800FA5E8->ot, 2, *head);
    func_800B36B8(0xB4);
    v2 = *(u16 *)(arg0 + 0x12) + 1;
    *(u16 *)(arg0 + 0x12) = v2;
    limit = 0x70000;
    if (limit < (v2 << 0x10)) {
        return 2;
    }
    return 0;
}

__asm__(".globl func_801A309C\nfunc_801A309C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00038\n\t.word 0x00808021\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x2605000C\n\t.word 0xAFBF003C\n\t.word 0x0C00FF09\n\t.word 0x27A60010\n\t.word 0x2604002C\n\t.word 0x3C05801A\n\t.word 0x24A52274\n\t.word 0x27A60010\n\t.word 0x3C02801B\n\t.word 0x8C42C5A4\n\t.word 0x2403FF80\n\t.word 0xAFA30030\n\t.word 0x24427A6C\n\t.word 0x0C068A8F\n\t.word 0xAFA20034\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF003C\n\t.word 0x8FB00038\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

extern s32 D_801AC5A4;
void func_801A3108(void) {
    s32 i;
    u8 *p;
    s16 v;
    i = 0x180;
    v = -1;
    p = (u8 *)D_801AC5A4 + 0x3E68;
    for (; i != 0; i--, p += 0x28) {
        *(s16 *)(p + 6) = v;
    }
    *(u32 *)((u8 *)D_801AC5A4 + 0x7A68) = 0;
}

__asm__(".globl func_801A313C\nfunc_801A313C:\n\t.word 0x84820014\n\t.word 0x00000000\n\t.word 0x0440007F\n\t.word 0x00000000\n\t.word 0x10A0006F\n\t.word 0x00004021\n\t.word 0x84A20014\n\t.word 0x00000000\n\t.word 0x04400079\n\t.word 0x00000000\n\t.word 0x84A30010\n\t.word 0x84820010\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L801A3180:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240A007F\n\t.L801A3190:\n\t.word 0x84830012\n\t.word 0x84A20012\n\t.word 0x00000000\n\t.word 0x00622823\n\t.word 0x04A10002\n\t.word 0x00A04821\n\t.word 0x00054823\n\t.L801A31AC:\n\t.word 0x29220080\n\t.word 0x14400002\n\t.word 0x3C03801B\n\t.word 0x2409007F\n\t.L801A31BC:\n\t.word 0x2463C5A8\n\t.word 0x000911C0\n\t.word 0x00431021\n\t.word 0x004A1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00051300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00022C03\n\t.word 0x00031400\n\t.word 0x00024403\n\t.word 0x08068CB3\n\t.word 0xA4E30002\n\t.L801A3208:\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x00081300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01422821\n\t.word 0x01234021\n\t.word 0xA4EA0000\n\t.word 0x14A00005\n\t.word 0xA4E90002\n\t.word 0x15000004\n\t.word 0x00A50018\n\t.word 0x000A2840\n\t.word 0x00094040\n\t.L801A324C:\n\t.word 0x00A50018\n\t.L801A3250:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01080018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x00A30018\n\t.word 0x00004812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01030018\n\t.word 0x00092B43\n\t.word 0x00001012\n\t.word 0x08068CB3\n\t.word 0x00024343\n\t.L801A3298:\n\t.word 0x14600004\n\t.word 0x00051300\n\t.word 0x2402FFFF\n\t.word 0x08068CD1\n\t.word 0xA4820014\n\t.L801A32AC:\n\t.word 0x0043001A\n\t.word 0x00002812\n\t.word 0x00081300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0xA4E50000\n\t.word 0xA4E80002\n\t.L801A32CC:\n\t.word 0x84830014\n\t.word 0x24021F40\n\t.word 0x24630200\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00032B03\n\t.word 0x00001012\n\t.word 0x08068CC4\n\t.word 0x00024303\n\t.L801A330C:\n\t.word 0x01002821\n\t.L801A3310:\n\t.word 0x94820010\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00451021\n\t.word 0xA4820018\n\t.word 0x94820012\n\t.word 0x00651823\n\t.word 0xA4830010\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0x00681823\n\t.word 0xA482001A\n\t.word 0xA4830012\n\t.L801A3344:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_801A334C\nfunc_801A334C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB00018\n\t.word 0x02608021\n\t.word 0x02002021\n\t.word 0x00003021\n\t.word 0xAFBF002C\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x8E050024\n\t.word 0x0C068C4F\n\t.word 0x27A70010\n\t.word 0x2691FFFD\n\t.word 0x2402FFFF\n\t.word 0x8E100024\n\t.word 0x1222000A\n\t.word 0x02002021\n\t.word 0x00409021\n\t.L801A33A0:\n\t.word 0x27A60010\n\t.word 0x00C03821\n\t.word 0x8E050024\n\t.word 0x0C068C4F\n\t.word 0x2631FFFF\n\t.word 0x8E100024\n\t.word 0x1632FFF9\n\t.word 0x02002021\n\t.L801A33C0:\n\t.word 0x00002821\n\t.word 0x27A60010\n\t.word 0x0C068C4F\n\t.word 0x00A03821\n\t.word 0x2691FFFE\n\t.word 0x2402FFFF\n\t.word 0x12220052\n\t.word 0x02608021\n\t.word 0x3C0A801B\n\t.word 0x3C0B8010\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C09FF00\n\t.L801A33F4:\n\t.word 0x86020014\n\t.word 0x8E070024\n\t.word 0x18400045\n\t.word 0x00000000\n\t.word 0x84E20014\n\t.word 0x00000000\n\t.word 0x18400041\n\t.word 0x3C063D94\n\t.word 0x34C68048\n\t.word 0x8D44C59C\n\t.word 0x3C0300B6\n\t.word 0x24820034\n\t.word 0xAD42C59C\n\t.word 0x8E020010\n\t.word 0x34638078\n\t.word 0xAC820008\n\t.word 0x8E050018\n\t.word 0x24028048\n\t.word 0xA4820024\n\t.word 0x24028078\n\t.word 0xAC86000C\n\t.word 0xAC830018\n\t.word 0xA4820030\n\t.word 0xAC850014\n\t.word 0x8CE20010\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8CE20018\n\t.word 0x00000000\n\t.word 0xAC82002C\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022D03\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820010\n\t.word 0xAC820004\n\t.word 0x94E30020\n\t.word 0x2402000C\n\t.word 0xA0820003\n\t.word 0x2402003E\n\t.word 0xA0820007\n\t.word 0x00031C00\n\t.word 0x00032D03\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820028\n\t.word 0xAC82001C\n\t.word 0x86020014\n\t.word 0x84E30014\n\t.word 0x8D65A5E8\n\t.word 0x00431021\n\t.word 0x000210C3\n\t.word 0x00021080\n\t.word 0x24420044\n\t.word 0x00A22821\n\t.word 0x8C830000\n\t.word 0x8CA20000\n\t.word 0x00691824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20000\n\t.word 0x00882024\n\t.word 0x00491024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.L801A3514:\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x1622FFB5\n\t.word 0x00E08021\n\t.L801A3524:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

__asm__(".globl func_801A3548\nfunc_801A3548:\n\t.word 0x3C02801B\n\t.word 0x8C43C5A4\n\t.word 0x00000000\n\t.word 0x8C627A68\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00803821\n\t.word 0x00403021\n\t.word 0x08068D67\n\t.word 0xAC607A68\n\t.L801A3570:\n\t.word 0x24663E68\n\t.word 0x24030180\n\t.word 0x2404FFFF\n\t.L801A357C:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0x10440005\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x24C60028\n\t.word 0x08068D77\n\t.word 0x00001021\n\t.L801A359C:\n\t.word 0x88E20003\n\t.word 0x98E20000\n\t.word 0x88E30007\n\t.word 0x98E30004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x00C01021\n\t.word 0x24030002\n\t.word 0xA443000E\n\t.word 0x24030200\n\t.word 0xA4430020\n\t.word 0x24030300\n\t.word 0xA4430022\n\t.word 0xAC400024\n\t.L801A35DC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801A35E4\nfunc_801A35E4:\n\t.word 0x3C04801B\n\t.word 0x8C83C5A0\n\t.word 0x00000000\n\t.word 0x000311C0\n\t.word 0x00431023\n\t.word 0x00431023\n\t.word 0x00431023\n\t.word 0x2442000E\n\t.word 0x30427FFF\n\t.word 0x03E00008\n\t.word 0xAC82C5A0"); /* 0x2C */

__asm__(".globl func_801A3610\nfunc_801A3610:\n\t.word 0x27BDFF80\n\t.word 0xAFB1005C\n\t.word 0x00808821\n\t.word 0xAFB40068\n\t.word 0x24140008\n\t.word 0xAFB70074\n\t.word 0x27B70038\n\t.word 0xAFB5006C\n\t.word 0x24151000\n\t.word 0xAFB60070\n\t.word 0x26360030\n\t.word 0xAFBF0078\n\t.word 0xAFB30064\n\t.word 0xAFB20060\n\t.word 0xAFB00058\n\t.L801A364C:\n\t.word 0x8622001E\n\t.word 0x9625001E\n\t.word 0x28421000\n\t.word 0x10400138\n\t.word 0x00000000\n\t.word 0x96220026\n\t.word 0x96230018\n\t.word 0x96240028\n\t.word 0x00A21021\n\t.word 0x00641821\n\t.word 0xA622001E\n\t.word 0x9622001A\n\t.word 0x9624002A\n\t.word 0xA6230018\n\t.word 0x9623001C\n\t.word 0x9625002C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA622001A\n\t.word 0x0C068D79\n\t.word 0xA623001C\n\t.word 0x96230028\n\t.word 0x3042007F\n\t.word 0x2463FFC0\n\t.word 0x00621821\n\t.word 0x0C068D79\n\t.word 0xA6230028\n\t.word 0x9623002A\n\t.word 0x3042007F\n\t.word 0x2463FFC0\n\t.word 0x00621821\n\t.word 0x0C068D79\n\t.word 0xA623002A\n\t.word 0x9623002C\n\t.word 0x3042007F\n\t.word 0x2463FFC0\n\t.word 0x00621821\n\t.word 0x0C068D79\n\t.word 0xA623002C\n\t.word 0x28421000\n\t.word 0x10400014\n\t.word 0x00000000\n\t.word 0x0C068D79\n\t.word 0x00000000\n\t.word 0x96230018\n\t.word 0x304201FF\n\t.word 0x2463FF00\n\t.word 0x00621821\n\t.word 0x0C068D79\n\t.word 0xA6230018\n\t.word 0x9623001A\n\t.word 0x304201FF\n\t.word 0x2463FF00\n\t.word 0x00621821\n\t.word 0x0C068D79\n\t.word 0xA623001A\n\t.word 0x9623001C\n\t.word 0x304201FF\n\t.word 0x2463FF00\n\t.word 0x00621821\n\t.word 0xA623001C\n\t.L801A3740:\n\t.word 0x8623001E\n\t.word 0x00000000\n\t.word 0x28621000\n\t.word 0x14400068\n\t.word 0x02A31023\n\t.word 0x8622002E\n\t.word 0x00000000\n\t.word 0x04410048\n\t.word 0x00000000\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x04400032\n\t.word 0x3C04801B\n\t.word 0x2484C538\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5309C\n\t.word 0x00408021\n\t.word 0x1200004E\n\t.word 0x3C04801B\n\t.word 0x2484B3C8\n\t.word 0x2605002C\n\t.word 0x0C06897F\n\t.word 0x24060088\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x24530800\n\t.L801A37B0:\n\t.word 0x3C02801B\n\t.word 0x02E02021\n\t.word 0x8C45C514\n\t.word 0x86220020\n\t.word 0x84A3001C\n\t.word 0x2612000C\n\t.word 0x00431023\n\t.word 0xAFA20038\n\t.word 0x86220024\n\t.word 0x84A30020\n\t.word 0x02402821\n\t.word 0xAFA0003C\n\t.word 0x00431023\n\t.word 0x0C02D47E\n\t.word 0xAFA20040\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0xAE020020\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0xAE020024\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0xAE020028\n\t.word 0x02601021\n\t.word 0x1055002B\n\t.word 0x02402021\n\t.word 0x02E02821\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x08068E32\n\t.word 0xA635001E\n\t.L801A3838:\n\t.word 0x3C04801B\n\t.word 0x2484C518\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52FF8\n\t.word 0x00403021\n\t.word 0x10C0001C\n\t.word 0x00000000\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xA8C2000F\n\t.word 0xB8C2000C\n\t.word 0xA8C30013\n\t.word 0xB8C30010\n\t.word 0x08068E31\n\t.word 0xA4C00012\n\t.L801A3880:\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x1040000E\n\t.word 0x3C04801B\n\t.word 0x2484C528\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5309C\n\t.word 0x00408021\n\t.word 0x12000007\n\t.word 0x3C04801B\n\t.word 0x2484A6A0\n\t.word 0x2605002C\n\t.word 0x0C06897F\n\t.word 0x24060110\n\t.word 0x08068DEC\n\t.word 0x24131000\n\t.L801A38C4:\n\t.word 0xA635001E\n\t.L801A38C8:\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xABA2002B\n\t.word 0xBBA20028\n\t.word 0xABA3002F\n\t.word 0xBBA3002C\n\t.word 0x08068E5B\n\t.word 0x00000000\n\t.L801A38F0:\n\t.word 0x48824000\n\t.word 0x26220018\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x9628001E\n\t.word 0x00000000\n\t.word 0x48884000\n\t.word 0x26220020\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x27A20028\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.L801A396C:\n\t.word 0x0C068D52\n\t.word 0x27A40028\n\t.word 0x00408021\n\t.word 0x16000003\n\t.word 0x3C03801B\n\t.word 0x08068ECF\n\t.word 0xA635001E\n\t.L801A3988:\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0xAC500024\n\t.word 0x9622001E\n\t.word 0x24630728\n\t.word 0xAE300014\n\t.word 0x30421FFE\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x48824000\n\t.word 0x96CC0000\n\t.word 0x96CD0002\n\t.word 0x96CE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x26020008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8622001E\n\t.word 0x00000000\n\t.word 0x28420C00\n\t.word 0x1040004A\n\t.word 0x00000000\n\t.word 0x0C068D79\n\t.word 0x00000000\n\t.word 0x8623002E\n\t.word 0x00000000\n\t.word 0x00031B40\n\t.word 0x0043102A\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x0C068D79\n\t.word 0x00000000\n\t.word 0x96230020\n\t.word 0x30420FFF\n\t.word 0x00621821\n\t.word 0x2463F800\n\t.word 0x0C068D79\n\t.word 0xA7A30048\n\t.word 0x96230022\n\t.word 0x304207FF\n\t.word 0x00621821\n\t.word 0x2463FC00\n\t.word 0x0C068D79\n\t.word 0xA7A3004A\n\t.word 0x96230024\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x24630100\n\t.word 0x0C068D79\n\t.word 0xA7A3004C\n\t.word 0x96230028\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x0C068D79\n\t.word 0xA7A30050\n\t.word 0x9623002A\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0x0C068D79\n\t.word 0xA7A30052\n\t.word 0x27A40050\n\t.word 0x27A50028\n\t.word 0x27A60048\n\t.word 0x9623002C\n\t.word 0x304201FF\n\t.word 0x00621821\n\t.word 0x2463FF00\n\t.word 0xA7A30054\n\t.word 0x2403FFFF\n\t.word 0xAFA30010\n\t.word 0x8627001E\n\t.word 0x24020200\n\t.word 0xAFA20018\n\t.word 0xAFA0001C\n\t.word 0xAFA30020\n\t.word 0xAFA70014\n\t.word 0x0C068F49\n\t.word 0x02C03821\n\t.word 0x00403021\n\t.word 0x10C00009\n\t.word 0x00000000\n\t.word 0x8A02000B\n\t.word 0x9A020008\n\t.word 0x8A03000F\n\t.word 0x9A03000C\n\t.word 0xA8C2000B\n\t.word 0xB8C20008\n\t.word 0xA8C3000F\n\t.word 0xB8C3000C\n\t.L801A3B2C:\n\t.word 0x9622002E\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA622002E\n\t.L801A3B3C:\n\t.word 0x2694FFFF\n\t.word 0x1680FEC2\n\t.word 0x00000000\n\t.word 0x8E300010\n\t.L801A3B4C:\n\t.word 0x00000000\n\t.word 0x86020020\n\t.word 0x96030020\n\t.word 0x1840001A\n\t.word 0x00000000\n\t.word 0x96020022\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xA6020020\n\t.word 0x00021400\n\t.word 0x1C400003\n\t.word 0x00000000\n\t.word 0x08068EF1\n\t.word 0xA6000020\n\t.L801A3B84:\n\t.word 0x8602000E\n\t.word 0x9603000E\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x86020022\n\t.word 0x00000000\n\t.word 0x18400008\n\t.word 0x2462FFFF\n\t.L801A3BA4:\n\t.word 0x86020022\n\t.word 0x96030022\n\t.word 0x2842FE81\n\t.word 0x14400004\n\t.word 0x2462FEC0\n\t.word 0x08068EF1\n\t.word 0xA6020022\n\t.L801A3BC0:\n\t.word 0xA602000E\n\t.L801A3BC4:\n\t.word 0x8E100024\n\t.word 0x00000000\n\t.word 0x1600FFDF\n\t.word 0x00000000\n\t.word 0x8E300010\n\t.L801A3BD8:\n\t.word 0x00000000\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26020010\n\t.word 0xE84E0000\n\t.word 0x26020014\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8E100024\n\t.word 0x00000000\n\t.word 0x1600FFF0\n\t.word 0x00000000\n\t.word 0x8625000C\n\t.word 0x00000000\n\t.word 0x28A20002\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x8E240010\n\t.word 0x0C068CD3\n\t.word 0x00000000\n\t.L801A3C3C:\n\t.word 0x8E300010\n\t.L801A3C40:\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x96030008\n\t.word 0x9604000A\n\t.word 0x9605000C\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6020002\n\t.word 0xA6030004\n\t.word 0x8E100024\n\t.word 0x00000000\n\t.word 0x1600FFF0\n\t.word 0x00000000\n\t.L801A3C84:\n\t.word 0x8E300010\n\t.word 0x00000000\n\t.word 0x86020020\n\t.word 0x00000000\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x8E020024\n\t.word 0x00000000\n\t.word 0x84420020\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x00001021\n\t.word 0x3C02801B\n\t.word 0x8C42C5A4\n\t.word 0x00000000\n\t.word 0xAC507A68\n\t.word 0x2402FFFF\n\t.word 0xA6020006\n\t.word 0x9622000C\n\t.word 0x8E030024\n\t.word 0x2442FFFF\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420002\n\t.word 0x1040FFE6\n\t.word 0xAE230010\n\t.word 0x24020002\n\t.L801A3CF4:\n\t.word 0x8FBF0078\n\t.word 0x8FB70074\n\t.word 0x8FB60070\n\t.word 0x8FB5006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x714 */

__asm__(".globl func_801A3D24\nfunc_801A3D24:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB50024\n\t.word 0x00E0A821\n\t.word 0x02402021\n\t.word 0xAFBF0028\n\t.word 0xAFB10014\n\t.word 0x0C068D52\n\t.word 0xAFB00010\n\t.word 0x00408821\n\t.word 0x1220004D\n\t.word 0x3C04801B\n\t.word 0x2484C548\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53610\n\t.word 0x00408021\n\t.word 0x12000045\n\t.word 0x2402FFFF\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA02001B\n\t.word 0xBA020018\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xAA020023\n\t.word 0xBA020020\n\t.word 0xAA030027\n\t.word 0xBA030024\n\t.word 0x8A820003\n\t.word 0x9A820000\n\t.word 0x8A830007\n\t.word 0x9A830004\n\t.word 0xAA02002B\n\t.word 0xBA020028\n\t.word 0xAA03002F\n\t.word 0xBA03002C\n\t.word 0x8FA20044\n\t.word 0x00000000\n\t.word 0xA602001E\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0xA6020026\n\t.word 0x8FA20050\n\t.word 0xAE110014\n\t.word 0xAE110010\n\t.word 0xA602002E\n\t.word 0x24020001\n\t.word 0xA602000C\n\t.word 0x8FA2004C\n\t.word 0x16A00011\n\t.word 0xA602000E\n\t.word 0xA620000C\n\t.word 0xA620000A\n\t.word 0x0C068D79\n\t.word 0xA6200008\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C068D79\n\t.word 0xA6020030\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C068D79\n\t.word 0xA6020032\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x08068FA0\n\t.word 0xA6020034\n\t.L801A3E60:\n\t.word 0x8AA20003\n\t.word 0x9AA20000\n\t.word 0x8AA30007\n\t.word 0x9AA30004\n\t.word 0xAA020033\n\t.word 0xBA020030\n\t.word 0xAA030037\n\t.word 0xBA030034\n\t.L801A3E80:\n\t.word 0x8FA20040\n\t.word 0x00000000\n\t.word 0xA6020036\n\t.word 0x08068FA7\n\t.word 0x02201021\n\t.L801A3E94:\n\t.word 0xA6220006\n\t.L801A3E98:\n\t.word 0x00001021\n\t.L801A3E9C:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A0 */

__asm__(".globl func_801A3EC4\nfunc_801A3EC4:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x0440007F\n\t.word 0x00000000\n\t.word 0x10A0006F\n\t.word 0x00004021\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x04400079\n\t.word 0x00000000\n\t.word 0x84A30000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L801A3F08:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240A007F\n\t.L801A3F18:\n\t.word 0x84830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00622823\n\t.word 0x04A10002\n\t.word 0x00A04821\n\t.word 0x00054823\n\t.L801A3F34:\n\t.word 0x29220080\n\t.word 0x14400002\n\t.word 0x3C03801B\n\t.word 0x2409007F\n\t.L801A3F44:\n\t.word 0x2463C5A8\n\t.word 0x000911C0\n\t.word 0x00431021\n\t.word 0x004A1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00051300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00022C03\n\t.word 0x00031400\n\t.word 0x00024403\n\t.word 0x08069015\n\t.word 0xA4E30002\n\t.L801A3F90:\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x00081300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01422821\n\t.word 0x01234021\n\t.word 0xA4EA0000\n\t.word 0x14A00005\n\t.word 0xA4E90002\n\t.word 0x15000004\n\t.word 0x00A50018\n\t.word 0x000A2840\n\t.word 0x00094040\n\t.L801A3FD4:\n\t.word 0x00A50018\n\t.L801A3FD8:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01080018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x00A30018\n\t.word 0x00004812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01030018\n\t.word 0x00092B43\n\t.word 0x00001012\n\t.word 0x08069015\n\t.word 0x00024343\n\t.L801A4020:\n\t.word 0x14600004\n\t.word 0x00051300\n\t.word 0x2402FFFF\n\t.word 0x08069033\n\t.word 0xA4820004\n\t.L801A4034:\n\t.word 0x0043001A\n\t.word 0x00002812\n\t.word 0x00081300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0xA4E50000\n\t.word 0xA4E80002\n\t.L801A4054:\n\t.word 0x84830004\n\t.word 0x24022080\n\t.word 0x24630400\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00032B03\n\t.word 0x00001012\n\t.word 0x08069026\n\t.word 0x00024303\n\t.L801A4094:\n\t.word 0x01002821\n\t.L801A4098:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00451021\n\t.word 0xA4820008\n\t.word 0x94820002\n\t.word 0x00651823\n\t.word 0xA4830000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0x00681823\n\t.word 0xA482000A\n\t.word 0xA4830002\n\t.L801A40CC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_801A40D4\nfunc_801A40D4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8DEC0000\n\t.word 0x8DED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8DEC0008\n\t.word 0x8DED000C\n\t.word 0x8DEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0x8DEC0014\n\t.word 0x8DED0018\n\t.word 0x48CC2800\n\t.word 0x8DEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02408021\n\t.word 0x24110008\n\t.L801A4144:\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA0E0000\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xA60C0004\n\t.word 0x2631FFFF\n\t.word 0x1620FFF4\n\t.word 0x26100010\n\t.word 0x26500010\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x00003021\n\t.word 0x0C068FB1\n\t.word 0x27A70010\n\t.word 0x24110006\n\t.word 0x02002021\n\t.L801A4198:\n\t.word 0x24900010\n\t.word 0x02002821\n\t.word 0x27A60010\n\t.word 0x0C068FB1\n\t.word 0x00C03821\n\t.word 0x2631FFFF\n\t.word 0x1620FFF9\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x27A60010\n\t.word 0x0C068FB1\n\t.word 0x00A03821\n\t.word 0x02408021\n\t.word 0x24110007\n\t.word 0x3C0A8010\n\t.word 0x3C0B8010\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C09FF00\n\t.L801A41E4:\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0x18400041\n\t.word 0x26070010\n\t.word 0x84E20004\n\t.word 0x00000000\n\t.word 0x1840003D\n\t.word 0x3C063D94\n\t.word 0x34C68048\n\t.word 0x8D44A5F0\n\t.word 0x3C0300B6\n\t.word 0x24820034\n\t.word 0xAD42A5F0\n\t.word 0x8E020000\n\t.word 0x34638078\n\t.word 0xAC820008\n\t.word 0x8E050008\n\t.word 0x24028048\n\t.word 0xA4820024\n\t.word 0x24028078\n\t.word 0xAC86000C\n\t.word 0xAC830018\n\t.word 0xA4820030\n\t.word 0xAC850014\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0xAC82002C\n\t.word 0x8605000E\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820010\n\t.word 0xAC820004\n\t.word 0x84E5000E\n\t.word 0x2402000C\n\t.word 0xA0820003\n\t.word 0x2402003E\n\t.word 0xA0820007\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820028\n\t.word 0xAC82001C\n\t.word 0x86020004\n\t.word 0x84E30004\n\t.word 0x8D65A5E8\n\t.word 0x00431021\n\t.word 0x000210C3\n\t.word 0x00021080\n\t.word 0x24420044\n\t.word 0x00A22821\n\t.word 0x8C830000\n\t.word 0x8CA20000\n\t.word 0x00691824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20000\n\t.word 0x00882024\n\t.word 0x00491024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.L801A42F4:\n\t.word 0x2631FFFF\n\t.word 0x1620FFBA\n\t.word 0x00E08021\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

__asm__(".globl func_801A431C\nfunc_801A431C:\n\t.word 0x27BDFFB0\n\t.word 0x00C05021\n\t.word 0x03A04021\n\t.word 0x24060003\n\t.L801A432C:\n\t.word 0x84A30006\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xA50E0004\n\t.word 0x24A50008\n\t.word 0x24C6FFFF\n\t.word 0x14C0FFDB\n\t.word 0x25080008\n\t.word 0x87A60000\n\t.word 0x87A20008\n\t.word 0x97A50002\n\t.word 0x97A40004\n\t.word 0x87A30010\n\t.word 0x00C21023\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0xAFA20018\n\t.word 0x87A2000A\n\t.word 0x00661823\n\t.word 0xAFA30028\n\t.word 0x00A21023\n\t.word 0xAFA2001C\n\t.word 0x87A2000C\n\t.word 0x87A30014\n\t.word 0x00821023\n\t.word 0xAFA20020\n\t.word 0x87A20012\n\t.word 0x00641823\n\t.word 0xAFA30030\n\t.word 0x00451023\n\t.word 0xAFA2002C\n\t.word 0x27A20018\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x8C4E0008\n\t.word 0x48CD1000\n\t.word 0x48CE2000\n\t.word 0x27A20028\n\t.word 0xC84B0008\n\t.word 0xC8490000\n\t.word 0xC84A0004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B70000C\n\t.word 0x27A50038\n\t.word 0xE8B90000\n\t.word 0xE8BA0004\n\t.word 0xE8BB0008\n\t.word 0x8FA3003C\n\t.word 0x8FA20038\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n\t.L801A4484:\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.L801A4490:\n\t.word 0xAFA20048\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAFA30048\n\t.L801A44A4:\n\t.word 0x8FA30040\n\t.word 0x8FA20048\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n\t.L801A44B8:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAFA30048\n\t.L801A44C8:\n\t.word 0x8FAB0048\n\t.word 0x00000000\n\t.word 0x488BF000\n\t.word 0x87A30000\n\t.word 0x87A20008\n\t.word 0x87A40010\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420000\n\t.word 0x97A30002\n\t.word 0x87A2000A\n\t.word 0x87A40012\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420002\n\t.word 0x97A30004\n\t.word 0x87A2000C\n\t.word 0x87A40014\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420004\n\t.word 0x27A20048\n\t.word 0xE85F0000\n\t.word 0x8FA30048\n\t.word 0x00000000\n\t.word 0x28620012\n\t.word 0x1040000C\n\t.word 0x24040012\n\t.word 0x00832023\n\t.word 0x8FA20038\n\t.word 0x8FA30040\n\t.word 0xAFA40048\n\t.word 0x00821007\n\t.word 0xAFA20038\n\t.word 0x8FA2003C\n\t.word 0x00831807\n\t.word 0xAFA30040\n\t.word 0x00821007\n\t.word 0xAFA2003C\n\t.L801A45C8:\n\t.word 0xC8A90000\n\t.word 0xC8AA0004\n\t.word 0xC8AB0008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4809C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x012C4820\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x012C4820\n\t.word 0x4889F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x27A2004C\n\t.word 0xE85F0000\n\t.word 0x8FA3004C\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2464FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00022843\n\t.word 0x1C800005\n\t.word 0xAFA3004C\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x08069192\n\t.word 0x00492007\n\t.L801A4644:\n\t.word 0x00892004\n\t.L801A4648:\n\t.word 0x3C03801B\n\t.word 0x24630528\n\t.word 0x00041040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00A24804\n\t.word 0x8FA20038\n\t.word 0x00094B03\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x8FA2003C\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20002\n\t.word 0x8FA20040\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20004\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A8 */

__asm__(".globl func_801A46C4\nfunc_801A46C4:\n\t.word 0x3C04801B\n\t.word 0x8C83C5A0\n\t.word 0x00000000\n\t.word 0x000311C0\n\t.word 0x00431023\n\t.word 0x00431023\n\t.word 0x00431023\n\t.word 0x2442000E\n\t.word 0x30427FFF\n\t.word 0x03E00008\n\t.word 0xAC82C5A0"); /* 0x2C */

__asm__(".globl func_801A46F0\nfunc_801A46F0:\n\t.word 0x27BDFF90\n\t.word 0xAFB5005C\n\t.word 0x0080A821\n\t.word 0xAFBF0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8EA2001C\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x92A3000D\n\t.word 0x00000000\n\t.word 0x14600080\n\t.word 0x24500010\n\t.word 0x02002021\n\t.word 0x27A60010\n\t.word 0x8EA50018\n\t.word 0x0C0690C7\n\t.word 0x27A70018\n\t.word 0x86A30016\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20020\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x87A20020\n\t.word 0x87A30010\n\t.word 0x87A40012\n\t.word 0x87A50014\n\t.word 0x00431023\n\t.word 0xAFA20028\n\t.word 0x87A20022\n\t.word 0x87A30024\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xAFA2002C\n\t.word 0x27A20028\n\t.word 0xAFA30030\n\t.word 0xC8490000\n\t.word 0xC84A0004\n\t.word 0xC84B0008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8FA20028\n\t.word 0x8FA3002C\n\t.word 0x8FA40030\n\t.word 0x00431021\n\t.word 0x00442021\n\t.word 0x4884F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x27A20038\n\t.word 0xE85F0000\n\t.word 0x8FA30038\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2465FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00023043\n\t.word 0x1CA00005\n\t.word 0xAFA30038\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x08069225\n\t.word 0x00442807\n\t.L801A4890:\n\t.word 0x00A42804\n\t.L801A4894:\n\t.word 0x3C03801B\n\t.word 0x24630528\n\t.word 0x00051040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00C22004\n\t.word 0x92A2000E\n\t.word 0x0004BB03\n\t.word 0x00442007\n\t.word 0x48844000\n\t.word 0x27A20018\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x97A20018\n\t.word 0x97A30010\n\t.word 0x97A40012\n\t.word 0x97A50014\n\t.word 0x00431021\n\t.word 0xA7A20018\n\t.word 0x97A2001A\n\t.word 0x97A3001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA7A2001A\n\t.word 0x080692A1\n\t.word 0xA7A3001C\n\t.L801A4934:\n\t.word 0x8EA20018\n\t.word 0x00000000\n\t.word 0x84430006\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8EAF0018\n\t.word 0x00000000\n\t.word 0xC9E00000\n\t.word 0xC9E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20010\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xABA2001B\n\t.word 0xBBA20018\n\t.word 0xABA3001F\n\t.word 0xBBA3001C\n\t.word 0x86A30016\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20020\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24170800\n\t.L801A4A84:\n\t.word 0x0C02CDA6\n\t.word 0x24040080\n\t.word 0x0040A021\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA820003\n\t.word 0xBA820000\n\t.word 0xAA830007\n\t.word 0xBA830004\n\t.word 0x26930010\n\t.word 0x26A60024\n\t.word 0x24120001\n\t.word 0x3C0A9249\n\t.word 0x354A2493\n\t.word 0x240B1000\n\t.word 0x27A90010\n\t.word 0x27A80018\n\t.word 0x96A20020\n\t.word 0x27A70040\n\t.word 0xA682000E\n\t.word 0x8BA20023\n\t.word 0x9BA20020\n\t.word 0x8BA30027\n\t.word 0x9BA30024\n\t.word 0xAA820073\n\t.word 0xBA820070\n\t.word 0xAA830077\n\t.word 0xBA830074\n\t.word 0x96A2003C\n\t.word 0x27A40020\n\t.word 0xA682007E\n\t.L801A4B08:\n\t.word 0x00121300\n\t.word 0x004A0018\n\t.word 0x00007810\n\t.word 0x01E21821\n\t.word 0x00031883\n\t.word 0x000217C3\n\t.word 0x00621823\n\t.word 0x01631023\n\t.word 0x48824000\n\t.word 0x952C0000\n\t.word 0x952D0002\n\t.word 0x952E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48834000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0002\n\t.word 0xA4EE0004\n\t.word 0x48824000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48834000\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0002\n\t.word 0xA66E0004\n\t.word 0x94C20000\n\t.word 0x24C60004\n\t.word 0x26520001\n\t.word 0xA662000E\n\t.word 0x2A420007\n\t.word 0x1440FFBE\n\t.word 0x26730010\n\t.word 0x26930010\n\t.word 0x24120001\n\t.word 0x26910014\n\t.L801A4C20:\n\t.word 0x3C16801B\n\t.word 0x8EC3C5A4\n\t.word 0x00121040\n\t.word 0x00431021\n\t.word 0x84427C6C\n\t.word 0x00000000\n\t.word 0x00570018\n\t.word 0x00007812\n\t.word 0x0C0691B1\n\t.word 0x000F8303\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x96620000\n\t.word 0x00007812\n\t.word 0x000F1C83\n\t.word 0x00431021\n\t.word 0x0C0691B1\n\t.word 0xA6620000\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x9622FFFE\n\t.word 0x00007812\n\t.word 0x000F1C83\n\t.word 0x00431021\n\t.word 0x0C0691B1\n\t.word 0xA622FFFE\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x26520001\n\t.word 0x26730010\n\t.word 0x96220000\n\t.word 0x00007812\n\t.word 0x000F1C83\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x2A420007\n\t.word 0x1440FFDB\n\t.word 0x26310010\n\t.word 0x0C069035\n\t.word 0x02802021\n\t.word 0x0C02CDAE\n\t.word 0x24040080\n\t.word 0x92A2000C\n\t.word 0x00000000\n\t.word 0x2C42000A\n\t.word 0x1440001B\n\t.word 0x26A60020\n\t.word 0x00009021\n\t.word 0x02403821\n\t.word 0x24081400\n\t.word 0x8EC5C5A4\n\t.L801A4CEC:\n\t.word 0x00000000\n\t.word 0x84A27C6C\n\t.word 0x92A4000F\n\t.word 0x94C30000\n\t.word 0x01021023\n\t.word 0x00821007\n\t.word 0x00621823\n\t.word 0xA4C30000\n\t.word 0x00031C00\n\t.word 0x04610003\n\t.word 0x00000000\n\t.word 0x08069349\n\t.word 0xA4C00000\n\t.L801A4D20:\n\t.word 0x24E70001\n\t.L801A4D24:\n\t.word 0x24A50002\n\t.word 0x26520001\n\t.word 0x2A420008\n\t.word 0x1440FFEE\n\t.word 0x24C60004\n\t.word 0x28E20002\n\t.word 0x14400005\n\t.word 0x24020002\n\t.L801A4D44:\n\t.word 0x92A3000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA2A3000C\n\t.L801A4D54:\n\t.word 0x8FBF0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x694 */

__asm__(".globl func_801A4D84\nfunc_801A4D84:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0x3C04801B\n\t.word 0x3C05801A\n\t.word 0x2484C558\n\t.word 0xAFBF0020\n\t.word 0x0C02CAA1\n\t.word 0x24A546F0\n\t.word 0x00403021\n\t.word 0x10C0001C\n\t.word 0x24020001\n\t.word 0xA0C0000C\n\t.word 0x8FA20038\n\t.word 0x00000000\n\t.word 0xA0C2000E\n\t.word 0x8FA2003C\n\t.word 0xA0D0000D\n\t.word 0xA0C2000F\n\t.word 0x8A220003\n\t.word 0x9A220000\n\t.word 0x8A230007\n\t.word 0x9A230004\n\t.word 0xA8C20013\n\t.word 0xB8C20010\n\t.word 0xA8C30017\n\t.word 0xB8C30014\n\t.word 0x24C30020\n\t.word 0x00002021\n\t.word 0x24050080\n\t.word 0xACD20018\n\t.word 0xACD3001C\n\t.L801A4E1C:\n\t.word 0x24840001\n\t.word 0xA4650000\n\t.word 0xA4600002\n\t.word 0x28820008\n\t.word 0x1440FFFB\n\t.word 0x24630004\n\t.word 0x24020001\n\t.L801A4E38:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801A4E58\nfunc_801A4E58:\n\t.word 0x3C02801B\n\t.word 0x84860006\n\t.word 0x8C42C514\n\t.word 0x00061840\n\t.word 0x8C420064\n\t.word 0x00661821\n\t.word 0x8C420000\n\t.word 0x00031900\n\t.word 0x00431021\n\t.word 0x24420020\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8B90000\n\t.word 0xE8BA0004\n\t.word 0xE8BB0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A4EE8\nfunc_801A4EE8:\n\t.word 0x27BDFF68\n\t.word 0xAFB5008C\n\t.word 0x0080A821\n\t.word 0x3C02801B\n\t.word 0x8C44C514\n\t.word 0xAFBF0090\n\t.word 0xAFB40088\n\t.word 0xAFB30084\n\t.word 0xAFB20080\n\t.word 0xAFB1007C\n\t.word 0xAFB00078\n\t.word 0x94820000\n\t.word 0x24030080\n\t.word 0xA483000C\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x86B2000C\n\t.word 0x00000000\n\t.word 0x2E420020\n\t.word 0x1040006B\n\t.word 0x00000000\n\t.word 0x86A30010\n\t.word 0x86A20024\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x24021388\n\t.word 0x00431023\n\t.word 0x00520018\n\t.word 0x96A20024\n\t.word 0x00121880\n\t.word 0xA483000C\n\t.word 0x00004012\n\t.word 0x00081942\n\t.word 0x00431023\n\t.word 0xA4820020\n\t.word 0x2642FFF1\n\t.word 0x2C420010\n\t.word 0x1040002F\n\t.word 0x2402000F\n\t.word 0x1642000C\n\t.word 0x24110002\n\t.word 0x3C14801B\n\t.word 0x2413FFFF\n\t.word 0x241009EC\n\t.L801A4F98:\n\t.word 0x26849424\n\t.word 0x02B02821\n\t.word 0x0C06897F\n\t.word 0x24060148\n\t.word 0x2631FFFF\n\t.word 0x1633FFFA\n\t.word 0x2610FEB8\n\t.word 0x24110002\n\t.L801A4FB8:\n\t.word 0x241309EC\n\t.word 0x3C02801B\n\t.word 0x2442172C\n\t.word 0x24500010\n\t.word 0x3C02801B\n\t.word 0x8C42C5A4\n\t.word 0x2403FF80\n\t.word 0xAFA30048\n\t.word 0x24427A6C\n\t.word 0xAFA2004C\n\t.L801A4FE0:\n\t.word 0x02002021\n\t.word 0x0C069396\n\t.word 0x27A5003C\n\t.word 0x27A50028\n\t.word 0x3C02801B\n\t.word 0x8C42C514\n\t.word 0x2610FFF8\n\t.word 0x8444000C\n\t.word 0x0C0687B6\n\t.word 0x2631FFFF\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50028\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x02B32021\n\t.word 0x3C05801A\n\t.word 0x24A52274\n\t.word 0x0C068A8F\n\t.word 0x27A60028\n\t.word 0x2402FFFF\n\t.word 0x1622FFEA\n\t.word 0x2673FEB8\n\t.L801A503C:\n\t.word 0x32420003\n\t.word 0x14400028\n\t.word 0x00129082\n\t.word 0x32420007\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x3C05801B\n\t.word 0x24A51744\n\t.word 0x02052821\n\t.word 0x3C11801B\n\t.word 0x2631172C\n\t.word 0x02203021\n\t.word 0x2414000C\n\t.word 0x3C12801B\n\t.word 0x8E42C514\n\t.word 0x24130007\n\t.word 0xAFB40010\n\t.word 0xAFB30014\n\t.word 0x8C440064\n\t.word 0x0C069361\n\t.word 0x00003821\n\t.word 0x3C05801B\n\t.word 0x24A51804\n\t.word 0x02052821\n\t.word 0x8E42C514\n\t.word 0x26260008\n\t.word 0xAFB40010\n\t.word 0xAFB30014\n\t.word 0x8C440064\n\t.word 0x0C069361\n\t.word 0x00003821\n\t.word 0x3C05801B\n\t.word 0x24A518C4\n\t.word 0x02052821\n\t.word 0x8E42C514\n\t.word 0x26260010\n\t.word 0xAFB40010\n\t.word 0xAFB30014\n\t.word 0x8C440064\n\t.word 0x0C069361\n\t.word 0x00003821\n\t.L801A50E4:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FFEC\n\t.word 0x2E420028\n\t.word 0x10400043\n\t.word 0x2E420004\n\t.word 0x14400021\n\t.word 0x32420007\n\t.word 0x24020004\n\t.word 0x16420007\n\t.word 0x3C04801B\n\t.word 0x3C04801A\n\t.word 0x248459FC\n\t.word 0x26A50028\n\t.word 0x0C06897F\n\t.word 0x24060734\n\t.word 0x3C04801B\n\t.L801A5128:\n\t.word 0x24841984\n\t.word 0x0C069396\n\t.word 0x27A5003C\n\t.word 0x00002021\n\t.word 0x0C0687D5\n\t.word 0x27A50028\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50028\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x26A40028\n\t.word 0x3C05801A\n\t.word 0x24A52274\n\t.word 0x27A60028\n\t.word 0x3C02801B\n\t.word 0x8C42C5A4\n\t.word 0x2403FF80\n\t.word 0xAFA30048\n\t.word 0x24427A6C\n\t.word 0x0C068A8F\n\t.word 0xAFA2004C\n\t.word 0x32420007\n\t.L801A5184:\n\t.word 0x1440001F\n\t.word 0x3C11801B\n\t.word 0x2631172C\n\t.word 0x02202821\n\t.word 0x3C10801B\n\t.word 0x26101984\n\t.word 0x02003021\n\t.word 0x2414000E\n\t.word 0x3C12801B\n\t.word 0x8E42C514\n\t.word 0x24130007\n\t.word 0xAFB40010\n\t.word 0xAFB30014\n\t.word 0x8C440064\n\t.word 0x0C069361\n\t.word 0x24070001\n\t.word 0x26250008\n\t.word 0x8E42C514\n\t.word 0x02003021\n\t.word 0xAFB40010\n\t.word 0xAFB30014\n\t.word 0x8C440064\n\t.word 0x0C069361\n\t.word 0x24070001\n\t.word 0x26250010\n\t.word 0x8E42C514\n\t.word 0x02003021\n\t.word 0xAFB40010\n\t.word 0xAFB30014\n\t.word 0x8C440064\n\t.word 0x0C069361\n\t.word 0x24070001\n\t.L801A5204:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2452FFD8\n\t.word 0x2E42000F\n\t.word 0x10400051\n\t.word 0x00000000\n\t.word 0x86A2000E\n\t.word 0x00000000\n\t.word 0x0242001B\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0x00031880\n\t.word 0x00751821\n\t.word 0x8C700014\n\t.word 0x16400007\n\t.word 0x3C04801B\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060002\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.word 0x3C04801B\n\t.L801A525C:\n\t.word 0x24841984\n\t.word 0x0C069396\n\t.word 0x27A50068\n\t.word 0x97A20068\n\t.word 0x97A3006C\n\t.word 0x97A40070\n\t.word 0x00008821\n\t.word 0xA7A20050\n\t.word 0x2E420004\n\t.word 0xA7A30052\n\t.word 0x14400006\n\t.word 0xA7A40054\n\t.word 0x86A2000E\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0052102B\n\t.word 0x38510001\n\t.L801A52A0:\n\t.word 0x16200012\n\t.word 0x02002021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8E030064\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02002021\n\t.word 0x00003021\n\t.word 0x27A70058\n\t.word 0x00004012\n\t.word 0x0C02CE58\n\t.word 0x00082BC3\n\t.word 0x080694BD\n\t.word 0x00000000\n\t.L801A52EC:\n\t.word 0x0C031B7B\n\t.word 0x27A50058\n\t.L801A52F4:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA7A20060\n\t.word 0x3042007F\n\t.word 0x00021023\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA7A20062\n\t.word 0x27A40060\n\t.word 0x27A50050\n\t.word 0x27A60058\n\t.word 0x00003821\n\t.word 0x3042003F\n\t.word 0x24420040\n\t.word 0xA7A20064\n\t.word 0x24020200\n\t.word 0xAFA20018\n\t.word 0x24020002\n\t.word 0xAFA00010\n\t.word 0xAFA00014\n\t.word 0xAFB1001C\n\t.word 0x0C068F49\n\t.word 0xAFA20020\n\t.L801A535C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x3C04801B\n\t.word 0x2484C35C\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A537C:\n\t.word 0x86A3000C\n\t.word 0x24020030\n\t.word 0x14620008\n\t.word 0x24020032\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.word 0x080694FD\n\t.word 0x00000000\n\t.L801A53A8:\n\t.word 0x14620008\n\t.word 0x2402003A\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x0C031B4F\n\t.word 0x24070040\n\t.word 0x080694FD\n\t.word 0x00000000\n\t.L801A53CC:\n\t.word 0x14620009\n\t.word 0x3C02801B\n\t.word 0x8C42C510\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A53F4:\n\t.word 0x86A2000C\n\t.word 0x24030055\n\t.word 0x00629023\n\t.word 0x2E420010\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x86A30010\n\t.word 0x86A20024\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x24021388\n\t.word 0x00431023\n\t.word 0x00520018\n\t.word 0x3C02801B\n\t.word 0x8C44C514\n\t.word 0x96A20024\n\t.word 0x001218C0\n\t.word 0xA483000C\n\t.word 0x00004012\n\t.word 0x00081902\n\t.word 0x00431023\n\t.word 0xA4820020\n\t.L801A544C:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420055\n\t.word 0x1440000B\n\t.word 0x00001021\n\t.word 0x3C02801B\n\t.word 0x8C43C514\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0xA460000C\n\t.word 0x3042EFFF\n\t.word 0xA4620000\n\t.word 0x96A40024\n\t.word 0x24020002\n\t.word 0xA4640020\n\t.L801A5498:\n\t.word 0x8FBF0090\n\t.word 0x8FB5008C\n\t.word 0x8FB40088\n\t.word 0x8FB30084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x27BD0098\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5D8 */

__asm__(".globl func_801A54C0\nfunc_801A54C0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C42C5A4\n\t.word 0x3C03801B\n\t.word 0xAE600010\n\t.word 0x08069549\n\t.word 0x24427C7C\n\t.L801A5504:\n\t.word 0x3C040001\n\t.word 0x34847C7C\n\t.word 0x24020001\n\t.word 0xAE620010\n\t.word 0x3C02801B\n\t.word 0x8C42C5A4\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.L801A5524:\n\t.word 0xAC62C59C\n\t.word 0x8663000C\n\t.word 0x24020001\n\t.word 0x14620086\n\t.word 0x00000000\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x14400086\n\t.word 0x3C10801B\n\t.word 0x2610C568\n\t.word 0x02002021\n\t.word 0x24060B34\n\t.word 0x24070001\n\t.word 0x00008821\n\t.word 0x3C149249\n\t.word 0x36942493\n\t.word 0x3C02801B\n\t.word 0xA263000F\n\t.word 0x8C45C5A4\n\t.word 0x00409021\n\t.word 0x0C02CA80\n\t.word 0x24A53334\n\t.word 0x3C04801B\n\t.word 0x2484C558\n\t.word 0x24060040\n\t.word 0x8E45C5A4\n\t.word 0x00C03821\n\t.word 0x0C02CA80\n\t.word 0x24A52334\n\t.word 0x3C04801B\n\t.word 0x2484C548\n\t.word 0x24060038\n\t.word 0x8E45C5A4\n\t.word 0x24070030\n\t.word 0x0C02CA80\n\t.word 0x24A518B4\n\t.word 0x3C04801B\n\t.word 0x2484C528\n\t.word 0x2406013C\n\t.word 0x8E45C5A4\n\t.word 0x24070003\n\t.word 0x0C02CA80\n\t.word 0x24A50140\n\t.word 0x3C04801B\n\t.word 0x2484C538\n\t.word 0x2406013C\n\t.word 0x8E45C5A4\n\t.word 0x24070010\n\t.word 0x0C02CA80\n\t.word 0x24A504F4\n\t.word 0x3C04801B\n\t.word 0x2484C518\n\t.word 0x24060014\n\t.word 0x8E45C5A4\n\t.word 0x0C02CA80\n\t.word 0x24070010\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54EE8\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x02202821\n\t.word 0x0C0687AD\n\t.word 0x240602CA\n\t.word 0x001112C0\n\t.L801A562C:\n\t.word 0x00540018\n\t.word 0x00005010\n\t.word 0x01422021\n\t.word 0x00042083\n\t.word 0x000217C3\n\t.word 0x0C00FB59\n\t.word 0x00822023\n\t.word 0x00111840\n\t.word 0x8E44C5A4\n\t.word 0x26310001\n\t.word 0x00641821\n\t.word 0xA4627C6C\n\t.word 0x2A220008\n\t.word 0x1440FFF2\n\t.word 0x001112C0\n\t.word 0x0C068C42\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C43C510\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x8602000E\n\t.word 0x00002821\n\t.word 0x1840001C\n\t.word 0xA6000010\n\t.word 0x00604021\n\t.word 0x3C02800F\n\t.word 0x2449F2D0\n\t.word 0x00A03821\n\t.word 0x02003021\n\t.L801A56B4:\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x24A50001\n\t.word 0x00E21021\n\t.word 0x90430000\n\t.word 0x24E70018\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00491021\n\t.word 0xACC20014\n\t.word 0x24C60004\n\t.word 0x96030010\n\t.word 0x94440020\n\t.word 0x8602000E\n\t.word 0x00641821\n\t.word 0x00A2102A\n\t.word 0x1440FFEB\n\t.word 0xA6030010\n\t.L801A570C:\n\t.word 0x86030010\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x3C02801B\n\t.word 0x8C42C514\n\t.word 0xA6030010\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0xAA040027\n\t.word 0xBA040024\n\t.L801A574C:\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x10400026\n\t.word 0x00000000\n\t.L801A575C:\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484C548\n\t.word 0x3C10801B\n\t.word 0x8E05C514\n\t.word 0x00000000\n\t.word 0x24A40060\n\t.word 0x0C02F46D\n\t.word 0x24A50040\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484C568\n\t.word 0x3C04801B\n\t.word 0x2484C558\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x8E04C514\n\t.word 0x00408021\n\t.word 0x0C02F108\n\t.word 0x24840060\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484C528\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484C538\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484C518\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x16200003\n\t.word 0x00000000\n\t.word 0x12000005\n\t.word 0x24020002\n\t.L801A57F0:\n\t.word 0x9663000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA663000C\n\t.L801A5800:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

__asm__(".globl func_801A5824\nfunc_801A5824:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x2610198C\n\t.word 0xAFBF0018\n\t.word 0x0C02EC21\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x0C011F3D\n\t.word 0xAC50C5A4\n\t.word 0x3C10801B\n\t.word 0x2610C578\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A5C588\n\t.word 0x24060014\n\t.word 0x3C03801B\n\t.word 0xAC62C5A0\n\t.word 0x3C02801B\n\t.word 0xAC51C510\n\t.word 0x92230000\n\t.word 0x3C07801B\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0xACE2C514\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A554C0\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060002\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x2484C1EC\n\t.word 0x02001021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */
