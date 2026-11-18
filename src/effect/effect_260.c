/**
 * @file effect_260.c
 * @brief Shockwave Pulsar (Quistis)
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A8468();                                  /* extern */

void func_801A0000(void) {
    func_801A8468();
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

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectTri *func_801A0020(EffectPrimBuild *s, u32 *ot, s32 otShift,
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
    }
    s->cursor = (s32 *)tri;
    return prim;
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
typedef struct {
    /* 0x00 */ u32 colour;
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
    }
    s->cursor = (s32 *)quad;
    return prim;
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

__asm__(".globl func_801A10DC\nfunc_801A10DC:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D6\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0018\n\t.word 0x24E9001C\n\t.L801A1124:\n\t.word 0x9564FFF0\n\t.word 0x9563FFF2\n\t.word 0x9562FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A119C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A11C0:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801A1220:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1270:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1288:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A12A0:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A12B8:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A12D0:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A12E8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A1310:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A132C:\n\t.word 0x2402000F\n\t.word 0x10620047\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620044\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080684F8\n\t.word 0x00000000\n\t.L801A13BC:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A13E0:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A13FC:\n\t.word 0x25290024\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1450:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF31\n\t.word 0x25AD0018\n\t.L801A1464:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_801A1480\nfunc_801A1480:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000DD\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E9001C\n\t.L801A14C8:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A1540:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A1564:\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFFE\n\t.word 0x95430010\n\t.word 0x0806857B\n\t.word 0x00431021\n\t.L801A15DC:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A15EC:\n\t.word 0x00000000\n\t.word 0xA522FFFE\n\t.L801A15F4:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430014\n\t.word 0x0806858A\n\t.word 0x00431021\n\t.L801A1618:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A1628:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.word 0x00004021\n\t.L801A1634:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L801A1660:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1698:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A16B0:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A16C8:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A16E0:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A16F8:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1714:\n\t.word 0x24020007\n\t.word 0x1062003D\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062003A\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A20014\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E20010\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x080685E8\n\t.word 0x00000000\n\t.L801A1788:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A17A0:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A17BC:\n\t.word 0x25290028\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1810:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF2A\n\t.word 0x25AD001C\n\t.L801A1824:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C0 */

__asm__(".globl func_801A1840\nfunc_801A1840:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000FF\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90028\n\t.L801A1888:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A1900:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A1924:\n\t.word 0x8D62FFEC\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF0\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x00021402\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000BA\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x0806866D\n\t.word 0x00431021\n\t.L801A19A4:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A19B4:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L801A19BC:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x0806867C\n\t.word 0x00431021\n\t.L801A19E0:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A19F0:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A19FC:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801A1A28:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1A78:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1A90:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1AA8:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1AC0:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1AD8:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A1AF0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A1B18:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A1B34:\n\t.word 0x2402000F\n\t.word 0x10620047\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620044\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080686FA\n\t.word 0x00000000\n\t.L801A1BC4:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A1BE8:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A1C04:\n\t.word 0x25290034\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70034\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1C58:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF08\n\t.word 0x25AD0024\n\t.L801A1C6C:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x448 */

__asm__(".globl func_801A1C88\nfunc_801A1C88:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A1CC8:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE030020\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068008\n\t.word 0x02403021\n\t.word 0x0806874A\n\t.word 0x00403821\n\t.L801A1D20:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A1D28:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0680C2\n\t.word 0x02403021\n\t.word 0x08068757\n\t.word 0x00403821\n\t.L801A1D54:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A1D5C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068192\n\t.word 0x02403021\n\t.word 0x08068764\n\t.word 0x00403821\n\t.L801A1D88:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A1D90:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068275\n\t.word 0x02403021\n\t.word 0x08068771\n\t.word 0x00403821\n\t.L801A1DBC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A1DC4:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06836E\n\t.word 0x02403021\n\t.word 0x0806877E\n\t.word 0x00403821\n\t.L801A1DF0:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A1DF8:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068437\n\t.word 0x02403021\n\t.word 0x0806878B\n\t.word 0x00403821\n\t.L801A1E24:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A1E2C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068520\n\t.word 0x02403021\n\t.word 0x08068798\n\t.word 0x00403821\n\t.L801A1E58:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A1E60:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068610\n\t.word 0x02403021\n\t.word 0x080687A5\n\t.word 0x00403821\n\t.L801A1E8C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A1E94:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

__asm__(".globl func_801A1EB4\nfunc_801A1EB4:\n\t.word 0x27BDFFE8\n\t.word 0x00805021\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407821\n\t.word 0x1A0000C7\n\t.word 0xAD4F0020\n\t.word 0x24110001\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C19FF00\n\t.word 0x246D000C\n\t.word 0x24E9FFE4\n\t.L801A1F10:\n\t.word 0x95A4FFFC\n\t.word 0x95A3FFFE\n\t.word 0x95A20000\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020004\n\t.word 0xA122001F\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD230020\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220020\n\t.L801A1F88:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220020\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220020\n\t.L801A1FAC:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440008C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040007D\n\t.word 0x00000000\n\t.L801A200C:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220024\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A2044:\n\t.word 0x95220028\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A205C:\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A2074:\n\t.word 0x95220026\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A208C:\n\t.word 0x9522002A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A20A4:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801A20C0:\n\t.word 0x24020007\n\t.word 0x1062004D\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x1062004A\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D54000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A2110:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A212C:\n\t.word 0x00E02821\n\t.word 0x24E70014\n\t.word 0x00E04021\n\t.word 0x2529001C\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x8D44002C\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AB2824\n\t.word 0xAD020004\n\t.word 0x02642007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x010B1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006B1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x25290008\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010B1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A21FC:\n\t.word 0x27180001\n\t.word 0x25AD000C\n\t.word 0x0310102A\n\t.word 0x1440FF41\n\t.word 0x25EF000C\n\t.L801A2210:\n\t.word 0xAD4F0020\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x384 */

__asm__(".globl func_801A2238\nfunc_801A2238:\n\t.word 0x27BDFFE8\n\t.word 0x00805021\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407821\n\t.word 0x1A0000DD\n\t.word 0xAD4F0020\n\t.word 0x24110001\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C19FF00\n\t.word 0x246D000E\n\t.word 0x24E9FFE0\n\t.L801A2294:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020005\n\t.word 0xA1220023\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD230024\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220024\n\t.L801A230C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220024\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220024\n\t.L801A2330:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000A2\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400093\n\t.word 0x00000000\n\t.L801A2390:\n\t.word 0x24E3000C\n\t.word 0x24E20010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220028\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A23E0:\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A23F8:\n\t.word 0x95220030\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A2410:\n\t.word 0x9522002A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A2428:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A2440:\n\t.word 0x95220032\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20014\n\t.word 0x34A50040\n\t.L801A2458:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220034\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A2480:\n\t.word 0x95220036\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A249C:\n\t.word 0x2402000F\n\t.word 0x1062004D\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x1062004A\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D54000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A24EC:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A2508:\n\t.word 0x00E02821\n\t.word 0x24E70018\n\t.word 0x00E04021\n\t.word 0x25290020\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x8D44002C\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AB2824\n\t.word 0xAD020004\n\t.word 0x02642007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x010B1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006B1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x25290008\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010B1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A25D8:\n\t.word 0x27180001\n\t.word 0x25AD000C\n\t.word 0x0310102A\n\t.word 0x1440FF2B\n\t.word 0x25EF000C\n\t.L801A25EC:\n\t.word 0xAD4F0020\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3DC */

__asm__(".globl func_801A2614\nfunc_801A2614:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D230020\n\t.word 0x8D2D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000BD\n\t.word 0xAD2E0020\n\t.word 0x24060007\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C18FF00\n\t.word 0x246A000C\n\t.word 0x24E8FFD8\n\t.L801A2668:\n\t.word 0x9544FFFC\n\t.word 0x9543FFFE\n\t.word 0x95420000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA106002B\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD03002C\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD02002C\n\t.L801A26DC:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D02002C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD02002C\n\t.L801A2700:\n\t.word 0x8D420004\n\t.word 0x00000000\n\t.word 0xAD020034\n\t.word 0x8D420008\n\t.word 0x00000000\n\t.word 0xAD02003C\n\t.word 0x95420002\n\t.word 0x00000000\n\t.word 0xAD020044\n\t.word 0x25220030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25220024\n\t.word 0xE8580000\n\t.word 0x8D220024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040006B\n\t.word 0x00000000\n\t.L801A2784:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95020030\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A27BC:\n\t.word 0x95020038\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A27D4:\n\t.word 0x95020040\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A27EC:\n\t.word 0x95020032\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A2804:\n\t.word 0x9502003A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A281C:\n\t.word 0x95020042\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A20007\n\t.word 0x34A50040\n\t.word 0x30A20007\n\t.L801A2838:\n\t.word 0x1046003C\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620039\n\t.word 0x2522002C\n\t.word 0xE8470000\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D32000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A2884:\n\t.word 0x8D23002C\n\t.word 0x8D220018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD23002C\n\t.word 0xAD20002C\n\t.L801A28A0:\n\t.word 0x25080028\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x24020001\n\t.word 0x00E02821\n\t.word 0x24E70020\n\t.word 0x8D24002C\n\t.word 0x00AB2824\n\t.word 0xA1020023\n\t.word 0xAD030024\n\t.word 0x8D030020\n\t.word 0x02242007\n\t.word 0x00042080\n\t.word 0x02042021\n\t.word 0x8C820000\n\t.word 0x00781824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x00E01021\n\t.word 0xAD030020\n\t.word 0x8C830000\n\t.word 0x004B1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D020000\n\t.word 0x006B1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD020000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00581024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.L801A292C:\n\t.word 0x25EF0001\n\t.word 0x254A0014\n\t.word 0x01F9102A\n\t.word 0x1440FF4B\n\t.word 0x25CE0014\n\t.L801A2940:\n\t.word 0xAD2E0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34C */

__asm__(".globl func_801A2960\nfunc_801A2960:\n\t.word 0x27BDFFF8\n\t.word 0x00804821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D230020\n\t.word 0x8D2D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000D6\n\t.word 0xAD2E0020\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C18FF00\n\t.word 0x246A000E\n\t.word 0x24E8FFD0\n\t.L801A29A8:\n\t.word 0x9544FFFA\n\t.word 0x9543FFFC\n\t.word 0x9542FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1020033\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD030034\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD020034\n\t.L801A2A20:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D020034\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD020034\n\t.L801A2A44:\n\t.word 0x8D420002\n\t.word 0x00000000\n\t.word 0xAD02003C\n\t.word 0x8D420006\n\t.word 0x00000000\n\t.word 0xAD020044\n\t.word 0x8D42000A\n\t.word 0x00000000\n\t.word 0xAD02004C\n\t.word 0x00021402\n\t.word 0xAD020054\n\t.word 0x25220030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400091\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25220024\n\t.word 0xE8580000\n\t.word 0x8D220024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400082\n\t.word 0x00000000\n\t.L801A2AD0:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020038\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A2B20:\n\t.word 0x95020040\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A2B38:\n\t.word 0x95020048\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A2B50:\n\t.word 0x9502003A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A2B68:\n\t.word 0x95020042\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A2B80:\n\t.word 0x9502004A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34A50040\n\t.L801A2B98:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020050\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A2BC0:\n\t.word 0x95020052\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A2BDC:\n\t.word 0x2402000F\n\t.word 0x1062003C\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x10620039\n\t.word 0x2522002C\n\t.word 0xE8470000\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D31000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A2C2C:\n\t.word 0x8D23002C\n\t.word 0x8D220018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD23002C\n\t.word 0xAD20002C\n\t.L801A2C48:\n\t.word 0x25080030\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x24020001\n\t.word 0x00E02821\n\t.word 0x24E70028\n\t.word 0x8D24002C\n\t.word 0x00AB2824\n\t.word 0xA102002B\n\t.word 0xAD03002C\n\t.word 0x8D030028\n\t.word 0x00C42007\n\t.word 0x00042080\n\t.word 0x02042021\n\t.word 0x8C820000\n\t.word 0x00781824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x00E01021\n\t.word 0xAD030028\n\t.word 0x8C830000\n\t.word 0x004B1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D020000\n\t.word 0x006B1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD020000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00581024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.L801A2CD4:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F9102A\n\t.word 0x1440FF31\n\t.word 0x25CE0018\n\t.L801A2CE8:\n\t.word 0xAD2E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_801A2D04\nfunc_801A2D04:\n\t.word 0x27BDFFE8\n\t.word 0x00805021\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D430020\n\t.word 0x8D4F0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407021\n\t.word 0x1A0000D7\n\t.word 0xAD4E0020\n\t.word 0x24110001\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C19FF00\n\t.word 0x246D0014\n\t.word 0x24E9FFDC\n\t.L801A2D60:\n\t.word 0x95A4FFF4\n\t.word 0x95A3FFF6\n\t.word 0x95A2FFF8\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA1220027\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230028\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220028\n\t.L801A2DD8:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220028\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220028\n\t.L801A2DFC:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801A2E5C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A2E94:\n\t.word 0x95220034\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A2EAC:\n\t.word 0x9522003C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A2EC4:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A2EDC:\n\t.word 0x95220036\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A2EF4:\n\t.word 0x9522003E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801A2F10:\n\t.word 0x24020007\n\t.word 0x1062005D\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x1062005A\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25C2000C\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9B50000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D54000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068BE8\n\t.word 0x00000000\n\t.L801A2F88:\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD220030\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220038\n\t.L801A2FA0:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A2FBC:\n\t.word 0x00E02821\n\t.word 0x24E7001C\n\t.word 0x00E04021\n\t.word 0x25290024\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x8D44002C\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AB2824\n\t.word 0xAD020004\n\t.word 0x02642007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x010B1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006B1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E70024\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x25290024\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010B1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A308C:\n\t.word 0x27180001\n\t.word 0x25AD0014\n\t.word 0x0310102A\n\t.word 0x1440FF31\n\t.word 0x25CE0014\n\t.L801A30A0:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C4 */

__asm__(".globl func_801A30C8\nfunc_801A30C8:\n\t.word 0x27BDFFE8\n\t.word 0x00805821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D630020\n\t.word 0x8D6F0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407021\n\t.word 0x1A0000F7\n\t.word 0xAD6E0020\n\t.word 0x24110001\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C19FF00\n\t.word 0x246A0018\n\t.word 0x24E9FFD4\n\t.L801A3124:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122002F\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230030\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220030\n\t.L801A319C:\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220030\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220030\n\t.L801A31C0:\n\t.word 0x25620030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000BC\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25620024\n\t.word 0xE8580000\n\t.word 0x8D620024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AD\n\t.word 0x00000000\n\t.L801A3220:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220034\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A3270:\n\t.word 0x9522003C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A3288:\n\t.word 0x95220044\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A32A0:\n\t.word 0x95220036\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A32B8:\n\t.word 0x9522003E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A32D0:\n\t.word 0x95220046\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34A50040\n\t.L801A32E8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522004C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A3310:\n\t.word 0x9522004E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A332C:\n\t.word 0x2402000F\n\t.word 0x10620067\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x10620064\n\t.word 0x2562002C\n\t.word 0xE8470000\n\t.word 0x8D62001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25C3000C\n\t.word 0x25C20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D74000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E4000C\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068CF9\n\t.word 0x00000000\n\t.L801A33C0:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD220038\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD220040\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220048\n\t.L801A33E4:\n\t.word 0x8D63002C\n\t.word 0x8D620018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD63002C\n\t.word 0xAD60002C\n\t.L801A3400:\n\t.word 0x00E02821\n\t.word 0x24E70024\n\t.word 0x00E04021\n\t.word 0x2529002C\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x8D64002C\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AD2824\n\t.word 0xAD020004\n\t.word 0x02642007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E7002C\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x2529002C\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010D1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A34D0:\n\t.word 0x27180001\n\t.word 0x254A0018\n\t.word 0x0310102A\n\t.word 0x1440FF11\n\t.word 0x25CE0018\n\t.L801A34E4:\n\t.word 0xAD6E0020\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x444 */

__asm__(".globl func_801A350C\nfunc_801A350C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000CE\n\t.word 0xAD4D0020\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C18FF00\n\t.word 0x2469001C\n\t.word 0x24E8FFD0\n\t.L801A3554:\n\t.word 0x9524FFEC\n\t.word 0x9523FFEE\n\t.word 0x9522FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1020033\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD030034\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD020034\n\t.L801A35CC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D020034\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD020034\n\t.L801A35F0:\n\t.word 0x8D22FFF4\n\t.word 0x00000000\n\t.word 0xAD02003C\n\t.word 0x8D22FFF8\n\t.word 0x00000000\n\t.word 0xAD020048\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0xAD020054\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440008B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040007C\n\t.word 0x00000000\n\t.L801A3674:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95020038\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A36AC:\n\t.word 0x95020044\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A36C4:\n\t.word 0x95020050\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A36DC:\n\t.word 0x9502003A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A36F4:\n\t.word 0x95020046\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A370C:\n\t.word 0x95020052\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801A3728:\n\t.word 0x24020007\n\t.word 0x1062004C\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620049\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A20014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9350000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068DEE\n\t.word 0x00000000\n\t.L801A37A0:\n\t.word 0x8D22FFFC\n\t.word 0x00000000\n\t.word 0xAD020040\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0xAD02004C\n\t.L801A37B8:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A37D4:\n\t.word 0x25080030\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x24020001\n\t.word 0x00E02821\n\t.word 0x24E70028\n\t.word 0x8D44002C\n\t.word 0x00AB2824\n\t.word 0xA102002B\n\t.word 0xAD03002C\n\t.word 0x8D030028\n\t.word 0x00C42007\n\t.word 0x00042080\n\t.word 0x02042021\n\t.word 0x8C820000\n\t.word 0x00781824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x00E01021\n\t.word 0xAD030028\n\t.word 0x8C830000\n\t.word 0x004B1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D020000\n\t.word 0x006B1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD020000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00581024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.L801A3860:\n\t.word 0x25EF0001\n\t.word 0x2529001C\n\t.word 0x01F9102A\n\t.word 0x1440FF39\n\t.word 0x25AD001C\n\t.L801A3874:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x384 */

__asm__(".globl func_801A3890\nfunc_801A3890:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000F0\n\t.word 0xAD4D0020\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C18FF00\n\t.word 0x24690024\n\t.word 0x24E8FFC4\n\t.L801A38D8:\n\t.word 0x9524FFE4\n\t.word 0x9523FFE6\n\t.word 0x9522FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA102003F\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD030040\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD020040\n\t.L801A3950:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D020040\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD020040\n\t.L801A3974:\n\t.word 0x8D22FFEC\n\t.word 0x00000000\n\t.word 0xAD020048\n\t.word 0x8D22FFF0\n\t.word 0x00000000\n\t.word 0xAD020054\n\t.word 0x8D22FFF4\n\t.word 0x00000000\n\t.word 0xAD020060\n\t.word 0x00021402\n\t.word 0xAD02006C\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000AB\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040009C\n\t.word 0x00000000\n\t.L801A3A00:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020044\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A3A50:\n\t.word 0x95020050\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A3A68:\n\t.word 0x9502005C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A3A80:\n\t.word 0x95020046\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A3A98:\n\t.word 0x95020052\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A3AB0:\n\t.word 0x9502005E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34A50040\n\t.L801A3AC8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020068\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A3AF0:\n\t.word 0x9502006A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A3B0C:\n\t.word 0x2402000F\n\t.word 0x10620056\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x10620053\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9360000\n\t.word 0xC9260000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068EF1\n\t.word 0x00000000\n\t.L801A3BA0:\n\t.word 0x8D22FFF8\n\t.word 0x00000000\n\t.word 0xAD02004C\n\t.word 0x8D22FFFC\n\t.word 0x00000000\n\t.word 0xAD020058\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0xAD020064\n\t.L801A3BC4:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A3BE0:\n\t.word 0x2508003C\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x24020001\n\t.word 0x00E02821\n\t.word 0x24E70034\n\t.word 0x8D44002C\n\t.word 0x00AB2824\n\t.word 0xA1020037\n\t.word 0xAD030038\n\t.word 0x8D030034\n\t.word 0x00C42007\n\t.word 0x00042080\n\t.word 0x02042021\n\t.word 0x8C820000\n\t.word 0x00781824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x00E01021\n\t.word 0xAD030034\n\t.word 0x8C830000\n\t.word 0x004B1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D020000\n\t.word 0x006B1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD020000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00581024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.L801A3C6C:\n\t.word 0x25EF0001\n\t.word 0x25290024\n\t.word 0x01F9102A\n\t.word 0x1440FF17\n\t.word 0x25AD0024\n\t.L801A3C80:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x40C */

__asm__(".globl func_801A3C9C\nfunc_801A3C9C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A3CDC:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE030020\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0687AD\n\t.word 0x02403021\n\t.word 0x08068F4F\n\t.word 0x00403821\n\t.L801A3D34:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3D3C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06888E\n\t.word 0x02403021\n\t.word 0x08068F5C\n\t.word 0x00403821\n\t.L801A3D68:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3D70:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068985\n\t.word 0x02403021\n\t.word 0x08068F69\n\t.word 0x00403821\n\t.L801A3D9C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3DA4:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068A58\n\t.word 0x02403021\n\t.word 0x08068F76\n\t.word 0x00403821\n\t.L801A3DD0:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3DD8:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068B41\n\t.word 0x02403021\n\t.word 0x08068F83\n\t.word 0x00403821\n\t.L801A3E04:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3E0C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068C32\n\t.word 0x02403021\n\t.word 0x08068F90\n\t.word 0x00403821\n\t.L801A3E38:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3E40:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068D43\n\t.word 0x02403021\n\t.word 0x08068F9D\n\t.word 0x00403821\n\t.L801A3E6C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3E74:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068E24\n\t.word 0x02403021\n\t.word 0x08068FAA\n\t.word 0x00403821\n\t.L801A3EA0:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A3EA8:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801A3EC8(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A3EEC(s16 angle, RotMatDecomp *m) {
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

void func_801A3F68(s16 angle, RotMatDecomp *m) {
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

void func_801A3FE8(s16 angle, RotMatDecomp *m) {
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

__asm__(".globl func_801A4064\nfunc_801A4064:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240004\n\t.word 0x0C068FFA\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240000\n\t.word 0x0C068FBB\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240002\n\t.word 0x0C068FDA\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A40F4\nfunc_801A40F4:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20048\n\t.word 0x00809021\n\t.word 0xAFB10044\n\t.word 0x00A08821\n\t.word 0xAFBF004C\n\t.word 0xAFB00040\n\t.word 0x86420002\n\t.word 0x27B00020\n\t.word 0xAFA20020\n\t.word 0x86420008\n\t.word 0x02002021\n\t.word 0xAFA20024\n\t.word 0x8642000E\n\t.word 0x02002821\n\t.word 0x0C00FD75\n\t.word 0xAFA20028\n\t.word 0x97A20020\n\t.word 0x00000000\n\t.word 0xA6220002\n\t.word 0x97A20024\n\t.word 0x00000000\n\t.word 0xA6220008\n\t.word 0x97A20028\n\t.word 0x27A40010\n\t.word 0xA622000E\n\t.word 0x8FA30024\n\t.word 0x8FA20020\n\t.word 0x00802821\n\t.word 0xAFA00018\n\t.word 0x00021023\n\t.word 0xAFA30010\n\t.word 0x0C00FD75\n\t.word 0xAFA20014\n\t.word 0x27A40010\n\t.word 0x97A20010\n\t.word 0x02002821\n\t.word 0xA6220000\n\t.word 0x97A20014\n\t.word 0x27B00030\n\t.word 0xA6220006\n\t.word 0x97A20018\n\t.word 0x02003021\n\t.word 0x0C010306\n\t.word 0xA622000C\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x97A20034\n\t.word 0x00000000\n\t.word 0xA622000A\n\t.word 0x97A20038\n\t.word 0x00000000\n\t.word 0xA6220010\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8FBF004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

__asm__(".globl func_801A4218\nfunc_801A4218:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240002\n\t.word 0x0C068FDA\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240000\n\t.word 0x0C068FBB\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240004\n\t.word 0x0C068FFA\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A42A8\nfunc_801A42A8:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240000\n\t.word 0x0C068FBB\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240002\n\t.word 0x0C068FDA\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240004\n\t.word 0x0C068FFA\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A4338\nfunc_801A4338:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x080690DA\n\t.word 0x2485000C\n\t.L801A434C:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A4368:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A438C:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A43A4:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A4434:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A443C\nfunc_801A443C:\n\t.word 0x27BDFF80\n\t.word 0xAFB00070\n\t.word 0x00808021\n\t.word 0xAFB10074\n\t.word 0x00A08821\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8623001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x1040014D\n\t.word 0x00C09021\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x10400144\n\t.word 0x00000000\n\t.L801A4494:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86230002\n\t.word 0x8E040000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408021\n\t.word 0x00832021\n\t.word 0xAE040000\n\t.word 0x86250028\n\t.word 0x8626002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08069147\n\t.word 0x00000000\n\t.L801A44E0:\n\t.word 0x86270026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x0806914A\n\t.word 0x00A20018\n\t.L801A4504:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A4514:\n\t.word 0x0806914E\n\t.word 0x2484000C\n\t.L801A451C:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A4528:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A4538:\n\t.word 0x08069159\n\t.word 0xAE040004\n\t.L801A4540:\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E040000\n\t.word 0x0C0690CE\n\t.word 0x00000000\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.L801A4564:\n\t.word 0x8E230004\n\t.word 0x3C020004\n\t.word 0x00621024\n\t.word 0x10400005\n\t.word 0x26240010\n\t.word 0x0C069086\n\t.word 0x27A50018\n\t.word 0x0806916D\n\t.word 0x00000000\n\t.L801A4588:\n\t.word 0x3C020008\n\t.word 0x00621024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0C0690AA\n\t.word 0x27A50018\n\t.word 0x0806916D\n\t.word 0x00000000\n\t.L801A45A8:\n\t.word 0x26240010\n\t.word 0x0C069019\n\t.word 0x27A50018\n\t.L801A45B4:\n\t.word 0x96240008\n\t.word 0x00000000\n\t.word 0xA7A40038\n\t.word 0x9625000A\n\t.word 0x00000000\n\t.word 0xA7A5003A\n\t.word 0x9626000C\n\t.word 0x00000000\n\t.word 0xA7A6003C\n\t.word 0x8E230004\n\t.word 0x00000000\n\t.word 0x30621000\n\t.word 0x1040003B\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C08801C\n\t.word 0x2508A900\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04801C\n\t.word 0x2484A900\n\t.word 0x27A50018\n\t.word 0x8FA2002C\n\t.word 0x8FA30040\n\t.word 0x8FA60044\n\t.word 0x8FA70048\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00461021\n\t.word 0x00671821\n\t.word 0xAFA20030\n\t.word 0x080691FB\n\t.word 0xAFA30034\n\t.L801A46D4:\n\t.word 0x30620200\n\t.word 0x10400021\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x87A30038\n\t.word 0x8FA2002C\n\t.word 0x87A4003A\n\t.word 0x87A5003C\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x080691FD\n\t.word 0xAFA30034\n\t.L801A4760:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xA7A20038\n\t.word 0x96420002\n\t.word 0x3C08800F\n\t.word 0x00A21021\n\t.word 0xA7A2003A\n\t.word 0x96420004\n\t.word 0x250802C8\n\t.word 0x00C21021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.L801A47EC:\n\t.word 0x0C0100DD\n\t.word 0x00000000\n\t.L801A47F4:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA2002C\n\t.word 0x8C830014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8C850018\n\t.word 0x8FA30034\n\t.word 0x8C84001C\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E220018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A4850:\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9622001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9622001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08069234\n\t.word 0x00000000\n\t.L801A48A8:\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8622001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8622001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A48D0:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x30424000\n\t.word 0x14400002\n\t.word 0x24022000\n\t.word 0x24022030\n\t.L801A48F8:\n\t.word 0xAE02001C\n\t.word 0x86220024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE02000C\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE02001C\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.L801A4928:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86230002\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430000\n\t.word 0x24020031\n\t.word 0x1462000A\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A854\n\t.word 0x0C068F27\n\t.word 0x24A50044\n\t.word 0x08069266\n\t.word 0xAE02A854\n\t.L801A4978:\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A854\n\t.word 0x0C068722\n\t.word 0x24A50044\n\t.word 0xAE02A854\n\t.L801A4998:\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.L801A49A0:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x580 */

__asm__(".globl func_801A49BC\nfunc_801A49BC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C068FB2\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A4A0C:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08069295\n\t.word 0x24630024\n\t.L801A4A34:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08069295\n\t.word 0x24630018\n\t.L801A4A48:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A4A54:\n\t.word 0x30820020\n\t.L801A4A58:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x080692A1\n\t.word 0x24630024\n\t.L801A4A68:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x080692A1\n\t.word 0x24630018\n\t.L801A4A78:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A4A84:\n\t.word 0x308201C0\n\t.L801A4A88:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A4A9C:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x080692B2\n\t.word 0x24630024\n\t.L801A4AAC:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x080692B2\n\t.word 0x24630018\n\t.L801A4ABC:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A4AC8:\n\t.word 0x30820800\n\t.L801A4ACC:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x080692BE\n\t.word 0x24630018\n\t.L801A4ADC:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x080692BE\n\t.word 0x24630010\n\t.L801A4AEC:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A4AF8:\n\t.word 0x30821000\n\t.L801A4AFC:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A4B08:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A4B14:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A4B24:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A4B3C(s32 key, s32 *table, s16 *out) {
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

void func_801A4BA4(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A4C0C\nfunc_801A4C0C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08069329\n\t.word 0xACA20008\n\t.L801A4C98:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A4CA4:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x0806933C\n\t.word 0xAE020008\n\t.L801A4CE4:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A4CF0:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0692E9\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x0806935B\n\t.word 0xA6620004\n\t.L801A4D5C:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A4D6C:\n\t.word 0x32420002\n\t.L801A4D70:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0692E9\n\t.word 0x02A52821\n\t.word 0x08069369\n\t.word 0x2610000C\n\t.L801A4D94:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A4DA4:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0692E9\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A4DC8:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A4DFC\nfunc_801A4DFC:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x080694E1\n\t.word 0x00001021\n\t.L801A4E70:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A4E8C:\n\t.word 0x00002821\n\t.word 0x0C068FB2\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C069303\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C069303\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C069303\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080693EA\n\t.word 0xA4A20004\n\t.L801A4F9C:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A4FA8:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x080693F7\n\t.word 0x00001821\n\t.L801A4FC8:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A4FDC:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08069404\n\t.word 0x00001821\n\t.L801A5000:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A5010:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08069411\n\t.word 0x00001821\n\t.L801A5034:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A5044:\n\t.word 0x08069415\n\t.word 0xA4830004\n\t.L801A504C:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A5054:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0692CF\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x0806943D\n\t.word 0xA3A2003A\n\t.L801A50E4:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A50F4:\n\t.word 0x32220400\n\t.L801A50F8:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0692CF\n\t.word 0x02452821\n\t.word 0x0806944E\n\t.word 0x32220800\n\t.L801A5128:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A5138:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0692CF\n\t.word 0x02452821\n\t.L801A5160:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x0806946A\n\t.word 0xAE000000\n\t.L801A5194:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A51A8:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08069474\n\t.word 0x02431821\n\t.L801A51C8:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A51D0:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x0806948D\n\t.word 0x26100004\n\t.L801A5228:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A5234:\n\t.word 0x32222000\n\t.L801A5238:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x0806949F\n\t.word 0xAE000004\n\t.L801A5268:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A527C:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x080694A9\n\t.word 0x02432821\n\t.L801A529C:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A52A4:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x080694D2\n\t.word 0x26100004\n\t.L801A5324:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A5348:\n\t.word 0x02602021\n\t.L801A534C:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A5370:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A5384:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A53B8\nfunc_801A53B8:\n\t.word 0x3C03801C\n\t.word 0xAC64A920\n\t.word 0xA0800000\n\t.word 0x8C62A920\n\t.word 0x00000000\n\t.word 0xA0400001\n\t.word 0x8C62A920\n\t.word 0x00000000\n\t.word 0xA0400004\n\t.word 0xA0400003\n\t.word 0x8C63A920\n\t.word 0x24020001\n\t.word 0x03E00008\n\t.word 0xA0620002"); /* 0x38 */

__asm__(".globl func_801A53F0\nfunc_801A53F0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E23A920\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00628021\n\t.word 0x86040000\n\t.word 0x00000000\n\t.word 0x28820003\n\t.word 0x10400008\n\t.word 0x28820005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23A920\n\t.word 0x92020000\n\t.word 0x08069520\n\t.word 0xA0620001\n\t.L801A544C:\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0xA0600002\n\t.word 0x8E25A920\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23A920\n\t.word 0x2442FFFD\n\t.word 0x08069520\n\t.word 0xA0620001\n\t.L801A547C:\n\t.word 0xA0600001\n\t.L801A5480:\n\t.word 0x3C04801C\n\t.word 0x8C83A920\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82A920\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A54C0\nfunc_801A54C0:\n\t.word 0x3C02801C\n\t.word 0x8C43A920\n\t.word 0x00000000\n\t.word 0x90620003\n\t.word 0x00000000\n\t.word 0x24470001\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0xA0670003\n\t.word 0x00621821\n\t.word 0xA4660000\n\t.word 0xA4640002\n\t.word 0x03E00008\n\t.word 0xAC650004"); /* 0x38 */

__asm__(".globl func_801A54F8\nfunc_801A54F8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E04A920\n\t.word 0xAFBF0014\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x1440001E\n\t.word 0x00000000\n\t.word 0x90820004\n\t.word 0x90830003\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x90820004\n\t.word 0x90830001\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x10600003\n\t.word 0x00821021\n\t.word 0x08069563\n\t.word 0x2462FFFF\n\t.L801A5554:\n\t.word 0x3C07801A\n\t.word 0x00003021\n\t.word 0x84440002\n\t.word 0x8C450004\n\t.word 0x0C026D71\n\t.word 0x24E753F0\n\t.word 0x8E03A920\n\t.word 0x24020001\n\t.word 0x08069564\n\t.word 0xA0620000\n\t.L801A557C:\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2442FFFF\n\t.L801A558C:\n\t.word 0xA0820001\n\t.L801A5590:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A55A4\nfunc_801A55A4:\n\t.word 0x3C05801C\n\t.word 0x8CA4A920\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x90830003\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x1462000D\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x90820002\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00001021\n\t.L801A55F8:\n\t.word 0x0C06953E\n\t.word 0x00000000\n\t.word 0x08069587\n\t.word 0x24020001\n\t.L801A5608:\n\t.word 0xA0800004\n\t.word 0xA0800003\n\t.word 0x8CA4A920\n\t.word 0x24030001\n\t.word 0xA0830002\n\t.L801A561C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A562C\nfunc_801A562C:\n\t.word 0x3C02801C\n\t.word 0x8C43A920\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A5674:\n\t.word 0x3C02801C\n\t.L801A5678:\n\t.word 0x8C42A920\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A5694:\n\t.word 0x24100001\n\t.L801A5698:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06953E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A56AC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A56C0\nfunc_801A56C0:\n\t.word 0x3C02801C\n\t.word 0x8C43A920\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A5708:\n\t.word 0x3C02801C\n\t.L801A570C:\n\t.word 0x8C42A920\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A5728:\n\t.word 0x24100001\n\t.L801A572C:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C06953E\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A5740:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A5754\nfunc_801A5754:\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x2444A924\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.L801A5768:\n\t.word 0x94620000\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0xAC820000\n\t.word 0x28A20007\n\t.word 0x1440FFFA\n\t.word 0x24840004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38 */

__asm__(".globl func_801A578C\nfunc_801A578C:\n\t.word 0x00002821\n\t.word 0x3C02800F\n\t.word 0x2444F2D0\n\t.L801A5798:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x34620004\n\t.word 0xA4820000\n\t.L801A57B0:\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFF7\n\t.word 0x2484009C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C */

__asm__(".globl func_801A57C8\nfunc_801A57C8:\n\t.word 0x00003021\n\t.word 0x3C02800F\n\t.word 0x2444F2D0\n\t.word 0x3C02801C\n\t.word 0x2445A924\n\t.L801A57DC:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400006\n\t.word 0x3063FFFB\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4830000\n\t.L801A5804:\n\t.word 0x2484009C\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFF2\n\t.word 0x24A50004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A5820\nfunc_801A5820:\n\t.word 0x00003821\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24460028\n\t.word 0x00401821\n\t.L801A5834:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xACC50000\n\t.word 0xA4640002\n\t.L801A5854:\n\t.word 0x24C6002C\n\t.word 0x24E70001\n\t.word 0x28E20003\n\t.word 0x1440FFF4\n\t.word 0x2463002C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_801A5870\nfunc_801A5870:\n\t.word 0x3C02800F\n\t.word 0x2443F738\n\t.word 0x8C620084\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC6500AC\n\t.word 0xA4640086\n\t.L801A5894:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C */

__asm__(".globl func_801A589C\nfunc_801A589C:\n\t.word 0x00870018\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00A70018\n\t.word 0x3C0800FF\n\t.word 0x8FA20010\n\t.word 0x24030140\n\t.word 0xA4430014\n\t.word 0xA443000C\n\t.word 0x240300D8\n\t.word 0xA4430016\n\t.word 0xA4430012\n\t.word 0x24030005\n\t.word 0x00002812\n\t.word 0xA0430003\n\t.word 0x2403002A\n\t.word 0x00C70018\n\t.word 0xA0430007\n\t.word 0x00041B03\n\t.word 0x8C440000\n\t.word 0x3508FFFF\n\t.word 0xA4400008\n\t.word 0xA4400010\n\t.word 0xA440000E\n\t.word 0xA440000A\n\t.word 0xA0430004\n\t.word 0x00051B03\n\t.word 0xA0430005\n\t.word 0x00005012\n\t.word 0x000A1B03\n\t.word 0xA0430006\n\t.word 0x3C038010\n\t.word 0x8C65A5E8\n\t.word 0x3C06FF00\n\t.word 0x8CA30020\n\t.word 0x00862024\n\t.word 0x00681824\n\t.word 0x00832025\n\t.word 0x00484024\n\t.word 0xAC440000\n\t.word 0x8CA30020\n\t.word 0x24420018\n\t.word 0x00661824\n\t.word 0x00681825\n\t.word 0x03E00008\n\t.word 0xACA30020"); /* 0xBC */

__asm__(".globl func_801A5958\nfunc_801A5958:\n\t.word 0x27BDFFE0\n\t.word 0x8FA30030\n\t.word 0x8FA80038\n\t.word 0x00E04821\n\t.word 0xAFBF001C\n\t.word 0x0083102A\n\t.word 0x1040000C\n\t.word 0xAFB00018\n\t.word 0x24870001\n\t.word 0x00073B00\n\t.word 0x00E3001A\n\t.word 0x00003812\n\t.word 0x00A02021\n\t.word 0x00C02821\n\t.word 0x3C10801C\n\t.word 0x8E02A854\n\t.word 0x01203021\n\t.word 0x08069682\n\t.word 0xAFA20010\n\t.L801A59A4:\n\t.word 0x8FA20034\n\t.word 0x00000000\n\t.word 0x00433821\n\t.word 0x0087102A\n\t.word 0x10400008\n\t.word 0x3C10801C\n\t.word 0x00A02021\n\t.word 0x00C02821\n\t.word 0x01203021\n\t.word 0x8E02A854\n\t.word 0x24071000\n\t.word 0x08069682\n\t.word 0xAFA20010\n\t.L801A59D8:\n\t.word 0x24E7FFFF\n\t.word 0x00873823\n\t.word 0x00073B00\n\t.word 0x00E8001A\n\t.word 0x00003812\n\t.word 0x00A02021\n\t.word 0x00C02821\n\t.word 0x8E02A854\n\t.word 0x01203021\n\t.word 0xAFA20010\n\t.word 0x24021000\n\t.word 0x00473823\n\t.L801A5A08:\n\t.word 0x0C069627\n\t.word 0x00000000\n\t.word 0xAE02A854\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A5A28\nfunc_801A5A28:\n\t.word 0x3C02801C\n\t.word 0x8C42A8FC\n\t.word 0x24030080\n\t.word 0x244212E0\n\t.L801A5A38:\n\t.word 0xA040000F\n\t.word 0x2463FFFF\n\t.word 0x1460FFFD\n\t.word 0x24420010\n\t.word 0x3C02801C\n\t.word 0x8C42A8FC\n\t.word 0x3C03801C\n\t.word 0x244212E0\n\t.word 0x03E00008\n\t.word 0xAC62A84C"); /* 0x38 */

__asm__(".globl func_801A5A60\nfunc_801A5A60:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D160030\n\t.word 0x8D18002C\n\t.word 0x1AC00107\n\t.word 0x0000C821\n\t.word 0x25150084\n\t.word 0x250B0064\n\t.word 0x25140066\n\t.word 0x25130068\n\t.word 0x25120078\n\t.word 0x00061080\n\t.word 0x00455021\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C10FF00\n\t.word 0x27060005\n\t.L801A5AC0:\n\t.word 0x24021000\n\t.word 0xA5000072\n\t.word 0xA5000070\n\t.word 0xA500006E\n\t.word 0xA500006A\n\t.word 0xA5000068\n\t.word 0xA5000066\n\t.word 0xA5020074\n\t.word 0x84D10009\n\t.word 0x94C2000B\n\t.word 0xA500006A\n\t.word 0xA5000066\n\t.word 0xA5020064\n\t.word 0x94C2000D\n\t.word 0x00000000\n\t.word 0xA502006C\n\t.word 0x93050000\n\t.word 0x90CFFFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000F18C0\n\t.word 0xA5020054\n\t.word 0xA5020044\n\t.word 0x00031023\n\t.word 0xA504005C\n\t.word 0xA504004C\n\t.word 0xA502004E\n\t.word 0xA5020046\n\t.word 0xA503005E\n\t.word 0xA5030056\n\t.word 0x84C20003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAD020078\n\t.word 0x84C20005\n\t.word 0xAD000080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAD02007C\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8EAC0008\n\t.word 0x8EAD000C\n\t.word 0x8EAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x956C0000\n\t.word 0x956D0006\n\t.word 0x956E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA0E20003\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20004\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20005\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20006\n\t.word 0x90C2FFFE\n\t.word 0x00000000\n\t.word 0xA0E20007\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA56C0000\n\t.word 0xA56D0006\n\t.word 0xA56E000C\n\t.word 0x968C0000\n\t.word 0x968D0006\n\t.word 0x968E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x8CC2FFFF\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x90C2FFFF\n\t.word 0x00000000\n\t.word 0xA0E2001C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x8EAC0014\n\t.word 0x8EAD0018\n\t.word 0x48CC2800\n\t.word 0x8EAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x964D0004\n\t.word 0x964C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xCA410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0xA0E20015\n\t.word 0xEA590000\n\t.word 0xEA5A0004\n\t.word 0xEA5B0008\n\t.word 0x8D6C0000\n\t.word 0x8D6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D6C0008\n\t.word 0x8D6D000C\n\t.word 0x8D6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D6C0014\n\t.word 0x8D6D0018\n\t.word 0x48CC2800\n\t.word 0x8D6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x25040044\n\t.word 0x2503004C\n\t.word 0x25020054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x90C2FFFF\n\t.word 0x00000000\n\t.word 0x00451821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x25020040\n\t.word 0x240300FF\n\t.L801A5D6C:\n\t.word 0xA0E30024\n\t.word 0xA0E30014\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400042\n\t.word 0x322201FF\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0xA4E20016\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x004F1821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x240300FF\n\t.L801A5DE4:\n\t.word 0xA0E30025\n\t.word 0xA0E3001D\n\t.word 0xE84E0000\n\t.word 0x95020024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x1040001A\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x24E40028\n\t.word 0x24020001\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8CE30028\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30028\n\t.word 0x8D420000\n\t.word 0x00892024\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAD420000\n\t.word 0x8CE30000\n\t.word 0x00491024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E91824\n\t.word 0x8D420000\n\t.word 0x080697A3\n\t.word 0x24E70030\n\t.L801A5E68:\n\t.word 0x8CE30000\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E91824\n\t.word 0x8D420000\n\t.word 0x24E70028\n\t.L801A5E8C:\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A5E98:\n\t.word 0x27390001\n\t.word 0x24C60014\n\t.word 0x0336102A\n\t.word 0x1440FF06\n\t.word 0x27180014\n\t.L801A5EAC:\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x478 */

__asm__(".globl func_801A5ED8\nfunc_801A5ED8:\n\t.word 0x27BDFFD8\n\t.word 0x240400B4\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24130080\n\t.word 0x3C14801C\n\t.word 0x3C03801C\n\t.word 0x8C63A8FC\n\t.word 0x00408021\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x247212E0\n\t.word 0x247112EF\n\t.L801A5F28:\n\t.word 0x82220000\n\t.word 0x00000000\n\t.word 0x10400050\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26420004\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26020098\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26030084\n\t.word 0x24020005\n\t.L801A5FB4:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x9622FFFB\n\t.word 0x00000000\n\t.word 0xA6020094\n\t.word 0xA602008C\n\t.word 0xA6020084\n\t.word 0x8E450000\n\t.word 0x00000000\n\t.word 0xAE050000\n\t.word 0x82240000\n\t.word 0x84A30008\n\t.word 0x2484FFFF\n\t.word 0x0083001A\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x00621823\n\t.word 0x00031840\n\t.word 0x00A31821\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00A22821\n\t.word 0xAE05002C\n\t.word 0x8CA50000\n\t.word 0x00000000\n\t.word 0x04A10008\n\t.word 0xAE050030\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00A21024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A6048:\n\t.word 0x02002021\n\t.word 0x3C028010\n\t.word 0x00003021\n\t.word 0x8E03002C\n\t.word 0x8C45A5E8\n\t.word 0x8E87A854\n\t.word 0x24630004\n\t.word 0x24A50044\n\t.word 0x0C069698\n\t.word 0xAE03002C\n\t.word 0xAE82A854\n\t.L801A6074:\n\t.word 0x26310010\n\t.word 0x2673FFFF\n\t.word 0x1660FFAA\n\t.word 0x26520010\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */

__asm__(".globl func_801A60B0\nfunc_801A60B0:\n\t.word 0x3C02801C\n\t.word 0x8C44A84C\n\t.word 0x00000000\n\t.word 0x8082000F\n\t.word 0x00000000\n\t.word 0x1440000E\n\t.word 0x3C02801C\n\t.L801A60CC:\n\t.word 0x3C02801C\n\t.word 0x8C45A8FC\n\t.word 0x00000000\n\t.word 0x24A21AD0\n\t.word 0x0082102B\n\t.word 0x14400003\n\t.word 0x3C03801C\n\t.word 0x0806983D\n\t.word 0x24A212E0\n\t.L801A60F0:\n\t.word 0x24820010\n\t.L801A60F4:\n\t.word 0xAC62A84C\n\t.word 0x0806984A\n\t.word 0x00801021\n\t.L801A6100:\n\t.word 0x8C42A8FC\n\t.word 0x24030080\n\t.word 0x244412E0\n\t.L801A610C:\n\t.word 0x8082000F\n\t.word 0x00000000\n\t.word 0x1040FFED\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x24840010\n\t.word 0x00001021\n\t.L801A6128:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A6130\nfunc_801A6130:\n\t.word 0x3C02801C\n\t.word 0x8C42A8FC\n\t.word 0x24060080\n\t.word 0x244512E8\n\t.L801A6140:\n\t.word 0x80A20007\n\t.word 0x90A40007\n\t.word 0x10400014\n\t.word 0x2482FFFF\n\t.word 0x90A30004\n\t.word 0xA0A20007\n\t.word 0x94A2FFFC\n\t.word 0x90A40005\n\t.word 0x00031E00\n\t.word 0x00031D83\n\t.word 0x00431021\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA4A2FFFC\n\t.word 0x94A2FFFE\n\t.word 0x90A30006\n\t.word 0x00441021\n\t.word 0x00031E00\n\t.word 0xA4A2FFFE\n\t.word 0x94A20000\n\t.word 0x00031D83\n\t.word 0x00431021\n\t.word 0xA4A20000\n\t.L801A619C:\n\t.word 0x24C6FFFF\n\t.word 0x14C0FFE7\n\t.word 0x24A50010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A61B0\nfunc_801A61B0:\n\t.word 0x3C02801C\n\t.word 0x8C42A8FC\n\t.word 0x24030040\n\t.word 0x24421AE0\n\t.L801A61C0:\n\t.word 0xA4400000\n\t.word 0x2463FFFF\n\t.word 0x1460FFFD\n\t.word 0x24420010\n\t.word 0x3C02801C\n\t.word 0x8C42A8FC\n\t.word 0x3C03801C\n\t.word 0x24421AE0\n\t.word 0x03E00008\n\t.word 0xAC62A850"); /* 0x38 */

__asm__(".globl func_801A61E8\nfunc_801A61E8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00E08821\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0x02201821\n\t.word 0x24020005\n\t.word 0xAFBF0020\n\t.word 0xAFB00010\n\t.L801A6214:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x00048400\n\t.word 0x00108403\n\t.word 0x00108023\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00408021\n\t.word 0x00101C00\n\t.word 0x00031C03\n\t.word 0x00122400\n\t.word 0x00042403\n\t.word 0x00640018\n\t.word 0x00002812\n\t.word 0x00021C00\n\t.word 0x00031C03\n\t.word 0x00640018\n\t.word 0x00108023\n\t.word 0xA6220000\n\t.word 0xA6330008\n\t.word 0xA6300004\n\t.word 0x00051303\n\t.word 0xA622000C\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA6220010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_801A62AC\nfunc_801A62AC:\n\t.word 0x27BDFFD0\n\t.word 0x24040078\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24130040\n\t.word 0x3C03801B\n\t.word 0x2475A9C8\n\t.word 0x3C14801C\n\t.word 0x00408021\n\t.word 0x2402FC00\n\t.word 0xAE020038\n\t.word 0x3C02801C\n\t.word 0x8C43A8FC\n\t.word 0x24020030\n\t.word 0xAE02003C\n\t.word 0x24721AE0\n\t.word 0x24711AEC\n\t.L801A6308:\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0x10400030\n\t.word 0x24040800\n\t.word 0x8625FFF8\n\t.word 0x8626FFFA\n\t.word 0x0C06987A\n\t.word 0x02003821\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8E240000\n\t.word 0x00000000\n\t.word 0x84830020\n\t.word 0x84820022\n\t.word 0x02002821\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x8C820000\n\t.word 0x00031843\n\t.word 0x8442001E\n\t.word 0x8624FFF6\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0xAE020018\n\t.word 0x8E220000\n\t.word 0x02003021\n\t.word 0x8C420000\n\t.word 0x3C04800F\n\t.word 0x84420020\n\t.word 0x248402C8\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26040020\n\t.word 0x3C028010\n\t.word 0x8E87A854\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xAE150020\n\t.word 0x0C068F27\n\t.word 0x24A50044\n\t.word 0xAE82A854\n\t.L801A63D4:\n\t.word 0x26310010\n\t.word 0x2673FFFF\n\t.word 0x1660FFCA\n\t.word 0x26520010\n\t.word 0x0C02CDAE\n\t.word 0x24040078\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x168 */

__asm__(".globl func_801A6414\nfunc_801A6414:\n\t.word 0x3C02801C\n\t.word 0x8C44A850\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x1440000E\n\t.word 0x3C02801C\n\t.L801A6430:\n\t.word 0x3C02801C\n\t.word 0x8C45A8FC\n\t.word 0x00000000\n\t.word 0x24A21ED0\n\t.word 0x0082102B\n\t.word 0x14400003\n\t.word 0x3C03801C\n\t.word 0x08069916\n\t.word 0x24A21AE0\n\t.L801A6454:\n\t.word 0x24820010\n\t.L801A6458:\n\t.word 0xAC62A850\n\t.word 0x08069923\n\t.word 0x00801021\n\t.L801A6464:\n\t.word 0x8C42A8FC\n\t.word 0x24030040\n\t.word 0x24441AE0\n\t.L801A6470:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x1040FFED\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x24840010\n\t.word 0x00001021\n\t.L801A648C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A6494\nfunc_801A6494:\n\t.word 0x3C02801C\n\t.word 0x8C42A8FC\n\t.word 0x24080040\n\t.word 0x24471AE0\n\t.word 0x24461AE6\n\t.L801A64A8:\n\t.word 0x84E20000\n\t.word 0x94E30000\n\t.word 0x1040000A\n\t.word 0x2462FFFF\n\t.word 0xA4E20000\n\t.word 0x94C2FFFE\n\t.word 0x94C40002\n\t.word 0x94C30000\n\t.word 0x94C50004\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C2FFFE\n\t.word 0xA4C30000\n\t.L801A64DC:\n\t.word 0x24C60010\n\t.word 0x2508FFFF\n\t.word 0x1500FFF0\n\t.word 0x24E70010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

__asm__(".globl func_801A64F4\nfunc_801A64F4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x26040060\n\t.word 0x26050040\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x0C02F46D\n\t.word 0xAE000058\n\t.word 0x8602001E\n\t.word 0x24040018\n\t.word 0x0C02CDA6\n\t.word 0xAE020058\n\t.word 0x00403021\n\t.word 0x3C02FFFF\n\t.word 0xACC20004\n\t.word 0x3C020001\n\t.word 0xACC20000\n\t.word 0x8E02007C\n\t.word 0x00000000\n\t.word 0xACC20014\n\t.word 0x8E020064\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24021000\n\t.word 0xACC00008\n\t.word 0xA4C2000C\n\t.word 0x8E110064\n\t.word 0x00004021\n\t.word 0x8E290004\n\t.word 0x24780010\n\t.word 0x8D390000\n\t.word 0x00000000\n\t.word 0x1B200056\n\t.word 0x25290004\n\t.word 0x2413FFFF\n\t.word 0x24CF0010\n\t.L801A6594:\n\t.word 0x8E230004\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x00622821\n\t.word 0x24020001\n\t.word 0x8CC30014\n\t.word 0x01021004\n\t.word 0x00621824\n\t.word 0x10600046\n\t.word 0x25290004\n\t.word 0x84AB0000\n\t.word 0x24A50002\n\t.word 0x19600042\n\t.word 0x00003821\n\t.L801A65CC:\n\t.word 0x84A30000\n\t.word 0x24A50002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x03021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84A40000\n\t.word 0x00000000\n\t.word 0x2484FFFF\n\t.word 0x10930022\n\t.word 0x24A50002\n\t.word 0x240AFFFF\n\t.L801A6640:\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94AD0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24A50006\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0xA5EC0000\n\t.word 0x84C30010\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xACC30000\n\t.word 0x84C30010\n\t.L801A669C:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xACC30004\n\t.L801A66B4:\n\t.word 0x2484FFFF\n\t.word 0x148AFFE1\n\t.word 0x00000000\n\t.L801A66C0:\n\t.word 0x24E70001\n\t.word 0x00EB102A\n\t.word 0x1440FFC0\n\t.word 0x00000000\n\t.L801A66D0:\n\t.word 0x25080001\n\t.word 0x0119102A\n\t.word 0x1440FFAE\n\t.word 0x00000000\n\t.L801A66E0:\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x94C20000\n\t.word 0x24040018\n\t.word 0x0C02CDAE\n\t.word 0xA6420002\n\t.word 0x0C02F108\n\t.word 0x26040060\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x230 */

__asm__(".globl func_801A6724\nfunc_801A6724:\n\t.word 0x27BDFFC8\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB20020\n\t.word 0x00C09021\n\t.word 0xAFB00018\n\t.word 0x00E08021\n\t.word 0x2404005C\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0x0C02CDA6\n\t.word 0xAFB40028\n\t.word 0x02202021\n\t.word 0x0040A821\n\t.word 0x02A02821\n\t.word 0x0C01049D\n\t.word 0x26740060\n\t.word 0x02A02021\n\t.word 0x26B10020\n\t.word 0x02202821\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0xAEB00028\n\t.word 0xAEB00024\n\t.word 0x0C010159\n\t.word 0xAEB00020\n\t.word 0x86420000\n\t.word 0x26640040\n\t.word 0xAEA20014\n\t.word 0x86420002\n\t.word 0x02A02821\n\t.word 0xAEA20018\n\t.word 0x86420004\n\t.word 0x02A03021\n\t.word 0x0C00FF09\n\t.word 0xAEA2001C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02A02821\n\t.word 0x0C00FF09\n\t.word 0x02A03021\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x0C010121\n\t.word 0x02203021\n\t.word 0x02802021\n\t.word 0x02A02821\n\t.word 0x8EA20014\n\t.word 0x8EA30020\n\t.word 0x8EA60024\n\t.word 0x8EA70028\n\t.word 0x00431023\n\t.word 0xAEA20014\n\t.word 0x8EA20018\n\t.word 0x8EA3001C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAEA20018\n\t.word 0x0C02F46D\n\t.word 0xAEA3001C\n\t.word 0x24020140\n\t.word 0xA6A20048\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26B20030\n\t.word 0x02402821\n\t.word 0x3C118010\n\t.word 0xA6A00044\n\t.word 0xA6A00046\n\t.word 0xA6A2004A\n\t.word 0xAEA30034\n\t.word 0x8E620028\n\t.word 0x3C168010\n\t.word 0xAEA00058\n\t.word 0xAEA2004C\n\t.word 0x3C028010\n\t.word 0x8E63007C\n\t.word 0x8C42A4FC\n\t.word 0x8E24A5F0\n\t.word 0x8EC6A5E8\n\t.word 0x24070004\n\t.word 0xAEA30050\n\t.word 0xAEA20040\n\t.word 0xAFA40010\n\t.word 0x8E840004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02802021\n\t.word 0x0C02F108\n\t.word 0xAE22A5F0\n\t.word 0x8E700078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02A02821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xACA20050\n\t.word 0x02402821\n\t.word 0x8E22A5F0\n\t.word 0x8EC6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE22A5F0\n\t.L801A68E8:\n\t.word 0x0C02CDAE\n\t.word 0x2404005C\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

__asm__(".globl func_801A691C\nfunc_801A691C:\n\t.word 0x27BDFFD0\n\t.word 0x3C05801A\n\t.word 0xAFBF0028\n\t.word 0x9482000C\n\t.word 0x24A5443C\n\t.word 0xA7A20010\n\t.word 0x9482000E\n\t.word 0x27A60010\n\t.word 0xA7A20012\n\t.word 0x3C02801C\n\t.word 0x8C42A8FC\n\t.word 0x94830010\n\t.word 0x24840014\n\t.word 0x24421EE0\n\t.word 0xAFA20020\n\t.word 0x3C02801C\n\t.word 0x2442A8D8\n\t.word 0xAFA20018\n\t.word 0x2402FF80\n\t.word 0xA7A2001C\n\t.word 0x0C06937F\n\t.word 0xA7A30014\n\t.word 0x2C420001\n\t.word 0x8FBF0028\n\t.word 0x00021040\n\t.word 0x03E00008\n\t.word 0x27BD0030"); /* 0x6C */

__asm__(".globl func_801A6988\nfunc_801A6988:\n\t.word 0x27BDFFA8\n\t.word 0xAFB7004C\n\t.word 0x0080B821\n\t.word 0x3C038D3D\n\t.word 0x3463CB09\n\t.word 0x3C0996F9\n\t.word 0x35296F97\n\t.word 0x26E40014\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8EF5000C\n\t.word 0x2405FC00\n\t.word 0x8EB60000\n\t.word 0x86E60010\n\t.word 0x96C2001C\n\t.word 0x00063300\n\t.word 0xA7A20010\n\t.word 0x96C20020\n\t.word 0x00C30018\n\t.word 0xA7A20014\n\t.word 0x86A30020\n\t.word 0x86A80022\n\t.word 0x96C7001E\n\t.word 0x3C02801C\n\t.word 0xA7A5001C\n\t.word 0x3C05801A\n\t.word 0x8C42A8FC\n\t.word 0x24A5443C\n\t.word 0x24421EE0\n\t.word 0xAFA20020\n\t.word 0x3C02801C\n\t.word 0x2442A8D8\n\t.word 0xAFA20018\n\t.word 0x3C02800F\n\t.word 0x00005010\n\t.word 0x2442F2D0\n\t.word 0x02C21023\n\t.word 0x00490018\n\t.word 0x00681821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x00E33821\n\t.word 0x01461021\n\t.word 0x00021103\n\t.word 0x000637C3\n\t.word 0x0046A023\n\t.word 0x27A60010\n\t.word 0xA7A70012\n\t.word 0x00005812\n\t.word 0x000B5883\n\t.word 0x0C06937F\n\t.word 0xAFAB0028\n\t.word 0x86E30010\n\t.word 0x24020005\n\t.word 0x1462002B\n\t.word 0x24021000\n\t.word 0x24130010\n\t.word 0x3C02801B\n\t.word 0x245EA608\n\t.L801A6A94:\n\t.word 0x0C06982C\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x12400023\n\t.word 0x24021000\n\t.word 0x0C011F3D\n\t.word 0x00138A00\n\t.word 0x96C3001C\n\t.word 0x00000000\n\t.word 0xA6430004\n\t.word 0x96C3001E\n\t.word 0x3050000F\n\t.word 0xA6430006\n\t.word 0x96C30020\n\t.word 0x26100010\n\t.word 0x0C011F3D\n\t.word 0xA6430008\n\t.word 0x02202021\n\t.word 0x30420800\n\t.word 0x24421770\n\t.word 0x0C00FB59\n\t.word 0xA642000A\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x00005812\n\t.word 0x000B12C3\n\t.word 0x0C00FB8D\n\t.word 0xA242000C\n\t.word 0x00500018\n\t.word 0x2673FFFF\n\t.word 0x24020010\n\t.word 0xA240000D\n\t.word 0xAE5E0000\n\t.word 0xA242000F\n\t.word 0x00005812\n\t.word 0x000B12C3\n\t.word 0x1660FFDB\n\t.word 0xA242000E\n\t.word 0x24021000\n\t.L801A6B30:\n\t.word 0x8FAB0028\n\t.word 0x0054A023\n\t.word 0x31620001\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x06810002\n\t.word 0x02801021\n\t.word 0x26820007\n\t.L801A6B50:\n\t.word 0x000210C3\n\t.word 0x96A3000C\n\t.word 0x96A4000E\n\t.word 0x00621821\n\t.word 0x08069AE2\n\t.word 0x00822021\n\t.L801A6B68:\n\t.word 0x06810002\n\t.word 0x02801021\n\t.word 0x26820007\n\t.L801A6B74:\n\t.word 0x000210C3\n\t.word 0x96A3000C\n\t.word 0x96A4000E\n\t.word 0x00621823\n\t.word 0x00822023\n\t.L801A6B88:\n\t.word 0xA6A3000C\n\t.word 0xA6A4000E\n\t.word 0x02940018\n\t.word 0x86A20020\n\t.word 0x86A30022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00005812\n\t.word 0x000BA303\n\t.word 0x02821023\n\t.word 0xA6C2001E\n\t.word 0x96E20010\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E20010\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842001E\n\t.word 0x14400005\n\t.word 0x00001021\n\t.word 0x96C30000\n\t.word 0x24020002\n\t.word 0x3063FFF7\n\t.word 0xA6C30000\n\t.L801A6BF4:\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A0 */

__asm__(".globl func_801A6C28\nfunc_801A6C28:\n\t.word 0x27BDFFB8\n\t.word 0xAFB40040\n\t.word 0x0080A021\n\t.word 0xAFBF0044\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x86830010\n\t.word 0x8E91000C\n\t.word 0x2862000D\n\t.word 0x8E320000\n\t.word 0x10400010\n\t.word 0x24041000\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x3C034EC4\n\t.word 0x3463EC4F\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004810\n\t.word 0x00091883\n\t.word 0x00621823\n\t.word 0x00832023\n\t.word 0x08069B2A\n\t.word 0xAE24001C\n\t.L801A6C9C:\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.L801A6CA8:\n\t.word 0x26840014\n\t.word 0x3C05801A\n\t.word 0x9642001C\n\t.word 0x24A5443C\n\t.word 0xA7A20010\n\t.word 0x96420020\n\t.word 0x27A60010\n\t.word 0xA7A20014\n\t.word 0x3C02801C\n\t.word 0x86230020\n\t.word 0x86280022\n\t.word 0x8C42A8FC\n\t.word 0x9647001E\n\t.word 0x24421EE0\n\t.word 0xAFA20020\n\t.word 0x3C02801C\n\t.word 0x2442A8D8\n\t.word 0xAFA20018\n\t.word 0x2402FC00\n\t.word 0x00681821\n\t.word 0xA7A2001C\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x00E33821\n\t.word 0x0C06937F\n\t.word 0xA7A70012\n\t.word 0x86820010\n\t.word 0x86850012\n\t.word 0x2444FFF3\n\t.word 0x0085102B\n\t.word 0x10400047\n\t.word 0x3C0396F9\n\t.word 0x34636F97\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02421023\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x00041300\n\t.word 0x00000000\n\t.word 0x0045001B\n\t.word 0x00008012\n\t.word 0x14800010\n\t.word 0x00039883\n\t.word 0x3C04801C\n\t.word 0x2484A864\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5691C\n\t.word 0x3C04801B\n\t.word 0x2484AAE0\n\t.word 0x9643001C\n\t.word 0x24450014\n\t.word 0xA443000C\n\t.word 0x96430020\n\t.word 0x240600D8\n\t.word 0xA440000E\n\t.word 0x0C06926F\n\t.word 0xA4430010\n\t.L801A6D98:\n\t.word 0x32620001\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x06010002\n\t.word 0x02001021\n\t.word 0x26020007\n\t.L801A6DB0:\n\t.word 0x000210C3\n\t.word 0x9623000C\n\t.word 0x9624000E\n\t.word 0x00621821\n\t.word 0x08069B7A\n\t.word 0x00822021\n\t.L801A6DC8:\n\t.word 0x06010002\n\t.word 0x02001021\n\t.word 0x26020007\n\t.L801A6DD4:\n\t.word 0x000210C3\n\t.word 0x9623000C\n\t.word 0x9624000E\n\t.word 0x00621823\n\t.word 0x00822023\n\t.L801A6DE8:\n\t.word 0xA623000C\n\t.word 0x02100018\n\t.word 0x00004812\n\t.word 0x00098303\n\t.word 0x00101380\n\t.word 0x00022823\n\t.word 0x04A10002\n\t.word 0xA624000E\n\t.word 0x24A51FFF\n\t.L801A6E0C:\n\t.word 0x86220020\n\t.word 0x86230022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00500018\n\t.word 0x96230006\n\t.word 0x00051343\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00621821\n\t.word 0x24841FFF\n\t.L801A6E38:\n\t.word 0x00041343\n\t.word 0x08069BA3\n\t.word 0x00621023\n\t.L801A6E44:\n\t.word 0x2C8200C8\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x1485000B\n\t.word 0x00000000\n\t.word 0x86230020\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x2402D000\n\t.word 0x00431023\n\t.word 0xA642001E\n\t.L801A6E80:\n\t.word 0x9642001E\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.L801A6E8C:\n\t.word 0xA642001E\n\t.L801A6E90:\n\t.word 0xA7A0002C\n\t.word 0xA7A00028\n\t.word 0x86220020\n\t.word 0x86230022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA7A2002A\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x1040001E\n\t.word 0x02408021\n\t.L801A6EC0:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x02002021\n\t.word 0x2625000C\n\t.word 0x8627001C\n\t.word 0x0C0699C9\n\t.word 0x27A60028\n\t.L801A6EE4:\n\t.word 0x8E10008C\n\t.word 0x00000000\n\t.word 0x12120003\n\t.word 0x02401821\n\t.word 0x1600FFF2\n\t.word 0x00000000\n\t.L801A6EFC:\n\t.word 0x94640000\n\t.word 0x00000000\n\t.word 0x30820002\n\t.word 0x10400002\n\t.word 0x34820004\n\t.word 0xA4620000\n\t.L801A6F14:\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x1072000E\n\t.word 0x00000000\n\t.word 0x1060000C\n\t.word 0x00000000\n\t.word 0x08069BBF\n\t.word 0x00000000\n\t.L801A6F34:\n\t.word 0x02402021\n\t.word 0x2625000C\n\t.word 0x8627001C\n\t.word 0x0C0699C9\n\t.word 0x27A60028\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6420000\n\t.L801A6F58:\n\t.word 0x96830010\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA6830010\n\t.word 0x8FBF0044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

__asm__(".globl func_801A6F8C\nfunc_801A6F8C:\n\t.word 0x24021000\n\t.word 0x00461023\n\t.word 0x48824000\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48864000\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x94AE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x3C03800E\n\t.word 0x24633D78\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0002\n\t.word 0xA46E0004\n\t.word 0x48824000\n\t.word 0x24840006\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48864000\n\t.word 0x24A50006\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x94AE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x3C03800E\n\t.word 0x24633D70\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0002\n\t.word 0xA46E0004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801A7084\nfunc_801A7084:\n\t.word 0x27BDFF38\n\t.word 0xAFB700BC\n\t.word 0x0080B821\n\t.word 0xAFBF00C0\n\t.word 0xAFB600B8\n\t.word 0xAFB500B4\n\t.word 0xAFB400B0\n\t.word 0xAFB300AC\n\t.word 0xAFB200A8\n\t.word 0xAFB100A4\n\t.word 0xAFB000A0\n\t.word 0x86E5000C\n\t.word 0x00000000\n\t.word 0x28A20032\n\t.word 0x1040000B\n\t.word 0x3C0251EB\n\t.word 0x3442851F\n\t.word 0x00051B00\n\t.word 0x00620018\n\t.word 0x3C04801C\n\t.word 0x00031FC3\n\t.word 0x00006010\n\t.word 0x000C1103\n\t.word 0x00431023\n\t.word 0x08069C51\n\t.word 0xAC82A8EC\n\t.L801A70EC:\n\t.word 0x28A200FA\n\t.word 0x14400012\n\t.word 0x3C03801C\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x24030106\n\t.word 0x00651823\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021180\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00440018\n\t.word 0x3C04801C\n\t.word 0x000217C3\n\t.word 0x00006010\n\t.word 0x000C1843\n\t.word 0x00621823\n\t.word 0x08069C51\n\t.word 0xAC83A8EC\n\t.L801A713C:\n\t.word 0x24021000\n\t.word 0xAC62A8EC\n\t.L801A7144:\n\t.word 0x86E5000C\n\t.word 0x00000000\n\t.word 0x28A2000C\n\t.word 0x10400009\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x000510C0\n\t.word 0x00451021\n\t.word 0x00021180\n\t.word 0x00451023\n\t.word 0x00021080\n\t.word 0x08069C6B\n\t.word 0x00430018\n\t.L801A7178:\n\t.word 0x28A200FA\n\t.word 0x14400012\n\t.word 0x3C03801C\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x24030106\n\t.word 0x00651823\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021180\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00440018\n\t.L801A71AC:\n\t.word 0x3C04801C\n\t.word 0x000217C3\n\t.word 0x00006010\n\t.word 0x000C1843\n\t.word 0x00621823\n\t.word 0x08069C74\n\t.word 0xAC83A8F4\n\t.L801A71C8:\n\t.word 0x240208FC\n\t.word 0xAC62A8F4\n\t.L801A71D0:\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x2453FFCE\n\t.word 0x2E62001E\n\t.word 0x1040001E\n\t.word 0x00000000\n\t.word 0x16600007\n\t.word 0x26E40198\n\t.word 0x3C04801C\n\t.word 0x24848030\n\t.word 0x26E50198\n\t.word 0x0C06926F\n\t.word 0x24060218\n\t.word 0x26E40198\n\t.L801A7208:\n\t.word 0x3C05801A\n\t.word 0x24A5443C\n\t.word 0x27A60020\n\t.word 0x2402C000\n\t.word 0xA7A20022\n\t.word 0x3C02801C\n\t.word 0x2442A8D8\n\t.word 0xAFA20028\n\t.word 0x3C02801C\n\t.word 0x2443A8D0\n\t.word 0x3C07801C\n\t.word 0x9448A8D0\n\t.word 0x94690004\n\t.word 0x8CE3A8FC\n\t.word 0x2402FF80\n\t.word 0xA7A2002C\n\t.word 0x24631EE0\n\t.word 0xA7A80020\n\t.word 0xA7A90024\n\t.word 0x0C06937F\n\t.word 0xAFA30030\n\t.L801A725C:\n\t.word 0x86E4000C\n\t.word 0x00000000\n\t.word 0x2493FFB0\n\t.word 0x2E6200B6\n\t.word 0x10400171\n\t.word 0x2484FF32\n\t.word 0x2C820008\n\t.word 0x10400009\n\t.word 0x240500FF\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x24020007\n\t.word 0xAFA20010\n\t.word 0x24020001\n\t.word 0xAFA20014\n\t.word 0x0C069656\n\t.word 0xAFA00018\n\t.L801A72A0:\n\t.word 0x1660003D\n\t.word 0x2662FFF3\n\t.word 0x3C04801C\n\t.word 0x2484A864\n\t.word 0x24060114\n\t.word 0x3C02801C\n\t.word 0x8C45A8FC\n\t.word 0x2407000C\n\t.word 0x0C02CA80\n\t.word 0x24A52160\n\t.word 0x0C0695E3\n\t.word 0x0000A021\n\t.word 0x3C04801B\n\t.word 0x2484D818\n\t.word 0x26E50198\n\t.word 0x0C06926F\n\t.word 0x24061100\n\t.word 0x86E2000E\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x10400028\n\t.word 0x3C02800F\n\t.word 0x24151000\n\t.word 0x2456F2D0\n\t.word 0x24120010\n\t.L801A7304:\n\t.word 0x3C04801C\n\t.word 0x2484A864\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56988\n\t.word 0x02F28021\n\t.word 0x8E030000\n\t.word 0x3C0496F9\n\t.word 0xA475001E\n\t.word 0xAC750058\n\t.word 0x8E030000\n\t.word 0x34846F97\n\t.word 0x00761823\n\t.word 0x00640018\n\t.word 0x00408821\n\t.word 0x00006012\n\t.word 0x000C1083\n\t.word 0x30420001\n\t.word 0x14400002\n\t.word 0x2402E20B\n\t.word 0x24021DF5\n\t.L801A7358:\n\t.word 0xA602000E\n\t.word 0xA602000C\n\t.word 0x3C04801B\n\t.word 0x2484C758\n\t.word 0x26250014\n\t.word 0x240600BC\n\t.word 0xA6000010\n\t.word 0x0C06926F\n\t.word 0xA6200010\n\t.word 0xAE30000C\n\t.word 0x86E2000E\n\t.word 0x26940001\n\t.word 0x0282102A\n\t.word 0x1440FFDD\n\t.word 0x26520024\n\t.L801A7394:\n\t.word 0x2662FFF3\n\t.L801A7398:\n\t.word 0x2C42001C\n\t.word 0x10400031\n\t.word 0x24120004\n\t.word 0x3C14801C\n\t.word 0x2696A8D0\n\t.word 0x3C02801B\n\t.word 0x2455A7B4\n\t.L801A73B4:\n\t.word 0x0C06982C\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x1220005C\n\t.word 0x2E620086\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x32420001\n\t.word 0x10400004\n\t.word 0x24021000\n\t.word 0xA6220006\n\t.word 0x08069CFD\n\t.word 0x2402FFF4\n\t.L801A73E8:\n\t.word 0x2402F000\n\t.word 0xA6220006\n\t.word 0x2402000C\n\t.L801A73F4:\n\t.word 0x0C011F3D\n\t.word 0xA222000D\n\t.word 0x00408021\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x2652FFFF\n\t.word 0x9683A8D0\n\t.word 0x000210C3\n\t.word 0x00621821\n\t.word 0x0C00FB8D\n\t.word 0xA6230004\n\t.word 0x24030200\n\t.word 0x96C40004\n\t.word 0x000210C3\n\t.word 0xA623000A\n\t.word 0x00822021\n\t.word 0x24840800\n\t.word 0x0C011F3D\n\t.word 0xA6240008\n\t.word 0x24020050\n\t.word 0xA220000E\n\t.word 0xA220000C\n\t.word 0xAE350000\n\t.word 0x1640FFD7\n\t.word 0xA222000F\n\t.word 0x08069D4D\n\t.word 0x2E620086\n\t.L801A7464:\n\t.word 0x2662FF8D\n\t.word 0x2C420010\n\t.word 0x10400031\n\t.word 0x2E620086\n\t.word 0x86E2000E\n\t.word 0x00000000\n\t.word 0x1840002C\n\t.word 0x00009021\n\t.word 0x24160800\n\t.word 0x24140010\n\t.L801A748C:\n\t.word 0x02F4A821\n\t.word 0x24110002\n\t.L801A7494:\n\t.word 0x0C069905\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x1200001E\n\t.word 0x24020006\n\t.word 0x0C011F3D\n\t.word 0xA6020000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442001F\n\t.L801A74BC:\n\t.word 0x00021143\n\t.word 0x2442FE00\n\t.word 0x0C011F3D\n\t.word 0xA6020002\n\t.word 0x02C20018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L801A74E0:\n\t.word 0x2631FFFF\n\t.word 0x00031403\n\t.word 0x02C21021\n\t.word 0xA6020006\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xA6020004\n\t.word 0x00401821\n\t.word 0x00021103\n\t.word 0x00031C00\n\t.word 0x00031C83\n\t.word 0xA6020008\n\t.word 0xAE15000C\n\t.word 0x1620FFDF\n\t.word 0xA603000A\n\t.L801A751C:\n\t.word 0x86E2000E\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFD8\n\t.word 0x26940024\n\t.L801A7530:\n\t.word 0x2E620086\n\t.L801A7534:\n\t.word 0x14400062\n\t.word 0x3C02801C\n\t.word 0x24020086\n\t.word 0x16620033\n\t.word 0x2670FF7A\n\t.word 0x86E2000E\n\t.word 0x00000000\n\t.word 0x1840002D\n\t.word 0x00004021\n\t.word 0x24090010\n\t.word 0x02E93821\n\t.L801A7560:\n\t.word 0x8CE20014\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CE30000\n\t.L801A7574:\n\t.word 0x00000000\n\t.word 0x94640000\n\t.word 0x00000000\n\t.word 0x30820002\n\t.word 0x10400002\n\t.word 0x3082FFF3\n\t.word 0xA4620000\n\t.L801A7590:\n\t.word 0x8C63008C\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x1062000C\n\t.word 0x00000000\n\t.word 0x1460FFF3\n\t.word 0x00000000\n\t.word 0x08069D75\n\t.word 0x25290024\n\t.L801A75B4:\n\t.word 0x8CE30000\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF3\n\t.word 0xA4620000\n\t.word 0x8CE20000\n\t.L801A75D0:\n\t.word 0x25290024\n\t.L801A75D4:\n\t.word 0x88E30007\n\t.word 0x98E30004\n\t.word 0x88E4000B\n\t.word 0x98E40008\n\t.word 0xA843001F\n\t.word 0xB843001C\n\t.word 0xA8440023\n\t.word 0xB8440020\n\t.word 0x86E2000E\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFD7\n\t.word 0x02E93821\n\t.L801A7608:\n\t.word 0x0C0695F2\n\t.word 0x00000000\n\t.L801A7610:\n\t.word 0x3C04801C\n\t.word 0x8C82A8EC\n\t.word 0x00000000\n\t.word 0x284208FC\n\t.word 0x14400010\n\t.word 0x2A020020\n\t.word 0x1040000C\n\t.word 0x001010C0\n\t.word 0x00501023\n\t.word 0x00021180\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x04410003\n\t.word 0x00021943\n\t.word 0x2442001F\n\t.word 0x00021943\n\t.L801A7650:\n\t.word 0x24021000\n\t.word 0x08069D98\n\t.word 0x00431023\n\t.L801A765C:\n\t.word 0x240208FC\n\t.L801A7660:\n\t.word 0xAC82A8EC\n\t.L801A7664:\n\t.word 0x3C04801C\n\t.word 0x8C82A8F4\n\t.word 0x00000000\n\t.word 0x284208FC\n\t.word 0x14400010\n\t.word 0x2414F000\n\t.word 0x2A020020\n\t.word 0x1040000D\n\t.word 0x001010C0\n\t.word 0x00501023\n\t.word 0x00021180\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x04410003\n\t.word 0x00021943\n\t.word 0x2442001F\n\t.word 0x00021943\n\t.L801A76A8:\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0xAC82A8F4\n\t.word 0x2414F000\n\t.L801A76B8:\n\t.word 0x08069DF8\n\t.word 0x0000A821\n\t.L801A76C0:\n\t.word 0x24140800\n\t.word 0x0280A821\n\t.word 0x00009021\n\t.word 0xA7A0003C\n\t.word 0xA7A00038\n\t.word 0x86E3000E\n\t.word 0x24041000\n\t.word 0xAC44A8F4\n\t.word 0x3C02801C\n\t.word 0x1860003E\n\t.word 0xAC44A8EC\n\t.word 0x24130010\n\t.word 0x02F38821\n\t.L801A76F4:\n\t.word 0x86220020\n\t.word 0x86230022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA7A2003A\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x10400022\n\t.word 0x2625000C\n\t.word 0x8E300000\n\t.L801A7720:\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x02002021\n\t.word 0x2625000C\n\t.word 0x8627001C\n\t.word 0x0C0699C9\n\t.word 0x27A60038\n\t.L801A7748:\n\t.word 0x8E10008C\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x12020003\n\t.word 0x00401821\n\t.word 0x1600FFF0\n\t.word 0x00000000\n\t.L801A7764:\n\t.word 0x94640000\n\t.word 0x00000000\n\t.word 0x30820002\n\t.word 0x10400002\n\t.word 0x34820004\n\t.word 0xA4620000\n\t.L801A777C:\n\t.word 0x8C63008C\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x1062000F\n\t.word 0x00000000\n\t.word 0x1460FFF4\n\t.word 0x00000000\n\t.word 0x08069DF3\n\t.word 0x26730024\n\t.L801A77A0:\n\t.word 0x8E240000\n\t.word 0x8627001C\n\t.word 0x0C0699C9\n\t.word 0x27A60038\n\t.word 0x8E230000\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A77C8:\n\t.word 0x26730024\n\t.L801A77CC:\n\t.word 0x86E2000E\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFC6\n\t.word 0x02F38821\n\t.L801A77E0:\n\t.word 0x26E40198\n\t.word 0x3C05801A\n\t.word 0x24A5443C\n\t.word 0x27A60020\n\t.word 0x3C03801C\n\t.word 0x3C02801B\n\t.word 0x2442852C\n\t.word 0x9467A8D0\n\t.word 0x2463A8D0\n\t.word 0xA7A00022\n\t.word 0xAFA20028\n\t.word 0xA7B4002C\n\t.word 0xA7A70020\n\t.word 0x3C07801C\n\t.word 0x94620004\n\t.word 0x8CE3A8FC\n\t.word 0x00551021\n\t.word 0x24631EE0\n\t.word 0xA7A20024\n\t.word 0x0C06937F\n\t.word 0xAFA30030\n\t.L801A7834:\n\t.word 0x0C0697B6\n\t.word 0x00000000\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x284200D5\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C0698AB\n\t.word 0x00000000\n\t.L801A7858:\n\t.word 0x0C06984C\n\t.word 0x00000000\n\t.word 0x0C069925\n\t.word 0x00000000\n\t.word 0x86E3000C\n\t.word 0x00000000\n\t.word 0x14600004\n\t.word 0x24020050\n\t.word 0x3C04801B\n\t.word 0x08069E29\n\t.word 0x2484A0B0\n\t.L801A7884:\n\t.word 0x14620004\n\t.word 0x240200AA\n\t.word 0x3C04801B\n\t.word 0x08069E29\n\t.word 0x2484A234\n\t.L801A7898:\n\t.word 0x14620005\n\t.word 0x3C04801B\n\t.word 0x2484A3F4\n\t.L801A78A4:\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A78B0:\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x2453FFFF\n\t.word 0x2E620020\n\t.word 0x10400023\n\t.word 0x32620007\n\t.word 0x14400021\n\t.word 0x001318C2\n\t.word 0x86E2000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x1040001C\n\t.word 0x3C04801C\n\t.word 0x2484A864\n\t.word 0x3C05801A\n\t.word 0x24A56C28\n\t.word 0x000380C0\n\t.word 0x02038021\n\t.word 0x00108080\n\t.word 0x26100010\n\t.word 0x0C02CAA1\n\t.word 0x02F08021\n\t.word 0x26050020\n\t.word 0x8E040000\n\t.word 0x0C06993D\n\t.word 0x00408821\n\t.word 0x3C04801B\n\t.word 0x2484B578\n\t.word 0x8E030000\n\t.word 0x26250014\n\t.word 0x94620000\n\t.word 0x24060100\n\t.word 0x34420008\n\t.word 0xA4620000\n\t.word 0x24020032\n\t.word 0x00531023\n\t.word 0xA6200010\n\t.word 0x0C06926F\n\t.word 0xA6220012\n\t.word 0xAE30000C\n\t.L801A7950:\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x2453FFEC\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x3C038010\n\t.word 0x24020120\n\t.word 0xA462A500\n\t.word 0x3C02800F\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0xA44002A0\n\t.word 0x2402F777\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402EDBE\n\t.word 0xA5020002\n\t.word 0x3C02801C\n\t.word 0x2444A8D0\n\t.word 0x9443A8D0\n\t.word 0x94840004\n\t.word 0x2462FEC2\n\t.word 0xA4A23D78\n\t.word 0x24820139\n\t.word 0x2463099F\n\t.word 0x2484E9BF\n\t.word 0xA4E20004\n\t.word 0xA4C33D70\n\t.word 0xA5040004\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x2453FFEC\n\t.L801A79D8:\n\t.word 0x2E620027\n\t.word 0x10400029\n\t.word 0x2402F777\n\t.word 0x3C066BCA\n\t.word 0x34C61AF3\n\t.word 0xA7A20042\n\t.word 0x2402EDBE\n\t.word 0xA7A20048\n\t.word 0x2402DF3F\n\t.word 0xA7A20052\n\t.word 0x240206CD\n\t.word 0xA7A20058\n\t.word 0x3C02801C\n\t.word 0x2443A8D0\n\t.word 0x9444A8D0\n\t.word 0x94650004\n\t.word 0x2482FEC2\n\t.word 0xA7A20040\n\t.word 0x24A20139\n\t.word 0xA7A20044\n\t.word 0x00131300\n\t.word 0x00021042\n\t.word 0x2483099F\n\t.word 0x00460019\n\t.word 0x24A2E9BF\n\t.word 0xA7A2004A\n\t.word 0x2482FF9A\n\t.word 0xA7A20050\n\t.word 0x24A2F67A\n\t.word 0x248401A2\n\t.word 0x24A5E0C0\n\t.word 0xA7A30046\n\t.word 0xA7A20054\n\t.word 0xA7A40056\n\t.word 0xA7A5005A\n\t.word 0x00006010\n\t.word 0x0C00FB8D\n\t.word 0x000C2142\n\t.word 0x27A40040\n\t.word 0x27A50050\n\t.word 0x24061000\n\t.word 0x0C069BE3\n\t.word 0x00C23023\n\t.L801A7A84:\n\t.word 0x86E3000C\n\t.word 0x2402003B\n\t.word 0x14620014\n\t.word 0x3C05800E\n\t.word 0x24A73D78\n\t.word 0x2402BFC3\n\t.word 0x3C06800E\n\t.word 0x24C83D70\n\t.word 0xA4E20002\n\t.word 0x2402CAB7\n\t.word 0xA5020002\n\t.word 0x3C02801C\n\t.word 0x2444A8D0\n\t.word 0x9443A8D0\n\t.word 0x94840004\n\t.word 0x2462FE93\n\t.word 0xA4A23D78\n\t.word 0x2482FDE6\n\t.word 0x2463FE97\n\t.word 0x2484DF90\n\t.word 0xA4E20004\n\t.word 0xA4C33D70\n\t.word 0xA5040004\n\t.L801A7AE0:\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x2453FFB1\n\t.word 0x2E620028\n\t.word 0x1040002B\n\t.word 0x27A40060\n\t.word 0x27A50070\n\t.word 0x3C038010\n\t.word 0x240200C8\n\t.word 0xA462A500\n\t.word 0x24020BB7\n\t.word 0xA7A20062\n\t.word 0x2402E9DA\n\t.word 0xA7A20068\n\t.word 0x2402FFF3\n\t.word 0xA7A20072\n\t.word 0x2402FBCF\n\t.word 0xA7A20078\n\t.word 0x3C02801C\n\t.word 0x2443A8D0\n\t.word 0x94680004\n\t.word 0x00131B00\n\t.word 0x3C06A41A\n\t.word 0x34C641A5\n\t.word 0x9447A8D0\n\t.word 0x00660019\n\t.word 0x24E2FFE3\n\t.word 0xA7A20060\n\t.word 0x25020123\n\t.word 0xA7A20064\n\t.word 0x24E2E72B\n\t.word 0xA7A20066\n\t.word 0x2502EEBB\n\t.word 0xA7A2006A\n\t.word 0x24E2FF34\n\t.word 0xA7A20070\n\t.word 0x250208CF\n\t.word 0x24E7001B\n\t.word 0x2508EE2A\n\t.word 0xA7A20074\n\t.word 0xA7A70076\n\t.word 0xA7A8007A\n\t.word 0x00003010\n\t.word 0x00661823\n\t.word 0x00031842\n\t.word 0x00C33021\n\t.word 0x0C069BE3\n\t.word 0x00063142\n\t.L801A7BA0:\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x2453FF89\n\t.word 0x2E62003C\n\t.word 0x10400025\n\t.word 0x3C0822B6\n\t.word 0x35083CBF\n\t.word 0x27A40080\n\t.word 0x27A50090\n\t.word 0x2402FFF3\n\t.word 0xA7A20082\n\t.word 0x2402FBCF\n\t.word 0xA7A20088\n\t.word 0x2402FFF2\n\t.word 0xA7A20092\n\t.word 0x2402FB3E\n\t.word 0xA7A20098\n\t.word 0x3C02801C\n\t.word 0x2443A8D0\n\t.word 0x9446A8D0\n\t.word 0x94670004\n\t.word 0x24C2FF34\n\t.word 0xA7A20080\n\t.word 0x24E208CF\n\t.word 0xA7A20084\n\t.word 0x00131300\n\t.word 0x24C3001B\n\t.word 0x00480019\n\t.word 0x24E2EE2A\n\t.word 0xA7A2008A\n\t.word 0x24C2FF33\n\t.word 0xA7A20090\n\t.word 0x24E208D0\n\t.word 0x24C622BE\n\t.word 0x24E70940\n\t.word 0xA7A30086\n\t.word 0xA7A20094\n\t.word 0xA7A60096\n\t.word 0xA7A7009A\n\t.word 0x00006010\n\t.word 0x0C069BE3\n\t.word 0x000C30C2\n\t.L801A7C48:\n\t.word 0x86E3000C\n\t.word 0x240200D5\n\t.word 0x14620022\n\t.word 0x24040168\n\t.word 0x24060001\n\t.word 0x3C038010\n\t.word 0x24020120\n\t.word 0x3C08800E\n\t.word 0x250A3D78\n\t.word 0xA462A500\n\t.word 0x24020063\n\t.word 0x3C09800E\n\t.word 0x252B3D70\n\t.word 0x3C10801C\n\t.word 0xA5420002\n\t.word 0x2402E015\n\t.word 0xA5620002\n\t.word 0x3C02801C\n\t.word 0x2447A8D0\n\t.word 0x8E05A8FC\n\t.word 0x9443A8D0\n\t.word 0x94E70004\n\t.word 0x24A52E50\n\t.word 0x246202BE\n\t.word 0xA5023D78\n\t.word 0x24E2FE35\n\t.word 0x24631167\n\t.word 0x24E7206D\n\t.word 0xA5420004\n\t.word 0xA5233D70\n\t.word 0x0C069530\n\t.word 0xA5670004\n\t.word 0x24040169\n\t.word 0x8E05A8FC\n\t.word 0x00003021\n\t.word 0x0C069530\n\t.word 0x24A52E50\n\t.L801A7CDC:\n\t.word 0x0C06953E\n\t.word 0x00000000\n\t.word 0x86E3000C\n\t.word 0x240200FC\n\t.word 0x14620009\n\t.word 0x3C02801C\n\t.word 0x8C42A85C\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A7D14:\n\t.word 0x86E2000C\n\t.word 0x96E3000C\n\t.word 0x28420106\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA6E2000C\n\t.word 0x08069F77\n\t.word 0x00001021\n\t.L801A7D34:\n\t.word 0x0C0695F2\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D88\n\t.word 0x24663D78\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D80\n\t.word 0x24663D70\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x24040001\n\t.word 0x3C02801C\n\t.word 0xAC40A8F4\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0xAC40A8EC\n\t.word 0x2462A864\n\t.word 0xAC400004\n\t.word 0x3C02800F\n\t.word 0xAC60A864\n\t.word 0x944302EA\n\t.word 0x3C028010\n\t.word 0x0C06958B\n\t.word 0xA443A500\n\t.word 0x0002102B\n\t.word 0x00021040\n\t.L801A7DDC:\n\t.word 0x8FBF00C0\n\t.word 0x8FB700BC\n\t.word 0x8FB600B8\n\t.word 0x8FB500B4\n\t.word 0x8FB400B0\n\t.word 0x8FB300AC\n\t.word 0x8FB200A8\n\t.word 0x8FB100A4\n\t.word 0x8FB000A0\n\t.word 0x27BD00C8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD88 */

__asm__(".globl func_801A7E0C\nfunc_801A7E0C:\n\t.word 0x27BDFFB0\n\t.word 0xAFB5003C\n\t.word 0x0080A821\n\t.word 0xAFBF0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x92A2000E\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x3C050001\n\t.word 0x34A5B650\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C43A8FC\n\t.word 0x3402B650\n\t.word 0x00621021\n\t.word 0xAC82A854\n\t.word 0x3C02801C\n\t.word 0x00651821\n\t.word 0xAC43A858\n\t.word 0x08069FAC\n\t.word 0xA2A0000E\n\t.L801A7E78:\n\t.word 0x3C030001\n\t.word 0x3463B650\n\t.word 0x3C050002\n\t.word 0x34A5B650\n\t.word 0x3C02801C\n\t.word 0x8C42A8FC\n\t.word 0x3C04801C\n\t.word 0x00431821\n\t.word 0xAC83A854\n\t.word 0x3C03801C\n\t.word 0x00451021\n\t.word 0xAC62A858\n\t.word 0x24020001\n\t.word 0xA2A2000E\n\t.L801A7EB0:\n\t.word 0x86B2000C\n\t.word 0x3C02801C\n\t.word 0xAC40A8EC\n\t.word 0x3C02801C\n\t.word 0xAC40A8F4\n\t.word 0x24020001\n\t.word 0x164200EE\n\t.word 0x00000000\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0x144000EE\n\t.word 0x3C04800F\n\t.word 0x0C0695D5\n\t.word 0xA2B2000F\n\t.word 0x0C06968A\n\t.word 0x3C11801C\n\t.word 0x0C06986C\n\t.word 0x3C10801C\n\t.word 0x8E24A8FC\n\t.word 0x0C0694EE\n\t.word 0x2610A874\n\t.word 0x02002021\n\t.word 0x24061298\n\t.word 0x8E25A8FC\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A50048\n\t.word 0x3C04801C\n\t.word 0x2484A864\n\t.word 0x24060114\n\t.word 0x8E25A8FC\n\t.word 0x2407000C\n\t.word 0x0C02CA80\n\t.word 0x24A52160\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A57084\n\t.word 0x00408821\n\t.word 0x2624000C\n\t.word 0x00002821\n\t.word 0x0C068FB2\n\t.word 0x240604A3\n\t.word 0x26250178\n\t.word 0x3C10801C\n\t.word 0x3C06801B\n\t.word 0x8E04A860\n\t.word 0x0C02CED5\n\t.word 0x24C6853C\n\t.word 0x8E04A860\n\t.word 0x0C030AAC\n\t.word 0x24050001\n\t.word 0x24027FFF\n\t.word 0xA7A20014\n\t.word 0xA7A20012\n\t.word 0xA7A20010\n\t.word 0x3C02801C\n\t.word 0x8C43A85C\n\t.word 0x24028001\n\t.word 0xA7A2001A\n\t.word 0xA7A20018\n\t.word 0xA7A20016\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA622000E\n\t.word 0x3C028008\n\t.word 0x94432C08\n\t.word 0x2402031C\n\t.word 0x14620002\n\t.word 0x00000000\n\t.word 0xA632000E\n\t.L801A7FD4:\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x18400061\n\t.word 0x00009021\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x0240A021\n\t.word 0x24130010\n\t.L801A7FF4:\n\t.word 0x3C02801C\n\t.word 0x8C42A85C\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x90430000\n\t.word 0x02338021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0xAE020000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xAA030007\n\t.word 0xBA030004\n\t.word 0xAA04000B\n\t.word 0xBA040008\n\t.word 0x3C02801C\n\t.word 0x2446A8C4\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0xAA040013\n\t.word 0xBA040010\n\t.word 0x8E040000\n\t.word 0x0C031B7B\n\t.word 0x27A50020\n\t.word 0x87A40020\n\t.word 0x87A20010\n\t.word 0x97A30020\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30010\n\t.L801A80A8:\n\t.word 0x87A20016\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30016\n\t.L801A80C0:\n\t.word 0x87A40022\n\t.word 0x87A20012\n\t.word 0x97A30022\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30012\n\t.L801A80DC:\n\t.word 0x87A20018\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30018\n\t.L801A80F4:\n\t.word 0x87A40024\n\t.word 0x87A20014\n\t.word 0x97A30024\n\t.word 0x0082102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A30014\n\t.L801A8110:\n\t.word 0x87A2001A\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA7A3001A\n\t.L801A8128:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x84420026\n\t.word 0x3C030080\n\t.word 0x24420200\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x26940018\n\t.word 0xAE030018\n\t.word 0x8622000E\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFA6\n\t.word 0x26730024\n\t.word 0x8622000E\n\t.L801A8164:\n\t.word 0x00000000\n\t.word 0x1840002F\n\t.word 0x00009021\n\t.word 0x240A0001\n\t.word 0x24090010\n\t.L801A8178:\n\t.word 0x02293821\n\t.word 0x8CE50000\n\t.word 0xACE00014\n\t.word 0x8CA5008C\n\t.word 0x00000000\n\t.word 0x10A00020\n\t.word 0x00000000\n\t.word 0x8CE20000\n\t.word 0x00000000\n\t.word 0x10A2001C\n\t.word 0x00000000\n\t.word 0x00404021\n\t.L801A81A8:\n\t.word 0x10A00019\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400010\n\t.word 0x00000000\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x1840000C\n\t.word 0x00001821\n\t.word 0x00403021\n\t.word 0x24040010\n\t.L801A81DC:\n\t.word 0x02241021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x1045000A\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFF8\n\t.word 0x24840024\n\t.L801A8200:\n\t.word 0x8CA5008C\n\t.word 0x00000000\n\t.word 0x14A8FFE7\n\t.word 0x00000000\n\t.L801A8210:\n\t.word 0xACEA0014\n\t.L801A8214:\n\t.word 0x8622000E\n\t.word 0x26520001\n\t.word 0x0242102A\n\t.word 0x1440FFD5\n\t.word 0x25290024\n\t.L801A8228:\n\t.word 0x3C05801C\n\t.word 0x87A20010\n\t.word 0x87A30016\n\t.word 0x87A4001A\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x87A30012\n\t.word 0x00021043\n\t.word 0xA4A2A8D0\n\t.word 0x87A20018\n\t.word 0x24A5A8D0\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x87A20014\n\t.word 0x00031843\n\t.word 0xA4A30002\n\t.word 0x00441021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA4A20004\n\t.L801A8284:\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x3C04800F\n\t.L801A8294:\n\t.word 0x248402C8\n\t.word 0x3C05801C\n\t.word 0x0C06903D\n\t.word 0x24A5A900\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x2484A874\n\t.word 0x3C04801C\n\t.word 0x2484A864\n\t.word 0x0C02CADA\n\t.word 0x0040B821\n\t.L801A82C0:\n\t.word 0x3C10801C\n\t.word 0x3C11801C\n\t.word 0x8E04A8EC\n\t.word 0x8E22A8F0\n\t.word 0x00000000\n\t.word 0x10820027\n\t.word 0x00000000\n\t.word 0x0C069608\n\t.word 0x00002821\n\t.word 0x8E02A8EC\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x1440000D\n\t.word 0x00002021\n\t.word 0x2405FDFF\n\t.word 0x3C02800F\n\t.word 0x2443F738\n\t.L801A8304:\n\t.word 0x8C620000\n\t.word 0x24840001\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFFA\n\t.word 0x2463002C\n\t.word 0x0806A0DA\n\t.word 0x3C02801C\n\t.L801A8328:\n\t.word 0x8E22A8F0\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x1440000C\n\t.word 0x3C02801C\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2443F738\n\t.L801A8348:\n\t.word 0x8C620000\n\t.word 0x24840001\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFFA\n\t.word 0x2463002C\n\t.word 0x3C02801C\n\t.L801A8368:\n\t.word 0x8C43A8EC\n\t.word 0x3C02801C\n\t.word 0xAC43A8F0\n\t.L801A8374:\n\t.word 0x3C10801C\n\t.word 0x3C11801C\n\t.word 0x8E04A8F4\n\t.word 0x8E22A8F8\n\t.word 0x00000000\n\t.word 0x1082001D\n\t.word 0x00000000\n\t.word 0x0C06961C\n\t.word 0x00002821\n\t.word 0x8E02A8F4\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400007\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x8C430084\n\t.word 0x2404FDFF\n\t.word 0x00641824\n\t.word 0x0806A0FC\n\t.word 0xAC430084\n\t.L801A83C4:\n\t.word 0x8E22A8F8\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400008\n\t.word 0x3C02801C\n\t.word 0x3C03800F\n\t.word 0x2463F738\n\t.word 0x8C620084\n\t.word 0x00000000\n\t.word 0x34420200\n\t.word 0xAC620084\n\t.L801A83F0:\n\t.word 0x3C02801C\n\t.L801A83F4:\n\t.word 0x8C43A8F4\n\t.word 0x3C02801C\n\t.word 0xAC43A8F8\n\t.L801A8400:\n\t.word 0x92A2000F\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x16E00005\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x0806A10E\n\t.word 0x24020002\n\t.L801A8428:\n\t.word 0x96A3000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A8438:\n\t.word 0x8FBF0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x65C */

__asm__(".globl func_801A8468\nfunc_801A8468:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x2610A940\n\t.word 0x02002021\n\t.word 0xAFBF001C\n\t.word 0x0C02EC21\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x2631A884\n\t.word 0x02202021\n\t.word 0x3C05801C\n\t.word 0x24A5A894\n\t.word 0x24060010\n\t.word 0x3C02801C\n\t.word 0xAC50A8FC\n\t.word 0x3C02801C\n\t.word 0xAC52A85C\n\t.word 0x92430000\n\t.word 0x3C07801C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0xACE2A860\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A57E0C\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C068FB2\n\t.word 0x24060001\n\t.word 0x02201021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */
