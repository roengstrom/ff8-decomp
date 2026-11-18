/**
 * @file effect_129.c
 * @brief Breath
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A6EA8();                                  /* extern */

void func_801A0000(void) {
    func_801A6EA8();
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

__asm__(".globl func_801A2050\nfunc_801A2050:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240004\n\t.word 0x0C0687F5\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240000\n\t.word 0x0C0687B6\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240002\n\t.word 0x0C0687D5\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A20E0\nfunc_801A20E0:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240002\n\t.word 0x0C0687D5\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240000\n\t.word 0x0C0687B6\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240004\n\t.word 0x0C0687F5\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A2170\nfunc_801A2170:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x08068868\n\t.word 0x2485000C\n\t.L801A2184:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A21A0:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A21C4:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A21DC:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A226C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A2274\nfunc_801A2274:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000CF\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000C6\n\t.word 0x00000000\n\t.L801A22CC:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080688D5\n\t.word 0x00000000\n\t.L801A2318:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080688D8\n\t.word 0x00A20018\n\t.L801A233C:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A234C:\n\t.word 0x080688DC\n\t.word 0x2484000C\n\t.L801A2354:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2360:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2370:\n\t.word 0x080688E7\n\t.word 0xAE240004\n\t.L801A2378:\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C06885C\n\t.word 0x00000000\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A239C:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C068838\n\t.word 0x27A50018\n\t.word 0x080688F2\n\t.word 0x00000000\n\t.L801A23C0:\n\t.word 0x0C068814\n\t.word 0x27A50018\n\t.L801A23C8:\n\t.word 0x96030008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9604000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9605000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x08068923\n\t.word 0xAFA20034\n\t.L801A2424:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A248C:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E020018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A24E8:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x0806895A\n\t.word 0x00000000\n\t.L801A2540:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2568:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A25AC:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8E07E56C\n\t.word 0x8C45A5E8\n\t.word 0x8E420020\n\t.word 0x24A50044\n\t.word 0x0C068722\n\t.word 0xAC820018\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E56C\n\t.L801A25E0:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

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

__asm__(".globl func_801A2FF8\nfunc_801A2FF8:\n\t.word 0x27BDFFC8\n\t.word 0x00804821\n\t.word 0xAFB7002C\n\t.word 0x00A0B821\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8D230024\n\t.word 0x8D390020\n\t.word 0x24620004\n\t.word 0x8C720000\n\t.word 0x0040C021\n\t.word 0x1A400160\n\t.word 0xAD380024\n\t.word 0x25330038\n\t.word 0x25340040\n\t.word 0x25360048\n\t.word 0x25350050\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C11FF00\n\t.word 0x246A0024\n\t.word 0x00E04021\n\t.word 0xAFB30004\n\t.word 0xAFB40008\n\t.word 0xAFB50000\n\t.L801A307C:\n\t.word 0x9542FFE4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003B\n\t.word 0xB9230038\n\t.word 0xA924003F\n\t.word 0xB924003C\n\t.word 0x9542FFE6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230043\n\t.word 0xB9230040\n\t.word 0xA9240047\n\t.word 0xB9240044\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923004B\n\t.word 0xB9230048\n\t.word 0xA924004F\n\t.word 0xB924004C\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230053\n\t.word 0xB9230050\n\t.word 0xA9240057\n\t.word 0xB9240054\n\t.word 0x8FB30004\n\t.word 0x8FB40008\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0xCA820000\n\t.word 0xCA830004\n\t.word 0xCAC40000\n\t.word 0xCAC50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8D42FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8D42FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8D42FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FB\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x8FB50000\n\t.word 0x00000000\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A3218:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A3230:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A3248:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A3260:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L801A3278:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A32A0:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A32BC:\n\t.word 0x2402000F\n\t.word 0x106200BC\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200B9\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220008\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91330004\n\t.word 0x91340005\n\t.word 0x91350006\n\t.word 0x00136100\n\t.word 0x00146900\n\t.word 0x00157100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27030018\n\t.word 0x2702001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9560000\n\t.word 0xC9460000\n\t.word 0x8D330008\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068CE6\n\t.word 0x00000000\n\t.L801A3374:\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L801A3398:\n\t.word 0x9104000D\n\t.word 0x9522000E\n\t.word 0x91030019\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000D\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020019\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068D0A\n\t.word 0xA1020031\n\t.L801A3418:\n\t.word 0xA105000D\n\t.word 0xA1060019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L801A3428:\n\t.word 0x24E70034\n\t.word 0x00E02821\n\t.word 0x01005821\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D220030\n\t.word 0x24030002\n\t.word 0x03C21007\n\t.word 0x00021080\n\t.word 0x02E23021\n\t.word 0x25220010\n\t.word 0x10400016\n\t.word 0xA0A30003\n\t.word 0x3C03E200\n\t.word 0x91240012\n\t.word 0x91220010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85230016\n\t.word 0x85220014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068D2D\n\t.word 0xACA40004\n\t.L801A34B0:\n\t.word 0xACA00004\n\t.L801A34B4:\n\t.word 0x8CA30000\n\t.word 0x2508000C\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0x00AF1024\n\t.word 0xACA30000\n\t.word 0x00E02821\n\t.word 0x8CC30000\n\t.word 0x00000000\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.word 0x8CC30000\n\t.word 0x016F1024\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xACC30000\n\t.word 0xA0A20003\n\t.word 0x25220018\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9124001A\n\t.word 0x91220018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8523001E\n\t.word 0x8522001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068D61\n\t.word 0xACA40004\n\t.L801A3580:\n\t.word 0xACA00004\n\t.L801A3584:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8CC20000\n\t.word 0x00AF1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.L801A35B4:\n\t.word 0x26100001\n\t.word 0x254A0024\n\t.word 0x0212102A\n\t.word 0x1440FEAE\n\t.word 0x27180024\n\t.L801A35C8:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x608 */

__asm__(".globl func_801A3600\nfunc_801A3600:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x2442001C\n\t.word 0x0C068BFE\n\t.word 0xAC820024\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38 */

__asm__(".globl func_801A3638\nfunc_801A3638:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x240400B4\n\t.word 0xAFBF0018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x26240010\n\t.word 0x96260016\n\t.word 0x00408021\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x24426F78\n\t.word 0x3C10801E\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x9623000C\n\t.word 0x8C45A5E8\n\t.word 0x8E07E56C\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02E56C\n\t.word 0x9624000C\n\t.word 0x3C030008\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A36EC\nfunc_801A36EC:\n\t.word 0x27BDFFB0\n\t.word 0xAFB10044\n\t.word 0x00808821\n\t.word 0x27A50018\n\t.word 0xAFBF004C\n\t.word 0xAFB20048\n\t.word 0xAFB00040\n\t.word 0x9223000F\n\t.word 0x86240016\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x0C0687D5\n\t.word 0x00439021\n\t.word 0x3C04800F\n\t.word 0x86220010\n\t.word 0x248402C8\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x27A50018\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA20034\n\t.word 0x26240018\n\t.word 0x3C05801A\n\t.word 0x24A52274\n\t.word 0x3C02801E\n\t.word 0x8C42E5B8\n\t.word 0x27A60018\n\t.word 0xAFA00038\n\t.word 0x244235F0\n\t.word 0x0C068A8F\n\t.word 0xAFA2003C\n\t.word 0x8622000C\n\t.word 0x9623000C\n\t.word 0x28420009\n\t.word 0x1040001E\n\t.word 0x30620001\n\t.word 0x1440001C\n\t.word 0x3C04801B\n\t.word 0x2484CB18\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53638\n\t.word 0x00408021\n\t.word 0x12000015\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8E430064\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x00003021\n\t.word 0x26070010\n\t.word 0x00004012\n\t.word 0x0C02CE58\n\t.word 0x00082BC3\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x304201FF\n\t.word 0x24420400\n\t.word 0xA6020016\n\t.L801A3810:\n\t.word 0x8623000C\n\t.word 0x24020010\n\t.word 0x1462000A\n\t.word 0x3C02801E\n\t.word 0x9223000E\n\t.word 0x8C42E54C\n\t.word 0x00032040\n\t.word 0x8C420004\n\t.word 0x00832021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.L801A3844:\n\t.word 0x8624000C\n\t.word 0x9623000C\n\t.word 0x2882000C\n\t.word 0x14400011\n\t.word 0x30620003\n\t.word 0x1440000F\n\t.word 0x2482FFF4\n\t.word 0x00021083\n\t.word 0x000210C0\n\t.word 0x3C05801B\n\t.word 0x24A5CB78\n\t.word 0x00452821\n\t.word 0x26260128\n\t.word 0x24020005\n\t.word 0xAFA20010\n\t.word 0x24020800\n\t.word 0xAFA20014\n\t.word 0x8E440064\n\t.word 0x0C0694CA\n\t.word 0x2407000C\n\t.word 0x9623000C\n\t.L801A3898:\n\t.word 0x3C040017\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.word 0x8FBF004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A38CC\nfunc_801A38CC:\n\t.word 0x3C02801E\n\t.word 0x8C42E5B8\n\t.word 0x24090100\n\t.word 0x244819C0\n\t.L801A38DC:\n\t.word 0x85030000\n\t.word 0x2402FFFF\n\t.word 0x14620007\n\t.word 0x01001021\n\t.word 0xA4440000\n\t.word 0xA4450002\n\t.word 0xA4460014\n\t.word 0xA4470016\n\t.word 0x08068E45\n\t.word 0xAC400018\n\t.L801A3904:\n\t.word 0x2529FFFF\n\t.word 0x1520FFF4\n\t.word 0x2508001C\n\t.word 0x00001021\n\t.L801A3914:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

__asm__(".globl func_801A391C\nfunc_801A391C:\n\t.word 0x84820008\n\t.word 0x00000000\n\t.word 0x04400080\n\t.word 0x00000000\n\t.word 0x10A00070\n\t.word 0x00004821\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0x0440007A\n\t.word 0x00000000\n\t.word 0x84A30004\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x00624823\n\t.word 0x05210002\n\t.word 0x01205821\n\t.word 0x00095823\n\t.L801A3960:\n\t.word 0x29620080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240B007F\n\t.L801A3970:\n\t.word 0x84830006\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L801A398C:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x3C03801B\n\t.word 0x240A007F\n\t.L801A399C:\n\t.word 0x2463D7A8\n\t.word 0x000A11C0\n\t.word 0x00431021\n\t.word 0x004B1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00081300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00024403\n\t.word 0x00031400\n\t.word 0x00024C03\n\t.word 0x08068EAB\n\t.word 0xA4E30002\n\t.L801A39E8:\n\t.word 0x0043001A\n\t.word 0x00005812\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01624021\n\t.word 0x01434821\n\t.word 0xA4EB0000\n\t.word 0x15000005\n\t.word 0xA4EA0002\n\t.word 0x15200004\n\t.word 0x01080018\n\t.word 0x000B4040\n\t.word 0x000A4840\n\t.L801A3A2C:\n\t.word 0x01080018\n\t.L801A3A30:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01290018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084343\n\t.word 0x00001012\n\t.word 0x08068EAB\n\t.word 0x00024B43\n\t.L801A3A78:\n\t.word 0x14600004\n\t.word 0x00081300\n\t.word 0x2402FFFF\n\t.word 0x08068ECA\n\t.word 0xA4820008\n\t.L801A3A8C:\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0xA4E80000\n\t.word 0xA4E90002\n\t.L801A3AAC:\n\t.word 0x84A20002\n\t.word 0x84830008\n\t.word 0x00021140\n\t.word 0x24630400\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00034303\n\t.word 0x00001012\n\t.word 0x08068EBD\n\t.word 0x00024B03\n\t.L801A3AF0:\n\t.word 0x01204021\n\t.L801A3AF4:\n\t.word 0x94820004\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0xA482000C\n\t.word 0x94820006\n\t.word 0x00681823\n\t.word 0xA4830004\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0x00691823\n\t.word 0xA482000E\n\t.word 0xA4830006\n\t.L801A3B28:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

__asm__(".globl func_801A3B30\nfunc_801A3B30:\n\t.word 0x27BDFFC0\n\t.word 0xAFB30034\n\t.word 0x00809821\n\t.word 0xAFB40038\n\t.word 0x00C0A021\n\t.word 0xAFB00028\n\t.word 0x02608021\n\t.word 0x3C02801B\n\t.word 0x2449C5C4\n\t.word 0x27A60018\n\t.word 0x3C02801B\n\t.word 0x24471928\n\t.word 0x00052C00\n\t.word 0x00054403\n\t.word 0xAFBF003C\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0x3C0F801E\n\t.L801A3B78:\n\t.word 0x25EFE598\n\t.word 0x8DEC0000\n\t.word 0x8DED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8DEC0008\n\t.word 0x8DED000C\n\t.word 0x8DEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x48C02800\n\t.word 0x48C03000\n\t.word 0x48C03800\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00491021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4CC0000\n\t.word 0xA4CD0002\n\t.word 0xA4CE0004\n\t.word 0x94430006\n\t.word 0x00000000\n\t.word 0x30620FFE\n\t.word 0x00021040\n\t.word 0x00471021\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00681821\n\t.word 0x30630FFF\n\t.word 0x00031880\n\t.word 0x00671821\n\t.word 0x94450000\n\t.word 0x84620000\n\t.word 0x00052C00\n\t.word 0x00052D03\n\t.word 0x00450018\n\t.word 0x97A2001A\n\t.word 0x00007812\n\t.word 0x000F2303\n\t.word 0x00441023\n\t.word 0xA7A2001A\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00450018\n\t.word 0x97A20018\n\t.word 0x00007812\n\t.word 0x000F1B03\n\t.word 0x00431021\n\t.word 0x3C0F801E\n\t.word 0x25EFE578\n\t.word 0xA7A20018\n\t.word 0x8DEC0000\n\t.word 0x8DED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8DEC0008\n\t.word 0x8DED000C\n\t.word 0x8DEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0F801E\n\t.word 0x25EFE578\n\t.word 0x8DEC0014\n\t.word 0x8DED0018\n\t.word 0x48CC2800\n\t.word 0x8DEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xC8C00000\n\t.word 0xC8C10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26020004\n\t.word 0xE84E0000\n\t.word 0x26020008\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x27A20020\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8FA20020\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA6000008\n\t.L801A3D08:\n\t.word 0x8E100018\n\t.word 0x00000000\n\t.word 0x1600FF99\n\t.word 0x3C0F801E\n\t.word 0x02608021\n\t.word 0x02002021\n\t.word 0x00003021\n\t.word 0x8E050018\n\t.word 0x0C068E47\n\t.word 0x27A70010\n\t.word 0x2691FFFD\n\t.word 0x2402FFFF\n\t.word 0x8E100018\n\t.word 0x1222000A\n\t.word 0x02002021\n\t.word 0x00409021\n\t.L801A3D48:\n\t.word 0x27A60010\n\t.word 0x00C03821\n\t.word 0x8E050018\n\t.word 0x0C068E47\n\t.word 0x2631FFFF\n\t.word 0x8E100018\n\t.word 0x1632FFF9\n\t.word 0x02002021\n\t.L801A3D68:\n\t.word 0x00002821\n\t.word 0x27A60010\n\t.word 0x0C068E47\n\t.word 0x00A03821\n\t.word 0x2691FFFE\n\t.word 0x2402FFFF\n\t.word 0x12220052\n\t.word 0x02608021\n\t.word 0x3C0A801E\n\t.word 0x3C0B8010\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C09FF00\n\t.L801A3D9C:\n\t.word 0x86020008\n\t.word 0x8E070018\n\t.word 0x18400045\n\t.word 0x00000000\n\t.word 0x84E20008\n\t.word 0x00000000\n\t.word 0x18400041\n\t.word 0x3C063CD4\n\t.word 0x34C6E048\n\t.word 0x8D44E56C\n\t.word 0x3C0300B8\n\t.word 0x24820034\n\t.word 0xAD42E56C\n\t.word 0x8E020004\n\t.word 0x3463E078\n\t.word 0xAC820008\n\t.word 0x8E05000C\n\t.word 0x2402E048\n\t.word 0xA4820024\n\t.word 0x2402E078\n\t.word 0xAC86000C\n\t.word 0xAC830018\n\t.word 0xA4820030\n\t.word 0xAC850014\n\t.word 0x8CE20004\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8CE2000C\n\t.word 0x00000000\n\t.word 0xAC82002C\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022D03\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820010\n\t.word 0xAC820004\n\t.word 0x94E30014\n\t.word 0x2402000C\n\t.word 0xA0820003\n\t.word 0x2402003E\n\t.word 0xA0820007\n\t.word 0x00031C00\n\t.word 0x00032D03\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820028\n\t.word 0xAC82001C\n\t.word 0x86020008\n\t.word 0x84E30008\n\t.word 0x8D65A5E8\n\t.word 0x00431021\n\t.word 0x00021143\n\t.word 0x00021080\n\t.word 0x24420044\n\t.word 0x00A22821\n\t.word 0x8C830000\n\t.word 0x8CA20000\n\t.word 0x00691824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20000\n\t.word 0x00882024\n\t.word 0x00491024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.L801A3EBC:\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x1622FFB5\n\t.word 0x00E08021\n\t.L801A3ECC:\n\t.word 0x8FBF003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C0 */

__asm__(".globl func_801A3EF0\nfunc_801A3EF0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB20018\n\t.word 0x24120004\n\t.word 0xAFB3001C\n\t.word 0x2413FFFF\n\t.word 0xAFBF0020\n\t.word 0xAFB00010\n\t.L801A3F14:\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x10400046\n\t.word 0x00000000\n\t.L801A3F24:\n\t.word 0x8E240014\n\t.word 0x00000000\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0x00021400\n\t.word 0x00028403\n\t.word 0x0601000A\n\t.word 0xAE240014\n\t.word 0x8625000E\n\t.word 0x0C069050\n\t.word 0x00000000\n\t.word 0x00101040\n\t.word 0x8E230014\n\t.word 0x24420002\n\t.word 0x00621823\n\t.word 0x08068FC9\n\t.word 0xAE230014\n\t.L801A3F68:\n\t.word 0x8E240014\n\t.word 0x00000000\n\t.word 0x84830000\n\t.word 0x94820000\n\t.word 0x04610006\n\t.word 0x00021400\n\t.word 0x00031040\n\t.word 0x00821023\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.L801A3F94:\n\t.word 0x00021403\n\t.word 0x24037FFF\n\t.word 0x14430007\n\t.word 0x00000000\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420004\n\t.word 0x14400011\n\t.word 0x00000000\n\t.word 0xAE200014\n\t.L801A3FBC:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8623000E\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02002021\n\t.word 0x86260010\n\t.word 0x86270012\n\t.word 0x00004012\n\t.word 0x00082BC3\n\t.word 0x0C068E33\n\t.word 0x00652821\n\t.word 0x00401821\n\t.word 0x1460000A\n\t.word 0x00000000\n\t.L801A3FF8:\n\t.word 0x8E230018\n\t.L801A3FFC:\n\t.word 0x00000000\n\t.word 0xA4730000\n\t.word 0x8C630018\n\t.word 0x00000000\n\t.word 0x1460FFFB\n\t.word 0x24020002\n\t.word 0x08069048\n\t.word 0x00000000\n\t.L801A401C:\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0xAC430018\n\t.word 0x9622000C\n\t.word 0xAE23001C\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.L801A4038:\n\t.word 0x2652FFFF\n\t.word 0x1640FFB5\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.L801A4048:\n\t.word 0x00000000\n\t.word 0x84620014\n\t.word 0x94640014\n\t.word 0x18400009\n\t.word 0x00000000\n\t.word 0x94620016\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xA4620014\n\t.word 0x00021400\n\t.word 0x1C400002\n\t.word 0x00000000\n\t.word 0xA4600014\n\t.L801A407C:\n\t.word 0x8C630018\n\t.word 0x00000000\n\t.word 0x1460FFF0\n\t.word 0x00000000\n\t.word 0x8626000C\n\t.word 0x00000000\n\t.word 0x28C20002\n\t.word 0x14400006\n\t.word 0x3C02801E\n\t.word 0x8C42E5B8\n\t.word 0x8E240018\n\t.word 0x844516BA\n\t.word 0x0C068ECC\n\t.word 0x00000000\n\t.L801A40B4:\n\t.word 0x8E230018\n\t.word 0x00000000\n\t.word 0x84620014\n\t.word 0x00000000\n\t.word 0x28420011\n\t.word 0x10400015\n\t.word 0x00001021\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x84420014\n\t.word 0x00000000\n\t.word 0x28420011\n\t.word 0x1040000D\n\t.word 0x2402FFFF\n\t.word 0xA4620000\n\t.word 0x9622000C\n\t.word 0x8C630018\n\t.word 0x2442FFFF\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420002\n\t.word 0x1040FFE9\n\t.word 0xAE230018\n\t.word 0x08069048\n\t.word 0x24020002\n\t.L801A411C:\n\t.word 0x00001021\n\t.L801A4120:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x250 */

__asm__(".globl func_801A4140\nfunc_801A4140:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x0C011F3D\n\t.word 0xAFB00010\n\t.word 0x0C011F3D\n\t.word 0x00408021\n\t.word 0x96440000\n\t.word 0x26520002\n\t.word 0x02A02821\n\t.word 0x321003FF\n\t.word 0x304201FF\n\t.word 0x02028021\n\t.word 0x26140100\n\t.word 0x00141400\n\t.word 0x00023402\n\t.word 0x000214C3\n\t.word 0x00029823\n\t.word 0x02603821\n\t.word 0x00042400\n\t.word 0x0C068E33\n\t.word 0x00042403\n\t.word 0x00408821\n\t.word 0x12200013\n\t.word 0x3C04801B\n\t.word 0x2484CB48\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53EF0\n\t.word 0x00408021\n\t.word 0x1200000C\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060005\n\t.word 0x24020001\n\t.word 0xAE11001C\n\t.word 0xAE110018\n\t.word 0xA6140010\n\t.word 0xA6130012\n\t.word 0xAE120014\n\t.word 0xA615000E\n\t.word 0xA602000C\n\t.L801A4204:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xEC */

__asm__(".globl func_801A422C\nfunc_801A422C:\n\t.word 0x27BDFFE8\n\t.word 0x00052840\n\t.word 0x00A42821\n\t.word 0xAFBF0010\n\t.word 0x84A20002\n\t.word 0x24050140\n\t.word 0x00021040\n\t.word 0x0C069050\n\t.word 0x00822021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34 */

__asm__(".globl func_801A4260\nfunc_801A4260:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x04400080\n\t.word 0x00000000\n\t.word 0x10A00070\n\t.word 0x00004821\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x0440007A\n\t.word 0x00000000\n\t.word 0x84A30000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00624823\n\t.word 0x05210002\n\t.word 0x01205821\n\t.word 0x00095823\n\t.L801A42A4:\n\t.word 0x29620080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240B007F\n\t.L801A42B4:\n\t.word 0x84830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L801A42D0:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x3C03801B\n\t.word 0x240A007F\n\t.L801A42E0:\n\t.word 0x2463D7A8\n\t.word 0x000A11C0\n\t.word 0x00431021\n\t.word 0x004B1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00081300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00024403\n\t.word 0x00031400\n\t.word 0x00024C03\n\t.word 0x080690FC\n\t.word 0xA4E30002\n\t.L801A432C:\n\t.word 0x0043001A\n\t.word 0x00005812\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01624021\n\t.word 0x01434821\n\t.word 0xA4EB0000\n\t.word 0x15000005\n\t.word 0xA4EA0002\n\t.word 0x15200004\n\t.word 0x01080018\n\t.word 0x000B4040\n\t.word 0x000A4840\n\t.L801A4370:\n\t.word 0x01080018\n\t.L801A4374:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01290018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084343\n\t.word 0x00001012\n\t.word 0x080690FC\n\t.word 0x00024B43\n\t.L801A43BC:\n\t.word 0x14600004\n\t.word 0x00081300\n\t.word 0x2402FFFF\n\t.word 0x0806911B\n\t.word 0xA4820004\n\t.L801A43D0:\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0xA4E80000\n\t.word 0xA4E90002\n\t.L801A43F0:\n\t.word 0x84A20006\n\t.word 0x84830004\n\t.word 0x00021140\n\t.word 0x24630400\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00034303\n\t.word 0x00001012\n\t.word 0x0806910E\n\t.word 0x00024B03\n\t.L801A4434:\n\t.word 0x01204021\n\t.L801A4438:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0xA4820008\n\t.word 0x94820002\n\t.word 0x00681823\n\t.word 0xA4830000\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0x00691823\n\t.word 0xA482000A\n\t.word 0xA4830002\n\t.L801A446C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

__asm__(".globl func_801A4474\nfunc_801A4474:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8DEC0000\n\t.word 0x8DED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8DEC0008\n\t.word 0x8DED000C\n\t.word 0x8DEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0x8DEC0014\n\t.word 0x8DED0018\n\t.word 0x48CC2800\n\t.word 0x8DEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02408021\n\t.word 0x24110010\n\t.L801A44E4:\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA0E0000\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xA60C0004\n\t.word 0x2631FFFF\n\t.word 0x1620FFF4\n\t.word 0x26100010\n\t.word 0x26500010\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x00003021\n\t.word 0x0C069098\n\t.word 0x27A70010\n\t.word 0x2411000E\n\t.word 0x02002021\n\t.L801A4538:\n\t.word 0x24900010\n\t.word 0x02002821\n\t.word 0x27A60010\n\t.word 0x0C069098\n\t.word 0x00C03821\n\t.word 0x2631FFFF\n\t.word 0x1620FFF9\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x27A60010\n\t.word 0x0C069098\n\t.word 0x00A03821\n\t.word 0x02408021\n\t.word 0x2411000F\n\t.word 0x3C0A801E\n\t.word 0x3C0B8010\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C09FF00\n\t.L801A4584:\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0x18400041\n\t.word 0x26070010\n\t.word 0x84E20004\n\t.word 0x00000000\n\t.word 0x1840003D\n\t.word 0x3C063CD4\n\t.word 0x34C6E048\n\t.word 0x8D44E56C\n\t.word 0x3C0300B8\n\t.word 0x24820034\n\t.word 0xAD42E56C\n\t.word 0x8E020000\n\t.word 0x3463E078\n\t.word 0xAC820008\n\t.word 0x8E050008\n\t.word 0x2402E048\n\t.word 0xA4820024\n\t.word 0x2402E078\n\t.word 0xAC86000C\n\t.word 0xAC830018\n\t.word 0xA4820030\n\t.word 0xAC850014\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0xAC82002C\n\t.word 0x8605000E\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820010\n\t.word 0xAC820004\n\t.word 0x84E5000E\n\t.word 0x2402000C\n\t.word 0xA0820003\n\t.word 0x2402003E\n\t.word 0xA0820007\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820028\n\t.word 0xAC82001C\n\t.word 0x86020004\n\t.word 0x84E30004\n\t.word 0x8D65A5E8\n\t.word 0x00431021\n\t.word 0x00021103\n\t.word 0x00021080\n\t.word 0x24420044\n\t.word 0x00A22821\n\t.word 0x8C830000\n\t.word 0x8CA20000\n\t.word 0x00691824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20000\n\t.word 0x00882024\n\t.word 0x00491024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.L801A4694:\n\t.word 0x2631FFFF\n\t.word 0x1620FFBA\n\t.word 0x00E08021\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

__asm__(".globl func_801A46BC\nfunc_801A46BC:\n\t.word 0x27BDFFB0\n\t.word 0x00C05021\n\t.word 0x03A04021\n\t.word 0x24060003\n\t.L801A46CC:\n\t.word 0x84A30006\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xA50E0004\n\t.word 0x24A50008\n\t.word 0x24C6FFFF\n\t.word 0x14C0FFDB\n\t.word 0x25080008\n\t.word 0x87A60000\n\t.word 0x87A20008\n\t.word 0x97A50002\n\t.word 0x97A40004\n\t.word 0x87A30010\n\t.word 0x00C21023\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0xAFA20018\n\t.word 0x87A2000A\n\t.word 0x00661823\n\t.word 0xAFA30028\n\t.word 0x00A21023\n\t.word 0xAFA2001C\n\t.word 0x87A2000C\n\t.word 0x87A30014\n\t.word 0x00821023\n\t.word 0xAFA20020\n\t.word 0x87A20012\n\t.word 0x00641823\n\t.word 0xAFA30030\n\t.word 0x00451023\n\t.word 0xAFA2002C\n\t.word 0x27A20018\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x8C4E0008\n\t.word 0x48CD1000\n\t.word 0x48CE2000\n\t.word 0x27A20028\n\t.word 0xC84B0008\n\t.word 0xC8490000\n\t.word 0xC84A0004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B70000C\n\t.word 0x27A50038\n\t.word 0xE8B90000\n\t.word 0xE8BA0004\n\t.word 0xE8BB0008\n\t.word 0x8FA3003C\n\t.word 0x8FA20038\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n\t.L801A4824:\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.L801A4830:\n\t.word 0xAFA20048\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAFA30048\n\t.L801A4844:\n\t.word 0x8FA30040\n\t.word 0x8FA20048\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n\t.L801A4858:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAFA30048\n\t.L801A4868:\n\t.word 0x8FAB0048\n\t.word 0x00000000\n\t.word 0x488BF000\n\t.word 0x87A30000\n\t.word 0x87A20008\n\t.word 0x87A40010\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420000\n\t.word 0x97A30002\n\t.word 0x87A2000A\n\t.word 0x87A40012\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420002\n\t.word 0x97A30004\n\t.word 0x87A2000C\n\t.word 0x87A40014\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420004\n\t.word 0x27A20048\n\t.word 0xE85F0000\n\t.word 0x8FA30048\n\t.word 0x00000000\n\t.word 0x28620012\n\t.word 0x1040000C\n\t.word 0x24040012\n\t.word 0x00832023\n\t.word 0x8FA20038\n\t.word 0x8FA30040\n\t.word 0xAFA40048\n\t.word 0x00821007\n\t.word 0xAFA20038\n\t.word 0x8FA2003C\n\t.word 0x00831807\n\t.word 0xAFA30040\n\t.word 0x00821007\n\t.word 0xAFA2003C\n\t.L801A4968:\n\t.word 0xC8A90000\n\t.word 0xC8AA0004\n\t.word 0xC8AB0008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4809C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x012C4820\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x012C4820\n\t.word 0x4889F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x27A2004C\n\t.word 0xE85F0000\n\t.word 0x8FA3004C\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2464FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00022843\n\t.word 0x1C800005\n\t.word 0xAFA3004C\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x0806927A\n\t.word 0x00492007\n\t.L801A49E4:\n\t.word 0x00892004\n\t.L801A49E8:\n\t.word 0x3C03801B\n\t.word 0x24631728\n\t.word 0x00041040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00A24804\n\t.word 0x8FA20038\n\t.word 0x00094B03\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x8FA2003C\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20002\n\t.word 0x8FA20040\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20004\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A8 */

__asm__(".globl func_801A4A64\nfunc_801A4A64:\n\t.word 0x27BDFF90\n\t.word 0x24C6FFFF\n\t.word 0x00C70018\n\t.word 0xAFB60068\n\t.word 0x8FB60080\n\t.word 0xAFB50064\n\t.word 0x8FB50084\n\t.word 0xAFB10054\n\t.word 0x00808821\n\t.word 0xAFBF006C\n\t.word 0xAFB40060\n\t.word 0xAFB3005C\n\t.word 0xAFB20058\n\t.word 0xAFB00050\n\t.word 0x00009812\n\t.word 0x00131B03\n\t.word 0x32730FFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x16600007\n\t.word 0x00A28021\n\t.word 0x02002821\n\t.word 0x02C03021\n\t.word 0x0C0691AF\n\t.word 0x02A03821\n\t.word 0x08069339\n\t.word 0x00000000\n\t.L801A4AD4:\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x27A60010\n\t.word 0x27B20018\n\t.word 0x0C0691AF\n\t.word 0x02403821\n\t.word 0x02202021\n\t.word 0x26050018\n\t.word 0x27B00020\n\t.word 0x02003021\n\t.word 0x27B10028\n\t.word 0x0C0691AF\n\t.word 0x02203821\n\t.word 0x24031000\n\t.word 0x00731823\n\t.word 0x48834000\n\t.word 0x27A20010\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48934000\n\t.word 0x960C0000\n\t.word 0x960D0002\n\t.word 0x960E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA6CC0000\n\t.word 0xA6CD0002\n\t.word 0xA6CE0004\n\t.word 0x48834000\n\t.word 0x964C0000\n\t.word 0x964D0002\n\t.word 0x964E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48934000\n\t.word 0x962C0000\n\t.word 0x962D0002\n\t.word 0x962E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x27A20030\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4814C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x028CA020\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x028CA020\n\t.word 0x4894F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x27A20048\n\t.word 0xE85F0000\n\t.word 0x8FA30048\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2464FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00022843\n\t.word 0x1C800005\n\t.word 0xAFA30048\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x0806931D\n\t.word 0x00542007\n\t.L801A4C70:\n\t.word 0x00942004\n\t.L801A4C74:\n\t.word 0x3C03801B\n\t.word 0x24631728\n\t.word 0x00041040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00A2A004\n\t.word 0x87A20030\n\t.word 0x0014A303\n\t.word 0x00021300\n\t.word 0x0054001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA6A20000\n\t.word 0x87A20032\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0054001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA6A20002\n\t.word 0x87A20034\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0054001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA6A20004\n\t.L801A4CE4:\n\t.word 0x8FBF006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2AC */

__asm__(".globl func_801A4D10\nfunc_801A4D10:\n\t.word 0x27BDFF68\n\t.word 0xAFB50084\n\t.word 0x0080A821\n\t.word 0xAFBF0090\n\t.word 0xAFB7008C\n\t.word 0xAFB60088\n\t.word 0xAFB40080\n\t.word 0xAFB3007C\n\t.word 0xAFB20078\n\t.word 0xAFB10074\n\t.word 0xAFB00070\n\t.word 0x86A7000E\n\t.word 0x8EA2001C\n\t.word 0x8EB10014\n\t.word 0x8EA80018\n\t.word 0x8C500000\n\t.word 0x86230000\n\t.word 0x86260002\n\t.word 0x27A20028\n\t.word 0xAFA20010\n\t.word 0x27A20038\n\t.word 0xAFA20014\n\t.word 0x26100010\n\t.word 0x02002021\n\t.word 0x00032840\n\t.word 0x00A32821\n\t.word 0x000528C0\n\t.word 0x0C069299\n\t.word 0x01052821\n\t.word 0x02002021\n\t.word 0x86230004\n\t.word 0x8EA80018\n\t.word 0x86260006\n\t.word 0x86A7000E\n\t.word 0x27A20030\n\t.word 0xAFA20010\n\t.word 0x27A20040\n\t.word 0xAFA20014\n\t.word 0x00032840\n\t.word 0x00A32821\n\t.word 0x000528C0\n\t.word 0x0C069299\n\t.word 0x01052821\n\t.word 0x87A20030\n\t.word 0x87A30028\n\t.word 0x87A4002A\n\t.word 0x87A5002C\n\t.word 0x00431023\n\t.word 0xAFA20048\n\t.word 0x87A20032\n\t.word 0x87A30034\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xAFA2004C\n\t.word 0x27A20048\n\t.word 0xAFA30050\n\t.word 0xC8490000\n\t.word 0xC84A0004\n\t.word 0xC84B0008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8FA20048\n\t.word 0x8FA3004C\n\t.word 0x8FA40050\n\t.word 0x00431021\n\t.word 0x00442021\n\t.word 0x4884F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x27A20058\n\t.word 0xE85F0000\n\t.word 0x8FA30058\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2465FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00023043\n\t.word 0x1CA00005\n\t.word 0xAFA30058\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x0806939D\n\t.word 0x00442807\n\t.L801A4E70:\n\t.word 0x00A42804\n\t.L801A4E74:\n\t.word 0x3C03801B\n\t.word 0x24631728\n\t.word 0x00051040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00C22004\n\t.word 0x92A20012\n\t.word 0x0004BB03\n\t.word 0x00442007\n\t.word 0x48844000\n\t.word 0x27B00038\n\t.word 0x960C0000\n\t.word 0x960D0002\n\t.word 0x960E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0002\n\t.word 0xA60E0004\n\t.word 0x27A20040\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24040100\n\t.word 0x24120001\n\t.word 0x97A20038\n\t.word 0x97A50028\n\t.word 0x97A3003A\n\t.word 0x97A6002A\n\t.word 0x00451021\n\t.word 0xA7A20038\n\t.word 0x97A2003C\n\t.word 0x97A5002C\n\t.word 0x00661821\n\t.word 0xA7A3003A\n\t.word 0x97A30040\n\t.word 0x97A60030\n\t.word 0x00451021\n\t.word 0xA7A2003C\n\t.word 0x97A20042\n\t.word 0x97A50032\n\t.word 0x00661821\n\t.word 0xA7A30040\n\t.word 0x97A30044\n\t.word 0x97A60034\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA7A20042\n\t.word 0x0C02CDA6\n\t.word 0xA7A30044\n\t.word 0x0040A021\n\t.word 0x8BA2002B\n\t.word 0x9BA20028\n\t.word 0x8BA3002F\n\t.word 0x9BA3002C\n\t.word 0xAA820003\n\t.word 0xBA820000\n\t.word 0xAA830007\n\t.word 0xBA830004\n\t.word 0x26930010\n\t.word 0x26A60026\n\t.word 0x3C0A8888\n\t.word 0x354A8889\n\t.word 0x240B1000\n\t.word 0x96A20020\n\t.word 0x27A90028\n\t.word 0xA6820006\n\t.word 0x96A20022\n\t.word 0x27A80060\n\t.word 0xA682000E\n\t.word 0x8BA20033\n\t.word 0x9BA20030\n\t.word 0x8BA30037\n\t.word 0x9BA30034\n\t.word 0xAA8200F3\n\t.word 0xBA8200F0\n\t.word 0xAA8300F7\n\t.word 0xBA8300F4\n\t.word 0x96A2007A\n\t.word 0x27A70068\n\t.word 0xA68200F6\n\t.word 0x96A2007C\n\t.word 0x2685001E\n\t.word 0xA68200FE\n\t.L801A5014:\n\t.word 0x00121300\n\t.word 0x004A0018\n\t.word 0x00007810\n\t.word 0x01E21821\n\t.word 0x000318C3\n\t.word 0x000217C3\n\t.word 0x00621823\n\t.word 0x01632023\n\t.word 0x48844000\n\t.word 0x952C0000\n\t.word 0x952D0002\n\t.word 0x952E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48834000\n\t.word 0x960C0000\n\t.word 0x960D0002\n\t.word 0x960E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xA50E0004\n\t.word 0x48834000\n\t.word 0x27A20030\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48844000\n\t.word 0x27A20040\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0002\n\t.word 0xA4EE0004\n\t.word 0x48844000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48834000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0002\n\t.word 0xA66E0004\n\t.word 0x26730010\n\t.word 0x94C20000\n\t.word 0x26520001\n\t.word 0xA4A2FFF8\n\t.word 0x94C20002\n\t.word 0x24C60006\n\t.word 0xA4A20000\n\t.word 0x2A42000F\n\t.word 0x1440FF9F\n\t.word 0x24A50010\n\t.word 0x26930010\n\t.word 0x24120001\n\t.word 0x26910014\n\t.L801A51A8:\n\t.word 0x3C16801E\n\t.word 0x8EC3E5B8\n\t.word 0x00121040\n\t.word 0x00431021\n\t.word 0x844235C0\n\t.word 0x00000000\n\t.word 0x00570018\n\t.word 0x00007812\n\t.word 0x0C011F3D\n\t.word 0x000F8303\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x96620000\n\t.word 0x00007812\n\t.word 0x000F1D03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6620000\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x9622FFFE\n\t.word 0x00007812\n\t.word 0x000F1D03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA622FFFE\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x26520001\n\t.word 0x26730010\n\t.word 0x96220000\n\t.word 0x00007812\n\t.word 0x000F1D03\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x2A42000F\n\t.word 0x1440FFDB\n\t.word 0x26310010\n\t.word 0x0C06911D\n\t.word 0x02802021\n\t.word 0x0C02CDAE\n\t.word 0x24040100\n\t.word 0x96A2000E\n\t.word 0x96A30010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6A2000E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421001\n\t.word 0x14400021\n\t.word 0x00001021\n\t.word 0x00009021\n\t.word 0x24071400\n\t.word 0x26A50022\n\t.word 0x8EC6E5B8\n\t.word 0x24021000\n\t.word 0xA6A2000E\n\t.L801A5290:\n\t.word 0x84C235C0\n\t.word 0x92A40013\n\t.word 0x94A30000\n\t.word 0x00E21023\n\t.word 0x00821007\n\t.word 0x00621823\n\t.word 0xA4A30000\n\t.word 0x00031C00\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0xA4A00000\n\t.L801A52BC:\n\t.word 0x24C60002\n\t.word 0x26520001\n\t.word 0x2A420010\n\t.word 0x1440FFF1\n\t.word 0x24A50006\n\t.word 0x96A3000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x2863000A\n\t.word 0x10600002\n\t.word 0x24020002\n\t.word 0x00001021\n\t.L801A52F8:\n\t.word 0x8FBF0090\n\t.word 0x8FB7008C\n\t.word 0x8FB60088\n\t.word 0x8FB50084\n\t.word 0x8FB40080\n\t.word 0x8FB3007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0098\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x618 */

__asm__(".globl func_801A5328\nfunc_801A5328:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0xAFB60028\n\t.word 0x00A0B021\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0xAFB40020\n\t.word 0x00E0A021\n\t.word 0x3C04801B\n\t.word 0x2484CB38\n\t.word 0x3C05801A\n\t.word 0x24A54D10\n\t.word 0xAFBF0034\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00401821\n\t.word 0x10600023\n\t.word 0x24720020\n\t.word 0x00008821\n\t.word 0x3C138888\n\t.word 0x36738889\n\t.word 0xA460000C\n\t.word 0xA460000E\n\t.word 0xA0740012\n\t.word 0x8FA20048\n\t.word 0x24150080\n\t.word 0xA0620013\n\t.word 0x8FA2004C\n\t.word 0x24700024\n\t.word 0xAC760014\n\t.word 0xAC770018\n\t.word 0xAC7E001C\n\t.word 0xA4620010\n\t.L801A53C0:\n\t.word 0x001112C0\n\t.word 0x00530018\n\t.word 0x26310001\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x000420C3\n\t.word 0x000217C3\n\t.word 0x0C00FB59\n\t.word 0x00822023\n\t.word 0x00021980\n\t.word 0x00621821\n\t.word 0x00031A82\n\t.word 0xA6430000\n\t.word 0xA615FFFE\n\t.word 0xA6000000\n\t.word 0x26100006\n\t.word 0x2A220010\n\t.word 0x1440FFEE\n\t.word 0x26520006\n\t.L801A540C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_801A5440\nfunc_801A5440:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0x00A06821\n\t.word 0x00C07021\n\t.word 0x8D620000\n\t.word 0x000D1900\n\t.word 0x00431021\n\t.word 0x8843000B\n\t.word 0x98430008\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0xABA30003\n\t.word 0xBBA30000\n\t.word 0xABA40007\n\t.word 0xBBA40004\n\t.word 0x000E1900\n\t.word 0x8D620000\n\t.word 0x97A60000\n\t.word 0x8FAC0018\n\t.word 0x00431021\n\t.word 0x24480008\n\t.word 0x94420008\n\t.word 0x97A50002\n\t.word 0x00C23021\n\t.word 0xA7A60000\n\t.word 0x95020002\n\t.word 0x97A40004\n\t.word 0x00A22821\n\t.word 0xA7A50002\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0xA7A40004\n\t.word 0x8D620000\n\t.word 0x00071900\n\t.word 0x00431021\n\t.word 0x94430008\n\t.word 0x24480008\n\t.word 0x00C34821\n\t.word 0xA7A90000\n\t.word 0x95020002\n\t.word 0x00000000\n\t.word 0x00A22821\n\t.word 0xA7A50002\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0x00825021\n\t.word 0x05810019\n\t.word 0xA7AA0004\n\t.word 0x3C065555\n\t.word 0x34C65556\n\t.word 0x00091C00\n\t.word 0x00031403\n\t.word 0x00460018\n\t.word 0x00004810\n\t.word 0x00052400\n\t.word 0x00041403\n\t.word 0x00460018\n\t.word 0x00004010\n\t.word 0x000A2C00\n\t.word 0x00051403\n\t.word 0x00460018\n\t.word 0x00031FC3\n\t.word 0x000427C3\n\t.word 0x01231823\n\t.word 0x00052FC3\n\t.word 0xA7A30000\n\t.word 0x01042023\n\t.word 0xA7A40002\n\t.word 0x00001010\n\t.word 0x00452823\n\t.word 0x0806957A\n\t.word 0xA7A50004\n\t.L801A5564:\n\t.word 0x8D620000\n\t.word 0x000C1900\n\t.word 0x00431021\n\t.word 0x94430008\n\t.word 0x24480008\n\t.word 0x01231821\n\t.word 0xA7A30000\n\t.word 0x95020002\n\t.word 0x00031C00\n\t.word 0x00A22021\n\t.word 0xA7A40002\n\t.word 0x95020004\n\t.word 0x00031C03\n\t.word 0x01422821\n\t.word 0x04610002\n\t.word 0xA7A50004\n\t.word 0x24630003\n\t.L801A55A8:\n\t.word 0x00031083\n\t.word 0xA7A20000\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A55C4:\n\t.word 0x00021083\n\t.word 0xA7A20002\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A55E0:\n\t.word 0x00021083\n\t.word 0xA7A20004\n\t.L801A55E8:\n\t.word 0x8D620014\n\t.word 0x97A30000\n\t.word 0x00000000\n\t.word 0xA4430000\n\t.word 0x24420002\n\t.word 0xAD620014\n\t.word 0x97A30002\n\t.word 0x00000000\n\t.word 0xA4430000\n\t.word 0x24430002\n\t.word 0xAD630014\n\t.word 0x97A30004\n\t.word 0x00000000\n\t.word 0xA4430002\n\t.word 0x24430004\n\t.word 0xAD630014\n\t.word 0x24430006\n\t.word 0xA44D0004\n\t.word 0xAD630014\n\t.word 0x24430008\n\t.word 0xA44E0006\n\t.word 0xAD630014\n\t.word 0xA4470008\n\t.word 0x2442000A\n\t.word 0xAD620014\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_801A5658\nfunc_801A5658:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x8623002C\n\t.word 0x34028002\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x8E220000\n\t.word 0x8E240004\n\t.word 0x00431021\n\t.word 0xAE220014\n\t.word 0x8C940004\n\t.word 0x00000000\n\t.word 0x8E970000\n\t.word 0x00009821\n\t.word 0xA6200018\n\t.word 0x86220018\n\t.word 0x26940004\n\t.word 0x0057102A\n\t.word 0x10400084\n\t.word 0xA620001C\n\t.word 0x3416FFFF\n\t.word 0x34158000\n\t.L801A56D4:\n\t.word 0x9622001C\n\t.word 0x8E230004\n\t.word 0x00003021\n\t.word 0xA622001A\n\t.word 0x8C630004\n\t.word 0x8E820000\n\t.word 0x26940004\n\t.word 0x00622821\n\t.word 0x84A70000\n\t.word 0x00000000\n\t.word 0x18E0000E\n\t.word 0x24A50002\n\t.L801A5704:\n\t.word 0x24A50002\n\t.word 0x84A40000\n\t.word 0x24A50002\n\t.word 0x24C60001\n\t.word 0x9623001C\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x00A22821\n\t.word 0x00641821\n\t.word 0x00C7102A\n\t.word 0x1440FFF4\n\t.word 0xA623001C\n\t.L801A5738:\n\t.word 0x24A30003\n\t.word 0x2402FFFC\n\t.word 0x00622824\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0x24B2000A\n\t.word 0xA6220010\n\t.word 0x94A30000\n\t.word 0x2442FFFF\n\t.word 0xA6220010\n\t.word 0x3042FFFF\n\t.word 0x10560025\n\t.word 0xA6230012\n\t.word 0x26500004\n\t.L801A5770:\n\t.word 0x02202021\n\t.word 0x00134040\n\t.word 0x26730001\n\t.word 0x9605FFFE\n\t.word 0x96060000\n\t.word 0x26100010\n\t.word 0x96420000\n\t.word 0x9623001A\n\t.word 0x30420FFF\n\t.word 0x00625821\n\t.word 0x30A50FFF\n\t.word 0x00651021\n\t.word 0x30C60FFF\n\t.word 0x00665021\n\t.word 0x3165FFFF\n\t.word 0x3046FFFF\n\t.word 0x3147FFFF\n\t.word 0x8E230000\n\t.word 0x8E220014\n\t.word 0x01034021\n\t.word 0x01154021\n\t.word 0x00551023\n\t.word 0x00431023\n\t.word 0x00021043\n\t.word 0xA5020000\n\t.word 0x2402FFFF\n\t.word 0x0C069510\n\t.word 0xAFA20010\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6220010\n\t.word 0x3042FFFF\n\t.word 0x1456FFDE\n\t.word 0x26520010\n\t.L801A57FC:\n\t.word 0x96220012\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6220012\n\t.word 0x3042FFFF\n\t.word 0x10560028\n\t.word 0x00000000\n\t.word 0x26500006\n\t.L801A581C:\n\t.word 0x02202021\n\t.word 0x00134840\n\t.word 0x26730001\n\t.word 0x9605FFFC\n\t.word 0x9606FFFE\n\t.word 0x96070000\n\t.word 0x26100014\n\t.word 0x96420000\n\t.word 0x9623001A\n\t.word 0x8E280000\n\t.word 0x30420FFF\n\t.word 0x00625821\n\t.word 0x30A50FFF\n\t.word 0x00651021\n\t.word 0x30C60FFF\n\t.word 0x00665021\n\t.word 0x30E70FFF\n\t.word 0x00671821\n\t.word 0x3165FFFF\n\t.word 0x3046FFFF\n\t.word 0x3147FFFF\n\t.word 0x01284821\n\t.word 0x01354821\n\t.word 0x8E220014\n\t.word 0x3063FFFF\n\t.word 0x00551023\n\t.word 0x00481023\n\t.word 0x00021043\n\t.word 0xA5220000\n\t.word 0x0C069510\n\t.word 0xAFA30010\n\t.word 0x96220012\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6220012\n\t.word 0x3042FFFF\n\t.word 0x1456FFDB\n\t.word 0x26520014\n\t.L801A58B4:\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220018\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0057102A\n\t.word 0x1440FF80\n\t.word 0x00000000\n\t.L801A58D8:\n\t.word 0x00131840\n\t.word 0x34048000\n\t.word 0x8E250000\n\t.word 0x8E220014\n\t.word 0x00651821\n\t.word 0x00641821\n\t.word 0x00441023\n\t.word 0x00451023\n\t.word 0x00021043\n\t.word 0xA4620000\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2D8 */

__asm__(".globl func_801A5930\nfunc_801A5930:\n\t.word 0x27BDFFE0\n\t.word 0x00803821\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE20004\n\t.word 0x8CE90000\n\t.word 0x8C4F0004\n\t.word 0x8C430000\n\t.word 0x24027FFF\n\t.word 0x8DF10000\n\t.word 0x25EF0004\n\t.word 0xA4E20022\n\t.word 0xA4E20020\n\t.word 0xA4E2001E\n\t.word 0x24028000\n\t.word 0xA4E20028\n\t.word 0xA4E20026\n\t.word 0xA4E20024\n\t.word 0xA4E00018\n\t.word 0x84E20018\n\t.word 0x24700010\n\t.word 0x0051102A\n\t.word 0x10400083\n\t.word 0xA4E0002C\n\t.word 0x2419FFFF\n\t.L801A5998:\n\t.word 0x8CE20004\n\t.word 0x8DE30000\n\t.word 0x25EF0004\n\t.word 0x8C420004\n\t.word 0x00005821\n\t.word 0x00432821\n\t.word 0x84B80000\n\t.word 0x00000000\n\t.word 0x1B000066\n\t.word 0x24A50002\n\t.L801A59C0:\n\t.word 0x84AA0000\n\t.word 0x24A50002\n\t.word 0x000A1040\n\t.word 0x004A1021\n\t.word 0x00021100\n\t.word 0x02021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84A80000\n\t.word 0x00000000\n\t.word 0x2508FFFF\n\t.word 0x11190046\n\t.word 0x24A50002\n\t.word 0x2526000C\n\t.L801A5A34:\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA5220000\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA4C2FFF6\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA4CAFFFA\n\t.word 0xA4C2FFF8\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x25220008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x84E2001E\n\t.word 0x84C4FFFC\n\t.word 0x94C3FFFC\n\t.word 0x0082102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080696B1\n\t.word 0xA4E3001E\n\t.L801A5AAC:\n\t.word 0x84E20024\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4E30024\n\t.L801A5AC4:\n\t.word 0x84E20020\n\t.word 0x84C4FFFE\n\t.word 0x94C3FFFE\n\t.word 0x0082102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080696BF\n\t.word 0xA4E30020\n\t.L801A5AE4:\n\t.word 0x84E20026\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4E30026\n\t.L801A5AFC:\n\t.word 0x84E20022\n\t.word 0x84C40000\n\t.word 0x94C30000\n\t.word 0x0082102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080696CD\n\t.word 0xA4E30022\n\t.L801A5B1C:\n\t.word 0x84E20028\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4E30028\n\t.L801A5B34:\n\t.word 0x24C60010\n\t.word 0x2508FFFF\n\t.word 0x1519FFBD\n\t.word 0x25290010\n\t.L801A5B44:\n\t.word 0x256B0001\n\t.word 0x0178102A\n\t.word 0x1440FF9C\n\t.word 0x00000000\n\t.L801A5B54:\n\t.word 0x24A30003\n\t.word 0x2402FFFC\n\t.word 0x00622824\n\t.word 0x94E3002C\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x94E20018\n\t.word 0xA4E3002C\n\t.word 0x94A40002\n\t.word 0x24420001\n\t.word 0x00641821\n\t.word 0xA4E20018\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0051102A\n\t.word 0x1440FF80\n\t.word 0xA4E3002C\n\t.L801A5B9C:\n\t.word 0x94E20024\n\t.word 0x94E4001E\n\t.word 0x94E30026\n\t.word 0x94E50020\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xA4E30026\n\t.word 0x94E30028\n\t.word 0x94E40022\n\t.word 0xA4E20024\n\t.word 0xA4E2002A\n\t.word 0x00021400\n\t.word 0x00641823\n\t.word 0xA4E30028\n\t.word 0x84E30026\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x94E30026\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4E3002A\n\t.L801A5BF0:\n\t.word 0x84E30028\n\t.word 0x84E2002A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x94E30028\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4E3002A\n\t.L801A5C10:\n\t.word 0x0C069596\n\t.word 0x00E02021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x300 */

__asm__(".globl func_801A5C30\nfunc_801A5C30:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x24187FFF\n\t.word 0x00004021\n\t.word 0xAFB00008\n\t.word 0x8D230000\n\t.word 0x34028000\n\t.word 0x00627821\n\t.word 0x00051040\n\t.word 0x004F1021\n\t.word 0x84420000\n\t.word 0x8523002C\n\t.word 0x00021040\n\t.word 0x18600050\n\t.word 0x01E25821\n\t.word 0x3C02801B\n\t.word 0x24501728\n\t.word 0x00061400\n\t.word 0x0002CC03\n\t.word 0x01E05021\n\t.L801A5C88:\n\t.word 0x85440000\n\t.word 0x95620000\n\t.word 0x00042040\n\t.word 0x01E42021\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA5220008\n\t.word 0x95620002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA522000A\n\t.word 0x95620004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA522000C\n\t.word 0x25220008\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4807C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x00EC3820\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x00EC3820\n\t.word 0x4887F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0xEBBF0000\n\t.word 0x8FA30000\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2464FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00023043\n\t.word 0x1C800005\n\t.word 0xAFA30000\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x08069757\n\t.word 0x00472007\n\t.L801A5D58:\n\t.word 0x00872004\n\t.L801A5D5C:\n\t.word 0x00041040\n\t.word 0x00501021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00C23804\n\t.word 0x00073B03\n\t.word 0x00F93823\n\t.word 0x04E10002\n\t.word 0x00181400\n\t.word 0x00073823\n\t.L801A5D84:\n\t.word 0x00021403\n\t.word 0x00E2102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x00E0C021\n\t.word 0x01002821\n\t.L801A5D9C:\n\t.word 0x8522002C\n\t.word 0x25080001\n\t.word 0x0102102A\n\t.word 0x1440FFB7\n\t.word 0x254A0002\n\t.L801A5DB0:\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801A5DC8\nfunc_801A5DC8:\n\t.word 0x00052C00\n\t.word 0x00052BC3\n\t.word 0x8C860000\n\t.word 0x34028000\n\t.word 0x00A62821\n\t.word 0x00A22821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x00C31821\n\t.word 0x84620006\n\t.word 0x8C850030\n\t.word 0x00021100\n\t.word 0x00C21021\n\t.word 0x88470003\n\t.word 0x98470000\n\t.word 0x88480007\n\t.word 0x98480004\n\t.word 0xA8A70003\n\t.word 0xB8A70000\n\t.word 0xA8A80007\n\t.word 0xB8A80004\n\t.word 0x84620008\n\t.word 0x8C850030\n\t.word 0x00021100\n\t.word 0x00C21021\n\t.word 0x88470003\n\t.word 0x98470000\n\t.word 0x88480007\n\t.word 0x98480004\n\t.word 0xA8A7000B\n\t.word 0xB8A70008\n\t.word 0xA8A8000F\n\t.word 0xB8A8000C\n\t.word 0x8462000A\n\t.word 0x8C830030\n\t.word 0x00021100\n\t.word 0x00C23021\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x88C50007\n\t.word 0x98C50004\n\t.word 0xA8620013\n\t.word 0xB8620010\n\t.word 0xA8650017\n\t.word 0xB8650014\n\t.word 0x8C820030\n\t.word 0x00000000\n\t.word 0x24420018\n\t.word 0x03E00008\n\t.word 0xAC820030"); /* 0xD0 */

__asm__(".globl func_801A5E98\nfunc_801A5E98:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0x24040034\n\t.word 0xAFBF0020\n\t.word 0x0C02CDA6\n\t.word 0xAFB20018\n\t.word 0x3C03801E\n\t.word 0x8C63E56C\n\t.word 0x00409021\n\t.word 0xAE430000\n\t.word 0x8E020004\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE420004\n\t.word 0x0C06964C\n\t.word 0x02402021\n\t.word 0x2673FFFF\n\t.word 0x2402FFFF\n\t.word 0x12620028\n\t.word 0xAE510030\n\t.L801A5EFC:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x8643002C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x0C011F3D\n\t.word 0x000883C3\n\t.word 0x9647002A\n\t.word 0x00000000\n\t.word 0x00073C00\n\t.word 0x00071C03\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x00108400\n\t.word 0x00108403\n\t.word 0x02002821\n\t.word 0x00071443\n\t.word 0x00073C83\n\t.word 0x00004012\n\t.word 0x00083403\n\t.word 0x00C23021\n\t.word 0x00C73021\n\t.word 0x00063400\n\t.word 0x0C06970C\n\t.word 0x00063403\n\t.word 0x00021400\n\t.word 0x00028C03\n\t.word 0x1211FFE3\n\t.word 0x02402021\n\t.word 0x0C069772\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x0C069772\n\t.word 0x02202821\n\t.word 0x2673FFFF\n\t.word 0x2402FFFF\n\t.word 0x1662FFDA\n\t.word 0x00000000\n\t.L801A5F98:\n\t.word 0x0C02CDAE\n\t.word 0x24040034\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x128 */

__asm__(".globl func_801A5FC0\nfunc_801A5FC0:\n\t.word 0x00A05821\n\t.word 0x24840004\n\t.word 0x24880004\n\t.word 0x3C02801B\n\t.word 0x244A1928\n\t.word 0x3C02801E\n\t.word 0x8C42E5B8\n\t.word 0x8C890000\n\t.word 0x244635F0\n\t.word 0x244735F2\n\t.L801A5FE8:\n\t.word 0xC9000000\n\t.word 0xC9010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4CC0000\n\t.word 0xA4CD0002\n\t.word 0xA4CE0004\n\t.word 0x95030006\n\t.word 0x00000000\n\t.word 0x30620FFE\n\t.word 0x00021040\n\t.word 0x004A1021\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x006B1821\n\t.word 0x30630FFF\n\t.word 0x00031880\n\t.word 0x006A1821\n\t.word 0x94450000\n\t.word 0x84620000\n\t.word 0x00052C00\n\t.word 0x00052D03\n\t.word 0x00450018\n\t.word 0x94E20000\n\t.word 0x00007812\n\t.word 0x000F2303\n\t.word 0x00441023\n\t.word 0xA4E20000\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00450018\n\t.word 0x25080008\n\t.word 0x2529FFFF\n\t.word 0x24E70008\n\t.word 0x94C20000\n\t.word 0x00007812\n\t.word 0x000F1B03\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x1520FFD4\n\t.word 0x24C60008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801A60A4\nfunc_801A60A4:\n\t.word 0x27BDFF08\n\t.word 0xAFB400E0\n\t.word 0x0080A021\n\t.word 0xAFBF00F0\n\t.word 0xAFB700EC\n\t.word 0xAFB600E8\n\t.word 0xAFB500E4\n\t.word 0xAFB300DC\n\t.word 0xAFB200D8\n\t.word 0xAFB100D4\n\t.word 0xAFB000D0\n\t.word 0x8684000C\n\t.word 0x00000000\n\t.word 0x28820004\n\t.word 0x10400008\n\t.word 0x3C05801E\n\t.word 0x8CA2E548\n\t.word 0x00041A40\n\t.word 0x0043102A\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x08069853\n\t.word 0xACA3E548\n\t.L801A6100:\n\t.word 0x28820046\n\t.word 0x1440000B\n\t.word 0x3C03801E\n\t.word 0x24030049\n\t.word 0x00641823\n\t.word 0x3C04801E\n\t.word 0x8C82E548\n\t.word 0x00031A40\n\t.word 0x0043102A\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x08069853\n\t.word 0xAC83E548\n\t.L801A6134:\n\t.word 0x8C62E548\n\t.word 0x00000000\n\t.word 0x28420800\n\t.word 0x10400002\n\t.word 0x24020800\n\t.word 0xAC62E548\n\t.L801A614C:\n\t.word 0x9683000C\n\t.word 0x00000000\n\t.word 0x00032400\n\t.word 0x00041403\n\t.word 0x28420014\n\t.word 0x10400013\n\t.word 0x30620001\n\t.word 0x14400012\n\t.word 0x24050009\n\t.word 0x00041383\n\t.word 0x30420018\n\t.word 0x3C05801B\n\t.word 0x24A5CB98\n\t.word 0x00452821\n\t.word 0x3C06801B\n\t.word 0x24C6CBB8\n\t.word 0x24020007\n\t.word 0xAFA20010\n\t.word 0x3C02801E\n\t.word 0x8C43E550\n\t.word 0x24020100\n\t.word 0xAFA20014\n\t.word 0x8C640064\n\t.word 0x0C0694CA\n\t.word 0x2407000C\n\t.L801A61B0:\n\t.word 0x24050009\n\t.L801A61B4:\n\t.word 0x24062000\n\t.word 0x3C17801E\n\t.word 0x8EE4E550\n\t.word 0x0C02CE58\n\t.word 0x26870030\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2455FFE4\n\t.word 0x2EA2002D\n\t.word 0x1040004A\n\t.word 0x24021000\n\t.word 0xA7A20050\n\t.word 0xA7A20048\n\t.word 0xA7A20040\n\t.word 0x3C02800F\n\t.word 0x245602C8\n\t.word 0x02C02021\n\t.word 0xA7A0004E\n\t.word 0xA7A0004C\n\t.word 0xA7A0004A\n\t.word 0xA7A00046\n\t.word 0xA7A00044\n\t.word 0xA7A00042\n\t.word 0x86820030\n\t.word 0x27B00040\n\t.word 0xAFA20054\n\t.word 0x86820032\n\t.word 0x02002821\n\t.word 0xAFA20058\n\t.word 0x86820034\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA2005C\n\t.word 0x26840038\n\t.word 0x3C02801A\n\t.word 0x24522274\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x3C13801E\n\t.word 0x8E62E5B8\n\t.word 0x2403FF80\n\t.word 0xAFA30060\n\t.word 0x244235F0\n\t.word 0x0C068A8F\n\t.word 0xAFA20064\n\t.word 0x26910140\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C068A8F\n\t.word 0x02003021\n\t.word 0x14400007\n\t.word 0x2EA20021\n\t.word 0x3C04801B\n\t.word 0x24849750\n\t.word 0x02202821\n\t.word 0x0C06897F\n\t.word 0x24060068\n\t.word 0x2EA20021\n\t.L801A629C:\n\t.word 0x10400019\n\t.word 0x27B00068\n\t.word 0x86820030\n\t.word 0x8EE3E550\n\t.word 0xAFA2007C\n\t.word 0x86820032\n\t.word 0x00000000\n\t.word 0xAFA20080\n\t.word 0x86820034\n\t.word 0x00000000\n\t.word 0xAFA20084\n\t.word 0x8464000E\n\t.word 0x0C0687D5\n\t.word 0x02002821\n\t.word 0x02C02021\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x268401A8\n\t.word 0x02402821\n\t.word 0x8E62E5B8\n\t.word 0x02003021\n\t.word 0xAFA00088\n\t.word 0x244235F0\n\t.word 0x0C068A8F\n\t.word 0xAFA2008C\n\t.L801A6304:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2455FFE2\n\t.word 0x2EA2002B\n\t.word 0x10400118\n\t.word 0x3C05801E\n\t.word 0x0C02CDA6\n\t.word 0x2404005C\n\t.word 0x27B00068\n\t.word 0x02002821\n\t.word 0x86840028\n\t.word 0x0C0687F5\n\t.word 0x0040B021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x48C02800\n\t.word 0x48C03000\n\t.word 0x48C03800\n\t.word 0x3C04801B\n\t.word 0x8685002A\n\t.word 0x0C0697F0\n\t.word 0x2484A994\n\t.word 0x240500F1\n\t.word 0x86820020\n\t.word 0x00003021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x8C440010\n\t.word 0x0C02CE58\n\t.word 0x27A70088\n\t.word 0x240500F1\n\t.word 0x86820022\n\t.word 0x00003021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x8C440010\n\t.word 0x0C02CE58\n\t.word 0x27A700B0\n\t.word 0x87A200B0\n\t.word 0x87A30088\n\t.word 0x86840024\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A20088\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA7A200B8\n\t.word 0x87A200B2\n\t.word 0x87A3008A\n\t.word 0x86840024\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A2008A\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA7A200BA\n\t.word 0x87A200B4\n\t.word 0x87A3008C\n\t.word 0x86840024\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x97A2008C\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA7A200BC\n\t.word 0x2EA20005\n\t.word 0x14400058\n\t.word 0x2EA20008\n\t.word 0x96820024\n\t.word 0x96830026\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6820024\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x1440004E\n\t.word 0x2EA20008\n\t.word 0x3C04801B\n\t.word 0x2484CB28\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A536EC\n\t.word 0x00408821\n\t.word 0x12200034\n\t.word 0x3C0496F9\n\t.word 0xA620000C\n\t.word 0x86820020\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x9042001C\n\t.word 0x34846F97\n\t.word 0xA222000E\n\t.word 0x86830020\n\t.word 0x3C02800F\n\t.word 0x00031880\n\t.word 0x00741821\n\t.word 0x8C700010\n\t.word 0x2442F2D0\n\t.word 0x02021023\n\t.word 0x00440018\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x26270010\n\t.word 0x02002021\n\t.word 0x00004012\n\t.word 0x00081083\n\t.word 0x0C02CE58\n\t.word 0xA222000F\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6220012\n\t.word 0x87A30088\n\t.word 0x86840030\n\t.word 0x87A2008C\n\t.word 0x86850034\n\t.word 0x00642023\n\t.word 0x0C0107A1\n\t.word 0x00452823\n\t.word 0x26040060\n\t.word 0x26250128\n\t.word 0x24060004\n\t.word 0x0C0697A6\n\t.word 0xA6220016\n\t.word 0x3C04801B\n\t.word 0x24848B20\n\t.word 0x3C02801E\n\t.word 0x8C47E5B8\n\t.word 0x26250018\n\t.word 0x8CE335E0\n\t.word 0x24060110\n\t.word 0x00031080\n\t.word 0x24630001\n\t.word 0x00471021\n\t.word 0xAC5035E4\n\t.word 0x0C06897F\n\t.word 0xACE335E0\n\t.L801A6534:\n\t.word 0x96840022\n\t.word 0x96830024\n\t.word 0x00801021\n\t.word 0x2463F000\n\t.word 0x24420001\n\t.word 0xA6820022\n\t.word 0x00021400\n\t.word 0xA6830024\n\t.word 0x8683000E\n\t.word 0x00021403\n\t.word 0xA6840020\n\t.word 0x0043102A\n\t.word 0x9683000E\n\t.word 0x14400004\n\t.word 0x2EA20008\n\t.word 0x2462FFFF\n\t.word 0xA6820022\n\t.word 0x2EA20008\n\t.L801A657C:\n\t.word 0x10400008\n\t.word 0x00152280\n\t.word 0x0C00FB59\n\t.word 0x000420C2\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0xAEC30008\n\t.word 0x08069973\n\t.word 0xAEC00004\n\t.L801A65A0:\n\t.word 0x2EA20024\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x26A4FFDD\n\t.word 0x00042280\n\t.word 0x0C00FB59\n\t.word 0x000420C2\n\t.word 0xAEC20008\n\t.word 0x08069973\n\t.word 0xAEC00004\n\t.L801A65C8:\n\t.word 0xAEC00008\n\t.L801A65CC:\n\t.word 0x87B200B8\n\t.word 0x86820030\n\t.word 0x00000000\n\t.word 0x02429023\n\t.word 0x02520018\n\t.word 0x87B100BA\n\t.word 0x86820032\n\t.word 0x00002012\n\t.word 0x02228823\n\t.word 0x00000000\n\t.word 0x02310018\n\t.word 0x87B000BC\n\t.word 0x86820034\n\t.word 0x00001812\n\t.word 0x02028023\n\t.word 0x00000000\n\t.word 0x02100018\n\t.word 0x00832021\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x27A400C0\n\t.word 0x27B30068\n\t.word 0x02602821\n\t.word 0x24420200\n\t.word 0xAE82002C\n\t.word 0xA7A200A0\n\t.word 0x24021000\n\t.word 0x00118823\n\t.word 0x00108023\n\t.word 0xA7A20098\n\t.word 0xA7A20090\n\t.word 0xA7A0009E\n\t.word 0xA7A0009C\n\t.word 0xA7A0009A\n\t.word 0xA7A00096\n\t.word 0xA7A00094\n\t.word 0xA7A00092\n\t.word 0xAFB200C0\n\t.word 0xAFB100C4\n\t.word 0x0C02D47E\n\t.word 0xAFB000C8\n\t.word 0x02602021\n\t.word 0x0C010099\n\t.word 0x27A50090\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02602821\n\t.word 0x86820030\n\t.word 0x3C10801E\n\t.word 0xAFA2007C\n\t.word 0x86820032\n\t.word 0x2610E578\n\t.word 0xAFA20080\n\t.word 0x86820034\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA20084\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02C02021\n\t.word 0x3C10801E\n\t.word 0x24020100\n\t.word 0xA4820016\n\t.word 0xA4820014\n\t.word 0xA482001C\n\t.word 0x24020080\n\t.word 0xA482001E\n\t.word 0x00151100\n\t.word 0x3042007F\n\t.word 0xA482000E\n\t.word 0x3C02801B\n\t.word 0x2442A994\n\t.word 0x3C03801E\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8E07E56C\n\t.word 0x8C45A5E8\n\t.word 0x8C62E5B8\n\t.word 0x24060002\n\t.word 0xA4800012\n\t.word 0xA4800010\n\t.word 0xA480001A\n\t.word 0xA4800018\n\t.word 0x24A50044\n\t.word 0x244235F0\n\t.word 0x0C068D80\n\t.word 0xAC820020\n\t.word 0x2404005C\n\t.word 0x0C02CDAE\n\t.word 0xAE02E56C\n\t.word 0x32A20001\n\t.word 0x1440000C\n\t.word 0x3C05801E\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.word 0x8483D2A8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x2484D2A8\n\t.word 0x00004012\n\t.word 0x0C06908B\n\t.word 0x00082BC3\n\t.word 0x3C05801E\n\t.L801A6778:\n\t.word 0x96840028\n\t.word 0x24A5E598\n\t.word 0x00042023\n\t.word 0x00042400\n\t.word 0x0C0687F5\n\t.word 0x00042403\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484CB48\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x14600006\n\t.word 0x00408021\n\t.word 0x3C04801B\n\t.word 0x2484C9AC\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A67C0:\n\t.word 0x96820028\n\t.word 0x8683000C\n\t.word 0x2442FF9C\n\t.word 0xA6820028\n\t.word 0x9682002A\n\t.word 0x28630049\n\t.word 0x244200C8\n\t.word 0x14600003\n\t.word 0xA682002A\n\t.word 0x12000005\n\t.word 0x24020002\n\t.L801A67EC:\n\t.word 0x9683000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA683000C\n\t.L801A67FC:\n\t.word 0x8FBF00F0\n\t.word 0x8FB700EC\n\t.word 0x8FB600E8\n\t.word 0x8FB500E4\n\t.word 0x8FB400E0\n\t.word 0x8FB300DC\n\t.word 0x8FB200D8\n\t.word 0x8FB100D4\n\t.word 0x8FB000D0\n\t.word 0x27BD00F8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x788 */

__asm__(".globl func_801A682C\nfunc_801A682C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x02201821\n\t.word 0x24020005\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.L801A6850:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x00048400\n\t.word 0x00108403\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00408021\n\t.word 0xA630000C\n\t.word 0x00108023\n\t.word 0xA6220000\n\t.word 0xA6320008\n\t.word 0xA6300004\n\t.word 0xA6220010\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A68B0\nfunc_801A68B0:\n\t.word 0x24860018\n\t.word 0x84C70004\n\t.word 0x8C820004\n\t.word 0x00E04021\n\t.word 0x2445FFFF\n\t.L801A68C4:\n\t.word 0x84C30004\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400003\n\t.word 0x00E3102A\n\t.word 0x08069A3B\n\t.word 0x00604021\n\t.L801A68E0:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603821\n\t.L801A68EC:\n\t.word 0x24A5FFFF\n\t.word 0x14A0FFF4\n\t.word 0x24C60008\n\t.word 0x00E83823\n\t.word 0x8C850004\n\t.word 0x2484000E\n\t.L801A6904:\n\t.word 0x8482FFFE\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0047001A\n\t.word 0x00001012\n\t.word 0x24A5FFFF\n\t.word 0xA4820000\n\t.word 0x14A0FFF8\n\t.word 0x24840008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A6930\nfunc_801A6930:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801E\n\t.word 0x8C42E5B8\n\t.word 0x3C03801E\n\t.word 0xAE600010\n\t.word 0x08069A68\n\t.word 0x24423B70\n\t.L801A6980:\n\t.word 0x3C040001\n\t.word 0x3484BB70\n\t.word 0x24020001\n\t.word 0xAE620010\n\t.word 0x3C02801E\n\t.word 0x8C42E5B8\n\t.word 0x3C03801E\n\t.word 0x00441021\n\t.L801A69A0:\n\t.word 0xAC62E56C\n\t.word 0x8663000C\n\t.word 0x3C02801E\n\t.word 0xAC40E548\n\t.word 0x24020001\n\t.word 0x146200CE\n\t.word 0x00000000\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x144000CE\n\t.word 0x24060330\n\t.word 0x3C04801B\n\t.word 0x2484CB58\n\t.word 0x24070001\n\t.word 0x3C10801E\n\t.word 0xA263000F\n\t.word 0x8E05E5B8\n\t.word 0x24110100\n\t.word 0x0C02CA80\n\t.word 0x24A51690\n\t.word 0x3C04801B\n\t.word 0x2484CB48\n\t.word 0x24060020\n\t.word 0x8E05E5B8\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A50E90\n\t.word 0x3C04801B\n\t.word 0x2484CB38\n\t.word 0x24060080\n\t.word 0x8E05E5B8\n\t.word 0x24070010\n\t.word 0x0C02CA80\n\t.word 0x24A50690\n\t.word 0x3C04801B\n\t.word 0x2484CB28\n\t.word 0x240601E8\n\t.word 0x8E05E5B8\n\t.word 0x24070003\n\t.word 0x0C02CA80\n\t.word 0x24A500D8\n\t.word 0x3C04801B\n\t.word 0x2484CB18\n\t.word 0x24060018\n\t.word 0x8E05E5B8\n\t.word 0x0C02CA80\n\t.word 0x24070009\n\t.word 0x00002821\n\t.word 0x8E04E5B8\n\t.word 0x24060700\n\t.word 0x0C0687AD\n\t.word 0x248419C0\n\t.word 0x8E02E5B8\n\t.word 0x2403FFFF\n\t.word 0x244219C0\n\t.L801A6A7C:\n\t.word 0xA4430000\n\t.word 0x2631FFFF\n\t.word 0x1620FFFD\n\t.word 0x2442001C\n\t.word 0x3C108888\n\t.word 0x36108889\n\t.word 0x3C12801E\n\t.word 0x001112C0\n\t.L801A6A9C:\n\t.word 0x00500018\n\t.word 0x00006010\n\t.word 0x01822021\n\t.word 0x000420C3\n\t.word 0x000217C3\n\t.word 0x0C00FB59\n\t.word 0x00822023\n\t.word 0x00111840\n\t.word 0x8E44E5B8\n\t.word 0x26310001\n\t.word 0x00641821\n\t.word 0xA46235C0\n\t.word 0x2A220010\n\t.word 0x1440FFF2\n\t.word 0x001112C0\n\t.word 0x3C04801B\n\t.word 0x2484CB58\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A560A4\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x240600C9\n\t.word 0x3C04801A\n\t.word 0x24847070\n\t.word 0x26050038\n\t.word 0x0C06897F\n\t.word 0x24060108\n\t.word 0x3C04801B\n\t.word 0x24849750\n\t.word 0x26050140\n\t.word 0x0C06897F\n\t.word 0x24060068\n\t.word 0x3C04801B\n\t.word 0x24849F44\n\t.word 0x260501A8\n\t.word 0x0C06897F\n\t.word 0x24060188\n\t.word 0x3C03801E\n\t.word 0x8C62E54C\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00004021\n\t.word 0x1040001D\n\t.word 0xA602000E\n\t.word 0x00603821\n\t.word 0x3C02800F\n\t.word 0x2446F2D0\n\t.word 0x01002821\n\t.word 0x02002021\n\t.L801A6B74:\n\t.word 0x02081021\n\t.word 0xA048001C\n\t.word 0x8CE2E54C\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x25080001\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x24A50018\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0xAC820010\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x0102102A\n\t.word 0x1440FFEA\n\t.word 0x24840004\n\t.L801A6BD0:\n\t.word 0x8602000E\n\t.word 0x9603000E\n\t.word 0x2442FFFF\n\t.word 0x18400025\n\t.word 0x00004021\n\t.word 0x02005821\n\t.L801A6BE8:\n\t.word 0x25060001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00C2102A\n\t.word 0x10400017\n\t.word 0x00061080\n\t.word 0x01605021\n\t.word 0x02084821\n\t.word 0x00503821\n\t.L801A6C0C:\n\t.word 0x8D450010\n\t.word 0x8CE40010\n\t.word 0x84A3001C\n\t.word 0x8482001C\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400007\n\t.word 0x02061021\n\t.word 0xAD440010\n\t.word 0xACE50010\n\t.word 0x9043001C\n\t.word 0x9124001C\n\t.word 0xA123001C\n\t.word 0xA044001C\n\t.L801A6C44:\n\t.word 0x8602000E\n\t.word 0x24C60001\n\t.word 0x00C2102A\n\t.word 0x1440FFEE\n\t.word 0x24E70004\n\t.L801A6C58:\n\t.word 0x25080001\n\t.word 0x8602000E\n\t.word 0x9603000E\n\t.word 0x2442FFFF\n\t.word 0x0102102A\n\t.word 0x1440FFDE\n\t.word 0x256B0004\n\t.L801A6C74:\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x14400003\n\t.word 0x24020001\n\t.word 0x08069B25\n\t.word 0xA6020022\n\t.L801A6C90:\n\t.word 0xA6000022\n\t.L801A6C94:\n\t.word 0x3C023E0F\n\t.word 0x8603000E\n\t.word 0x344283E1\n\t.word 0x00031B00\n\t.word 0x00620018\n\t.word 0x3C04801B\n\t.word 0x2484A994\n\t.word 0x00031FC3\n\t.word 0x00006010\n\t.word 0x000C10C3\n\t.word 0x00431023\n\t.word 0x0C069A2C\n\t.word 0xA6020026\n\t.word 0x3C04801B\n\t.word 0x0C069A2C\n\t.word 0x2484C5BC\n\t.word 0x3C02801E\n\t.word 0x8C42E5B8\n\t.word 0x00000000\n\t.word 0xAC4035E0\n\t.word 0xAC4035EC\n\t.word 0xAC4035E8\n\t.word 0xAC4035E4\n\t.L801A6CF0:\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x1040004C\n\t.word 0x3C02801E\n\t.L801A6D00:\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484CB58\n\t.word 0x3C10801E\n\t.word 0x8E03E5B8\n\t.word 0x00000000\n\t.word 0x8C6535E4\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x0040B821\n\t.word 0x24A40060\n\t.word 0x0C02F46D\n\t.word 0x24A50040\n\t.L801A6D34:\n\t.word 0x8E02E5B8\n\t.word 0x00000000\n\t.word 0x8C4535E8\n\t.word 0x00000000\n\t.word 0x10A00004\n\t.word 0x24A40060\n\t.word 0x0C02F46D\n\t.word 0x24A50040\n\t.word 0x8E02E5B8\n\t.L801A6D58:\n\t.word 0x00000000\n\t.word 0x8C4535EC\n\t.word 0x00000000\n\t.word 0x10A00005\n\t.word 0x3C11801E\n\t.word 0x24A40060\n\t.word 0x0C02F46D\n\t.word 0x24A50040\n\t.word 0x3C11801E\n\t.L801A6D7C:\n\t.word 0x8E25E550\n\t.word 0x00000000\n\t.word 0x24A40060\n\t.word 0x0C02F46D\n\t.word 0x24A50040\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484CB38\n\t.word 0x8E03E5B8\n\t.word 0x00000000\n\t.word 0x8C6435E4\n\t.word 0x00000000\n\t.word 0x10800003\n\t.word 0x0040B021\n\t.word 0x0C02F108\n\t.word 0x24840060\n\t.L801A6DBC:\n\t.word 0x8E02E5B8\n\t.word 0x00000000\n\t.word 0x8C4435E8\n\t.word 0x00000000\n\t.word 0x10800004\n\t.word 0x00000000\n\t.word 0x0C02F108\n\t.word 0x24840060\n\t.word 0x8E02E5B8\n\t.L801A6DE0:\n\t.word 0x00000000\n\t.word 0x8C4435EC\n\t.word 0x00000000\n\t.word 0x10800003\n\t.word 0x00000000\n\t.word 0x0C02F108\n\t.word 0x24840060\n\t.L801A6DFC:\n\t.word 0x8E24E550\n\t.word 0x0C02F108\n\t.word 0x24840060\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484CB28\n\t.word 0x3C04801B\n\t.word 0x2484CB18\n\t.word 0x0C02CADA\n\t.word 0x0040A021\n\t.word 0x0040A821\n\t.word 0x3C02801E\n\t.L801A6E2C:\n\t.word 0x8C44E548\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x16E00007\n\t.word 0x00000000\n\t.word 0x16C00005\n\t.word 0x00000000\n\t.word 0x16800003\n\t.word 0x00000000\n\t.word 0x12A00005\n\t.word 0x24020002\n\t.L801A6E68:\n\t.word 0x9663000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA663000C\n\t.L801A6E78:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x578 */

__asm__(".globl func_801A6EA8\nfunc_801A6EA8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x26105928\n\t.word 0x02002021\n\t.word 0xAFBF001C\n\t.word 0x0C02EC21\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x2631CB68\n\t.word 0x02202021\n\t.word 0x3C05801E\n\t.word 0x24A5E558\n\t.word 0x24060014\n\t.word 0x3C02801E\n\t.word 0xAC50E5B8\n\t.word 0x3C02801E\n\t.word 0xAC52E54C\n\t.word 0x92430000\n\t.word 0x3C07801E\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0xACE2E550\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56930\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060002\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x2484C884\n\t.word 0x02201021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */
