/**
 * @file effect_276.c
 * @brief X-ATM092 Death
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A73AC();                                  /* extern */

void func_801A0000(void) {
    func_801A73AC();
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

__asm__(".globl func_801A20E0\nfunc_801A20E0:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20048\n\t.word 0x00809021\n\t.word 0xAFB10044\n\t.word 0x00A08821\n\t.word 0xAFBF004C\n\t.word 0xAFB00040\n\t.word 0x86420002\n\t.word 0x27B00020\n\t.word 0xAFA20020\n\t.word 0x86420008\n\t.word 0x02002021\n\t.word 0xAFA20024\n\t.word 0x8642000E\n\t.word 0x02002821\n\t.word 0x0C00FD75\n\t.word 0xAFA20028\n\t.word 0x97A20020\n\t.word 0x00000000\n\t.word 0xA6220002\n\t.word 0x97A20024\n\t.word 0x00000000\n\t.word 0xA6220008\n\t.word 0x97A20028\n\t.word 0x27A40010\n\t.word 0xA622000E\n\t.word 0x8FA30024\n\t.word 0x8FA20020\n\t.word 0x00802821\n\t.word 0xAFA00018\n\t.word 0x00021023\n\t.word 0xAFA30010\n\t.word 0x0C00FD75\n\t.word 0xAFA20014\n\t.word 0x27A40010\n\t.word 0x97A20010\n\t.word 0x02002821\n\t.word 0xA6220000\n\t.word 0x97A20014\n\t.word 0x27B00030\n\t.word 0xA6220006\n\t.word 0x97A20018\n\t.word 0x02003021\n\t.word 0x0C010306\n\t.word 0xA622000C\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x97A20034\n\t.word 0x00000000\n\t.word 0xA622000A\n\t.word 0x97A20038\n\t.word 0x00000000\n\t.word 0xA6220010\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8FBF004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

__asm__(".globl func_801A2204\nfunc_801A2204:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240002\n\t.word 0x0C0687D5\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240000\n\t.word 0x0C0687B6\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240004\n\t.word 0x0C0687F5\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A2294\nfunc_801A2294:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x080688B1\n\t.word 0x2485000C\n\t.L801A22A8:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A22C4:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A22E8:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A2300:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A2390:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A2398\nfunc_801A2398:\n\t.word 0x27BDFF80\n\t.word 0xAFB20078\n\t.word 0x00809021\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB10074\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400150\n\t.word 0x00C08821\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x10400147\n\t.word 0x00000000\n\t.L801A23F0:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E440000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00409021\n\t.word 0x00832021\n\t.word 0xAE440000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806891E\n\t.word 0x00000000\n\t.L801A243C:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068921\n\t.word 0x00A20018\n\t.L801A2460:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A2470:\n\t.word 0x08068925\n\t.word 0x2484000C\n\t.L801A2478:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2484:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2494:\n\t.word 0x08068930\n\t.word 0xAE440004\n\t.L801A249C:\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E440000\n\t.word 0x0C0688A5\n\t.word 0x00000000\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0xAE420004\n\t.L801A24C0:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C068881\n\t.word 0x27A50018\n\t.word 0x0806893B\n\t.word 0x00000000\n\t.L801A24E4:\n\t.word 0x0C068814\n\t.word 0x27A50018\n\t.L801A24EC:\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x86030008\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20038\n\t.word 0x8603000A\n\t.word 0x8E22000C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003A\n\t.word 0x8603000C\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x0806895B\n\t.word 0x00081303\n\t.L801A2550:\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9602000C\n\t.L801A256C:\n\t.word 0x00000000\n\t.word 0xA7A2003C\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x27A40018\n\t.word 0x0C010159\n\t.word 0x26250008\n\t.L801A258C:\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x30621000\n\t.word 0x1040003B\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C08801B\n\t.word 0x2508A164\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04801B\n\t.word 0x2484A164\n\t.word 0x27A50018\n\t.word 0x8FA2002C\n\t.word 0x8FA30040\n\t.word 0x8FA60044\n\t.word 0x8FA70048\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00461021\n\t.word 0x00671821\n\t.word 0xAFA20030\n\t.word 0x080689EB\n\t.word 0xAFA30034\n\t.L801A2688:\n\t.word 0x30620200\n\t.word 0x10400021\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x87A30038\n\t.word 0x8FA2002C\n\t.word 0x87A4003A\n\t.word 0x87A5003C\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x080689ED\n\t.word 0xAFA30034\n\t.L801A2714:\n\t.word 0x97A20038\n\t.word 0x96230000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20038\n\t.word 0x97A2003A\n\t.word 0x96230002\n\t.word 0x3C08800F\n\t.word 0x00431021\n\t.word 0xA7A2003A\n\t.word 0x97A2003C\n\t.word 0x96230004\n\t.word 0x250802C8\n\t.word 0x00431021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.L801A27AC:\n\t.word 0x0C0100DD\n\t.word 0x00000000\n\t.L801A27B4:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA2002C\n\t.word 0x8C830014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8C850018\n\t.word 0x8FA30034\n\t.word 0x8C84001C\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E020018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A2810:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08068A24\n\t.word 0x00000000\n\t.L801A2868:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2890:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE42001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE42000C\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE42001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE420008\n\t.L801A28D4:\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8E076B48\n\t.word 0x8C45A5E8\n\t.word 0x8E220018\n\t.word 0x24A50044\n\t.word 0x0C068722\n\t.word 0xAC820018\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE026B48\n\t.L801A2908:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58C */

__asm__(".globl func_801A2924\nfunc_801A2924:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0687AD\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A2974:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08068A6F\n\t.word 0x24630024\n\t.L801A299C:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08068A6F\n\t.word 0x24630018\n\t.L801A29B0:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A29BC:\n\t.word 0x30820020\n\t.L801A29C0:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08068A7B\n\t.word 0x24630024\n\t.L801A29D0:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08068A7B\n\t.word 0x24630018\n\t.L801A29E0:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A29EC:\n\t.word 0x308201C0\n\t.L801A29F0:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A2A04:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08068A8C\n\t.word 0x24630024\n\t.L801A2A14:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08068A8C\n\t.word 0x24630018\n\t.L801A2A24:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A2A30:\n\t.word 0x30820800\n\t.L801A2A34:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08068A98\n\t.word 0x24630018\n\t.L801A2A44:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08068A98\n\t.word 0x24630010\n\t.L801A2A54:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A2A60:\n\t.word 0x30821000\n\t.L801A2A64:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A2A70:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A2A7C:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A2A8C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A2AA4(s32 key, s32 *table, s16 *out) {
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

void func_801A2B0C(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A2B74\nfunc_801A2B74:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068B03\n\t.word 0xACA20008\n\t.L801A2C00:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A2C0C:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068B16\n\t.word 0xAE020008\n\t.L801A2C4C:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A2C58:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068AC3\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068B35\n\t.word 0xA6620004\n\t.L801A2CC4:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A2CD4:\n\t.word 0x32420002\n\t.L801A2CD8:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068AC3\n\t.word 0x02A52821\n\t.word 0x08068B43\n\t.word 0x2610000C\n\t.L801A2CFC:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A2D0C:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068AC3\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A2D30:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A2D64\nfunc_801A2D64:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068CBB\n\t.word 0x00001021\n\t.L801A2DD8:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A2DF4:\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068ADD\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068ADD\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068ADD\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068BC4\n\t.word 0xA4A20004\n\t.L801A2F04:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A2F10:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068BD1\n\t.word 0x00001821\n\t.L801A2F30:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2F44:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068BDE\n\t.word 0x00001821\n\t.L801A2F68:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2F78:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068BEB\n\t.word 0x00001821\n\t.L801A2F9C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2FAC:\n\t.word 0x08068BEF\n\t.word 0xA4830004\n\t.L801A2FB4:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A2FBC:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068AA9\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068C17\n\t.word 0xA3A2003A\n\t.L801A304C:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A305C:\n\t.word 0x32220400\n\t.L801A3060:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068AA9\n\t.word 0x02452821\n\t.word 0x08068C28\n\t.word 0x32220800\n\t.L801A3090:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A30A0:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068AA9\n\t.word 0x02452821\n\t.L801A30C8:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068C44\n\t.word 0xAE000000\n\t.L801A30FC:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A3110:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068C4E\n\t.word 0x02431821\n\t.L801A3130:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A3138:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068C67\n\t.word 0x26100004\n\t.L801A3190:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A319C:\n\t.word 0x32222000\n\t.L801A31A0:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068C79\n\t.word 0xAE000004\n\t.L801A31D0:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A31E4:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068C83\n\t.word 0x02432821\n\t.L801A3204:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A320C:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068CAC\n\t.word 0x26100004\n\t.L801A328C:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A32B0:\n\t.word 0x02602021\n\t.L801A32B4:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A32D8:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A32EC:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A3320\nfunc_801A3320:\n\t.word 0x27BDFFF0\n\t.word 0x00804021\n\t.word 0x00A07021\n\t.word 0x3403FFFF\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x95020008\n\t.word 0x8D0B0000\n\t.word 0x8D0C0004\n\t.word 0x2442FFFF\n\t.word 0xA5020008\n\t.word 0x3042FFFF\n\t.word 0x1043008D\n\t.word 0x00C07821\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0006\n\t.word 0x24E90016\n\t.L801A3370:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x91050022\n\t.word 0x9103002A\n\t.word 0x91040032\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x10400051\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x1440004E\n\t.word 0x00000000\n\t.word 0x8D10001C\n\t.word 0x8D110024\n\t.word 0x8D12002C\n\t.word 0x48906000\n\t.word 0x48927000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x0440003F\n\t.word 0x00000000\n\t.word 0x95190020\n\t.word 0x95100028\n\t.word 0x95110030\n\t.word 0x48998800\n\t.word 0x48909000\n\t.word 0x48919800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x95420008\n\t.word 0x8D030014\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD23FFEE\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D420002\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D420006\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020044\n\t.word 0xA5230006\n\t.word 0xE8470000\n\t.word 0x25290020\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A356C:\n\t.word 0x254A0010\n\t.word 0x95030008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA5030008\n\t.word 0x3063FFFF\n\t.word 0x1462FF7A\n\t.word 0x256B0010\n\t.L801A358C:\n\t.word 0x9502000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA502000A\n\t.word 0x3042FFFF\n\t.word 0x104300A6\n\t.word 0x00E01021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0012\n\t.word 0x24E90016\n\t.L801A35BC:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x91060022\n\t.word 0x9105002A\n\t.word 0x91030032\n\t.word 0x9104003A\n\t.word 0x00C51025\n\t.word 0x00621025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x1040005A\n\t.word 0x00C51024\n\t.word 0x00621024\n\t.word 0x00821024\n\t.word 0x14400056\n\t.word 0x00000000\n\t.word 0x8D12001C\n\t.word 0x8D190024\n\t.word 0x8D10002C\n\t.word 0x48926000\n\t.word 0x48907000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x04400047\n\t.word 0x00000000\n\t.word 0x95110020\n\t.word 0x95120028\n\t.word 0x95190030\n\t.word 0x95100038\n\t.word 0x48918000\n\t.word 0x48928800\n\t.word 0x48999000\n\t.word 0x48909800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0x3C042C00\n\t.word 0xACE20000\n\t.word 0x9542FFFC\n\t.word 0x8D030014\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD23FFEE\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xAD22000A\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA5220006\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020044\n\t.word 0xA523000E\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3818:\n\t.word 0x254A0014\n\t.word 0x9503000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA503000A\n\t.word 0x3063FFFF\n\t.word 0x1462FF62\n\t.word 0x256B0014\n\t.word 0x00E01021\n\t.L801A383C:\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x534 */

__asm__(".globl func_801A3854\nfunc_801A3854:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x8FB50050\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB30024\n\t.word 0x00009821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C920004\n\t.word 0x8C820000\n\t.word 0x8E570000\n\t.word 0x26520004\n\t.word 0x1AE00065\n\t.word 0x24560010\n\t.word 0x241E0010\n\t.L801A38B4:\n\t.word 0x8FA80040\n\t.word 0x8E420000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E230018\n\t.word 0x02621004\n\t.word 0x00621824\n\t.word 0x10600054\n\t.word 0x26520004\n\t.word 0x8E220004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84940000\n\t.word 0x24820002\n\t.word 0x1A800039\n\t.word 0xAFA20010\n\t.L801A3900:\n\t.word 0x8FA50010\n\t.word 0x00000000\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24440010\n\t.word 0x84830012\n\t.word 0x24A20002\n\t.word 0x14600017\n\t.word 0xAFA20010\n\t.word 0x8C8C0000\n\t.word 0x8C8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C8C0008\n\t.word 0x8C8D000C\n\t.word 0x8C8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C8C0014\n\t.word 0x8C8D0018\n\t.word 0x48CC2800\n\t.word 0x8C8E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x0C068E9E\n\t.word 0x02203021\n\t.word 0x08068E75\n\t.word 0x26100001\n\t.L801A398C:\n\t.word 0x84A40002\n\t.word 0x24A30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x2484FFFF\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x2402FFFF\n\t.word 0x10820008\n\t.word 0xAFA30010\n\t.word 0x00401821\n\t.L801A39B8:\n\t.word 0x8FA20014\n\t.word 0x2484FFFF\n\t.word 0xA45E0006\n\t.word 0x24420008\n\t.word 0x1483FFFB\n\t.word 0xAFA20014\n\t.L801A39D0:\n\t.word 0x26100001\n\t.L801A39D4:\n\t.word 0x0214102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L801A39E0:\n\t.word 0x02202021\n\t.word 0x2403FFFC\n\t.word 0x8FA50048\n\t.word 0x8FA20010\n\t.word 0x8FA6004C\n\t.word 0x24420003\n\t.word 0x00431024\n\t.word 0xAFA20010\n\t.word 0x94470000\n\t.word 0x24430002\n\t.word 0xAFA30010\n\t.word 0xA6270008\n\t.word 0x94430002\n\t.word 0x2442000C\n\t.word 0x02A03821\n\t.word 0xAFA20010\n\t.word 0xAE220000\n\t.word 0x0C068CC8\n\t.word 0xA623000A\n\t.word 0x0040A821\n\t.L801A3A30:\n\t.word 0x26730001\n\t.word 0x0277102A\n\t.word 0x1440FF9E\n\t.word 0x00000000\n\t.L801A3A40:\n\t.word 0x02A01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x224 */

__asm__(".globl func_801A3A78\nfunc_801A3A78:\n\t.word 0x00805821\n\t.word 0x00A07021\n\t.word 0x2402FFFF\n\t.word 0x8D670000\n\t.word 0x8DC90000\n\t.word 0x84E80000\n\t.word 0x00000000\n\t.word 0x2508FFFF\n\t.word 0x11020046\n\t.word 0x24E70002\n\t.word 0x24CA001C\n\t.L801A3AA4:\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94ED0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24E70006\n\t.word 0xE94E0000\n\t.word 0x24C20020\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20020\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24020010\n\t.word 0x08068EE9\n\t.word 0xA5220006\n\t.L801A3B04:\n\t.word 0x84C3001C\n\t.word 0x84C2000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0xA4C00022\n\t.word 0x08068ECE\n\t.word 0x24020001\n\t.L801A3B24:\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400002\n\t.word 0x24020002\n\t.L801A3B38:\n\t.word 0xA4C20022\n\t.L801A3B3C:\n\t.word 0x84C3001E\n\t.word 0x84C2000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C20022\n\t.word 0x08068EE0\n\t.word 0x34420004\n\t.L801A3B60:\n\t.word 0x84C20012\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C20022\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A3B80:\n\t.word 0xA4C20022\n\t.L801A3B84:\n\t.word 0x88C2001F\n\t.word 0x98C2001C\n\t.word 0x88C30023\n\t.word 0x98C30020\n\t.word 0xA9220003\n\t.word 0xB9220000\n\t.word 0xA9230007\n\t.word 0xB9230004\n\t.L801A3BA4:\n\t.word 0x2508FFFF\n\t.word 0x2402FFFF\n\t.word 0x1502FFBD\n\t.word 0x25290008\n\t.L801A3BB4:\n\t.word 0xAD670000\n\t.word 0x03E00008\n\t.word 0xADC90000"); /* 0x148 */

__asm__(".globl func_801A3BC0\nfunc_801A3BC0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0x2404006C\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26250040\n\t.word 0x00409021\n\t.word 0x02403021\n\t.word 0x0C00FF09\n\t.word 0x26340060\n\t.word 0x02202021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x02802021\n\t.word 0x02402821\n\t.word 0x0C02F46D\n\t.word 0xAE02A5F0\n\t.word 0x24020140\n\t.word 0xA6420030\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA640002C\n\t.word 0xA640002E\n\t.word 0xA6420032\n\t.word 0xAE430024\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0xAE420034\n\t.word 0x8E22007C\n\t.word 0x00000000\n\t.word 0xAE420038\n\t.word 0x8E820004\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x2402FFFF\n\t.word 0x90640000\n\t.word 0x00000000\n\t.word 0x2484FFFF\n\t.word 0x10820005\n\t.word 0x24650010\n\t.L801A3C98:\n\t.word 0xA4A00022\n\t.word 0x2484FFFF\n\t.word 0x1482FFFD\n\t.word 0x24A50030\n\t.L801A3CA8:\n\t.word 0x90640000\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820011\n\t.word 0x24650010\n\t.word 0x240800FF\n\t.word 0x24070001\n\t.word 0x00403021\n\t.L801A3CC8:\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x304300FF\n\t.word 0x10680006\n\t.word 0x26730001\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00451021\n\t.word 0xA4470022\n\t.L801A3CF0:\n\t.word 0x2484FFFF\n\t.word 0x1486FFF4\n\t.word 0x00000000\n\t.L801A3CFC:\n\t.word 0x26450020\n\t.word 0x3C108010\n\t.word 0x8E02A5F0\n\t.word 0x00003821\n\t.word 0xAFA20010\n\t.word 0x3C028010\n\t.word 0x8C46A5E8\n\t.word 0x8E840004\n\t.word 0x0C068E15\n\t.word 0x24C60044\n\t.word 0x02802021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.word 0x0C02CDAE\n\t.word 0x2404006C\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

__asm__(".globl func_801A3D5C\nfunc_801A3D5C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x240400B4\n\t.word 0xAFBF0018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x2604000C\n\t.word 0x9606001A\n\t.word 0x00408821\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x3C02801A\n\t.word 0x24427490\n\t.word 0x3C038010\n\t.word 0x3C11801D\n\t.word 0xAC820000\n\t.word 0x96020012\n\t.word 0x8C65A5E8\n\t.word 0x8E276B48\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x0C032784\n\t.word 0xA4820004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE226B48\n\t.word 0x3C03000F\n\t.word 0x96070012\n\t.word 0x96050014\n\t.word 0x9604000E\n\t.word 0x96060016\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x9603000C\n\t.word 0x00862021\n\t.word 0xA604000E\n\t.word 0x00C02021\n\t.word 0x00651821\n\t.word 0xA603000C\n\t.word 0x96030010\n\t.word 0x96050018\n\t.word 0x24840010\n\t.word 0xA6040016\n\t.word 0xA6070012\n\t.word 0x00651821\n\t.word 0xA6030010\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801A3E54\nfunc_801A3E54:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x240400B4\n\t.word 0xAFBF0018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x2604000C\n\t.word 0x9606001A\n\t.word 0x00408821\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x3C02801A\n\t.word 0x2442763C\n\t.word 0x3C038010\n\t.word 0x3C11801D\n\t.word 0xAC820000\n\t.word 0x96020012\n\t.word 0x8C65A5E8\n\t.word 0x8E276B48\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x0C032784\n\t.word 0xA4820004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE226B48\n\t.word 0x3C03001B\n\t.word 0x96070012\n\t.word 0x96050014\n\t.word 0x9604000E\n\t.word 0x96060016\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x9603000C\n\t.word 0x00862021\n\t.word 0xA604000E\n\t.word 0x00C02021\n\t.word 0x00651821\n\t.word 0xA603000C\n\t.word 0x96030010\n\t.word 0x96050018\n\t.word 0x2484FFFB\n\t.word 0xA6040016\n\t.word 0xA6070012\n\t.word 0x00651821\n\t.word 0xA6030010\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801A3F4C\nfunc_801A3F4C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0xAFBF0034\n\t.word 0x8A020011\n\t.word 0x9A02000E\n\t.word 0x8A030015\n\t.word 0x9A030012\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x3C02801D\n\t.word 0x8C446B50\n\t.word 0x2402FF80\n\t.word 0x3C05801A\n\t.word 0x24A52398\n\t.word 0x86030014\n\t.word 0x27A60010\n\t.word 0xAFA20028\n\t.word 0x24844084\n\t.word 0xAFA4002C\n\t.word 0x26040018\n\t.word 0xAFA30020\n\t.word 0xAFA3001C\n\t.word 0x0C068B59\n\t.word 0xAFA30018\n\t.word 0x9604000C\n\t.word 0x3C03000F\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA604000C\n\t.word 0x8FBF0034\n\t.word 0x8FB00030\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801A3FE8\nfunc_801A3FE8:\n\t.word 0x8C820064\n\t.word 0x00005021\n\t.word 0x8C470004\n\t.word 0x01404021\n\t.word 0x8CEB0000\n\t.word 0x00000000\n\t.word 0x1960001C\n\t.word 0x24E70004\n\t.word 0x8C4C0004\n\t.L801A400C:\n\t.word 0x8CE20000\n\t.word 0x24E70004\n\t.word 0x00003021\n\t.word 0x01821821\n\t.word 0x84690000\n\t.word 0x00000000\n\t.word 0x1920000F\n\t.word 0x24630002\n\t.L801A402C:\n\t.word 0x84620000\n\t.word 0x24630002\n\t.word 0x84640000\n\t.word 0x14450002\n\t.word 0x24630002\n\t.word 0x01044021\n\t.L801A4044:\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x24C60001\n\t.word 0x00C9102A\n\t.word 0x1440FFF3\n\t.word 0x00000000\n\t.L801A4064:\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FFE7\n\t.word 0x00000000\n\t.L801A4074:\n\t.word 0x03E00008\n\t.word 0x01001021"); /* 0x94 */

__asm__(".globl func_801A407C\nfunc_801A407C:\n\t.word 0x8C8D0064\n\t.word 0x00006021\n\t.word 0x8DAA0004\n\t.word 0x8DA20000\n\t.word 0x8D4E0000\n\t.word 0x254A0004\n\t.word 0x19C0004B\n\t.word 0x24430010\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00627821\n\t.L801A40AC:\n\t.word 0x8D430000\n\t.word 0x254A0004\n\t.word 0x8DA20004\n\t.word 0x00004021\n\t.word 0x00431821\n\t.word 0x846B0000\n\t.word 0x00000000\n\t.word 0x1960003A\n\t.word 0x24630002\n\t.word 0x25E90010\n\t.L801A40D4:\n\t.word 0x84620000\n\t.word 0x24630002\n\t.word 0x84640000\n\t.word 0x1445002C\n\t.word 0x24630002\n\t.word 0x00C4102A\n\t.word 0x10400028\n\t.word 0x00000000\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D2C0014\n\t.word 0x8D2D0018\n\t.word 0x48CC2800\n\t.word 0x8D2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x946C0000\n\t.word 0x946D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x946D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0002\n\t.word 0xA4EE0004\n\t.word 0x08069071\n\t.word 0x00000000\n\t.L801A4190:\n\t.word 0x00C43023\n\t.L801A4194:\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x25080001\n\t.word 0x010B102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L801A41B4:\n\t.word 0x258C0001\n\t.word 0x018E102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A41C4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_801A41CC\nfunc_801A41CC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0x240400B4\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x26440010\n\t.word 0x96460016\n\t.word 0x00408021\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02002021\n\t.word 0x3C02801A\n\t.word 0x244277B4\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x9643000C\n\t.word 0x8C45A5E8\n\t.word 0x8E076B48\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE026B48\n\t.word 0x8643000C\n\t.word 0x24020005\n\t.word 0x14620032\n\t.word 0x00000000\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x3051000F\n\t.word 0x2631FFFF\n\t.word 0x00029902\n\t.word 0x2402FFFF\n\t.word 0x1222002A\n\t.word 0x3C04801B\n\t.L801A4284:\n\t.word 0x248496EC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53E54\n\t.word 0x00408021\n\t.word 0x1200001F\n\t.word 0x00000000\n\t.word 0x8A420013\n\t.word 0x9A420010\n\t.word 0x8A430017\n\t.word 0x9A430014\n\t.word 0xAA02000F\n\t.word 0xBA02000C\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0x0C069319\n\t.word 0x00000000\n\t.word 0x9603000E\n\t.word 0x304200FF\n\t.word 0xA6130012\n\t.word 0x2463FF80\n\t.word 0x00621823\n\t.word 0x0C069319\n\t.word 0xA603000E\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C069319\n\t.word 0xA6020014\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0xA6020018\n\t.word 0x2402FFCE\n\t.word 0x0C069319\n\t.word 0xA6020016\n\t.word 0x304207FF\n\t.word 0x24421000\n\t.word 0xA602001A\n\t.L801A4318:\n\t.word 0x2631FFFF\n\t.word 0x2402FFFF\n\t.word 0x1622FFD8\n\t.word 0x3C04801B\n\t.L801A4328:\n\t.word 0x9242000E\n\t.word 0x9644000C\n\t.word 0x3C03000D\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA644000C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

__asm__(".globl func_801A4368\nfunc_801A4368:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0xAFB10014\n\t.word 0x8FB10048\n\t.word 0x8E046B28\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0xAFBE0030\n\t.word 0x00E0F021\n\t.word 0xAFB60028\n\t.word 0x8FB6004C\n\t.word 0x02402821\n\t.word 0xAFBF0034\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x0C068FFA\n\t.word 0xAFB3001C\n\t.word 0x2631FFFF\n\t.word 0x00409821\n\t.word 0x2402FFFF\n\t.word 0x12220019\n\t.word 0x3C15801B\n\t.word 0x0200A021\n\t.L801A43D0:\n\t.word 0x26A496FC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A541CC\n\t.word 0x00408021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x0C069319\n\t.word 0x2631FFFF\n\t.word 0x00530018\n\t.word 0x02402821\n\t.word 0x26070010\n\t.word 0x8E846B28\n\t.word 0x00001812\n\t.word 0x0C06901F\n\t.word 0x000333C3\n\t.word 0x00171180\n\t.word 0xA6020016\n\t.word 0x2402FFFF\n\t.word 0xA600000C\n\t.word 0xA21E000E\n\t.word 0x1622FFEA\n\t.word 0xA216000F\n\t.L801A442C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801A4460\nfunc_801A4460:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x04400080\n\t.word 0x00000000\n\t.word 0x10A00070\n\t.word 0x00004821\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x0440007A\n\t.word 0x00000000\n\t.word 0x84A30000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00624823\n\t.word 0x05210002\n\t.word 0x01205821\n\t.word 0x00095823\n\t.L801A44A4:\n\t.word 0x29620080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240B007F\n\t.L801A44B4:\n\t.word 0x84830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00624023\n\t.word 0x05010002\n\t.word 0x01005021\n\t.word 0x00085023\n\t.L801A44D0:\n\t.word 0x29420080\n\t.word 0x14400002\n\t.word 0x3C03801B\n\t.word 0x240A007F\n\t.L801A44E0:\n\t.word 0x2463A184\n\t.word 0x000A11C0\n\t.word 0x00431021\n\t.word 0x004B1021\n\t.word 0x90430000\n\t.word 0x10C00031\n\t.word 0x00000000\n\t.word 0x1460000B\n\t.word 0x00081300\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x00021400\n\t.word 0x94C30002\n\t.word 0x00024403\n\t.word 0x00031400\n\t.word 0x00024C03\n\t.word 0x0806917C\n\t.word 0xA4E30002\n\t.L801A452C:\n\t.word 0x0043001A\n\t.word 0x00005812\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00005012\n\t.word 0x84C20000\n\t.word 0x84C30002\n\t.word 0x01624021\n\t.word 0x01434821\n\t.word 0xA4EB0000\n\t.word 0x15000005\n\t.word 0xA4EA0002\n\t.word 0x15200004\n\t.word 0x01080018\n\t.word 0x000B4040\n\t.word 0x000A4840\n\t.L801A4570:\n\t.word 0x01080018\n\t.L801A4574:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01290018\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021B43\n\t.word 0x24024000\n\t.word 0x00431823\n\t.word 0x01030018\n\t.word 0x00004012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01230018\n\t.word 0x00084343\n\t.word 0x00001012\n\t.word 0x0806917C\n\t.word 0x00024B43\n\t.L801A45BC:\n\t.word 0x14600004\n\t.word 0x00081300\n\t.word 0x2402FFFF\n\t.word 0x0806919B\n\t.word 0xA4820004\n\t.L801A45D0:\n\t.word 0x0043001A\n\t.word 0x00004012\n\t.word 0x00091300\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00004812\n\t.word 0xA4E80000\n\t.word 0xA4E90002\n\t.L801A45F0:\n\t.word 0x84A20006\n\t.word 0x84830004\n\t.word 0x00021140\n\t.word 0x24630400\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00034303\n\t.word 0x00001012\n\t.word 0x0806918E\n\t.word 0x00024B03\n\t.L801A4634:\n\t.word 0x01204021\n\t.L801A4638:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x00481021\n\t.word 0xA4820008\n\t.word 0x94820002\n\t.word 0x00681823\n\t.word 0xA4830000\n\t.word 0x00401821\n\t.word 0x00491021\n\t.word 0x00691823\n\t.word 0xA482000A\n\t.word 0xA4830002\n\t.L801A466C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

__asm__(".globl func_801A4674\nfunc_801A4674:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8DEC0000\n\t.word 0x8DED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8DEC0008\n\t.word 0x8DED000C\n\t.word 0x8DEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0x8DEC0014\n\t.word 0x8DED0018\n\t.word 0x48CC2800\n\t.word 0x8DEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02408021\n\t.word 0x24110008\n\t.L801A46E4:\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA0E0000\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xA60C0004\n\t.word 0x2631FFFF\n\t.word 0x1620FFF4\n\t.word 0x26100010\n\t.word 0x26500010\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x00003021\n\t.word 0x0C069118\n\t.word 0x27A70010\n\t.word 0x24110006\n\t.word 0x02002021\n\t.L801A4738:\n\t.word 0x24900010\n\t.word 0x02002821\n\t.word 0x27A60010\n\t.word 0x0C069118\n\t.word 0x00C03821\n\t.word 0x2631FFFF\n\t.word 0x1620FFF9\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x27A60010\n\t.word 0x0C069118\n\t.word 0x00A03821\n\t.word 0x02408021\n\t.word 0x24110007\n\t.word 0x3C0A8010\n\t.word 0x3C0B8010\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C09FF00\n\t.L801A4784:\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0x18400041\n\t.word 0x26070010\n\t.word 0x84E20004\n\t.word 0x00000000\n\t.word 0x1840003D\n\t.word 0x3C063CD4\n\t.word 0x34C6C008\n\t.word 0x8D44A5F0\n\t.word 0x3C0300BA\n\t.word 0x24820034\n\t.word 0xAD42A5F0\n\t.word 0x8E020000\n\t.word 0x3463C038\n\t.word 0xAC820008\n\t.word 0x8E050008\n\t.word 0x2402C008\n\t.word 0xA4820024\n\t.word 0x2402C038\n\t.word 0xAC86000C\n\t.word 0xAC830018\n\t.word 0xA4820030\n\t.word 0xAC850014\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8CE20008\n\t.word 0x00000000\n\t.word 0xAC82002C\n\t.word 0x8605000E\n\t.word 0x00000000\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820010\n\t.word 0xAC820004\n\t.word 0x84E5000E\n\t.word 0x2402000C\n\t.word 0xA0820003\n\t.word 0x2402003E\n\t.word 0xA0820007\n\t.word 0x00051400\n\t.word 0x00051A00\n\t.word 0x00431025\n\t.word 0x00451025\n\t.word 0xAC820028\n\t.word 0xAC82001C\n\t.word 0x86020004\n\t.word 0x84E30004\n\t.word 0x8D65A5E8\n\t.word 0x00431021\n\t.word 0x000210C3\n\t.word 0x00021080\n\t.word 0x24420044\n\t.word 0x00A22821\n\t.word 0x8C830000\n\t.word 0x8CA20000\n\t.word 0x00691824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8CA20000\n\t.word 0x00882024\n\t.word 0x00491024\n\t.word 0x00441025\n\t.word 0xACA20000\n\t.L801A4894:\n\t.word 0x2631FFFF\n\t.word 0x1620FFBA\n\t.word 0x00E08021\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

__asm__(".globl func_801A48BC\nfunc_801A48BC:\n\t.word 0x27BDFFB0\n\t.word 0x00C05021\n\t.word 0x03A04021\n\t.word 0x24060003\n\t.L801A48CC:\n\t.word 0x84A30006\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xC8A00000\n\t.word 0xC8A10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xA50E0004\n\t.word 0x24A50008\n\t.word 0x24C6FFFF\n\t.word 0x14C0FFDB\n\t.word 0x25080008\n\t.word 0x87A60000\n\t.word 0x87A20008\n\t.word 0x97A50002\n\t.word 0x97A40004\n\t.word 0x87A30010\n\t.word 0x00C21023\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0xAFA20018\n\t.word 0x87A2000A\n\t.word 0x00661823\n\t.word 0xAFA30028\n\t.word 0x00A21023\n\t.word 0xAFA2001C\n\t.word 0x87A2000C\n\t.word 0x87A30014\n\t.word 0x00821023\n\t.word 0xAFA20020\n\t.word 0x87A20012\n\t.word 0x00641823\n\t.word 0xAFA30030\n\t.word 0x00451023\n\t.word 0xAFA2002C\n\t.word 0x27A20018\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x8C4E0008\n\t.word 0x48CD1000\n\t.word 0x48CE2000\n\t.word 0x27A20028\n\t.word 0xC84B0008\n\t.word 0xC8490000\n\t.word 0xC84A0004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B70000C\n\t.word 0x27A50038\n\t.word 0xE8B90000\n\t.word 0xE8BA0004\n\t.word 0xE8BB0008\n\t.word 0x8FA3003C\n\t.word 0x8FA20038\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n\t.L801A4A24:\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.L801A4A30:\n\t.word 0xAFA20048\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAFA30048\n\t.L801A4A44:\n\t.word 0x8FA30040\n\t.word 0x8FA20048\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n\t.L801A4A58:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAFA30048\n\t.L801A4A68:\n\t.word 0x8FAB0048\n\t.word 0x00000000\n\t.word 0x488BF000\n\t.word 0x87A30000\n\t.word 0x87A20008\n\t.word 0x87A40010\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420000\n\t.word 0x97A30002\n\t.word 0x87A2000A\n\t.word 0x87A40012\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420002\n\t.word 0x97A30004\n\t.word 0x87A2000C\n\t.word 0x87A40014\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021A00\n\t.word 0x00431021\n\t.word 0x00021403\n\t.word 0xA5420004\n\t.word 0x27A20048\n\t.word 0xE85F0000\n\t.word 0x8FA30048\n\t.word 0x00000000\n\t.word 0x28620012\n\t.word 0x1040000C\n\t.word 0x24040012\n\t.word 0x00832023\n\t.word 0x8FA20038\n\t.word 0x8FA30040\n\t.word 0xAFA40048\n\t.word 0x00821007\n\t.word 0xAFA20038\n\t.word 0x8FA2003C\n\t.word 0x00831807\n\t.word 0xAFA30040\n\t.word 0x00821007\n\t.word 0xAFA2003C\n\t.L801A4B68:\n\t.word 0xC8A90000\n\t.word 0xC8AA0004\n\t.word 0xC8AB0008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4809C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x012C4820\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x012C4820\n\t.word 0x4889F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x27A2004C\n\t.word 0xE85F0000\n\t.word 0x8FA3004C\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2464FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00022843\n\t.word 0x1C800005\n\t.word 0xAFA3004C\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x080692FA\n\t.word 0x00492007\n\t.L801A4BE4:\n\t.word 0x00892004\n\t.L801A4BE8:\n\t.word 0x3C03801B\n\t.word 0x2463E104\n\t.word 0x00041040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00A24804\n\t.word 0x8FA20038\n\t.word 0x00094B03\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x8FA2003C\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20002\n\t.word 0x8FA20040\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x0049001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA4E20004\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A8 */

__asm__(".globl func_801A4C64\nfunc_801A4C64:\n\t.word 0x3C04801D\n\t.word 0x8C836B4C\n\t.word 0x00000000\n\t.word 0x000311C0\n\t.word 0x00431023\n\t.word 0x00431023\n\t.word 0x00431023\n\t.word 0x2442000E\n\t.word 0x30427FFF\n\t.word 0x03E00008\n\t.word 0xAC826B4C"); /* 0x2C */

__asm__(".globl func_801A4C90\nfunc_801A4C90:\n\t.word 0x27BDFF70\n\t.word 0xAFB5007C\n\t.word 0x0080A821\n\t.word 0x27A60020\n\t.word 0xAFBF0088\n\t.word 0xAFB70084\n\t.word 0xAFB60080\n\t.word 0xAFB40078\n\t.word 0xAFB30074\n\t.word 0xAFB20070\n\t.word 0xAFB1006C\n\t.word 0xAFB00068\n\t.word 0x8EA20018\n\t.word 0x27A70030\n\t.word 0x8C500000\n\t.word 0x8EA50010\n\t.word 0x26100010\n\t.word 0x0C06922F\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x27A60028\n\t.word 0x8EA50014\n\t.word 0x0C06922F\n\t.word 0x27A70038\n\t.word 0x87A20028\n\t.word 0x87A30020\n\t.word 0x87A40022\n\t.word 0x87A50024\n\t.word 0x00431023\n\t.word 0xAFA20040\n\t.word 0x87A2002A\n\t.word 0x87A3002C\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xAFA20044\n\t.word 0x27A20040\n\t.word 0xAFA30048\n\t.word 0xC8490000\n\t.word 0xC84A0004\n\t.word 0xC84B0008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8FA20040\n\t.word 0x8FA30044\n\t.word 0x8FA40048\n\t.word 0x00431021\n\t.word 0x00442021\n\t.word 0x4884F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x27A20050\n\t.word 0xE85F0000\n\t.word 0x8FA30050\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2465FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00023043\n\t.word 0x1CA00005\n\t.word 0xAFA30050\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x0806936A\n\t.word 0x00442807\n\t.L801A4DA4:\n\t.word 0x00A42804\n\t.L801A4DA8:\n\t.word 0x3C03801B\n\t.word 0x2463E104\n\t.word 0x00051040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x00C22004\n\t.word 0x92A2000E\n\t.word 0x0004BB03\n\t.word 0x00442007\n\t.word 0x48844000\n\t.word 0x27B00030\n\t.word 0x960C0000\n\t.word 0x960D0002\n\t.word 0x960E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA60C0000\n\t.word 0xA60D0002\n\t.word 0xA60E0004\n\t.word 0x27A20038\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24040080\n\t.word 0x24120001\n\t.word 0x97A20030\n\t.word 0x97A50020\n\t.word 0x97A30032\n\t.word 0x97A60022\n\t.word 0x00451021\n\t.word 0xA7A20030\n\t.word 0x97A20034\n\t.word 0x97A50024\n\t.word 0x00661821\n\t.word 0xA7A30032\n\t.word 0x97A30038\n\t.word 0x97A60028\n\t.word 0x00451021\n\t.word 0xA7A20034\n\t.word 0x97A2003A\n\t.word 0x97A5002A\n\t.word 0x00661821\n\t.word 0xA7A30038\n\t.word 0x97A3003C\n\t.word 0x97A6002C\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA7A2003A\n\t.word 0x0C02CDA6\n\t.word 0xA7A3003C\n\t.word 0x0040A021\n\t.word 0x8BA20023\n\t.word 0x9BA20020\n\t.word 0x8BA30027\n\t.word 0x9BA30024\n\t.word 0xAA820003\n\t.word 0xBA820000\n\t.word 0xAA830007\n\t.word 0xBA830004\n\t.word 0x26930010\n\t.word 0x26A60022\n\t.word 0x3C0A9249\n\t.word 0x354A2493\n\t.word 0x240B1000\n\t.word 0x96A2001C\n\t.word 0x27A90020\n\t.word 0xA6820006\n\t.word 0x96A2001E\n\t.word 0x27A80058\n\t.word 0xA682000E\n\t.word 0x8BA2002B\n\t.word 0x9BA20028\n\t.word 0x8BA3002F\n\t.word 0x9BA3002C\n\t.word 0xAA820073\n\t.word 0xBA820070\n\t.word 0xAA830077\n\t.word 0xBA830074\n\t.word 0x96A20046\n\t.word 0x27A70060\n\t.word 0xA6820076\n\t.word 0x96A20048\n\t.word 0x2685001E\n\t.word 0xA682007E\n\t.L801A4F48:\n\t.word 0x00121300\n\t.word 0x004A0018\n\t.word 0x00007810\n\t.word 0x01E21821\n\t.word 0x00031883\n\t.word 0x000217C3\n\t.word 0x00621823\n\t.word 0x01632023\n\t.word 0x48844000\n\t.word 0x952C0000\n\t.word 0x952D0002\n\t.word 0x952E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48834000\n\t.word 0x960C0000\n\t.word 0x960D0002\n\t.word 0x960E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xA50E0004\n\t.word 0x48834000\n\t.word 0x27A20028\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48844000\n\t.word 0x27A20038\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x944E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4EC0000\n\t.word 0xA4ED0002\n\t.word 0xA4EE0004\n\t.word 0x48844000\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x950E0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48834000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0002\n\t.word 0xA66E0004\n\t.word 0x26730010\n\t.word 0x94C20000\n\t.word 0x26520001\n\t.word 0xA4A2FFF8\n\t.word 0x94C20002\n\t.word 0x24C60006\n\t.word 0xA4A20000\n\t.word 0x2A420007\n\t.word 0x1440FF9F\n\t.word 0x24A50010\n\t.word 0x26930010\n\t.word 0x24120001\n\t.word 0x26910014\n\t.L801A50DC:\n\t.word 0x3C16801D\n\t.word 0x8EC36B50\n\t.word 0x00121040\n\t.word 0x00431021\n\t.word 0x84424304\n\t.word 0x00000000\n\t.word 0x00570018\n\t.word 0x00007812\n\t.word 0x0C069319\n\t.word 0x000F8303\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x96620000\n\t.word 0x00007812\n\t.word 0x000F1C83\n\t.word 0x00431021\n\t.word 0x0C069319\n\t.word 0xA6620000\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x9622FFFE\n\t.word 0x00007812\n\t.word 0x000F1C83\n\t.word 0x00431021\n\t.word 0x0C069319\n\t.word 0xA622FFFE\n\t.word 0x2442C000\n\t.word 0x00500018\n\t.word 0x26520001\n\t.word 0x26730010\n\t.word 0x96220000\n\t.word 0x00007812\n\t.word 0x000F1C83\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x2A420007\n\t.word 0x1440FFDB\n\t.word 0x26310010\n\t.word 0x0C06919D\n\t.word 0x02802021\n\t.word 0x0C02CDAE\n\t.word 0x24040080\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2842000A\n\t.word 0x1440001B\n\t.word 0x00009021\n\t.word 0x02403821\n\t.word 0x24081400\n\t.word 0x26A5001E\n\t.word 0x8EC66B50\n\t.L801A51A8:\n\t.word 0x00000000\n\t.word 0x84C24304\n\t.word 0x92A4000F\n\t.word 0x94A30000\n\t.word 0x01021023\n\t.word 0x00821007\n\t.word 0x00621823\n\t.word 0xA4A30000\n\t.word 0x00031C00\n\t.word 0x04610003\n\t.word 0x00000000\n\t.word 0x08069478\n\t.word 0xA4A00000\n\t.L801A51DC:\n\t.word 0x24E70001\n\t.L801A51E0:\n\t.word 0x24C60002\n\t.word 0x26520001\n\t.word 0x2A420008\n\t.word 0x1440FFEE\n\t.word 0x24A50006\n\t.word 0x28E20002\n\t.word 0x14400005\n\t.word 0x24020002\n\t.L801A5200:\n\t.word 0x96A3000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A5210:\n\t.word 0x8FBF0088\n\t.word 0x8FB70084\n\t.word 0x8FB60080\n\t.word 0x8FB5007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0090\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5B0 */

__asm__(".globl func_801A5240\nfunc_801A5240:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x000210C0\n\t.word 0xAFB3001C\n\t.word 0x00A29821\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86620000\n\t.word 0x86630008\n\t.word 0x86640010\n\t.word 0x00431021\n\t.word 0x00444821\n\t.word 0x86620002\n\t.word 0x8663000A\n\t.word 0x86640012\n\t.word 0x00431021\n\t.word 0x00444021\n\t.word 0x86620004\n\t.word 0x8663000C\n\t.word 0x86640014\n\t.word 0x00431021\n\t.word 0x00443021\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00A29021\n\t.word 0x86420000\n\t.word 0x86430008\n\t.word 0x86440010\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x01224823\n\t.word 0x86420002\n\t.word 0x8643000A\n\t.word 0x86440012\n\t.word 0x00431021\n\t.word 0x00442821\n\t.word 0x86420004\n\t.word 0x8643000C\n\t.word 0x86440014\n\t.word 0x00431021\n\t.word 0x05210002\n\t.word 0x00441021\n\t.word 0x00094823\n\t.L801A5310:\n\t.word 0x01054023\n\t.word 0x05010002\n\t.word 0x00000000\n\t.word 0x00084023\n\t.L801A5320:\n\t.word 0x00C23023\n\t.word 0x04C10002\n\t.word 0x29220100\n\t.word 0x00063023\n\t.L801A5330:\n\t.word 0x10400005\n\t.word 0x29020100\n\t.word 0x10400003\n\t.word 0x28C20100\n\t.word 0x1440002B\n\t.word 0x00001021\n\t.L801A5348:\n\t.word 0x3C04801B\n\t.word 0x2484971C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54C90\n\t.word 0x00401821\n\t.word 0x10600023\n\t.word 0x24020001\n\t.word 0x2474001C\n\t.word 0x00008821\n\t.word 0x3C159249\n\t.word 0x36B52493\n\t.word 0xA460000C\n\t.word 0x8FA20048\n\t.word 0x24160080\n\t.word 0xA062000E\n\t.word 0x8FA2004C\n\t.word 0x24700020\n\t.word 0xAC730010\n\t.word 0xAC720014\n\t.word 0xAC770018\n\t.word 0xA062000F\n\t.L801A53A0:\n\t.word 0x001112C0\n\t.word 0x00550018\n\t.word 0x26310001\n\t.word 0x00005010\n\t.word 0x01422021\n\t.word 0x00042083\n\t.word 0x000217C3\n\t.word 0x0C00FB59\n\t.word 0x00822023\n\t.word 0x00021980\n\t.word 0x00621821\n\t.word 0x00031A82\n\t.word 0xA6830000\n\t.word 0xA616FFFE\n\t.word 0xA6000000\n\t.word 0x26100006\n\t.word 0x2A220008\n\t.word 0x1440FFEE\n\t.word 0x26940006\n\t.word 0x24020001\n\t.L801A53F0:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801A5420\nfunc_801A5420:\n\t.word 0x3C02801D\n\t.word 0x8C426B28\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00C08821\n\t.word 0x24460010\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x00C28021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x0460000C\n\t.word 0xAFA00010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00C21021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00450018\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0x08069527\n\t.word 0xA7A20014\n\t.L801A5498:\n\t.word 0xA7A00014\n\t.L801A549C:\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0002\n\t.word 0xA62E0004\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD8 */

__asm__(".globl func_801A54F8\nfunc_801A54F8:\n\t.word 0x27BDFFC0\n\t.word 0xAFB40030\n\t.word 0x0080A021\n\t.word 0xAFBF003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x8E930010\n\t.word 0x8E82000C\n\t.word 0x92630000\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400024\n\t.word 0x2402FFFF\n\t.word 0x92710001\n\t.word 0x00000000\n\t.word 0x2631FFFF\n\t.word 0x1222001F\n\t.word 0x00000000\n\t.word 0x3C12801D\n\t.L801A5554:\n\t.word 0x0C069319\n\t.word 0x00000000\n\t.word 0x8E630078\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x000883C3\n\t.L801A5570:\n\t.word 0x0C069319\n\t.word 0x00000000\n\t.word 0x8E630078\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00083BC3\n\t.word 0x1207FFF8\n\t.word 0x2402000C\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0xAFA20014\n\t.word 0x8E426B28\n\t.word 0x8E65007C\n\t.word 0x8C440064\n\t.word 0x0C069490\n\t.word 0x02003021\n\t.word 0x1040FFE7\n\t.word 0x2402FFFF\n\t.word 0x2631FFFF\n\t.word 0x1622FFE4\n\t.word 0x00000000\n\t.L801A55C8:\n\t.word 0x92620002\n\t.word 0x8E83000C\n\t.word 0x00021042\n\t.word 0x0062102A\n\t.word 0x14400020\n\t.word 0x00000000\n\t.word 0x92620002\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x1040001B\n\t.word 0x240200FF\n\t.word 0x92630016\n\t.word 0x00000000\n\t.word 0x10620017\n\t.word 0x26720016\n\t.word 0x24160001\n\t.word 0x0040A821\n\t.word 0x2671001B\n\t.L801A5610:\n\t.word 0x9230FFFF\n\t.word 0x0C069319\n\t.word 0x00000000\n\t.word 0x304200FF\n\t.word 0x0050102A\n\t.word 0x10400008\n\t.word 0x24070002\n\t.word 0x92440000\n\t.word 0x9225FFFD\n\t.word 0x92260000\n\t.word 0xAFB60010\n\t.word 0xAFA00014\n\t.word 0x0C0690DA\n\t.word 0x3084007F\n\t.L801A5648:\n\t.word 0x26520006\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x1455FFEE\n\t.word 0x26310006\n\t.L801A565C:\n\t.word 0x8E82000C\n\t.word 0x92630002\n\t.word 0x24420004\n\t.word 0x00439023\n\t.word 0x2E420004\n\t.word 0x1040004E\n\t.word 0x24020003\n\t.word 0x00529023\n\t.word 0x92630016\n\t.word 0x240200FF\n\t.word 0x10620017\n\t.word 0x26710016\n\t.word 0x24160001\n\t.word 0x0040A821\n\t.word 0x26700019\n\t.L801A5698:\n\t.word 0x9202FFFE\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x0052102B\n\t.word 0x10400009\n\t.word 0x24070001\n\t.word 0x92240000\n\t.word 0x9205FFFF\n\t.word 0x92060000\n\t.word 0xAFB60010\n\t.word 0x92620015\n\t.word 0x3084007F\n\t.word 0x0C0690DA\n\t.word 0xAFA20014\n\t.L801A56D0:\n\t.word 0x26310006\n\t.word 0x92220000\n\t.word 0x00000000\n\t.word 0x1455FFEE\n\t.word 0x26100006\n\t.L801A56E4:\n\t.word 0x92630014\n\t.word 0x240200FF\n\t.word 0x1062002E\n\t.word 0x00000000\n\t.word 0x0C069319\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x24510006\n\t.word 0x00002821\n\t.word 0x92640014\n\t.word 0x0C069508\n\t.word 0x27A60018\n\t.word 0xA7A0001E\n\t.word 0x3C04801B\n\t.L801A571C:\n\t.word 0x248496DC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53D5C\n\t.word 0x00408021\n\t.word 0x1200001A\n\t.word 0x00000000\n\t.word 0x8BA2001B\n\t.word 0x9BA20018\n\t.word 0x8BA3001F\n\t.word 0x9BA3001C\n\t.word 0xAA02000F\n\t.word 0xBA02000C\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0x0C069319\n\t.word 0x00000000\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C069319\n\t.word 0xA6020014\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C069319\n\t.word 0xA6020018\n\t.word 0x304201FF\n\t.word 0x2442FED4\n\t.word 0x0C069319\n\t.word 0xA6020016\n\t.word 0x304207FF\n\t.word 0x24420800\n\t.word 0xA602001A\n\t.L801A579C:\n\t.word 0x2631FFFF\n\t.word 0x1620FFDE\n\t.word 0x3C04801B\n\t.L801A57A8:\n\t.word 0x92630002\n\t.L801A57AC:\n\t.word 0x8E82000C\n\t.word 0x00000000\n\t.word 0x14430027\n\t.word 0x240200FF\n\t.word 0x92630016\n\t.word 0x00000000\n\t.word 0x10620015\n\t.word 0x26650016\n\t.word 0x3C07801D\n\t.word 0x00403021\n\t.L801A57D4:\n\t.word 0x90A40000\n\t.word 0x00000000\n\t.word 0x308200FF\n\t.word 0x2C420080\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8CE36B50\n\t.word 0x00000000\n\t.word 0x8C621C78\n\t.word 0x00000000\n\t.word 0xA0440000\n\t.word 0x24420001\n\t.word 0xAC621C78\n\t.L801A5808:\n\t.word 0x24A50006\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x1446FFEF\n\t.word 0x00000000\n\t.L801A581C:\n\t.word 0x8666000E\n\t.word 0x00000000\n\t.word 0x10C00007\n\t.word 0x3C02801D\n\t.word 0x8C446B28\n\t.word 0x86670010\n\t.word 0x86620012\n\t.word 0x26650016\n\t.word 0x0C069986\n\t.word 0xAFA20010\n\t.L801A5844:\n\t.word 0x92620015\n\t.word 0x00000000\n\t.word 0x1040002A\n\t.word 0x24020002\n\t.L801A5854:\n\t.word 0x92630008\n\t.word 0x8E82000C\n\t.word 0x00000000\n\t.word 0x14430014\n\t.word 0x3C04801B\n\t.word 0x2484970C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53F4C\n\t.word 0x00408021\n\t.word 0x1200000D\n\t.word 0x00000000\n\t.word 0x92640009\n\t.word 0x8665000A\n\t.word 0x0C069508\n\t.word 0x2606000E\n\t.word 0x3C04801A\n\t.word 0x24847954\n\t.word 0x26050018\n\t.word 0x9662000C\n\t.word 0x24060124\n\t.word 0xA600000C\n\t.word 0x0C068A49\n\t.word 0xA6020014\n\t.L801A58B4:\n\t.word 0x92630003\n\t.word 0x240200FF\n\t.word 0x1062000A\n\t.word 0x00000000\n\t.word 0x8E82000C\n\t.word 0x00000000\n\t.word 0x14430006\n\t.word 0x00000000\n\t.word 0x92640004\n\t.word 0x92650005\n\t.word 0x92660006\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.L801A58E8:\n\t.word 0x8E83000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xAE83000C\n\t.L801A58F8:\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x42C */

__asm__(".globl func_801A5924\nfunc_801A5924:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04801B\n\t.word 0x3C05801A\n\t.word 0x2484972C\n\t.word 0xAFBF0014\n\t.word 0x0C02CAA1\n\t.word 0x24A554F8\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC40000C\n\t.word 0xAC500010\n\t.L801A5958:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_801A596C\nfunc_801A596C:\n\t.word 0x8C850050\n\t.word 0x00000000\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x1440000B\n\t.word 0x24030080\n\t.L801A5984:\n\t.word 0x2482240C\n\t.word 0x00A2102B\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08069668\n\t.word 0x24820054\n\t.L801A599C:\n\t.word 0x24A20048\n\t.L801A59A0:\n\t.word 0xAC820050\n\t.word 0x08069673\n\t.word 0x00A01021\n\t.L801A59AC:\n\t.word 0x24850054\n\t.L801A59B0:\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x1040FFF2\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x24A50048\n\t.word 0x00001021\n\t.L801A59CC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A59D4\nfunc_801A59D4:\n\t.word 0x3C04801D\n\t.word 0x8C836B4C\n\t.word 0x00000000\n\t.word 0x000311C0\n\t.word 0x00431023\n\t.word 0x00431023\n\t.word 0x00431023\n\t.word 0x2442000E\n\t.word 0x30427FFF\n\t.word 0x03E00008\n\t.word 0xAC826B4C"); /* 0x2C */

__asm__(".globl func_801A5A00\nfunc_801A5A00:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0x3403FFFF\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420008\n\t.word 0x8E540000\n\t.word 0x8E570004\n\t.word 0x2442FFFF\n\t.word 0xA6420008\n\t.word 0x3042FFFF\n\t.word 0x1043010B\n\t.word 0x00000000\n\t.word 0x3C135555\n\t.word 0x36735556\n\t.word 0x26900006\n\t.L801A5A5C:\n\t.word 0x0C069675\n\t.word 0x00000000\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x146000F9\n\t.word 0x00000000\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00571021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA430027\n\t.word 0xBA430024\n\t.word 0xAA44002B\n\t.word 0xBA440028\n\t.word 0x9602FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00571021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA43002F\n\t.word 0xBA43002C\n\t.word 0xAA440033\n\t.word 0xBA440030\n\t.word 0x9602FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00571021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA430037\n\t.word 0xBA430034\n\t.word 0xAA44003B\n\t.word 0xBA440038\n\t.word 0x9243002A\n\t.word 0x92440032\n\t.word 0x9242003A\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x144000CB\n\t.word 0x00000000\n\t.word 0x8E440020\n\t.word 0x0C06965B\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x12200120\n\t.word 0x00000000\n\t.word 0x86420024\n\t.word 0x8643002C\n\t.word 0x86440034\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00530018\n\t.word 0x000217C3\n\t.word 0x00004810\n\t.word 0x01221023\n\t.word 0xA6220000\n\t.word 0x86420026\n\t.word 0x8643002E\n\t.word 0x86440036\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00530018\n\t.word 0x000217C3\n\t.word 0x00004810\n\t.word 0x01221023\n\t.word 0xA6220002\n\t.word 0x86420028\n\t.word 0x86430030\n\t.word 0x86440038\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x00530018\n\t.word 0x24030001\n\t.word 0x000217C3\n\t.word 0xA6230006\n\t.word 0x00004810\n\t.word 0x01221023\n\t.word 0x0C069675\n\t.word 0xA6220004\n\t.word 0x3042003F\n\t.word 0x8E43008C\n\t.word 0x00021140\n\t.word 0x00621821\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26420054\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x26220024\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x2642005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x2622002A\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x26420064\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x26220030\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x0C069675\n\t.word 0x00000000\n\t.word 0x9644001C\n\t.word 0x8E43001C\n\t.word 0x00822024\n\t.word 0x00031843\n\t.word 0x00832023\n\t.word 0x0C069675\n\t.word 0xA6240008\n\t.word 0x9644001C\n\t.word 0x8E43001C\n\t.word 0x00822024\n\t.word 0x00031843\n\t.word 0x00832023\n\t.word 0x0C069675\n\t.word 0xA624000C\n\t.word 0x8E43001C\n\t.word 0x00000000\n\t.word 0x00032043\n\t.word 0x00441024\n\t.word 0x00441023\n\t.word 0x000318C3\n\t.word 0x00431021\n\t.word 0x0C069675\n\t.word 0xA622000A\n\t.word 0x30420007\n\t.word 0x2442000C\n\t.word 0xA622000E\n\t.word 0x8E020002\n\t.word 0x00000000\n\t.word 0xAE22003C\n\t.word 0x8E020006\n\t.word 0x9226003C\n\t.word 0xAE220040\n\t.word 0x96020000\n\t.word 0x92240040\n\t.word 0xA6220044\n\t.word 0x92220044\n\t.word 0x00C42021\n\t.word 0x00822021\n\t.word 0x00930018\n\t.word 0x9227003D\n\t.word 0x92250041\n\t.word 0x92230040\n\t.word 0x00E52821\n\t.word 0x92220045\n\t.word 0x000427C3\n\t.word 0x00A22821\n\t.word 0x92220044\n\t.word 0x00004810\n\t.word 0x01242023\n\t.word 0x00044400\n\t.word 0x00084403\n\t.word 0x00C83023\n\t.word 0x00063043\n\t.word 0x00C43021\n\t.word 0x00681823\n\t.word 0x00B30018\n\t.word 0x00031843\n\t.word 0x00641821\n\t.word 0x00481023\n\t.word 0x00021043\n\t.word 0xA2230040\n\t.word 0x92230041\n\t.word 0x00441021\n\t.word 0xA2220044\n\t.word 0x92220045\n\t.word 0x00052FC3\n\t.word 0xA226003C\n\t.word 0x00004810\n\t.word 0x01252823\n\t.word 0x00052400\n\t.word 0x00042403\n\t.word 0x00E43823\n\t.word 0x00073843\n\t.word 0x00E53821\n\t.word 0x00641823\n\t.word 0x00031843\n\t.word 0x00651821\n\t.word 0x00441023\n\t.word 0x00021043\n\t.word 0x00451021\n\t.word 0xA227003D\n\t.word 0xA2230041\n\t.word 0x0C069675\n\t.word 0xA2220045\n\t.word 0x3042003F\n\t.word 0x8E430090\n\t.word 0x00021140\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8C62000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x94620010\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x18400140\n\t.word 0xAE420018\n\t.L801A5E58:\n\t.word 0x26100010\n\t.word 0x96430008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA6430008\n\t.word 0x3063FFFF\n\t.word 0x1462FEFA\n\t.word 0x26940010\n\t.L801A5E78:\n\t.word 0x9642000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA642000A\n\t.word 0x3042FFFF\n\t.word 0x10430131\n\t.word 0x0280B021\n\t.word 0x26D30012\n\t.L801A5E98:\n\t.word 0x0C069675\n\t.word 0x00000000\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600121\n\t.word 0x00000000\n\t.word 0x96C20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00571021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA430027\n\t.word 0xBA430024\n\t.word 0xAA44002B\n\t.word 0xBA440028\n\t.word 0x9662FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00571021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA43002F\n\t.word 0xBA43002C\n\t.word 0xAA440033\n\t.word 0xBA440030\n\t.word 0x9662FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00571021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA430037\n\t.word 0xBA430034\n\t.word 0xAA44003B\n\t.word 0xBA440038\n\t.word 0x9662FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00571021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA43003F\n\t.word 0xBA43003C\n\t.word 0xAA440043\n\t.word 0xBA440040\n\t.word 0x9244002A\n\t.word 0x92420032\n\t.word 0x00000000\n\t.word 0x00822025\n\t.word 0x9242003A\n\t.word 0x92430042\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x146000E3\n\t.word 0x00000000\n\t.word 0x8E440020\n\t.word 0x0C06965B\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x16200003\n\t.word 0x00000000\n\t.L801A5FC4:\n\t.word 0x080698D5\n\t.word 0xAE400018\n\t.L801A5FCC:\n\t.word 0x86430024\n\t.word 0x8642002C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x86420034\n\t.word 0x8644003C\n\t.word 0x00621821\n\t.word 0x00642821\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x24A50003\n\t.L801A5FF8:\n\t.word 0x86430026\n\t.word 0x8642002E\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x86420036\n\t.word 0x8644003E\n\t.word 0x00621821\n\t.word 0x00643021\n\t.word 0x04C10002\n\t.word 0x0005A883\n\t.word 0x24C60003\n\t.L801A6024:\n\t.word 0x86430028\n\t.word 0x86420030\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x86420038\n\t.word 0x86440040\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x04610002\n\t.word 0x0006A083\n\t.word 0x24630003\n\t.L801A6050:\n\t.word 0x0C069675\n\t.word 0x00038083\n\t.word 0x3042003F\n\t.word 0x8E43008C\n\t.word 0x00021140\n\t.word 0x00621821\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x2642006C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x26220024\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x26420074\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x2622002A\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x2642007C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x26220030\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x26420084\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x26220036\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24020002\n\t.word 0xA6350000\n\t.word 0xA6340002\n\t.word 0xA6300004\n\t.word 0x0C069675\n\t.word 0xA6220006\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C069675\n\t.word 0xA6220008\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C069675\n\t.word 0xA622000C\n\t.word 0x304200FF\n\t.word 0x2442FF38\n\t.word 0x0C069675\n\t.word 0xA622000A\n\t.word 0x30420007\n\t.word 0x2442000C\n\t.word 0xA622000E\n\t.word 0x8E62FFF6\n\t.word 0x00000000\n\t.word 0xAE22003C\n\t.word 0x8E62FFFA\n\t.word 0x9226003C\n\t.word 0xAE220040\n\t.word 0x9662FFFE\n\t.word 0x00000000\n\t.word 0xA6220044\n\t.word 0x92220040\n\t.word 0x96630000\n\t.word 0x00C21021\n\t.word 0xA6230046\n\t.word 0x92230044\n\t.word 0x92240046\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x04410003\n\t.word 0x00022883\n\t.word 0x24420003\n\t.word 0x00022883\n\t.L801A6208:\n\t.word 0x00C51023\n\t.word 0x00021043\n\t.word 0x00A03021\n\t.word 0x9227003D\n\t.word 0x92230041\n\t.word 0x00461021\n\t.word 0xA222003C\n\t.word 0x92220045\n\t.word 0x92240047\n\t.word 0x00E31821\n\t.word 0x00621821\n\t.word 0x00642021\n\t.word 0x92220040\n\t.word 0x92230044\n\t.word 0x00451023\n\t.word 0x00021043\n\t.word 0x00461021\n\t.word 0x00651823\n\t.word 0x00031843\n\t.word 0xA2220040\n\t.word 0x92220046\n\t.word 0x00661821\n\t.word 0xA2230044\n\t.word 0x00451023\n\t.word 0x00021043\n\t.word 0x00461021\n\t.word 0x04810002\n\t.word 0xA2220046\n\t.word 0x24840003\n\t.L801A627C:\n\t.word 0x00042083\n\t.word 0x00E41823\n\t.word 0x00031843\n\t.word 0x00802821\n\t.word 0x92220041\n\t.word 0x00651821\n\t.word 0xA223003D\n\t.word 0x92230045\n\t.word 0x00441023\n\t.word 0x00021043\n\t.word 0x00451021\n\t.word 0x00641823\n\t.word 0x00031843\n\t.word 0xA2220041\n\t.word 0x92220047\n\t.word 0x00651821\n\t.word 0xA2230045\n\t.word 0x00441023\n\t.word 0x00021043\n\t.word 0x00451021\n\t.word 0x0C069675\n\t.word 0xA2220047\n\t.word 0x3042003F\n\t.word 0x8E430090\n\t.word 0x00021140\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8C62000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x94620010\n\t.word 0x00000000\n\t.word 0xA6220020\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x18400009\n\t.word 0xAE420018\n\t.L801A6334:\n\t.word 0x26730014\n\t.word 0x9643000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA643000A\n\t.word 0x3063FFFF\n\t.word 0x1462FED2\n\t.word 0x26D60014\n\t.L801A6354:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x984 */

__asm__(".globl func_801A6384\nfunc_801A6384:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB30024\n\t.word 0x00009821\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x8FD20004\n\t.word 0x8FC20000\n\t.word 0x8E560000\n\t.word 0x26520004\n\t.word 0x1AC00063\n\t.word 0x24550010\n\t.word 0x24170001\n\t.L801A63D8:\n\t.word 0x8FC30004\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0xAFA40010\n\t.word 0x8E220010\n\t.word 0x02771804\n\t.word 0x00431024\n\t.word 0x10400054\n\t.word 0x26520004\n\t.word 0x8E220004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84940000\n\t.word 0x24820002\n\t.word 0x1A800039\n\t.word 0xAFA20010\n\t.L801A641C:\n\t.word 0x8FA50010\n\t.word 0x00000000\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02A21021\n\t.word 0x24440010\n\t.word 0x84830012\n\t.word 0x24A20002\n\t.word 0x10600017\n\t.word 0xAFA20010\n\t.word 0x8C8C0000\n\t.word 0x8C8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C8C0008\n\t.word 0x8C8D000C\n\t.word 0x8C8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C8C0014\n\t.word 0x8C8D0018\n\t.word 0x48CC2800\n\t.word 0x8C8E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x0C069964\n\t.word 0x02203021\n\t.word 0x0806993C\n\t.word 0x26100001\n\t.L801A64A8:\n\t.word 0x84A40002\n\t.word 0x24A30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x2484FFFF\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x2402FFFF\n\t.word 0x10820008\n\t.word 0xAFA30010\n\t.word 0x00401821\n\t.L801A64D4:\n\t.word 0x8FA20014\n\t.word 0x2484FFFF\n\t.word 0xA4570006\n\t.word 0x24420008\n\t.word 0x1483FFFB\n\t.word 0xAFA20014\n\t.L801A64EC:\n\t.word 0x26100001\n\t.L801A64F0:\n\t.word 0x0214102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L801A64FC:\n\t.word 0x02202021\n\t.word 0x8FA20010\n\t.word 0x2403FFFC\n\t.word 0x24420003\n\t.word 0x00431024\n\t.word 0xAFA20010\n\t.word 0x94450000\n\t.word 0x24430002\n\t.word 0xAFA30010\n\t.word 0xA6250008\n\t.word 0x94430002\n\t.word 0x2442000C\n\t.word 0xAFA20010\n\t.word 0xAE220000\n\t.word 0x0C069680\n\t.word 0xA623000A\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x18400005\n\t.word 0x00000000\n\t.L801A654C:\n\t.word 0x26730001\n\t.word 0x0276102A\n\t.word 0x1440FFA0\n\t.word 0x00000000\n\t.L801A655C:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_801A6590\nfunc_801A6590:\n\t.word 0x2402FFFF\n\t.word 0x8C860000\n\t.word 0x8CA70000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0x10620018\n\t.word 0x24C60002\n\t.L801A65B0:\n\t.word 0x94CC0000\n\t.word 0x94CD0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94CD0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C60006\n\t.word 0xA4E00006\n\t.word 0x24E70008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4ECFFF8\n\t.word 0xA4EDFFFA\n\t.word 0xA4EEFFFC\n\t.word 0x2463FFFF\n\t.word 0x1462FFEA\n\t.word 0x00000000\n\t.L801A660C:\n\t.word 0xAC860000\n\t.word 0x03E00008\n\t.word 0xACA70000"); /* 0x88 */

__asm__(".globl func_801A6618\nfunc_801A6618:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB20018\n\t.word 0x00E09021\n\t.word 0xAFB00010\n\t.word 0x8FB00040\n\t.word 0x240400AC\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0x0C02CDA6\n\t.word 0xAFB3001C\n\t.word 0x24140007\n\t.word 0x3C03801B\n\t.word 0x2467975C\n\t.word 0x00409821\n\t.word 0x3C02801D\n\t.word 0x8C426B50\n\t.word 0x2666006C\n\t.word 0xAE71002C\n\t.word 0xAE720030\n\t.word 0x24421C30\n\t.word 0xAE700034\n\t.word 0xAE620038\n\t.L801A6688:\n\t.word 0x88E20003\n\t.word 0x98E20000\n\t.word 0x88E30007\n\t.word 0x98E30004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x24E70008\n\t.word 0x2694FFFF\n\t.word 0x1680FFF5\n\t.word 0x24C60008\n\t.word 0x3C02801D\n\t.word 0x8C506B48\n\t.word 0x24140040\n\t.word 0xAE7000A4\n\t.L801A66C8:\n\t.word 0x0C069675\n\t.word 0x2694FFFF\n\t.word 0x0C069675\n\t.word 0xA6620000\n\t.word 0x0C069675\n\t.word 0xA6620002\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0xA6620004\n\t.word 0x0C069675\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x26650008\n\t.word 0x30420FFF\n\t.word 0x24422000\n\t.word 0xAE620010\n\t.word 0xAE62000C\n\t.word 0x0C010159\n\t.word 0xAE620008\n\t.word 0x1680FFEB\n\t.word 0x26100020\n\t.word 0xAE7000A8\n\t.word 0x24140040\n\t.L801A6728:\n\t.word 0x0C069675\n\t.word 0x2694FFFF\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C069675\n\t.word 0xA6620000\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C069675\n\t.word 0xA6620002\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C0103F9\n\t.word 0xA6620004\n\t.word 0x0C069675\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x26650008\n\t.word 0x304200FF\n\t.word 0x24030F81\n\t.word 0x00621823\n\t.word 0xAE630010\n\t.word 0xAE63000C\n\t.word 0x0C010159\n\t.word 0xAE630008\n\t.word 0x1680FFE4\n\t.word 0x26100020\n\t.word 0x3C02800F\n\t.word 0x8C42085C\n\t.word 0x00000000\n\t.word 0xAE62001C\n\t.word 0x8EC20028\n\t.word 0x00000000\n\t.word 0xAE620024\n\t.word 0x8EC2007C\n\t.word 0x26C40060\n\t.word 0xAE620028\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x8C460000\n\t.word 0x2402FFFF\n\t.word 0x90C30000\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0x10620005\n\t.word 0x24C50010\n\t.L801A67E8:\n\t.word 0xA4A00022\n\t.word 0x2463FFFF\n\t.word 0x1462FFFD\n\t.word 0x24A50030\n\t.L801A67F8:\n\t.word 0x92A30000\n\t.word 0x240200FF\n\t.word 0x1062000F\n\t.word 0x24C50010\n\t.word 0x24070001\n\t.word 0x00403021\n\t.word 0x26B50006\n\t.L801A6814:\n\t.word 0x3063007F\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00451021\n\t.word 0xA4470022\n\t.word 0x92A30000\n\t.word 0x00000000\n\t.word 0x1466FFF7\n\t.word 0x26B50006\n\t.word 0x26B5FFFA\n\t.L801A6840:\n\t.word 0x8C840004\n\t.word 0x0C0698E1\n\t.word 0x26650018\n\t.word 0x0C02CDAE\n\t.word 0x240400AC\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_801A6880\nfunc_801A6880:\n\t.word 0x00870018\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00A70018\n\t.word 0x3C0800FF\n\t.word 0x8FA20010\n\t.word 0x24030140\n\t.word 0xA4430014\n\t.word 0xA443000C\n\t.word 0x240300D8\n\t.word 0xA4430016\n\t.word 0xA4430012\n\t.word 0x24030005\n\t.word 0x00002812\n\t.word 0xA0430003\n\t.word 0x2403002A\n\t.word 0x00C70018\n\t.word 0xA0430007\n\t.word 0x00041B03\n\t.word 0x8C440000\n\t.word 0x3508FFFF\n\t.word 0xA4400008\n\t.word 0xA4400010\n\t.word 0xA440000E\n\t.word 0xA440000A\n\t.word 0xA0430004\n\t.word 0x00051B03\n\t.word 0xA0430005\n\t.word 0x00005012\n\t.word 0x000A1B03\n\t.word 0xA0430006\n\t.word 0x3C038010\n\t.word 0x8C65A5E8\n\t.word 0x3C06FF00\n\t.word 0x8CA30020\n\t.word 0x00862024\n\t.word 0x00681824\n\t.word 0x00832025\n\t.word 0x00484024\n\t.word 0xAC440000\n\t.word 0x8CA30020\n\t.word 0x24420018\n\t.word 0x00661824\n\t.word 0x00681825\n\t.word 0x03E00008\n\t.word 0xACA30020"); /* 0xBC */

__asm__(".globl func_801A693C\nfunc_801A693C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB1003C\n\t.word 0x00808821\n\t.word 0xAFBF0040\n\t.word 0xAFB00038\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420090\n\t.word 0x14400003\n\t.word 0x3C10800F\n\t.word 0x08069C2D\n\t.word 0x24020002\n\t.L801A696C:\n\t.word 0x261002C8\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x00403821\n\t.word 0x26280054\n\t.word 0x2409007F\n\t.word 0x3C0A801D\n\t.word 0x240D0007\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C0CFF00\n\t.word 0x2625009A\n\t.L801A69AC:\n\t.word 0x84A2FFC0\n\t.word 0x8D466B48\n\t.word 0x104000CF\n\t.word 0x00000000\n\t.word 0x95020000\n\t.word 0x94A3FFDE\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20000\n\t.word 0x94A2FFBC\n\t.word 0x94A3FFE0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20002\n\t.word 0x94A2FFBE\n\t.word 0x94A3FFE2\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20004\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x95020000\n\t.word 0x94A3FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20000\n\t.word 0x94A2FFBC\n\t.word 0x94A3FFE6\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20002\n\t.word 0x94A2FFBE\n\t.word 0x94A3FFE8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20004\n\t.word 0xC8E20000\n\t.word 0xC8E30004\n\t.word 0x95020000\n\t.word 0x94A3FFEA\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20000\n\t.word 0x94A2FFBC\n\t.word 0x94A3FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20002\n\t.word 0x94A2FFBE\n\t.word 0x94A3FFEE\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20004\n\t.word 0xC8E40000\n\t.word 0xC8E50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8CA2FFF6\n\t.word 0x00000000\n\t.word 0xACC2000C\n\t.word 0x8CA2FFFA\n\t.word 0x24C40008\n\t.word 0xACC20014\n\t.word 0x94A2FFFE\n\t.word 0x24C30010\n\t.word 0xA4C2001C\n\t.word 0x24C20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x94C20008\n\t.word 0x94C30010\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A6AE4:\n\t.word 0x94C20018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A6AFC:\n\t.word 0x94C2000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A6B14:\n\t.word 0x94C20012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A6B2C:\n\t.word 0x94C2001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840040\n\t.L801A6B44:\n\t.word 0x84A3FFC0\n\t.word 0x24020002\n\t.word 0x1462003C\n\t.word 0x00000000\n\t.word 0x95020000\n\t.word 0x94A3FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20000\n\t.word 0x94A2FFBC\n\t.word 0x94A3FFF2\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20002\n\t.word 0x94A2FFBE\n\t.word 0x94A3FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20004\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xA4C20024\n\t.word 0x24C20020\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x94C20020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A6BDC:\n\t.word 0x94C20022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A6BF8:\n\t.word 0x2402000F\n\t.word 0x1062003D\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x1062003A\n\t.word 0x00000000\n\t.word 0xE8E70000\n\t.word 0x84E20000\n\t.word 0x00000000\n\t.word 0x18400035\n\t.word 0x3C032CF0\n\t.word 0x3463F0F0\n\t.word 0x24020009\n\t.word 0xA0C20003\n\t.word 0xACC30004\n\t.word 0x8D426B48\n\t.word 0x08069B24\n\t.word 0x24420028\n\t.L801A6C40:\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x30820007\n\t.word 0x104D0028\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x10620025\n\t.word 0x3C0224F0\n\t.word 0x3442F0F0\n\t.word 0xA0CD0003\n\t.word 0xACC20004\n\t.word 0xE8E70000\n\t.word 0x84E20000\n\t.word 0x00000000\n\t.word 0x1840001D\n\t.word 0x00000000\n\t.word 0x8D426B48\n\t.word 0x00000000\n\t.word 0x24420020\n\t.L801A6C90:\n\t.word 0xAD426B48\n\t.word 0x3C038010\n\t.word 0x94E20000\n\t.word 0x8C64A5E8\n\t.word 0x8CC30000\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x006C1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C430000\n\t.word 0x00CB2024\n\t.word 0x006C1824\n\t.word 0x00641825\n\t.word 0xAC430000\n\t.L801A6CF4:\n\t.word 0x24A50048\n\t.word 0x2529FFFF\n\t.word 0x2402FFFF\n\t.word 0x1522FF2A\n\t.word 0x25080048\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2443FF9C\n\t.word 0x2C620010\n\t.word 0x1040000A\n\t.word 0x240400FF\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x00033B00\n\t.word 0x3C10801D\n\t.word 0x8E026B48\n\t.word 0x00073902\n\t.word 0x0C069A20\n\t.word 0xAFA20010\n\t.word 0xAE026B48\n\t.L801A6D4C:\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2443FF84\n\t.word 0x2C6203E8\n\t.word 0x10400012\n\t.word 0x2C620014\n\t.word 0x10400010\n\t.word 0x00031B00\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x240400FF\n\t.word 0x00802821\n\t.word 0x3C10801D\n\t.word 0x00803021\n\t.word 0x8E026B48\n\t.word 0x24071000\n\t.word 0xAFA20010\n\t.word 0x00007810\n\t.word 0x000F1102\n\t.word 0x0C069A20\n\t.word 0x00E23823\n\t.word 0xAE026B48\n\t.L801A6DA8:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x2442FF8C\n\t.word 0x2C420008\n\t.word 0x10400009\n\t.word 0x240400FF\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x3C10801D\n\t.word 0x8E026B48\n\t.word 0x24071000\n\t.word 0x0C069A20\n\t.word 0xAFA20010\n\t.word 0xAE026B48\n\t.L801A6DE0:\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2842006D\n\t.word 0x10400004\n\t.word 0x3C02801D\n\t.word 0x8C446B28\n\t.word 0x0C068EF0\n\t.word 0x2625000E\n\t.L801A6E00:\n\t.word 0x3C02801D\n\t.word 0x8C436B28\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x14600008\n\t.word 0x2402008C\n\t.word 0x3C04801B\n\t.word 0x24849248\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x08069B98\n\t.word 0x24090080\n\t.L801A6E48:\n\t.word 0x14620005\n\t.word 0x24090080\n\t.word 0x8E24004C\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.word 0x24090080\n\t.L801A6E60:\n\t.word 0x26280054\n\t.word 0x2626005E\n\t.L801A6E68:\n\t.word 0x84C2FFFC\n\t.word 0x00000000\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4C20004\n\t.word 0x00021400\n\t.word 0x14400004\n\t.word 0x25020010\n\t.L801A6E94:\n\t.word 0xA4C0FFFC\n\t.word 0x08069C0A\n\t.word 0xAE280050\n\t.L801A6EA0:\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x25020024\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x2503002A\n\t.word 0x946C0000\n\t.word 0x946D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x946D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x8CC2001A\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x84C2001E\n\t.word 0x00000000\n\t.word 0x1040FFD4\n\t.word 0x00000000\n\t.L801A6F48:\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0002\n\t.word 0xA46E0004\n\t.word 0x25020030\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x25020036\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x944D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x95020000\n\t.word 0x94C3FFFE\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA5020000\n\t.word 0x94C2FFF8\n\t.word 0x94C40000\n\t.word 0x94C3FFFA\n\t.word 0x94C50002\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C2FFF8\n\t.word 0x00801021\n\t.word 0xA4C3FFFA\n\t.word 0x84C3FFF8\n\t.word 0x2442001E\n\t.word 0x04600003\n\t.word 0xA4C20000\n\t.word 0x00021023\n\t.word 0xA4C20000\n\t.L801A7028:\n\t.word 0x24C60048\n\t.word 0x2529FFFF\n\t.word 0x1520FF8D\n\t.word 0x25080048\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x14600004\n\t.word 0x2402000C\n\t.word 0x3C04801B\n\t.word 0x08069C27\n\t.word 0x2484A064\n\t.L801A7054:\n\t.word 0x14620004\n\t.word 0x24020026\n\t.word 0x3C04801B\n\t.word 0x08069C27\n\t.word 0x24849F64\n\t.L801A7068:\n\t.word 0x14620004\n\t.word 0x24020032\n\t.word 0x3C04801B\n\t.word 0x08069C27\n\t.word 0x24849EE4\n\t.L801A707C:\n\t.word 0x14620004\n\t.word 0x24020041\n\t.word 0x3C04801B\n\t.word 0x08069C27\n\t.word 0x24849FE4\n\t.L801A7090:\n\t.word 0x14620004\n\t.word 0x3C04801B\n\t.word 0x2484A0E4\n\t.L801A709C:\n\t.word 0x0C069649\n\t.word 0x00000000\n\t.L801A70A4:\n\t.word 0x9623000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.L801A70B4:\n\t.word 0x8FBF0040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x790 */

__asm__(".globl func_801A70CC\nfunc_801A70CC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C426B50\n\t.word 0x3C03801D\n\t.word 0xAE600010\n\t.word 0x08069C4B\n\t.word 0x24424314\n\t.L801A710C:\n\t.word 0x3C040001\n\t.word 0x34844314\n\t.word 0x24020001\n\t.word 0xAE620010\n\t.word 0x3C02801D\n\t.word 0x8C426B50\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.L801A712C:\n\t.word 0xAC626B48\n\t.word 0x8663000C\n\t.word 0x24020001\n\t.word 0x14620066\n\t.word 0x00000000\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x14400066\n\t.word 0x3C10801D\n\t.word 0x240400F0\n\t.word 0x0C026C3E\n\t.word 0xA263000F\n\t.word 0x3C04801B\n\t.word 0x248496DC\n\t.word 0x2406001C\n\t.word 0x24070040\n\t.word 0x3C10801D\n\t.word 0x8E056B50\n\t.word 0x0C02CA80\n\t.word 0x24120037\n\t.word 0x3C04801B\n\t.word 0x248496EC\n\t.word 0x2406001C\n\t.word 0x8E056B50\n\t.word 0x2407002A\n\t.word 0x0C02CA80\n\t.word 0x24A50700\n\t.word 0x3C04801B\n\t.word 0x248496FC\n\t.word 0x24060018\n\t.word 0x8E056B50\n\t.word 0x24070020\n\t.word 0x0C02CA80\n\t.word 0x24A50B98\n\t.word 0x3C04801B\n\t.word 0x2484970C\n\t.word 0x2406013C\n\t.word 0x8E056B50\n\t.word 0x24070003\n\t.word 0x0C02CA80\n\t.word 0x24A50E98\n\t.word 0x3C11801B\n\t.word 0x2631973C\n\t.word 0x02202021\n\t.word 0x24062454\n\t.word 0x8E056B50\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A51C30\n\t.word 0x3C04801B\n\t.word 0x2484972C\n\t.word 0x24060014\n\t.word 0x8E056B50\n\t.word 0x24070005\n\t.word 0x0C02CA80\n\t.word 0x24A51BCC\n\t.word 0x3C04801B\n\t.word 0x2484971C\n\t.word 0x2406004C\n\t.word 0x8E056B50\n\t.word 0x24070020\n\t.word 0x0C02CA80\n\t.word 0x24A5124C\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5693C\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060912\n\t.word 0x3C04801B\n\t.word 0x24849598\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x2603000E\n\t.word 0x240400FF\n\t.word 0xAE02004C\n\t.word 0x26020054\n\t.word 0xAE020050\n\t.word 0xAE030048\n\t.L801A7278:\n\t.word 0xA0640000\n\t.word 0x2652FFFF\n\t.word 0x1640FFFD\n\t.word 0x24630001\n\t.word 0x3C109249\n\t.word 0x36102493\n\t.word 0x3C11801D\n\t.word 0x001212C0\n\t.L801A7298:\n\t.word 0x00500018\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042083\n\t.word 0x000217C3\n\t.word 0x0C00FB59\n\t.word 0x00822023\n\t.word 0x00121840\n\t.word 0x8E246B50\n\t.word 0x26520001\n\t.word 0x00641821\n\t.word 0xA4624304\n\t.word 0x2A420008\n\t.word 0x1440FFF2\n\t.word 0x001212C0\n\t.L801A72D4:\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x10400027\n\t.word 0x3C10801D\n\t.L801A72E4:\n\t.word 0x8E056B28\n\t.word 0x00000000\n\t.word 0x24A40060\n\t.word 0x0C02F46D\n\t.word 0x24A50040\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484972C\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484971C\n\t.word 0x8E046B28\n\t.word 0x00408021\n\t.word 0x0C02F108\n\t.word 0x24840060\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484970C\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x248496FC\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x248496EC\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x248496DC\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484973C\n\t.word 0x9263000F\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x12000005\n\t.word 0x24020002\n\t.L801A737C:\n\t.word 0x9663000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA663000C\n\t.L801A738C:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E0 */

__asm__(".globl func_801A73AC\nfunc_801A73AC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x2610E304\n\t.word 0x02002021\n\t.word 0xAFBF001C\n\t.word 0x0C02EC21\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x2631974C\n\t.word 0x02202021\n\t.word 0x3C05801D\n\t.word 0x24A56B34\n\t.word 0x3C02801D\n\t.word 0xAC506B50\n\t.word 0x3C02801D\n\t.word 0xAC406B4C\n\t.word 0x3C02801D\n\t.word 0xAC526B24\n\t.word 0x92420000\n\t.word 0x24060014\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00621821\n\t.word 0x94620000\n\t.word 0x3C07801D\n\t.word 0xACE36B28\n\t.word 0x24070001\n\t.word 0x3042FFFB\n\t.word 0x0C02CA80\n\t.word 0xA4620000\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A570CC\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060002\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x24849068\n\t.word 0x02201021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */
