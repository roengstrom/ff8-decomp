/**
 * @file effect_139.c
 * @brief Sonic Wave
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A4E2C();                                  /* extern */

void func_801A0000(void) {
    func_801A4E2C();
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

__asm__(".globl func_801A20E0\nfunc_801A20E0:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240002\n\t.word 0x0C0687D5\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240000\n\t.word 0x0C0687B6\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240004\n\t.word 0x0C0687F5\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A2170\nfunc_801A2170:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x08068868\n\t.word 0x2485000C\n\t.L801A2184:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A21A0:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A21C4:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A21DC:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A226C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A2274\nfunc_801A2274:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000B9\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000B0\n\t.word 0x00000000\n\t.L801A22CC:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080688D5\n\t.word 0x00000000\n\t.L801A2318:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080688D8\n\t.word 0x00A20018\n\t.L801A233C:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A234C:\n\t.word 0x080688DC\n\t.word 0x2484000C\n\t.L801A2354:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A2360:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2370:\n\t.word 0x080688E7\n\t.word 0xAE240004\n\t.L801A2378:\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C06885C\n\t.word 0x00000000\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A239C:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C068838\n\t.word 0x27A50018\n\t.word 0x080688F2\n\t.word 0x00000000\n\t.L801A23C0:\n\t.word 0x0C068814\n\t.word 0x27A50018\n\t.L801A23C8:\n\t.word 0x96030008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9604000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9605000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000A\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x08068923\n\t.word 0xAFA20034\n\t.L801A2424:\n\t.word 0xA7A30038\n\t.word 0xA7A4003A\n\t.word 0xA7A5003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A248C:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E020018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A24E8:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2510:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A2554:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8E071678\n\t.word 0x8C45A5E8\n\t.word 0x8E420020\n\t.word 0x24A50044\n\t.word 0x0C068722\n\t.word 0xAC820018\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE021678\n\t.L801A2588:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x330 */

__asm__(".globl func_801A25A4\nfunc_801A25A4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0687AD\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A25F4:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x0806898F\n\t.word 0x24630024\n\t.L801A261C:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x0806898F\n\t.word 0x24630018\n\t.L801A2630:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A263C:\n\t.word 0x30820020\n\t.L801A2640:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x0806899B\n\t.word 0x24630024\n\t.L801A2650:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x0806899B\n\t.word 0x24630018\n\t.L801A2660:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A266C:\n\t.word 0x308201C0\n\t.L801A2670:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A2684:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x080689AC\n\t.word 0x24630024\n\t.L801A2694:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x080689AC\n\t.word 0x24630018\n\t.L801A26A4:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A26B0:\n\t.word 0x30820800\n\t.L801A26B4:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x080689B8\n\t.word 0x24630018\n\t.L801A26C4:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x080689B8\n\t.word 0x24630010\n\t.L801A26D4:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A26E0:\n\t.word 0x30821000\n\t.L801A26E4:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A26F0:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A26FC:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A270C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A2724(s32 key, s32 *table, s16 *out) {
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

void func_801A278C(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A27F4\nfunc_801A27F4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068A23\n\t.word 0xACA20008\n\t.L801A2880:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A288C:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068A36\n\t.word 0xAE020008\n\t.L801A28CC:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A28D8:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0689E3\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068A55\n\t.word 0xA6620004\n\t.L801A2944:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A2954:\n\t.word 0x32420002\n\t.L801A2958:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0689E3\n\t.word 0x02A52821\n\t.word 0x08068A63\n\t.word 0x2610000C\n\t.L801A297C:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A298C:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0689E3\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A29B0:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A29E4\nfunc_801A29E4:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068BDB\n\t.word 0x00001021\n\t.L801A2A58:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A2A74:\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C0689FD\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C0689FD\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C0689FD\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068AE4\n\t.word 0xA4A20004\n\t.L801A2B84:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A2B90:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068AF1\n\t.word 0x00001821\n\t.L801A2BB0:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2BC4:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068AFE\n\t.word 0x00001821\n\t.L801A2BE8:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2BF8:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068B0B\n\t.word 0x00001821\n\t.L801A2C1C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2C2C:\n\t.word 0x08068B0F\n\t.word 0xA4830004\n\t.L801A2C34:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A2C3C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0689C9\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068B37\n\t.word 0xA3A2003A\n\t.L801A2CCC:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A2CDC:\n\t.word 0x32220400\n\t.L801A2CE0:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0689C9\n\t.word 0x02452821\n\t.word 0x08068B48\n\t.word 0x32220800\n\t.L801A2D10:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A2D20:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C0689C9\n\t.word 0x02452821\n\t.L801A2D48:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068B64\n\t.word 0xAE000000\n\t.L801A2D7C:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A2D90:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068B6E\n\t.word 0x02431821\n\t.L801A2DB0:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A2DB8:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068B87\n\t.word 0x26100004\n\t.L801A2E10:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A2E1C:\n\t.word 0x32222000\n\t.L801A2E20:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068B99\n\t.word 0xAE000004\n\t.L801A2E50:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A2E64:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068BA3\n\t.word 0x02432821\n\t.L801A2E84:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A2E8C:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068BCC\n\t.word 0x26100004\n\t.L801A2F0C:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A2F30:\n\t.word 0x02602021\n\t.L801A2F34:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A2F58:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A2F6C:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A2FA0\nfunc_801A2FA0:\n\t.word 0x00803821\n\t.word 0x84E2000C\n\t.word 0x8CA40004\n\t.word 0x00021080\n\t.word 0x8C830004\n\t.word 0x24420004\n\t.word 0x00621821\n\t.word 0x8C820004\n\t.word 0x8C630000\n\t.word 0x8C840000\n\t.word 0x00431021\n\t.word 0xACE20004\n\t.word 0x84480000\n\t.word 0x24420002\n\t.word 0xACE20004\n\t.word 0x2402FFFF\n\t.word 0x2508FFFF\n\t.word 0x11020023\n\t.word 0x24890010\n\t.word 0x00405021\n\t.L801A2FF0:\n\t.word 0x8CE30004\n\t.word 0x94E5000E\n\t.word 0x84640000\n\t.word 0x24630002\n\t.word 0xACE30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x01221021\n\t.word 0x24420010\n\t.word 0xACE20008\n\t.word 0x84660000\n\t.word 0x84E4000E\n\t.word 0x24630002\n\t.word 0x0086102A\n\t.word 0x10400007\n\t.word 0xACE30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x00621021\n\t.word 0x08068C1D\n\t.word 0xACE20004\n\t.L801A304C:\n\t.word 0x2508FFFF\n\t.word 0x00A61023\n\t.word 0xA4E2000E\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x8CE30004\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x150AFFE0\n\t.word 0xACE30004\n\t.L801A3074:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801A307C\nfunc_801A307C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB40020\n\t.word 0x00E0A021\n\t.word 0x24040010\n\t.word 0xAFBF0024\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x26110060\n\t.word 0x02202021\n\t.word 0x26050040\n\t.word 0x00408021\n\t.word 0xA612000C\n\t.word 0x0C02F46D\n\t.word 0xA613000E\n\t.word 0x02002021\n\t.word 0x0C068BE8\n\t.word 0x02202821\n\t.word 0x8E040008\n\t.word 0x0C0101A9\n\t.word 0x00000000\n\t.word 0x8E040008\n\t.word 0x0C0101CD\n\t.word 0x00000000\n\t.word 0x8E100004\n\t.word 0x00000000\n\t.word 0x960C0000\n\t.word 0x960D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x960D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0002\n\t.word 0xA68E0004\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.word 0x0C02CDAE\n\t.word 0x24040010\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF4 */

__asm__(".globl func_801A3170\nfunc_801A3170:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0xAFB10034\n\t.word 0x00A08821\n\t.word 0x3C02801D\n\t.word 0x27A60010\n\t.word 0xAFBF0038\n\t.word 0x86050006\n\t.word 0x8C441658\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x8C830064\n\t.word 0x00021100\n\t.word 0x8C650000\n\t.word 0x24840040\n\t.word 0x00A22821\n\t.word 0x0C00FF09\n\t.word 0x24A50020\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0002\n\t.word 0xA62E0004\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801A3244\nfunc_801A3244:\n\t.word 0x3C0396F9\n\t.word 0x34636F97\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x3C03801D\n\t.word 0x8C621654\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C420004\n\t.word 0x00008021\n\t.word 0x90420010\n\t.word 0x00002812\n\t.word 0x10400019\n\t.word 0x00059883\n\t.word 0x00609021\n\t.word 0x02008821\n\t.L801A329C:\n\t.word 0x8E421654\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02222021\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14530003\n\t.word 0x00000000\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A32D0:\n\t.word 0x8E421654\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26100001\n\t.word 0x0202102A\n\t.word 0x1440FFEB\n\t.word 0x26310018\n\t.L801A32F4:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A3314\nfunc_801A3314:\n\t.word 0x00804021\n\t.word 0x3C02801D\n\t.word 0x8D030014\n\t.word 0x8C491678\n\t.word 0x24620004\n\t.word 0x00406821\n\t.word 0x8C6B0000\n\t.word 0x2402FFFF\n\t.word 0x256BFFFF\n\t.word 0x11620085\n\t.word 0xAD0D0014\n\t.word 0x3C0C00FF\n\t.word 0x358CFFFF\n\t.word 0x3C0EFF00\n\t.word 0x246A000C\n\t.word 0x25270007\n\t.L801A3354:\n\t.word 0x9542FFFC\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0xA9050027\n\t.word 0xB9050024\n\t.word 0x9542FFFE\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA903002B\n\t.word 0xB9030028\n\t.word 0xA904002F\n\t.word 0xB904002C\n\t.word 0xA9050033\n\t.word 0xB9050030\n\t.word 0x95420000\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0xA905003F\n\t.word 0xB905003C\n\t.word 0x91030024\n\t.word 0x91040030\n\t.word 0x9102003C\n\t.word 0x00641824\n\t.word 0x00431024\n\t.word 0x14400044\n\t.word 0x00000000\n\t.word 0x8D040010\n\t.word 0x85020020\n\t.word 0x8D03000C\n\t.word 0x30840100\n\t.word 0x00042103\n\t.word 0x00431021\n\t.word 0x304203FF\n\t.word 0x00021183\n\t.word 0x34420100\n\t.word 0x95030010\n\t.word 0x00822025\n\t.word 0x30630200\n\t.word 0x00031880\n\t.word 0x00832025\n\t.word 0xA4E4000F\n\t.word 0x95030020\n\t.word 0x91020020\n\t.word 0x3063FFC0\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00431023\n\t.word 0xA0E20005\n\t.word 0x91020022\n\t.word 0x00000000\n\t.word 0xA0E20006\n\t.word 0x9102002C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA0E2000D\n\t.word 0x9102002E\n\t.word 0x00000000\n\t.word 0xA0E2000E\n\t.word 0x91020038\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA0E20015\n\t.word 0x9102003A\n\t.word 0x00000000\n\t.word 0xA0E20016\n\t.word 0x8D02001C\n\t.word 0x3C030080\n\t.word 0xACE20001\n\t.word 0x8D020028\n\t.word 0x34638080\n\t.word 0xACE20009\n\t.word 0x8D040034\n\t.word 0x24020007\n\t.word 0xA0E2FFFC\n\t.word 0x24020026\n\t.word 0xACE3FFFD\n\t.word 0xA0E20000\n\t.word 0xACE40011\n\t.word 0x24E70020\n\t.word 0x8D020018\n\t.word 0x8D230000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D030018\n\t.word 0x012C2024\n\t.word 0x8C620000\n\t.word 0x25290020\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A353C:\n\t.word 0x254A0014\n\t.word 0x256BFFFF\n\t.word 0x2402FFFF\n\t.word 0x1562FF82\n\t.word 0x25AD0014\n\t.L801A3550:\n\t.word 0x3C02801D\n\t.word 0xAD0D0014\n\t.word 0x03E00008\n\t.word 0xAC491678"); /* 0x24C */

__asm__(".globl func_801A3560\nfunc_801A3560:\n\t.word 0x00804821\n\t.word 0x3C02801D\n\t.word 0x8D230014\n\t.word 0x8C471678\n\t.word 0x24620004\n\t.word 0x00405821\n\t.word 0x8C6C0000\n\t.word 0x2402FFFF\n\t.word 0x258CFFFF\n\t.word 0x1182006B\n\t.word 0xAD2B0014\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0EFF00\n\t.word 0x246A0014\n\t.word 0x24E80007\n\t.L801A35A0:\n\t.word 0x9542FFF4\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923001F\n\t.word 0xB923001C\n\t.word 0xA9240023\n\t.word 0xB9240020\n\t.word 0xA9250027\n\t.word 0xB9250024\n\t.word 0x9542FFF6\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923002B\n\t.word 0xB9230028\n\t.word 0xA924002F\n\t.word 0xB924002C\n\t.word 0xA9250033\n\t.word 0xB9250030\n\t.word 0x9542FFF8\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230037\n\t.word 0xB9230034\n\t.word 0xA924003B\n\t.word 0xB9240038\n\t.word 0xA925003F\n\t.word 0xB925003C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0xAD020001\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0xAD020009\n\t.word 0x8D220038\n\t.word 0x00000000\n\t.word 0xAD020011\n\t.word 0xC9660000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20004\n\t.word 0xE8560000\n\t.word 0x2562000C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E2000C\n\t.word 0xE8560000\n\t.word 0xC9460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20014\n\t.word 0xE8560000\n\t.word 0x24020006\n\t.word 0xA102FFFC\n\t.word 0x24020032\n\t.word 0xA1020000\n\t.word 0x2508001C\n\t.word 0x254A0014\n\t.word 0x256B0014\n\t.word 0x258CFFFF\n\t.word 0x8D220018\n\t.word 0x8CE30000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230018\n\t.word 0x00ED2024\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.word 0x2402FFFF\n\t.word 0x1582FF9C\n\t.word 0x24E7001C\n\t.L801A3734:\n\t.word 0x3C02801D\n\t.word 0xAD2B0014\n\t.word 0x03E00008\n\t.word 0xAC471678"); /* 0x1E4 */

__asm__(".globl func_801A3744\nfunc_801A3744:\n\t.word 0x3C028010\n\t.word 0x8C43A5E8\n\t.word 0x27BDFEE8\n\t.word 0xAFB40100\n\t.word 0x0080A021\n\t.word 0xAFB100F4\n\t.word 0x00A08821\n\t.word 0xAFB60108\n\t.word 0x00C0B021\n\t.word 0xAFB300FC\n\t.word 0x8FB30128\n\t.word 0x27A40018\n\t.word 0xAFB200F8\n\t.word 0x8FB2012C\n\t.word 0x00161080\n\t.word 0xAFBF0114\n\t.word 0xAFBE0110\n\t.word 0xAFB7010C\n\t.word 0xAFB50104\n\t.word 0xAFB000F0\n\t.word 0xAFA70124\n\t.word 0x0C012513\n\t.word 0x0062F021\n\t.word 0x87A20020\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00001821\n\t.word 0x24030140\n\t.L801A37B4:\n\t.word 0xA7A30020\n\t.word 0x3C03801D\n\t.word 0x8C701678\n\t.word 0x93A5002F\n\t.word 0x93A6002E\n\t.word 0x97A7002C\n\t.word 0x24020100\n\t.word 0xA7A200DE\n\t.word 0xA7A200DC\n\t.word 0x27A200D8\n\t.word 0xA7A000DA\n\t.word 0xA7A000D8\n\t.word 0xAFA20010\n\t.word 0x02002021\n\t.word 0x2602000C\n\t.word 0x0C0126C9\n\t.word 0xAC621678\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x02205021\n\t.word 0x3C02801B\n\t.word 0x244BD758\n\t.word 0x25490002\n\t.word 0x3C07FF00\n\t.word 0x3C02801D\n\t.word 0x8E040000\n\t.word 0x8FC30000\n\t.word 0x8C45167C\n\t.word 0x00872024\n\t.word 0x00661824\n\t.word 0x00832025\n\t.word 0x24A81584\n\t.word 0x24A5158A\n\t.word 0xAE040000\n\t.word 0x8FC20000\n\t.word 0x02068024\n\t.word 0x00471024\n\t.word 0x00501025\n\t.word 0xAFC20000\n\t.word 0x8E860004\n\t.L801A3854:\n\t.word 0x8D230002\n\t.word 0x00000000\n\t.word 0x00031503\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x30420FFF\n\t.word 0x00021040\n\t.word 0x004B1021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00031D80\n\t.word 0x00007812\n\t.word 0x00031D83\n\t.word 0x000F2303\n\t.word 0x00830018\n\t.word 0x95420000\n\t.word 0x0000C012\n\t.word 0x00181B03\n\t.word 0x00431021\n\t.word 0xA7A200E8\n\t.word 0x8D220002\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x00021583\n\t.word 0x00820018\n\t.word 0x95220000\n\t.word 0x0000C812\n\t.word 0x00191B03\n\t.word 0x00431021\n\t.word 0xA7A200EA\n\t.word 0x27A200E8\n\t.word 0xC8400000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xC9400000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x28420140\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x34420001\n\t.word 0x08068E52\n\t.word 0xA4A20002\n\t.L801A3928:\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0x08068E52\n\t.word 0xA4A20002\n\t.L801A3944:\n\t.word 0xA4A00002\n\t.L801A3948:\n\t.word 0x84A2FFFC\n\t.word 0x00000000\n\t.word 0x04410004\n\t.word 0x00000000\n\t.word 0x94A20002\n\t.word 0x08068E5F\n\t.word 0x34420004\n\t.L801A3964:\n\t.word 0x284200D8\n\t.word 0x14400006\n\t.word 0x25020004\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A397C:\n\t.word 0xA4A20002\n\t.word 0x25020004\n\t.L801A3984:\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0x84A2FFFE\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x28420140\n\t.word 0x08068E78\n\t.word 0xA4A0FFFE\n\t.L801A39AC:\n\t.word 0x14400003\n\t.word 0x2402013F\n\t.word 0x08068E78\n\t.word 0xA4A2FFFE\n\t.L801A39BC:\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x284200D8\n\t.word 0x08068E78\n\t.word 0xA4A00000\n\t.L801A39D4:\n\t.word 0x14400002\n\t.word 0x240200D7\n\t.word 0xA4A20000\n\t.L801A39E0:\n\t.word 0x24A5000C\n\t.word 0x2508000C\n\t.word 0x25290008\n\t.word 0x24C6FFFF\n\t.word 0x14C0FF98\n\t.word 0x254A0008\n\t.word 0x0C02CDA6\n\t.word 0x2404004C\n\t.word 0x00408021\n\t.word 0x24150240\n\t.word 0x3C02801D\n\t.word 0xAE140000\n\t.word 0x24140100\n\t.word 0x8C42167C\n\t.word 0x3C178010\n\t.word 0x24421584\n\t.word 0xAE020004\n\t.word 0x8EE2A5E8\n\t.word 0x00161880\n\t.word 0xAE15000C\n\t.word 0xAE140010\n\t.word 0x00431021\n\t.word 0xAE020018\n\t.word 0x8FAF0124\n\t.word 0x00000000\n\t.word 0x488F4000\n\t.word 0x0000C021\n\t.word 0x0300C821\n\t.word 0x03007821\n\t.word 0x00186100\n\t.word 0x00196900\n\t.word 0x000F7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x02002021\n\t.word 0x8E020000\n\t.word 0x3C1100FF\n\t.word 0x8C430000\n\t.word 0x3631FFFF\n\t.word 0x00431021\n\t.word 0x24420010\n\t.word 0x0C068D58\n\t.word 0xAE020014\n\t.word 0x3C03E100\n\t.word 0x3C12801D\n\t.word 0x34630220\n\t.word 0x24160001\n\t.word 0x8E441678\n\t.word 0x3C13FF00\n\t.word 0x24820008\n\t.word 0xAE421678\n\t.word 0xA0960003\n\t.word 0xAC830004\n\t.word 0x8E020018\n\t.word 0x8C830000\n\t.word 0x8C420000\n\t.word 0x00731824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8E030018\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00912024\n\t.word 0x00531024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x24420010\n\t.word 0x0C068CC5\n\t.word 0xAC820014\n\t.word 0x0C02CDAE\n\t.word 0x2404004C\n\t.word 0x27A500E0\n\t.word 0x87A60020\n\t.word 0x87A70022\n\t.word 0x8E501678\n\t.word 0x24020140\n\t.word 0xA7A200E4\n\t.word 0x240200D8\n\t.word 0xA7B500E0\n\t.word 0xA7B400E2\n\t.word 0xA7A200E6\n\t.word 0x02002021\n\t.word 0x26020018\n\t.word 0x0C0135D5\n\t.word 0xAE421678\n\t.word 0x27B40078\n\t.word 0x02802021\n\t.word 0x24070140\n\t.word 0x8E551678\n\t.word 0x8E030000\n\t.word 0x8FC20000\n\t.word 0x00731824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAE030000\n\t.word 0x26A30040\n\t.word 0x8FC20000\n\t.word 0x02118024\n\t.word 0xAE431678\n\t.word 0x00531024\n\t.word 0x00501025\n\t.word 0xAFC20000\n\t.word 0x87A50020\n\t.word 0x87A60022\n\t.word 0x241000D8\n\t.word 0x0C0121F9\n\t.word 0xAFB00010\n\t.word 0x02A02021\n\t.word 0x97A2002C\n\t.word 0x93A3002F\n\t.word 0x02802821\n\t.word 0xA3A0008E\n\t.word 0xA3A00090\n\t.word 0xA3A00093\n\t.word 0xA3A00092\n\t.word 0xA3A00091\n\t.word 0xA7A2008C\n\t.word 0x0C0126DE\n\t.word 0xA3A3008F\n\t.word 0x02802021\n\t.word 0x24050240\n\t.word 0x24060100\n\t.word 0x24070140\n\t.word 0x8EA30000\n\t.word 0x8FC20000\n\t.word 0x00731824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x02B11824\n\t.word 0x8FC20000\n\t.word 0x8E551678\n\t.word 0x00531024\n\t.word 0x00431025\n\t.word 0xAFC20000\n\t.word 0x26A20040\n\t.word 0xAE421678\n\t.word 0x0C0121F9\n\t.word 0xAFB00010\n\t.word 0x02A02021\n\t.word 0x97A2002C\n\t.word 0x93A3002E\n\t.word 0x93A6002F\n\t.word 0x02802821\n\t.word 0xA3B60090\n\t.word 0xA3A00093\n\t.word 0xA3A00092\n\t.word 0xA3A00091\n\t.word 0xA7A2008C\n\t.word 0xA3A3008E\n\t.word 0x0C0126DE\n\t.word 0xA3A6008F\n\t.word 0x8EE4A5E8\n\t.word 0x8EA30000\n\t.word 0x8C824484\n\t.word 0x00731824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAEA30000\n\t.word 0x8C824484\n\t.word 0x02B18824\n\t.word 0x00531024\n\t.word 0x00511025\n\t.word 0xAC824484\n\t.word 0x8FBF0114\n\t.word 0x8FBE0110\n\t.word 0x8FB7010C\n\t.word 0x8FB60108\n\t.word 0x8FB50104\n\t.word 0x8FB40100\n\t.word 0x8FB300FC\n\t.word 0x8FB200F8\n\t.word 0x8FB100F4\n\t.word 0x8FB000F0\n\t.word 0x27BD0118\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x57C */

__asm__(".globl func_801A3CC0\nfunc_801A3CC0:\n\t.word 0x3C02800F\n\t.word 0x244702C8\n\t.word 0x8C4202C8\n\t.word 0x27BDFFA0\n\t.word 0xAFB30054\n\t.word 0x00809821\n\t.word 0xAFBF0058\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8CE30004\n\t.word 0x8CE40008\n\t.word 0x8CE5000C\n\t.word 0x94E60010\n\t.word 0xAFA20018\n\t.word 0xAFA3001C\n\t.word 0xAFA40020\n\t.word 0xAFA50024\n\t.word 0xA7A60028\n\t.word 0x8CEC0000\n\t.word 0x8CED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CEC0008\n\t.word 0x8CED000C\n\t.word 0x8CEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x26620018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x26640020\n\t.word 0x3C05801A\n\t.word 0x24A52274\n\t.word 0x8FA2002C\n\t.word 0x27A60018\n\t.word 0xAFA00038\n\t.word 0x8CE80014\n\t.word 0x8FA30030\n\t.word 0x8CE90018\n\t.word 0x00481021\n\t.word 0x00691821\n\t.word 0xAFA30030\n\t.word 0x3C03801D\n\t.word 0xAFA2002C\n\t.word 0x8FA20034\n\t.word 0x8CE7001C\n\t.word 0x8C63167C\n\t.word 0x00471021\n\t.word 0x24630F3C\n\t.word 0xAFA20034\n\t.word 0x0C068A79\n\t.word 0xAFA3003C\n\t.word 0x10400034\n\t.word 0x3C044EC4\n\t.word 0x8E630010\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420800\n\t.word 0xA4620000\n\t.word 0x8663000C\n\t.word 0x3484EC4F\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021300\n\t.word 0x00440018\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x000A80C3\n\t.word 0x02028023\n\t.word 0x02030018\n\t.word 0x001027C3\n\t.word 0x00005010\n\t.word 0x0C00FB59\n\t.word 0x01442023\n\t.word 0x00101B03\n\t.word 0x32100FFF\n\t.word 0x00031880\n\t.word 0x3C05801B\n\t.word 0x24A5F758\n\t.word 0x00652021\n\t.word 0x24A50004\n\t.word 0x00652821\n\t.word 0x24121000\n\t.word 0x02503023\n\t.word 0x02003821\n\t.word 0x27B00040\n\t.word 0x00408821\n\t.word 0x0C00FE7D\n\t.word 0xAFB00010\n\t.word 0x26640014\n\t.word 0x02002821\n\t.word 0x02513023\n\t.word 0x8E620010\n\t.word 0x02203821\n\t.word 0x24420028\n\t.word 0x0C00FE7D\n\t.word 0xAFA20010\n\t.word 0x9663000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0x08068FB2\n\t.word 0xA663000C\n\t.L801A3E88:\n\t.word 0x8E620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0x00000000\n\t.word 0xA843002B\n\t.word 0xB8430028\n\t.word 0x8E630010\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042F7FF\n\t.word 0xA4620000\n\t.word 0x8E640010\n\t.word 0x0C068C91\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A3EC8:\n\t.word 0x8FBF0058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x228 */

__asm__(".globl func_801A3EE8\nfunc_801A3EE8:\n\t.word 0x84A30004\n\t.word 0x00000000\n\t.word 0x18600026\n\t.word 0x00001021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xACC30000\n\t.L801A3F10:\n\t.word 0x84830000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x94A30000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4830000\n\t.L801A3F30:\n\t.word 0x84820004\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x94A30000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4830004\n\t.L801A3F50:\n\t.word 0x84830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x94A30002\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4830002\n\t.L801A3F70:\n\t.word 0x84820006\n\t.word 0x84A30002\n\t.word 0x94A50002\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x24020001\n\t.word 0xA4850006\n\t.L801A3F8C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A3F94\nfunc_801A3F94:\n\t.word 0x27BDFFB8\n\t.word 0xAFB5003C\n\t.word 0x0080A821\n\t.word 0xAFB60040\n\t.word 0x00C0B021\n\t.word 0xAFB1002C\n\t.word 0x00008821\n\t.word 0xAFB20030\n\t.word 0x24120001\n\t.word 0xAFBF0044\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB00028\n\t.word 0x94A30026\n\t.word 0x94A2001C\n\t.word 0x27B40010\n\t.word 0xA7A20020\n\t.word 0xA7A20018\n\t.word 0x94A20020\n\t.word 0x27B30020\n\t.word 0xA7A20024\n\t.word 0xA7A2001C\n\t.word 0x94A2001E\n\t.word 0x24630100\n\t.word 0xA7A2001A\n\t.word 0x94A2001E\n\t.word 0x00608021\n\t.word 0x00431023\n\t.word 0xA7A20022\n\t.L801A4008:\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA8E0000\n\t.word 0x27A20014\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x24020001\n\t.word 0x1642000D\n\t.word 0x02A02021\n\t.word 0x00101C00\n\t.word 0x00031C03\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x87A30014\n\t.word 0x00021040\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00408021\n\t.L801A4070:\n\t.word 0x02802821\n\t.word 0x02C03021\n\t.word 0x2673FFF8\n\t.word 0x97A20010\n\t.word 0x2652FFFF\n\t.word 0x00501023\n\t.word 0x0C068FBA\n\t.word 0xA7A20010\n\t.word 0x02228825\n\t.word 0x02A02021\n\t.word 0x02802821\n\t.word 0x02C03021\n\t.word 0x97A20010\n\t.word 0x00101840\n\t.word 0x00431021\n\t.word 0x0C068FBA\n\t.word 0xA7A20010\n\t.word 0x02228825\n\t.word 0x2402FFFF\n\t.word 0x1642FFD2\n\t.word 0x02201021\n\t.word 0x8FBF0044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

__asm__(".globl func_801A40F0\nfunc_801A40F0:\n\t.word 0x8C820004\n\t.word 0x24840008\n\t.word 0x24A50008\n\t.word 0x48874000\n\t.L801A4100:\n\t.word 0x94AC0000\n\t.word 0x948D0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x94AC0002\n\t.word 0x948E0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24840008\n\t.word 0x24A50008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA4CC0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA4CC0002\n\t.word 0x8C8C0004\n\t.word 0x00000000\n\t.word 0xACCC0004\n\t.word 0x24C60008\n\t.word 0x2442FFFF\n\t.word 0x1440FFE3\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A4180\nfunc_801A4180:\n\t.word 0x27BDFF58\n\t.word 0xAFB40098\n\t.word 0x0080A021\n\t.word 0xAFBF00A4\n\t.word 0xAFB600A0\n\t.word 0xAFB5009C\n\t.word 0xAFB30094\n\t.word 0xAFB20090\n\t.word 0xAFB1008C\n\t.word 0xAFB00088\n\t.word 0x8693000C\n\t.word 0x00000000\n\t.word 0x2E620024\n\t.word 0x1040002E\n\t.word 0x3C04801B\n\t.word 0x2484D5D0\n\t.word 0x0C068C5C\n\t.word 0x27A50040\n\t.word 0x1660000A\n\t.word 0x3C02801D\n\t.word 0x8BA20043\n\t.word 0x9BA20040\n\t.word 0x8BA30047\n\t.word 0x9BA30044\n\t.word 0xAA820023\n\t.word 0xBA820020\n\t.word 0xAA830027\n\t.word 0xBA830024\n\t.word 0x3C02801D\n\t.L801A41F4:\n\t.word 0x8C421658\n\t.word 0x00000000\n\t.word 0x9444000E\n\t.word 0x27A50018\n\t.word 0x00042023\n\t.word 0x00042400\n\t.word 0x0C0687D5\n\t.word 0x00042403\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.word 0x87A20040\n\t.word 0x87A30042\n\t.word 0x87A70044\n\t.word 0x00A03021\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0x0C00FF09\n\t.word 0xAFA70034\n\t.word 0x26840030\n\t.word 0x3C05801A\n\t.word 0x24A52274\n\t.word 0x27A60018\n\t.word 0x3C02801D\n\t.word 0x8C42167C\n\t.word 0x2403FF80\n\t.word 0xAFA30038\n\t.word 0x24420F3C\n\t.word 0x0C068A79\n\t.word 0xAFA2003C\n\t.word 0x8693000C\n\t.L801A4270:\n\t.word 0x00000000\n\t.word 0x2E62001E\n\t.word 0x10400065\n\t.word 0x00131B00\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00620019\n\t.word 0x26840020\n\t.word 0x26850028\n\t.word 0x27B10068\n\t.word 0x24161000\n\t.word 0xAFB10010\n\t.word 0x00004010\n\t.word 0x0008A902\n\t.word 0x02D53023\n\t.word 0x0C00FE21\n\t.word 0x02A03821\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20070\n\t.word 0xE84E0000\n\t.word 0x27A20074\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x87A30074\n\t.word 0x00000000\n\t.word 0x18600042\n\t.word 0x3C020001\n\t.word 0x34428000\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x3C06801B\n\t.word 0x24D0D5B0\n\t.word 0x87A30070\n\t.word 0x87A50072\n\t.word 0x02002021\n\t.word 0xAE030014\n\t.word 0xAE050018\n\t.word 0xA6020008\n\t.word 0x0C0101A9\n\t.word 0xA4C2D5B0\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00159043\n\t.word 0x0C00FB59\n\t.word 0x02402021\n\t.word 0x00131A40\n\t.word 0x30670FFF\n\t.word 0x00031B03\n\t.word 0x30630003\n\t.word 0x00032040\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832021\n\t.word 0x00042080\n\t.word 0x00832021\n\t.word 0x00042100\n\t.word 0x3C06801A\n\t.word 0x24C6731C\n\t.word 0x00862021\n\t.word 0x24630001\n\t.word 0x30630003\n\t.word 0x00032840\n\t.word 0x00A32821\n\t.word 0x000528C0\n\t.word 0x00A32821\n\t.word 0x00052880\n\t.word 0x00A32821\n\t.word 0x00052900\n\t.word 0x00A62821\n\t.word 0x3C11801D\n\t.word 0x00408021\n\t.word 0x8E26167C\n\t.word 0x97A30074\n\t.word 0x24C60F3C\n\t.word 0x2463FE00\n\t.word 0x0C06903C\n\t.word 0xA7A30074\n\t.word 0x0C00FB59\n\t.word 0x02402021\n\t.word 0x3C04801A\n\t.word 0x24844EFC\n\t.word 0x02C23823\n\t.word 0x8E25167C\n\t.word 0x97A60074\n\t.word 0x00108040\n\t.word 0xAFB00010\n\t.word 0xAFB50014\n\t.word 0x24A50F3C\n\t.word 0x00063400\n\t.word 0x00063483\n\t.word 0x0C068DD1\n\t.word 0x24C60011\n\t.L801A4410:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFE2\n\t.word 0x2E620028\n\t.word 0x1040007F\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x24027FFF\n\t.word 0xA7A20072\n\t.word 0xA7A20070\n\t.word 0x24028001\n\t.word 0xA7A20076\n\t.word 0xA7A20074\n\t.word 0x3C020001\n\t.word 0x0C0101A9\n\t.word 0xAFA20080\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00008821\n\t.word 0x8682000E\n\t.word 0x00000000\n\t.word 0x1840000D\n\t.word 0x02209021\n\t.word 0x02808021\n\t.L801A4474:\n\t.word 0x27A40070\n\t.word 0x27A60080\n\t.word 0x8E050014\n\t.word 0x26100004\n\t.word 0x0C068FE5\n\t.word 0x26310001\n\t.word 0x8683000E\n\t.word 0x00000000\n\t.word 0x0223182A\n\t.word 0x1460FFF6\n\t.word 0x02429025\n\t.L801A44A0:\n\t.word 0x8FA20080\n\t.word 0x00000000\n\t.word 0x2442FE00\n\t.word 0x1240005C\n\t.word 0xAFA20080\n\t.word 0x1840005A\n\t.word 0x00000000\n\t.word 0x97A30074\n\t.word 0x97A50070\n\t.word 0x97A40076\n\t.word 0x97A60072\n\t.word 0x00651823\n\t.word 0x00862023\n\t.word 0xA7A30074\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00031FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00A22821\n\t.word 0xA7A40076\n\t.word 0x00042400\n\t.word 0x00041403\n\t.word 0x000427C2\n\t.word 0x00441021\n\t.word 0x00021043\n\t.word 0x00C23021\n\t.word 0x26820028\n\t.word 0xA7A50070\n\t.word 0xA7A60072\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20078\n\t.word 0xE84E0000\n\t.word 0x27A2007C\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x3C030001\n\t.word 0x87A2007C\n\t.word 0x34638000\n\t.word 0x0062001A\n\t.word 0x00002012\n\t.word 0x87A20074\n\t.word 0x00041C00\n\t.word 0x00031C03\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0xA7A4007C\n\t.word 0xA7A40074\n\t.L801A4578:\n\t.word 0x87A20076\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x3C02801B\n\t.word 0xA7A40076\n\t.L801A4590:\n\t.word 0x2450D5B0\n\t.word 0x97A30074\n\t.word 0x97A50076\n\t.word 0x87A60070\n\t.word 0x87A70072\n\t.word 0x02002021\n\t.word 0xA443D5B0\n\t.word 0xA6050008\n\t.word 0xAE060014\n\t.word 0x0C0101A9\n\t.word 0xAE070018\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00131B00\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x00004010\n\t.word 0x00088942\n\t.word 0x00118043\n\t.word 0x0C00FB59\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0x00408021\n\t.word 0x3C04801A\n\t.word 0x24844EFC\n\t.word 0x24850008\n\t.word 0x24071000\n\t.word 0x8FA60080\n\t.word 0x00E23823\n\t.word 0xAFB00010\n\t.word 0xAFB10014\n\t.word 0x00063083\n\t.word 0x0C068DD1\n\t.word 0x24C60011\n\t.L801A4620:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x2453FFE2\n\t.word 0x3C04801B\n\t.word 0x2484D3A4\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFE2\n\t.L801A4650:\n\t.word 0x2E620010\n\t.word 0x10400025\n\t.word 0x32620003\n\t.word 0x14400023\n\t.word 0x00139882\n\t.word 0x8682000E\n\t.word 0x00000000\n\t.word 0x0262102B\n\t.word 0x1040001E\n\t.word 0x3C04801B\n\t.word 0x2484D580\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53CC0\n\t.word 0x00408021\n\t.word 0x12000017\n\t.word 0x02931021\n\t.word 0xA600000C\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x00131080\n\t.word 0x00541021\n\t.word 0x8C420014\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8843002B\n\t.word 0x98430028\n\t.word 0x00000000\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x8E040010\n\t.word 0x0C031B7B\n\t.word 0x26050018\n\t.word 0x3C04801B\n\t.word 0x24848C5C\n\t.word 0x26050020\n\t.word 0x0C068969\n\t.word 0x24060278\n\t.L801A46EC:\n\t.word 0x8685000C\n\t.word 0x9683000C\n\t.word 0x28A20046\n\t.word 0x14400019\n\t.word 0x24620001\n\t.word 0x3C02801B\n\t.word 0x8C42D580\n\t.word 0x00000000\n\t.word 0x14400016\n\t.word 0x00001021\n\t.word 0x3C02801D\n\t.word 0x8C42167C\n\t.word 0x00000000\n\t.word 0x24441EF0\n\t.word 0x24020046\n\t.word 0x14A20007\n\t.word 0x00000000\n\t.word 0x0C02CBFE\n\t.word 0x26850013\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.L801A4748:\n\t.word 0x92830013\n\t.word 0x00000000\n\t.word 0x14600005\n\t.word 0x24020002\n\t.word 0x080691DA\n\t.word 0x00001021\n\t.L801A4760:\n\t.word 0xA682000C\n\t.word 0x00001021\n\t.L801A4768:\n\t.word 0x8FBF00A4\n\t.word 0x8FB600A0\n\t.word 0x8FB5009C\n\t.word 0x8FB40098\n\t.word 0x8FB30094\n\t.word 0x8FB20090\n\t.word 0x8FB1008C\n\t.word 0x8FB00088\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x614 */

__asm__(".globl func_801A4794\nfunc_801A4794:\n\t.word 0x00804821\n\t.word 0x8D230020\n\t.word 0x00000000\n\t.word 0x24620004\n\t.word 0x00404021\n\t.word 0x8C6A0000\n\t.word 0x2402FFFF\n\t.word 0x254AFFFF\n\t.word 0x1142005F\n\t.word 0xAD280020\n\t.word 0x2467000C\n\t.L801A47C0:\n\t.word 0x94E2FFFC\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230037\n\t.word 0xB9230034\n\t.word 0xA924003B\n\t.word 0xB9240038\n\t.word 0x94E2FFFE\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003F\n\t.word 0xB923003C\n\t.word 0xA9240043\n\t.word 0xB9240040\n\t.word 0x94E20000\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230047\n\t.word 0xB9230044\n\t.word 0xA924004B\n\t.word 0xB9240048\n\t.word 0x85230034\n\t.word 0x8524003C\n\t.word 0x00000000\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x00002821\n\t.word 0x00801821\n\t.word 0x24050001\n\t.L801A4870:\n\t.word 0x85220044\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1040000E\n\t.word 0x24020001\n\t.word 0x94E20000\n\t.word 0x94E5FFFC\n\t.word 0x94E3FFFE\n\t.word 0xA4E2FFFC\n\t.word 0x8CE20008\n\t.word 0xA4E30000\n\t.word 0xA4E5FFFE\n\t.word 0x8D030000\n\t.word 0xAD020000\n\t.word 0x8CE20004\n\t.word 0xACE30004\n\t.word 0x0806923C\n\t.word 0xACE20008\n\t.L801A48B8:\n\t.word 0x14A2000D\n\t.word 0x00000000\n\t.word 0x94E2FFFE\n\t.word 0x94E5FFFC\n\t.word 0x94E30000\n\t.word 0xA4E2FFFC\n\t.word 0x8CE20004\n\t.word 0xA4E3FFFE\n\t.word 0xA4E50000\n\t.word 0x8D030000\n\t.word 0xAD020000\n\t.word 0x8CE20008\n\t.word 0xACE30008\n\t.word 0xACE20004\n\t.L801A48F0:\n\t.word 0x25080014\n\t.word 0x254AFFFF\n\t.word 0x94E2FFFC\n\t.word 0x94E4FFFE\n\t.word 0x00021842\n\t.word 0x00431021\n\t.word 0xA4E2FFFC\n\t.word 0x00041042\n\t.word 0x94E30000\n\t.word 0x00822021\n\t.word 0xA4E4FFFE\n\t.word 0x00031042\n\t.word 0x00621821\n\t.word 0xA4E30000\n\t.word 0x2402FFFF\n\t.word 0x1542FFA4\n\t.word 0x24E70014\n\t.L801A4934:\n\t.word 0x03E00008\n\t.word 0xAD280020"); /* 0x1A8 */

__asm__(".globl func_801A493C\nfunc_801A493C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x24420008\n\t.word 0xAC820004\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x24630010\n\t.word 0x0C0691E5\n\t.word 0xAC830020\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x44 */

__asm__(".globl func_801A4980\nfunc_801A4980:\n\t.word 0x27BDFFF8\n\t.word 0x24890008\n\t.word 0x8C8A0004\n\t.word 0x3C02801B\n\t.word 0x244CD558\n\t.word 0x3C02801B\n\t.word 0x244BD758\n\t.word 0x2488000C\n\t.L801A49A0:\n\t.word 0x85220000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x00001812\n\t.word 0x8502FFFE\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x00001012\n\t.word 0x00623021\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.word 0x080692BD\n\t.word 0xAD000000\n\t.L801A49D4:\n\t.word 0x4886F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0xEBBF0000\n\t.word 0x8FA30000\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2464FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00022843\n\t.word 0x1C800005\n\t.word 0xAFA30000\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x08069287\n\t.word 0x00462007\n\t.L801A4A18:\n\t.word 0x00862004\n\t.L801A4A1C:\n\t.word 0x3C03000F\n\t.word 0x00041040\n\t.word 0x004C1021\n\t.word 0x94420000\n\t.word 0x3463FFFF\n\t.word 0x00A23004\n\t.word 0x8D020000\n\t.word 0x00063303\n\t.word 0x00433824\n\t.word 0x00061043\n\t.word 0x00021500\n\t.word 0x00E23825\n\t.word 0x00061883\n\t.word 0x24020400\n\t.word 0x00432023\n\t.word 0x04810002\n\t.word 0xAD070000\n\t.word 0x00002021\n\t.L801A4A64:\n\t.word 0x28820400\n\t.word 0x14400003\n\t.word 0x00041040\n\t.word 0x240403FF\n\t.word 0x00041040\n\t.L801A4A78:\n\t.word 0x004B1021\n\t.word 0x94420000\n\t.word 0x85230000\n\t.word 0x00021400\n\t.word 0x00022483\n\t.word 0x00640018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0046001A\n\t.word 0x00002812\n\t.word 0x8502FFFE\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0046001A\n\t.word 0x00002012\n\t.word 0x3C03FFF0\n\t.word 0x346303FF\n\t.word 0x2402FC00\n\t.word 0x00E21024\n\t.word 0x30A503FF\n\t.word 0x00451025\n\t.word 0x00431824\n\t.word 0xAD020000\n\t.word 0x308403FF\n\t.word 0x00042280\n\t.word 0x00641825\n\t.word 0xAD030000\n\t.L801A4AF4:\n\t.word 0x25080008\n\t.word 0x254AFFFF\n\t.word 0x1540FFA8\n\t.word 0x25290008\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

s32 *func_800B3698(s32);                              /* extern */
s32 func_800B36B8(s32);                                 /* extern */
s32 func_801A493C(s32 *);                             /* extern */
s32 func_801A4980();                                  /* extern */

void func_801A4B10(s32 arg0) {
    s32 *temp_v0;

    func_801A4980();
    temp_v0 = func_800B3698(0x58);
    *temp_v0 = arg0;
    func_801A493C(temp_v0);
    func_800B36B8(0x58);
}

__asm__(".globl func_801A4B54\nfunc_801A4B54:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C42167C\n\t.word 0x3C03801D\n\t.word 0xAE800010\n\t.word 0x080692EF\n\t.word 0x24421EF0\n\t.L801A4B9C:\n\t.word 0x3C040001\n\t.word 0x34841EF0\n\t.word 0x24020001\n\t.word 0xAE820010\n\t.word 0x3C02801D\n\t.word 0x8C42167C\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.L801A4BBC:\n\t.word 0xAC621678\n\t.word 0x8683000C\n\t.word 0x24020001\n\t.word 0x14620079\n\t.word 0x00000000\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x14400079\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x0C0692C4\n\t.word 0x24844EFC\n\t.word 0x24110003\n\t.word 0x3C02801A\n\t.word 0x2442731C\n\t.word 0x245012F0\n\t.L801A4BFC:\n\t.word 0x0C069260\n\t.word 0x02002021\n\t.word 0x2631FFFF\n\t.word 0x1620FFFC\n\t.word 0x2610F9B0\n\t.word 0x24020001\n\t.word 0x3C10801B\n\t.word 0x2610D590\n\t.word 0x02002021\n\t.word 0x240604DC\n\t.word 0x3C11801D\n\t.word 0xA282000F\n\t.word 0x8E25167C\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A50A60\n\t.word 0x3C04801B\n\t.word 0x2484D580\n\t.word 0x24060298\n\t.word 0x8E25167C\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54180\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060134\n\t.word 0x3C04801B\n\t.word 0x2484ABDC\n\t.word 0x26050030\n\t.word 0x0C068969\n\t.word 0x240604AC\n\t.word 0x3C02801D\n\t.word 0x8C421654\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x8602000E\n\t.word 0x00008821\n\t.word 0xA600002C\n\t.word 0xA600002A\n\t.word 0x1840002A\n\t.word 0xA6000028\n\t.word 0x3C02800F\n\t.word 0x2455F2D0\n\t.word 0x02209821\n\t.word 0x02009021\n\t.L801A4CD4:\n\t.word 0x02111021\n\t.word 0xA0510010\n\t.word 0x3C02801D\n\t.word 0x8C421654\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x27A50010\n\t.word 0x02621021\n\t.word 0x90420000\n\t.word 0x26310001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00952021\n\t.word 0x0C031B7B\n\t.word 0xAE440014\n\t.word 0x96020028\n\t.word 0x97A30010\n\t.word 0x26730018\n\t.word 0x00431021\n\t.word 0xA6020028\n\t.word 0x9602002A\n\t.word 0x97A30012\n\t.word 0x26520004\n\t.word 0x00431021\n\t.word 0xA602002A\n\t.word 0x9602002C\n\t.word 0x97A40014\n\t.word 0x8603000E\n\t.word 0x00441021\n\t.word 0x0223182A\n\t.word 0x1460FFDC\n\t.word 0xA602002C\n\t.L801A4D68:\n\t.word 0x86050028\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x00A2001A\n\t.word 0x00002812\n\t.word 0x8604002A\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x0082001A\n\t.word 0x00002012\n\t.word 0x8603002C\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0xA6050028\n\t.word 0xA604002A\n\t.word 0xA603002C\n\t.L801A4DB0:\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.L801A4DC0:\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484D590\n\t.word 0x3C04801B\n\t.word 0x2484D580\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x12000005\n\t.word 0x24020002\n\t.L801A4DF4:\n\t.word 0x9683000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA683000C\n\t.L801A4E04:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2D8 */

__asm__(".globl func_801A4E2C\nfunc_801A4E2C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x2610F764\n\t.word 0x02002021\n\t.word 0xAFBF001C\n\t.word 0x0C02EC21\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x2631D5A0\n\t.word 0x02202021\n\t.word 0x3C05801D\n\t.word 0x24A51664\n\t.word 0x24060014\n\t.word 0x3C02801D\n\t.word 0xAC50167C\n\t.word 0x3C02801D\n\t.word 0xAC521654\n\t.word 0x92430000\n\t.word 0x3C07801D\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0xACE21658\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54B54\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060002\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x2484D288\n\t.word 0x02201021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */
