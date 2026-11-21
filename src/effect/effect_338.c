/**
 * @file effect_338.c
 * @brief Friendship (MoombaMoomba)
 */
#include "common.h"
#include "effect/lib/count6_comp8.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A5294();                                  /* extern */

void func_801A0000(void) {
    func_801A5294();
}

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

extern void func_801A25FC(void *, void *, s32);
extern void func_801A4344(void);
extern u8 D_801B019C[];
extern u16 D_801B01EE;
extern u16 D_801B01F4[];
extern void *func_800B3698(s32);
extern MATRIX D_800F02C8;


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
    prim = poly;
    prim = (EffectGouraudQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (EffectEmitTri *)next;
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
    for (i = 5; i != 0; i--) {
        *p++ = 0;
    }
    s->cursor = (s32 *)quad;
    return (EffectTri *)prim;
    sin = rsin(-angle);
    cos = rcos(-angle);
    m->m[2][0] = sin;
    m->m[0][0] = cos;
    m->m[1][1] = 4096;
    m->m[0][2] = -sin;
    m->m[2][2] = cos;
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
                         &verts[tri->idx2]);
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            setlen(prim, 9);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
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
                if (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED)) {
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
                        if (s->flags & EFFECT_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&tri->colour1, &tri->colour2,
                                       &prim->rgb0);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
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
    return prim;
    return (EffectTri *)prim;
    func_801A1FD4(angles->vz, (RotMatDecomp *)&a);
    func_801A1ED8(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A1F54(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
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
    m->m[1][0] = -sin;
    m->m[0][0] = cos;
    m->m[1][1] = cos;
    m->m[0][1] = sin;
    m->m[2][2] = 4096;
    func_801A1FD4(angles->vz, (RotMatDecomp *)&a);
    func_801A1ED8(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A1F54(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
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

__asm__(".globl func_801A2274\nfunc_801A2274:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000CF\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000C6\n\t.word 0x00000000\n\t.L801A22CC:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080688D5\n\t.word 0x00000000\n\t.L801A2318:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080688D8\n\t.word 0x00A20018\n\t.L801A233C:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A234C:\n\t.word 0x080688DC\n\t.word 0x2484000C\n\t.L801A2354:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2360:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2370:\n\t.word 0x080688E7\n\t.word 0xAE240004\n\t.L801A2378:\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C06885C\n\t.word 0x00000000\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A239C:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C068838\n\t.word 0x27A50018\n\t.word 0x080688F2\n\t.word 0x00000000\n\t.L801A23C0:\n\t.word 0x0C068814\n\t.word 0x27A50018\n\t.L801A23C8:\n\t.word 0x96030008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9604000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9605000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x08068923\n\t.word 0xAFA20034\n\t.L801A2424:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A248C:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E020018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A24E8:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x0806895A\n\t.word 0x00000000\n\t.L801A2540:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2568:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A25AC:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8E0701E0\n\t.word 0x8C45A5E8\n\t.word 0x8E420020\n\t.word 0x24A50044\n\t.word 0x0C068722\n\t.word 0xAC820018\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0201E0\n\t.L801A25E0:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x388 */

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

DEFINE_COUNT6_COMP8_A(func_801A2FF8)




void func_801A3074(s32 arg0, s16 arg1) {
    func_800BCF6C(arg0 + 0x60, arg0 + 0x6C, arg1);
}

void func_801A30A4(s32 arg0) {
    s32 s1 = arg0 + 0x60;
    s32 s2 = arg0 + 0x6C;

    if (func_800BCA3C(s1, s2) == 1) {
        func_800BCF6C(s1, s2, *(u8 *)(arg0 + 0x6C));
    }
}

__asm__(".globl func_801A3104\nfunc_801A3104:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFB40028\n\t.word 0x00E0A021\n\t.word 0x2404004C\n\t.word 0xAFBF0030\n\t.word 0xAFB20020\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26250040\n\t.word 0x00408021\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0x26320060\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6020038\n\t.word 0x240200D8\n\t.word 0xAE130024\n\t.word 0xA6000034\n\t.word 0xA6000036\n\t.word 0xA602003A\n\t.word 0x8E220028\n\t.word 0x26050020\n\t.word 0xAE000048\n\t.word 0xA6000044\n\t.word 0xAE02003C\n\t.word 0x3C028010\n\t.word 0x8E23007C\n\t.word 0x8C46A5E8\n\t.word 0x24070004\n\t.word 0xAE140030\n\t.word 0xAE030040\n\t.word 0xAFB50010\n\t.word 0x8E440004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x0040A821\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x0C02CDAE\n\t.word 0x2404004C\n\t.word 0x02A01021\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

extern u8 * D_801B0240;
void func_801A31FC(u8 *arg0) {
    u8 *p;
    D_801B0240 = arg0;
    arg0[0] = 0;
    D_801B0240[1] = 0;
    p = D_801B0240;
    p[4] = 0;
    p[3] = 0;
    D_801B0240[2] = 1;
}

extern void func_800BB084__3234(s32) __asm__("func_800BB084");
extern void func_800C49A8__3234(s32, u8 *) __asm__("func_800C49A8");

void func_801A3234(void) {
    u8 *p = D_801B0240;
    u8 *e = p + (p[4] * 8 + 8);
    s16 op = *(s16 *)e;

    if (op < 3) {
        func_800BB084__3234(*(s32 *)(e + 4));
        D_801B0240[1] = *e;
    } else if (op < 5) {
        D_801B0240[2] = 0;
        func_800C49A8__3234(*(s32 *)(e + 4), D_801B0240 + 2);
        D_801B0240[1] = *e - 3;
    } else {
        D_801B0240[1] = 0;
    }
    D_801B0240[4]++;
    D_801B0240[0] = 0;
}


    if (op < 3) {
        func_800BB084__3234(*(s32 *)(e + 4));
        D_801B0240[1] = *e;
    } else if (op < 5) {
        D_801B0240[2] = 0;
        func_800C49A8__3234(*(s32 *)(e + 4), D_801B0240 + 2);
        D_801B0240[1] = *e - 3;
    } else {
        D_801B0240[1] = 0;
    }
    D_801B0240[4]++;
    D_801B0240[0] = 0;
}

    if (op < 3) {
        func_800BB084__3234(*(s32 *)(e + 4));
        D_801B0240[1] = *e;
    } else if (op < 5) {
        D_801B0240[2] = 0;
        func_800C49A8__3234(*(s32 *)(e + 4), D_801B0240 + 2);
        D_801B0240[1] = *e - 3;
    } else {
        D_801B0240[1] = 0;
    }
    D_801B0240[4]++;
    D_801B0240[0] = 0;
}
    if (op < 3) {
        func_800BB084__3234(*(s32 *)(e + 4));
        D_801B0240[1] = *e;
    } else if (op < 5) {
        D_801B0240[2] = 0;
        func_800C49A8__3234(*(s32 *)(e + 4), D_801B0240 + 2);
        D_801B0240[1] = *e - 3;
    } else {
        D_801B0240[1] = 0;
    }
    D_801B0240[4]++;
    D_801B0240[0] = 0;
}
    if (op < 3) {
        func_800BB084__3234(*(s32 *)(e + 4));
        D_801B0240[1] = *e;
    } else if (op < 5) {
        D_801B0240[2] = 0;
        func_800C49A8__3234(*(s32 *)(e + 4), D_801B0240 + 2);
        D_801B0240[1] = *e - 3;
    } else {
        D_801B0240[1] = 0;
    }
    D_801B0240[4]++;
    D_801B0240[0] = 0;
}
    if (op < 3) {
        func_800BB084__3234(*(s32 *)(e + 4));
        D_801B0240[1] = *e;
    } else if (op < 5) {
        D_801B0240[2] = 0;
        func_800C49A8__3234(*(s32 *)(e + 4), D_801B0240 + 2);
        D_801B0240[1] = *e - 3;
    } else {
        D_801B0240[1] = 0;
    }
    D_801B0240[4]++;
    D_801B0240[0] = 0;
}
    if (op < 3) {
        func_800BB084__3234(*(s32 *)(e + 4));
        D_801B0240[1] = *e;
    } else if (op < 5) {
        D_801B0240[2] = 0;
        func_800C49A8__3234(*(s32 *)(e + 4), D_801B0240 + 2);
        D_801B0240[1] = *e - 3;
    } else {
        D_801B0240[1] = 0;
    }
    D_801B0240[4]++;
    D_801B0240[0] = 0;
}
    if (op < 3) {
        func_800BB084__3234(*(s32 *)(e + 4));
        D_801B0240[1] = *e;
    } else if (op < 5) {
        D_801B0240[2] = 0;
        func_800C49A8__3234(*(s32 *)(e + 4), D_801B0240 + 2);
        D_801B0240[1] = *e - 3;
    } else {
        D_801B0240[1] = 0;
    }
    D_801B0240[4]++;
    D_801B0240[0] = 0;
}
    if (op < 3) {
        func_800BB084__3234(*(s32 *)(e + 4));
        D_801B0240[1] = *e;
    } else if (op < 5) {
        D_801B0240[2] = 0;
        func_800C49A8__3234(*(s32 *)(e + 4), D_801B0240 + 2);
        D_801B0240[1] = *e - 3;
    } else {
        D_801B0240[1] = 0;
    }
    D_801B0240[4]++;
    D_801B0240[0] = 0;
}
    if (op < 3) {
        func_800BB084__3234(*(s32 *)(e + 4));
        D_801B0240[1] = *e;
    } else if (op < 5) {
        D_801B0240[2] = 0;
        func_800C49A8__3234(*(s32 *)(e + 4), D_801B0240 + 2);
        D_801B0240[1] = *e - 3;
    } else {
        D_801B0240[1] = 0;
    }
    D_801B0240[4]++;
    D_801B0240[0] = 0;
}
extern u8 * D_801B0240;
void func_801A3304(s16 arg0, s32 arg1, s16 arg2) {
    u8 *p = D_801B0240;
    u32 idx = *(u8 *)(p + 3);
    u32 off = idx * 8 + 8;
    u8 *q = p + off;
    *(u8 *)(p + 3) = idx + 1;
    *(u16 *)(q + 0) = arg2;
    *(u16 *)(q + 2) = arg0;
    *(u32 *)(q + 4) = arg1;
}
typedef struct { u8 unk0; u8 unk1; u8 pad[1]; u8 unk3; u8 unk4; u8 pad2[3]; } T38;
typedef struct { u8 pad[2]; s16 unk2; s32 unk4; } TElem;
extern void func_8009B5C4(s16, s32, s32, void *);
extern void func_801A3234(void);
void func_801A333C(void) {
    u8 i0;
    u8 i1;
    TElem *e;

    if (D_801B0240[0] == 0) {
        if (D_801B0240[4] < D_801B0240[3]) {
            i1 = D_801B0240[1];
            e = (TElem *)((D_801B0240 + 8) + D_801B0240[4] * 8);
            if (i1 != 0) {
                D_801B0240[1] = i1 - 1;
                return;
            }
            func_8009B5C4(e->unk2, e->unk4, 0, &func_801A3234);
            D_801B0240[0] = 1U;
            return;
        }
        i0 = D_801B0240[1];
        if (i0 != 0) {
            D_801B0240[1] = i0 - 1;
        }
    }
}



__asm__(".globl func_801A33E8\nfunc_801A33E8:\n\t.word 0x3C05801B\n\t.word 0x8CA40240\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x90830003\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x1462000D\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x90820002\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00001021\n\t.L801A343C:\n\t.word 0x0C068CCF\n\t.word 0x00000000\n\t.word 0x08068D18\n\t.word 0x24020001\n\t.L801A344C:\n\t.word 0xA0800004\n\t.word 0xA0800003\n\t.word 0x8CA40240\n\t.word 0x24030001\n\t.word 0xA0830002\n\t.L801A3460:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A3470\nfunc_801A3470:\n\t.word 0x3C02801B\n\t.word 0x8C430240\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A34B8:\n\t.word 0x3C02801B\n\t.L801A34BC:\n\t.word 0x8C420240\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A34D8:\n\t.word 0x24100001\n\t.L801A34DC:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C068CCF\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A34F0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A3504\nfunc_801A3504:\n\t.word 0x3C02801B\n\t.word 0x8C430240\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A354C:\n\t.word 0x3C02801B\n\t.L801A3550:\n\t.word 0x8C420240\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A356C:\n\t.word 0x24100001\n\t.L801A3570:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C068CCF\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A3584:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A3598\nfunc_801A3598:\n\t.word 0x27BDFFB8\n\t.word 0xAFB20038\n\t.word 0x00809021\n\t.word 0xAFB10034\n\t.word 0x3C11801B\n\t.word 0x8E24023C\n\t.word 0xAFBF0040\n\t.word 0xAFB3003C\n\t.word 0xAFB00030\n\t.word 0x8C821C48\n\t.word 0x00A09821\n\t.word 0x8C500000\n\t.word 0x24841C44\n\t.word 0x0C02F108\n\t.word 0x26100010\n\t.word 0x27A60010\n\t.word 0x8E24023C\n\t.word 0x86430006\n\t.word 0x24841C24\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02028021\n\t.word 0x0C00FF09\n\t.word 0x26050010\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0002\n\t.word 0xA66E0004\n\t.word 0x8FBF0040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

typedef struct {
    /* 0x00 */ MATRIX mtx;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
} Blob3Work; /* 0x40 */

void func_801A368C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Blob3Work *v;

    v = func_800B3698(0x78);
    func_801A1ED8((s16)arg3, (RotMatDecomp *)v);
    v->mtx.t[0] = arg0;
    v->mtx.t[1] = arg1;
    v->mtx.t[2] = arg2;
    CompMatrix(&D_800F02C8, &v->mtx, &v->mtx);
    SetRotMatrix(&v->mtx);
    SetTransMatrix(&v->mtx);
    __asm__ __volatile__(
        "addiu $4,%0,0x20\n\t"
        "addiu $6,$0,2\n\t"
        "addiu $2,$0,0xF0\n\t"
        "sw $2,0x3C(%0)\n\t"
        "addiu $2,$0,-0x80\n\t"
        "lui $17,%%hi(D_801B01E0)\n\t"
        "sw $2,0x38(%0)\n\t"
        "lui $2,%%hi(D_800FA5E8)\n\t"
        "sw $0,0x28(%0)\n\t"
        "lw $5,%%lo(D_800FA5E8)($2)\n\t"
        "lw $7,%%lo(D_801B01E0)($17)\n\t"
        "addiu $5,$5,0x44\n\t"
        "sw %2,0x20(%0)\n\t"
        ".set\tnoreorder\n\t"
        "jal func_801A1C88\n\t"
        "sw %1,0x2C(%0)\n\t"
        ".set\treorder\n\t"
        "addiu $4,$0,0x78\n\t"
        ".set\tnoreorder\n\t"
        "jal func_800B36B8\n\t"
        "sw $2,%%lo(D_801B01E0)($17)\n\t"
        ".set\treorder"
        : : "r"(v), "r"(arg4), "r"(arg5)
        : "memory", "$2", "$4", "$5", "$6", "$7", "$17", "$31");
}

extern u8 *D_801B023C;
extern s32 D_801B0188;
void func_801A3780(void) {
    u8 *p = D_801B023C;
    s32 i;
    for (i = 0x40; i != 0; i--, p += 0x18) {
        *(u16 *)(p + 0xA) = 0;
    }
    D_801B0188 = (s32)D_801B023C;
}

__asm__(".globl func_801A37B0\nfunc_801A37B0:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D160030\n\t.word 0x8D18002C\n\t.word 0x1AC00107\n\t.word 0x0000C821\n\t.word 0x25150084\n\t.word 0x250B0064\n\t.word 0x25140066\n\t.word 0x25130068\n\t.word 0x25120078\n\t.word 0x00061080\n\t.word 0x00455021\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C10FF00\n\t.word 0x27060005\n\t.L801A3810:\n\t.word 0x24021000\n\t.word 0xA5000072\n\t.word 0xA5000070\n\t.word 0xA500006E\n\t.word 0xA500006A\n\t.word 0xA5000068\n\t.word 0xA5000066\n\t.word 0xA5020074\n\t.word 0x84D10009\n\t.word 0x94C2000B\n\t.word 0xA500006A\n\t.word 0xA5000066\n\t.word 0xA5020064\n\t.word 0x94C2000D\n\t.word 0x00000000\n\t.word 0xA502006C\n\t.word 0x93050000\n\t.word 0x90CFFFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x000F18C0\n\t.word 0xA5020054\n\t.word 0xA5020044\n\t.word 0x00031023\n\t.word 0xA504005C\n\t.word 0xA504004C\n\t.word 0xA502004E\n\t.word 0xA5020046\n\t.word 0xA503005E\n\t.word 0xA5030056\n\t.word 0x84C20003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAD020078\n\t.word 0x84C20005\n\t.word 0xAD000080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAD02007C\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8EAC0008\n\t.word 0x8EAD000C\n\t.word 0x8EAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x956C0000\n\t.word 0x956D0006\n\t.word 0x956E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA0E20003\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20004\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20005\n\t.word 0x90C2FFFC\n\t.word 0x00000000\n\t.word 0xA0E20006\n\t.word 0x90C2FFFE\n\t.word 0x00000000\n\t.word 0xA0E20007\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA56C0000\n\t.word 0xA56D0006\n\t.word 0xA56E000C\n\t.word 0x968C0000\n\t.word 0x968D0006\n\t.word 0x968E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x8CC2FFFF\n\t.word 0x00000000\n\t.word 0xACE2000C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x90C2FFFF\n\t.word 0x00000000\n\t.word 0xA0E2001C\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x8EAC0014\n\t.word 0x8EAD0018\n\t.word 0x48CC2800\n\t.word 0x8EAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x964D0004\n\t.word 0x964C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xCA410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0xA0E20015\n\t.word 0xEA590000\n\t.word 0xEA5A0004\n\t.word 0xEA5B0008\n\t.word 0x8D6C0000\n\t.word 0x8D6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D6C0008\n\t.word 0x8D6D000C\n\t.word 0x8D6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D6C0014\n\t.word 0x8D6D0018\n\t.word 0x48CC2800\n\t.word 0x8D6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x25040044\n\t.word 0x2503004C\n\t.word 0x25020054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x90C2FFFF\n\t.word 0x00000000\n\t.word 0x00451821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x25020040\n\t.word 0x240300FF\n\t.L801A3ABC:\n\t.word 0xA0E30024\n\t.word 0xA0E30014\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400042\n\t.word 0x322201FF\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0xA4E20016\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x004F1821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x240300FF\n\t.L801A3B34:\n\t.word 0xA0E30025\n\t.word 0xA0E3001D\n\t.word 0xE84E0000\n\t.word 0x95020024\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x1040001A\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x24E40028\n\t.word 0x24020001\n\t.word 0xA0820003\n\t.word 0xAC830004\n\t.word 0x8CE30028\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30028\n\t.word 0x8D420000\n\t.word 0x00892024\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAD420000\n\t.word 0x8CE30000\n\t.word 0x00491024\n\t.word 0x00701824\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E91824\n\t.word 0x8D420000\n\t.word 0x08068EF7\n\t.word 0x24E70030\n\t.L801A3BB8:\n\t.word 0x8CE30000\n\t.word 0x8D420000\n\t.word 0x00701824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E91824\n\t.word 0x8D420000\n\t.word 0x24E70028\n\t.L801A3BDC:\n\t.word 0x00501024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.L801A3BE8:\n\t.word 0x27390001\n\t.word 0x24C60014\n\t.word 0x0336102A\n\t.word 0x1440FF06\n\t.word 0x27180014\n\t.L801A3BFC:\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x478 */

__asm__(".globl func_801A3C28\nfunc_801A3C28:\n\t.word 0x27BDFFD0\n\t.word 0x240400B4\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24130040\n\t.word 0x24140800\n\t.word 0x3C15801B\n\t.word 0x3C03801B\n\t.word 0x8C71023C\n\t.word 0x00408021\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.word 0x2632000A\n\t.L801A3C7C:\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0x1040004E\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26220004\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x26020098\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26030084\n\t.word 0x24020005\n\t.L801A3D08:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0xA6140094\n\t.word 0xA614008C\n\t.word 0xA6140084\n\t.word 0x8E250000\n\t.word 0x00000000\n\t.word 0xAE050000\n\t.word 0x86440000\n\t.word 0x84A30008\n\t.word 0x2484FFFF\n\t.word 0x0083001A\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x00621823\n\t.word 0x00031840\n\t.word 0x00A31821\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00A22821\n\t.word 0xAE05002C\n\t.word 0x8CA50000\n\t.word 0x00000000\n\t.word 0x04A10008\n\t.word 0xAE050030\n\t.word 0x3C027FFF\n\t.word 0x3442FFFF\n\t.word 0x96030024\n\t.word 0x00A21024\n\t.word 0xAE020030\n\t.word 0x34630100\n\t.word 0xA6030024\n\t.L801A3D94:\n\t.word 0x02002021\n\t.word 0x3C028010\n\t.word 0x24060002\n\t.word 0x8E03002C\n\t.word 0x8C45A5E8\n\t.word 0x8EA701E0\n\t.word 0x24630004\n\t.word 0x24A50044\n\t.word 0x0C068DEC\n\t.word 0xAE03002C\n\t.word 0xAEA201E0\n\t.L801A3DC0:\n\t.word 0x26520018\n\t.word 0x2673FFFF\n\t.word 0x1660FFAC\n\t.word 0x26310018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */

__asm__(".globl func_801A3E00\nfunc_801A3E00:\n\t.word 0x3C02801B\n\t.word 0x8C440188\n\t.word 0x00000000\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0x1440000F\n\t.word 0x3C02801B\n\t.L801A3E1C:\n\t.word 0x3C02801B\n\t.word 0x8C43023C\n\t.word 0x00000000\n\t.word 0x246205E8\n\t.word 0x0082102B\n\t.word 0x14400004\n\t.word 0x24820018\n\t.word 0x3C02801B\n\t.word 0x08068F93\n\t.word 0xAC430188\n\t.L801A3E44:\n\t.word 0x3C03801B\n\t.word 0xAC620188\n\t.L801A3E4C:\n\t.word 0x08068F9E\n\t.word 0x00801021\n\t.L801A3E54:\n\t.word 0x8C44023C\n\t.word 0x24030040\n\t.L801A3E5C:\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0x1040FFED\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x24840018\n\t.word 0x00001021\n\t.L801A3E78:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_801A3E80\nfunc_801A3E80:\n\t.word 0x3C02801B\n\t.word 0x8C42023C\n\t.word 0x24070040\n\t.word 0x24460008\n\t.L801A3E90:\n\t.word 0x84C20002\n\t.word 0x94C30002\n\t.word 0x10400020\n\t.word 0x2462FFFF\n\t.word 0xA4C20002\n\t.word 0x94C2FFFC\n\t.word 0x94C40004\n\t.word 0x94C3FFFE\n\t.word 0x94C50006\n\t.word 0x00441021\n\t.word 0xA4C2FFFC\n\t.word 0x94C20000\n\t.word 0x94C40008\n\t.word 0x00651821\n\t.word 0xA4C3FFFE\n\t.word 0x90C3000C\n\t.word 0x00441021\n\t.word 0x00031E00\n\t.word 0x00031D83\n\t.word 0xA4C20000\n\t.word 0x94C20004\n\t.word 0x90C4000D\n\t.word 0x00431021\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA4C20004\n\t.word 0x00A01021\n\t.word 0x90C3000E\n\t.word 0x00441021\n\t.word 0xA4C20006\n\t.word 0x94C20000\n\t.word 0x00031E00\n\t.word 0x00031D83\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.L801A3F1C:\n\t.word 0x24E7FFFF\n\t.word 0x14E0FFDB\n\t.word 0x24C60018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

__asm__(".globl func_801A3F30\nfunc_801A3F30:\n\t.word 0x27BDFFD0\n\t.word 0x27A50010\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C068D66\n\t.word 0xAFB00018\n\t.word 0x0C068F80\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000057\n\t.word 0x24110007\n\t.word 0x3C126666\n\t.word 0x36526667\n\t.word 0x3C02801B\n\t.word 0x8FA30010\n\t.word 0x2453AD20\n\t.word 0xAE030004\n\t.word 0x97A30014\n\t.word 0x02201021\n\t.word 0xA602000A\n\t.word 0x24020BB8\n\t.word 0xA6020012\n\t.word 0x3C02801B\n\t.word 0x2442AF88\n\t.word 0xA6000010\n\t.word 0xAE00000C\n\t.word 0xAE000014\n\t.word 0xAE020000\n\t.word 0x2463FE0C\n\t.word 0xA6030008\n\t.L801A3FB0:\n\t.word 0x0C068F80\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x1200003F\n\t.word 0x00000000\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x97A30014\n\t.word 0x2402000A\n\t.word 0xA602000A\n\t.word 0x2463FE0C\n\t.word 0x0C011F3D\n\t.word 0xA6030008\n\t.word 0x3042007F\n\t.word 0x24420080\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x3042007F\n\t.word 0x96030006\n\t.word 0x2442FFC0\n\t.word 0xA602000E\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6030006\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA602000C\n\t.L801A4034:\n\t.word 0x9603000C\n\t.word 0x00000000\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00520018\n\t.word 0x9604000E\n\t.word 0x2631FFFF\n\t.word 0xA2000016\n\t.word 0xA6000010\n\t.word 0xAE130000\n\t.word 0x00003810\n\t.word 0x00042400\n\t.word 0x00041403\n\t.word 0x00520018\n\t.word 0x00031FC3\n\t.word 0x000427C3\n\t.word 0x24020C00\n\t.word 0xA6020012\n\t.word 0x00071083\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021023\n\t.word 0x00021083\n\t.word 0xA2020014\n\t.word 0x00002810\n\t.word 0x00051083\n\t.word 0x00441023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021023\n\t.word 0x00021083\n\t.word 0x1620FFBE\n\t.word 0xA2020015\n\t.L801A40BC:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_801A40DC\nfunc_801A40DC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0x02401821\n\t.word 0x24020005\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.L801A4104:\n\t.word 0xAC600000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24630004\n\t.word 0x00048400\n\t.word 0x00108403\n\t.word 0x00108023\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x00138C00\n\t.word 0x00118C03\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00003812\n\t.word 0x0C00FB8D\n\t.word 0x00078303\n\t.word 0x00510018\n\t.word 0xA650000C\n\t.word 0x00108023\n\t.word 0xA6530008\n\t.word 0xA6500004\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0xA6420000\n\t.word 0xA6420010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A4188\nfunc_801A4188:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x24040098\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408821\n\t.word 0x26320078\n\t.word 0x02403021\n\t.word 0x9264001D\n\t.word 0x86650020\n\t.word 0x00042600\n\t.word 0x0C069037\n\t.word 0x00042503\n\t.word 0x26300058\n\t.word 0x9264001C\n\t.word 0x02002821\n\t.word 0x00042600\n\t.word 0x0C0687B6\n\t.word 0x00042503\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x3C04800F\n\t.word 0x8662000C\n\t.word 0x248402C8\n\t.word 0xAE22006C\n\t.word 0x8662000E\n\t.word 0x02002821\n\t.word 0xAE220070\n\t.word 0x86620010\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE220074\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x2442C80C\n\t.word 0x3C10801B\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0701E0\n\t.word 0x24060002\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040098\n\t.word 0x0C02CDAE\n\t.word 0xAE0201E0\n\t.word 0x9262001B\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA262001B\n\t.word 0x00021600\n\t.word 0x10400028\n\t.word 0x00001021\n\t.word 0x92670018\n\t.word 0x92690019\n\t.word 0x9268001A\n\t.word 0x9263001C\n\t.word 0x9265001E\n\t.word 0x9264001D\n\t.word 0x9266001F\n\t.word 0x00073E00\n\t.word 0x00073E03\n\t.word 0x00094E00\n\t.word 0x00094E03\n\t.word 0x00084600\n\t.word 0x00084603\n\t.word 0x00651821\n\t.word 0xA263001C\n\t.word 0x9663000C\n\t.word 0x96650012\n\t.word 0x00862021\n\t.word 0xA264001D\n\t.word 0x9664000E\n\t.word 0x96660014\n\t.word 0x00651821\n\t.word 0xA663000C\n\t.word 0x96630010\n\t.word 0x96650016\n\t.word 0x00862021\n\t.word 0xA664000E\n\t.word 0x96640012\n\t.word 0x00651821\n\t.word 0x00872021\n\t.word 0xA6630010\n\t.word 0x00C01821\n\t.word 0xA6640012\n\t.word 0x00A02021\n\t.word 0x00691821\n\t.word 0x00882021\n\t.word 0xA6630014\n\t.word 0x080690C9\n\t.word 0xA6640016\n\t.L801A4320:\n\t.word 0x24020002\n\t.L801A4324:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

__asm__(".globl func_801A4344\nfunc_801A4344:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00038\n\t.word 0x00808021\n\t.word 0xAFBF003C\n\t.word 0x86040012\n\t.word 0x0C0687D5\n\t.word 0x27A50010\n\t.word 0x3C04800F\n\t.word 0x8602000C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8602000E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86020010\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x26040014\n\t.word 0x3C05801A\n\t.word 0x24A52274\n\t.word 0x27A60010\n\t.word 0x3C02801B\n\t.word 0x8C42023C\n\t.word 0x2403FF80\n\t.word 0xAFA30030\n\t.word 0x24421C90\n\t.word 0x0C068A8F\n\t.word 0xAFA20034\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF003C\n\t.word 0x8FB00038\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */


void func_801A43D4(u8 *arg0, void *arg1, s32 arg2) {
    u8 *temp_v0 = func_800B2A84(D_801B019C, (s32)func_801A4344);

    if (temp_v0 != NULL) {
        *(u16 *)(temp_v0 + 0xC) = *(u16 *)(arg0 + 0) + D_801B01F4[0];
        *(u16 *)(temp_v0 + 0xE) = *(u16 *)(arg0 + 2) + D_801B01EE + arg2;
        *(u16 *)(temp_v0 + 0x10) = *(u16 *)(arg0 + 4) + D_801B01F4[2];
        *(u16 *)(temp_v0 + 0x12) = 0;
        func_801A25FC(arg1, temp_v0 + 0x14, 0x184);
    }
}


__asm__(".globl func_801A4480\nfunc_801A4480:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x3C04801B\n\t.word 0x2484019C\n\t.word 0x3C05801A\n\t.word 0x24A54344\n\t.word 0xAFBF0020\n\t.word 0x0C02CAA1\n\t.word 0xAFB00018\n\t.word 0x00408021\n\t.word 0x12000041\n\t.word 0x02202021\n\t.word 0x0C068D66\n\t.word 0x27A50010\n\t.word 0x3C04801B\n\t.word 0x2484F0DC\n\t.word 0x26050014\n\t.word 0x97A20010\n\t.word 0x24110008\n\t.word 0xA600000E\n\t.word 0xA602000C\n\t.word 0x97A20014\n\t.word 0x240600F8\n\t.word 0xA6000012\n\t.word 0x0C06897F\n\t.word 0xA6020010\n\t.L801A44EC:\n\t.word 0x3C04801B\n\t.word 0x2484018C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54188\n\t.word 0x00408021\n\t.word 0x1200002B\n\t.word 0x24020014\n\t.word 0xAE000018\n\t.word 0x0C011F3D\n\t.word 0xA2020019\n\t.word 0x304207FF\n\t.word 0x24420800\n\t.word 0xA6020020\n\t.word 0x97A20010\n\t.word 0x00000000\n\t.word 0xA602000C\n\t.word 0x97A20012\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x97A20014\n\t.word 0x2631FFFF\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x30420003\n\t.word 0x24420007\n\t.word 0x0C011F3D\n\t.word 0xA202001B\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x3042007F\n\t.word 0x00021023\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA6020016\n\t.word 0x3042007F\n\t.word 0x00021023\n\t.word 0x2442FF80\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x0C011F3D\n\t.word 0xA202001C\n\t.word 0x0C011F3D\n\t.word 0xA202001D\n\t.word 0x0C011F3D\n\t.word 0xA202001E\n\t.word 0x1620FFCF\n\t.word 0xA202001F\n\t.L801A45B4:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A53B4:\n\t.word .L801A46D0\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A46B0\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A46F0\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A4710\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A471C\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A4710\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A471C\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A4744\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A4780\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A4754\n\t.word .L801A4790\n\t.word .L801A4790\n\t.word .L801A4760\n\t.section .text\n\t.globl func_801A45CC\n\tfunc_801A45CC:\n\t.word 0x27BDFF90\n\t.word 0xAFB40058\n\t.word 0x0080A021\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB5005C\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8684000C\n\t.word 0x00000000\n\t.word 0x28820008\n\t.word 0x10400003\n\t.word 0x28820045\n\t.word 0x0806918C\n\t.word 0x00042200\n\t.L801A4618:\n\t.word 0x14400004\n\t.word 0x2402004C\n\t.word 0x00441023\n\t.word 0x0806918C\n\t.word 0x00022200\n\t.L801A462C:\n\t.word 0x24040800\n\t.L801A4630:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x8683000C\n\t.word 0x24020007\n\t.word 0x1462000E\n\t.word 0x2472FFF8\n\t.word 0x3C04801B\n\t.word 0x2484021C\n\t.word 0x3C05801B\n\t.word 0x86860016\n\t.word 0x0C0690F5\n\t.word 0x24A5C984\n\t.word 0x3C02801B\n\t.word 0x8C440184\n\t.word 0x0C030AAC\n\t.word 0x24050004\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x2472FFF8\n\t.L801A467C:\n\t.word 0x2E420030\n\t.word 0x10400081\n\t.word 0x2463FFF4\n\t.word 0x2C620025\n\t.word 0x10400040\n\t.word 0x3C02801A\n\t.word 0x244253B4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A46B0:\n\t.word 0x3C04801B\n\t.word 0x2484022C\n\t.word 0x3C05801B\n\t.word 0x86860016\n\t.word 0x0C0690F5\n\t.word 0x24A5C984\n\t.word 0x080691CC\n\t.word 0x3C02801B\n\t.L801A46D0:\n\t.word 0x3C04801B\n\t.word 0x24840224\n\t.word 0x3C05801B\n\t.word 0x86860016\n\t.word 0x0C0690F5\n\t.word 0x24A5DD30\n\t.word 0x080691CC\n\t.word 0x3C02801B\n\t.L801A46F0:\n\t.word 0x3C04801B\n\t.word 0x24840234\n\t.word 0x3C05801B\n\t.word 0x86860016\n\t.word 0x0C0690F5\n\t.word 0x24A5DD30\n\t.word 0x080691CC\n\t.word 0x3C02801B\n\t.L801A4710:\n\t.word 0x3C04801B\n\t.word 0x080691C9\n\t.word 0x24840214\n\t.L801A471C:\n\t.word 0x3C04801B\n\t.word 0x2484020C\n\t.L801A4724:\n\t.word 0x0C068FCC\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801A4730:\n\t.word 0x8C440184\n\t.word 0x0C030AAC\n\t.word 0x24050004\n\t.word 0x080691E5\n\t.word 0x2642FFE0\n\t.L801A4744:\n\t.word 0x3C02801B\n\t.word 0x8C440184\n\t.word 0x0C030AAC\n\t.word 0x24050004\n\t.L801A4754:\n\t.word 0x3C04801B\n\t.word 0x080691E2\n\t.word 0x24840204\n\t.L801A4760:\n\t.word 0x3C02801B\n\t.word 0x8C42017C\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A4780:\n\t.word 0x3C04801B\n\t.word 0x248401FC\n\t.L801A4788:\n\t.word 0x0C069120\n\t.word 0x00000000\n\t.L801A4790:\n\t.word 0x2642FFE0\n\t.L801A4794:\n\t.word 0x2C42000B\n\t.word 0x10400024\n\t.word 0x3C02801B\n\t.word 0x24110002\n\t.word 0x2453AE30\n\t.L801A47A8:\n\t.word 0x0C068F80\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000160\n\t.word 0x00000000\n\t.word 0x2402000C\n\t.word 0x0C011F3D\n\t.word 0xA602000A\n\t.word 0x3C03801B\n\t.word 0x8C640184\n\t.word 0x00000000\n\t.word 0x8C830064\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003021\n\t.word 0x26070004\n\t.word 0x2631FFFF\n\t.word 0x00004012\n\t.word 0x0C02CE58\n\t.word 0x00082BC3\n\t.word 0xAE00000C\n\t.word 0xA6000010\n\t.word 0x0C011F3D\n\t.word 0xAE000014\n\t.word 0x30420FFF\n\t.word 0x24420800\n\t.word 0xA6020012\n\t.word 0x1620FFE0\n\t.word 0xAE130000\n\t.L801A482C:\n\t.word 0x2643FFE8\n\t.word 0x2C620005\n\t.word 0x10400014\n\t.word 0x00031200\n\t.word 0x24040400\n\t.word 0x0C00FB59\n\t.word 0x00822023\n\t.word 0x3C04801B\n\t.word 0x248401EC\n\t.word 0x3C05801B\n\t.word 0x24A501F4\n\t.word 0x24061000\n\t.word 0x00C23023\n\t.word 0x00403821\n\t.word 0x27A20040\n\t.word 0x0C00FE21\n\t.word 0xAFA20010\n\t.word 0x87A20042\n\t.word 0x00000000\n\t.word 0xAE82007C\n\t.word 0x87A20044\n\t.word 0x00000000\n\t.word 0xAE820080\n\t.L801A4888:\n\t.word 0x8692000C\n\t.word 0x00000000\n\t.word 0x2E420008\n\t.word 0x10400037\n\t.word 0x3C032492\n\t.word 0x34634925\n\t.word 0x00121280\n\t.word 0x00430019\n\t.word 0x00001810\n\t.word 0x00431023\n\t.word 0x00021042\n\t.word 0x00621821\n\t.word 0x00038882\n\t.word 0x24020400\n\t.word 0x00518023\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x00031823\n\t.word 0x3C02801B\n\t.word 0x244601F4\n\t.word 0x84C40002\n\t.word 0x04610002\n\t.word 0x00101140\n\t.word 0x24630FFF\n\t.L801A48FC:\n\t.word 0x00501023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x00022940\n\t.word 0x00031303\n\t.word 0x00821021\n\t.word 0xAE82007C\n\t.word 0x84C30004\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x24A503FF\n\t.L801A4928:\n\t.word 0x02202021\n\t.word 0x00051283\n\t.word 0x00621021\n\t.word 0x0C00FB8D\n\t.word 0xAE820080\n\t.word 0x24101000\n\t.word 0x02028823\n\t.word 0x0C00FB8D\n\t.word 0x00112083\n\t.word 0x02028023\n\t.word 0x3C02801B\n\t.word 0x2442B164\n\t.word 0xAFB00010\n\t.word 0xAFA20014\n\t.word 0x8E840078\n\t.word 0x8E85007C\n\t.word 0x8E860080\n\t.word 0x0C068DA3\n\t.word 0x00123A00\n\t.L801A4974:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2452FFC8\n\t.word 0x2E420004\n\t.word 0x1040005B\n\t.word 0x00121A80\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x00620019\n\t.word 0x24130008\n\t.word 0x3C17801B\n\t.word 0x26F601EC\n\t.word 0x3C02801B\n\t.word 0x245EAE30\n\t.word 0x00004010\n\t.word 0x0008A842\n\t.L801A49B4:\n\t.word 0x0C068F80\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000030\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x3042003F\n\t.word 0x0C00FB59\n\t.word 0x24520020\n\t.word 0x00520018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x02202021\n\t.word 0x24420FFF\n\t.L801A49FC:\n\t.word 0x00021303\n\t.word 0xA602000C\n\t.word 0x0C00FB8D\n\t.word 0xA600000E\n\t.word 0x00520018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A4A20:\n\t.word 0x00021303\n\t.word 0xA6020010\n\t.word 0x96E201EC\n\t.word 0x9603000C\n\t.word 0x96040010\n\t.word 0x00431021\n\t.word 0xA6020004\n\t.word 0x96C20002\n\t.word 0x2673FFFF\n\t.word 0xA6020006\n\t.word 0x96C30004\n\t.word 0x2402000C\n\t.word 0xA2000016\n\t.word 0xA2000015\n\t.word 0xA2000014\n\t.word 0xA602000A\n\t.word 0x00641821\n\t.word 0x0C011F3D\n\t.word 0xA6030008\n\t.word 0x30420FFF\n\t.word 0x24420BB8\n\t.word 0xA6020012\n\t.word 0x2402FFFF\n\t.word 0x1662FFCD\n\t.word 0xAE1E0000\n\t.L801A4A84:\n\t.word 0x0C00FB59\n\t.word 0x02A02021\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x00031823\n\t.word 0x3C02801B\n\t.word 0x244601EC\n\t.word 0x84C50002\n\t.word 0x04610002\n\t.word 0x00151140\n\t.word 0x24630FFF\n\t.L801A4ABC:\n\t.word 0x00551023\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x000220C0\n\t.word 0x00031303\n\t.word 0x00A21021\n\t.word 0xAE82007C\n\t.word 0x84C30004\n\t.word 0x04810003\n\t.word 0x00041283\n\t.word 0x248403FF\n\t.word 0x00041283\n\t.L801A4AEC:\n\t.word 0x00621021\n\t.word 0xAE820080\n\t.L801A4AF4:\n\t.word 0x8684000C\n\t.word 0x00000000\n\t.word 0x2492FFC4\n\t.word 0x2E420008\n\t.word 0x10400020\n\t.word 0x2491FFC5\n\t.word 0x001121C0\n\t.word 0x0C00FB59\n\t.word 0x00808021\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00031940\n\t.word 0x00031823\n\t.word 0x3C02801B\n\t.word 0x244601EC\n\t.word 0x84C50002\n\t.word 0x04610002\n\t.word 0x00111300\n\t.word 0x24630FFF\n\t.L801A4B48:\n\t.word 0x00501023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x00022140\n\t.word 0x00031303\n\t.word 0x2442F830\n\t.word 0x00A21021\n\t.word 0xAE82007C\n\t.word 0x84C30004\n\t.word 0x04810003\n\t.word 0x00041283\n\t.word 0x248403FF\n\t.word 0x00041283\n\t.L801A4B7C:\n\t.word 0x244203E8\n\t.word 0x00621021\n\t.word 0xAE820080\n\t.L801A4B88:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2452FFC8\n\t.word 0x2E42000C\n\t.word 0x10400014\n\t.word 0x00121B00\n\t.word 0x3C02AAAA\n\t.word 0x3442AAAB\n\t.word 0x00620019\n\t.word 0x00004010\n\t.word 0x0C00FB59\n\t.word 0x00082142\n\t.word 0x0C00FB59\n\t.word 0x00022083\n\t.word 0x24031000\n\t.word 0x00621823\n\t.word 0x3C02801B\n\t.word 0x2442B164\n\t.word 0xAFA30010\n\t.word 0xAFA20014\n\t.word 0x8E840078\n\t.word 0x8E85007C\n\t.word 0x8E860080\n\t.word 0x0C068DA3\n\t.word 0x00123A00\n\t.L801A4BEC:\n\t.word 0x8692000C\n\t.word 0x00000000\n\t.word 0x2E420044\n\t.word 0x1040000D\n\t.word 0x26900024\n\t.word 0x0C068C29\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8E0601E0\n\t.word 0x8C45023C\n\t.word 0x8C6701E4\n\t.word 0x0C068C41\n\t.word 0x24A51C90\n\t.word 0xAE0201E0\n\t.L801A4C30:\n\t.word 0x00002021\n\t.word 0x3C10800F\n\t.word 0x26101A30\n\t.word 0x0C0687D5\n\t.word 0x02002821\n\t.word 0x8E820078\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8E82007C\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8E820080\n\t.word 0x0C068F0A\n\t.word 0xAE02001C\n\t.word 0x0C068FA0\n\t.word 0x00000000\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x3C04801B\n\t.word 0x2484A9E0\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A4C90:\n\t.word 0x8683000C\n\t.word 0x24020008\n\t.word 0x14620004\n\t.word 0x24020038\n\t.word 0x26840024\n\t.word 0x08069333\n\t.word 0x24050001\n\t.L801A4CAC:\n\t.word 0x14620004\n\t.word 0x2402003C\n\t.word 0x26840024\n\t.word 0x08069333\n\t.word 0x24050002\n\t.L801A4CC0:\n\t.word 0x14620004\n\t.word 0x26840024\n\t.word 0x24050003\n\t.L801A4CCC:\n\t.word 0x0C068C1D\n\t.word 0x00000000\n\t.L801A4CD4:\n\t.word 0x8683000C\n\t.word 0x24020048\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x8E840010\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L801A4CF0:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842004C\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x2404016A\n\t.word 0x00003021\n\t.word 0x3C02801B\n\t.word 0x8C45023C\n\t.word 0x3C02801B\n\t.word 0xAC4001E8\n\t.word 0x0C068CC1\n\t.word 0x24A55CD8\n\t.word 0x24020002\n\t.L801A4D38:\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84C + table */

__asm__(".globl func_801A4D6C\nfunc_801A4D6C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x26440060\n\t.word 0x26450040\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0x0C02F46D\n\t.word 0xAFB00010\n\t.word 0x0C02CDA6\n\t.word 0x24040018\n\t.word 0x00403021\n\t.word 0x3C02FFFF\n\t.word 0xACC20004\n\t.word 0x3C020001\n\t.word 0xACC20000\n\t.word 0x8E42007C\n\t.word 0x00000000\n\t.word 0xACC20014\n\t.word 0x8E420064\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24021000\n\t.word 0xACC00008\n\t.word 0xA4C2000C\n\t.word 0x8E500064\n\t.word 0x00004021\n\t.word 0x8E090004\n\t.word 0x24780010\n\t.word 0x8D390000\n\t.word 0x00000000\n\t.word 0x1B200056\n\t.word 0x25290004\n\t.word 0x2413FFFF\n\t.word 0x24CF0010\n\t.L801A4E00:\n\t.word 0x8E030004\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x00622821\n\t.word 0x24020001\n\t.word 0x8CC30014\n\t.word 0x01021004\n\t.word 0x00621824\n\t.word 0x10600046\n\t.word 0x25290004\n\t.word 0x84AB0000\n\t.word 0x24A50002\n\t.word 0x19600042\n\t.word 0x00003821\n\t.L801A4E38:\n\t.word 0x84A30000\n\t.word 0x24A50002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x03021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84A40000\n\t.word 0x00000000\n\t.word 0x2484FFFF\n\t.word 0x10930022\n\t.word 0x24A50002\n\t.word 0x240AFFFF\n\t.L801A4EAC:\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94AD0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24A50006\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0xA5EC0000\n\t.word 0x84C30010\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xACC30000\n\t.word 0x84C30010\n\t.L801A4F08:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xACC30004\n\t.L801A4F20:\n\t.word 0x2484FFFF\n\t.word 0x148AFFE1\n\t.word 0x00000000\n\t.L801A4F2C:\n\t.word 0x24E70001\n\t.word 0x00EB102A\n\t.word 0x1440FFC0\n\t.word 0x00000000\n\t.L801A4F3C:\n\t.word 0x25080001\n\t.word 0x0119102A\n\t.word 0x1440FFAE\n\t.word 0x00000000\n\t.L801A4F4C:\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA6220000\n\t.word 0x94C20000\n\t.word 0x24040018\n\t.word 0x0C02CDAE\n\t.word 0xA6220002\n\t.word 0x0C02F108\n\t.word 0x26440060\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x224 */

__asm__(".globl func_801A4F90\nfunc_801A4F90:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x3C050001\n\t.word 0x34A55CD8\n\t.word 0x3C02801B\n\t.word 0x8C43023C\n\t.word 0x3C04801B\n\t.word 0xAE600010\n\t.word 0x24625CD8\n\t.word 0xAC8201E0\n\t.word 0x3C02801B\n\t.word 0x00651821\n\t.word 0x08069409\n\t.word 0xAC4301E4\n\t.L801A4FEC:\n\t.word 0x3C040001\n\t.word 0x34845CD8\n\t.word 0x3C050002\n\t.word 0x34A55CD8\n\t.word 0x24020001\n\t.word 0xAE620010\n\t.word 0x3C02801B\n\t.word 0x8C42023C\n\t.word 0x3C03801B\n\t.word 0x00442021\n\t.word 0xAC6401E0\n\t.word 0x3C03801B\n\t.word 0x00451021\n\t.word 0xAC6201E4\n\t.L801A5024:\n\t.word 0x8663000C\n\t.word 0x3C02801B\n\t.word 0xAC4001E8\n\t.word 0x24020002\n\t.word 0x14620070\n\t.word 0x00000000\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x14400070\n\t.word 0x3C04801B\n\t.word 0x0C068DE0\n\t.word 0x3C14801B\n\t.word 0x3C04801B\n\t.word 0x2484018C\n\t.word 0x24060024\n\t.word 0x24020001\n\t.word 0xA262000F\n\t.word 0x8E85023C\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A50600\n\t.word 0x3C10801B\n\t.word 0x261001AC\n\t.word 0x02002021\n\t.word 0x240600D0\n\t.word 0x8E85023C\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A51BC0\n\t.word 0x3C04801B\n\t.word 0x2484019C\n\t.word 0x24060198\n\t.word 0x8E85023C\n\t.word 0x24070008\n\t.word 0x0C02CA80\n\t.word 0x24A50F00\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A545CC\n\t.word 0x00409021\n\t.word 0x2644000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060031\n\t.word 0x3C11801B\n\t.word 0x3C02801B\n\t.word 0x8E240184\n\t.word 0x8C420180\n\t.word 0x26450014\n\t.word 0x0C06935B\n\t.word 0xAE420018\n\t.word 0x3C04801B\n\t.word 0x2484ABF0\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x26500024\n\t.word 0x02002021\n\t.word 0x264500C0\n\t.word 0x3C06801A\n\t.word 0x24C65448\n\t.word 0x0C068BFE\n\t.word 0xAE420010\n\t.word 0x02002021\n\t.word 0x0C068C1D\n\t.word 0x00002821\n\t.word 0x00002021\n\t.word 0x0C0687D5\n\t.word 0x26450064\n\t.word 0x8E250184\n\t.word 0x00000000\n\t.word 0x94A2001C\n\t.word 0x3C03801B\n\t.word 0xA46201EC\n\t.word 0x94A2001E\n\t.word 0x246401EC\n\t.word 0xA4820002\n\t.word 0x84A30026\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630003\n\t.L801A5170:\n\t.word 0x94A20020\n\t.word 0x00031883\n\t.word 0x00431021\n\t.word 0x24420400\n\t.word 0xA4820004\n\t.word 0x94A7001C\n\t.word 0x3C04801B\n\t.word 0xA48701F4\n\t.word 0x94A2001E\n\t.word 0x96430016\n\t.word 0x248601F4\n\t.word 0x00431021\n\t.word 0xA4C20002\n\t.word 0x84A30026\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630003\n\t.L801A51B8:\n\t.word 0x00031883\n\t.word 0x94A20020\n\t.word 0x8E84023C\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0x00071400\n\t.word 0x00021403\n\t.word 0xAE420078\n\t.word 0xA6420040\n\t.word 0xAE40007C\n\t.word 0xA6400042\n\t.word 0x84C20004\n\t.word 0x24845C90\n\t.word 0xAE420080\n\t.word 0x0C068C7F\n\t.word 0xA6420044\n\t.L801A51F8:\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x10400017\n\t.word 0x3C04801B\n\t.L801A5208:\n\t.word 0x0C02CADA\n\t.word 0x248401AC\n\t.word 0x3C04801B\n\t.word 0x2484019C\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484018C\n\t.word 0x9262000F\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x16000008\n\t.word 0x00000000\n\t.word 0x0C068CCF\n\t.word 0x00000000\n\t.word 0x0C068D1C\n\t.word 0x00002021\n\t.word 0x0002102B\n\t.word 0x0806949C\n\t.word 0x00021040\n\t.L801A5260:\n\t.word 0x9663000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA663000C\n\t.L801A5270:\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x304 */

extern void func_800BB084(u8 *);
extern void func_800C3BE0(u8 *);
extern void func_800B2A00(u8 *, u8 *, s32, s32);
extern void *func_800B2A84(void *, void *);
extern s32 rand(void);
extern u8 D_800EF2D0[];
extern s32 D_801B0178;
extern u8 D_801B0244[];
extern u8 D_801B4464[];
extern u8 D_801D5484[];
extern u8 *D_801B023C;
extern u8 *D_801B017C;
extern u8 *D_801B0180;
extern u8 *D_801B0184;
extern u8 D_801B01BC[];
extern u8 D_801B01CC[];
extern u8 D_801AA218[];
extern void func_801A4F90(void);

typedef struct { u8 pad0[8]; u8 *unk8; } func_801A5294_sub;
typedef struct { u8 unk0; u8 pad[3]; func_801A5294_sub *unk4; } func_801A5294_arg0;

s32 func_801A5294(func_801A5294_arg0 *arg0) {
    D_801B0178 = rand();
    func_800BB084(D_801B0244);
    func_800BB084(D_801B4464);
    func_800BB084(D_801D5484);
    D_801B023C = D_801B0244;
    D_801B017C = (u8 *)arg0;
    D_801B0180 = &D_800EF2D0[arg0->unk0 * 0x9C];
    D_801B0184 = &D_800EF2D0[arg0->unk4->unk8[0] * 0x9C];
    func_800B2A00(D_801B01BC, D_801B01CC, 0x14, 1);
    func_801A1EB4((s32 *)((u8 *)func_800B2A84(D_801B01BC, &func_801A4F90) + 0xC), 0, 2);
    func_800C3BE0(D_801AA218);
    return (s32)D_801B01BC;
}
