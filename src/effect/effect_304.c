/**
 * @file effect_304.c
 * @brief Boomerang Sword
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


void *func_801A42C8();                                  /* extern */

void func_801A0000(void) {
    func_801A42C8();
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

__asm__(".globl func_801A2274\nfunc_801A2274:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000F1\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000E8\n\t.word 0x00000000\n\t.L801A22CC:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080688D5\n\t.word 0x00000000\n\t.L801A2318:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080688D8\n\t.word 0x00A20018\n\t.L801A233C:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A234C:\n\t.word 0x080688DC\n\t.word 0x2484000C\n\t.L801A2354:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2360:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2370:\n\t.word 0x080688E7\n\t.word 0xAE240004\n\t.L801A2378:\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C06885C\n\t.word 0x00000000\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A239C:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C068838\n\t.word 0x27A50018\n\t.word 0x080688F2\n\t.word 0x00000000\n\t.L801A23C0:\n\t.word 0x0C068814\n\t.word 0x27A50018\n\t.L801A23C8:\n\t.word 0x96030008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9604000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9605000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400022\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x87A30038\n\t.word 0x8FA2002C\n\t.word 0x87A4003A\n\t.word 0x87A5003C\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x08068945\n\t.word 0xAFA30034\n\t.L801A2484:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xA7A20038\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xA7A2003A\n\t.word 0x96420004\n\t.word 0x250802C8\n\t.word 0x00A21021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A2514:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA2002C\n\t.word 0x8C830014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8C850018\n\t.word 0x8FA30034\n\t.word 0x8C84001C\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E020018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A2570:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x0806897C\n\t.word 0x00000000\n\t.L801A25C8:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A25F0:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A2634:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8E0708BC\n\t.word 0x8C45A5E8\n\t.word 0x8E420008\n\t.word 0x24A50044\n\t.word 0x0C068722\n\t.word 0xAC820018\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0208BC\n\t.L801A2668:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x410 */

__asm__(".globl func_801A2684\nfunc_801A2684:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0687AD\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A26D4:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x080689C7\n\t.word 0x24630024\n\t.L801A26FC:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x080689C7\n\t.word 0x24630018\n\t.L801A2710:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A271C:\n\t.word 0x30820020\n\t.L801A2720:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x080689D3\n\t.word 0x24630024\n\t.L801A2730:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x080689D3\n\t.word 0x24630018\n\t.L801A2740:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A274C:\n\t.word 0x308201C0\n\t.L801A2750:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A2764:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x080689E4\n\t.word 0x24630024\n\t.L801A2774:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x080689E4\n\t.word 0x24630018\n\t.L801A2784:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A2790:\n\t.word 0x30820800\n\t.L801A2794:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x080689F0\n\t.word 0x24630018\n\t.L801A27A4:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x080689F0\n\t.word 0x24630010\n\t.L801A27B4:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A27C0:\n\t.word 0x30821000\n\t.L801A27C4:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A27D0:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A27DC:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A27EC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A2804(s32 key, s32 *table, s16 *out) {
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

void func_801A286C(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A28D4\nfunc_801A28D4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068A5B\n\t.word 0xACA20008\n\t.L801A2960:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A296C:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068A6E\n\t.word 0xAE020008\n\t.L801A29AC:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A29B8:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068A1B\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068A8D\n\t.word 0xA6620004\n\t.L801A2A24:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A2A34:\n\t.word 0x32420002\n\t.L801A2A38:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068A1B\n\t.word 0x02A52821\n\t.word 0x08068A9B\n\t.word 0x2610000C\n\t.L801A2A5C:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A2A6C:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068A1B\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A2A90:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A2AC4\nfunc_801A2AC4:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068C13\n\t.word 0x00001021\n\t.L801A2B38:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A2B54:\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068A35\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068A35\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068A35\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068B1C\n\t.word 0xA4A20004\n\t.L801A2C64:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A2C70:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068B29\n\t.word 0x00001821\n\t.L801A2C90:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2CA4:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068B36\n\t.word 0x00001821\n\t.L801A2CC8:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2CD8:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068B43\n\t.word 0x00001821\n\t.L801A2CFC:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2D0C:\n\t.word 0x08068B47\n\t.word 0xA4830004\n\t.L801A2D14:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A2D1C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A01\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068B6F\n\t.word 0xA3A2003A\n\t.L801A2DAC:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A2DBC:\n\t.word 0x32220400\n\t.L801A2DC0:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A01\n\t.word 0x02452821\n\t.word 0x08068B80\n\t.word 0x32220800\n\t.L801A2DF0:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A2E00:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A01\n\t.word 0x02452821\n\t.L801A2E28:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068B9C\n\t.word 0xAE000000\n\t.L801A2E5C:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A2E70:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068BA6\n\t.word 0x02431821\n\t.L801A2E90:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A2E98:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068BBF\n\t.word 0x26100004\n\t.L801A2EF0:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A2EFC:\n\t.word 0x32222000\n\t.L801A2F00:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068BD1\n\t.word 0xAE000004\n\t.L801A2F30:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A2F44:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068BDB\n\t.word 0x02432821\n\t.L801A2F64:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A2F6C:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068C04\n\t.word 0x26100004\n\t.L801A2FEC:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A3010:\n\t.word 0x02602021\n\t.L801A3014:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A3038:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A304C:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A3080\nfunc_801A3080:\n\t.word 0x3C0396F9\n\t.word 0x34636F97\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x3C03801D\n\t.word 0x8C620898\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C420004\n\t.word 0x00008021\n\t.word 0x90420010\n\t.word 0x00002812\n\t.word 0x10400019\n\t.word 0x00059883\n\t.word 0x00609021\n\t.word 0x02008821\n\t.L801A30D8:\n\t.word 0x8E420898\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02222021\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14530003\n\t.word 0x00000000\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A310C:\n\t.word 0x8E420898\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFEB\n\t.word 0x26310018\n\t.L801A3130:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A3150\nfunc_801A3150:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x2624000C\n\t.word 0x24050800\n\t.word 0x2406FE00\n\t.word 0xAFBF0018\n\t.word 0x0C0325B9\n\t.word 0xAFB00010\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x24424398\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230012\n\t.word 0x8C45A5E8\n\t.word 0x8E0708BC\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE0208BC\n\t.word 0x96220012\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220012\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x1040001A\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x96250014\n\t.word 0x9624000E\n\t.word 0x96260016\n\t.word 0x00651821\n\t.word 0xA623000C\n\t.word 0x96230010\n\t.word 0x96250018\n\t.word 0x00862021\n\t.word 0xA624000E\n\t.word 0x96240014\n\t.word 0x9626001C\n\t.word 0x00651821\n\t.word 0xA6230010\n\t.word 0x96230016\n\t.word 0x9625001E\n\t.word 0x00862021\n\t.word 0xA6240014\n\t.word 0x96240018\n\t.word 0x96260020\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230016\n\t.word 0x08068C93\n\t.word 0xA6240018\n\t.L801A3248:\n\t.word 0x24020002\n\t.L801A324C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x114 */

__asm__(".globl func_801A3264\nfunc_801A3264:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0x88820013\n\t.word 0x98820010\n\t.word 0x88830017\n\t.word 0x98830014\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x3C02801D\n\t.word 0x2403FF80\n\t.word 0x3C05801A\n\t.word 0x24840018\n\t.word 0x24A52274\n\t.word 0x8C4208C0\n\t.word 0x27A60010\n\t.word 0xAFA30018\n\t.word 0x24421558\n\t.word 0x0C068AB1\n\t.word 0xAFA2001C\n\t.word 0x2C420001\n\t.word 0x8FBF0020\n\t.word 0x00021040\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x68 */

__asm__(".globl func_801A32CC\nfunc_801A32CC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0x24040058\n\t.word 0xAFBF0038\n\t.word 0x0C02CDA6\n\t.word 0xAFB00030\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26250010\n\t.word 0x27A60010\n\t.word 0x0C00FF09\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x00021280\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A3328:\n\t.word 0x0C00FB59\n\t.word 0x000220C3\n\t.word 0x00401821\n\t.word 0xAE03000C\n\t.word 0x8624000E\n\t.word 0x00000000\n\t.word 0x28821000\n\t.word 0x10400007\n\t.word 0x24021000\n\t.word 0x00431823\n\t.word 0x00830018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431023\n\t.word 0xAE02000C\n\t.L801A3364:\n\t.word 0x8E02000C\n\t.word 0x24031000\n\t.word 0xA2000009\n\t.word 0x00621823\n\t.word 0x00031903\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0xA2000008\n\t.word 0x240300FF\n\t.L801A3388:\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x240200C0\n\t.word 0xAC82001C\n\t.word 0x3C02801A\n\t.word 0x24424D00\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0xA083000A\n\t.word 0x8C83000C\n\t.word 0x8C45A5E8\n\t.word 0x8E0708BC\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0208BC\n\t.word 0x9624000C\n\t.word 0x3C030007\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801A3404\nfunc_801A3404:\n\t.word 0x27BDFEC8\n\t.word 0xAFB40120\n\t.word 0x0080A021\n\t.word 0xAFBF0134\n\t.word 0xAFBE0130\n\t.word 0xAFB7012C\n\t.word 0xAFB60128\n\t.word 0xAFB50124\n\t.word 0xAFB3011C\n\t.word 0xAFB20118\n\t.word 0xAFB10114\n\t.word 0xAFB00110\n\t.word 0x8683000C\n\t.word 0x24020004\n\t.word 0x14620012\n\t.word 0x2475FFFB\n\t.word 0x3C02801D\n\t.word 0x8C44089C\n\t.word 0x24050017\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x26870094\n\t.word 0x8A820097\n\t.word 0x9A820094\n\t.word 0x8A83009B\n\t.word 0x9A830098\n\t.word 0xAA82009F\n\t.word 0xBA82009C\n\t.word 0xAA8300A3\n\t.word 0xBA8300A0\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x2475FFFB\n\t.L801A3488:\n\t.word 0x2EA20014\n\t.word 0x1040005D\n\t.word 0x00000000\n\t.word 0x16A00054\n\t.word 0x00151B00\n\t.word 0x24050017\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C44089C\n\t.word 0x0C02CE58\n\t.word 0x2687008C\n\t.word 0x8A82008F\n\t.word 0x9A82008C\n\t.word 0x8A830093\n\t.word 0x9A830090\n\t.word 0xAA820047\n\t.word 0xBA820044\n\t.word 0xAA83004B\n\t.word 0xBA830048\n\t.word 0x8A82008F\n\t.word 0x9A82008C\n\t.word 0x8A830093\n\t.word 0x9A830090\n\t.word 0xAA82004F\n\t.word 0xBA82004C\n\t.word 0xAA830053\n\t.word 0xBA830050\n\t.word 0x26860054\n\t.word 0x96820016\n\t.word 0x96830014\n\t.word 0x2442FC18\n\t.word 0xA6830054\n\t.word 0xA4C20002\n\t.word 0x96820018\n\t.word 0x00004021\n\t.word 0xA4C20004\n\t.word 0x8682000E\n\t.word 0x00000000\n\t.word 0x02A2102A\n\t.word 0x10400010\n\t.word 0x2686005C\n\t.word 0x02803821\n\t.L801A3530:\n\t.word 0x88E2002F\n\t.word 0x98E2002C\n\t.word 0x88E30033\n\t.word 0x98E30030\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x24C60008\n\t.word 0x8682000E\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFF3\n\t.word 0x24E70008\n\t.L801A3568:\n\t.word 0x96820012\n\t.word 0x00000000\n\t.word 0xA4C20000\n\t.word 0x96820016\n\t.word 0x00000000\n\t.word 0xA4C20002\n\t.word 0x96820018\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x96820012\n\t.word 0x24C60008\n\t.word 0x2442FC18\n\t.word 0xA4C20000\n\t.word 0x96820016\n\t.word 0x00000000\n\t.word 0x2442F448\n\t.word 0xA4C20002\n\t.word 0x96820018\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x96820012\n\t.word 0x24C60008\n\t.word 0x2442FC18\n\t.word 0xA4C20000\n\t.word 0x96820016\n\t.word 0x00000000\n\t.word 0x2442F448\n\t.word 0xA4C20002\n\t.word 0x96820018\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x00151B00\n\t.L801A35E8:\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x9682001C\n\t.word 0x0000F021\n\t.word 0x08068DA2\n\t.word 0x24420033\n\t.L801A3604:\n\t.word 0x2475FFE7\n\t.word 0x2EA2000F\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x8682000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x02A20018\n\t.word 0x00004812\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00091B00\n\t.word 0x00620019\n\t.word 0x24020400\n\t.word 0xA682001C\n\t.word 0x00004810\n\t.word 0x000910C2\n\t.word 0x24420088\n\t.word 0x00021B03\n\t.word 0x247E0001\n\t.word 0x08068DA6\n\t.word 0x30560FFF\n\t.L801A365C:\n\t.word 0x2475FFD8\n\t.word 0x2EA20014\n\t.word 0x1040000C\n\t.word 0x00151B00\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x8683000E\n\t.word 0x9682001C\n\t.word 0x247E0002\n\t.word 0x2442FFCD\n\t.L801A3688:\n\t.word 0xA682001C\n\t.word 0x00004810\n\t.word 0x00091102\n\t.word 0x24560066\n\t.L801A3698:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2455FFFB\n\t.word 0x2EA2003C\n\t.word 0x104001F1\n\t.word 0x001E80C0\n\t.word 0x2602004C\n\t.word 0x02828821\n\t.word 0x26320008\n\t.word 0x862C0000\n\t.word 0x864D0000\n\t.word 0x862E0002\n\t.word 0x864F0002\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x862C0004\n\t.word 0x864D0004\n\t.word 0x01CF7022\n\t.word 0x488E5000\n\t.word 0x018D6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4817C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x02ECB820\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x02ECB820\n\t.word 0x0C00FD29\n\t.word 0x02E02021\n\t.word 0x26100044\n\t.word 0x02908821\n\t.word 0x96230008\n\t.word 0x96240000\n\t.word 0x26320008\n\t.word 0x00641823\n\t.word 0xA7A300D8\n\t.word 0x96430002\n\t.word 0x96240002\n\t.word 0x0040B821\n\t.word 0x00641823\n\t.word 0xA7A300DA\n\t.word 0x96430004\n\t.word 0x96240004\n\t.word 0x27B000D8\n\t.word 0x00641823\n\t.word 0xA7A300DC\n\t.word 0x960C0000\n\t.word 0x960D0002\n\t.word 0x960E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4813C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x026C9820\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x026C9820\n\t.word 0x0C00FD29\n\t.word 0x02602021\n\t.word 0x00409821\n\t.word 0x1A60002A\n\t.word 0x02402021\n\t.word 0x87A200D8\n\t.word 0x00000000\n\t.word 0x00570018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0053001A\n\t.word 0x00001812\n\t.word 0x87A200DA\n\t.word 0x00000000\n\t.word 0x00570018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0053001A\n\t.word 0x00003812\n\t.word 0x87A200DC\n\t.word 0x00000000\n\t.word 0x00570018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0053001A\n\t.word 0x00004012\n\t.word 0x02002821\n\t.word 0x96220008\n\t.word 0x24061000\n\t.word 0x00431021\n\t.word 0xA7A200D8\n\t.word 0x94820002\n\t.word 0x00D63023\n\t.word 0x00471021\n\t.word 0xA7A200DA\n\t.word 0x94820004\n\t.word 0x02C03821\n\t.word 0x00481021\n\t.word 0xA7A200DC\n\t.word 0x0C00FE21\n\t.word 0xAFA50010\n\t.word 0x08068E1F\n\t.word 0x001E10C0\n\t.L801A3858:\n\t.word 0x8A22000B\n\t.word 0x9A220008\n\t.word 0x8A23000F\n\t.word 0x9A23000C\n\t.word 0xABA200DB\n\t.word 0xBBA200D8\n\t.word 0xABA300DF\n\t.word 0xBBA300DC\n\t.word 0x001E10C0\n\t.L801A387C:\n\t.word 0x24420054\n\t.word 0x02828821\n\t.word 0x96220000\n\t.word 0x96230008\n\t.word 0x26320008\n\t.word 0x00431023\n\t.word 0xA7A200E0\n\t.word 0x96220002\n\t.word 0x96430002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA7A200E2\n\t.word 0x96220004\n\t.word 0x96430004\n\t.word 0x27B000E0\n\t.word 0x00431023\n\t.word 0xA7A200E4\n\t.word 0x960C0000\n\t.word 0x960D0002\n\t.word 0x960E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4813C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x026C9820\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x026C9820\n\t.word 0x0C00FD29\n\t.word 0x02602021\n\t.word 0x00409821\n\t.word 0x1A60002A\n\t.word 0x02202021\n\t.word 0x87A200E0\n\t.word 0x00000000\n\t.word 0x00570018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0053001A\n\t.word 0x00001812\n\t.word 0x87A200E2\n\t.word 0x00000000\n\t.word 0x00570018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0053001A\n\t.word 0x00003812\n\t.word 0x87A200E4\n\t.word 0x00000000\n\t.word 0x00570018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0053001A\n\t.word 0x00004012\n\t.word 0x94820000\n\t.word 0x02002821\n\t.word 0x00431021\n\t.word 0xA7A200E0\n\t.word 0x94820002\n\t.word 0x02C03021\n\t.word 0x00471021\n\t.word 0x24071000\n\t.word 0xA7A200E2\n\t.word 0x94820004\n\t.word 0x00F63823\n\t.word 0x00481021\n\t.word 0xA7A200E4\n\t.word 0x0C00FE21\n\t.word 0xAFA50010\n\t.word 0x08068E77\n\t.word 0x27A400D8\n\t.L801A39B8:\n\t.word 0x8A220003\n\t.word 0x9A220000\n\t.word 0x8A230007\n\t.word 0x9A230004\n\t.word 0xABA200E3\n\t.word 0xBBA200E0\n\t.word 0xABA300E7\n\t.word 0xBBA300E4\n\t.word 0x27A400D8\n\t.L801A39DC:\n\t.word 0x27A500E0\n\t.word 0x24061000\n\t.word 0x00D63023\n\t.word 0x02C03821\n\t.word 0x27A20018\n\t.word 0x0C00FE21\n\t.word 0xAFA20010\n\t.word 0x86830094\n\t.word 0x87A20018\n\t.word 0x00000000\n\t.word 0x1462000B\n\t.word 0x00000000\n\t.word 0x86830096\n\t.word 0x87A2001A\n\t.word 0x00000000\n\t.word 0x14620006\n\t.word 0x00000000\n\t.word 0x86830098\n\t.word 0x87A2001C\n\t.word 0x00000000\n\t.word 0x10620009\n\t.word 0x00000000\n\t.L801A3A34:\n\t.word 0x8A820097\n\t.word 0x9A820094\n\t.word 0x8A83009B\n\t.word 0x9A830098\n\t.word 0xAA82009F\n\t.word 0xBA82009C\n\t.word 0xAA8300A3\n\t.word 0xBA8300A0\n\t.L801A3A54:\n\t.word 0x8BA2001B\n\t.word 0x9BA20018\n\t.word 0x8BA3001F\n\t.word 0x9BA3001C\n\t.word 0xAA820097\n\t.word 0xBA820094\n\t.word 0xAA83009B\n\t.word 0xBA830098\n\t.word 0x3C03801D\n\t.word 0x9682001A\n\t.word 0x8C64089C\n\t.word 0x24420400\n\t.word 0xA682001A\n\t.word 0x8C82007C\n\t.word 0x2403FFFD\n\t.word 0x00431024\n\t.word 0xAC82007C\n\t.word 0x8682009C\n\t.word 0x87A30018\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFA20020\n\t.word 0x87A2001C\n\t.word 0x868300A0\n\t.word 0x27B20030\n\t.word 0xAFA00024\n\t.word 0x00431023\n\t.word 0xAFA20028\n\t.word 0x8684001A\n\t.word 0x0C0687B6\n\t.word 0x02402821\n\t.word 0x27B100B0\n\t.word 0x8684001C\n\t.word 0x0C0687F5\n\t.word 0x02202821\n\t.word 0x27A40020\n\t.word 0x27B00090\n\t.word 0x0C02D47E\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x02402021\n\t.word 0x27A500E8\n\t.word 0x27A60044\n\t.word 0x240200A0\n\t.word 0xA7A000EA\n\t.word 0xA7A000E8\n\t.word 0x0C010121\n\t.word 0xA7A200EC\n\t.word 0x24040058\n\t.word 0x87A30018\n\t.word 0x8FA20044\n\t.word 0x87A5001A\n\t.word 0x87A6001C\n\t.word 0x00431021\n\t.word 0xAFA20044\n\t.word 0x8FA20048\n\t.word 0x8FA3004C\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xAFA20048\n\t.word 0x0C02CDA6\n\t.word 0xAFA3004C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02402821\n\t.word 0x27B00050\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x3C10801D\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x3C038010\n\t.word 0x8E0708BC\n\t.word 0x8C65A5E8\n\t.word 0x244244E4\n\t.word 0xAC80001C\n\t.word 0xAC820000\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0208BC\n\t.word 0x3C04801A\n\t.word 0x24847048\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A532CC\n\t.word 0x00401821\n\t.word 0x10600024\n\t.word 0x00000000\n\t.word 0x8FA20030\n\t.word 0x00000000\n\t.word 0xAC620010\n\t.word 0x8FA20034\n\t.word 0x00000000\n\t.word 0xAC620014\n\t.word 0x8FA20038\n\t.word 0x00000000\n\t.word 0xAC620018\n\t.word 0x8FA2003C\n\t.word 0xA460000C\n\t.word 0xAC62001C\n\t.word 0x97A20040\n\t.word 0x00000000\n\t.word 0xA4620020\n\t.word 0x8FA20044\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x8FA2004C\n\t.word 0x00000000\n\t.word 0xAC62002C\n\t.word 0x2EA20010\n\t.word 0x14400008\n\t.word 0x00151200\n\t.word 0x2EA2002D\n\t.word 0x14400004\n\t.word 0x2402003C\n\t.word 0x00551023\n\t.word 0x08068F1C\n\t.word 0x00021200\n\t.L801A3C6C:\n\t.word 0x24021000\n\t.L801A3C70:\n\t.word 0xA462000E\n\t.L801A3C74:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x2442FFE7\n\t.word 0x2C42000F\n\t.word 0x1040007A\n\t.word 0x00000000\n\t.word 0x86830010\n\t.word 0x8682000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400074\n\t.word 0x00031080\n\t.word 0x00541021\n\t.word 0x8C510020\n\t.word 0x87A20018\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1040006C\n\t.word 0x3C04801A\n\t.word 0x24847038\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53264\n\t.word 0x02202021\n\t.word 0x0C068C20\n\t.word 0x00408021\n\t.word 0x12000009\n\t.word 0x02202021\n\t.word 0xAE11000C\n\t.word 0x0C031B7B\n\t.word 0x26050010\n\t.word 0x3C04801A\n\t.word 0x24844ED8\n\t.word 0x26050018\n\t.word 0x0C0689A1\n\t.word 0x240601CC\n\t.L801A3D08:\n\t.word 0x24150015\n\t.word 0x00009021\n\t.word 0x241600C3\n\t.word 0x27A40020\n\t.word 0x0C02D47E\n\t.word 0x27A500F0\n\t.word 0xA7A0001E\n\t.word 0x3C132AAA\n\t.word 0x3673AAAB\n\t.word 0x3C04801A\n\t.L801A3D30:\n\t.word 0x24847028\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53150\n\t.word 0x00408021\n\t.word 0x12000043\n\t.word 0x00000000\n\t.word 0x8BA2001B\n\t.word 0x9BA20018\n\t.word 0x8BA3001F\n\t.word 0x9BA3001C\n\t.word 0xAA02000F\n\t.word 0xBA02000C\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02402021\n\t.word 0x3042003F\n\t.word 0x0C00FB59\n\t.word 0x24510040\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A3D98:\n\t.word 0x00021303\n\t.word 0xA6020014\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A3DBC:\n\t.word 0x00021303\n\t.word 0x0C011F3D\n\t.word 0xA6020016\n\t.word 0x27A400F0\n\t.word 0x26050014\n\t.word 0x00A03021\n\t.word 0x3042003F\n\t.word 0x24420040\n\t.word 0x0C010135\n\t.word 0xA6020018\n\t.word 0x86030014\n\t.word 0x00000000\n\t.word 0x00031823\n\t.word 0x00730018\n\t.word 0x86040016\n\t.word 0x00004010\n\t.word 0x00042023\n\t.word 0x00000000\n\t.word 0x00930018\n\t.word 0x86050018\n\t.word 0x00003010\n\t.word 0x00052823\n\t.word 0x00000000\n\t.word 0x00B30018\n\t.word 0x02569021\n\t.word 0x00031FC3\n\t.word 0x00081043\n\t.word 0x00431023\n\t.word 0x000427C3\n\t.word 0xA602001C\n\t.word 0x00061043\n\t.word 0x00441023\n\t.word 0x00052FC3\n\t.word 0xA602001E\n\t.word 0x00003810\n\t.word 0x00071043\n\t.word 0x00451023\n\t.word 0xA6020020\n\t.L801A3E54:\n\t.word 0x26B5FFFF\n\t.word 0x16A0FFB5\n\t.word 0x3C04801A\n\t.word 0x96820010\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6820010\n\t.L801A3E70:\n\t.word 0x8683000C\n\t.word 0x24020005\n\t.word 0x14620005\n\t.word 0x3C04801A\n\t.word 0x24846D14\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A3E90:\n\t.word 0x9683000C\n\t.word 0x3C04003A\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.word 0x8FBF0134\n\t.word 0x8FBE0130\n\t.word 0x8FB7012C\n\t.word 0x8FB60128\n\t.word 0x8FB50124\n\t.word 0x8FB40120\n\t.word 0x8FB3011C\n\t.word 0x8FB20118\n\t.word 0x8FB10114\n\t.word 0x8FB00110\n\t.word 0x27BD0138\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xADC */

__asm__(".globl func_801A3EE0\nfunc_801A3EE0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB50034\n\t.word 0x0080A821\n\t.word 0xAFBF0038\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x8EA20010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C4208C0\n\t.word 0x3C03801D\n\t.word 0xAEA00010\n\t.word 0x08068FD2\n\t.word 0x244216F0\n\t.L801A3F28:\n\t.word 0x3C040001\n\t.word 0x348416F0\n\t.word 0x24020001\n\t.word 0xAEA20010\n\t.word 0x3C02801D\n\t.word 0x8C4208C0\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.L801A3F48:\n\t.word 0xAC6208BC\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.word 0x146200B2\n\t.word 0x00000000\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0x144000B2\n\t.word 0x3C04801A\n\t.word 0x3C11801A\n\t.word 0x26317058\n\t.word 0x02202021\n\t.word 0x240600AC\n\t.word 0x3C10801D\n\t.word 0xA2A3000F\n\t.word 0x8E0508C0\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x3C04801A\n\t.word 0x24847048\n\t.word 0x24060030\n\t.word 0x8E0508C0\n\t.word 0x24070020\n\t.word 0x0C02CA80\n\t.word 0x24A500AC\n\t.word 0x3C04801A\n\t.word 0x24847038\n\t.word 0x240601E4\n\t.word 0x8E0508C0\n\t.word 0x24070003\n\t.word 0x0C02CA80\n\t.word 0x24A506AC\n\t.word 0x3C04801A\n\t.word 0x24847028\n\t.word 0x24060024\n\t.word 0x8E0508C0\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A50C58\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53404\n\t.word 0x00408021\n\t.word 0x12000089\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060028\n\t.word 0x3C02801D\n\t.word 0x8C430898\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00009021\n\t.word 0x10400019\n\t.word 0xA602000E\n\t.word 0x00603021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x02402821\n\t.word 0x02002021\n\t.L801A4044:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x26520001\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x24A50018\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0xAC820020\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x1440FFEE\n\t.word 0x24840004\n\t.L801A4090:\n\t.word 0x8602000E\n\t.word 0x9603000E\n\t.word 0x2442FFFF\n\t.word 0x18400020\n\t.word 0x00009021\n\t.word 0x02004821\n\t.L801A40A8:\n\t.word 0x26470001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00E2102A\n\t.word 0x10400012\n\t.word 0x00071080\n\t.word 0x01204021\n\t.word 0x00503021\n\t.L801A40C8:\n\t.word 0x8D050020\n\t.word 0x8CC40020\n\t.word 0x84A2001C\n\t.word 0x8483001C\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAD040020\n\t.word 0xACC50020\n\t.L801A40F0:\n\t.word 0x8602000E\n\t.word 0x24E70001\n\t.word 0x00E2102A\n\t.word 0x1440FFF2\n\t.word 0x24C60004\n\t.L801A4104:\n\t.word 0x26520001\n\t.word 0x8602000E\n\t.word 0x9603000E\n\t.word 0x2442FFFF\n\t.word 0x0242102A\n\t.word 0x1440FFE3\n\t.word 0x25290004\n\t.L801A4120:\n\t.word 0x00009021\n\t.word 0x8603000E\n\t.word 0x2402FC18\n\t.word 0xA6020012\n\t.word 0x240203E8\n\t.word 0xA6020014\n\t.word 0xA6000018\n\t.word 0x18600025\n\t.word 0xA6000016\n\t.word 0x02008821\n\t.word 0x2414002C\n\t.word 0x02009821\n\t.L801A4150:\n\t.word 0x8E640020\n\t.word 0x0C031B7B\n\t.word 0x02142821\n\t.word 0x96020016\n\t.word 0x9623002E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020016\n\t.word 0x96020018\n\t.word 0x96230030\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020018\n\t.word 0x86020012\n\t.word 0x8624002C\n\t.word 0x9623002C\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA6030012\n\t.L801A41A0:\n\t.word 0x86020014\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA6030014\n\t.L801A41B8:\n\t.word 0x26310008\n\t.word 0x26940008\n\t.word 0x8602000E\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFE0\n\t.word 0x26730004\n\t.L801A41D4:\n\t.word 0x86050016\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x00A2001A\n\t.word 0x00002812\n\t.word 0x86040018\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x0082001A\n\t.word 0x00002012\n\t.word 0x96030014\n\t.word 0x96020012\n\t.word 0x246301F4\n\t.word 0xA6030014\n\t.word 0x2442FE0C\n\t.word 0xA6020012\n\t.word 0xA6050016\n\t.word 0x2484FC18\n\t.word 0xA6040018\n\t.L801A4220:\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0x10400019\n\t.word 0x3C04801A\n\t.L801A4230:\n\t.word 0x0C02CADA\n\t.word 0x24847058\n\t.word 0x3C04801A\n\t.word 0x24847048\n\t.word 0x0C02CADA\n\t.word 0x00409021\n\t.word 0x3C04801A\n\t.word 0x24847038\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x3C04801A\n\t.word 0x24847028\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x16400005\n\t.word 0x00000000\n\t.word 0x16200003\n\t.word 0x00000000\n\t.word 0x12000005\n\t.word 0x24020002\n\t.L801A4290:\n\t.word 0x96A3000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A42A0:\n\t.word 0x8FBF0038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E8 */

extern u8 D_801A6EC4[];
extern u8 D_801A7068[];
extern u8 D_801D08A8[];
extern void *D_801D089C;
extern u8 *D_801D0898;
extern void *D_801D08C0;
extern u8 D_801A7078[];
extern s32 func_801A3EE0;

void *func_801A42C8(u8 *arg0) {
    func_800BB084(D_801A7078);
    D_801D08C0 = D_801A7078;
    D_801D0898 = arg0;
    D_801D089C = D_800EF2D0 + arg0[0];
    func_800B2A00(D_801A7068, D_801D08A8, 0x14, 1);
    func_801A1EB4((s32 *)((s32)func_800B2A84(D_801A7068, (s32)&func_801A3EE0) + 0xC), 0, 2);
    func_800C3BE0(D_801A6EC4);
    return D_801A7068;
}
