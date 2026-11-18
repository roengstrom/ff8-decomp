#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A51C0();                                  /* extern */

void func_801A0000(void) {
    func_801A51C0();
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

__asm__(".globl func_801A20E0\nfunc_801A20E0:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240004\n\t.word 0x0C0687F5\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240002\n\t.word 0x0C0687D5\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240000\n\t.word 0x0C0687B6\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A2170\nfunc_801A2170:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240002\n\t.word 0x0C0687D5\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240000\n\t.word 0x0C0687B6\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240004\n\t.word 0x0C0687F5\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A2200\nfunc_801A2200:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x0806888C\n\t.word 0x2485000C\n\t.L801A2214:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A2230:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A2254:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A226C:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A22FC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A2304\nfunc_801A2304:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000E4\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000DB\n\t.word 0x00000000\n\t.L801A235C:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080688F9\n\t.word 0x00000000\n\t.L801A23A8:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080688FC\n\t.word 0x00A20018\n\t.L801A23CC:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A23DC:\n\t.word 0x08068900\n\t.word 0x2484000C\n\t.L801A23E4:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A23F0:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A2400:\n\t.word 0x0806890B\n\t.word 0xAE240004\n\t.L801A2408:\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C068880\n\t.word 0x00000000\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A242C:\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C068838\n\t.word 0x27A50018\n\t.word 0x0806891F\n\t.word 0x00000000\n\t.L801A2450:\n\t.word 0x3C020004\n\t.word 0x00621024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0C06885C\n\t.word 0x27A50018\n\t.word 0x0806891F\n\t.word 0x00000000\n\t.L801A2470:\n\t.word 0x26040010\n\t.word 0x0C068814\n\t.word 0x27A50018\n\t.L801A247C:\n\t.word 0x96030008\n\t.word 0x00000000\n\t.word 0xA7A30038\n\t.word 0x9604000A\n\t.word 0x00000000\n\t.word 0xA7A4003A\n\t.word 0x9605000C\n\t.word 0x00000000\n\t.word 0xA7A5003C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400022\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x87A30038\n\t.word 0x8FA2002C\n\t.word 0x87A4003A\n\t.word 0x87A5003C\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8FA30034\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x08068972\n\t.word 0xAFA30034\n\t.L801A2538:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0xA7A20038\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xA7A2003A\n\t.word 0x96420004\n\t.word 0x250802C8\n\t.word 0x00A21021\n\t.word 0xA7A2003C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A25C8:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8FA2002C\n\t.word 0x8C830014\n\t.word 0x3C061000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8C850018\n\t.word 0x8FA30034\n\t.word 0x8C84001C\n\t.word 0x00451021\n\t.word 0x00641821\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x8E020018\n\t.word 0x34C61000\n\t.word 0x14460005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A2624:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A264C:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A2690:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8E07F094\n\t.word 0x8C45A5E8\n\t.word 0x8E420008\n\t.word 0x24A50044\n\t.word 0x0C068722\n\t.word 0xAC820018\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02F094\n\t.L801A26C4:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3DC */

__asm__(".globl func_801A26E0\nfunc_801A26E0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0687AD\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A2730:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x080689DE\n\t.word 0x24630024\n\t.L801A2758:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x080689DE\n\t.word 0x24630018\n\t.L801A276C:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A2778:\n\t.word 0x30820020\n\t.L801A277C:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x080689EA\n\t.word 0x24630024\n\t.L801A278C:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x080689EA\n\t.word 0x24630018\n\t.L801A279C:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A27A8:\n\t.word 0x308201C0\n\t.L801A27AC:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A27C0:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x080689FB\n\t.word 0x24630024\n\t.L801A27D0:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x080689FB\n\t.word 0x24630018\n\t.L801A27E0:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A27EC:\n\t.word 0x30820800\n\t.L801A27F0:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08068A07\n\t.word 0x24630018\n\t.L801A2800:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08068A07\n\t.word 0x24630010\n\t.L801A2810:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A281C:\n\t.word 0x30821000\n\t.L801A2820:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A282C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A2838:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A2848:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A2860(s32 key, s32 *table, s16 *out) {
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

void func_801A28C8(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A2930\nfunc_801A2930:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068A72\n\t.word 0xACA20008\n\t.L801A29BC:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A29C8:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068A85\n\t.word 0xAE020008\n\t.L801A2A08:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A2A14:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068A32\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068AA4\n\t.word 0xA6620004\n\t.L801A2A80:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A2A90:\n\t.word 0x32420002\n\t.L801A2A94:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068A32\n\t.word 0x02A52821\n\t.word 0x08068AB2\n\t.word 0x2610000C\n\t.L801A2AB8:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A2AC8:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068A32\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A2AEC:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A2B20\nfunc_801A2B20:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068C2A\n\t.word 0x00001021\n\t.L801A2B94:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A2BB0:\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068A4C\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068A4C\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068A4C\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068B33\n\t.word 0xA4A20004\n\t.L801A2CC0:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A2CCC:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068B40\n\t.word 0x00001821\n\t.L801A2CEC:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2D00:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068B4D\n\t.word 0x00001821\n\t.L801A2D24:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2D34:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068B5A\n\t.word 0x00001821\n\t.L801A2D58:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2D68:\n\t.word 0x08068B5E\n\t.word 0xA4830004\n\t.L801A2D70:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A2D78:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A18\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068B86\n\t.word 0xA3A2003A\n\t.L801A2E08:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A2E18:\n\t.word 0x32220400\n\t.L801A2E1C:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A18\n\t.word 0x02452821\n\t.word 0x08068B97\n\t.word 0x32220800\n\t.L801A2E4C:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A2E5C:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A18\n\t.word 0x02452821\n\t.L801A2E84:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068BB3\n\t.word 0xAE000000\n\t.L801A2EB8:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A2ECC:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068BBD\n\t.word 0x02431821\n\t.L801A2EEC:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A2EF4:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068BD6\n\t.word 0x26100004\n\t.L801A2F4C:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A2F58:\n\t.word 0x32222000\n\t.L801A2F5C:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068BE8\n\t.word 0xAE000004\n\t.L801A2F8C:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A2FA0:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068BF2\n\t.word 0x02432821\n\t.L801A2FC0:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A2FC8:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068C1B\n\t.word 0x26100004\n\t.L801A3048:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A306C:\n\t.word 0x02602021\n\t.L801A3070:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A3094:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A30A8:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A30DC\nfunc_801A30DC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB1003C\n\t.word 0x00808821\n\t.word 0x26240014\n\t.word 0x3C02801D\n\t.word 0xAFB20040\n\t.word 0x8C52F098\n\t.word 0x27A50010\n\t.word 0xAFBF0044\n\t.word 0xAFB00038\n\t.word 0x0C01049D\n\t.word 0x26520700\n\t.word 0x8643000E\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86240010\n\t.word 0x00004012\n\t.word 0x0C00FB59\n\t.word 0x00088303\n\t.word 0x00500018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20030\n\t.word 0x86240010\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0xA7A00032\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20034\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A40030\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0002\n\t.word 0xA48E0004\n\t.word 0x97A20030\n\t.word 0x96430028\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20030\n\t.word 0x97A20032\n\t.word 0x9643002A\n\t.word 0x24050800\n\t.word 0x00431021\n\t.word 0xA7A20032\n\t.word 0x97A20034\n\t.word 0x9643002C\n\t.word 0x2406FE00\n\t.word 0x00431021\n\t.word 0x0C0325B9\n\t.word 0xA7A20034\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x24425290\n\t.word 0xAC820000\n\t.word 0x24020001\n\t.word 0x3C10801D\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07F094\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02F094\n\t.word 0x9624000C\n\t.word 0x8623000E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x38420001\n\t.word 0x96230010\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x24630008\n\t.word 0xA6230010\n\t.word 0x8FBF0044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

__asm__(".globl func_801A3290\nfunc_801A3290:\n\t.word 0x00804021\n\t.word 0x3C02801D\n\t.word 0x8D030010\n\t.word 0x8C49F094\n\t.word 0x24620004\n\t.word 0x00406821\n\t.word 0x8C6B0000\n\t.word 0x2402FFFF\n\t.word 0x256BFFFF\n\t.word 0x11620085\n\t.word 0xAD0D0010\n\t.word 0x3C0C00FF\n\t.word 0x358CFFFF\n\t.word 0x3C0EFF00\n\t.word 0x246A000C\n\t.word 0x25270007\n\t.L801A32D0:\n\t.word 0x9542FFFC\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA903001B\n\t.word 0xB9030018\n\t.word 0xA904001F\n\t.word 0xB904001C\n\t.word 0xA9050023\n\t.word 0xB9050020\n\t.word 0x9542FFFE\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0xA905002F\n\t.word 0xB905002C\n\t.word 0x95420000\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9030033\n\t.word 0xB9030030\n\t.word 0xA9040037\n\t.word 0xB9040034\n\t.word 0xA905003B\n\t.word 0xB9050038\n\t.word 0x91030020\n\t.word 0x9104002C\n\t.word 0x91020038\n\t.word 0x00641824\n\t.word 0x00431024\n\t.word 0x14400044\n\t.word 0x00000000\n\t.word 0x8D04000C\n\t.word 0x8502001C\n\t.word 0x8D030008\n\t.word 0x30840100\n\t.word 0x00042103\n\t.word 0x00431021\n\t.word 0x304203FF\n\t.word 0x00021183\n\t.word 0x34420100\n\t.word 0x9503000C\n\t.word 0x00822025\n\t.word 0x30630200\n\t.word 0x00031880\n\t.word 0x00832025\n\t.word 0xA4E4000F\n\t.word 0x9503001C\n\t.word 0x9102001C\n\t.word 0x3063FFC0\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00431023\n\t.word 0xA0E20005\n\t.word 0x9102001E\n\t.word 0x00000000\n\t.word 0xA0E20006\n\t.word 0x91020028\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA0E2000D\n\t.word 0x9102002A\n\t.word 0x00000000\n\t.word 0xA0E2000E\n\t.word 0x91020034\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA0E20015\n\t.word 0x91020036\n\t.word 0x00000000\n\t.word 0xA0E20016\n\t.word 0x8D020018\n\t.word 0x3C030080\n\t.word 0xACE20001\n\t.word 0x8D020024\n\t.word 0x34638080\n\t.word 0xACE20009\n\t.word 0x8D040030\n\t.word 0x24020007\n\t.word 0xA0E2FFFC\n\t.word 0x24020026\n\t.word 0xACE3FFFD\n\t.word 0xA0E20000\n\t.word 0xACE40011\n\t.word 0x24E70020\n\t.word 0x8D020014\n\t.word 0x8D230000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D030014\n\t.word 0x012C2024\n\t.word 0x8C620000\n\t.word 0x25290020\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A34B8:\n\t.word 0x254A0014\n\t.word 0x256BFFFF\n\t.word 0x2402FFFF\n\t.word 0x1562FF82\n\t.word 0x25AD0014\n\t.L801A34CC:\n\t.word 0x3C02801D\n\t.word 0xAD0D0010\n\t.word 0x03E00008\n\t.word 0xAC49F094"); /* 0x24C */

__asm__(".globl func_801A34DC\nfunc_801A34DC:\n\t.word 0x00804021\n\t.word 0x3C02801D\n\t.word 0x8D030010\n\t.word 0x8C4AF094\n\t.word 0x24620004\n\t.word 0x00406821\n\t.word 0x8C6B0000\n\t.word 0x2402FFFF\n\t.word 0x256BFFFF\n\t.word 0x116200A2\n\t.word 0xAD0D0010\n\t.word 0x3C0C00FF\n\t.word 0x358CFFFF\n\t.word 0x3C0EFF00\n\t.word 0x2469000E\n\t.word 0x25470007\n\t.L801A351C:\n\t.word 0x9522FFFA\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA903001B\n\t.word 0xB9030018\n\t.word 0xA904001F\n\t.word 0xB904001C\n\t.word 0xA9050023\n\t.word 0xB9050020\n\t.word 0x9522FFFC\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0xA905002F\n\t.word 0xB905002C\n\t.word 0x9522FFFE\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9030033\n\t.word 0xB9030030\n\t.word 0xA9040037\n\t.word 0xB9040034\n\t.word 0xA905003B\n\t.word 0xB9050038\n\t.word 0x95220000\n\t.word 0x8D030004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA903003F\n\t.word 0xB903003C\n\t.word 0xA9040043\n\t.word 0xB9040040\n\t.word 0xA9050047\n\t.word 0xB9050044\n\t.word 0x91040020\n\t.word 0x9102002C\n\t.word 0x00000000\n\t.word 0x00822024\n\t.word 0x91020038\n\t.word 0x91030044\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x1460004E\n\t.word 0x00000000\n\t.word 0x8D04000C\n\t.word 0x8502001C\n\t.word 0x8D030008\n\t.word 0x30840100\n\t.word 0x00042103\n\t.word 0x00431021\n\t.word 0x304203FF\n\t.word 0x00021183\n\t.word 0x34420100\n\t.word 0x9503000C\n\t.word 0x00822025\n\t.word 0x30630200\n\t.word 0x00031880\n\t.word 0x00832025\n\t.word 0xA4E4000F\n\t.word 0x9503001C\n\t.word 0x9102001C\n\t.word 0x3063FFC0\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x00431023\n\t.word 0xA0E20005\n\t.word 0x9102001E\n\t.word 0x00000000\n\t.word 0xA0E20006\n\t.word 0x91020028\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA0E2000D\n\t.word 0x9102002A\n\t.word 0x00000000\n\t.word 0xA0E2000E\n\t.word 0x91020034\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA0E20015\n\t.word 0x91020036\n\t.word 0x00000000\n\t.word 0xA0E20016\n\t.word 0x91020040\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA0E2001D\n\t.word 0x91020042\n\t.word 0x00000000\n\t.word 0xA0E2001E\n\t.word 0x8D020018\n\t.word 0x00000000\n\t.word 0xACE20001\n\t.word 0x8D020024\n\t.word 0x3C030080\n\t.word 0xACE20009\n\t.word 0x8D020030\n\t.word 0x34638080\n\t.word 0xACE20011\n\t.word 0x8D04003C\n\t.word 0x24020009\n\t.word 0xA0E2FFFC\n\t.word 0x2402002E\n\t.word 0xACE3FFFD\n\t.word 0xA0E20000\n\t.word 0xACE40019\n\t.word 0x24E70028\n\t.word 0x8D020014\n\t.word 0x8D430000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D030014\n\t.word 0x014C2024\n\t.word 0x8C620000\n\t.word 0x254A0028\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3778:\n\t.word 0x25290018\n\t.word 0x256BFFFF\n\t.word 0x2402FFFF\n\t.word 0x1562FF65\n\t.word 0x25AD0018\n\t.L801A378C:\n\t.word 0x3C02801D\n\t.word 0xAD0D0010\n\t.word 0x03E00008\n\t.word 0xAC4AF094"); /* 0x2C0 */

__asm__(".globl func_801A379C\nfunc_801A379C:\n\t.word 0x00804821\n\t.word 0x3C02801D\n\t.word 0x8D230010\n\t.word 0x8C47F094\n\t.word 0x24620004\n\t.word 0x00405821\n\t.word 0x8C6C0000\n\t.word 0x2402FFFF\n\t.word 0x258CFFFF\n\t.word 0x1182006B\n\t.word 0xAD2B0010\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0EFF00\n\t.word 0x246A0014\n\t.word 0x24E80007\n\t.L801A37DC:\n\t.word 0x9542FFF4\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923001B\n\t.word 0xB9230018\n\t.word 0xA924001F\n\t.word 0xB924001C\n\t.word 0xA9250023\n\t.word 0xB9250020\n\t.word 0x9542FFF6\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230027\n\t.word 0xB9230024\n\t.word 0xA924002B\n\t.word 0xB9240028\n\t.word 0xA925002F\n\t.word 0xB925002C\n\t.word 0x9542FFF8\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230033\n\t.word 0xB9230030\n\t.word 0xA9240037\n\t.word 0xB9240034\n\t.word 0xA925003B\n\t.word 0xB9250038\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0xAD020001\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0xAD020009\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xAD020011\n\t.word 0xC9660000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20004\n\t.word 0xE8560000\n\t.word 0x2562000C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E2000C\n\t.word 0xE8560000\n\t.word 0xC9460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20014\n\t.word 0xE8560000\n\t.word 0x24020006\n\t.word 0xA102FFFC\n\t.word 0x24020032\n\t.word 0xA1020000\n\t.word 0x2508001C\n\t.word 0x254A0014\n\t.word 0x256B0014\n\t.word 0x258CFFFF\n\t.word 0x8D220014\n\t.word 0x8CE30000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230014\n\t.word 0x00ED2024\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.word 0x2402FFFF\n\t.word 0x1582FF9C\n\t.word 0x24E7001C\n\t.L801A3970:\n\t.word 0x3C02801D\n\t.word 0xAD2B0010\n\t.word 0x03E00008\n\t.word 0xAC47F094"); /* 0x1E4 */

__asm__(".globl func_801A3980\nfunc_801A3980:\n\t.word 0x00804821\n\t.word 0x3C02801D\n\t.word 0x8D230010\n\t.word 0x8C47F094\n\t.word 0x24620004\n\t.word 0x00405821\n\t.word 0x8C6C0000\n\t.word 0x2402FFFF\n\t.word 0x258CFFFF\n\t.word 0x11820085\n\t.word 0xAD2B0010\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0EFF00\n\t.word 0x246A0018\n\t.word 0x24E80007\n\t.L801A39C0:\n\t.word 0x9542FFF0\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923001B\n\t.word 0xB9230018\n\t.word 0xA924001F\n\t.word 0xB924001C\n\t.word 0xA9250023\n\t.word 0xB9250020\n\t.word 0x9542FFF2\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230027\n\t.word 0xB9230024\n\t.word 0xA924002B\n\t.word 0xB9240028\n\t.word 0xA925002F\n\t.word 0xB925002C\n\t.word 0x9542FFF4\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA9230033\n\t.word 0xB9230030\n\t.word 0xA9240037\n\t.word 0xB9240034\n\t.word 0xA925003B\n\t.word 0xB9250038\n\t.word 0x9542FFF6\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA923003F\n\t.word 0xB923003C\n\t.word 0xA9240043\n\t.word 0xB9240040\n\t.word 0xA9250047\n\t.word 0xB9250044\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0xAD020001\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0xAD020009\n\t.word 0x8D220034\n\t.word 0x00000000\n\t.word 0xAD020011\n\t.word 0x8D220040\n\t.word 0x00000000\n\t.word 0xAD020019\n\t.word 0xC9660000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20004\n\t.word 0xE8560000\n\t.word 0x2562000C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E2000C\n\t.word 0xE8560000\n\t.word 0x25620010\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20014\n\t.word 0xE8560000\n\t.word 0xC9460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E2001C\n\t.word 0xE8560000\n\t.word 0x24020008\n\t.word 0xA102FFFC\n\t.word 0x2402003A\n\t.word 0xA1020000\n\t.word 0x25080024\n\t.word 0x254A0018\n\t.word 0x256B0018\n\t.word 0x258CFFFF\n\t.word 0x8D220014\n\t.word 0x8CE30000\n\t.word 0x8C420000\n\t.word 0x006E1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230014\n\t.word 0x00ED2024\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.word 0x2402FFFF\n\t.word 0x1582FF82\n\t.word 0x24E70024\n\t.L801A3BBC:\n\t.word 0x3C02801D\n\t.word 0xAD2B0010\n\t.word 0x03E00008\n\t.word 0xAC47F094"); /* 0x24C */

__asm__(".globl func_801A3BCC\nfunc_801A3BCC:\n\t.word 0x3C028010\n\t.word 0x8C43A5E8\n\t.word 0x27BDFEE8\n\t.word 0xAFB40100\n\t.word 0x0080A021\n\t.word 0xAFB100F4\n\t.word 0x00A08821\n\t.word 0xAFB50104\n\t.word 0x00C0A821\n\t.word 0xAFB300FC\n\t.word 0x8FB30128\n\t.word 0x27A40018\n\t.word 0xAFB200F8\n\t.word 0x8FB2012C\n\t.word 0x00151080\n\t.word 0xAFBF0114\n\t.word 0xAFBE0110\n\t.word 0xAFB7010C\n\t.word 0xAFB60108\n\t.word 0xAFB000F0\n\t.word 0xAFA70124\n\t.word 0x0C012513\n\t.word 0x0062F021\n\t.word 0x87A20020\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00001821\n\t.word 0x24030140\n\t.L801A3C3C:\n\t.word 0xA7A30020\n\t.word 0x3C03801D\n\t.word 0x8C70F094\n\t.word 0x93A5002F\n\t.word 0x93A6002E\n\t.word 0x97A7002C\n\t.word 0x24020100\n\t.word 0xA7A200DE\n\t.word 0xA7A200DC\n\t.word 0x27A200D8\n\t.word 0xA7A000DA\n\t.word 0xA7A000D8\n\t.word 0xAFA20010\n\t.word 0x02002021\n\t.word 0x2602000C\n\t.word 0x0C0126C9\n\t.word 0xAC62F094\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x02205021\n\t.word 0x3C02801B\n\t.word 0x244BB700\n\t.word 0x25490002\n\t.word 0x3C07FF00\n\t.word 0x3C02801D\n\t.word 0x8E040000\n\t.word 0x8FC30000\n\t.word 0x8C45F098\n\t.word 0x00872024\n\t.word 0x00661824\n\t.word 0x00832025\n\t.word 0x24A80E24\n\t.word 0x24A50E2A\n\t.word 0xAE040000\n\t.word 0x8FC20000\n\t.word 0x02068024\n\t.word 0x00471024\n\t.word 0x00501025\n\t.word 0xAFC20000\n\t.word 0x8E860004\n\t.L801A3CDC:\n\t.word 0x8D230002\n\t.word 0x00000000\n\t.word 0x00031503\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x30420FFF\n\t.word 0x00021040\n\t.word 0x004B1021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00031D80\n\t.word 0x00007812\n\t.word 0x00031D83\n\t.word 0x000F2303\n\t.word 0x00830018\n\t.word 0x95420000\n\t.word 0x0000C012\n\t.word 0x00181B03\n\t.word 0x00431021\n\t.word 0xA7A200E8\n\t.word 0x8D220002\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x00021583\n\t.word 0x00820018\n\t.word 0x95220000\n\t.word 0x0000C812\n\t.word 0x00191B03\n\t.word 0x00431021\n\t.word 0xA7A200EA\n\t.word 0x27A200E8\n\t.word 0xC8400000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0xC9400000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x28420140\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x34420001\n\t.word 0x08068F74\n\t.word 0xA4A20002\n\t.L801A3DB0:\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0x08068F74\n\t.word 0xA4A20002\n\t.L801A3DCC:\n\t.word 0xA4A00002\n\t.L801A3DD0:\n\t.word 0x84A2FFFC\n\t.word 0x00000000\n\t.word 0x04410004\n\t.word 0x00000000\n\t.word 0x94A20002\n\t.word 0x08068F81\n\t.word 0x34420004\n\t.L801A3DEC:\n\t.word 0x284200D8\n\t.word 0x14400006\n\t.word 0x25020004\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A3E04:\n\t.word 0xA4A20002\n\t.word 0x25020004\n\t.L801A3E0C:\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0x84A2FFFE\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x28420140\n\t.word 0x08068F9A\n\t.word 0xA4A0FFFE\n\t.L801A3E34:\n\t.word 0x14400003\n\t.word 0x2402013F\n\t.word 0x08068F9A\n\t.word 0xA4A2FFFE\n\t.L801A3E44:\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x284200D8\n\t.word 0x08068F9A\n\t.word 0xA4A00000\n\t.L801A3E5C:\n\t.word 0x14400002\n\t.word 0x240200D7\n\t.word 0xA4A20000\n\t.L801A3E68:\n\t.word 0x24A5000C\n\t.word 0x2508000C\n\t.word 0x25290008\n\t.word 0x24C6FFFF\n\t.word 0x14C0FF98\n\t.word 0x254A0008\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x3C04E100\n\t.word 0x34840220\n\t.word 0x3C1100FF\n\t.word 0x3631FFFF\n\t.word 0x3C12801D\n\t.word 0x00408021\n\t.word 0x24160240\n\t.word 0x3C02801D\n\t.word 0xAE140000\n\t.word 0x24140100\n\t.word 0x3C178010\n\t.word 0x00151880\n\t.word 0x24150001\n\t.word 0x8C42F098\n\t.word 0x8E45F094\n\t.word 0x24420E24\n\t.word 0xAE020004\n\t.word 0x8EE2A5E8\n\t.word 0x3C13FF00\n\t.word 0xAE160008\n\t.word 0xAE14000C\n\t.word 0x00431021\n\t.word 0xAE020014\n\t.word 0x24A20008\n\t.word 0xAE42F094\n\t.word 0xA0B50003\n\t.word 0xACA40004\n\t.word 0x8E020014\n\t.word 0x8CA30000\n\t.word 0x8C420000\n\t.word 0x00731824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8E040014\n\t.word 0x00000000\n\t.word 0x8C820000\n\t.word 0x00B11824\n\t.word 0x00531024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x8FAF0124\n\t.word 0x00000000\n\t.word 0x488F4000\n\t.word 0x0000C021\n\t.word 0x0300C821\n\t.word 0x03007821\n\t.word 0x00186100\n\t.word 0x00196900\n\t.word 0x000F7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x24420010\n\t.word 0x0C068DE7\n\t.word 0xAE020010\n\t.word 0x0C068E60\n\t.word 0x02002021\n\t.word 0x3C03E100\n\t.word 0x8E45F094\n\t.word 0x34630240\n\t.word 0x24A20008\n\t.word 0xAE42F094\n\t.word 0xA0B50003\n\t.word 0xACA30004\n\t.word 0x8E020014\n\t.word 0x8CA30000\n\t.word 0x8C420000\n\t.word 0x00731824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8E040014\n\t.word 0x00000000\n\t.word 0x8C820000\n\t.word 0x00B11824\n\t.word 0x00531024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x24420010\n\t.word 0x0C068CA4\n\t.word 0xAE020010\n\t.word 0x0C068D37\n\t.word 0x02002021\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x27A500E0\n\t.word 0x87A60020\n\t.word 0x87A70022\n\t.word 0x8E50F094\n\t.word 0x24020140\n\t.word 0xA7A200E4\n\t.word 0x240200D8\n\t.word 0xA7B600E0\n\t.word 0xA7B400E2\n\t.word 0xA7A200E6\n\t.word 0x02002021\n\t.word 0x26020018\n\t.word 0x0C0135D5\n\t.word 0xAE42F094\n\t.word 0x27B40078\n\t.word 0x02802021\n\t.word 0x24070140\n\t.word 0x8E56F094\n\t.word 0x8E030000\n\t.word 0x8FC20000\n\t.word 0x00731824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAE030000\n\t.word 0x26C30040\n\t.word 0x8FC20000\n\t.word 0x02118024\n\t.word 0xAE43F094\n\t.word 0x00531024\n\t.word 0x00501025\n\t.word 0xAFC20000\n\t.word 0x87A50020\n\t.word 0x87A60022\n\t.word 0x241000D8\n\t.word 0x0C0121F9\n\t.word 0xAFB00010\n\t.word 0x02C02021\n\t.word 0x97A2002C\n\t.word 0x93A3002F\n\t.word 0x02802821\n\t.word 0xA3A0008E\n\t.word 0xA3A00090\n\t.word 0xA3A00093\n\t.word 0xA3A00092\n\t.word 0xA3A00091\n\t.word 0xA7A2008C\n\t.word 0x0C0126DE\n\t.word 0xA3A3008F\n\t.word 0x02802021\n\t.word 0x24050240\n\t.word 0x24060100\n\t.word 0x24070140\n\t.word 0x8EC30000\n\t.word 0x8FC20000\n\t.word 0x00731824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAEC30000\n\t.word 0x02D11824\n\t.word 0x8FC20000\n\t.word 0x8E56F094\n\t.word 0x00531024\n\t.word 0x00431025\n\t.word 0xAFC20000\n\t.word 0x26C20040\n\t.word 0xAE42F094\n\t.word 0x0C0121F9\n\t.word 0xAFB00010\n\t.word 0x02C02021\n\t.word 0x97A2002C\n\t.word 0x93A3002E\n\t.word 0x93A6002F\n\t.word 0x02802821\n\t.word 0xA3B50090\n\t.word 0xA3A00093\n\t.word 0xA3A00092\n\t.word 0xA3A00091\n\t.word 0xA7A2008C\n\t.word 0xA3A3008E\n\t.word 0x0C0126DE\n\t.word 0xA3A6008F\n\t.word 0x8EE4A5E8\n\t.word 0x8EC30000\n\t.word 0x8C824484\n\t.word 0x00731824\n\t.word 0x00511024\n\t.word 0x00621825\n\t.word 0xAEC30000\n\t.word 0x8C824484\n\t.word 0x02D18824\n\t.word 0x00531024\n\t.word 0x00511025\n\t.word 0xAC824484\n\t.word 0x8FBF0114\n\t.word 0x8FBE0110\n\t.word 0x8FB7010C\n\t.word 0x8FB60108\n\t.word 0x8FB50104\n\t.word 0x8FB40100\n\t.word 0x8FB300FC\n\t.word 0x8FB200F8\n\t.word 0x8FB100F4\n\t.word 0x8FB000F0\n\t.word 0x27BD0118\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5E4 */

__asm__(".globl func_801A41B0\nfunc_801A41B0:\n\t.word 0x84A30004\n\t.word 0x00000000\n\t.word 0x18600026\n\t.word 0x00001021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xACC30000\n\t.L801A41D8:\n\t.word 0x84830000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x94A30000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4830000\n\t.L801A41F8:\n\t.word 0x84820004\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x94A30000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4830004\n\t.L801A4218:\n\t.word 0x84830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x94A30002\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4830002\n\t.L801A4238:\n\t.word 0x84820006\n\t.word 0x84A30002\n\t.word 0x94A50002\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x24020001\n\t.word 0xA4850006\n\t.L801A4254:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A425C\nfunc_801A425C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB5003C\n\t.word 0x0080A821\n\t.word 0xAFB60040\n\t.word 0x00C0B021\n\t.word 0xAFB1002C\n\t.word 0x00008821\n\t.word 0xAFB20030\n\t.word 0x24120001\n\t.word 0xAFBF0044\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB00028\n\t.word 0x94A30026\n\t.word 0x94A2001C\n\t.word 0x27B40010\n\t.word 0xA7A20020\n\t.word 0xA7A20018\n\t.word 0x94A20020\n\t.word 0x27B30020\n\t.word 0xA7A20024\n\t.word 0xA7A2001C\n\t.word 0x94A2001E\n\t.word 0x24630100\n\t.word 0xA7A2001A\n\t.word 0x94A2001E\n\t.word 0x00608021\n\t.word 0x00431023\n\t.word 0xA7A20022\n\t.L801A42D0:\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA8E0000\n\t.word 0x27A20014\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x24020001\n\t.word 0x1642000D\n\t.word 0x02A02021\n\t.word 0x00101C00\n\t.word 0x00031C03\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x87A30014\n\t.word 0x00021040\n\t.word 0x0043001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00408021\n\t.L801A4338:\n\t.word 0x02802821\n\t.word 0x02C03021\n\t.word 0x2673FFF8\n\t.word 0x97A20010\n\t.word 0x2652FFFF\n\t.word 0x00501023\n\t.word 0x0C06906C\n\t.word 0xA7A20010\n\t.word 0x02228825\n\t.word 0x02A02021\n\t.word 0x02802821\n\t.word 0x02C03021\n\t.word 0x97A20010\n\t.word 0x00101840\n\t.word 0x00431021\n\t.word 0x0C06906C\n\t.word 0xA7A20010\n\t.word 0x02228825\n\t.word 0x2402FFFF\n\t.word 0x1642FFD2\n\t.word 0x02201021\n\t.word 0x8FBF0044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

__asm__(".globl func_801A43B8\nfunc_801A43B8:\n\t.word 0x27BDFF80\n\t.word 0xAFB40070\n\t.word 0x0080A021\n\t.word 0xAFBF007C\n\t.word 0xAFB60078\n\t.word 0xAFB50074\n\t.word 0xAFB3006C\n\t.word 0xAFB20068\n\t.word 0xAFB10064\n\t.word 0xAFB00060\n\t.word 0x8684000C\n\t.word 0x00000000\n\t.word 0x28820008\n\t.word 0x10400007\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x00441023\n\t.word 0x000210C0\n\t.word 0x0806910F\n\t.word 0x00442023\n\t.L801A440C:\n\t.word 0x28820043\n\t.word 0x14400009\n\t.word 0x2403004A\n\t.word 0x00641823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x0806910F\n\t.word 0x00432023\n\t.L801A4438:\n\t.word 0x24040BB8\n\t.L801A443C:\n\t.word 0x3C050080\n\t.word 0x0C031B6D\n\t.word 0x34A58080\n\t.word 0x8693000C\n\t.word 0x00000000\n\t.word 0x2E62004A\n\t.word 0x10400013\n\t.word 0x27A60018\n\t.word 0x8A82002B\n\t.word 0x9A820028\n\t.word 0x8A83002F\n\t.word 0x9A83002C\n\t.word 0xABA2001B\n\t.word 0xBBA20018\n\t.word 0xABA3001F\n\t.word 0xBBA3001C\n\t.word 0x26840030\n\t.word 0x3C05801A\n\t.word 0x24A52304\n\t.word 0x3C02801D\n\t.word 0x8C42F098\n\t.word 0x2403FF80\n\t.word 0xAFA30020\n\t.word 0x24420A24\n\t.word 0x0C068AC8\n\t.word 0xAFA20024\n\t.L801A44A4:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFEE\n\t.word 0x2E620038\n\t.word 0x10400098\n\t.word 0x24027FFF\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0xA7A2002A\n\t.word 0xA7A20028\n\t.word 0x24028001\n\t.word 0xA7A2002E\n\t.word 0xA7A2002C\n\t.word 0x3C020001\n\t.word 0x0C0101A9\n\t.word 0xAFA20058\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00008821\n\t.word 0x86820010\n\t.word 0x00000000\n\t.word 0x1840000D\n\t.word 0x02209021\n\t.word 0x02808021\n\t.L801A4508:\n\t.word 0x27A40028\n\t.word 0x27A60058\n\t.word 0x8E050014\n\t.word 0x26100004\n\t.word 0x0C069097\n\t.word 0x26310001\n\t.word 0x86830010\n\t.word 0x00000000\n\t.word 0x0223182A\n\t.word 0x1460FFF6\n\t.word 0x02429025\n\t.L801A4534:\n\t.word 0x8FA20058\n\t.word 0x00000000\n\t.word 0x2442FF80\n\t.word 0x12400075\n\t.word 0xAFA20058\n\t.word 0x18400073\n\t.word 0x00000000\n\t.word 0x97A3002C\n\t.word 0x97A50028\n\t.word 0x97A4002E\n\t.word 0x97A6002A\n\t.word 0x00651823\n\t.word 0x00862023\n\t.word 0xA7A3002C\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00031FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00A22821\n\t.word 0xA7A4002E\n\t.word 0x00042400\n\t.word 0x00041403\n\t.word 0x000427C2\n\t.word 0x00441021\n\t.word 0x00021043\n\t.word 0x00C23021\n\t.word 0x26820028\n\t.word 0xA7A50028\n\t.word 0xA7A6002A\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20050\n\t.word 0xE84E0000\n\t.word 0x27A20054\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x3C030001\n\t.word 0x87A20054\n\t.word 0x34638000\n\t.word 0x0062001A\n\t.word 0x00002012\n\t.word 0x87A2002C\n\t.word 0x00041C00\n\t.word 0x00031C03\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0xA7A40054\n\t.word 0xA7A4002C\n\t.L801A460C:\n\t.word 0x87A2002E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x3C032492\n\t.word 0xA7A4002E\n\t.L801A4624:\n\t.word 0x34634925\n\t.word 0x00131300\n\t.word 0x000210C2\n\t.word 0x00430019\n\t.word 0x97A2002C\n\t.word 0x87A30028\n\t.word 0x87A4002A\n\t.word 0x3C11801B\n\t.word 0xA622B55C\n\t.word 0x97A2002E\n\t.word 0x2630B55C\n\t.word 0xAE030014\n\t.word 0xAE040018\n\t.word 0xA6020008\n\t.word 0x00009010\n\t.word 0x0C00FB59\n\t.word 0x00122043\n\t.word 0x0040A821\n\t.word 0x2E620019\n\t.word 0x10400010\n\t.word 0x2E620008\n\t.word 0x10400016\n\t.word 0x24160C00\n\t.word 0x8622B55C\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00004812\n\t.word 0x86020008\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x000910C2\n\t.word 0xA622B55C\n\t.word 0x00001812\n\t.word 0x000310C2\n\t.word 0x080691B5\n\t.word 0xA6020008\n\t.L801A46B4:\n\t.word 0x2E620030\n\t.word 0x10400003\n\t.word 0x2E620038\n\t.word 0x080691B5\n\t.word 0x24160C00\n\t.L801A46C8:\n\t.word 0x10400002\n\t.word 0x001311C0\n\t.word 0x2456F440\n\t.L801A46D4:\n\t.word 0x3C10801B\n\t.word 0x2610B55C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C04801A\n\t.word 0x24845450\n\t.word 0x24850008\n\t.word 0x00151040\n\t.word 0x8FA60058\n\t.word 0x02C03821\n\t.word 0xAFA20010\n\t.word 0xAFB20014\n\t.word 0x00063083\n\t.word 0x0C068EF3\n\t.word 0x24C60011\n\t.L801A4718:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x2453FFEE\n\t.word 0x3C04801B\n\t.word 0x2484B3AC\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x2453FFEE\n\t.L801A4748:\n\t.word 0x2E620032\n\t.word 0x1040003B\n\t.word 0x00000000\n\t.word 0x16600020\n\t.word 0x2E620010\n\t.word 0x24110040\n\t.word 0x3C04801B\n\t.L801A4764:\n\t.word 0x2484B52C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A530DC\n\t.word 0x00408021\n\t.word 0x12000013\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x30420007\n\t.word 0x24030032\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA603000E\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x0C011F3D\n\t.word 0xA6020016\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x304203FF\n\t.word 0x244205DC\n\t.word 0xA6020012\n\t.L801A47C8:\n\t.word 0x2631FFFF\n\t.word 0x1620FFE5\n\t.word 0x3C04801B\n\t.word 0x2E620010\n\t.L801A47D8:\n\t.word 0x10400005\n\t.word 0x2E620023\n\t.word 0x0C00FB59\n\t.word 0x00132180\n\t.word 0x08069204\n\t.word 0xA682000E\n\t.L801A47F0:\n\t.word 0x14400006\n\t.word 0x24021000\n\t.word 0x2664FFDE\n\t.word 0x0C00FB8D\n\t.word 0x00042180\n\t.word 0x08069204\n\t.word 0xA682000E\n\t.L801A480C:\n\t.word 0xA682000E\n\t.L801A4810:\n\t.word 0x24020031\n\t.word 0x16620009\n\t.word 0x3C02801D\n\t.word 0x8C42F070\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A483C:\n\t.word 0x8685000C\n\t.word 0x9683000C\n\t.word 0x28A2004A\n\t.word 0x14400016\n\t.word 0x24620001\n\t.word 0x3C02801D\n\t.word 0x8C42F098\n\t.word 0x00000000\n\t.word 0x24441970\n\t.word 0x2402004A\n\t.word 0x14A20007\n\t.word 0x00000000\n\t.word 0x0C02CBFE\n\t.word 0x26850012\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.L801A4884:\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x92820012\n\t.word 0x00000000\n\t.word 0x0002102B\n\t.word 0x0806922B\n\t.word 0x00021040\n\t.L801A48A4:\n\t.word 0xA682000C\n\t.word 0x00001021\n\t.L801A48AC:\n\t.word 0x8FBF007C\n\t.word 0x8FB60078\n\t.word 0x8FB50074\n\t.word 0x8FB40070\n\t.word 0x8FB3006C\n\t.word 0x8FB20068\n\t.word 0x8FB10064\n\t.word 0x8FB00060\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x520 */

__asm__(".globl func_801A48D8\nfunc_801A48D8:\n\t.word 0x00804821\n\t.word 0x8D230020\n\t.word 0x00000000\n\t.word 0x24620004\n\t.word 0x00404021\n\t.word 0x8C6A0000\n\t.word 0x2402FFFF\n\t.word 0x254AFFFF\n\t.word 0x1142005F\n\t.word 0xAD280020\n\t.word 0x2467000C\n\t.L801A4904:\n\t.word 0x94E2FFFC\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230037\n\t.word 0xB9230034\n\t.word 0xA924003B\n\t.word 0xB9240038\n\t.word 0x94E2FFFE\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003F\n\t.word 0xB923003C\n\t.word 0xA9240043\n\t.word 0xB9240040\n\t.word 0x94E20000\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230047\n\t.word 0xB9230044\n\t.word 0xA924004B\n\t.word 0xB9240048\n\t.word 0x85230034\n\t.word 0x8524003C\n\t.word 0x00000000\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x00002821\n\t.word 0x00801821\n\t.word 0x24050001\n\t.L801A49B4:\n\t.word 0x85220044\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1040000E\n\t.word 0x24020001\n\t.word 0x94E20000\n\t.word 0x94E5FFFC\n\t.word 0x94E3FFFE\n\t.word 0xA4E2FFFC\n\t.word 0x8CE20008\n\t.word 0xA4E30000\n\t.word 0xA4E5FFFE\n\t.word 0x8D030000\n\t.word 0xAD020000\n\t.word 0x8CE20004\n\t.word 0xACE30004\n\t.word 0x0806928D\n\t.word 0xACE20008\n\t.L801A49FC:\n\t.word 0x14A2000D\n\t.word 0x00000000\n\t.word 0x94E2FFFE\n\t.word 0x94E5FFFC\n\t.word 0x94E30000\n\t.word 0xA4E2FFFC\n\t.word 0x8CE20004\n\t.word 0xA4E3FFFE\n\t.word 0xA4E50000\n\t.word 0x8D030000\n\t.word 0xAD020000\n\t.word 0x8CE20008\n\t.word 0xACE30008\n\t.word 0xACE20004\n\t.L801A4A34:\n\t.word 0x25080014\n\t.word 0x254AFFFF\n\t.word 0x94E2FFFC\n\t.word 0x94E4FFFE\n\t.word 0x00021842\n\t.word 0x00431021\n\t.word 0xA4E2FFFC\n\t.word 0x00041042\n\t.word 0x94E30000\n\t.word 0x00822021\n\t.word 0xA4E4FFFE\n\t.word 0x00031042\n\t.word 0x00621821\n\t.word 0xA4E30000\n\t.word 0x2402FFFF\n\t.word 0x1542FFA4\n\t.word 0x24E70014\n\t.L801A4A78:\n\t.word 0x03E00008\n\t.word 0xAD280020"); /* 0x1A8 */

__asm__(".globl func_801A4A80\nfunc_801A4A80:\n\t.word 0x00804821\n\t.word 0x8D230020\n\t.word 0x00000000\n\t.word 0x24620004\n\t.word 0x00404021\n\t.word 0x8C6A0000\n\t.word 0x2402FFFF\n\t.word 0x254AFFFF\n\t.word 0x11420090\n\t.word 0xAD280020\n\t.word 0x2467000E\n\t.L801A4AAC:\n\t.word 0x94E2FFFA\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230037\n\t.word 0xB9230034\n\t.word 0xA924003B\n\t.word 0xB9240038\n\t.word 0x94E2FFFC\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923003F\n\t.word 0xB923003C\n\t.word 0xA9240043\n\t.word 0xB9240040\n\t.word 0x94E2FFFE\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9230047\n\t.word 0xB9230044\n\t.word 0xA924004B\n\t.word 0xB9240048\n\t.word 0x94E20000\n\t.word 0x8D230004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA923004F\n\t.word 0xB923004C\n\t.word 0xA9240053\n\t.word 0xB9240050\n\t.word 0x85240034\n\t.word 0x8523003C\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00002821\n\t.word 0x00602021\n\t.word 0x24050001\n\t.L801A4B8C:\n\t.word 0x85230044\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x00602021\n\t.word 0x24050002\n\t.L801A4BA8:\n\t.word 0x8522004C\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400012\n\t.word 0x24020001\n\t.word 0x94E5FFFA\n\t.word 0x94E30000\n\t.word 0x94E2FFFE\n\t.word 0xA4E50000\n\t.word 0x94E5FFFC\n\t.word 0xA4E2FFFC\n\t.word 0x8CE2000A\n\t.word 0xA4E3FFFA\n\t.word 0xA4E5FFFE\n\t.word 0x8D040000\n\t.word 0xAD020000\n\t.word 0x8CE20006\n\t.word 0xACE4000A\n\t.word 0x8CE40002\n\t.word 0xACE20002\n\t.word 0x08069324\n\t.word 0xACE40006\n\t.L801A4C00:\n\t.word 0x14A20011\n\t.word 0x24020002\n\t.word 0x94E2FFFC\n\t.word 0x94E5FFFA\n\t.word 0x94E30000\n\t.word 0x94E4FFFE\n\t.word 0xA4E2FFFA\n\t.word 0x8CE20002\n\t.word 0xA4E3FFFC\n\t.word 0xA4E40000\n\t.word 0xA4E5FFFE\n\t.word 0x8D040000\n\t.word 0xAD020000\n\t.word 0x8CE2000A\n\t.word 0x8CE30006\n\t.word 0xACE40006\n\t.word 0x08069323\n\t.word 0xACE20002\n\t.L801A4C48:\n\t.word 0x14A20011\n\t.word 0x00000000\n\t.word 0x94E2FFFE\n\t.word 0x94E5FFFA\n\t.word 0x94E30000\n\t.word 0x94E4FFFC\n\t.word 0xA4E2FFFA\n\t.word 0x8CE20006\n\t.word 0xA4E3FFFE\n\t.word 0xA4E40000\n\t.word 0xA4E5FFFC\n\t.word 0x8D040000\n\t.word 0xAD020000\n\t.word 0x8CE2000A\n\t.word 0x8CE30002\n\t.word 0xACE40002\n\t.word 0xACE20006\n\t.L801A4C8C:\n\t.word 0xACE3000A\n\t.L801A4C90:\n\t.word 0x25080018\n\t.word 0x254AFFFF\n\t.word 0x94E2FFFA\n\t.word 0x94E3FFFC\n\t.word 0x00022042\n\t.word 0x00441021\n\t.word 0x00032042\n\t.word 0xA4E2FFFA\n\t.word 0x94E2FFFE\n\t.word 0x00641821\n\t.word 0xA4E3FFFC\n\t.word 0x94E30000\n\t.word 0x00022042\n\t.word 0x00441021\n\t.word 0xA4E2FFFE\n\t.word 0x00031042\n\t.word 0x00621821\n\t.word 0xA4E30000\n\t.word 0x2402FFFF\n\t.word 0x1542FF73\n\t.word 0x24E70018\n\t.L801A4CE4:\n\t.word 0x03E00008\n\t.word 0xAD280020"); /* 0x26C */

__asm__(".globl func_801A4CEC\nfunc_801A4CEC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x24630010\n\t.word 0x0C069236\n\t.word 0xAE030020\n\t.word 0x0C0692A0\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A4D44\nfunc_801A4D44:\n\t.word 0x27BDFFF8\n\t.word 0x24890008\n\t.word 0x8C8A0004\n\t.word 0x3C02801B\n\t.word 0x244CB500\n\t.word 0x3C02801B\n\t.word 0x244BB700\n\t.word 0x2488000C\n\t.L801A4D64:\n\t.word 0x85220000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x00001812\n\t.word 0x8502FFFE\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x00001012\n\t.word 0x00623021\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.word 0x080693AE\n\t.word 0xAD000000\n\t.L801A4D98:\n\t.word 0x4886F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0xEBBF0000\n\t.word 0x8FA30000\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2464FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00022843\n\t.word 0x1C800005\n\t.word 0xAFA30000\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x08069378\n\t.word 0x00462007\n\t.L801A4DDC:\n\t.word 0x00862004\n\t.L801A4DE0:\n\t.word 0x3C03000F\n\t.word 0x00041040\n\t.word 0x004C1021\n\t.word 0x94420000\n\t.word 0x3463FFFF\n\t.word 0x00A23004\n\t.word 0x8D020000\n\t.word 0x00063303\n\t.word 0x00433824\n\t.word 0x00061043\n\t.word 0x00021500\n\t.word 0x00E23825\n\t.word 0x00061883\n\t.word 0x24020400\n\t.word 0x00432023\n\t.word 0x04810002\n\t.word 0xAD070000\n\t.word 0x00002021\n\t.L801A4E28:\n\t.word 0x28820400\n\t.word 0x14400003\n\t.word 0x00041040\n\t.word 0x240403FF\n\t.word 0x00041040\n\t.L801A4E3C:\n\t.word 0x004B1021\n\t.word 0x94420000\n\t.word 0x85230000\n\t.word 0x00021400\n\t.word 0x00022483\n\t.word 0x00640018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0046001A\n\t.word 0x00002812\n\t.word 0x8502FFFE\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0046001A\n\t.word 0x00002012\n\t.word 0x3C03FFF0\n\t.word 0x346303FF\n\t.word 0x2402FC00\n\t.word 0x00E21024\n\t.word 0x30A503FF\n\t.word 0x00451025\n\t.word 0x00431824\n\t.word 0xAD020000\n\t.word 0x308403FF\n\t.word 0x00042280\n\t.word 0x00641825\n\t.word 0xAD030000\n\t.L801A4EB8:\n\t.word 0x25080008\n\t.word 0x254AFFFF\n\t.word 0x1540FFA8\n\t.word 0x25290008\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

s32 *func_800B3698(s32);                              /* extern */
s32 func_800B36B8(s32);                                 /* extern */
s32 func_801A4CEC(s32 *);                             /* extern */
s32 func_801A4D44();                                  /* extern */

void func_801A4ED4(s32 arg0) {
    s32 *temp_v0;

    func_801A4D44();
    temp_v0 = func_800B3698(0x58);
    *temp_v0 = arg0;
    func_801A4CEC(temp_v0);
    func_800B36B8(0x58);
}

__asm__(".globl func_801A4F18\nfunc_801A4F18:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x8C42F098\n\t.word 0x3C03801D\n\t.word 0xAE800010\n\t.word 0x080693E0\n\t.word 0x24421970\n\t.L801A4F60:\n\t.word 0x3C040001\n\t.word 0x34841970\n\t.word 0x24020001\n\t.word 0xAE820010\n\t.word 0x3C02801D\n\t.word 0x8C42F098\n\t.word 0x3C03801D\n\t.word 0x00441021\n\t.L801A4F80:\n\t.word 0xAC62F094\n\t.word 0x8691000C\n\t.word 0x24020001\n\t.word 0x1622006D\n\t.word 0x00000000\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x1440006D\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x0C0693B5\n\t.word 0x24845450\n\t.word 0x3C10801B\n\t.word 0x2610B53C\n\t.word 0x02002021\n\t.word 0x24060324\n\t.word 0xA291000F\n\t.word 0x3C11801D\n\t.word 0x8E25F098\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A50700\n\t.word 0x3C04801B\n\t.word 0x2484B52C\n\t.word 0x2406001C\n\t.word 0x8E25F098\n\t.word 0x0C02CA80\n\t.word 0x24070040\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A543B8\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x240600C6\n\t.word 0x3C04801A\n\t.word 0x24847220\n\t.word 0x26050030\n\t.word 0x0C0689B8\n\t.word 0x240602F4\n\t.word 0x3C02801D\n\t.word 0x8C42F070\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x86020010\n\t.word 0x00008821\n\t.word 0xA600002C\n\t.word 0xA600002A\n\t.word 0x18400028\n\t.word 0xA6000028\n\t.word 0x3C02800F\n\t.word 0x2455F2D0\n\t.word 0x02209821\n\t.word 0x02009021\n\t.L801A5070:\n\t.word 0x3C02801D\n\t.word 0x8C42F070\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x27A50010\n\t.word 0x02621021\n\t.word 0x90420000\n\t.word 0x26310001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00952021\n\t.word 0x0C031B7B\n\t.word 0xAE440014\n\t.word 0x96020028\n\t.word 0x97A30010\n\t.word 0x26730018\n\t.word 0x00431021\n\t.word 0xA6020028\n\t.word 0x9602002A\n\t.word 0x97A30012\n\t.word 0x26520004\n\t.word 0x00431021\n\t.word 0xA602002A\n\t.word 0x9602002C\n\t.word 0x97A40014\n\t.word 0x86030010\n\t.word 0x00441021\n\t.word 0x0223182A\n\t.word 0x1460FFDE\n\t.word 0xA602002C\n\t.L801A50FC:\n\t.word 0x86050028\n\t.word 0x86020010\n\t.word 0x00000000\n\t.word 0x00A2001A\n\t.word 0x00002812\n\t.word 0x8604002A\n\t.word 0x86020010\n\t.word 0x00000000\n\t.word 0x0082001A\n\t.word 0x00002012\n\t.word 0x8603002C\n\t.word 0x86020010\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0xA6050028\n\t.word 0xA604002A\n\t.word 0xA603002C\n\t.L801A5144:\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.L801A5154:\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484B53C\n\t.word 0x3C04801B\n\t.word 0x2484B52C\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x12000005\n\t.word 0x24020002\n\t.L801A5188:\n\t.word 0x9683000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA683000C\n\t.L801A5198:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

__asm__(".globl func_801A51C0\nfunc_801A51C0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x2610D700\n\t.word 0x02002021\n\t.word 0xAFBF001C\n\t.word 0x0C02EC21\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x2631B54C\n\t.word 0x02202021\n\t.word 0x3C05801D\n\t.word 0x24A5F080\n\t.word 0x24060014\n\t.word 0x3C02801D\n\t.word 0xAC50F098\n\t.word 0x3C02801D\n\t.word 0xAC52F070\n\t.word 0x92430000\n\t.word 0x3C07801D\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0xACE2F074\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54F18\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C0687AD\n\t.word 0x24060002\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x2484B088\n\t.word 0x02201021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */
