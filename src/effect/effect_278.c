/**
 * @file effect_278.c
 * @brief Carbuncle Summon (Ruby Light)
 */
#include "common.h"
#include "effect/lib/count6_comp8.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);
typedef struct { s16 unk0; s16 unk2; s16 unk4; } Vec3s_B7;
extern Vec3s_B7 D_800E3D70;
extern Vec3s_B7 D_800E3D78;


s32 func_801A7DB8();                                  /* extern */

void func_801A0000(void) {
    func_801A7DB8();
}

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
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

__asm__(".globl func_801A2274\nfunc_801A2274:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000CF\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000C6\n\t.word 0x00000000\n\t.L801A22CC:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080688D5\n\t.word 0x00000000\n\t.L801A2318:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080688D8\n\t.word 0x00A20018\n\t.L801A233C:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A234C:\n\t.word 0x080688DC\n\t.word 0x2484000C\n\t.L801A2354:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2360:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2370:\n\t.word 0x080688E7\n\t.word 0xAE240004\n\t.L801A2378:\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C06885C\n\t.word 0x00000000\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A239C:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C068838\n\t.word 0x27A50018\n\t.word 0x080688F2\n\t.word 0x00000000\n\t.L801A23C0:\n\t.word 0x0C068814\n\t.word 0x27A50018\n\t.L801A23C8:\n\t.word 0x96030008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9604000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9605000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x08068923\n\t.word 0xAFA20034\n\t.L801A2424:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A248C:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E020018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A24E8:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x0806895A\n\t.word 0x00000000\n\t.L801A2540:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2568:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A25AC:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8E078C0C\n\t.word 0x8C45A5E8\n\t.word 0x8E420020\n\t.word 0x24A50044\n\t.word 0x0C068722\n\t.word 0xAC820018\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE028C0C\n\t.L801A25E0:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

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

__asm__(".globl func_801A284C\nfunc_801A284C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8C428004\n\t.word 0x8FB30044\n\t.word 0x10400006\n\t.word 0x00E08021\n\t.word 0x32420007\n\t.word 0x10400034\n\t.word 0x02002021\n\t.word 0x08068A53\n\t.word 0x00000000\n\t.L801A28AC:\n\t.word 0x32420004\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068A41\n\t.word 0xACA20008\n\t.L801A28F8:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x32420001\n\t.L801A2904:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068A53\n\t.word 0xAE020008\n\t.L801A2944:\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A294C:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.L801A2970:\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0689F9\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068A72\n\t.word 0xA6620004\n\t.L801A29B8:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A29C8:\n\t.word 0x32420002\n\t.L801A29CC:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0689F9\n\t.word 0x02A52821\n\t.word 0x08068A80\n\t.word 0x2610000C\n\t.L801A29F0:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A2A00:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0689F9\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A2A24:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_801A2A58\nfunc_801A2A58:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068C11\n\t.word 0x00001021\n\t.L801A2ACC:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0014D\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A2AE8:\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068A13\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068A13\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068A13\n\t.word 0xAFA30010\n\t.word 0x3C03801B\n\t.word 0x8C638004\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00408021\n\t.word 0x32220E00\n\t.word 0x10400050\n\t.word 0x02002021\n\t.word 0x08068B35\n\t.word 0x00000000\n\t.L801A2BD0:\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068B0A\n\t.word 0xA4A20004\n\t.L801A2C1C:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A2C28:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068B17\n\t.word 0x00001821\n\t.L801A2C48:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2C5C:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068B24\n\t.word 0x00001821\n\t.L801A2C80:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2C90:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068B31\n\t.word 0x00001821\n\t.L801A2CB4:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2CC4:\n\t.word 0x08068B35\n\t.word 0xA4830004\n\t.L801A2CCC:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A2CD4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.L801A2D04:\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0689DF\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068B5D\n\t.word 0xA3A2003A\n\t.L801A2D64:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A2D74:\n\t.word 0x32220400\n\t.L801A2D78:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0689DF\n\t.word 0x02452821\n\t.word 0x08068B6E\n\t.word 0x32220800\n\t.L801A2DA8:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A2DB8:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0689DF\n\t.word 0x02452821\n\t.L801A2DE0:\n\t.word 0x32221000\n\t.word 0x10400037\n\t.word 0x3C02801B\n\t.word 0x8C428004\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068B8E\n\t.word 0xAE000000\n\t.L801A2E24:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A2E38:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068B98\n\t.word 0x02431821\n\t.L801A2E58:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A2E60:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068BB1\n\t.word 0x26100004\n\t.L801A2EB8:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A2EC4:\n\t.word 0x32222000\n\t.word 0x10400047\n\t.word 0x3C02801B\n\t.word 0x8C428004\n\t.word 0x00000000\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068BC7\n\t.word 0xAE000004\n\t.L801A2F08:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A2F1C:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068BD1\n\t.word 0x02432821\n\t.L801A2F3C:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A2F44:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068BFA\n\t.word 0x26100004\n\t.L801A2FC4:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A2FE8:\n\t.word 0x02602021\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEB7\n\t.word 0x27A40018\n\t.L801A3010:\n\t.word 0x3C02801B\n\t.word 0x8C428004\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE620004\n\t.L801A3034:\n\t.word 0x8E620004\n\t.word 0x8FA8004C\n\t.word 0x00000000\n\t.word 0x01021023\n\t.L801A3044:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

DEFINE_COUNT6_COMP8_A(func_801A3078)




void func_801A30F4(s32 arg0, s16 arg1) {
    func_800BCF6C(arg0 + 0x60, arg0 + 0x6C, arg1);
}

void func_801A3124(s32 arg0) {
    s32 s1 = arg0 + 0x60;
    s32 s2 = arg0 + 0x6C;

    if (func_800BCA3C(s1, s2) == 1) {
        func_800BCF6C(s1, s2, *(u8 *)(arg0 + 0x6C));
    }
}

__asm__(".globl func_801A3184\nfunc_801A3184:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFB40028\n\t.word 0x00E0A021\n\t.word 0x2404004C\n\t.word 0xAFBF0030\n\t.word 0xAFB20020\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26250040\n\t.word 0x00408021\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0x26320060\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6020038\n\t.word 0x240200D8\n\t.word 0xAE130024\n\t.word 0xA6000034\n\t.word 0xA6000036\n\t.word 0xA602003A\n\t.word 0x8E220028\n\t.word 0x26050020\n\t.word 0xAE000048\n\t.word 0xA6000044\n\t.word 0xAE02003C\n\t.word 0x3C028010\n\t.word 0x8E23007C\n\t.word 0x8C46A5E8\n\t.word 0x24070004\n\t.word 0xAE140030\n\t.word 0xAE030040\n\t.word 0xAFB50010\n\t.word 0x8E440004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x0040A821\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x0C02CDAE\n\t.word 0x2404004C\n\t.word 0x02A01021\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

s32 func_800C5338(s32);                                 /* extern */

void func_801A327C(void) {
    func_800C5338(1);
}

s32 func_800C5338(s32);                                 /* extern */

void func_801A329C(void) {
    func_800C5338(0);
}

extern u8 *D_801B8C44;
extern s32 D_801A8004;

void func_801A32BC(u8 *arg0) {
    u8 *t;

    D_801B8C44 = arg0;
    arg0[0] = 0;
    D_801B8C44[1] = 0;
    t = D_801B8C44;
    t[4] = 0;
    t[3] = 0;
    D_801B8C44[2] = 1;
    D_801A8004 = 0;
void func_801A32FC(void) {
    TElemC *e = (TElemC *)(D_801B8C44 + 8 + D_801B8C44[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}


typedef struct { s16 unk0; s16 unk2; s32 unk4; } TElemC;
extern void func_800BB084(s32);
extern void func_800C49A8(s32, s32);

void func_801A32FC(void) {
    TElemC *e = (TElemC *)(D_801B8C44 + 8 + D_801B8C44[4] * 8);

    if (e->unk0 < 3) {
        func_800BB084(e->unk4);
        D_801B8C44[1] = *(u8 *)e;
    } else if (e->unk0 < 5) {
        D_801B8C44[2] = 0;
        func_800C49A8(e->unk4, D_801B8C44 + 2);
        D_801B8C44[1] = *(u8 *)e - 3;
    } else {
        D_801B8C44[1] = 0;
    }
    D_801B8C44[4]++;
    D_801B8C44[0] = 0;
}

#include "common.h"

void func_801A33CC(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p;
    u8 *e;
    u32 idx;
    u32 off;
    p = D_801B8C44;
    idx = *(u8 *)(p + 0x3);
    off = (idx << 3) + 0x8;
    *(u8 *)(p + 0x3) = idx + 1;
    e = p + off;
    *(u16 *)e = arg2;
    *(u16 *)(e + 0x2) = arg0;
    *(u32 *)(e + 0x4) = arg1;
}

typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801A32FC(void);

void func_801A3404(void) {
    u8 i0;
    u8 i1;
    TElem *e;
    if (D_801B8C44[0] == 0) {
        if (D_801B8C44[4] < D_801B8C44[3]) {
            i1 = D_801B8C44[1];
            e = (TElem *)((D_801B8C44 + 8) + D_801B8C44[4] * 8);
                D_801B8C44[1] = i1 - 1;
            D_801B8C44[0] = 1U;
        i0 = D_801B8C44[1];
            D_801B8C44[1] = i0 - 1;


s32 func_801A34B0(void) {
    u8 *p;

    if ((D_801B8C44[3] != D_801B8C44[4]) || (D_801B8C44[0] != 0) ||
        (D_801B8C44[2] == 0) || (D_801B8C44[1] != 0)) {
        func_801A3404();
        func_801A327C();
        D_801A8004 = 1;
        return 1;
    }
    func_801A329C();
    D_801A8004 = 0;
    p = D_801B8C44;
    p[4] = 0;
    p[3] = 0;
    D_801B8C44[2] = 1;
    return 0;
}

__asm__(".globl func_801A3568\nfunc_801A3568:\n\t.word 0x3C02801C\n\t.word 0x8C438C44\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A35B0:\n\t.word 0x3C02801C\n\t.L801A35B4:\n\t.word 0x8C428C44\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A35D0:\n\t.word 0x24100001\n\t.L801A35D4:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C068D01\n\t.word 0x00000000\n\t.word 0x08068D7F\n\t.word 0x00000000\n\t.L801A35EC:\n\t.word 0x0C068CA7\n\t.word 0x00000000\n\t.word 0x08068D82\n\t.word 0x3C03801B\n\t.L801A35FC:\n\t.word 0x0C068C9F\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.L801A3608:\n\t.word 0x2E020001\n\t.word 0xAC628004\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801A3628\nfunc_801A3628:\n\t.word 0x3C02801C\n\t.word 0x8C438C44\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A3670:\n\t.word 0x3C02801C\n\t.L801A3674:\n\t.word 0x8C428C44\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A3690:\n\t.word 0x24100001\n\t.L801A3694:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C068D01\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A36A8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A36BC\nfunc_801A36BC:\n\t.word 0x00803821\n\t.word 0x84E2000C\n\t.word 0x8CA40004\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x24420004\n\t.word 0x00621821\n\t.word 0x8C820004\n\t.word 0x8C630000\n\t.word 0x8C840000\n\t.word 0x00431021\n\t.word 0xACE20004\n\t.word 0x84480000\n\t.word 0x24420002\n\t.word 0xACE20004\n\t.word 0x2402FFFF\n\t.word 0x2508FFFF\n\t.word 0x11020023\n\t.word 0x24890010\n\t.word 0x00405021\n\t.L801A370C:\n\t.word 0x8CE30004\n\t.word 0x94E5000E\n\t.word 0x84640000\n\t.word 0x24630002\n\t.word 0xACE30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x01221021\n\t.word 0x24420010\n\t.word 0xACE20008\n\t.word 0x84660000\n\t.word 0x84E4000E\n\t.word 0x24630002\n\t.word 0x0086102A\n\t.word 0x10400007\n\t.word 0xACE30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x00621021\n\t.word 0x08068DE4\n\t.word 0xACE20004\n\t.L801A3768:\n\t.word 0x2508FFFF\n\t.word 0x00A61023\n\t.word 0xA4E2000E\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x8CE30004\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x150AFFE0\n\t.word 0xACE30004\n\t.L801A3790:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

extern void *func_800B3698(s32);              /* extern */
extern void func_800B36B8(s32);               /* extern */
extern void func_800BD1B4(s32 *, void *);     /* extern */
extern void func_800BC420(u8 *);              /* extern */
extern void func_801A36BC(void *, void *);    /* extern */

void func_801A3798(s32 arg0, s16 arg1, s16 arg2, void *out) {
    void *prim = func_800B3698(0x10);
    s32 sp = arg0 + 0x60;

    *(s16 *)((u8 *)prim + 0xC) = arg1;
    *(s16 *)((u8 *)prim + 0xE) = arg2;
    func_800BD1B4((s32 *)sp, (void *)(arg0 + 0x40));
    func_801A36BC(prim, (void *)sp);
    SetRotMatrix(*(void **)((u8 *)prim + 8));
    SetTransMatrix(*(void **)((u8 *)prim + 8));
    __asm__ volatile("lhu $12, 0(%1);"
                     "lhu $13, 2(%1);"
                     "nop;"
                     "sll $13, $13, 16;"
                     "or  $12, $12, $13;"
                     "lhu $13, 4(%1);"
                     "mtc2 $12, $0;"
                     "mtc2 $13, $1;"
                     "nop; nop; .word 0x4A480012;"
                     "mfc2 $12, $9;"
                     "mfc2 $13, $10;"
                     "mfc2 $14, $11;"
                     "sh $12, 0(%0);"
                     "sh $13, 2(%0);"
                     "sh $14, 4(%0)"
                     : : "r"(out), "r"(*(void **)((u8 *)prim + 4))
                     : "$12", "$13", "$14", "memory");
    func_800BC420((u8 *)sp);
    func_800B36B8(0x10);
}

__asm__(".globl func_801A388C\nfunc_801A388C:\n\t.word 0x27BDFFC8\n\t.word 0x00804821\n\t.word 0xAFB7002C\n\t.word 0x00A0B821\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8D230024\n\t.word 0x8D380020\n\t.word 0x24620004\n\t.word 0x8C720000\n\t.word 0x0040C821\n\t.word 0x1A400196\n\t.word 0xAD390024\n\t.word 0x25330038\n\t.word 0x25340040\n\t.word 0x25360048\n\t.word 0x25350050\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C11FF00\n\t.word 0x246B0018\n\t.word 0x00E04021\n\t.word 0xAFB30004\n\t.word 0xAFB40008\n\t.word 0xAFB50000\n\t.L801A3910:\n\t.word 0x9562FFF0\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003B\n\t.word 0xB9230038\n\t.word 0xA924003F\n\t.word 0xB924003C\n\t.word 0x8523003C\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400173\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1440016E\n\t.word 0x00000000\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230043\n\t.word 0xB9230040\n\t.word 0xA9240047\n\t.word 0xB9240044\n\t.word 0x85230044\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x1440015C\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400157\n\t.word 0x00000000\n\t.word 0x9562FFF4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923004B\n\t.word 0xB9230048\n\t.word 0xA924004F\n\t.word 0xB924004C\n\t.word 0x8523004C\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400145\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400140\n\t.word 0x00000000\n\t.word 0x9562FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230053\n\t.word 0xB9230050\n\t.word 0xA9240057\n\t.word 0xB9240054\n\t.word 0x85230054\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x1440012E\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400129\n\t.word 0x00000000\n\t.word 0x8FB30004\n\t.word 0x8FB40008\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0xCA820000\n\t.word 0xCA830004\n\t.word 0xCAC40000\n\t.word 0xCAC50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1020003\n\t.word 0x8F220000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD020014\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x00021402\n\t.word 0xAD020024\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400105\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x8FB50000\n\t.word 0x00000000\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030010\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A3B5C:\n\t.word 0x95020018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A3B74:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A3B8C:\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A3BA4:\n\t.word 0x9502001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34840040\n\t.L801A3BBC:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A3BE4:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A3C00:\n\t.word 0x2402000F\n\t.word 0x106200C6\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200C3\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220008\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x91330004\n\t.word 0x91340005\n\t.word 0x91350006\n\t.word 0x00136100\n\t.word 0x00146900\n\t.word 0x00157100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D330008\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A3C74:\n\t.word 0x9104000C\n\t.word 0x9522000C\n\t.word 0x91030014\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x9103001C\n\t.word 0x91040024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000C\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020014\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA102001C\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068F41\n\t.word 0xA1020024\n\t.L801A3CF4:\n\t.word 0xA105000C\n\t.word 0xA1060014\n\t.word 0xA103001C\n\t.word 0xA1040024\n\t.L801A3D04:\n\t.word 0x9104000D\n\t.word 0x9522000E\n\t.word 0x91030015\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x9103001D\n\t.word 0x91040025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000D\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020015\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA102001D\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068F65\n\t.word 0xA1020025\n\t.L801A3D84:\n\t.word 0xA105000D\n\t.word 0xA1060015\n\t.word 0xA103001D\n\t.word 0xA1040025\n\t.L801A3D94:\n\t.word 0x24E70028\n\t.word 0x00E02821\n\t.word 0x01005021\n\t.word 0x25080034\n\t.word 0x24E7000C\n\t.word 0x8D220030\n\t.word 0x24030002\n\t.word 0x03C21007\n\t.word 0x00021080\n\t.word 0x02E23021\n\t.word 0x25220010\n\t.word 0x10400016\n\t.word 0xA0A30003\n\t.word 0x3C03E200\n\t.word 0x91240012\n\t.word 0x91220010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85230016\n\t.word 0x85220014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068F88\n\t.word 0xACA40004\n\t.L801A3E1C:\n\t.word 0xACA00004\n\t.L801A3E20:\n\t.word 0x8CA30000\n\t.word 0x2508000C\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0x00AF1024\n\t.word 0xACA30000\n\t.word 0x00E02821\n\t.word 0x8CC30000\n\t.word 0x00000000\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8CC30000\n\t.word 0x014F1024\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xACC30000\n\t.word 0xA0A20003\n\t.word 0x25220018\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9124001A\n\t.word 0x91220018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8523001E\n\t.word 0x8522001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068FBC\n\t.word 0xACA40004\n\t.L801A3EEC:\n\t.word 0xACA00004\n\t.L801A3EF0:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8CC20000\n\t.word 0x00AF1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.L801A3F20:\n\t.word 0x26100001\n\t.word 0x256B0018\n\t.word 0x0212102A\n\t.word 0x1440FE78\n\t.word 0x27390018\n\t.L801A3F34:\n\t.word 0xAD390024\n\t.word 0x00E01021\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6E0 */

__asm__(".globl func_801A3F6C\nfunc_801A3F6C:\n\t.word 0x27BDFFD0\n\t.word 0x00804821\n\t.word 0xAFB60028\n\t.word 0x00A0B021\n\t.word 0xAFB7002C\n\t.word 0x00C0B821\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8D230024\n\t.word 0x8D390020\n\t.word 0x24620004\n\t.word 0x8C720000\n\t.word 0x0040C021\n\t.word 0x1A400169\n\t.word 0xAD380024\n\t.word 0x25330038\n\t.word 0x25340040\n\t.word 0x25350048\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C11FF00\n\t.word 0x246B001C\n\t.word 0x00E04021\n\t.word 0xAFB30004\n\t.word 0xAFB40008\n\t.word 0xAFB50000\n\t.L801A3FE8:\n\t.word 0x9562FFEC\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003B\n\t.word 0xB9230038\n\t.word 0xA924003F\n\t.word 0xB924003C\n\t.word 0x8523003C\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400147\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400142\n\t.word 0x00000000\n\t.word 0x9562FFEE\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230043\n\t.word 0xB9230040\n\t.word 0xA9240047\n\t.word 0xB9240044\n\t.word 0x85230044\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400130\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1440012B\n\t.word 0x00000000\n\t.word 0x9562FFF0\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923004B\n\t.word 0xB9230048\n\t.word 0xA924004F\n\t.word 0xB924004C\n\t.word 0x8523004C\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400119\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400114\n\t.word 0x00000000\n\t.word 0x8FB30004\n\t.word 0x8FB40008\n\t.word 0x8FB50000\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0xCA820000\n\t.word 0xCA830004\n\t.word 0xCAA40000\n\t.word 0xCAA50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1020003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F1\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A41C4:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A41DC:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A41F4:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A420C:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L801A4228:\n\t.word 0x24020007\n\t.word 0x106200C6\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200C3\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220008\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x91330004\n\t.word 0x91340005\n\t.word 0x91350006\n\t.word 0x00136100\n\t.word 0x00146900\n\t.word 0x00157100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27020014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D330008\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080690B7\n\t.word 0x00000000\n\t.L801A42C4:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.L801A42DC:\n\t.word 0x9103000C\n\t.word 0x9522000C\n\t.word 0x91040024\n\t.word 0x00622821\n\t.word 0x91030018\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000C\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020018\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080690D3\n\t.word 0xA1020024\n\t.L801A4340:\n\t.word 0xA105000C\n\t.word 0xA1030018\n\t.word 0xA1040024\n\t.L801A434C:\n\t.word 0x9103000D\n\t.word 0x9522000E\n\t.word 0x91040025\n\t.word 0x00622821\n\t.word 0x91030019\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000D\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020019\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080690EF\n\t.word 0xA1020025\n\t.L801A43B0:\n\t.word 0xA105000D\n\t.word 0xA1030019\n\t.word 0xA1040025\n\t.L801A43BC:\n\t.word 0x24E70028\n\t.word 0x00E02821\n\t.word 0x01005021\n\t.word 0x25080034\n\t.word 0x24E7000C\n\t.word 0x8D220030\n\t.word 0x24030002\n\t.word 0x02E21007\n\t.word 0x00021080\n\t.word 0x02C23021\n\t.word 0x25220010\n\t.word 0x10400016\n\t.word 0xA0A30003\n\t.word 0x3C03E200\n\t.word 0x91240012\n\t.word 0x91220010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85230016\n\t.word 0x85220014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069112\n\t.word 0xACA40004\n\t.L801A4444:\n\t.word 0xACA00004\n\t.L801A4448:\n\t.word 0x8CA30000\n\t.word 0x2508000C\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0x00AF1024\n\t.word 0xACA30000\n\t.word 0x00E02821\n\t.word 0x8CC30000\n\t.word 0x00000000\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8CC30000\n\t.word 0x014F1024\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xACC30000\n\t.word 0xA0A20003\n\t.word 0x25220018\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9124001A\n\t.word 0x91220018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8523001E\n\t.word 0x8522001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069146\n\t.word 0xACA40004\n\t.L801A4514:\n\t.word 0xACA00004\n\t.L801A4518:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8CC20000\n\t.word 0x00AF1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.L801A4548:\n\t.word 0x26100001\n\t.word 0x256B001C\n\t.word 0x0212102A\n\t.word 0x1440FEA4\n\t.word 0x2718001C\n\t.L801A455C:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x624 */

__asm__(".globl func_801A4590\nfunc_801A4590:\n\t.word 0x27BDFFC8\n\t.word 0x00804821\n\t.word 0xAFB7002C\n\t.word 0x00A0B821\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8D230024\n\t.word 0x8D390020\n\t.word 0x24620004\n\t.word 0x8C720000\n\t.word 0x0040C021\n\t.word 0x1A4001B0\n\t.word 0xAD380024\n\t.word 0x25330038\n\t.word 0x25340040\n\t.word 0x25360048\n\t.word 0x25350050\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C11FF00\n\t.word 0x246B0024\n\t.word 0x00E04021\n\t.word 0xAFB30004\n\t.word 0xAFB40008\n\t.word 0xAFB50000\n\t.L801A4614:\n\t.word 0x9562FFE4\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003B\n\t.word 0xB9230038\n\t.word 0xA924003F\n\t.word 0xB924003C\n\t.word 0x8523003C\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x1440018D\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400188\n\t.word 0x00000000\n\t.word 0x9562FFE6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230043\n\t.word 0xB9230040\n\t.word 0xA9240047\n\t.word 0xB9240044\n\t.word 0x85230044\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400176\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400171\n\t.word 0x00000000\n\t.word 0x9562FFE8\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923004B\n\t.word 0xB9230048\n\t.word 0xA924004F\n\t.word 0xB924004C\n\t.word 0x8523004C\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x1440015F\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1440015A\n\t.word 0x00000000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230053\n\t.word 0xB9230050\n\t.word 0xA9240057\n\t.word 0xB9240054\n\t.word 0x85230054\n\t.word 0x8522005C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400148\n\t.word 0x00000000\n\t.word 0x8522005E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400143\n\t.word 0x00000000\n\t.word 0x8FB30004\n\t.word 0x8FB40008\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0xCA820000\n\t.word 0xCA830004\n\t.word 0xCAC40000\n\t.word 0xCAC50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1020003\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8D62FFEC\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8D62FFF0\n\t.word 0x00000000\n\t.word 0xAD020018\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x00021402\n\t.word 0xAD020030\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x24E40008\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x8FB50000\n\t.word 0x00000000\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95020008\n\t.word 0x95030014\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A4860:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A4878:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A4890:\n\t.word 0x95020016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A48A8:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x34840040\n\t.L801A48C0:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9502002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A48E8:\n\t.word 0x9502002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A4904:\n\t.word 0x2402000F\n\t.word 0x106200E0\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x106200DD\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220008\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x91330004\n\t.word 0x91340005\n\t.word 0x91350006\n\t.word 0x00136100\n\t.word 0x00146900\n\t.word 0x00157100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27030018\n\t.word 0x2702001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D330008\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08069278\n\t.word 0x00000000\n\t.L801A49BC:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD020010\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD020028\n\t.L801A49E0:\n\t.word 0x9104000C\n\t.word 0x9522000C\n\t.word 0x91030018\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x91030024\n\t.word 0x91040030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000C\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020018\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020024\n\t.word 0x9122001C\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806929C\n\t.word 0xA1020030\n\t.L801A4A60:\n\t.word 0xA105000C\n\t.word 0xA1060018\n\t.word 0xA1030024\n\t.word 0xA1040030\n\t.L801A4A70:\n\t.word 0x9104000D\n\t.word 0x9522000E\n\t.word 0x91030019\n\t.word 0x00822821\n\t.word 0x00623021\n\t.word 0x91030025\n\t.word 0x91040031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x00A61025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA102000D\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00C21023\n\t.word 0xA1020019\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1020025\n\t.word 0x9122001E\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080692C0\n\t.word 0xA1020031\n\t.L801A4AF0:\n\t.word 0xA105000D\n\t.word 0xA1060019\n\t.word 0xA1030025\n\t.word 0xA1040031\n\t.L801A4B00:\n\t.word 0x24E70034\n\t.word 0x00E02821\n\t.word 0x01005021\n\t.word 0x25080040\n\t.word 0x24E7000C\n\t.word 0x8D220030\n\t.word 0x24030002\n\t.word 0x03C21007\n\t.word 0x00021080\n\t.word 0x02E23021\n\t.word 0x25220010\n\t.word 0x10400016\n\t.word 0xA0A30003\n\t.word 0x3C03E200\n\t.word 0x91240012\n\t.word 0x91220010\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85230016\n\t.word 0x85220014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080692E3\n\t.word 0xACA40004\n\t.L801A4B88:\n\t.word 0xACA00004\n\t.L801A4B8C:\n\t.word 0x8CA30000\n\t.word 0x2508000C\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0x00AF1024\n\t.word 0xACA30000\n\t.word 0x00E02821\n\t.word 0x8CC30000\n\t.word 0x00000000\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0xACC30000\n\t.word 0x8D420000\n\t.word 0x006F1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8CC30000\n\t.word 0x014F1024\n\t.word 0x00711824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xACC30000\n\t.word 0xA0A20003\n\t.word 0x25220018\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9124001A\n\t.word 0x91220018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8523001E\n\t.word 0x8522001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069317\n\t.word 0xACA40004\n\t.L801A4C58:\n\t.word 0xACA00004\n\t.L801A4C5C:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8CC20000\n\t.word 0x00711824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8CC20000\n\t.word 0x00AF1824\n\t.word 0x00511024\n\t.word 0x00431025\n\t.word 0xACC20000\n\t.L801A4C8C:\n\t.word 0x26100001\n\t.word 0x256B0024\n\t.word 0x0212102A\n\t.word 0x1440FE5E\n\t.word 0x27180024\n\t.L801A4CA0:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x748 */

__asm__(".globl func_801A4CD8\nfunc_801A4CD8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF001C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x24420008\n\t.word 0xAE020020\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x2463000C\n\t.word 0x0C068E23\n\t.word 0xAE030024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x8E030024\n\t.word 0x00403821\n\t.word 0x24630008\n\t.word 0x0C068FDB\n\t.word 0xAE030024\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C069164\n\t.word 0x00403821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

void func_801A4D74(s16 arg0, u8 *arg1, s16 arg2) {
    s32 a = (rsin(arg0) * arg2) >> 0xC;
    s32 b = (rcos(arg0) * arg2) >> 0xC;

    *(u16 *)(arg1 + 0x00) = b;
    *(u16 *)(arg1 + 0x02) = 0;
    *(u16 *)(arg1 + 0x04) = a;
    *(u16 *)(arg1 + 0x06) = 0;
    *(u16 *)(arg1 + 0x08) = arg2;
    *(u16 *)(arg1 + 0x0A) = 0;
    *(u16 *)(arg1 + 0x0C) = -a;
    *(u16 *)(arg1 + 0x0E) = 0;
    *(u16 *)(arg1 + 0x10) = b;
}

__asm__(".globl func_801A4E14\nfunc_801A4E14:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x24040058\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00048\n\t.word 0xA7A00012\n\t.word 0xA7A00010\n\t.word 0x9643000E\n\t.word 0x00000000\n\t.word 0xA7A30014\n\t.word 0x8E440018\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x24840034\n\t.word 0x8E440018\n\t.word 0x0C0101CD\n\t.word 0x24840034\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A20018\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x0C0101CD\n\t.word 0x37A40004\n\t.word 0x96420010\n\t.word 0x27B00028\n\t.word 0xA7A00036\n\t.word 0xA7A00034\n\t.word 0xA7A00032\n\t.word 0xA7A0002E\n\t.word 0xA7A0002C\n\t.word 0xA7A0002A\n\t.word 0xA7A20038\n\t.word 0xA7A20030\n\t.word 0xA7A20028\n\t.word 0x8E450018\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x24A50034\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x3C036666\n\t.word 0x3C02801B\n\t.word 0x244204F4\n\t.word 0xAE220000\n\t.word 0x8644000C\n\t.word 0x34636667\n\t.word 0x00042280\n\t.word 0x00830018\n\t.word 0x000427C3\n\t.word 0x00004010\n\t.word 0x000810C3\n\t.word 0x0C00FB59\n\t.word 0x00442023\n\t.word 0x02202021\n\t.word 0xAC82000C\n\t.word 0x3C028010\n\t.word 0xA080000A\n\t.word 0xA0800009\n\t.word 0xA0800008\n\t.word 0x8C45A5E8\n\t.word 0x240200F3\n\t.word 0x3C10801C\n\t.word 0x8E078C0C\n\t.word 0x24060002\n\t.word 0xAC82001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE028C0C\n\t.word 0x3C02801B\n\t.word 0x8C428004\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x28420014\n\t.word 0x10400014\n\t.word 0x24020002\n\t.word 0x96420012\n\t.word 0x96430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420012\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420010\n\t.word 0x10400002\n\t.word 0x24020010\n\t.word 0xA6420012\n\t.L801A4FA4:\n\t.word 0x00001021\n\t.word 0x96430010\n\t.word 0x96450012\n\t.word 0x9644000C\n\t.word 0x00651821\n\t.word 0x24840001\n\t.word 0xA6430010\n\t.word 0xA644000C\n\t.L801A4FC4:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1CC */

__asm__(".globl func_801A4FE0\nfunc_801A4FE0:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB7001C\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D160030\n\t.word 0x8D0A002C\n\t.word 0x1AC000EA\n\t.word 0x00007821\n\t.word 0x25150084\n\t.word 0x250B0064\n\t.word 0x25140066\n\t.word 0x25130068\n\t.word 0x25120078\n\t.word 0x00061080\n\t.word 0x00458821\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C17FF00\n\t.word 0x25490005\n\t.word 0x24E60020\n\t.L801A5048:\n\t.word 0x24021000\n\t.word 0xA5000072\n\t.word 0xA5000070\n\t.word 0xA500006E\n\t.word 0xA500006A\n\t.word 0xA5000068\n\t.word 0xA5000066\n\t.word 0xA5020074\n\t.word 0x85380009\n\t.word 0x9522000B\n\t.word 0xA500006A\n\t.word 0xA5000066\n\t.word 0xA5020064\n\t.word 0x9522000D\n\t.word 0x00000000\n\t.word 0xA502006C\n\t.word 0x91450000\n\t.word 0x9139FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x001918C0\n\t.word 0xA5020054\n\t.word 0xA5020044\n\t.word 0x00031023\n\t.word 0xA504005C\n\t.word 0xA504004C\n\t.word 0xA502004E\n\t.word 0xA5020046\n\t.word 0xA503005E\n\t.word 0xA5030056\n\t.word 0x85220003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAD020078\n\t.word 0x85220005\n\t.word 0xAD000080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAD02007C\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8EAC0008\n\t.word 0x8EAD000C\n\t.word 0x8EAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x956C0000\n\t.word 0x956D0006\n\t.word 0x956E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA0C2FFE3\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xACC2FFE4\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA56C0000\n\t.word 0xA56D0006\n\t.word 0xA56E000C\n\t.word 0x968C0000\n\t.word 0x968D0006\n\t.word 0x968E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x8D22FFFF\n\t.word 0x00000000\n\t.word 0xACC2FFEC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9122FFFF\n\t.word 0x00000000\n\t.word 0xA0C2FFFC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x8EAC0014\n\t.word 0x8EAD0018\n\t.word 0x48CC2800\n\t.word 0x8EAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x964D0004\n\t.word 0x964C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xCA410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0xA0C2FFF5\n\t.word 0xEA590000\n\t.word 0xEA5A0004\n\t.word 0xEA5B0008\n\t.word 0x8D6C0000\n\t.word 0x8D6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D6C0008\n\t.word 0x8D6D000C\n\t.word 0x8D6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D6C0014\n\t.word 0x8D6D0018\n\t.word 0x48CC2800\n\t.word 0x8D6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x25040044\n\t.word 0x2503004C\n\t.word 0x25020054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9122FFFF\n\t.word 0x00000000\n\t.word 0x00451821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x3302FFFF\n\t.word 0x240300FF\n\t.L801A52D0:\n\t.word 0x00021302\n\t.word 0x01021021\n\t.word 0xA0C30004\n\t.word 0xA0C3FFF4\n\t.word 0x90420020\n\t.word 0x94C3FFEE\n\t.word 0x00021180\n\t.word 0x00621821\n\t.word 0x25020040\n\t.word 0xA4C3FFEE\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400025\n\t.word 0x330201FF\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0xA4C2FFF6\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0x00591821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A5368:\n\t.word 0xA0C30005\n\t.word 0xA0C3FFFD\n\t.word 0xE8CE0000\n\t.word 0x24C60028\n\t.word 0x8CE30000\n\t.word 0x8E220000\n\t.word 0x00771824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00F01824\n\t.word 0x8E220000\n\t.word 0x24E70028\n\t.word 0x00571024\n\t.word 0x00431025\n\t.word 0xAE220000\n\t.L801A53A8:\n\t.word 0x25EF0001\n\t.word 0x25290014\n\t.word 0x01F6102A\n\t.word 0x1440FF24\n\t.word 0x254A0014\n\t.L801A53BC:\n\t.word 0x00E01021\n\t.word 0x8FB7001C\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x40C */

__asm__(".globl func_801A53EC\nfunc_801A53EC:\n\t.word 0x30C60FFF\n\t.word 0x00063080\n\t.word 0x3C02801C\n\t.word 0x24428C48\n\t.word 0x00C23021\n\t.word 0x84C70002\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x84C30000\n\t.word 0x00004012\n\t.word 0x84820002\n\t.word 0x00031823\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x01021023\n\t.word 0x00021303\n\t.word 0xA4A20000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001812\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x00621021\n\t.word 0x00021303\n\t.word 0xA4A20002\n\t.word 0x94820004\n\t.word 0x03E00008\n\t.word 0xA4A20004"); /* 0x80 */

extern s32 D_801B8B6C;
void func_801A546C(void) {
    extern s32 D_801B8B6C;
    D_801B8B6C = ((D_801B8B6C << 7) - D_801B8B6C - D_801B8B6C - D_801B8B6C + 14) & 0x7FFF;
}

__asm__(".globl func_801A5498\nfunc_801A5498:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0028\n\t.word 0xAFB00020\n\t.word 0x8E240018\n\t.word 0x3C03801C\n\t.word 0x8482000C\n\t.word 0x8C708B68\n\t.word 0x28420023\n\t.word 0x14400026\n\t.word 0x00000000\n\t.word 0x86220014\n\t.word 0x96230014\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x0C06951B\n\t.word 0x00000000\n\t.word 0x3042003F\n\t.word 0x08069541\n\t.word 0x24420080\n\t.L801A54EC:\n\t.word 0x2462FFF0\n\t.word 0xA6220014\n\t.word 0x00021400\n\t.word 0x1C400003\n\t.word 0x00000000\n\t.word 0x24020001\n\t.L801A5504:\n\t.word 0xA6220014\n\t.L801A5508:\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x88430057\n\t.word 0x98430054\n\t.word 0x8844005B\n\t.word 0x98440058\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0xABA4001F\n\t.word 0xBBA4001C\n\t.word 0x96220012\n\t.word 0x96230014\n\t.word 0x27A40018\n\t.word 0x00431021\n\t.word 0xA6220012\n\t.word 0xA7A2001C\n\t.word 0x8626000E\n\t.word 0x0C0694FB\n\t.word 0x27A50010\n\t.word 0x08069560\n\t.word 0x00000000\n\t.L801A555C:\n\t.word 0x24840054\n\t.word 0x8626000E\n\t.word 0x0C0694FB\n\t.word 0x27A50010\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x94420058\n\t.word 0x00000000\n\t.word 0xA6220012\n\t.L801A5580:\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x24420034\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26020098\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02002021\n\t.word 0x96220010\n\t.word 0x3C10801C\n\t.word 0xA4820094\n\t.word 0xA482008C\n\t.word 0xA4820084\n\t.word 0x8622000C\n\t.word 0x8C830000\n\t.word 0x00021040\n\t.word 0x00621021\n\t.word 0x9442000A\n\t.word 0x8E078C0C\n\t.word 0x00621821\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xAC83002C\n\t.word 0x8C620000\n\t.word 0x24A50044\n\t.word 0xAC820030\n\t.word 0x00601021\n\t.word 0x24420004\n\t.word 0x0C0693F8\n\t.word 0xAC82002C\n\t.word 0x3C03801B\n\t.word 0x8C638004\n\t.word 0xAE028C0C\n\t.word 0x1460000A\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x9623000C\n\t.word 0x2842000F\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA622000C\n\t.word 0x080695A3\n\t.word 0x00001021\n\t.L801A5688:\n\t.word 0x24020002\n\t.L801A568C:\n\t.word 0x8FBF0028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

typedef struct Node {
    s16 unk0;
    s16 unk2;
    struct Node *unk4;
    s32 (*unk8)(struct Node *);
} Node;

extern Node *D_801B8B78;
extern Node *D_801B8B7C;

s32 func_801A56A4(void) {
    Node *cur = D_801B8B78;
    Node *prev = NULL;
    s32 count = 0;

    while (cur != NULL) {
        if (cur->unk8(cur) & 2) {
            cur->unk0 = 0;
            if (prev != NULL) {
                prev->unk4 = cur->unk4;
            } else {
                D_801B8B78 = cur->unk4;
            }
        } else {
            prev = cur;
            count++;
        }
        cur = cur->unk4;
    }
    D_801B8B7C = prev;
    return count;
}

__asm__(".globl func_801A5754\nfunc_801A5754:\n\t.word 0x27BDFFE8\n\t.word 0x240400B4\n\t.word 0xAFBF0014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C04801B\n\t.word 0x2484DF0C\n\t.word 0xAC440000\n\t.word 0xA4400092\n\t.word 0xA4400090\n\t.word 0xA440008E\n\t.word 0xA440008A\n\t.word 0xA4400088\n\t.word 0xA4400086\n\t.word 0xA4400060\n\t.word 0xA4400058\n\t.word 0xA4400050\n\t.word 0xA4400048\n\t.word 0x90850004\n\t.word 0x3C03801C\n\t.word 0xAC628B68\n\t.word 0xA0450020\n\t.word 0x90830005\n\t.word 0x00000000\n\t.word 0xA0430021\n\t.word 0x90830006\n\t.word 0x00000000\n\t.word 0xA0430022\n\t.word 0x90830007\n\t.word 0x0C0695A9\n\t.word 0xA0430023\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x00408021\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A57F4\nfunc_801A57F4:\n\t.word 0x27BDFF70\n\t.word 0xAFB30084\n\t.word 0x00809821\n\t.word 0x24040058\n\t.word 0xAFBF0088\n\t.word 0xAFB20080\n\t.word 0xAFB1007C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00078\n\t.word 0x27A50010\n\t.word 0x00409021\n\t.word 0x8E640018\n\t.word 0x86660010\n\t.word 0x0C0694FB\n\t.word 0x24840054\n\t.word 0x8E640018\n\t.word 0x0C0101A9\n\t.word 0x24840034\n\t.word 0x8E640018\n\t.word 0x0C0101CD\n\t.word 0x24840034\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x240200F3\n\t.word 0xAE42001C\n\t.word 0xA240000A\n\t.word 0xA2400009\n\t.word 0xA2400008\n\t.word 0x8664000C\n\t.word 0x00000000\n\t.word 0x2882000B\n\t.word 0x14400012\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x2482FFF6\n\t.word 0x00021300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xAE42000C\n\t.word 0x9643000C\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0xA7A20058\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0x00021043\n\t.word 0x0806963A\n\t.word 0x24420800\n\t.L801A58DC:\n\t.word 0x24021000\n\t.word 0xA7A20058\n\t.word 0x24020800\n\t.L801A58E8:\n\t.word 0xAE42000C\n\t.word 0x24021000\n\t.word 0x27B10038\n\t.word 0xA7A20068\n\t.word 0xA7A20060\n\t.word 0xA7A00066\n\t.word 0xA7A00064\n\t.word 0xA7A00062\n\t.word 0xA7A0005E\n\t.word 0xA7A0005C\n\t.word 0xA7A0005A\n\t.word 0x86640010\n\t.word 0x0C0687F5\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x27A50058\n\t.word 0x8E640018\n\t.word 0x02202821\n\t.word 0x0C0100DD\n\t.word 0x24840034\n\t.word 0x27B00018\n\t.word 0x9664000E\n\t.word 0x02002821\n\t.word 0x00042023\n\t.word 0x00042400\n\t.word 0x0C0687B6\n\t.word 0x00042403\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C02801B\n\t.word 0x2442041C\n\t.word 0x3C10801C\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078C0C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE028C0C\n\t.word 0x3C02801B\n\t.word 0x8C428004\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x00001021\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x28420010\n\t.word 0x1040000D\n\t.word 0x00001021\n\t.word 0x96630010\n\t.word 0x96640012\n\t.word 0x96650014\n\t.word 0x00641821\n\t.word 0xA6630010\n\t.word 0x9663000E\n\t.word 0x9664000C\n\t.word 0x00651821\n\t.word 0x24840001\n\t.word 0xA663000E\n\t.word 0x08069682\n\t.word 0xA664000C\n\t.L801A5A04:\n\t.word 0x24020002\n\t.L801A5A08:\n\t.word 0x8FBF0088\n\t.word 0x8FB30084\n\t.word 0x8FB20080\n\t.word 0x8FB1007C\n\t.word 0x8FB00078\n\t.word 0x27BD0090\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

__asm__(".globl func_801A5A28\nfunc_801A5A28:\n\t.word 0x3C0396F9\n\t.word 0x34636F97\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x3C03801C\n\t.word 0x8C628B70\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C420004\n\t.word 0x00008021\n\t.word 0x90420010\n\t.word 0x00002812\n\t.word 0x10400019\n\t.word 0x00059883\n\t.word 0x00609021\n\t.word 0x02008821\n\t.L801A5A80:\n\t.word 0x8E428B70\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02222021\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14530003\n\t.word 0x00000000\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A5AB4:\n\t.word 0x8E428B70\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFEB\n\t.word 0x26310018\n\t.L801A5AD8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A5AF8\nfunc_801A5AF8:\n\t.word 0x27BDFF80\n\t.word 0xAFB40068\n\t.word 0x0080A021\n\t.word 0xAFBF0078\n\t.word 0xAFB70074\n\t.word 0xAFB60070\n\t.word 0xAFB5006C\n\t.word 0xAFB30064\n\t.word 0xAFB20060\n\t.word 0xAFB1005C\n\t.word 0xAFB00058\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x28420015\n\t.word 0x10400031\n\t.word 0x00002021\n\t.word 0x0C0687D5\n\t.word 0x27A50010\n\t.word 0x3C04800F\n\t.word 0x8682005C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8682005E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86820060\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x26840064\n\t.word 0x3C05801A\n\t.word 0x24A52274\n\t.word 0x3C02801C\n\t.word 0x8C428C40\n\t.word 0x27A60010\n\t.word 0xAFA00030\n\t.word 0x24422E84\n\t.word 0x0C068A96\n\t.word 0xAFA20034\n\t.word 0x3C04801C\n\t.word 0x24848BC8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56CA8\n\t.word 0x00408021\n\t.word 0x12000012\n\t.word 0x00000000\n\t.word 0x0C06951B\n\t.word 0x00000000\n\t.word 0x8E840010\n\t.word 0x00000000\n\t.word 0x8C830064\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003021\n\t.word 0x2607000C\n\t.word 0x00004012\n\t.word 0x0C02CE58\n\t.word 0x00082BC3\n\t.word 0xA6000012\n\t.L801A5BF8:\n\t.word 0x8E830010\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0002B880\n\t.word 0x2AE21001\n\t.word 0x14400002\n\t.word 0x26900014\n\t.word 0x24171000\n\t.L801A5C1C:\n\t.word 0x02002821\n\t.word 0x00173400\n\t.word 0x8464000E\n\t.word 0x0C06935D\n\t.word 0x00063403\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x26860034\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2452FFF1\n\t.word 0x2E420014\n\t.word 0x10400082\n\t.word 0x00121B00\n\t.word 0x00121400\n\t.word 0x00431023\n\t.word 0x3C03CCCC\n\t.word 0x3463CCCD\n\t.word 0x00430019\n\t.word 0x00004010\n\t.word 0x00089902\n\t.word 0x16400026\n\t.word 0x0013AB03\n\t.word 0x0C06951B\n\t.word 0x24120008\n\t.word 0x00408821\n\t.word 0x3C04801C\n\t.L801A5C90:\n\t.word 0x24848B88\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A557F4\n\t.word 0x00408021\n\t.word 0x12000018\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060004\n\t.word 0x24020400\n\t.word 0xA602000E\n\t.word 0x24020010\n\t.word 0xAE140018\n\t.word 0xA6110010\n\t.word 0x0C06951B\n\t.word 0xA6020012\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x96020012\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6020012\n\t.L801A5CF0:\n\t.word 0x0C06951B\n\t.word 0x26310200\n\t.word 0x3042001F\n\t.word 0x2403FFDB\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A5D08:\n\t.word 0x2652FFFF\n\t.word 0x1640FFE0\n\t.word 0x3C04801C\n\t.L801A5D14:\n\t.word 0x001520C0\n\t.word 0x3C02801B\n\t.word 0x2442E504\n\t.word 0x00822021\n\t.word 0x24850008\n\t.word 0x84A20002\n\t.word 0x84830002\n\t.word 0x32730FFF\n\t.word 0x00431023\n\t.word 0x00530018\n\t.word 0x94820002\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6820056\n\t.word 0x84A20004\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00530018\n\t.word 0x94820004\n\t.word 0xA6800054\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C06951B\n\t.word 0xA6820058\n\t.word 0x3C03801B\n\t.word 0x8C638004\n\t.word 0x00000000\n\t.word 0x14600034\n\t.word 0x00409821\n\t.word 0x24120008\n\t.word 0x3C15801C\n\t.word 0x26B18B78\n\t.word 0x3C02801A\n\t.word 0x24565498\n\t.L801A5DA8:\n\t.word 0x8622000E\n\t.word 0x8E240008\n\t.word 0x1840001B\n\t.word 0x00002821\n\t.L801A5DB8:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x1440000F\n\t.word 0x34620001\n\t.word 0xA4820000\n\t.word 0xA4800002\n\t.word 0xAC800004\n\t.word 0xAC960008\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806977E\n\t.word 0xAC440004\n\t.L801A5DF4:\n\t.word 0xAEA48B78\n\t.L801A5DF8:\n\t.word 0xAE240004\n\t.word 0x08069789\n\t.word 0x00808021\n\t.L801A5E04:\n\t.word 0x24A50001\n\t.word 0x8623000C\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x1440FFE7\n\t.word 0x00832021\n\t.L801A5E20:\n\t.word 0x00008021\n\t.L801A5E24:\n\t.word 0x1200000B\n\t.word 0x00000000\n\t.word 0xA613000E\n\t.word 0x26730155\n\t.word 0xA6000014\n\t.word 0xA6000012\n\t.word 0xA600000C\n\t.word 0x0C06951B\n\t.word 0xAE140018\n\t.word 0x304203FF\n\t.word 0x24420200\n\t.word 0xA6020010\n\t.L801A5E54:\n\t.word 0x2652FFFF\n\t.word 0x1640FFD3\n\t.word 0x00000000\n\t.L801A5E60:\n\t.word 0x8690000C\n\t.word 0x00000000\n\t.word 0x2612FFEC\n\t.word 0x2E420023\n\t.word 0x1040007A\n\t.word 0x3C02801B\n\t.word 0x0C02CDA6\n\t.word 0x24040060\n\t.word 0x00408821\n\t.word 0x3C02801B\n\t.word 0x2442E4FC\n\t.word 0xAE220000\n\t.word 0x24020100\n\t.word 0xA6220016\n\t.word 0xA6220014\n\t.word 0x24020040\n\t.word 0xA622001C\n\t.word 0x24020080\n\t.word 0x3C04801C\n\t.word 0xA6200012\n\t.word 0xA6200010\n\t.word 0xA620001A\n\t.word 0xA6200018\n\t.word 0xA622001E\n\t.word 0xA620000C\n\t.word 0x9682000C\n\t.word 0x8C838C40\n\t.word 0x000210C0\n\t.word 0x00021023\n\t.word 0x3042007F\n\t.word 0xA622000E\n\t.word 0x94620000\n\t.word 0xA2200006\n\t.word 0xA2200005\n\t.word 0xA2200004\n\t.word 0xA622005C\n\t.word 0x2E420015\n\t.word 0x10400011\n\t.word 0x2602FFED\n\t.word 0x8C848C40\n\t.word 0x00000000\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x94820000\n\t.word 0xAE200008\n\t.word 0x00004010\n\t.word 0x00081902\n\t.word 0x00431021\n\t.word 0x080697DE\n\t.word 0xA622005E\n\t.L801A5F3C:\n\t.word 0x2602FFD8\n\t.word 0x00021300\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430019\n\t.word 0x8C838C40\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x94630002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622005E\n\t.word 0x00004010\n\t.word 0x000810C2\n\t.word 0xAE220008\n\t.L801A5F78:\n\t.word 0x26900034\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078C0C\n\t.word 0x0C069336\n\t.word 0x24A50044\n\t.word 0x3C03801B\n\t.word 0x8C638004\n\t.word 0x00000000\n\t.word 0x14600025\n\t.word 0xAE028C0C\n\t.word 0x2E420012\n\t.word 0x10400022\n\t.word 0x00000000\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x02420019\n\t.word 0x00004010\n\t.word 0x00081882\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x16420018\n\t.word 0x3C04801C\n\t.word 0x24848B98\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54E14\n\t.word 0x00408021\n\t.word 0x12000011\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060004\n\t.word 0xAE140018\n\t.word 0x8622005E\n\t.word 0x00000000\n\t.word 0x00570018\n\t.word 0x24020800\n\t.word 0xA6020010\n\t.word 0x24020100\n\t.word 0xA6020012\n\t.word 0x2402FFF8\n\t.word 0xA6020014\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA602000E\n\t.L801A6050:\n\t.word 0x0C02CDAE\n\t.word 0x24040060\n\t.word 0x3C02801B\n\t.L801A605C:\n\t.word 0x8C428004\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x00001021\n\t.word 0x8683000C\n\t.word 0x24020032\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x8E840010\n\t.word 0x0C06968A\n\t.word 0x00000000\n\t.L801A6088:\n\t.word 0x8682000C\n\t.word 0x9683000C\n\t.word 0x28420037\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA682000C\n\t.word 0x0806982B\n\t.word 0x00001021\n\t.L801A60A8:\n\t.word 0x24020002\n\t.L801A60AC:\n\t.word 0x8FBF0078\n\t.word 0x8FB70074\n\t.word 0x8FB60070\n\t.word 0x8FB5006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5E4 */

#include "common.h"

extern u16 D_800EF2D0;
void func_801A60DC(void) {
    u16 *p;
    D_800EF2D0 |= 4;
    p = &D_800EF2D0;
    p[0x4E] |= 4;
    p[0x9C] |= 4;
}

#include "common.h"

extern u16 D_800EF2D0;
void func_801A6110(void) {
    u16 *p;
    D_800EF2D0 &= ~4;
    p = &D_800EF2D0;
    p[0x4E] &= ~4;
    p[0x9C] &= ~4;
}

__asm__(".globl func_801A6144\nfunc_801A6144:\n\t.word 0x24840004\n\t.word 0x24870004\n\t.word 0x94E20000\n\t.word 0x8C830000\n\t.word 0xA4A20006\n\t.word 0xA4A20000\n\t.word 0x94E20002\n\t.word 0x24E80004\n\t.word 0xA4A20008\n\t.word 0xA4A20002\n\t.word 0x94E20004\n\t.word 0x2463FFFF\n\t.word 0xA4A2000A\n\t.word 0xA4A20004\n\t.word 0x24E70008\n\t.L801A6180:\n\t.word 0x84A20000\n\t.word 0x84E60000\n\t.word 0x94E40000\n\t.word 0x00C2102A\n\t.word 0x10400003\n\t.word 0x25080008\n\t.word 0x0806986E\n\t.word 0xA4A40000\n\t.L801A61A0:\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x0046102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4A40006\n\t.L801A61B8:\n\t.word 0x84A20002\n\t.word 0x8506FFFE\n\t.word 0x9504FFFE\n\t.word 0x00C2102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806987C\n\t.word 0xA4A40002\n\t.L801A61D8:\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0x0046102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4A40008\n\t.L801A61F0:\n\t.word 0x84A20004\n\t.word 0x85060000\n\t.word 0x95040000\n\t.word 0x00C2102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806988A\n\t.word 0xA4A40004\n\t.L801A6210:\n\t.word 0x84A2000A\n\t.word 0x00000000\n\t.word 0x0046102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4A4000A\n\t.L801A6228:\n\t.word 0x2463FFFF\n\t.word 0x1460FFD4\n\t.word 0x24E70008\n\t.word 0x03E00008\n\t.word 0x24E7FFF8"); /* 0xF8 */

__asm__(".globl func_801A623C\nfunc_801A623C:\n\t.word 0x27BDFF58\n\t.word 0x00A01021\n\t.word 0xAFA400A8\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0xAFBF00A4\n\t.word 0xAFBE00A0\n\t.word 0xAFB7009C\n\t.word 0xAFB60098\n\t.word 0xAFB50094\n\t.word 0xAFB40090\n\t.word 0xAFB3008C\n\t.word 0xAFB20088\n\t.word 0xAFB10084\n\t.word 0xAFB00080\n\t.word 0x84430000\n\t.word 0x84460004\n\t.word 0x84530006\n\t.word 0x8455000A\n\t.word 0x0003A023\n\t.word 0x0C031B6D\n\t.word 0x0006B023\n\t.word 0x02938821\n\t.word 0x241E0080\n\t.word 0x023E001A\n\t.word 0x00003012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00DE001A\n\t.word 0x00002010\n\t.word 0x02D58021\n\t.word 0x24170100\n\t.word 0x02E01821\n\t.word 0x3C120100\n\t.word 0xA7A30072\n\t.word 0xA7A30076\n\t.word 0x0217001A\n\t.word 0x00003812\n\t.word 0x240202C0\n\t.word 0xA7A20070\n\t.word 0x03C01021\n\t.word 0x10800002\n\t.word 0xA7A20074\n\t.word 0x24C60001\n\t.L801A62EC:\n\t.word 0x00F7001A\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x02931023\n\t.word 0x24E70001\n\t.L801A6304:\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x0046001A\n\t.word 0x00001012\n\t.word 0x8FA800A8\n\t.word 0x00000000\n\t.word 0x85050000\n\t.word 0x00000000\n\t.word 0x00A6001A\n\t.word 0x00002812\n\t.word 0x02D51823\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x0067001A\n\t.word 0x00001812\n\t.word 0x00451023\n\t.word 0xAFA20034\n\t.word 0x85020004\n\t.word 0x00000000\n\t.word 0x0047001A\n\t.word 0x00001012\n\t.word 0x27B40020\n\t.word 0x3C058010\n\t.word 0x84A6A500\n\t.word 0x02802821\n\t.word 0x2404FC00\n\t.word 0xAFA6003C\n\t.word 0x00431023\n\t.word 0x0C0687B6\n\t.word 0xAFA20038\n\t.word 0x87A20074\n\t.word 0x00111B00\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x87A40076\n\t.word 0x00101300\n\t.word 0x0044001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0243001A\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0242001A\n\t.word 0x00001012\n\t.word 0x27A50060\n\t.word 0xAFA00064\n\t.word 0x02802021\n\t.word 0xAFA30060\n\t.word 0x0C010159\n\t.word 0xAFA20068\n\t.word 0x3C13801C\n\t.word 0x3C02800E\n\t.word 0x8E708C0C\n\t.word 0x90423F78\n\t.word 0x02002021\n\t.word 0x38420001\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x00A22821\n\t.word 0x26020040\n\t.word 0x0C0126DE\n\t.word 0xAE628C0C\n\t.word 0x3C158010\n\t.word 0x8EA4A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x27A40078\n\t.word 0x0C010219\n\t.word 0x27A5007C\n\t.word 0x97A20074\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x000217C2\n\t.word 0x00822021\n\t.word 0x97A20076\n\t.word 0x00042043\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x0C010231\n\t.word 0x00052843\n\t.word 0x0C0101A9\n\t.word 0x02802021\n\t.word 0x0C0101CD\n\t.word 0x02802021\n\t.word 0x3C02800F\n\t.word 0x2452F738\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400028\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x2404002C\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020018\n\t.word 0x240200D8\n\t.word 0x26510040\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xA602001A\n\t.word 0x8E420054\n\t.word 0x9646002E\n\t.word 0x02202021\n\t.word 0xAE02001C\n\t.word 0x3C02800F\n\t.word 0x8C45085C\n\t.word 0x3C02801C\n\t.word 0xAE000028\n\t.word 0x8C438C10\n\t.word 0x2402FFFF\n\t.word 0xAE020020\n\t.word 0xA6060024\n\t.word 0xAE050004\n\t.word 0x0C02F108\n\t.word 0xAE030010\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x02802821\n\t.word 0x26440030\n\t.word 0x02002821\n\t.word 0x24070010\n\t.word 0x8EA6A5E8\n\t.word 0x8E628C0C\n\t.word 0x24C60044\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x2404002C\n\t.word 0x0C02CDAE\n\t.word 0xAE628C0C\n\t.L801A6540:\n\t.word 0x8E658C0C\n\t.word 0x00000000\n\t.word 0x24A20018\n\t.word 0xAE628C0C\n\t.word 0x24020005\n\t.word 0xA0A20003\n\t.word 0x24020028\n\t.word 0xA0A00004\n\t.word 0xA0A00005\n\t.word 0xA0A00006\n\t.word 0xA0A20007\n\t.word 0x8EA4A5E8\n\t.word 0xA4A00008\n\t.word 0xA4A0000A\n\t.word 0xA4BE000C\n\t.word 0xA4A0000E\n\t.word 0xA4A00010\n\t.word 0xA4B70012\n\t.word 0xA4BE0014\n\t.word 0xA4B70016\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FA40078\n\t.word 0x8FA5007C\n\t.word 0x0C010231\n\t.word 0x00000000\n\t.word 0x8E708C0C\n\t.word 0x27A50070\n\t.word 0x02002021\n\t.word 0x2602000C\n\t.word 0x0C012685\n\t.word 0xAE628C0C\n\t.word 0x8EA4A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x27A50018\n\t.word 0x97A30070\n\t.word 0x8E708C0C\n\t.word 0x97A20072\n\t.word 0x02002021\n\t.word 0xA7A2001A\n\t.word 0x2602000C\n\t.word 0xA7A30018\n\t.word 0x0C0126A5\n\t.word 0xAE628C0C\n\t.word 0x8EA4A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FBF00A4\n\t.word 0x8FBE00A0\n\t.word 0x8FB7009C\n\t.word 0x8FB60098\n\t.word 0x8FB50094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x400 */

__asm__(".globl func_801A663C\nfunc_801A663C:\n\t.word 0x27BDFFF0\n\t.word 0x00806821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8DA30020\n\t.word 0x8DAE0004\n\t.word 0x24620004\n\t.word 0x0040C821\n\t.word 0x8C700000\n\t.word 0x2402002C\n\t.word 0xADB90020\n\t.word 0x1A0000B6\n\t.word 0xA1A2000B\n\t.word 0x24110001\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C18FF00\n\t.word 0x246A000E\n\t.word 0x24E9FFD0\n\t.L801A669C:\n\t.word 0x9544FFFA\n\t.word 0x9543FFFC\n\t.word 0x9542FFFE\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220033\n\t.word 0x8DA20008\n\t.word 0x00000000\n\t.word 0xAD220034\n\t.word 0x8D420002\n\t.word 0x00000000\n\t.word 0xAD22003C\n\t.word 0x8D420006\n\t.word 0x00000000\n\t.word 0xAD220044\n\t.word 0x8D42000A\n\t.word 0x00000000\n\t.word 0xAD22004C\n\t.word 0x00021402\n\t.word 0xAD220054\n\t.word 0x25A20030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400080\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220038\n\t.word 0x95230040\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A679C:\n\t.word 0x95220048\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A67B4:\n\t.word 0x9522003A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A67CC:\n\t.word 0x95220042\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A67E4:\n\t.word 0x9522004A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34840040\n\t.L801A67FC:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220050\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A6824:\n\t.word 0x95220052\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A6840:\n\t.word 0x2402000F\n\t.word 0x1062003F\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x1062003C\n\t.word 0x25A2002C\n\t.word 0xE8470000\n\t.word 0x8DA2002C\n\t.word 0x00000000\n\t.word 0x2442FF80\n\t.word 0x04410002\n\t.word 0xADA2002C\n\t.word 0xADA0002C\n\t.L801A6874:\n\t.word 0x00E02821\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x25290030\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420620\n\t.word 0x3C06E100\n\t.word 0x8DA4002C\n\t.word 0x34C60420\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AB2824\n\t.word 0xAD020004\n\t.word 0x02642007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x8C820000\n\t.word 0x00781824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x010B1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006B1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00581024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x25290008\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00781824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010B1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A6944:\n\t.word 0x25EF0001\n\t.word 0x254A0018\n\t.word 0x01F0102A\n\t.word 0x1440FF52\n\t.word 0x27390018\n\t.L801A6958:\n\t.word 0xADB90020\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x340 */

#include "common.h"

extern void func_801A663C(u8 *);
void func_801A697C(u8 *arg0) {
    u8 *p;
    p = *(u8 **)arg0;
    *(u32 *)(arg0 + 0x20) = (u32)(p + *(u32 *)p + 0xC);
    func_801A663C(arg0);
}

__asm__(".globl func_801A69B4\nfunc_801A69B4:\n\t.word 0x3C02801B\n\t.word 0x24451D84\n\t.word 0x3C02801B\n\t.word 0x244729B4\n\t.word 0x3C02801C\n\t.word 0x8C428C40\n\t.word 0x8CA3FFFC\n\t.word 0x24462E84\n\t.word 0x2463FFFF\n\t.word 0x24021000\n\t.word 0x00444023\n\t.word 0x2402FFFF\n\t.word 0x10620020\n\t.word 0x00000000\n\t.L801A69EC:\n\t.word 0x48884000\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x94AE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x48844000\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x94EE0004\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4BA8003E\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4CC0000\n\t.word 0xA4CD0002\n\t.word 0xA4CE0004\n\t.word 0x24C60008\n\t.word 0x24A50008\n\t.word 0x2463FFFF\n\t.word 0x1462FFE2\n\t.word 0x24E70008\n\t.L801A6A68:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

void func_801A6A70(s32 arg0, s32 arg1) {
    s32 lo;
    s32 dx;
    s32 dz;
    s32 sin;
    s32 cos;

    lo = (D_800E3D70.unk2 - D_800E3D78.unk2) * arg1;
    dx = ((D_800E3D70.unk0 - D_800E3D78.unk0) * arg1) >> 0xC;
    dz = ((D_800E3D70.unk4 - D_800E3D78.unk4) * arg1) >> 0xC;
    D_800E3D70.unk2 = (u16)D_800E3D78.unk2 + (lo >> 0xC);
    sin = rsin(arg0);
    cos = rcos(arg0);
    D_800E3D70.unk0 = (u16)D_800E3D78.unk0 + (((dx * cos) - (dz * sin)) >> 0xC);
    D_800E3D70.unk4 = (u16)D_800E3D78.unk4 + (((dx * sin) + (dz * cos)) >> 0xC);
}

__asm__(".globl func_801A6BA4\nfunc_801A6BA4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x240400B4\n\t.word 0xAFBF0018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x2624000C\n\t.word 0x24050800\n\t.word 0x2406FE00\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x8622001A\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x08069AFD\n\t.word 0x2442E370\n\t.L801A6BEC:\n\t.word 0x3C02801B\n\t.word 0x2442E1E4\n\t.L801A6BF4:\n\t.word 0x02002021\n\t.word 0x3C10801C\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230012\n\t.word 0x8C45A5E8\n\t.word 0x8E078C0C\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE028C0C\n\t.word 0x3C02801B\n\t.word 0x8C428004\n\t.word 0x00000000\n\t.word 0x14400014\n\t.word 0x00001021\n\t.word 0x3C03000D\n\t.word 0x96270012\n\t.word 0x96240014\n\t.word 0x96250016\n\t.word 0x96260018\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x9623000C\n\t.word 0x00021040\n\t.word 0xA6270012\n\t.word 0x00641821\n\t.word 0xA623000C\n\t.word 0x9623000E\n\t.word 0x96240010\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA623000E\n\t.word 0xA6240010\n\t.L801A6C90:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A6CA8\nfunc_801A6CA8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x240400B4\n\t.word 0xAFBF0018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x2624000C\n\t.word 0x24050400\n\t.word 0x2406FF00\n\t.word 0x0C0325B9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x2442E0B8\n\t.word 0x3C10801C\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230012\n\t.word 0x8C45A5E8\n\t.word 0x8E078C0C\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE028C0C\n\t.word 0x3C02801B\n\t.word 0x8C428004\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x96230012\n\t.word 0x3C04000A\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6230012\n\t.L801A6D4C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801A6D64\nfunc_801A6D64:\n\t.word 0x27BDFF78\n\t.word 0xAFB5007C\n\t.word 0x0080A821\n\t.word 0xAFBF0080\n\t.word 0xAFB40078\n\t.word 0xAFB30074\n\t.word 0xAFB20070\n\t.word 0xAFB1006C\n\t.word 0xAFB00068\n\t.word 0x86A4000C\n\t.word 0x00000000\n\t.word 0x28820008\n\t.word 0x10400003\n\t.word 0x3C03801C\n\t.word 0x08069B71\n\t.word 0x00041200\n\t.L801A6DA4:\n\t.word 0x28820114\n\t.word 0x14400005\n\t.word 0x2402011B\n\t.word 0x3C03801C\n\t.word 0x00441023\n\t.word 0x08069B71\n\t.word 0x00021200\n\t.L801A6DC0:\n\t.word 0x24020800\n\t.L801A6DC4:\n\t.word 0xAC628C24\n\t.word 0x86A2000C\n\t.word 0x96A3000C\n\t.word 0x2451FFDC\n\t.word 0x2E2200C8\n\t.word 0x10400014\n\t.word 0x2462FF6E\n\t.word 0x2C420045\n\t.word 0x14400011\n\t.word 0x3C02801B\n\t.word 0x8C428004\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x26A40020\n\t.word 0x0C068C49\n\t.word 0x26A40020\n\t.word 0x26A40020\n\t.L801A6E08:\n\t.word 0x3C108010\n\t.word 0x3C02801C\n\t.word 0x3C038010\n\t.word 0x8E06A5F0\n\t.word 0x8C458C40\n\t.word 0x8C67A4FC\n\t.word 0x0C068C61\n\t.word 0x24A52E84\n\t.word 0xAE02A5F0\n\t.L801A6E2C:\n\t.word 0x86B2000C\n\t.word 0x96A3000C\n\t.word 0x2651FFFF\n\t.word 0x2E220107\n\t.word 0x104000A8\n\t.word 0x2462FF6F\n\t.word 0x2C420056\n\t.word 0x144000A5\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x3C03800F\n\t.word 0x9063F738\n\t.word 0x00000000\n\t.word 0x2463FFD4\n\t.word 0x2C630003\n\t.word 0x10600006\n\t.word 0x0040A021\n\t.word 0x3C04801C\n\t.word 0x24848C38\n\t.word 0x3C05801C\n\t.word 0x0C06988F\n\t.word 0x24A58C2C\n\t.L801A6E88:\n\t.word 0x00002021\n\t.word 0x27B00048\n\t.word 0x0C0687D5\n\t.word 0x02002821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x3C02801C\n\t.word 0x8C428C1C\n\t.word 0x02003021\n\t.word 0xAFA00060\n\t.word 0xAFA0005C\n\t.word 0x2442FF38\n\t.word 0x0C00FF09\n\t.word 0xAFA20064\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x24431D7C\n\t.word 0x24022030\n\t.word 0xAE82001C\n\t.word 0x3C02801C\n\t.word 0x8C428C24\n\t.word 0x24041000\n\t.word 0xAE830000\n\t.word 0x00821023\n\t.word 0x000211C0\n\t.word 0x00021303\n\t.word 0xA282000A\n\t.word 0xA2820009\n\t.word 0xA2820008\n\t.word 0x2E22000F\n\t.word 0x1040000C\n\t.word 0x24060002\n\t.word 0x02802021\n\t.word 0x3C108010\n\t.word 0x3C028010\n\t.word 0x8E07A5F0\n\t.word 0x8C45A5E8\n\t.word 0x24620008\n\t.word 0xAC820004\n\t.word 0x0C069A5F\n\t.word 0x24A50044\n\t.word 0x08069C36\n\t.word 0xAE02A5F0\n\t.L801A6F44:\n\t.word 0x2E220023\n\t.word 0x1040003E\n\t.word 0x2642FFF0\n\t.word 0x00021300\n\t.word 0x3C03CCCC\n\t.word 0x3463CCCD\n\t.word 0x00430019\n\t.word 0x00004010\n\t.word 0x00089902\n\t.L801A6F68:\n\t.word 0x0C069A6D\n\t.word 0x02602021\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C118010\n\t.word 0x3C02801C\n\t.word 0x3C128010\n\t.word 0x8E27A5F0\n\t.word 0x8E45A5E8\n\t.word 0x8C428C40\n\t.word 0x24A50044\n\t.word 0x24422E84\n\t.word 0x0C069A5F\n\t.word 0xAE820004\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27B00048\n\t.word 0x02002821\n\t.word 0x3C03801C\n\t.word 0x8C638C1C\n\t.word 0x02003021\n\t.word 0xAE22A5F0\n\t.word 0xA7B30058\n\t.word 0xA7B30050\n\t.word 0xA7B30048\n\t.word 0xA7A00056\n\t.word 0xA7A00054\n\t.word 0xA7A00052\n\t.word 0xA7A0004E\n\t.word 0xA7A0004C\n\t.word 0xA7A0004A\n\t.word 0xAFA00060\n\t.word 0xAFA0005C\n\t.word 0x2463FF38\n\t.word 0x0C00FF09\n\t.word 0xAFA30064\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C02801B\n\t.word 0x8E27A5F0\n\t.word 0x8E45A5E8\n\t.word 0x24420B7C\n\t.word 0xAC820000\n\t.word 0x24420008\n\t.word 0xAC820004\n\t.word 0x24022000\n\t.word 0xAC82001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x08069C36\n\t.word 0xAE22A5F0\n\t.L801A7044:\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x286200F7\n\t.word 0x14400008\n\t.word 0x24060002\n\t.word 0x2462FF09\n\t.word 0x00021240\n\t.word 0x00829823\n\t.word 0x0661FFC0\n\t.word 0x00000000\n\t.word 0x08069BDA\n\t.word 0x00009821\n\t.L801A7074:\n\t.word 0x02802021\n\t.word 0x3C108010\n\t.word 0x3C02801B\n\t.word 0x3C118010\n\t.word 0x8E07A5F0\n\t.word 0x8E25A5E8\n\t.word 0x244229B4\n\t.word 0xAE820004\n\t.word 0x0C069A5F\n\t.word 0x24A50044\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x00403821\n\t.word 0x3C02801B\n\t.word 0x8E25A5E8\n\t.word 0x24420B7C\n\t.word 0xAC820000\n\t.word 0x24420008\n\t.word 0xAC820004\n\t.word 0x24022000\n\t.word 0xAE07A5F0\n\t.word 0xAC82001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0xAE02A5F0\n\t.L801A70D8:\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.L801A70E0:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FF92\n\t.word 0x2E220024\n\t.word 0x10400026\n\t.word 0x00000000\n\t.word 0x16200007\n\t.word 0x24040A00\n\t.word 0x3C04801B\n\t.word 0x2484367C\n\t.word 0x26A500CC\n\t.word 0x0C06897F\n\t.word 0x24060514\n\t.word 0x24040A00\n\t.L801A7118:\n\t.word 0x0C0687B6\n\t.word 0x27A50010\n\t.word 0x26A40020\n\t.word 0x00002821\n\t.word 0x240600B0\n\t.word 0x0C068DE6\n\t.word 0x27A70038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x87A20038\n\t.word 0x87A3003A\n\t.word 0x87A7003C\n\t.word 0x00A03021\n\t.word 0xAFA20024\n\t.word 0xAFA30028\n\t.word 0x0C00FF09\n\t.word 0xAFA7002C\n\t.word 0x26A400CC\n\t.word 0x3C05801A\n\t.word 0x24A52274\n\t.word 0x27A60010\n\t.word 0x3C02801C\n\t.word 0x8C428C40\n\t.word 0x2403FF00\n\t.word 0xAFA30030\n\t.word 0x24422E84\n\t.word 0x0C068A96\n\t.word 0xAFA20034\n\t.L801A718C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FF6F\n\t.word 0x2E220020\n\t.word 0x1040001A\n\t.word 0x00000000\n\t.word 0x16200007\n\t.word 0x00002021\n\t.word 0x3C04801B\n\t.word 0x24846D00\n\t.word 0x26A500CC\n\t.word 0x0C06897F\n\t.word 0x240603D8\n\t.word 0x00002021\n\t.L801A71C4:\n\t.word 0x0C0687B6\n\t.word 0x27A50010\n\t.word 0x26A400CC\n\t.word 0x3C05801A\n\t.word 0x24A52274\n\t.word 0x27A60010\n\t.word 0x24021000\n\t.word 0xAFA2002C\n\t.word 0x3C02801C\n\t.word 0x8C428C40\n\t.word 0x2403FE00\n\t.word 0xAFA00024\n\t.word 0xAFA00028\n\t.word 0xAFA30030\n\t.word 0x24422E84\n\t.word 0x0C068A96\n\t.word 0xAFA20034\n\t.L801A7208:\n\t.word 0x86A3000C\n\t.word 0x24020096\n\t.word 0x14620012\n\t.word 0x00000000\n\t.word 0x0C068D2C\n\t.word 0x00000000\n\t.word 0x144001AA\n\t.word 0x00001021\n\t.word 0x3C110002\n\t.word 0x36313ECC\n\t.word 0x240402CD\n\t.word 0x3C10801C\n\t.word 0x8E058C40\n\t.word 0x24060001\n\t.word 0x0C068CF3\n\t.word 0x00B12821\n\t.word 0x240402CE\n\t.word 0x8E058C40\n\t.word 0x00003021\n\t.word 0x0C068CF3\n\t.word 0x00B12821\n\t.L801A725C:\n\t.word 0x0C068D01\n\t.word 0x00000000\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.word 0x14620004\n\t.word 0x24020056\n\t.word 0x3C04801C\n\t.word 0x08069CAD\n\t.word 0x24848540\n\t.L801A7280:\n\t.word 0x14620004\n\t.word 0x24020091\n\t.word 0x3C04801C\n\t.word 0x08069CAD\n\t.word 0x2484869C\n\t.L801A7294:\n\t.word 0x14620004\n\t.word 0x240200D7\n\t.word 0x3C04801C\n\t.word 0x08069CAD\n\t.word 0x248487FC\n\t.L801A72A8:\n\t.word 0x14620005\n\t.word 0x3C04801C\n\t.word 0x248488F8\n\t.L801A72B4:\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A72C0:\n\t.word 0x86A2000C\n\t.word 0x96A3000C\n\t.word 0x2451FFAA\n\t.word 0x2E220018\n\t.word 0x14400005\n\t.word 0x24110004\n\t.word 0x2462FF25\n\t.word 0x2C42000C\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.L801A72E8:\n\t.word 0x3C13801C\n\t.word 0x3C12801A\n\t.word 0x26648BC8\n\t.L801A72F4:\n\t.word 0x0C02CAA1\n\t.word 0x26456CA8\n\t.word 0x00408021\n\t.word 0x12000011\n\t.word 0x00000000\n\t.word 0x0C06951B\n\t.word 0x00000000\n\t.word 0x8EA30084\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x26A40020\n\t.word 0x00003021\n\t.word 0x2607000C\n\t.word 0x00004012\n\t.word 0x0C02CE58\n\t.word 0x00082BC3\n\t.word 0xA6000012\n\t.L801A7348:\n\t.word 0x2631FFFF\n\t.word 0x1620FFE9\n\t.word 0x26648BC8\n\t.L801A7354:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FF6F\n\t.word 0x2E22000C\n\t.word 0x10400024\n\t.word 0x32220003\n\t.word 0x14400022\n\t.word 0x00111082\n\t.word 0x86A3000E\n\t.word 0x24420001\n\t.word 0x00628823\n\t.word 0x0620001D\n\t.word 0x3C04801C\n\t.word 0x24848BA8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55AF8\n\t.word 0x00408021\n\t.word 0x12000016\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060040\n\t.word 0x00111080\n\t.word 0x00551021\n\t.word 0x8C440014\n\t.word 0x2605005C\n\t.word 0x0C031B7B\n\t.word 0xAE040010\n\t.word 0x3C04801B\n\t.word 0x24842D4C\n\t.word 0x26050064\n\t.word 0x8602005C\n\t.word 0x8603005E\n\t.word 0x86070060\n\t.word 0x240600A8\n\t.word 0xA600005E\n\t.word 0xAE020028\n\t.word 0xAE03002C\n\t.word 0x0C06897F\n\t.word 0xAE070030\n\t.L801A73F8:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FF19\n\t.word 0x2E220004\n\t.word 0x1040002E\n\t.word 0x00000000\n\t.word 0x16200006\n\t.word 0x3C04801C\n\t.word 0x0C068D2C\n\t.word 0x00000000\n\t.word 0x1440012A\n\t.word 0x00001021\n\t.word 0x3C04801C\n\t.L801A742C:\n\t.word 0x24848BB8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56BA4\n\t.word 0x00408021\n\t.word 0x12000020\n\t.word 0x00000000\n\t.word 0x0C06951B\n\t.word 0x00000000\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C06951B\n\t.word 0xA602000C\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0xA6020010\n\t.word 0x00021400\n\t.word 0x9603000C\n\t.word 0x00021483\n\t.word 0xA600000E\n\t.word 0xA6000012\n\t.word 0xA6020018\n\t.word 0x00031C00\n\t.word 0x00031C83\n\t.word 0x0C06951B\n\t.word 0xA6030014\n\t.word 0x3042001F\n\t.word 0x00021023\n\t.word 0x2442FFC0\n\t.word 0x0C06951B\n\t.word 0xA6020016\n\t.word 0x3C04801C\n\t.word 0x96030010\n\t.word 0x94848C1C\n\t.word 0x30420001\n\t.word 0xA602001A\n\t.word 0x00641821\n\t.word 0xA6030010\n\t.L801A74C4:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFDC\n\t.word 0x2E2200C8\n\t.word 0x1040000B\n\t.word 0x2402004A\n\t.word 0x16220004\n\t.word 0x24020064\n\t.word 0x26A40020\n\t.word 0x08069D3F\n\t.word 0x24050001\n\t.L801A74F0:\n\t.word 0x16220004\n\t.word 0x26A40020\n\t.word 0x24050002\n\t.L801A74FC:\n\t.word 0x0C068C3D\n\t.word 0x00000000\n\t.L801A7504:\n\t.word 0x86A3000C\n\t.word 0x24020107\n\t.word 0x14620006\n\t.word 0x3C02801C\n\t.word 0x8C448C40\n\t.word 0x3C05801C\n\t.word 0x24A58C28\n\t.word 0x0C02CBFE\n\t.word 0x24843ECC\n\t.L801A7528:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFFF\n\t.word 0x2E220024\n\t.word 0x1040003E\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00111300\n\t.word 0x00430019\n\t.word 0x00004010\n\t.word 0x16200016\n\t.word 0x000880C2\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.word 0x3C038010\n\t.word 0xA44002A0\n\t.word 0x24020120\n\t.word 0x3C05800E\n\t.word 0xA4A03D78\n\t.word 0x24A53D78\n\t.word 0x3C04800E\n\t.word 0xA462A500\n\t.word 0x3C02801C\n\t.word 0xA4A00002\n\t.word 0xA4803D70\n\t.word 0x24843D70\n\t.word 0x94428C1C\n\t.word 0x2403F060\n\t.word 0xA4830002\n\t.word 0xA4A20004\n\t.word 0x24420BB8\n\t.word 0xA4820004\n\t.L801A75AC:\n\t.word 0x24020001\n\t.word 0x16220015\n\t.word 0x24040003\n\t.word 0x3C02801C\n\t.word 0x94458C20\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x244301D4\n\t.L801A75CC:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA4620020\n\t.L801A75F0:\n\t.word 0x24840001\n\t.word 0x28820007\n\t.word 0x1440FFF4\n\t.word 0x2463009C\n\t.word 0x0C069837\n\t.word 0x00000000\n\t.L801A7608:\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x00022183\n\t.word 0x0C069A9C\n\t.word 0x24050FAA\n\t.word 0x3C03800E\n\t.word 0x24633D70\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420032\n\t.word 0xA4620002\n\t.L801A7634:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFAA\n\t.word 0x2E220018\n\t.word 0x10400011\n\t.word 0x2E220006\n\t.word 0x10400006\n\t.word 0x26A40020\n\t.word 0x00002821\n\t.word 0x240600B0\n\t.word 0x3C07800E\n\t.word 0x0C068DE6\n\t.word 0x24E73D78\n\t.L801A7668:\n\t.word 0x2404FFE0\n\t.word 0x0C069A9C\n\t.word 0x24050FA0\n\t.word 0x3C03800E\n\t.word 0x24633D70\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE2\n\t.word 0xA4620002\n\t.L801A768C:\n\t.word 0x86A4000C\n\t.word 0x00000000\n\t.word 0x2491FF92\n\t.word 0x2E220024\n\t.word 0x10400018\n\t.word 0x2E22000C\n\t.word 0x14400016\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x2482FF87\n\t.word 0x00021300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x000818C3\n\t.word 0x00621823\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0x00402821\n\t.word 0x3C02800E\n\t.word 0x24513D70\n\t.word 0x86300002\n\t.word 0x04A10002\n\t.word 0x00052143\n\t.word 0x24A50007\n\t.L801A76F0:\n\t.word 0x000528C3\n\t.word 0x0C069A9C\n\t.word 0x24A51000\n\t.word 0xA6300002\n\t.L801A7700:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FF6F\n\t.word 0x2E220020\n\t.word 0x10400017\n\t.word 0x00000000\n\t.word 0x16200015\n\t.word 0x00000000\n\t.word 0x0C069844\n\t.word 0x00000000\n\t.word 0x3C05800E\n\t.word 0x2402017E\n\t.word 0xA4A23D78\n\t.word 0x24A53D78\n\t.word 0x2402FF64\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x2402F557\n\t.word 0xA4823D70\n\t.word 0x3C02801C\n\t.word 0x24843D70\n\t.word 0x94438C14\n\t.word 0x2402F67B\n\t.word 0xA4820002\n\t.word 0x2462FDD9\n\t.word 0x2463F494\n\t.word 0xA4A20004\n\t.word 0xA4830004\n\t.L801A7770:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FF29\n\t.word 0x2E220010\n\t.word 0x10400018\n\t.word 0x26A40020\n\t.word 0x00002821\n\t.word 0x240600B0\n\t.word 0x3C02800E\n\t.word 0x24503D78\n\t.word 0x0C068DE6\n\t.word 0x02003821\n\t.word 0x1620000E\n\t.word 0x00002021\n\t.word 0x0C069837\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02801C\n\t.word 0xAEA00078\n\t.word 0xA4603D70\n\t.word 0x24633D70\n\t.word 0x94428C1C\n\t.word 0x96040002\n\t.word 0x244207D0\n\t.word 0xA4640002\n\t.word 0xA4620004\n\t.word 0x00002021\n\t.L801A77DC:\n\t.word 0x0C069A9C\n\t.word 0x24050FA0\n\t.L801A77E4:\n\t.word 0x86A3000C\n\t.word 0x240200E7\n\t.word 0x1462000F\n\t.word 0x3C05800E\n\t.word 0xA4A03D78\n\t.word 0x24A53D78\n\t.word 0x2402FED4\n\t.word 0x3C04800E\n\t.word 0xA4A20002\n\t.word 0x3C02801C\n\t.word 0xA4803D70\n\t.word 0x24843D70\n\t.word 0x94428C1C\n\t.word 0x2403FDA8\n\t.word 0xA4830002\n\t.word 0xA4A20004\n\t.word 0x244207D0\n\t.word 0xA4820004\n\t.L801A782C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FF09\n\t.word 0x2E22011B\n\t.word 0x10400010\n\t.word 0x001122C0\n\t.word 0x0C00FB59\n\t.word 0x00042102\n\t.word 0x000221C3\n\t.word 0x0C069A9C\n\t.word 0x24051036\n\t.word 0x3C04800E\n\t.word 0x24843D78\n\t.word 0x3C05800E\n\t.word 0x24A53D70\n\t.word 0x94820002\n\t.word 0x94A30002\n\t.word 0x2442FFCE\n\t.word 0x2463FFE2\n\t.word 0xA4820002\n\t.word 0xA4A30002\n\t.L801A7880:\n\t.word 0x86A3000C\n\t.word 0x24020117\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x8EA40010\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L801A789C:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842011B\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x3C02801C\n\t.word 0xAC408C24\n\t.word 0x24020002\n\t.L801A78CC:\n\t.word 0x8FBF0080\n\t.word 0x8FB5007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB90 */

__asm__(".globl func_801A78F4\nfunc_801A78F4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x3C050001\n\t.word 0x34A53ECC\n\t.word 0x3C02801C\n\t.word 0x8C438C40\n\t.word 0x3C04801C\n\t.word 0xAE800010\n\t.word 0x24623ECC\n\t.word 0xAC828C0C\n\t.word 0x3C02801C\n\t.word 0x00651821\n\t.word 0x08069E63\n\t.word 0xAC438C10\n\t.L801A7954:\n\t.word 0x3C040001\n\t.word 0x34843ECC\n\t.word 0x3C050002\n\t.word 0x34A53ECC\n\t.word 0x24020001\n\t.word 0xAE820010\n\t.word 0x3C02801C\n\t.word 0x8C428C40\n\t.word 0x3C03801C\n\t.word 0x00442021\n\t.word 0xAC648C0C\n\t.word 0x3C03801C\n\t.word 0x00451021\n\t.word 0xAC628C10\n\t.L801A798C:\n\t.word 0x8683000C\n\t.word 0x3C02801C\n\t.word 0xAC408C24\n\t.word 0x24020002\n\t.word 0x146200B6\n\t.word 0x3C02801B\n\t.word 0x8C428004\n\t.word 0x00000000\n\t.word 0x144000B2\n\t.word 0x00000000\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x144000B2\n\t.word 0x3C04801C\n\t.word 0x3C04801C\n\t.word 0x24848B78\n\t.word 0x2406001C\n\t.word 0x24020001\n\t.word 0x3C10801C\n\t.word 0xA282000F\n\t.word 0x8E058C40\n\t.word 0x24070100\n\t.word 0x0C02CA80\n\t.word 0x24A50004\n\t.word 0x3C04801C\n\t.word 0x24848B88\n\t.word 0x2406001C\n\t.word 0x8E058C40\n\t.word 0x24070018\n\t.word 0x0C02CA80\n\t.word 0x24A51C04\n\t.word 0x3C04801C\n\t.word 0x24848B98\n\t.word 0x2406001C\n\t.word 0x8E058C40\n\t.word 0x24070009\n\t.word 0x0C02CA80\n\t.word 0x24A51EA4\n\t.word 0x3C04801C\n\t.word 0x24848BA8\n\t.word 0x2406010C\n\t.word 0x8E058C40\n\t.word 0x24070003\n\t.word 0x0C02CA80\n\t.word 0x24A51FA0\n\t.word 0x3C04801C\n\t.word 0x24848BB8\n\t.word 0x2406001C\n\t.word 0x8E058C40\n\t.word 0x24070008\n\t.word 0x0C02CA80\n\t.word 0x24A522C4\n\t.word 0x3C04801C\n\t.word 0x24848BC8\n\t.word 0x24060014\n\t.word 0x8E058C40\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A523A4\n\t.word 0x3C12801C\n\t.word 0x26528BD8\n\t.word 0x02402021\n\t.word 0x240605E0\n\t.word 0x8E058C40\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A528A4\n\t.word 0x3C04801B\n\t.word 0x24841D7C\n\t.word 0x3C03801C\n\t.word 0x24708C2C\n\t.word 0x02002821\n\t.word 0x3C02801C\n\t.word 0x24518C38\n\t.word 0xA6200002\n\t.word 0xA4408C38\n\t.word 0x24027FFF\n\t.word 0x3C13801C\n\t.word 0xA6020004\n\t.word 0xA6020002\n\t.word 0xA4628C2C\n\t.word 0x96638C1C\n\t.word 0x24028001\n\t.word 0xA602000A\n\t.word 0xA6020008\n\t.word 0xA6020006\n\t.word 0x2463FF38\n\t.word 0x0C069851\n\t.word 0xA6230004\n\t.word 0x02202021\n\t.word 0x0C06988F\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56D64\n\t.word 0x00408821\n\t.word 0x2624000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060175\n\t.word 0x3C04801C\n\t.word 0x24848A28\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x262500BC\n\t.word 0x3C06801B\n\t.word 0x24C68008\n\t.word 0x0C068C1E\n\t.word 0xAE220010\n\t.word 0x02002021\n\t.word 0x0C068C3D\n\t.word 0x00002821\n\t.word 0x24040800\n\t.word 0x0C0687D5\n\t.word 0x26250060\n\t.word 0x3C02801C\n\t.word 0x8E638C1C\n\t.word 0x8C458B70\n\t.word 0x2402FFEC\n\t.word 0xAE200074\n\t.word 0xA620003C\n\t.word 0xAE220078\n\t.word 0xA622003E\n\t.word 0xAE23007C\n\t.word 0xA6230040\n\t.word 0x8CA20004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00002021\n\t.word 0x10400019\n\t.word 0xA622000E\n\t.word 0x00A03821\n\t.word 0x3C02800F\n\t.word 0x2448F2D0\n\t.word 0x00803021\n\t.word 0x02202821\n\t.L801A7BBC:\n\t.word 0x8CE20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x24840001\n\t.word 0x00C21021\n\t.word 0x90430000\n\t.word 0x24C60018\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0xACA20014\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFEE\n\t.word 0x24A50004\n\t.L801A7C08:\n\t.word 0x3C04801B\n\t.word 0x2484E4FC\n\t.word 0x3C03801C\n\t.word 0x24708C2C\n\t.word 0x02002821\n\t.word 0x24027FFF\n\t.word 0xA6020004\n\t.word 0xA6020002\n\t.word 0xA4628C2C\n\t.word 0x24028001\n\t.word 0xA602000A\n\t.word 0xA6020008\n\t.word 0x0C069851\n\t.word 0xA6020006\n\t.word 0x3C02801C\n\t.word 0x8C458C40\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA4A20000\n\t.word 0x9603000A\n\t.word 0x96020004\n\t.word 0x24A43E84\n\t.word 0x00621823\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621821\n\t.word 0x0C068CAF\n\t.word 0xA4A30002\n\t.L801A7C78:\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x10400015\n\t.word 0x3C04801C\n\t.L801A7C88:\n\t.word 0x0C02CADA\n\t.word 0x24848BD8\n\t.word 0x3C04801C\n\t.word 0x24848BC8\n\t.word 0x0C02CADA\n\t.word 0x0040A821\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x24848BB8\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x24848BA8\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x24848B88\n\t.word 0x3C04801C\n\t.word 0x0C02CADA\n\t.word 0x24848B98\n\t.word 0x0C0695D5\n\t.word 0x00000000\n\t.L801A7CD8:\n\t.word 0x3C02801C\n\t.word 0x8C448C24\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x8C428004\n\t.word 0x00000000\n\t.word 0x14400026\n\t.word 0x00001021\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x1040001E\n\t.word 0x00000000\n\t.word 0x16A0001C\n\t.word 0x3C02801C\n\t.word 0x90428C28\n\t.word 0x00000000\n\t.word 0x10400018\n\t.word 0x00000000\n\t.word 0x0C069844\n\t.word 0x00000000\n\t.word 0x24040003\n\t.word 0x3C02801C\n\t.word 0x94458C20\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x244301D4\n\t.L801A7D44:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA4620020\n\t.L801A7D68:\n\t.word 0x24840001\n\t.word 0x28820007\n\t.word 0x1440FFF4\n\t.word 0x2463009C\n\t.word 0x08069F64\n\t.word 0x24020002\n\t.L801A7D80:\n\t.word 0x9683000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA683000C\n\t.L801A7D90:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C4 */

__asm__(".globl func_801A7DB8\nfunc_801A7DB8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x0C011F3D\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x2610CC48\n\t.word 0x02002021\n\t.word 0x3C03801C\n\t.word 0x0C02EC21\n\t.word 0xAC628B6C\n\t.word 0x3C04801E\n\t.word 0x0C02EC21\n\t.word 0x24846C68\n\t.word 0x3C11801C\n\t.word 0x26318BE8\n\t.word 0x02202021\n\t.word 0x3C05801C\n\t.word 0x24A58BF8\n\t.word 0x24060014\n\t.word 0x3C02801C\n\t.word 0xAC508C40\n\t.word 0x3C10801C\n\t.word 0xAE128B70\n\t.word 0x92430000\n\t.word 0x3C07801C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2472F2D0\n\t.word 0x00521021\n\t.word 0xACE28B74\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A578F4\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060002\n\t.word 0x8E038B70\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00002021\n\t.word 0x90460010\n\t.word 0x3C02801C\n\t.word 0x10C00016\n\t.word 0xAC408C14\n\t.word 0x00403821\n\t.word 0x8C620004\n\t.word 0x02404021\n\t.word 0x8C450008\n\t.L801A7EA4:\n\t.word 0x00000000\n\t.word 0x90A30000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x84430020\n\t.word 0x8CE28C14\n\t.word 0x24840001\n\t.word 0x00431021\n\t.word 0xACE28C14\n\t.word 0x0086102A\n\t.word 0x1440FFF0\n\t.word 0x24A50018\n\t.L801A7EE8:\n\t.word 0x3C04801C\n\t.word 0x8C838C14\n\t.word 0x00000000\n\t.word 0x0066001A\n\t.word 0x00001812\n\t.word 0x24060003\n\t.word 0x3C02801C\n\t.word 0x00403821\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x244501D4\n\t.word 0x24028001\n\t.word 0xACE28C20\n\t.word 0x3C02801C\n\t.word 0xAC838C14\n\t.word 0x2463F830\n\t.word 0xAC438C1C\n\t.L801A7F2C:\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x94A20026\n\t.word 0x84A40020\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x8CE28C20\n\t.word 0x00832021\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xACE48C20\n\t.L801A7F74:\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFEB\n\t.word 0x24A5009C\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8C448C1C\n\t.word 0x8CA38C20\n\t.word 0x2482FA24\n\t.word 0x0043102A\n\t.word 0x10400004\n\t.word 0x246205DC\n\t.word 0x00821023\n\t.word 0x08069FED\n\t.word 0xACA28C20\n\t.L801A7FB0:\n\t.word 0xACA08C20\n\t.L801A7FB4:\n\t.word 0x3C028008\n\t.word 0x94432C08\n\t.word 0x2402003F\n\t.word 0x14620008\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0xAC408C20\n\t.word 0x3C02801C\n\t.word 0x8C438C14\n\t.word 0x3C02801C\n\t.word 0xAC438C1C\n\t.word 0x3C02801C\n\t.L801A7FE4:\n\t.word 0x24428BE8\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */
