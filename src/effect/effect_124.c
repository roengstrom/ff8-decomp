/**
 * @file effect_124.c
 * @brief Flare
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A4A68();                                  /* extern */

void func_801A0000(void) {
    func_801A4A68();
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

__asm__(".globl func_801A09D4\nfunc_801A09D4:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000E6\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000E\n\t.word 0x24E90004\n\t.L801A0A1C:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801A0A94:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801A0AB8:\n\t.word 0x8D620002\n\t.word 0x00000000\n\t.word 0xAD220008\n\t.word 0x8D620006\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8D62000A\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x00021402\n\t.word 0xAD220020\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000A1\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x080682D2\n\t.word 0x00431021\n\t.L801A0B38:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A0B48:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L801A0B50:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x080682E1\n\t.word 0x00431021\n\t.L801A0B74:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A0B84:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L801A0B90:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400074\n\t.word 0x00000000\n\t.L801A0BBC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0C0C:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0C24:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0C3C:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0C54:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0C6C:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A0C84:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522001C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A0CAC:\n\t.word 0x9522001E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A0CC8:\n\t.word 0x2402000F\n\t.word 0x1062002E\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x1062002B\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L801A0D18:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A0D34:\n\t.word 0x25290028\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0D88:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF21\n\t.word 0x25CE0018\n\t.L801A0D9C:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E4 */

__asm__(".globl func_801A0DB8\nfunc_801A0DB8:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B6\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0014\n\t.word 0x24E90014\n\t.L801A0E00:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA122FFEF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFF0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFF0\n\t.L801A0E78:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFF0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFF0\n\t.L801A0E9C:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L801A0EFC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0F34:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0F4C:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0F64:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0F7C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0F94:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A0FB0:\n\t.word 0x24020007\n\t.word 0x1062003D\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062003A\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A2000C\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E2000C\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x0806840F\n\t.word 0x00000000\n\t.L801A1024:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A103C:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A1058:\n\t.word 0x2529001C\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A10AC:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF51\n\t.word 0x25AD0014\n\t.L801A10C0:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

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

__asm__(".globl func_801A2398\nfunc_801A2398:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400159\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x10400150\n\t.word 0x00000000\n\t.L801A23F0:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806891E\n\t.word 0x00000000\n\t.L801A243C:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08068921\n\t.word 0x00A20018\n\t.L801A2460:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A2470:\n\t.word 0x08068925\n\t.word 0x2484000C\n\t.L801A2478:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2484:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2494:\n\t.word 0x08068930\n\t.word 0xAE240004\n\t.L801A249C:\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C0688A5\n\t.word 0x00000000\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A24C0:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C068881\n\t.word 0x27A50018\n\t.word 0x0806893B\n\t.word 0x00000000\n\t.L801A24E4:\n\t.word 0x0C068814\n\t.word 0x27A50018\n\t.L801A24EC:\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x86030008\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20038\n\t.word 0x8603000A\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003A\n\t.word 0x8603000C\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x0806895B\n\t.word 0x00081303\n\t.L801A2550:\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9602000C\n\t.L801A256C:\n\t.word 0x00000000\n\t.word 0xA7A2003C\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x27A40018\n\t.word 0x0C010159\n\t.word 0x26450008\n\t.L801A258C:\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x30621000\n\t.word 0x1040003B\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C08801B\n\t.word 0x2508FF8C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04801B\n\t.word 0x2484FF8C\n\t.word 0x27A50018\n\t.word 0x8FA2002C\n\t.word 0x8FA30040\n\t.word 0x8FA60044\n\t.word 0x8FA70048\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00461021\n\t.word 0x00671821\n\t.word 0xAFA20030\n\t.word 0x080689EB\n\t.word 0xAFA30034\n\t.L801A2688:\n\t.word 0x30620200\n\t.word 0x10400021\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x87A30038\n\t.word 0x8FA2002C\n\t.word 0x87A4003A\n\t.word 0x87A5003C\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x080689ED\n\t.word 0xAFA30034\n\t.L801A2714:\n\t.word 0x97A20038\n\t.word 0x96430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20038\n\t.word 0x97A2003A\n\t.word 0x96430002\n\t.word 0x3C08800F\n\t.word 0x00431021\n\t.word 0xA7A2003A\n\t.word 0x97A2003C\n\t.word 0x96430004\n\t.word 0x250802C8\n\t.word 0x00431021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.L801A27AC:\n\t.word 0x0C0100DD\n\t.word 0x00000000\n\t.L801A27B4:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA2002C\n\t.word 0x8C830014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8C850018\n\t.word 0x8FA30034\n\t.word 0x8C84001C\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E020018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A2810:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08068A24\n\t.word 0x00000000\n\t.L801A2868:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2890:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A28D4:\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0xAE230018\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x2442FFFE\n\t.word 0x2C420002\n\t.word 0x10400002\n\t.word 0x00031083\n\t.word 0xAE220018\n\t.L801A2900:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E070000\n\t.word 0x0C068722\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE020000\n\t.L801A292C:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5B0 */

__asm__(".globl func_801A2948\nfunc_801A2948:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0687AD\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A2998:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08068A78\n\t.word 0x24630024\n\t.L801A29C0:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08068A78\n\t.word 0x24630018\n\t.L801A29D4:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A29E0:\n\t.word 0x30820020\n\t.L801A29E4:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08068A84\n\t.word 0x24630024\n\t.L801A29F4:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08068A84\n\t.word 0x24630018\n\t.L801A2A04:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A2A10:\n\t.word 0x308201C0\n\t.L801A2A14:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A2A28:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08068A95\n\t.word 0x24630024\n\t.L801A2A38:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08068A95\n\t.word 0x24630018\n\t.L801A2A48:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A2A54:\n\t.word 0x30820800\n\t.L801A2A58:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08068AA1\n\t.word 0x24630018\n\t.L801A2A68:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08068AA1\n\t.word 0x24630010\n\t.L801A2A78:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A2A84:\n\t.word 0x30821000\n\t.L801A2A88:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A2A94:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A2AA0:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A2AB0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A2AC8(s32 key, s32 *table, s16 *out) {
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

void func_801A2B30(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A2B98\nfunc_801A2B98:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068B0C\n\t.word 0xACA20008\n\t.L801A2C24:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A2C30:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068B1F\n\t.word 0xAE020008\n\t.L801A2C70:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A2C7C:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068ACC\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068B3E\n\t.word 0xA6620004\n\t.L801A2CE8:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A2CF8:\n\t.word 0x32420002\n\t.L801A2CFC:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068ACC\n\t.word 0x02A52821\n\t.word 0x08068B4C\n\t.word 0x2610000C\n\t.L801A2D20:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A2D30:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068ACC\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A2D54:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A2D88\nfunc_801A2D88:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068CC4\n\t.word 0x00001021\n\t.L801A2DFC:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A2E18:\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068AE6\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068AE6\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068AE6\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068BCD\n\t.word 0xA4A20004\n\t.L801A2F28:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A2F34:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068BDA\n\t.word 0x00001821\n\t.L801A2F54:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2F68:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068BE7\n\t.word 0x00001821\n\t.L801A2F8C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2F9C:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068BF4\n\t.word 0x00001821\n\t.L801A2FC0:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2FD0:\n\t.word 0x08068BF8\n\t.word 0xA4830004\n\t.L801A2FD8:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A2FE0:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068AB2\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068C20\n\t.word 0xA3A2003A\n\t.L801A3070:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A3080:\n\t.word 0x32220400\n\t.L801A3084:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068AB2\n\t.word 0x02452821\n\t.word 0x08068C31\n\t.word 0x32220800\n\t.L801A30B4:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A30C4:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068AB2\n\t.word 0x02452821\n\t.L801A30EC:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068C4D\n\t.word 0xAE000000\n\t.L801A3120:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A3134:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068C57\n\t.word 0x02431821\n\t.L801A3154:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A315C:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068C70\n\t.word 0x26100004\n\t.L801A31B4:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A31C0:\n\t.word 0x32222000\n\t.L801A31C4:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068C82\n\t.word 0xAE000004\n\t.L801A31F4:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A3208:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068C8C\n\t.word 0x02432821\n\t.L801A3228:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A3230:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068CB5\n\t.word 0x26100004\n\t.L801A32B0:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A32D4:\n\t.word 0x02602021\n\t.L801A32D8:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A32FC:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A3310:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A3344\nfunc_801A3344:\n\t.word 0x27BDFFF0\n\t.word 0x00804021\n\t.word 0x00A07021\n\t.word 0x3403FFFF\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x95020008\n\t.word 0x8D0B0000\n\t.word 0x8D0C0004\n\t.word 0x2442FFFF\n\t.word 0xA5020008\n\t.word 0x3042FFFF\n\t.word 0x1043008D\n\t.word 0x00C07821\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0006\n\t.word 0x24E90016\n\t.L801A3394:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x9105002A\n\t.word 0x91030032\n\t.word 0x9104003A\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x10400051\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x1440004E\n\t.word 0x00000000\n\t.word 0x8D100024\n\t.word 0x8D11002C\n\t.word 0x8D120034\n\t.word 0x48906000\n\t.word 0x48927000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25020044\n\t.word 0xE8580000\n\t.word 0x8D020044\n\t.word 0x00000000\n\t.word 0x0440003F\n\t.word 0x00000000\n\t.word 0x95190028\n\t.word 0x95100030\n\t.word 0x95110038\n\t.word 0x48998800\n\t.word 0x48909000\n\t.word 0x48919800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x95420008\n\t.word 0x8D03001C\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD23FFEE\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D420002\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D420006\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x2502004C\n\t.word 0xA5230006\n\t.word 0xE8470000\n\t.word 0x25290020\n\t.word 0x8D02004C\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D03004C\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3590:\n\t.word 0x254A0010\n\t.word 0x95030008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA5030008\n\t.word 0x3063FFFF\n\t.word 0x1462FF7A\n\t.word 0x256B0010\n\t.L801A35B0:\n\t.word 0x9502000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA502000A\n\t.word 0x3042FFFF\n\t.word 0x104300A6\n\t.word 0x00E01021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0012\n\t.word 0x24E90016\n\t.L801A35E0:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903003F\n\t.word 0xB903003C\n\t.word 0xA9040043\n\t.word 0xB9040040\n\t.word 0x9106002A\n\t.word 0x91050032\n\t.word 0x9103003A\n\t.word 0x91040042\n\t.word 0x00C51025\n\t.word 0x00621025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x1040005A\n\t.word 0x00C51024\n\t.word 0x00621024\n\t.word 0x00821024\n\t.word 0x14400056\n\t.word 0x00000000\n\t.word 0x8D120024\n\t.word 0x8D19002C\n\t.word 0x8D100034\n\t.word 0x48926000\n\t.word 0x48907000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25020044\n\t.word 0xE8580000\n\t.word 0x8D020044\n\t.word 0x00000000\n\t.word 0x04400047\n\t.word 0x00000000\n\t.word 0x95110028\n\t.word 0x95120030\n\t.word 0x95190038\n\t.word 0x95100040\n\t.word 0x48918000\n\t.word 0x48928800\n\t.word 0x48999000\n\t.word 0x48909800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0x3C042C00\n\t.word 0xACE20000\n\t.word 0x9542FFFC\n\t.word 0x8D03001C\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD23FFEE\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0xAD22000A\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA5220006\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x2502004C\n\t.word 0xA523000E\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D02004C\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D03004C\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A383C:\n\t.word 0x254A0014\n\t.word 0x9503000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA503000A\n\t.word 0x3063FFFF\n\t.word 0x1462FF62\n\t.word 0x256B0014\n\t.word 0x00E01021\n\t.L801A3860:\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x534 */

__asm__(".globl func_801A3878\nfunc_801A3878:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x8FB50050\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB40028\n\t.word 0x0000A021\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8FD30004\n\t.word 0x8FC20000\n\t.word 0x8E770000\n\t.word 0x26730004\n\t.word 0x1AE0005D\n\t.word 0x24560010\n\t.L801A38D4:\n\t.word 0x8FC30004\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E430020\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x1060004E\n\t.word 0x26730004\n\t.word 0x8E420004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84910000\n\t.word 0x24820002\n\t.word 0x1A200023\n\t.word 0xAFA20010\n\t.L801A391C:\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x0C068E9F\n\t.word 0x02403021\n\t.word 0x26100001\n\t.word 0x0211102A\n\t.word 0x1440FFDF\n\t.word 0x00000000\n\t.L801A39A4:\n\t.word 0x02402021\n\t.word 0x2402FFFC\n\t.word 0x8FA50048\n\t.word 0x8FA30010\n\t.word 0x8FA6004C\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAFA30010\n\t.word 0x94670000\n\t.word 0x24620002\n\t.word 0xAFA20010\n\t.word 0xA6470008\n\t.word 0x94670002\n\t.word 0x24620004\n\t.word 0xAFA20010\n\t.word 0xA647000A\n\t.word 0x94670004\n\t.word 0x24620006\n\t.word 0xAFA20010\n\t.word 0xA647000C\n\t.word 0x94670006\n\t.word 0x24620008\n\t.word 0xAFA20010\n\t.word 0xA647000E\n\t.word 0x94670008\n\t.word 0x2462000A\n\t.word 0xAFA20010\n\t.word 0xA6470010\n\t.word 0x9462000A\n\t.word 0x2463000C\n\t.word 0x02A03821\n\t.word 0xAFA30010\n\t.word 0xAE430000\n\t.word 0x0C068CD1\n\t.word 0xA6420012\n\t.word 0x0040A821\n\t.L801A3A34:\n\t.word 0x26940001\n\t.word 0x0297102A\n\t.word 0x1440FFA5\n\t.word 0x00000000\n\t.L801A3A44:\n\t.word 0x02A01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x204 */

__asm__(".globl func_801A3A7C\nfunc_801A3A7C:\n\t.word 0x27BDFFF8\n\t.word 0x0080C021\n\t.word 0x00A0C821\n\t.word 0x2402FFFF\n\t.word 0xAFB00000\n\t.word 0x8F090000\n\t.word 0x8F2B0000\n\t.word 0x852A0000\n\t.word 0x00000000\n\t.word 0x254AFFFF\n\t.word 0x114200AB\n\t.word 0x25290002\n\t.word 0x3C02801B\n\t.word 0x244FFFAC\n\t.word 0x3C02801B\n\t.word 0x244E53AC\n\t.L801A3ABC:\n\t.word 0x952C0000\n\t.word 0x952D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x952D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25290006\n\t.word 0x24C20024\n\t.word 0xE84E0000\n\t.word 0x24C20028\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20028\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24020010\n\t.word 0x08068F51\n\t.word 0xA5620006\n\t.L801A3B20:\n\t.word 0x94C20024\n\t.word 0x94C3005A\n\t.word 0x94C40026\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00026403\n\t.word 0x05810002\n\t.word 0x01801021\n\t.word 0x00021023\n\t.L801A3B44:\n\t.word 0x00402821\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x94C3005C\n\t.word 0x28420080\n\t.word 0x14400002\n\t.word 0x00832023\n\t.word 0x24050080\n\t.L801A3B64:\n\t.word 0x00041400\n\t.word 0x00024403\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L801A3B78:\n\t.word 0x00402021\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24040080\n\t.L801A3B94:\n\t.word 0x84C3005E\n\t.word 0x00051400\n\t.word 0x00023C03\n\t.word 0x0067182A\n\t.word 0x10600002\n\t.word 0x00000000\n\t.word 0xA4C5005E\n\t.L801A3BB0:\n\t.word 0x84C3005E\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x10600002\n\t.word 0x00000000\n\t.word 0xA4C4005E\n\t.L801A3BCC:\n\t.word 0x000211C0\n\t.word 0x004F1021\n\t.word 0x00471021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x1060002C\n\t.word 0x00000000\n\t.word 0x84C50058\n\t.word 0x00000000\n\t.word 0x0065102A\n\t.word 0x10400027\n\t.word 0x000319C0\n\t.word 0x0065001A\n\t.word 0x00001812\n\t.word 0x84C40060\n\t.word 0x00081180\n\t.word 0x00441021\n\t.word 0x30420FFF\n\t.word 0x00021040\n\t.word 0x004E1021\n\t.word 0x84440000\n\t.word 0x84C20062\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x8CC20054\n\t.word 0x00003812\n\t.word 0x00031840\n\t.word 0x00621821\n\t.word 0x94630000\n\t.word 0x00000000\n\t.word 0x01830018\n\t.word 0x00002012\n\t.word 0x00071303\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01030018\n\t.word 0x00041B03\n\t.word 0x00022383\n\t.word 0x94C2005A\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xA4C20024\n\t.word 0x94C2005C\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4C20026\n\t.L801A3C94:\n\t.word 0x84C30024\n\t.word 0x84C20014\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x08068F36\n\t.word 0x34420001\n\t.L801A3CB8:\n\t.word 0x84C20018\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x00000000\n\t.word 0x34420002\n\t.L801A3CD8:\n\t.word 0xA4C2002A\n\t.L801A3CDC:\n\t.word 0x84C30026\n\t.word 0x84C20016\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x08068F48\n\t.word 0x34420004\n\t.L801A3D00:\n\t.word 0x84C2001A\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A3D20:\n\t.word 0xA4C2002A\n\t.L801A3D24:\n\t.word 0x88C20027\n\t.word 0x98C20024\n\t.word 0x88C3002B\n\t.word 0x98C30028\n\t.word 0xA9620003\n\t.word 0xB9620000\n\t.word 0xA9630007\n\t.word 0xB9630004\n\t.L801A3D44:\n\t.word 0x254AFFFF\n\t.word 0x2402FFFF\n\t.word 0x1542FF5B\n\t.word 0x256B0008\n\t.L801A3D54:\n\t.word 0xAF090000\n\t.word 0xAF2B0000\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F0 */

__asm__(".globl func_801A3D6C\nfunc_801A3D6C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x8FB10050\n\t.word 0xAFB00018\n\t.word 0x8FB00054\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB40028\n\t.word 0x00C0A021\n\t.word 0xAFB5002C\n\t.word 0x00E0A821\n\t.word 0xAFB60030\n\t.word 0x8FB60058\n\t.word 0x24040084\n\t.word 0xAFBF0038\n\t.word 0x0C02CDA6\n\t.word 0xAFB70034\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26450040\n\t.word 0x0040B821\n\t.word 0x02E03021\n\t.word 0x3C02801B\n\t.word 0x24423FAC\n\t.word 0xA6F3007A\n\t.word 0xA6F4007C\n\t.word 0xA6F50078\n\t.word 0xA6E0007E\n\t.word 0x00108083\n\t.word 0x00118A00\n\t.word 0x02228821\n\t.word 0xA6F00082\n\t.word 0x26500060\n\t.word 0xA6F60080\n\t.word 0x0C00FF09\n\t.word 0xAEF10074\n\t.word 0x02402021\n\t.word 0x24060010\n\t.word 0x3C148010\n\t.word 0x3C118010\n\t.word 0x8E85A5E8\n\t.word 0x8E27A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x02002021\n\t.word 0x02E02821\n\t.word 0x0C02F46D\n\t.word 0xAE22A5F0\n\t.word 0x24020140\n\t.word 0xA6E20038\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26F30020\n\t.word 0xA6E00034\n\t.word 0xA6E00036\n\t.word 0xA6E2003A\n\t.word 0xAEE30024\n\t.word 0x8E420028\n\t.word 0x02602821\n\t.word 0xAEE2003C\n\t.word 0x8E42007C\n\t.word 0x8E23A5F0\n\t.word 0x8E86A5E8\n\t.word 0x00003821\n\t.word 0xAEE20040\n\t.word 0xAFA30010\n\t.word 0x8E040004\n\t.word 0x0C068E1E\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE22A5F0\n\t.word 0x8E500078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02E02821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAEE20040\n\t.word 0x02602821\n\t.word 0x8E22A5F0\n\t.word 0x8E86A5E8\n\t.word 0x00003821\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C068E1E\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE22A5F0\n\t.L801A3EE4:\n\t.word 0x0C02CDAE\n\t.word 0x24040084\n\t.word 0x86E2007E\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

__asm__(".globl func_801A3F20\nfunc_801A3F20:\n\t.word 0x27BDFFB0\n\t.word 0xAFB10044\n\t.word 0x00808821\n\t.word 0xAFBF004C\n\t.word 0xAFB20048\n\t.word 0xAFB00040\n\t.word 0x86250028\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0x00A22023\n\t.word 0x2C820009\n\t.word 0x10400007\n\t.word 0x24020008\n\t.word 0x8623000E\n\t.word 0x00442023\n\t.word 0x00830018\n\t.word 0x00004012\n\t.word 0x000810C2\n\t.word 0xA622000C\n\t.L801A3F6C:\n\t.word 0x28A20029\n\t.word 0x1440001F\n\t.word 0x00000000\n\t.word 0x9623000E\n\t.word 0x9622000C\n\t.word 0x9624000E\n\t.word 0x00031C00\n\t.word 0x00031C83\n\t.word 0x00431021\n\t.word 0x00041C00\n\t.word 0xA622000C\n\t.word 0x00031403\n\t.word 0x28420201\n\t.word 0x14400003\n\t.word 0x00031483\n\t.word 0x08068FED\n\t.word 0x00821023\n\t.L801A3FB0:\n\t.word 0x24020200\n\t.L801A3FB4:\n\t.word 0xA622000E\n\t.word 0x28A20038\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA6220020\n\t.word 0x00021400\n\t.word 0x1840005B\n\t.word 0x24020002\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x08069009\n\t.word 0x00409021\n\t.L801A3FF0:\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x18400044\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00409021\n\t.word 0x86230020\n\t.word 0x96220020\n\t.word 0x28630080\n\t.word 0x10600009\n\t.word 0x24420008\n\t.word 0xA6220020\n\t.L801A4024:\n\t.word 0x92230020\n\t.word 0x24020004\n\t.word 0xA6420024\n\t.word 0xA243001E\n\t.word 0xA243001D\n\t.word 0x08069011\n\t.word 0xA243001C\n\t.L801A4040:\n\t.word 0xA6400024\n\t.L801A4044:\n\t.word 0x2624001A\n\t.word 0x27B00020\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x27A50018\n\t.word 0xA7A0001A\n\t.word 0xA7A00018\n\t.word 0x9622000C\n\t.word 0x27A60010\n\t.word 0x0C010135\n\t.word 0xA7A2001C\n\t.word 0x97A20010\n\t.word 0x96230012\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20010\n\t.word 0x97A20012\n\t.word 0x96230014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20012\n\t.word 0x97A20014\n\t.word 0x96230016\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20014\n\t.word 0x96260018\n\t.word 0x27A40010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02402021\n\t.word 0x3C02801A\n\t.word 0x24424B20\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E070000\n\t.word 0x24060002\n\t.word 0xA4800004\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE020000\n\t.word 0x00001021\n\t.L801A410C:\n\t.word 0x9623001A\n\t.word 0x96250022\n\t.word 0x9624001C\n\t.word 0x96260024\n\t.word 0x00651821\n\t.word 0xA623001A\n\t.word 0x9623001E\n\t.word 0x96250026\n\t.word 0x00862021\n\t.word 0xA624001C\n\t.word 0x96240028\n\t.word 0x00651821\n\t.word 0x24840001\n\t.word 0xA623001E\n\t.word 0xA6240028\n\t.L801A4148:\n\t.word 0x8FBF004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x244 */

__asm__(".globl func_801A4164\nfunc_801A4164:\n\t.word 0x27BDFF70\n\t.word 0xAFB20078\n\t.word 0x00809021\n\t.word 0xAFBF0088\n\t.word 0xAFB50084\n\t.word 0xAFB40080\n\t.word 0xAFB3007C\n\t.word 0xAFB10074\n\t.word 0xAFB00070\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x3C04801B\n\t.word 0x2484FDD8\n\t.word 0x24050001\n\t.word 0x0C0311E1\n\t.word 0x26460014\n\t.L801A41A8:\n\t.word 0x8644000C\n\t.word 0x00000000\n\t.word 0x28820008\n\t.word 0x10400008\n\t.word 0x3C05801D\n\t.word 0x8CA20004\n\t.word 0x00041A00\n\t.word 0x0043102A\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x08069089\n\t.word 0xACA30004\n\t.L801A41D8:\n\t.word 0x2882004D\n\t.word 0x1440000B\n\t.word 0x3C03801D\n\t.word 0x24030050\n\t.word 0x00641823\n\t.word 0x3C04801D\n\t.word 0x8C820004\n\t.word 0x00031A40\n\t.word 0x0043102A\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x08069089\n\t.word 0xAC830004\n\t.L801A420C:\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x28420800\n\t.word 0x10400002\n\t.word 0x24020800\n\t.word 0xAC620004\n\t.L801A4224:\n\t.word 0x8643000C\n\t.word 0x24020027\n\t.word 0x14620006\n\t.word 0x24020029\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x0806909A\n\t.word 0x24070060\n\t.L801A4248:\n\t.word 0x14620009\n\t.word 0x3C03801D\n\t.word 0x24020400\n\t.word 0xAC620004\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x240700C0\n\t.L801A4268:\n\t.word 0x0C031B4F\n\t.word 0x00000000\n\t.L801A4270:\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630800\n\t.word 0xA4430000\n\t.word 0x8644000C\n\t.word 0x9643000C\n\t.word 0x2491FFFC\n\t.word 0x2E220020\n\t.word 0x10400008\n\t.word 0x26450024\n\t.word 0x3C04801B\n\t.word 0x248473AC\n\t.word 0x001131C0\n\t.word 0x24071000\n\t.word 0x8E420010\n\t.word 0x080690B9\n\t.word 0x00E63823\n\t.L801A42BC:\n\t.word 0x2491FFB8\n\t.word 0x2E220009\n\t.word 0x1040000C\n\t.word 0x3C04801B\n\t.word 0x248473AC\n\t.word 0x26450024\n\t.word 0x00113A40\n\t.word 0x24061000\n\t.word 0x8E420010\n\t.word 0x00C73023\n\t.L801A42E4:\n\t.word 0x24420028\n\t.word 0x0C00FE7D\n\t.word 0xAFA20010\n\t.word 0x080690D2\n\t.word 0x3C02801D\n\t.L801A42F8:\n\t.word 0x2462FFFC\n\t.word 0x2C420045\n\t.word 0x1040000A\n\t.word 0x3C02801B\n\t.word 0x8E430010\n\t.word 0x244773AC\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x00000000\n\t.word 0xA864002B\n\t.word 0xB8640028\n\t.word 0x080690D2\n\t.word 0x3C02801D\n\t.L801A432C:\n\t.word 0x8E420010\n\t.word 0x8A430027\n\t.word 0x9A430024\n\t.word 0x00000000\n\t.word 0xA843002B\n\t.word 0xB8430028\n\t.word 0x3C02801D\n\t.L801A4348:\n\t.word 0x2644002C\n\t.word 0x3C10801A\n\t.word 0x26102398\n\t.word 0x8C420024\n\t.word 0x02002821\n\t.word 0x24422CCC\n\t.word 0xAFA2003C\n\t.word 0x8E420010\n\t.word 0x24030001\n\t.word 0x94420026\n\t.word 0x27B10020\n\t.word 0xAFA30034\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x24420800\n\t.word 0xAFA20030\n\t.word 0xAFA2002C\n\t.word 0xAFA20028\n\t.word 0x8A420017\n\t.word 0x9A420014\n\t.word 0x8A43001B\n\t.word 0x9A430018\n\t.word 0xABA20023\n\t.word 0xBBA20020\n\t.word 0xABA30027\n\t.word 0xBBA30024\n\t.word 0x8E420010\n\t.word 0x26530014\n\t.word 0x84420026\n\t.word 0x02203021\n\t.word 0x24420800\n\t.word 0x00021023\n\t.word 0x000210C3\n\t.word 0x0C068B62\n\t.word 0xAFA20038\n\t.word 0x96430014\n\t.word 0x0040A821\n\t.word 0xA7A30020\n\t.word 0x96420018\n\t.word 0x26440A9C\n\t.word 0xA7A20024\n\t.word 0x8E420010\n\t.word 0x02002821\n\t.word 0x94420024\n\t.word 0x02203021\n\t.word 0xAFA00038\n\t.word 0x0C068B62\n\t.word 0xA7A20022\n\t.word 0x02A2A825\n\t.word 0x8643000C\n\t.word 0x24020028\n\t.word 0x2471FFD8\n\t.word 0x16220017\n\t.word 0x2E220028\n\t.word 0x8E430010\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.word 0x8E430010\n\t.L801A443C:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x1060005D\n\t.word 0x00000000\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10620059\n\t.word 0x00000000\n\t.word 0x0806910F\n\t.word 0x00000000\n\t.L801A4478:\n\t.word 0x10400055\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20040\n\t.word 0xE84E0000\n\t.word 0x27A20044\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x97A20044\n\t.word 0x00000000\n\t.word 0x1040002C\n\t.word 0x2A220014\n\t.word 0x14400003\n\t.word 0x02208021\n\t.word 0x24020027\n\t.word 0x00518023\n\t.L801A44E4:\n\t.word 0x00111AC0\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x00004010\n\t.word 0x0C00FB59\n\t.word 0x00082142\n\t.word 0x87A50040\n\t.word 0x87A60042\n\t.word 0xAFA20014\n\t.word 0x00111240\n\t.word 0xAFB00010\n\t.word 0xAFA20018\n\t.word 0x8E440010\n\t.word 0x8E470028\n\t.word 0x0C068F5B\n\t.word 0x00000000\n\t.word 0x8E430010\n\t.word 0xAE420028\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.word 0x8E430010\n\t.L801A4544:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA4620000\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x1060001B\n\t.word 0x00000000\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10620017\n\t.word 0x00000000\n\t.word 0x08069151\n\t.word 0x00000000\n\t.L801A4580:\n\t.word 0x8E430010\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.word 0x8E430010\n\t.L801A459C:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x00000000\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x1462FFF4\n\t.word 0x00000000\n\t.L801A45D0:\n\t.word 0x8643000C\n\t.word 0x24020050\n\t.word 0x1462000B\n\t.word 0x3C03801D\n\t.word 0x8644000E\n\t.word 0x8C630008\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A4608:\n\t.word 0x8651000C\n\t.word 0x00000000\n\t.word 0x2E220008\n\t.word 0x10400040\n\t.word 0x00000000\n\t.word 0x24130006\n\t.word 0x27B40050\n\t.L801A4624:\n\t.word 0x3C04801B\n\t.word 0x248473B0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53F20\n\t.word 0x00408021\n\t.word 0x12000036\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060008\n\t.word 0x0C011F3D\n\t.word 0x2673FFFF\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00031BC3\n\t.word 0x24630004\n\t.word 0x00711823\n\t.word 0xA6030010\n\t.word 0x8FA20028\n\t.word 0x97A30028\n\t.word 0x00021083\n\t.word 0x00621823\n\t.word 0xA603000C\n\t.word 0xA603000E\n\t.word 0x8A420017\n\t.word 0x9A420014\n\t.word 0x8A43001B\n\t.word 0x9A430018\n\t.word 0xAA020015\n\t.word 0xBA020012\n\t.word 0xAA030019\n\t.word 0xBA030016\n\t.word 0x240204B0\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x0C011F3D\n\t.word 0xA7A20040\n\t.word 0x0C011F3D\n\t.word 0xA7A20042\n\t.word 0x27A40040\n\t.word 0x02802821\n\t.word 0x0C0103F9\n\t.word 0xA7A20044\n\t.word 0x02802021\n\t.word 0x27A50048\n\t.word 0x26060022\n\t.word 0x24020032\n\t.word 0xA7A0004A\n\t.word 0xA7A00048\n\t.word 0x0C010135\n\t.word 0xA7A2004C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0xA602001A\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x1660FFC4\n\t.word 0xA602001E\n\t.L801A4718:\n\t.word 0x12A00006\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x080691D3\n\t.word 0xA643000C\n\t.L801A4734:\n\t.word 0x8E440010\n\t.word 0x00000000\n\t.word 0x94830000\n\t.word 0x24020002\n\t.word 0x3063F7FF\n\t.word 0xA4830000\n\t.L801A474C:\n\t.word 0x8FBF0088\n\t.word 0x8FB50084\n\t.word 0x8FB40080\n\t.word 0x8FB3007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0090\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x610 */

__asm__(".globl func_801A4774\nfunc_801A4774:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20030\n\t.word 0x00809021\n\t.word 0xAFBF0034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x3C02801D\n\t.word 0x8C420024\n\t.word 0x3C03801D\n\t.word 0xAE400010\n\t.word 0x080691F6\n\t.word 0x244230BC\n\t.L801A47B0:\n\t.word 0x08069270\n\t.word 0xA640000C\n\t.L801A47B8:\n\t.word 0x3C040001\n\t.word 0x3484B0BC\n\t.word 0x24020001\n\t.word 0xAE420010\n\t.word 0x3C02801D\n\t.word 0x8C420024\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.L801A47D8:\n\t.word 0xAC620000\n\t.word 0x8643000C\n\t.word 0x3C02801D\n\t.word 0xAC400004\n\t.word 0x24020001\n\t.word 0x14620075\n\t.word 0x3C04800F\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x14400011\n\t.word 0x3C02801D\n\t.word 0x3C04801B\n\t.word 0x248473C0\n\t.word 0x24060B44\n\t.word 0x3C10801D\n\t.word 0xA243000F\n\t.word 0x8E050024\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801B\n\t.word 0x248473B0\n\t.word 0x2406002C\n\t.word 0x8E050024\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A521CC\n\t.word 0x3C02801D\n\t.L801A4844:\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x9243000E\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400057\n\t.word 0x00003821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x3C03801D\n\t.word 0x8C420008\n\t.word 0x8C700024\n\t.word 0x90430000\n\t.word 0x26060024\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438821\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x00000000\n\t.word 0xABA20023\n\t.word 0xBBA20020\n\t.L801A48C0:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8CC2FFEC\n\t.word 0x00000000\n\t.word 0x1451000B\n\t.word 0x00000000\n\t.word 0x84C2FFE8\n\t.word 0x00000000\n\t.word 0x2842003D\n\t.word 0x1440FFAF\n\t.word 0x00000000\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x00000000\n\t.word 0xABA20023\n\t.word 0xBBA20020\n\t.L801A490C:\n\t.word 0x24E70001\n\t.word 0x24C60B44\n\t.word 0x28E20003\n\t.word 0x1440FFE9\n\t.word 0x26100B44\n\t.word 0x3C04801B\n\t.word 0x248473C0\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54164\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x240602CE\n\t.word 0x9242000E\n\t.word 0xAE110010\n\t.word 0xA602000E\n\t.word 0x8BA20023\n\t.word 0x9BA20020\n\t.word 0x00000000\n\t.word 0xAA020027\n\t.word 0xBA020024\n\t.word 0x8E040010\n\t.word 0x0C031B7B\n\t.word 0x26050014\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x8E040010\n\t.word 0x0C02CE58\n\t.word 0x2607001C\n\t.word 0x3C04801A\n\t.word 0x24844B48\n\t.word 0x2605002C\n\t.word 0x0C068A52\n\t.word 0x24060A70\n\t.word 0x3C04801B\n\t.word 0x2484E500\n\t.word 0x26050A9C\n\t.word 0x0C068A52\n\t.word 0x240600A8\n\t.word 0x9242000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA242000E\n\t.L801A49C0:\n\t.word 0x3C04800F\n\t.L801A49C4:\n\t.word 0x248402C8\n\t.word 0x3C05801B\n\t.word 0x0C068838\n\t.word 0x24A5FF8C\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x248473C0\n\t.word 0x3C04801B\n\t.word 0x248473B0\n\t.word 0x0C02CADA\n\t.word 0x00408821\n\t.word 0x00002821\n\t.word 0x3C03801D\n\t.word 0x8C640004\n\t.word 0x0C031B6D\n\t.word 0x00408021\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x16200003\n\t.word 0x00000000\n\t.word 0x1200000B\n\t.word 0x24020002\n\t.L801A4A24:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA640000C\n\t.L801A4A4C:\n\t.word 0x8FBF0034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F4 */

__asm__(".globl func_801A4A68\nfunc_801A4A68:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x245173D0\n\t.word 0x02202021\n\t.word 0x3C05801D\n\t.word 0x24A50010\n\t.word 0x24060014\n\t.word 0x3C03801D\n\t.word 0x3C02801B\n\t.word 0xAFB20018\n\t.word 0x245273E0\n\t.word 0x3C02801D\n\t.word 0x24070001\n\t.word 0xAFBF001C\n\t.word 0xAC720024\n\t.word 0x0C02CA80\n\t.word 0xAC500008\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54774\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060002\n\t.word 0x92020001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400007\n\t.word 0x02201021\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x2484EFFC\n\t.word 0x0C02EC21\n\t.word 0x02402021\n\t.word 0x02201021\n\t.L801A4B04:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */
