/**
 * @file effect_274.c
 * @brief Duel
 */
#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A86F8();                                  /* extern */

void func_801A0000(void) {
    func_801A86F8();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0x24443A34\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.L801A0034:\n\t.word 0x94620000\n\t.word 0x2463009C\n\t.word 0x24A50001\n\t.word 0xAC820000\n\t.word 0x28A20007\n\t.word 0x1440FFFA\n\t.word 0x24840004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38 */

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

EffectTri *func_801A0058(EffectPrimBuild *s, u32 *ot, s32 otShift,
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
EffectQuad *func_801A0340(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

__asm__(".globl func_801A0680\nfunc_801A0680:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000CD\n\t.word 0xAD4E0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90004\n\t.L801A06D4:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801A0748:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801A076C:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD220008\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440008A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x080681FD\n\t.word 0x00431021\n\t.L801A07E4:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A07F4:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L801A07FC:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x0806820C\n\t.word 0x00431021\n\t.L801A0820:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A0830:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L801A083C:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005D\n\t.word 0x00000000\n\t.L801A0868:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A08A0:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A08B8:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A08D0:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A08E8:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0900:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801A091C:\n\t.word 0x1046002E\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062002B\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L801A0968:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A0984:\n\t.word 0x25290020\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A09D8:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF3B\n\t.word 0x25CE0014\n\t.L801A09EC:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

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
EffectTri *func_801A0A0C(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

EffectTri *func_801A0DF0(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

EffectTri *func_801A1114(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

EffectTri *func_801A14B8(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

EffectTri *func_801A1878(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

EffectTri *func_801A1CC0(EffectPrimBuild *prim, u32 *ot, s32 otShift,
                            EffectTri *head) {
    if (!(prim->flags & 0x2000)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = func_801A0058(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0340(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0680(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0A0C(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0DF0(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A1114(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A14B8(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A1878(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

void func_801A1EEC(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A1F10(s16 angle, RotMatDecomp *m) {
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

void func_801A1F8C(s16 angle, RotMatDecomp *m) {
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

void func_801A200C(s16 angle, RotMatDecomp *m) {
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

__asm__(".globl func_801A2088\nfunc_801A2088:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240004\n\t.word 0x0C068803\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240000\n\t.word 0x0C0687C4\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240002\n\t.word 0x0C0687E3\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A2118\nfunc_801A2118:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20048\n\t.word 0x00809021\n\t.word 0xAFB10044\n\t.word 0x00A08821\n\t.word 0xAFBF004C\n\t.word 0xAFB00040\n\t.word 0x86420002\n\t.word 0x27B00020\n\t.word 0xAFA20020\n\t.word 0x86420008\n\t.word 0x02002021\n\t.word 0xAFA20024\n\t.word 0x8642000E\n\t.word 0x02002821\n\t.word 0x0C00FD75\n\t.word 0xAFA20028\n\t.word 0x97A20020\n\t.word 0x00000000\n\t.word 0xA6220002\n\t.word 0x97A20024\n\t.word 0x00000000\n\t.word 0xA6220008\n\t.word 0x97A20028\n\t.word 0x27A40010\n\t.word 0xA622000E\n\t.word 0x8FA30024\n\t.word 0x8FA20020\n\t.word 0x00802821\n\t.word 0xAFA00018\n\t.word 0x00021023\n\t.word 0xAFA30010\n\t.word 0x0C00FD75\n\t.word 0xAFA20014\n\t.word 0x27A40010\n\t.word 0x97A20010\n\t.word 0x02002821\n\t.word 0xA6220000\n\t.word 0x97A20014\n\t.word 0x27B00030\n\t.word 0xA6220006\n\t.word 0x97A20018\n\t.word 0x02003021\n\t.word 0x0C010306\n\t.word 0xA622000C\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x97A20034\n\t.word 0x00000000\n\t.word 0xA622000A\n\t.word 0x97A20038\n\t.word 0x00000000\n\t.word 0xA6220010\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8FBF004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

__asm__(".globl func_801A223C\nfunc_801A223C:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240002\n\t.word 0x0C0687E3\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240000\n\t.word 0x0C0687C4\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240004\n\t.word 0x0C068803\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A22CC\nfunc_801A22CC:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x080688BF\n\t.word 0x2485000C\n\t.L801A22E0:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A22FC:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A2320:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A2338:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A23C8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A23D0\nfunc_801A23D0:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400127\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x1040011E\n\t.word 0x00000000\n\t.L801A2428:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806892C\n\t.word 0x00000000\n\t.L801A2474:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x0806892F\n\t.word 0x00A20018\n\t.L801A2498:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A24A8:\n\t.word 0x08068933\n\t.word 0x2484000C\n\t.L801A24B0:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A24BC:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A24CC:\n\t.word 0x0806893E\n\t.word 0xAE240004\n\t.L801A24D4:\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C0688B3\n\t.word 0x00000000\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A24F8:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C06888F\n\t.word 0x27A50018\n\t.word 0x08068949\n\t.word 0x00000000\n\t.L801A251C:\n\t.word 0x0C068822\n\t.word 0x27A50018\n\t.L801A2524:\n\t.word 0x96040008\n\t.word 0x00000000\n\t.word 0xA7A40038\n\t.word 0x9605000A\n\t.word 0x00000000\n\t.word 0xA7A5003A\n\t.word 0x9606000C\n\t.word 0x00000000\n\t.word 0xA7A6003C\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x30621000\n\t.word 0x10400023\n\t.word 0x3C08801D\n\t.word 0x25083A5C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A20040\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8FA20040\n\t.word 0x8FA30044\n\t.word 0x8FA40048\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0xAFA40034\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1440002D\n\t.word 0x3C04801D\n\t.word 0x080689A1\n\t.word 0x24843A5C\n\t.L801A25E4:\n\t.word 0x30620200\n\t.word 0x1040000A\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0xAFA2002C\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0xAFA20030\n\t.word 0x00061400\n\t.word 0x00021403\n\t.word 0x080689A3\n\t.word 0xAFA20034\n\t.L801A2614:\n\t.word 0xA7A40038\n\t.word 0xA7A5003A\n\t.word 0xA7A6003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400003\n\t.word 0x02402021\n\t.L801A2684:\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A268C:\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E020018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A26E8:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x080689DA\n\t.word 0x00000000\n\t.L801A2740:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2768:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400002\n\t.word 0x2402203C\n\t.word 0xAE22001C\n\t.L801A2798:\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A27C4:\n\t.word 0x86430024\n\t.word 0x24020001\n\t.word 0x1462000B\n\t.word 0x24020002\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073A58\n\t.word 0x0C069A4D\n\t.word 0x24A50044\n\t.word 0x08068A25\n\t.word 0xAE023A58\n\t.L801A27FC:\n\t.word 0x1462001B\n\t.word 0x02202021\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0x14400018\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x02202021\n\t.word 0x8E073A58\n\t.word 0x24020100\n\t.word 0xA482001A\n\t.word 0xA4820018\n\t.word 0xA4820020\n\t.word 0x24020080\n\t.word 0xA4820022\n\t.word 0x3C028010\n\t.word 0xA4800016\n\t.word 0xA4800014\n\t.word 0xA480001E\n\t.word 0xA480001C\n\t.word 0x96430026\n\t.word 0x8C45A5E8\n\t.word 0xAC80000C\n\t.word 0x24A50044\n\t.word 0x0C069BBD\n\t.word 0xA4830012\n\t.word 0x08068A25\n\t.word 0xAE023A58\n\t.L801A286C:\n\t.word 0x24060002\n\t.L801A2870:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8E073A58\n\t.word 0x8C45A5E8\n\t.word 0x8E420020\n\t.word 0x24A50044\n\t.word 0x0C068730\n\t.word 0xAC820018\n\t.word 0xAE023A58\n\t.L801A2894:\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.L801A289C:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4E8 */

__asm__(".globl func_801A28B8\nfunc_801A28B8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C0687BB\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A2908:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08068A54\n\t.word 0x24630024\n\t.L801A2930:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08068A54\n\t.word 0x24630018\n\t.L801A2944:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A2950:\n\t.word 0x30820020\n\t.L801A2954:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08068A60\n\t.word 0x24630024\n\t.L801A2964:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08068A60\n\t.word 0x24630018\n\t.L801A2974:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A2980:\n\t.word 0x308201C0\n\t.L801A2984:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A2998:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08068A71\n\t.word 0x24630024\n\t.L801A29A8:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08068A71\n\t.word 0x24630018\n\t.L801A29B8:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A29C4:\n\t.word 0x30820800\n\t.L801A29C8:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08068A7D\n\t.word 0x24630018\n\t.L801A29D8:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08068A7D\n\t.word 0x24630010\n\t.L801A29E8:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A29F4:\n\t.word 0x30821000\n\t.L801A29F8:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A2A04:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A2A10:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A2A20:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A2A38(s32 key, s32 *table, s16 *out) {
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

void func_801A2AA0(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A2B08\nfunc_801A2B08:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068AE8\n\t.word 0xACA20008\n\t.L801A2B94:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A2BA0:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068AFB\n\t.word 0xAE020008\n\t.L801A2BE0:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A2BEC:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068AA8\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068B1A\n\t.word 0xA6620004\n\t.L801A2C58:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A2C68:\n\t.word 0x32420002\n\t.L801A2C6C:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068AA8\n\t.word 0x02A52821\n\t.word 0x08068B28\n\t.word 0x2610000C\n\t.L801A2C90:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A2CA0:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068AA8\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A2CC4:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A2CF8\nfunc_801A2CF8:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068CA0\n\t.word 0x00001021\n\t.L801A2D6C:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A2D88:\n\t.word 0x00002821\n\t.word 0x0C0687BB\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068AC2\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068AC2\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068AC2\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068BA9\n\t.word 0xA4A20004\n\t.L801A2E98:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A2EA4:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068BB6\n\t.word 0x00001821\n\t.L801A2EC4:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2ED8:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068BC3\n\t.word 0x00001821\n\t.L801A2EFC:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2F0C:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068BD0\n\t.word 0x00001821\n\t.L801A2F30:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2F40:\n\t.word 0x08068BD4\n\t.word 0xA4830004\n\t.L801A2F48:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A2F50:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A8E\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068BFC\n\t.word 0xA3A2003A\n\t.L801A2FE0:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A2FF0:\n\t.word 0x32220400\n\t.L801A2FF4:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A8E\n\t.word 0x02452821\n\t.word 0x08068C0D\n\t.word 0x32220800\n\t.L801A3024:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A3034:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A8E\n\t.word 0x02452821\n\t.L801A305C:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068C29\n\t.word 0xAE000000\n\t.L801A3090:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A30A4:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068C33\n\t.word 0x02431821\n\t.L801A30C4:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A30CC:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068C4C\n\t.word 0x26100004\n\t.L801A3124:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A3130:\n\t.word 0x32222000\n\t.L801A3134:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068C5E\n\t.word 0xAE000004\n\t.L801A3164:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A3178:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068C68\n\t.word 0x02432821\n\t.L801A3198:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A31A0:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068C91\n\t.word 0x26100004\n\t.L801A3220:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A3244:\n\t.word 0x02602021\n\t.L801A3248:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A326C:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A3280:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A32B4\nfunc_801A32B4:\n\t.word 0x00051840\n\t.word 0x8C820064\n\t.word 0x00651821\n\t.word 0x8C420000\n\t.word 0x00031900\n\t.word 0x00431021\n\t.word 0x03E00008\n\t.word 0x24420020"); /* 0x20 */

__asm__(".globl func_801A32D4\nfunc_801A32D4:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C820064\n\t.word 0x00E08821\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400003\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.L801A3304:\n\t.word 0x00000000\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x0460000C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x3C03801D\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x08068CD7\n\t.word 0xA4623A80\n\t.L801A3354:\n\t.word 0x3C02801D\n\t.word 0xA4403A80\n\t.L801A335C:\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C08801D\n\t.word 0x25083A7C\n\t.word 0xC9000000\n\t.word 0xC9010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0002\n\t.word 0xA62E0004\n\t.word 0x00001021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xEC */

__asm__(".globl func_801A33C0\nfunc_801A33C0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFB40028\n\t.word 0x00E0A021\n\t.word 0x2404005C\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0x0C02CDA6\n\t.word 0xAFB30024\n\t.word 0x02202021\n\t.word 0x24060010\n\t.word 0x3C178010\n\t.word 0x3C168010\n\t.word 0x0040A821\n\t.word 0x26330060\n\t.word 0x8EE5A5E8\n\t.word 0x8EC7A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x0C01049D\n\t.word 0xAEC2A5F0\n\t.word 0x86020000\n\t.word 0x26240040\n\t.word 0xAEA20014\n\t.word 0x86020002\n\t.word 0x02A02821\n\t.word 0xAEA20018\n\t.word 0x86020004\n\t.word 0x02A03021\n\t.word 0x0C00FF09\n\t.word 0xAEA2001C\n\t.word 0x02A02021\n\t.word 0x0C010159\n\t.word 0x02802821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02A02821\n\t.word 0x0C00FF09\n\t.word 0x02A03021\n\t.word 0x02A02021\n\t.word 0x02002821\n\t.word 0x0C010121\n\t.word 0x26A60020\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x8EA20014\n\t.word 0x8EA30020\n\t.word 0x8EA60024\n\t.word 0x8EA70028\n\t.word 0x00431023\n\t.word 0xAEA20014\n\t.word 0x8EA20018\n\t.word 0x8EA3001C\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAEA20018\n\t.word 0x0C02F46D\n\t.word 0xAEA3001C\n\t.word 0x24020140\n\t.word 0xA6A20048\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26B20030\n\t.word 0xA6A00044\n\t.word 0xA6A00046\n\t.word 0xA6A2004A\n\t.word 0xAEA30034\n\t.word 0x8E220028\n\t.word 0x02402821\n\t.word 0xAEA00058\n\t.word 0xAEA2004C\n\t.word 0x3C028010\n\t.word 0x8E23007C\n\t.word 0x8C42A4FC\n\t.word 0x8EC4A5F0\n\t.word 0x8EE6A5E8\n\t.word 0x24070004\n\t.word 0xAEA30050\n\t.word 0xAEA20040\n\t.word 0xAFA40010\n\t.word 0x8E640004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02602021\n\t.word 0x0C02F108\n\t.word 0xAEC2A5F0\n\t.word 0x8E300078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02A02821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xACA20050\n\t.word 0x02402821\n\t.word 0x8EC2A5F0\n\t.word 0x8EE6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAEC2A5F0\n\t.L801A358C:\n\t.word 0x0C02CDAE\n\t.word 0x2404005C\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x204 */

__asm__(".globl func_801A35C4\nfunc_801A35C4:\n\t.word 0x27BDFFD8\n\t.word 0x00804021\n\t.word 0x00A07021\n\t.word 0x3403FFFF\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x95020008\n\t.word 0x8D0B0000\n\t.word 0x8D0C0004\n\t.word 0x2442FFFF\n\t.word 0xA5020008\n\t.word 0x3042FFFF\n\t.word 0x10430094\n\t.word 0x00C07821\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0006\n\t.word 0x24E90016\n\t.L801A3614:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400075\n\t.word 0x00000000\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9502002A\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x95020032\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400051\n\t.word 0x00000000\n\t.word 0x91020022\n\t.word 0x9104002A\n\t.word 0x91030032\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x1460004A\n\t.word 0x00000000\n\t.word 0x8D10001C\n\t.word 0x8D110024\n\t.word 0x8D12002C\n\t.word 0x48906000\n\t.word 0x48927000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x0440003B\n\t.word 0x00000000\n\t.word 0x95190020\n\t.word 0x95100028\n\t.word 0x95110030\n\t.word 0x48998800\n\t.word 0x48909000\n\t.word 0x48919800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0xACE20000\n\t.word 0x8D020014\n\t.word 0x3C032600\n\t.word 0x00431025\n\t.word 0xAD22FFEE\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D420002\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D420006\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020044\n\t.word 0xA5230006\n\t.word 0xE8470000\n\t.word 0x25290020\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A382C:\n\t.word 0x254A0010\n\t.word 0x95030008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA5030008\n\t.word 0x3063FFFF\n\t.word 0x1462FF73\n\t.word 0x256B0010\n\t.L801A384C:\n\t.word 0x9502000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA502000A\n\t.word 0x3042FFFF\n\t.word 0x104300B2\n\t.word 0x00E01021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0012\n\t.word 0x24E90016\n\t.L801A387C:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400092\n\t.word 0x00000000\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9502002A\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400080\n\t.word 0x00000000\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x95020032\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x1040006E\n\t.word 0x00000000\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x9502003A\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.word 0x91040022\n\t.word 0x9102002A\n\t.word 0x00000000\n\t.word 0x00822024\n\t.word 0x91020032\n\t.word 0x9103003A\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x14600052\n\t.word 0x00000000\n\t.word 0x8D12001C\n\t.word 0x8D190024\n\t.word 0x8D10002C\n\t.word 0x48926000\n\t.word 0x48907000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x04400043\n\t.word 0x00000000\n\t.word 0x95110020\n\t.word 0x95120028\n\t.word 0x95190030\n\t.word 0x95100038\n\t.word 0x48918000\n\t.word 0x48928800\n\t.word 0x48999000\n\t.word 0x48909800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0xACE20000\n\t.word 0x8D020014\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0xAD22FFEE\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xAD22000A\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA5220006\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020044\n\t.word 0xA523000E\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3B08:\n\t.word 0x254A0014\n\t.word 0x9503000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA503000A\n\t.word 0x3063FFFF\n\t.word 0x1462FF56\n\t.word 0x256B0014\n\t.word 0x00E01021\n\t.L801A3B2C:\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x580 */

__asm__(".globl func_801A3B44\nfunc_801A3B44:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFBE0038\n\t.word 0x00C0F021\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0xAFA7004C\n\t.word 0x8EF30004\n\t.word 0x00009021\n\t.word 0x8E750000\n\t.word 0x00000000\n\t.word 0x1AA00065\n\t.word 0x26730004\n\t.word 0x24160010\n\t.L801A3B9C:\n\t.word 0x8EE30004\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E230018\n\t.word 0x02421004\n\t.word 0x00621824\n\t.word 0x10600055\n\t.word 0x26730004\n\t.word 0x8E220004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84940000\n\t.word 0x24820002\n\t.word 0x1A800039\n\t.word 0xAFA20010\n\t.L801A3BE4:\n\t.word 0x8FA50010\n\t.word 0x8E22004C\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x80430005\n\t.word 0x24A20002\n\t.word 0x0460001B\n\t.word 0xAFA20010\n\t.word 0x00031140\n\t.word 0x8E230050\n\t.word 0x24420100\n\t.word 0x00621821\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x0C068F57\n\t.word 0x02203021\n\t.word 0x08068F2E\n\t.word 0x26100001\n\t.L801A3C70:\n\t.word 0x84A40002\n\t.word 0x24A30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x2484FFFF\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x2402FFFF\n\t.word 0x10820008\n\t.word 0xAFA30010\n\t.word 0x00401821\n\t.L801A3C9C:\n\t.word 0x8FA20014\n\t.word 0x2484FFFF\n\t.word 0xA4560006\n\t.word 0x24420008\n\t.word 0x1483FFFB\n\t.word 0xAFA20014\n\t.L801A3CB4:\n\t.word 0x26100001\n\t.L801A3CB8:\n\t.word 0x0214102A\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.L801A3CC4:\n\t.word 0x02202021\n\t.word 0x03C02821\n\t.word 0x2402FFFC\n\t.word 0x3C108010\n\t.word 0x8FA30010\n\t.word 0x8FA6004C\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAFA30010\n\t.word 0x94670000\n\t.word 0x24620002\n\t.word 0xAFA20010\n\t.word 0xA6270008\n\t.word 0x94620002\n\t.word 0x8E07A5F0\n\t.word 0x2463000C\n\t.word 0xAFA30010\n\t.word 0xAE230000\n\t.word 0x0C068D71\n\t.word 0xA622000A\n\t.word 0xAE02A5F0\n\t.L801A3D18:\n\t.word 0x26520001\n\t.word 0x0255102A\n\t.word 0x1440FF9E\n\t.word 0x00000000\n\t.L801A3D28:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_801A3D5C\nfunc_801A3D5C:\n\t.word 0x00805821\n\t.word 0x00A07021\n\t.word 0x2402FFFF\n\t.word 0x8D670000\n\t.word 0x8DC90000\n\t.word 0x84E80000\n\t.word 0x00000000\n\t.word 0x2508FFFF\n\t.word 0x11020046\n\t.word 0x24E70002\n\t.word 0x24CA001C\n\t.L801A3D88:\n\t.word 0x94EC0000\n\t.word 0x94ED0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94ED0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24E70006\n\t.word 0xE94E0000\n\t.word 0x24C20020\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20020\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24020010\n\t.word 0x08068FA2\n\t.word 0xA5220006\n\t.L801A3DE8:\n\t.word 0x84C3001C\n\t.word 0x84C2000C\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0xA4C00022\n\t.word 0x08068F87\n\t.word 0x24020001\n\t.L801A3E08:\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400002\n\t.word 0x24020002\n\t.L801A3E1C:\n\t.word 0xA4C20022\n\t.L801A3E20:\n\t.word 0x84C3001E\n\t.word 0x84C2000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C20022\n\t.word 0x08068F99\n\t.word 0x34420004\n\t.L801A3E44:\n\t.word 0x84C20012\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C20022\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A3E64:\n\t.word 0xA4C20022\n\t.L801A3E68:\n\t.word 0x88C2001F\n\t.word 0x98C2001C\n\t.word 0x88C30023\n\t.word 0x98C30020\n\t.word 0xA9220003\n\t.word 0xB9220000\n\t.word 0xA9230007\n\t.word 0xB9230004\n\t.L801A3E88:\n\t.word 0x2508FFFF\n\t.word 0x2402FFFF\n\t.word 0x1502FFBD\n\t.word 0x25290008\n\t.L801A3E98:\n\t.word 0xAD670000\n\t.word 0x03E00008\n\t.word 0xADC90000"); /* 0x148 */

__asm__(".globl func_801A3EA4\nfunc_801A3EA4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x24040074\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26650040\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020030\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x02003021\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020032\n\t.word 0xAE030024\n\t.word 0x8E62007C\n\t.word 0x26740060\n\t.word 0x0C00FF09\n\t.word 0xAE020038\n\t.word 0xAE12006C\n\t.word 0x92420001\n\t.word 0x00000000\n\t.word 0x10400096\n\t.word 0x00008821\n\t.word 0x24020002\n\t.L801A3F30:\n\t.word 0x00511023\n\t.word 0x00021280\n\t.word 0x00021843\n\t.word 0x00431021\n\t.word 0x48824000\n\t.word 0x26620028\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x26020034\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA2000037\n\t.word 0x92420003\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0x30420001\n\t.word 0x00021240\n\t.word 0x24420088\n\t.word 0x02421021\n\t.word 0xAE020070\n\t.word 0x92420004\n\t.word 0x00000000\n\t.word 0x10400066\n\t.word 0x00003021\n\t.word 0x24050100\n\t.L801A3FC0:\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E030070\n\t.word 0x00062140\n\t.word 0x00641021\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x00651821\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0006\n\t.word 0xA46E000C\n\t.word 0x8E030070\n\t.word 0x00000000\n\t.word 0x00641021\n\t.word 0x24420002\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x00651821\n\t.word 0x24630002\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0006\n\t.word 0xA46E000C\n\t.word 0x8E030070\n\t.word 0x00000000\n\t.word 0x00641021\n\t.word 0x24420004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x00651821\n\t.word 0x24630004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0006\n\t.word 0xA46E000C\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC2800\n\t.word 0x8E0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E020070\n\t.word 0x00000000\n\t.word 0x00442021\n\t.word 0x24840014\n\t.word 0x948D0004\n\t.word 0x948C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8810008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x00451021\n\t.word 0x24420014\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x92420004\n\t.word 0x24C60001\n\t.word 0x00C2102A\n\t.word 0x1440FF9D\n\t.word 0x24A50020\n\t.L801A4150:\n\t.word 0x26050020\n\t.word 0x3C028010\n\t.word 0x00003821\n\t.word 0x8C46A5E8\n\t.word 0x8E840004\n\t.word 0x0C068ED1\n\t.word 0x24C60044\n\t.word 0x92420001\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FF6D\n\t.word 0x24020002\n\t.L801A4180:\n\t.word 0x0C02CDAE\n\t.word 0x24040074\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x92420001\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2442FFFF\n\t.word 0xA2420001\n\t.L801A41AC:\n\t.word 0xA2400000\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x330 */

__asm__(".globl func_801A41D4\nfunc_801A41D4:\n\t.word 0xAFA60008\n\t.word 0x27A60004\n\t.word 0xAFA7000C\n\t.word 0x2407FFFF\n\t.word 0x2403007F\n\t.word 0xAFA50004\n\t.word 0xAFA50004\n\t.word 0xA0800003\n\t.word 0xA0800002\n\t.word 0xA0800001\n\t.word 0xA0800000\n\t.word 0x93A20004\n\t.word 0x2485007F\n\t.word 0xA0820004\n\t.L801A420C:\n\t.word 0xA0A70005\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24A5FFFF\n\t.word 0x8FA20004\n\t.word 0x00000000\n\t.word 0x1840000C\n\t.word 0x00001821\n\t.word 0x24C60004\n\t.L801A4230:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xA0430005\n\t.word 0x8FA20004\n\t.word 0x24630001\n\t.word 0x0062102A\n\t.word 0x1440FFF8\n\t.word 0x24C60004\n\t.word 0x24C6FFFC\n\t.L801A4258:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A4260\nfunc_801A4260:\n\t.word 0x00803021\n\t.word 0x90A40002\n\t.word 0x90A30002\n\t.word 0x24020001\n\t.word 0xA0A20000\n\t.word 0x24820001\n\t.word 0x00031A40\n\t.word 0x24630088\n\t.word 0xA0A20002\n\t.word 0x90A20002\n\t.word 0x00A35021\n\t.word 0x2C420002\n\t.word 0x14400002\n\t.word 0xA0A40003\n\t.word 0xA0A00002\n\t.L801A429C:\n\t.word 0x90A20001\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0A20001\n\t.word 0x304200FF\n\t.word 0x2C420003\n\t.word 0x14400002\n\t.word 0x24020002\n\t.word 0xA0A20001\n\t.L801A42C0:\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x8C490000\n\t.word 0x00003821\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0x10400015\n\t.word 0x25230010\n\t.word 0x00604021\n\t.L801A42E4:\n\t.word 0x00A71021\n\t.word 0x80420005\n\t.word 0x00000000\n\t.word 0x0440000A\n\t.word 0x00021140\n\t.word 0x24060008\n\t.word 0x25040010\n\t.word 0x01421821\n\t.L801A4304:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24C6FFFF\n\t.word 0xAC620000\n\t.word 0x14C0FFFB\n\t.word 0x24630004\n\t.L801A431C:\n\t.word 0x91220000\n\t.word 0x24E70001\n\t.word 0x00E2102A\n\t.word 0x1440FFEE\n\t.word 0x25080030\n\t.L801A4330:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD8 */

__asm__(".globl func_801A4338\nfunc_801A4338:\n\t.word 0x3C03801D\n\t.word 0xAC643A84\n\t.word 0xA0800000\n\t.word 0x8C623A84\n\t.word 0x00000000\n\t.word 0xA0400001\n\t.word 0x8C623A84\n\t.word 0x00000000\n\t.word 0xA0400004\n\t.word 0xA0400003\n\t.word 0x8C633A84\n\t.word 0x24020001\n\t.word 0x03E00008\n\t.word 0xA0620002"); /* 0x38 */

__asm__(".globl func_801A4370\nfunc_801A4370:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801D\n\t.word 0x8E243A84\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00828021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x28620005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E233A84\n\t.word 0x92020000\n\t.word 0x0806910B\n\t.word 0xA0620001\n\t.L801A43CC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0xA0800002\n\t.word 0x8E253A84\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E233A84\n\t.word 0x2442FFFD\n\t.word 0x0806910B\n\t.word 0xA0620001\n\t.L801A43FC:\n\t.word 0x1462000A\n\t.word 0x00000000\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x24844220\n\t.word 0x8E223A84\n\t.word 0x0806910B\n\t.word 0xA0400001\n\t.L801A4428:\n\t.word 0xA0800001\n\t.L801A442C:\n\t.word 0x3C04801D\n\t.word 0x8C833A84\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C823A84\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801A446C\nfunc_801A446C:\n\t.word 0x3C02801D\n\t.word 0x8C433A84\n\t.word 0x00000000\n\t.word 0x90620003\n\t.word 0x00000000\n\t.word 0x24470001\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0xA0670003\n\t.word 0x00621821\n\t.word 0xA4660000\n\t.word 0xA4640002\n\t.word 0x03E00008\n\t.word 0xAC650004"); /* 0x38 */

__asm__(".globl func_801A44A4\nfunc_801A44A4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E043A84\n\t.word 0xAFBF0014\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x1440001E\n\t.word 0x00000000\n\t.word 0x90820004\n\t.word 0x90830003\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x90820004\n\t.word 0x90830001\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x10600003\n\t.word 0x00821021\n\t.word 0x0806914E\n\t.word 0x2462FFFF\n\t.L801A4500:\n\t.word 0x3C07801A\n\t.word 0x00003021\n\t.word 0x84440002\n\t.word 0x8C450004\n\t.word 0x0C026D71\n\t.word 0x24E74370\n\t.word 0x8E033A84\n\t.word 0x24020001\n\t.word 0x0806914F\n\t.word 0xA0620000\n\t.L801A4528:\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2442FFFF\n\t.L801A4538:\n\t.word 0xA0820001\n\t.L801A453C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A4550\nfunc_801A4550:\n\t.word 0x3C05801D\n\t.word 0x8CA43A84\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x90830003\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x1462000D\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x90820002\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00001021\n\t.L801A45A4:\n\t.word 0x0C069129\n\t.word 0x00000000\n\t.word 0x08069172\n\t.word 0x24020001\n\t.L801A45B4:\n\t.word 0xA0800004\n\t.word 0xA0800003\n\t.word 0x8CA43A84\n\t.word 0x24030001\n\t.word 0xA0830002\n\t.L801A45C8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A45D8\nfunc_801A45D8:\n\t.word 0x3C02801D\n\t.word 0x8C433A84\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A4620:\n\t.word 0x3C02801D\n\t.L801A4624:\n\t.word 0x8C423A84\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A4640:\n\t.word 0x24100001\n\t.L801A4644:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C069129\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A4658:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A466C\nfunc_801A466C:\n\t.word 0x3C02801D\n\t.word 0x8C433A84\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801D\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A46B4:\n\t.word 0x3C02801D\n\t.L801A46B8:\n\t.word 0x8C423A84\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A46D4:\n\t.word 0x24100001\n\t.L801A46D8:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C069129\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A46EC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A4700\nfunc_801A4700:\n\t.word 0x10C00008\n\t.word 0x24C3FFFF\n\t.word 0x2406FFFF\n\t.L801A470C:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x2463FFFF\n\t.word 0xAC820000\n\t.word 0x1466FFFB\n\t.word 0x24840004\n\t.L801A4724:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2C */

__asm__(".globl func_801A472C\nfunc_801A472C:\n\t.word 0x3C04801D\n\t.word 0x8C834A8C\n\t.word 0x00000000\n\t.word 0x000311C0\n\t.word 0x00431023\n\t.word 0x00431023\n\t.word 0x00431023\n\t.word 0x2442000E\n\t.word 0x30427FFF\n\t.word 0x03E00008\n\t.word 0xAC824A8C"); /* 0x2C */

__asm__(".globl func_801A4758\nfunc_801A4758:\n\t.word 0x3C03801D\n\t.word 0x8C623A54\n\t.word 0x00000000\n\t.word 0x00442021\n\t.word 0x03E00008\n\t.word 0xAC643A54"); /* 0x18 */

__asm__(".globl func_801A4770\nfunc_801A4770:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB3001C\n\t.word 0xAFBF0020\n\t.word 0x0C00FB59\n\t.word 0x00E09821\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x96420000\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0xA6620000\n\t.word 0x00510018\n\t.word 0x96420004\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431023\n\t.word 0xA6620004\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A47F4\nfunc_801A47F4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x3C12800F\n\t.word 0xAFB10014\n\t.word 0x265102C8\n\t.word 0x26050014\n\t.word 0x02202021\n\t.word 0xAFBF001C\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x8E020014\n\t.word 0x8E230014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020014\n\t.word 0x8E020018\n\t.word 0x8E230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020018\n\t.word 0x8E4202C8\n\t.word 0x8E24001C\n\t.word 0xAE020000\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E02001C\n\t.word 0x8E23000C\n\t.word 0x00441021\n\t.word 0xAE02001C\n\t.word 0xAE03000C\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6020010\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A48AC\nfunc_801A48AC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x26440060\n\t.word 0x26450040\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0x0C02F46D\n\t.word 0xAFB00010\n\t.word 0x0C02CDA6\n\t.word 0x24040018\n\t.word 0x00403021\n\t.word 0x3C02FFFF\n\t.word 0xACC20004\n\t.word 0x3C020001\n\t.word 0xACC20000\n\t.word 0x8E42007C\n\t.word 0x00000000\n\t.word 0xACC20014\n\t.word 0x8E420064\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24021000\n\t.word 0xACC00008\n\t.word 0xA4C2000C\n\t.word 0x8E500064\n\t.word 0x00004021\n\t.word 0x8E090004\n\t.word 0x24780010\n\t.word 0x8D390000\n\t.word 0x00000000\n\t.word 0x1B200056\n\t.word 0x25290004\n\t.word 0x2413FFFF\n\t.word 0x24CF0010\n\t.L801A4940:\n\t.word 0x8E030004\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x00622821\n\t.word 0x24020001\n\t.word 0x8CC30014\n\t.word 0x01021004\n\t.word 0x00621824\n\t.word 0x10600046\n\t.word 0x25290004\n\t.word 0x84AB0000\n\t.word 0x24A50002\n\t.word 0x19600042\n\t.word 0x00003821\n\t.L801A4978:\n\t.word 0x84A30000\n\t.word 0x24A50002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x03021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84A40000\n\t.word 0x00000000\n\t.word 0x2484FFFF\n\t.word 0x10930022\n\t.word 0x24A50002\n\t.word 0x240AFFFF\n\t.L801A49EC:\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94AD0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24A50006\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0xA5EC0000\n\t.word 0x84C30010\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xACC30000\n\t.word 0x84C30010\n\t.L801A4A48:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xACC30004\n\t.L801A4A60:\n\t.word 0x2484FFFF\n\t.word 0x148AFFE1\n\t.word 0x00000000\n\t.L801A4A6C:\n\t.word 0x24E70001\n\t.word 0x00EB102A\n\t.word 0x1440FFC0\n\t.word 0x00000000\n\t.L801A4A7C:\n\t.word 0x25080001\n\t.word 0x0119102A\n\t.word 0x1440FFAE\n\t.word 0x00000000\n\t.L801A4A8C:\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA6220000\n\t.word 0x94C20000\n\t.word 0x24040018\n\t.word 0x0C02CDAE\n\t.word 0xA6220002\n\t.word 0x0C02F108\n\t.word 0x26440060\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x224 */

__asm__(".globl func_801A4AD0\nfunc_801A4AD0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10034\n\t.word 0x00808821\n\t.word 0x24040058\n\t.word 0xAFBF0038\n\t.word 0x0C02CDA6\n\t.word 0xAFB00030\n\t.word 0x2624001C\n\t.word 0x27A50010\n\t.word 0x0C0103F9\n\t.word 0x00408021\n\t.word 0x3C04800F\n\t.word 0x8622000C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8622000E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220010\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x2442F20C\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073A58\n\t.word 0x24060002\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE023A58\n\t.word 0x9622001C\n\t.word 0x96240024\n\t.word 0x9623001E\n\t.word 0x96250026\n\t.word 0x00441021\n\t.word 0xA622001C\n\t.word 0x96220020\n\t.word 0x96240028\n\t.word 0x00651821\n\t.word 0xA623001E\n\t.word 0x96230016\n\t.word 0x00441021\n\t.word 0xA6220020\n\t.word 0x9622000C\n\t.word 0x96240014\n\t.word 0x2463000F\n\t.word 0xA6230016\n\t.word 0x9623000E\n\t.word 0x96250016\n\t.word 0x00441021\n\t.word 0xA622000C\n\t.word 0x96220010\n\t.word 0x00651821\n\t.word 0xA623000E\n\t.word 0x96230018\n\t.word 0x8624000E\n\t.word 0x00431021\n\t.word 0x18800005\n\t.word 0xA6220010\n\t.word 0x00A01021\n\t.word 0x00021023\n\t.word 0xA620000E\n\t.word 0xA6220016\n\t.L801A4BF8:\n\t.word 0x96230012\n\t.word 0x3C040013\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6230012\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

__asm__(".globl func_801A4C2C\nfunc_801A4C2C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0x3C02801D\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8650001A\n\t.word 0x24424B00\n\t.word 0x001080C0\n\t.word 0x02028021\n\t.word 0x96060006\n\t.word 0x2644000C\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063483\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C11801D\n\t.word 0x8E020000\n\t.word 0x8E273A58\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96430012\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE223A58\n\t.word 0x96420012\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6420012\n\t.word 0x00021400\n\t.word 0x86030004\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x1040001A\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x96450014\n\t.word 0x9644000E\n\t.word 0x96460016\n\t.word 0x00651821\n\t.word 0xA643000C\n\t.word 0x96430010\n\t.word 0x96450018\n\t.word 0x00862021\n\t.word 0xA644000E\n\t.word 0x96440014\n\t.word 0x9646001C\n\t.word 0x00651821\n\t.word 0xA6430010\n\t.word 0x96430016\n\t.word 0x9645001E\n\t.word 0x00862021\n\t.word 0xA6440014\n\t.word 0x96440018\n\t.word 0x96460020\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6430016\n\t.word 0x08069353\n\t.word 0xA6440018\n\t.L801A4D48:\n\t.word 0x24020002\n\t.L801A4D4C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x13C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A8810:\n\t.word .L801A4E1C\n\t.word .L801A4E50\n\t.word .L801A4E8C\n\t.word .L801A4EE8\n\t.word .L801A4F58\n\t.section .text\n\t.globl func_801A4D68\n\tfunc_801A4D68:\n\t.word 0x27BDFFC8\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB40028\n\t.word 0x00C0A021\n\t.word 0xAFB60030\n\t.word 0x00E0B021\n\t.word 0x00802821\n\t.word 0x3C02801D\n\t.word 0x00003021\n\t.word 0x8C444A94\n\t.word 0x27A70010\n\t.word 0xAFBF0034\n\t.word 0xAFB5002C\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C02CE58\n\t.word 0xAFB00018\n\t.word 0x3C02801B\n\t.word 0x24558810\n\t.word 0xA7A00016\n\t.L801A4DBC:\n\t.word 0x3C04801D\n\t.word 0x24844AB8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54C2C\n\t.word 0x00409021\n\t.word 0x12400091\n\t.word 0x00000000\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xAA42000F\n\t.word 0xBA42000C\n\t.word 0xAA430013\n\t.word 0xBA430010\n\t.word 0x2E820005\n\t.word 0x10400077\n\t.word 0x00141080\n\t.word 0x00551021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801A4E1C:\n\t.word 0x0C0691CB\n\t.word 0x00000000\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C0691CB\n\t.word 0xA6420014\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C0691CB\n\t.word 0xA6420016\n\t.word 0x3042007F\n\t.word 0x080693A0\n\t.word 0x00021023\n\t.L801A4E50:\n\t.word 0x0C0691CB\n\t.word 0x00000000\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C0691CB\n\t.word 0xA6420014\n\t.word 0x3042007F\n\t.word 0x00021023\n\t.word 0x2442FF80\n\t.word 0x0C0691CB\n\t.word 0xA6420016\n\t.word 0x304200FF\n\t.L801A4E80:\n\t.word 0x2442FF80\n\t.word 0x080693F8\n\t.word 0xA6420018\n\t.L801A4E8C:\n\t.word 0x0C0691CB\n\t.word 0x00000000\n\t.word 0x0C0691CB\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x305000FF\n\t.word 0x0C00FB59\n\t.word 0x26100100\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA6420014\n\t.word 0x00500018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C0691CB\n\t.word 0xA6420016\n\t.word 0x3042003F\n\t.word 0x2442FFE0\n\t.word 0x080693F8\n\t.word 0xA6420018\n\t.L801A4EE8:\n\t.word 0x0C0691CB\n\t.word 0x00000000\n\t.word 0x0C0691CB\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x3050007F\n\t.word 0x0C00FB59\n\t.word 0x26100080\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA6420014\n\t.word 0x00500018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C0691CB\n\t.word 0xA6420018\n\t.word 0x3042007F\n\t.word 0x00021023\n\t.word 0x2442FF80\n\t.word 0xA6420016\n\t.word 0x24020014\n\t.word 0xA6400020\n\t.word 0xA640001C\n\t.word 0x08069404\n\t.word 0xA642001E\n\t.L801A4F58:\n\t.word 0x0C0691CB\n\t.word 0x00000000\n\t.word 0x0C0691CB\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C00FB59\n\t.word 0x305103FF\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x9642000C\n\t.word 0x00004012\n\t.word 0x00081AC3\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA642000C\n\t.word 0x00510018\n\t.word 0x96420010\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C0691CB\n\t.word 0xA6420010\n\t.word 0x2403FFEC\n\t.word 0xA643001E\n\t.word 0x9643000E\n\t.word 0x304207FF\n\t.word 0xA6400016\n\t.word 0xA6400018\n\t.word 0xA6400014\n\t.word 0xA6400020\n\t.word 0xA640001C\n\t.word 0x00621823\n\t.word 0x08069404\n\t.word 0xA643000E\n\t.L801A4FE0:\n\t.word 0x86420014\n\t.word 0x86430016\n\t.word 0x00021023\n\t.word 0x000210C3\n\t.word 0x00031823\n\t.word 0xA642001C\n\t.word 0x86420018\n\t.word 0x000318C3\n\t.word 0xA643001E\n\t.word 0x00021023\n\t.word 0x000210C3\n\t.word 0xA6420020\n\t.L801A5010:\n\t.word 0x2673FFFF\n\t.word 0x1660FF69\n\t.word 0xA656001A\n\t.L801A501C:\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 + table */

__asm__(".globl func_801A5048\nfunc_801A5048:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x2624000C\n\t.word 0x24050800\n\t.word 0x2406FE00\n\t.word 0xAFBF0018\n\t.word 0x0C0325B9\n\t.word 0xAFB00010\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x2442D714\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x96230012\n\t.word 0x8C45A5E8\n\t.word 0x8E073A58\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE023A58\n\t.word 0x96240012\n\t.word 0x3C030007\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA6240012\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA4 */

__asm__(".globl func_801A50EC\nfunc_801A50EC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0x00802821\n\t.word 0x3C02801D\n\t.word 0x00003021\n\t.word 0x8C444A94\n\t.word 0xAFBF001C\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x3C04801D\n\t.word 0x24844AA8\n\t.word 0x3C05801A\n\t.word 0x24A55048\n\t.word 0x0C02CAA1\n\t.word 0xA7A00016\n\t.word 0x00403021\n\t.word 0x10C0000F\n\t.word 0x00000000\n\t.word 0x8BA20013\n\t.word 0x9BA20010\n\t.word 0x8BA30017\n\t.word 0x9BA30014\n\t.word 0xA8C2000F\n\t.word 0xB8C2000C\n\t.word 0xA8C30013\n\t.word 0xB8C30010\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x94C20010\n\t.word 0x00000000\n\t.word 0x2442FF80\n\t.word 0xA4C20010\n\t.L801A5170:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A5184\nfunc_801A5184:\n\t.word 0x27BDFF90\n\t.word 0xAFB10064\n\t.word 0x00808821\n\t.word 0xAFBF0068\n\t.word 0xAFB00060\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x14400045\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x26260028\n\t.word 0x8C424A94\n\t.word 0x8E230014\n\t.word 0x2447001C\n\t.word 0x8444000E\n\t.word 0x94650026\n\t.word 0x94420026\n\t.word 0x24840800\n\t.word 0x00052C00\n\t.word 0x00052C43\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00A32821\n\t.word 0x00021443\n\t.word 0x0C0691DC\n\t.word 0x00A22821\n\t.word 0x3C04801D\n\t.word 0x24844AB8\n\t.word 0x24060024\n\t.word 0x3C10801D\n\t.word 0x8E053A54\n\t.word 0x0C02CA80\n\t.word 0x24070020\n\t.word 0x3C04801D\n\t.word 0x24844AA8\n\t.word 0x24060014\n\t.word 0x8E053A54\n\t.word 0x24070002\n\t.word 0x24A50480\n\t.word 0x0C02CA80\n\t.word 0xAE053A54\n\t.word 0x3C04801B\n\t.word 0x2484FEDC\n\t.word 0x8E033A54\n\t.word 0x2406014C\n\t.word 0x24620028\n\t.word 0xAE220048\n\t.word 0x00402821\n\t.word 0xAE023A54\n\t.word 0x24620174\n\t.word 0xAE023A54\n\t.word 0xAE22004C\n\t.word 0x246201D8\n\t.word 0x24630660\n\t.word 0xAE023A54\n\t.word 0xAE220050\n\t.word 0x0C068A2E\n\t.word 0xAE033A54\n\t.word 0x3C04801B\n\t.word 0x24842680\n\t.word 0x8E25004C\n\t.word 0x0C068A2E\n\t.word 0x24060064\n\t.word 0x24050006\n\t.word 0x2406000D\n\t.word 0x24020015\n\t.word 0xAFA20010\n\t.word 0x2402000E\n\t.word 0xAFA20014\n\t.word 0x24020012\n\t.word 0xAFA20018\n\t.word 0x24020016\n\t.word 0xAFA2001C\n\t.word 0x8E240050\n\t.word 0x0C069075\n\t.word 0x24070011\n\t.word 0x3C10801D\n\t.L801A52B8:\n\t.word 0x3C04801D\n\t.word 0x8E024A94\n\t.word 0x24844AB8\n\t.word 0x9442000E\n\t.word 0x8E230014\n\t.word 0x24420800\n\t.word 0x0C02CADA\n\t.word 0xA462000E\n\t.word 0x3C04801D\n\t.word 0x0C02CADA\n\t.word 0x24844AA8\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2442FFE5\n\t.word 0x2C42000F\n\t.word 0x10400024\n\t.word 0x24050016\n\t.word 0x00003021\n\t.word 0x8E044A94\n\t.word 0x0C02CE58\n\t.word 0x27A70050\n\t.word 0x8E044A94\n\t.word 0x0C068CAD\n\t.word 0x24050012\n\t.word 0x3C04800F\n\t.word 0x2484F310\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x27A60020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50020\n\t.word 0x87A20050\n\t.word 0x87A30052\n\t.word 0x87A70054\n\t.word 0x00A03021\n\t.word 0xAFA20034\n\t.word 0xAFA30038\n\t.word 0x0C00FF09\n\t.word 0xAFA7003C\n\t.word 0x3C05801A\n\t.word 0x24A523D0\n\t.word 0x3C02801D\n\t.word 0x8C433A50\n\t.word 0x2402FF80\n\t.word 0xAFA20040\n\t.word 0xA7A00044\n\t.word 0x24630074\n\t.word 0xAFA30048\n\t.word 0x8E24004C\n\t.word 0x0C068B3E\n\t.word 0x27A60020\n\t.L801A5388:\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2442FFDF\n\t.word 0x2C42000E\n\t.word 0x10400020\n\t.word 0x24050016\n\t.word 0x00003021\n\t.word 0x8E044A94\n\t.word 0x0C02CE58\n\t.word 0x27A70058\n\t.word 0x2404FC00\n\t.word 0x0C0687E3\n\t.word 0x27A50020\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50020\n\t.word 0x00A03021\n\t.word 0x87A30058\n\t.word 0x87A2005C\n\t.word 0x87A7005A\n\t.word 0x2442FF38\n\t.word 0xAFA30034\n\t.word 0xAFA70038\n\t.word 0x0C00FF09\n\t.word 0xAFA2003C\n\t.word 0x3C05801A\n\t.word 0x24A523D0\n\t.word 0x3C02801D\n\t.word 0x8C433A50\n\t.word 0x2402FF00\n\t.word 0xAFA20040\n\t.word 0xA7A00044\n\t.word 0x24630074\n\t.word 0xAFA30048\n\t.word 0x8E240048\n\t.word 0x0C068B3E\n\t.word 0x27A60020\n\t.L801A541C:\n\t.word 0x8E044A94\n\t.word 0x8E250050\n\t.word 0x0C068FA9\n\t.word 0x00000000\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2842001B\n\t.word 0x10400006\n\t.word 0x24020008\n\t.word 0x8E044A94\n\t.word 0x8E250050\n\t.word 0x0C069098\n\t.word 0x00000000\n\t.word 0x24020008\n\t.L801A5454:\n\t.word 0x8623000C\n\t.word 0x9624000C\n\t.word 0x1462000D\n\t.word 0x24050010\n\t.word 0x24040015\n\t.word 0x00003021\n\t.word 0x0C06935A\n\t.word 0x00C03821\n\t.word 0x24040015\n\t.word 0x0C06943B\n\t.word 0x00002821\n\t.word 0x8E230014\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x0806957D\n\t.word 0x2442FFCE\n\t.L801A5494:\n\t.word 0x24020009\n\t.word 0x14620006\n\t.word 0x00000000\n\t.word 0x8E230014\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x0806957D\n\t.word 0x24420032\n\t.L801A54B4:\n\t.word 0x2402000D\n\t.word 0x1462000D\n\t.word 0x24050010\n\t.word 0x24040016\n\t.word 0x00003021\n\t.word 0x0C06935A\n\t.word 0x00C03821\n\t.word 0x24040016\n\t.word 0x0C06943B\n\t.word 0x00002821\n\t.word 0x8E230014\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x0806957D\n\t.word 0x2442FFCE\n\t.L801A54F0:\n\t.word 0x2402000E\n\t.word 0x14620006\n\t.word 0x00000000\n\t.word 0x8E230014\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x0806957D\n\t.word 0x24420032\n\t.L801A5510:\n\t.word 0x24020016\n\t.word 0x1462000D\n\t.word 0x24050010\n\t.word 0x24040015\n\t.word 0x24060001\n\t.word 0x0C06935A\n\t.word 0x00003821\n\t.word 0x24040015\n\t.word 0x0C06943B\n\t.word 0x24050001\n\t.word 0x8E230014\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x0806957D\n\t.word 0x2442FFCE\n\t.L801A554C:\n\t.word 0x24020017\n\t.word 0x14620006\n\t.word 0x00000000\n\t.word 0x8E230014\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x0806957D\n\t.word 0x24420032\n\t.L801A556C:\n\t.word 0x2482FFE0\n\t.word 0x2C420002\n\t.word 0x10400020\n\t.word 0x24020020\n\t.word 0x1462000B\n\t.word 0x3C03801D\n\t.word 0x9224000E\n\t.word 0x8C634A90\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A55AC:\n\t.word 0x8623000C\n\t.word 0x24020021\n\t.word 0x1462000A\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.word 0x24040016\n\t.word 0x24050020\n\t.word 0x00003021\n\t.word 0x0C06935A\n\t.word 0x00C03821\n\t.L801A55E0:\n\t.word 0x8E230014\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x2442FF38\n\t.L801A55F4:\n\t.word 0xA4620020\n\t.L801A55F8:\n\t.word 0x8623000C\n\t.word 0x24020008\n\t.word 0x14620005\n\t.word 0x3C04801D\n\t.word 0x24841D04\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A5618:\n\t.word 0x8FBF0068\n\t.word 0x8FB10064\n\t.word 0x8FB00060\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801A5630\nfunc_801A5630:\n\t.word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0x00003021\n\t.word 0x27A70010\n\t.word 0xAFBF0030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C02CE58\n\t.word 0xAFB00018\n\t.word 0x24140002\n\t.L801A5664:\n\t.word 0x3C04801D\n\t.word 0x24844AB8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54C2C\n\t.word 0x00409821\n\t.word 0x12600031\n\t.word 0x00000000\n\t.word 0x86B00026\n\t.word 0x00000000\n\t.word 0x26101000\n\t.word 0x0C0691CB\n\t.word 0x00108103\n\t.word 0x0C0691CB\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x0C00FB8D\n\t.word 0x00409021\n\t.word 0x00500018\n\t.word 0x02202021\n\t.word 0x00004012\n\t.word 0x0C00FB59\n\t.word 0x00088B03\n\t.word 0x00500018\n\t.word 0x02402021\n\t.word 0x97A20012\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431023\n\t.word 0x0C00FB59\n\t.word 0xA662000E\n\t.word 0x00510018\n\t.word 0x02402021\n\t.word 0x97A20010\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0xA662000C\n\t.word 0x00510018\n\t.word 0x2694FFFF\n\t.word 0x97A30014\n\t.word 0x24020002\n\t.word 0xA6600012\n\t.word 0xA662001A\n\t.word 0xA6600020\n\t.word 0xA660001E\n\t.word 0xA660001C\n\t.word 0xA6600018\n\t.word 0xA6600016\n\t.word 0xA6600014\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x00621821\n\t.word 0x1680FFC9\n\t.word 0xA6630010\n\t.L801A5744:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x13C */

__asm__(".globl func_801A576C\nfunc_801A576C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x26260028\n\t.word 0x8C424A94\n\t.word 0x8E230014\n\t.word 0x2447001C\n\t.word 0x8444000E\n\t.word 0x94650026\n\t.word 0x94420026\n\t.word 0x24840800\n\t.word 0x00052C00\n\t.word 0x00052C43\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x00A22821\n\t.word 0x0C0691DC\n\t.word 0x24A50080\n\t.word 0x3C04801D\n\t.word 0x24844AB8\n\t.word 0x24060024\n\t.word 0x3C10801D\n\t.word 0x8E053A54\n\t.word 0x0C02CA80\n\t.word 0x24070040\n\t.word 0x3C04801B\n\t.word 0x248435AC\n\t.word 0x8E033A54\n\t.word 0x240605C8\n\t.word 0x24620900\n\t.word 0xAE220048\n\t.word 0x00402821\n\t.word 0xAE023A54\n\t.word 0x24620EC8\n\t.word 0x24631350\n\t.word 0xAE023A54\n\t.word 0xAE220050\n\t.word 0x0C068A2E\n\t.word 0xAE033A54\n\t.word 0x24050001\n\t.word 0x8E240050\n\t.word 0x0C069075\n\t.word 0x24060009\n\t.word 0x3C10801D\n\t.L801A5838:\n\t.word 0x8E044A94\n\t.word 0x8E250050\n\t.word 0x0C068FA9\n\t.word 0x00000000\n\t.word 0x3C04801D\n\t.word 0x0C02CADA\n\t.word 0x24844AB8\n\t.word 0x8E044A94\n\t.word 0x00000000\n\t.word 0x9482000E\n\t.word 0x8E230014\n\t.word 0x24420800\n\t.word 0xA462000E\n\t.word 0x9623000C\n\t.word 0x00000000\n\t.word 0x2462FFE1\n\t.word 0x2C42000E\n\t.word 0x10400021\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x2403001F\n\t.word 0x14430004\n\t.word 0x24050009\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x26270054\n\t.L801A58A0:\n\t.word 0x2404FC00\n\t.word 0x0C0687E3\n\t.word 0x27A50010\n\t.word 0x3C04800F\n\t.word 0x86220054\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x86220056\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86220058\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x3C02801D\n\t.word 0x3C05801A\n\t.word 0x8C423A50\n\t.word 0x24A523D0\n\t.word 0xAFA00030\n\t.word 0xA7A00034\n\t.word 0x24420074\n\t.word 0xAFA20038\n\t.word 0x8E240048\n\t.word 0x0C068B3E\n\t.word 0x27A60010\n\t.L801A5904:\n\t.word 0x8623000C\n\t.word 0x24020009\n\t.word 0x14620006\n\t.word 0x3C02801D\n\t.word 0x8C444A94\n\t.word 0x24050016\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x26270060\n\t.L801A5928:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x2442FFF6\n\t.word 0x2C420016\n\t.word 0x10400023\n\t.word 0x24050016\n\t.word 0x00003021\n\t.word 0x3C02801D\n\t.word 0x8C444A94\n\t.word 0x0C02CE58\n\t.word 0x27A70040\n\t.word 0x8E250014\n\t.word 0x97A30040\n\t.word 0x96240060\n\t.word 0x94A2001C\n\t.word 0x00641823\n\t.word 0x00431021\n\t.word 0xA4A2001C\n\t.word 0x8E250014\n\t.word 0x97A30042\n\t.word 0x96240062\n\t.word 0x94A2001E\n\t.word 0x00641823\n\t.word 0x00431021\n\t.word 0xA4A2001E\n\t.word 0x8E250014\n\t.word 0x97A30044\n\t.word 0x96240064\n\t.word 0x94A20020\n\t.word 0x00641823\n\t.word 0x00431021\n\t.word 0xA4A20020\n\t.word 0x8BA20043\n\t.word 0x9BA20040\n\t.word 0x8BA30047\n\t.word 0x9BA30044\n\t.word 0xAA220063\n\t.word 0xBA220060\n\t.word 0xAA230067\n\t.word 0xBA230064\n\t.L801A59C8:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x2442FFE7\n\t.word 0x2C420008\n\t.word 0x10400005\n\t.word 0x3C02801D\n\t.word 0x8C444A94\n\t.word 0x8E250050\n\t.word 0x0C069098\n\t.word 0x00000000\n\t.L801A59F0:\n\t.word 0x8623000C\n\t.word 0x2402001F\n\t.word 0x14620008\n\t.word 0x24020020\n\t.word 0x24040016\n\t.word 0x24050020\n\t.word 0x24060002\n\t.word 0x0C06935A\n\t.word 0x24070001\n\t.word 0x8623000C\n\t.word 0x24020020\n\t.L801A5A1C:\n\t.word 0x14620015\n\t.word 0x00000000\n\t.word 0x8E220014\n\t.word 0x8A230033\n\t.word 0x9A230030\n\t.word 0x8A240037\n\t.word 0x9A240034\n\t.word 0xA843001F\n\t.word 0xB843001C\n\t.word 0xA8440023\n\t.word 0xB8440020\n\t.word 0x3C03801D\n\t.word 0x9224000E\n\t.word 0x8C634A90\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A5A74:\n\t.word 0x8623000C\n\t.word 0x24020021\n\t.word 0x14620005\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.L801A5A94:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x2442FFDD\n\t.word 0x2C420004\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x8C444A94\n\t.word 0x0C06958C\n\t.word 0x24050009\n\t.word 0x8E240014\n\t.word 0x0C06958C\n\t.word 0x240500F0\n\t.L801A5AC4:\n\t.word 0x8623000C\n\t.word 0x2402000D\n\t.word 0x14620005\n\t.word 0x3C04801D\n\t.word 0x24841EBC\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A5AE4:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x390 */

__asm__(".globl func_801A5AFC\nfunc_801A5AFC:\n\t.word 0x27BDFFA0\n\t.word 0xAFB10054\n\t.word 0x00808821\n\t.word 0x3C02800F\n\t.word 0xAFB20058\n\t.word 0x245202C8\n\t.word 0x02402021\n\t.word 0x3C05801D\n\t.word 0x24A53A5C\n\t.word 0xAFBF005C\n\t.word 0x0C068846\n\t.word 0xAFB00050\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x1440002C\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x26260028\n\t.word 0x8C424A94\n\t.word 0x8E230014\n\t.word 0x2447001C\n\t.word 0x8444000E\n\t.word 0x94650026\n\t.word 0x84420026\n\t.word 0x24840800\n\t.word 0x00052C00\n\t.word 0x00052C43\n\t.word 0x00A22821\n\t.word 0x0C0691DC\n\t.word 0x24A50100\n\t.word 0x3C04801C\n\t.word 0x248496B4\n\t.word 0x3C07801D\n\t.word 0x8CE33A54\n\t.word 0x24060360\n\t.word 0xAE230048\n\t.word 0x00602821\n\t.word 0x24620360\n\t.word 0xACE23A54\n\t.word 0xAE22004C\n\t.word 0x246203C4\n\t.word 0x2463084C\n\t.word 0xACE23A54\n\t.word 0xAE220050\n\t.word 0x0C068A2E\n\t.word 0xACE33A54\n\t.word 0x3C04801C\n\t.word 0x2484CA8C\n\t.word 0x8E25004C\n\t.word 0x0C068A2E\n\t.word 0x24060064\n\t.word 0x24050003\n\t.word 0x2406000C\n\t.word 0x24020014\n\t.word 0xAFA20010\n\t.word 0x8E240050\n\t.word 0x0C069075\n\t.word 0x24070010\n\t.word 0x3C10801D\n\t.L801A5BE8:\n\t.word 0x8E044A94\n\t.word 0x8E250050\n\t.word 0x0C068FA9\n\t.word 0x00000000\n\t.word 0x9623000C\n\t.word 0x00000000\n\t.word 0x2462FFE0\n\t.word 0x2C42000E\n\t.word 0x10400034\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x24030020\n\t.word 0x14430007\n\t.word 0x00002021\n\t.word 0x8E044A94\n\t.word 0x24050014\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x26270054\n\t.word 0x00002021\n\t.L801A5C38:\n\t.word 0x0C0687E3\n\t.word 0x27A50018\n\t.word 0x86220054\n\t.word 0x02402021\n\t.word 0xAFA2002C\n\t.word 0x86220056\n\t.word 0x27A50018\n\t.word 0xAFA20030\n\t.word 0x86220058\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA20034\n\t.word 0x3C10801A\n\t.word 0x261023D0\n\t.word 0x02002821\n\t.word 0x3C02801D\n\t.word 0x8C433A50\n\t.word 0x2402FF00\n\t.word 0xAFA20038\n\t.word 0xA7A0003C\n\t.word 0x24630074\n\t.word 0xAFA30040\n\t.word 0x8E240048\n\t.word 0x0C068B3E\n\t.word 0x27A60018\n\t.word 0x00002021\n\t.word 0x0C0687E3\n\t.word 0x27A50018\n\t.word 0x02402021\n\t.word 0x86220054\n\t.word 0x27A50018\n\t.word 0xAFA00030\n\t.word 0xAFA2002C\n\t.word 0x86220058\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA20034\n\t.word 0x02002821\n\t.word 0x8E24004C\n\t.word 0x0C068B3E\n\t.word 0x27A60018\n\t.L801A5CDC:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x2442FFE7\n\t.word 0x2C420008\n\t.word 0x10400005\n\t.word 0x3C02801D\n\t.word 0x8C444A94\n\t.word 0x8E250050\n\t.word 0x0C069098\n\t.word 0x00000000\n\t.L801A5D04:\n\t.word 0x8623000C\n\t.word 0x24020020\n\t.word 0x1462000E\n\t.word 0x24020021\n\t.word 0x3C03801D\n\t.word 0x9224000E\n\t.word 0x8C634A90\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x8623000C\n\t.word 0x24020021\n\t.L801A5D48:\n\t.word 0x14620005\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.L801A5D60:\n\t.word 0x8623000C\n\t.word 0x2402001E\n\t.word 0x14620005\n\t.word 0x3C04801D\n\t.word 0x24842038\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A5D80:\n\t.word 0x8FBF005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A0 */

__asm__(".globl func_801A5D9C\nfunc_801A5D9C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0xAFB10034\n\t.word 0x00A08821\n\t.word 0xAFB20038\n\t.word 0x00C09021\n\t.word 0x00072400\n\t.word 0x00042403\n\t.word 0xAFBF003C\n\t.word 0x0C068803\n\t.word 0x27A50010\n\t.word 0x0C0101A9\n\t.word 0x27A40010\n\t.word 0x26100004\n\t.word 0x26040004\n\t.word 0x3C02801D\n\t.word 0x24463A88\n\t.word 0x8E050000\n\t.word 0x26100008\n\t.L801A5DEC:\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x26310008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0002\n\t.word 0xA48E0004\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x02420018\n\t.word 0x94820000\n\t.word 0x00004012\n\t.word 0x00081B43\n\t.word 0x00431023\n\t.word 0xA4820000\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x24A5FFFF\n\t.word 0x24840008\n\t.word 0x00004012\n\t.word 0x00081283\n\t.word 0xA6020000\n\t.word 0x14A0FFDD\n\t.word 0x26100008\n\t.word 0x8FBF003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801A5E98\nfunc_801A5E98:\n\t.word 0x27BDFF68\n\t.word 0xAFB20088\n\t.word 0x00809021\n\t.word 0xAFBF0094\n\t.word 0xAFB40090\n\t.word 0xAFB3008C\n\t.word 0xAFB10084\n\t.word 0xAFB00080\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x1440002F\n\t.word 0x3C10801D\n\t.word 0x3C02801D\n\t.word 0x26460028\n\t.word 0x8C424A94\n\t.word 0x8E430014\n\t.word 0x2447001C\n\t.word 0x8444000E\n\t.word 0x94650026\n\t.word 0x94420026\n\t.word 0x24840800\n\t.word 0x00052C00\n\t.word 0x00052C43\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00A32821\n\t.word 0x00021443\n\t.word 0x0C0691DC\n\t.word 0x00A22821\n\t.word 0x3C05801B\n\t.word 0x24A5F3E4\n\t.word 0x3C07801D\n\t.word 0x8CE33A54\n\t.word 0x2406009A\n\t.word 0xAE430060\n\t.word 0x00602021\n\t.word 0x24620268\n\t.word 0xACE23A54\n\t.word 0xAE420048\n\t.word 0x246204A4\n\t.word 0x2463092C\n\t.word 0xACE23A54\n\t.word 0xAE420050\n\t.word 0x0C0691C0\n\t.word 0xACE33A54\n\t.word 0x3C04801B\n\t.word 0x24846FA4\n\t.word 0x8E450048\n\t.word 0x0C068A2E\n\t.word 0x2406023C\n\t.word 0x24050003\n\t.word 0x2406000C\n\t.word 0x24020014\n\t.word 0xAFA20010\n\t.word 0x8E440050\n\t.word 0x0C069075\n\t.word 0x24070010\n\t.word 0x3C10801D\n\t.L801A5F80:\n\t.word 0x8E044A94\n\t.word 0x8E450050\n\t.word 0x0C068FA9\n\t.word 0x00000000\n\t.word 0x9643000C\n\t.word 0x00000000\n\t.word 0x2462FFE0\n\t.word 0x2C42000E\n\t.word 0x10400024\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x24030020\n\t.word 0x14430007\n\t.word 0x00002021\n\t.word 0x8E044A94\n\t.word 0x24050014\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x26470054\n\t.word 0x00002021\n\t.L801A5FD0:\n\t.word 0x0C0687E3\n\t.word 0x27A50018\n\t.word 0x3C04800F\n\t.word 0x86420054\n\t.word 0x248402C8\n\t.word 0xAFA2002C\n\t.word 0x86420056\n\t.word 0x27A50018\n\t.word 0xAFA20030\n\t.word 0x86420058\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA20034\n\t.word 0x3C05801A\n\t.word 0x24A523D0\n\t.word 0x3C02801D\n\t.word 0x8C433A50\n\t.word 0x2402FF00\n\t.word 0xAFA20038\n\t.word 0xA7A0003C\n\t.word 0x24630074\n\t.word 0xAFA30040\n\t.word 0x8E440048\n\t.word 0x0C068B3E\n\t.word 0x27A60018\n\t.L801A6034:\n\t.word 0x8654000C\n\t.word 0x00000000\n\t.word 0x2690FFE3\n\t.word 0x2E020008\n\t.word 0x10400049\n\t.word 0x2E130004\n\t.word 0x12600006\n\t.word 0x3C02801D\n\t.word 0x8C444A94\n\t.word 0x24050014\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x2647006C\n\t.L801A6068:\n\t.word 0x27B10050\n\t.word 0x8642006C\n\t.word 0x86430064\n\t.word 0x02202021\n\t.word 0x00431023\n\t.word 0xAFA20050\n\t.word 0x8642006E\n\t.word 0x86430066\n\t.word 0x27B00060\n\t.word 0x00431023\n\t.word 0xAFA20054\n\t.word 0x86420068\n\t.word 0x86430070\n\t.word 0x02002821\n\t.word 0x00431023\n\t.word 0x0C02D47E\n\t.word 0xAFA20058\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x24020200\n\t.word 0xAFA20058\n\t.word 0xAFA20054\n\t.word 0x0C010159\n\t.word 0xAFA20050\n\t.word 0x3C04800F\n\t.word 0x8642006C\n\t.word 0x248402C8\n\t.word 0xAFA20074\n\t.word 0x8642006E\n\t.word 0x02002821\n\t.word 0xAFA20078\n\t.word 0x86420070\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA2007C\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x2442F3DC\n\t.word 0x12600004\n\t.word 0xAC820000\n\t.word 0x24020030\n\t.word 0x08069851\n\t.word 0xAC82001C\n\t.L801A612C:\n\t.word 0x240200F0\n\t.word 0xAC82001C\n\t.word 0x2682FFDF\n\t.word 0x00021280\n\t.word 0xAC800008\n\t.word 0xAC82000C\n\t.L801A6144:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073A58\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE023A58\n\t.L801A616C:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x2450FFE4\n\t.word 0x2E020004\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x16000008\n\t.word 0x3C04801B\n\t.word 0x3C02801D\n\t.word 0x8C444A94\n\t.word 0x24050014\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x26470064\n\t.word 0x3C04801B\n\t.L801A61A8:\n\t.word 0x2484F3DC\n\t.word 0x8E450060\n\t.word 0x00103A80\n\t.word 0x0C069767\n\t.word 0x34E60100\n\t.L801A61BC:\n\t.word 0x8643000C\n\t.word 0x24020025\n\t.word 0x14620005\n\t.word 0x3C04801B\n\t.word 0x2484F3E4\n\t.word 0x8E450060\n\t.word 0x0C0691C0\n\t.word 0x2406009A\n\t.L801A61DC:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x2442FFE7\n\t.word 0x2C420008\n\t.word 0x10400005\n\t.word 0x3C02801D\n\t.word 0x8C444A94\n\t.word 0x8E450050\n\t.word 0x0C069098\n\t.word 0x00000000\n\t.L801A6204:\n\t.word 0x8650000C\n\t.word 0x24020020\n\t.word 0x16020013\n\t.word 0x3C03801D\n\t.word 0x9244000E\n\t.word 0x8C634A90\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14500005\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.L801A625C:\n\t.word 0x8643000C\n\t.word 0x2402001B\n\t.word 0x14620005\n\t.word 0x3C04801D\n\t.word 0x24842118\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A627C:\n\t.word 0x8FBF0094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD0098\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x408 */

__asm__(".globl func_801A62A0\nfunc_801A62A0:\n\t.word 0x27BDFFF0\n\t.word 0x00806821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8DA30020\n\t.word 0x8DAE0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407821\n\t.word 0x1A0000AE\n\t.word 0xADAF0020\n\t.word 0x24110001\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C19FF00\n\t.word 0x246B0014\n\t.word 0x24E9FFDC\n\t.L801A62F8:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA1220027\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD220028\n\t.word 0x25A20030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400083\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25A20024\n\t.word 0xE8580000\n\t.word 0x8DA20024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400074\n\t.word 0x00000000\n\t.L801A63B4:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A63EC:\n\t.word 0x95220034\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A6404:\n\t.word 0x9522003C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A641C:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A6434:\n\t.word 0x95220036\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A644C:\n\t.word 0x9522003E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801A6468:\n\t.word 0x24020007\n\t.word 0x10620044\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620041\n\t.word 0x25A2002C\n\t.word 0xE8470000\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD220030\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220038\n\t.word 0x8DA3002C\n\t.word 0x8DA2000C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04600034\n\t.word 0xADA3002C\n\t.word 0x00E02821\n\t.word 0x24E7001C\n\t.word 0x00E04021\n\t.word 0x25290024\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x02632007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AA2824\n\t.word 0xAD020004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0x010A1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006A1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x25290008\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010A1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A6580:\n\t.word 0x27180001\n\t.word 0x256B0014\n\t.word 0x0310102A\n\t.word 0x1440FF5A\n\t.word 0x25EF0014\n\t.L801A6594:\n\t.word 0xADAF0020\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x318 */

__asm__(".globl func_801A65B8\nfunc_801A65B8:\n\t.word 0x27BDFFF0\n\t.word 0x00806821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8DA30020\n\t.word 0x8DAE0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407821\n\t.word 0x1A0000C7\n\t.word 0xADAF0020\n\t.word 0x24110001\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C19FF00\n\t.word 0x246A0018\n\t.word 0x24E9FFD4\n\t.L801A6610:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122002F\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD220030\n\t.word 0x25A20030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25A20024\n\t.word 0xE8580000\n\t.word 0x8DA20024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801A66CC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220034\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A671C:\n\t.word 0x9522003C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A6734:\n\t.word 0x95220044\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A674C:\n\t.word 0x95220036\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A6764:\n\t.word 0x9522003E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A677C:\n\t.word 0x95220046\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34A50040\n\t.L801A6794:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522004C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A67BC:\n\t.word 0x9522004E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A67D8:\n\t.word 0x2402000F\n\t.word 0x10620047\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x10620044\n\t.word 0x25A2002C\n\t.word 0xE8470000\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD220038\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD220040\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220048\n\t.word 0x8DA3002C\n\t.word 0x8DA2000C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04600034\n\t.word 0xADA3002C\n\t.word 0x00E02821\n\t.word 0x24E70024\n\t.word 0x00E04021\n\t.word 0x2529002C\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x02632007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AB2824\n\t.word 0xAD020004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x010B1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006B1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x25290008\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010B1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A68FC:\n\t.word 0x27180001\n\t.word 0x254A0018\n\t.word 0x0310102A\n\t.word 0x1440FF41\n\t.word 0x25EF0018\n\t.L801A6910:\n\t.word 0xADAF0020\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x37C */

__asm__(".globl func_801A6934\nfunc_801A6934:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8E030000\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00A08821\n\t.word 0x00621821\n\t.word 0x24620010\n\t.word 0xAE020020\n\t.word 0x8C620010\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00C09021\n\t.word 0x0C0698A8\n\t.word 0x00000000\n\t.word 0x08069A64\n\t.word 0x00403821\n\t.L801A6988:\n\t.word 0x24620014\n\t.word 0xAE020020\n\t.L801A6990:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06996E\n\t.word 0x02403021\n\t.word 0x08069A71\n\t.word 0x00403821\n\t.L801A69BC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A69C4:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

__asm__(".globl func_801A69E4\nfunc_801A69E4:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x0000C821\n\t.word 0xAFB20008\n\t.word 0x8D430024\n\t.word 0x8D4F0004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C0012E\n\t.word 0xAD580024\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C0EFF00\n\t.word 0x246D000C\n\t.word 0x24E8FFF8\n\t.L801A6A34:\n\t.word 0x95A4FFFC\n\t.word 0x95A3FFFE\n\t.word 0x95A20000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA102000B\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD02000C\n\t.word 0x8DA20004\n\t.word 0x00000000\n\t.word 0xAD020014\n\t.word 0x8DA20008\n\t.word 0x00000000\n\t.word 0xAD02001C\n\t.word 0x95A20002\n\t.word 0x00000000\n\t.word 0xAD020024\n\t.word 0x25420034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FB\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25420028\n\t.word 0xE8580000\n\t.word 0x8D420028\n\t.word 0x00000000\n\t.word 0x044000F2\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95020010\n\t.word 0x95030018\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A6B38:\n\t.word 0x95020020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A6B50:\n\t.word 0x95020012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A6B68:\n\t.word 0x9502001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A6B80:\n\t.word 0x95020022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30830007\n\t.word 0x34840040\n\t.word 0x30830007\n\t.L801A6B9C:\n\t.word 0x24020007\n\t.word 0x106200C7\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x106200C4\n\t.word 0x25420030\n\t.word 0xE8470000\n\t.word 0x8D42000C\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x24020026\n\t.word 0xA102000F\n\t.L801A6BF0:\n\t.word 0x91030015\n\t.word 0x95420012\n\t.word 0x91040025\n\t.word 0x00622821\n\t.word 0x9103001D\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x00A31025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420022\n\t.word 0x00000000\n\t.word 0x00A21023\n\t.word 0xA1020015\n\t.word 0x91420022\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA102001D\n\t.word 0x91420022\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08069B18\n\t.word 0xA1020025\n\t.L801A6C54:\n\t.word 0xA1050015\n\t.word 0xA103001D\n\t.word 0xA1040025\n\t.L801A6C60:\n\t.word 0x00E06021\n\t.word 0x24E70020\n\t.word 0x00E02821\n\t.word 0x2508002C\n\t.word 0x24E7000C\n\t.word 0x8D420030\n\t.word 0x24030002\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x02024821\n\t.word 0x25420014\n\t.word 0x10400016\n\t.word 0xA0A30003\n\t.word 0x3C03E200\n\t.word 0x91440016\n\t.word 0x91420014\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543001A\n\t.word 0x85420018\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069B3B\n\t.word 0xACA40004\n\t.L801A6CE8:\n\t.word 0xACA00004\n\t.L801A6CEC:\n\t.word 0x8CA30000\n\t.word 0x2508000C\n\t.word 0xACA00008\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x00AB1024\n\t.word 0xACA30000\n\t.word 0x00E02821\n\t.word 0x8D230000\n\t.word 0x00000000\n\t.word 0x006E1824\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D820000\n\t.word 0x006B1824\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D230000\n\t.word 0x018B1024\n\t.word 0x006E1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD230000\n\t.word 0xA0A20003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08069B6F\n\t.word 0xACA40004\n\t.L801A6DB8:\n\t.word 0xACA00004\n\t.L801A6DBC:\n\t.word 0x8CA30000\n\t.word 0xACA00008\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8D220000\n\t.word 0x00AB1824\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8D42000C\n\t.word 0x00000000\n\t.word 0x10400032\n\t.word 0x24020004\n\t.word 0x25080014\n\t.word 0xA102FFF7\n\t.word 0x24020022\n\t.word 0xA102FFFB\n\t.word 0x8D820008\n\t.word 0x00E02021\n\t.word 0xAD02FFFC\n\t.word 0x8D820010\n\t.word 0x24E70014\n\t.word 0xAD020000\n\t.word 0x8D820018\n\t.word 0x3C05E100\n\t.word 0xAD020004\n\t.word 0x8D43000C\n\t.word 0x24020040\n\t.word 0x00031983\n\t.word 0x00431023\n\t.word 0x8D03FFF4\n\t.word 0x008B2024\n\t.word 0xA102FFFA\n\t.word 0xA102FFF9\n\t.word 0xA102FFF8\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD03FFF4\n\t.word 0x8D220000\n\t.word 0x25080008\n\t.word 0x004E1024\n\t.word 0x00441025\n\t.word 0xAD220000\n\t.word 0x24020001\n\t.word 0xA1020003\n\t.word 0x8D030000\n\t.word 0x34A50240\n\t.word 0xAD050004\n\t.word 0x8D220000\n\t.word 0x006E1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x00E01821\n\t.word 0x24E70008\n\t.word 0x8D220000\n\t.word 0x006B1824\n\t.word 0x004E1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.L801A6EC0:\n\t.word 0x27390001\n\t.word 0x25AD0014\n\t.word 0x0326102A\n\t.word 0x1440FED9\n\t.word 0x27180014\n\t.L801A6ED4:\n\t.word 0xAD580024\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x510 */

__asm__(".globl func_801A6EF4\nfunc_801A6EF4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x24420008\n\t.word 0x0C069A79\n\t.word 0xAC820024\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38 */

__asm__(".globl func_801A6F2C\nfunc_801A6F2C:\n\t.word 0x27BDFFA0\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x3C02800F\n\t.word 0xAFB30054\n\t.word 0x245302C8\n\t.word 0x02602021\n\t.word 0x3C05801D\n\t.word 0x24A53A5C\n\t.word 0xAFBF0058\n\t.word 0xAFB1004C\n\t.word 0x0C068846\n\t.word 0xAFB00048\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x28420010\n\t.word 0x3C11801D\n\t.word 0x26460028\n\t.word 0x8E224A94\n\t.word 0x8E430014\n\t.word 0x2447001C\n\t.word 0x8444000E\n\t.word 0x94650026\n\t.word 0x94420026\n\t.word 0x24840800\n\t.word 0x00052C00\n\t.word 0x00052C43\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x00A32821\n\t.word 0x00021443\n\t.word 0x0C0691DC\n\t.word 0x00A22821\n\t.word 0x3C04801D\n\t.word 0x24844AB8\n\t.word 0x24060024\n\t.word 0x24070040\n\t.word 0x3C10801D\n\t.word 0x8E234A94\n\t.word 0x8E023A54\n\t.word 0x8865001F\n\t.word 0x9865001C\n\t.word 0x88680023\n\t.word 0x98680020\n\t.word 0xAA450057\n\t.word 0xBA450054\n\t.word 0xAA48005B\n\t.word 0xBA480058\n\t.word 0x24450468\n\t.word 0xAE420048\n\t.word 0x244200E0\n\t.word 0xAE023A54\n\t.word 0xAE42004C\n\t.word 0x0C02CA80\n\t.word 0xAE053A54\n\t.word 0x3C04801C\n\t.word 0x248441BC\n\t.word 0x240600E0\n\t.word 0x8E023A54\n\t.word 0x8E450048\n\t.word 0x24420900\n\t.word 0x0C068A2E\n\t.word 0xAE023A54\n\t.word 0x3C04801C\n\t.word 0x24847838\n\t.word 0x8E45004C\n\t.word 0x0C068A2E\n\t.word 0x24060388\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x28420010\n\t.L801A704C:\n\t.word 0x1040001B\n\t.word 0x24040800\n\t.word 0x0C0687E3\n\t.word 0x27A50010\n\t.word 0x86420054\n\t.word 0x02602021\n\t.word 0xAFA20024\n\t.word 0x86420056\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86420058\n\t.word 0x00A03021\n\t.word 0x2442FE0C\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x3C05801A\n\t.word 0x24A523D0\n\t.word 0x2402FF00\n\t.word 0xAFA20030\n\t.word 0x3C02801D\n\t.word 0x8C423A50\n\t.word 0x24030001\n\t.word 0xA7A30034\n\t.word 0x24420074\n\t.word 0xAFA20038\n\t.word 0x8E440048\n\t.word 0x0C068B3E\n\t.word 0x27A60010\n\t.L801A70BC:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x2450FFEC\n\t.word 0x2E020032\n\t.word 0x1040001E\n\t.word 0x00000000\n\t.word 0x24040800\n\t.word 0x0C0687E3\n\t.word 0x27A50010\n\t.word 0x86420054\n\t.word 0x02602021\n\t.word 0xAFA20024\n\t.word 0x86420056\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86420058\n\t.word 0x00A03021\n\t.word 0x2442FC18\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x3C05801A\n\t.word 0x24A523D0\n\t.word 0x24020002\n\t.word 0x3C03801D\n\t.word 0xA7A20034\n\t.word 0x001010C0\n\t.word 0x8C633A50\n\t.word 0x3042007F\n\t.word 0xAFA00030\n\t.word 0xA7A20036\n\t.word 0x24630074\n\t.word 0xAFA30038\n\t.word 0x8E44004C\n\t.word 0x0C068B3E\n\t.word 0x27A60010\n\t.L801A7148:\n\t.word 0x3C04801D\n\t.word 0x0C02CADA\n\t.word 0x24844AB8\n\t.word 0x8643000C\n\t.word 0x2402001E\n\t.word 0x14620005\n\t.word 0x240400F1\n\t.word 0x24050010\n\t.word 0x24060003\n\t.word 0x0C06935A\n\t.word 0x00C03821\n\t.L801A7174:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0x2C420008\n\t.word 0x10400005\n\t.word 0x240400F1\n\t.word 0x24050008\n\t.word 0x24060004\n\t.word 0x0C06935A\n\t.word 0x00C03821\n\t.L801A719C:\n\t.word 0x8643000C\n\t.word 0x2402001F\n\t.word 0x14620005\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00803021\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.L801A71BC:\n\t.word 0x9643000C\n\t.word 0x00000000\n\t.word 0x2462FFE0\n\t.word 0x2C420002\n\t.word 0x10400015\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x24030021\n\t.word 0x1443000B\n\t.word 0x3C03801D\n\t.word 0x9244000E\n\t.word 0x8C634A90\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A720C:\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x2442FF38\n\t.word 0xA4620020\n\t.L801A7224:\n\t.word 0x8643000C\n\t.word 0x24020018\n\t.word 0x14620005\n\t.word 0x3C04801D\n\t.word 0x24842210\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A7244:\n\t.word 0x8FBF0058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x338 */

__asm__(".globl func_801A7264\nfunc_801A7264:\n\t.word 0x27BDFF68\n\t.word 0xAFB20088\n\t.word 0x00809021\n\t.word 0xAFBF0094\n\t.word 0xAFB40090\n\t.word 0xAFB3008C\n\t.word 0xAFB10084\n\t.word 0xAFB00080\n\t.word 0x8642000C\n\t.word 0x8E530014\n\t.word 0x14400036\n\t.word 0x00000000\n\t.word 0x8A42002B\n\t.word 0x9A420028\n\t.word 0x8A43002F\n\t.word 0x9A43002C\n\t.word 0xAA62001F\n\t.word 0xBA62001C\n\t.word 0xAA630023\n\t.word 0xBA630020\n\t.word 0x26460028\n\t.word 0x3C10801D\n\t.word 0x96650026\n\t.word 0x8E074A94\n\t.word 0x00052C00\n\t.word 0x00052C43\n\t.word 0x84E4000E\n\t.word 0x24E7001C\n\t.word 0x0C0691DC\n\t.word 0x24840800\n\t.word 0x24050015\n\t.word 0x00003021\n\t.word 0x8E044A94\n\t.word 0x0C02CE58\n\t.word 0x26470060\n\t.word 0x02602021\n\t.word 0x0C06922B\n\t.word 0x2645005C\n\t.word 0x3C04801D\n\t.word 0x24844A98\n\t.word 0x2406002C\n\t.word 0x3C10801D\n\t.word 0x8E023A54\n\t.word 0x24070020\n\t.word 0xAE400068\n\t.word 0x24450B0C\n\t.word 0xAE420048\n\t.word 0x24420128\n\t.word 0xAE023A54\n\t.word 0xAE42004C\n\t.word 0x0C02CA80\n\t.word 0xAE053A54\n\t.word 0x3C04801C\n\t.word 0x2484D25C\n\t.word 0x24060128\n\t.word 0x8E023A54\n\t.word 0x8E450048\n\t.word 0x24420580\n\t.word 0x0C068A2E\n\t.word 0xAE023A54\n\t.word 0x3C04801C\n\t.word 0x2484E8A0\n\t.word 0x8E45004C\n\t.word 0x0C068A2E\n\t.word 0x240609E4\n\t.L801A7368:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x2442FFD4\n\t.word 0x2C420012\n\t.word 0x1040009E\n\t.word 0x24050013\n\t.word 0x00003021\n\t.word 0x3C14801D\n\t.word 0x27B10068\n\t.word 0x8E844A94\n\t.word 0x0C02CE58\n\t.word 0x02203821\n\t.word 0x27B00018\n\t.word 0x87A20068\n\t.word 0x87A3006C\n\t.word 0x02002021\n\t.word 0xAFA00030\n\t.word 0xAFA2002C\n\t.word 0x0C0691FD\n\t.word 0xAFA30034\n\t.word 0x3C02801D\n\t.word 0x3C05801A\n\t.word 0x8C423A50\n\t.word 0x24A523D0\n\t.word 0xAFA00038\n\t.word 0xA7A0003C\n\t.word 0x24420074\n\t.word 0xAFA20040\n\t.word 0x8E440048\n\t.word 0x0C068B3E\n\t.word 0x02003021\n\t.word 0x8642000C\n\t.word 0x9644000C\n\t.word 0x28420035\n\t.word 0x10400080\n\t.word 0x000425C0\n\t.word 0x00042403\n\t.word 0x27B00048\n\t.word 0x0C0687E3\n\t.word 0x02002821\n\t.word 0x24050013\n\t.word 0x00003021\n\t.word 0x8E844A94\n\t.word 0x0C02CE58\n\t.word 0x02203821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x97A2006A\n\t.word 0x87A30068\n\t.word 0x87A7006C\n\t.word 0x02003021\n\t.word 0xAFA00060\n\t.word 0x00021023\n\t.word 0x00021040\n\t.word 0xA7A20050\n\t.word 0xAFA3005C\n\t.word 0x0C00FF09\n\t.word 0xAFA70064\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x2442DCC4\n\t.word 0xAC820000\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x2842002C\n\t.word 0x14400009\n\t.word 0x24020030\n\t.word 0xAC800008\n\t.word 0x8642000C\n\t.word 0x240300F0\n\t.word 0xAC83001C\n\t.word 0x2442FFD4\n\t.word 0x00021240\n\t.word 0x08069D2D\n\t.word 0xAC82000C\n\t.L801A74B0:\n\t.word 0xAC82001C\n\t.L801A74B4:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073A58\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE023A58\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x28420032\n\t.word 0x10400042\n\t.word 0x24110002\n\t.L801A74F0:\n\t.word 0x3C04801D\n\t.word 0x24844A98\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54AD0\n\t.word 0x00408021\n\t.word 0x1200003A\n\t.word 0x00000000\n\t.word 0x8BA2006B\n\t.word 0x9BA20068\n\t.word 0x8BA3006F\n\t.word 0x9BA3006C\n\t.word 0xAA02000F\n\t.word 0xBA02000C\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0x0C0691CB\n\t.word 0xA6000012\n\t.word 0x9603000C\n\t.word 0x304201FF\n\t.word 0x2463FF00\n\t.word 0x00621821\n\t.word 0x0C0691CB\n\t.word 0xA603000C\n\t.word 0x2631FFFF\n\t.word 0x96030010\n\t.word 0x304201FF\n\t.word 0x2463FF00\n\t.word 0x00621821\n\t.word 0x0C0691CB\n\t.word 0xA6030010\n\t.word 0x9603000E\n\t.word 0x304200FF\n\t.word 0x00621821\n\t.word 0x0C0691CB\n\t.word 0xA603000E\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C0691CB\n\t.word 0xA6020014\n\t.word 0x3042007F\n\t.word 0x2442FFC0\n\t.word 0x0C0691CB\n\t.word 0xA6020018\n\t.word 0x3042001F\n\t.word 0x0C0691CB\n\t.word 0xA6020016\n\t.word 0x0C0691CB\n\t.word 0xA602001C\n\t.word 0x0C0691CB\n\t.word 0xA602001E\n\t.word 0x0C0691CB\n\t.word 0xA6020020\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C0691CB\n\t.word 0xA6020024\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C0691CB\n\t.word 0xA6020026\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x1620FFC0\n\t.word 0xA6020028\n\t.L801A75F4:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x2451FFC4\n\t.word 0x2E220010\n\t.word 0x1040005B\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x86620026\n\t.word 0x27B00018\n\t.word 0xA7A00026\n\t.word 0xA7A00024\n\t.word 0xA7A00022\n\t.word 0xA7A0001E\n\t.word 0xA7A0001C\n\t.word 0xA7A0001A\n\t.word 0x24421000\n\t.word 0x00021043\n\t.word 0xA7A20028\n\t.word 0xA7A20020\n\t.word 0xA7A20018\n\t.word 0x8662001C\n\t.word 0x02002821\n\t.word 0xAFA00030\n\t.word 0xAFA2002C\n\t.word 0x86620020\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAFA20034\n\t.word 0x3C02801D\n\t.word 0x8C423A50\n\t.word 0x3C05801A\n\t.word 0x24420074\n\t.word 0xAFA20040\n\t.word 0x86620026\n\t.word 0x24A523D0\n\t.word 0xA7A0003C\n\t.word 0x2442F800\n\t.word 0x000210C3\n\t.word 0xAFA20038\n\t.word 0x8E44004C\n\t.word 0x0C068B3E\n\t.word 0x02003021\n\t.word 0x2E220004\n\t.word 0x10400034\n\t.word 0x24110004\n\t.L801A76A8:\n\t.word 0x3C04801D\n\t.word 0x24844A98\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54AD0\n\t.word 0x00408021\n\t.word 0x1200002C\n\t.word 0x00000000\n\t.word 0x8A62001F\n\t.word 0x9A62001C\n\t.word 0x8A630023\n\t.word 0x9A630020\n\t.word 0xAA02000F\n\t.word 0xBA02000C\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0xA6000012\n\t.word 0x0C0691CB\n\t.word 0xA600000E\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C0691CB\n\t.word 0xA6020014\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C0691CB\n\t.word 0xA6020018\n\t.word 0x3042007F\n\t.word 0x00021023\n\t.word 0x2442FFC0\n\t.word 0x0C0691CB\n\t.word 0xA6020016\n\t.word 0x0C0691CB\n\t.word 0xA602001C\n\t.word 0x0C0691CB\n\t.word 0xA602001E\n\t.word 0x0C0691CB\n\t.word 0xA6020020\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C0691CB\n\t.word 0xA6020024\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x0C0691CB\n\t.word 0xA6020026\n\t.word 0x2631FFFF\n\t.word 0x304200FF\n\t.word 0x2442FF80\n\t.word 0x1620FFCE\n\t.word 0xA6020028\n\t.L801A7774:\n\t.word 0x8651000C\n\t.word 0x00000000\n\t.word 0x2E22003C\n\t.word 0x10400049\n\t.word 0x24050015\n\t.word 0x00003021\n\t.word 0x3C10801D\n\t.word 0x8E044A94\n\t.word 0x0C02CE58\n\t.word 0x27A70048\n\t.word 0x3C02801D\n\t.word 0x8644000C\n\t.word 0x24424B3C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x96420028\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA662001C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAE620054\n\t.word 0x9642002A\n\t.word 0x94830002\n\t.word 0x9645005C\n\t.word 0x00431021\n\t.word 0x00451023\n\t.word 0xA662001E\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAE620058\n\t.word 0x9642002C\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620020\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0xAE62005C\n\t.word 0x8BA2004B\n\t.word 0x9BA20048\n\t.word 0x8BA3004F\n\t.word 0x9BA3004C\n\t.word 0xAA420063\n\t.word 0xBA420060\n\t.word 0xAA430067\n\t.word 0xBA430064\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x34421000\n\t.word 0xA6620000\n\t.word 0x8643000C\n\t.word 0x2402001C\n\t.word 0x14620016\n\t.word 0x02602021\n\t.word 0x0C031B7B\n\t.word 0x27A50050\n\t.word 0x8E054A94\n\t.word 0x97A30050\n\t.word 0x94A4001C\n\t.word 0x96420060\n\t.word 0x00641823\n\t.word 0x00431021\n\t.word 0xA6420060\n\t.word 0x97A30054\n\t.word 0x94A40020\n\t.word 0x96420064\n\t.word 0x00641823\n\t.word 0x00431021\n\t.word 0xA6420064\n\t.word 0x97A20050\n\t.word 0x00000000\n\t.word 0xA4A2001C\n\t.word 0x97A20054\n\t.word 0x00000000\n\t.word 0xA4A20020\n\t.L801A78A8:\n\t.word 0x9643000C\n\t.word 0x00000000\n\t.word 0x2462FFC6\n\t.word 0x2C42000A\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x8C444A94\n\t.word 0x2462FFC7\n\t.word 0x94830020\n\t.word 0x000211C0\n\t.word 0x00621821\n\t.word 0xA4830020\n\t.L801A78D8:\n\t.word 0x8643000C\n\t.word 0x2402003D\n\t.word 0x14620008\n\t.word 0x24020046\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.word 0x8643000C\n\t.word 0x24020046\n\t.L801A7904:\n\t.word 0x1462000B\n\t.word 0x3C03801D\n\t.word 0x9244000E\n\t.word 0x8C634A90\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A7934:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x2451FFC9\n\t.word 0x2E220100\n\t.word 0x1040004C\n\t.word 0x2E220004\n\t.word 0xA7A00054\n\t.word 0x10400014\n\t.word 0xA7A00050\n\t.word 0x8642005E\n\t.word 0x8643005C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00510018\n\t.word 0x9642005C\n\t.word 0x00004012\n\t.word 0x000818C2\n\t.word 0x00431021\n\t.word 0xA7A20052\n\t.word 0x8E420068\n\t.word 0x00000000\n\t.word 0x2442FE00\n\t.word 0xAE420068\n\t.word 0x2842F800\n\t.word 0x1040000C\n\t.word 0x2402F800\n\t.word 0x08069E72\n\t.word 0xAE420068\n\t.L801A79A4:\n\t.word 0x02602021\n\t.word 0x0C06922B\n\t.word 0x2645005C\n\t.word 0x8642005C\n\t.word 0x8643005E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA7A20052\n\t.L801A79C8:\n\t.word 0x24101000\n\t.word 0x2624FFFC\n\t.word 0x2C820008\n\t.word 0xAFB00078\n\t.word 0x1040000C\n\t.word 0xAFB00070\n\t.word 0x0C00FB59\n\t.word 0x00042200\n\t.word 0x00021043\n\t.word 0x87A30052\n\t.word 0x02021023\n\t.word 0x00620018\n\t.word 0xAFA20074\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x08069E84\n\t.word 0xA7A20052\n\t.L801A7A0C:\n\t.word 0xAFB00074\n\t.L801A7A10:\n\t.word 0xA7A00054\n\t.word 0xA7A00050\n\t.word 0x96420068\n\t.word 0x02608021\n\t.word 0xA7A0005C\n\t.word 0xA7A0005A\n\t.word 0xA7A20058\n\t.L801A7A2C:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400009\n\t.word 0x02002021\n\t.word 0x27A50058\n\t.word 0x27A60050\n\t.word 0x0C068CF0\n\t.word 0x27A70070\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34421004\n\t.word 0xA6020000\n\t.L801A7A60:\n\t.word 0x8E10008C\n\t.word 0x00000000\n\t.word 0x12130004\n\t.word 0x3C04801D\n\t.word 0x1600FFEE\n\t.word 0x00000000\n\t.L801A7A78:\n\t.word 0x3C04801D\n\t.L801A7A7C:\n\t.word 0x0C02CADA\n\t.word 0x24844A98\n\t.word 0x8643000C\n\t.word 0x2402002B\n\t.word 0x14620005\n\t.word 0x3C04801D\n\t.word 0x2484232C\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A7AA4:\n\t.word 0x8FBF0094\n\t.word 0x8FB40090\n\t.word 0x8FB3008C\n\t.word 0x8FB20088\n\t.word 0x8FB10084\n\t.word 0x8FB00080\n\t.word 0x27BD0098\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x864 */

__asm__(".globl func_801A7AC8\nfunc_801A7AC8:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C00FB59\n\t.word 0x00042100\n\t.word 0x3C04E100\n\t.word 0x34840220\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C0A0040\n\t.word 0x354A4040\n\t.word 0x3C07801D\n\t.word 0x3C0EE100\n\t.word 0x240D0001\n\t.word 0x8CEB3A58\n\t.word 0x3C08FF00\n\t.word 0x25630008\n\t.word 0xACE33A58\n\t.word 0x3C038010\n\t.word 0x8C66A5E8\n\t.word 0x24090140\n\t.word 0xA16D0003\n\t.word 0x8CEF3A58\n\t.word 0x240C0008\n\t.word 0xAD640004\n\t.word 0x8D640000\n\t.word 0x8CC30020\n\t.word 0x00882024\n\t.word 0x00651824\n\t.word 0x00832025\n\t.word 0xAD640000\n\t.word 0x25E40024\n\t.word 0xACE43A58\n\t.word 0x01652024\n\t.word 0x8CC30020\n\t.word 0x240B003A\n\t.word 0x00681824\n\t.word 0x00641825\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x00042100\n\t.word 0x00042303\n\t.word 0xACC30020\n\t.word 0xA1EC0003\n\t.word 0x8DE30000\n\t.word 0x2482FFB0\n\t.word 0xA5E00008\n\t.word 0xA5E2000A\n\t.word 0xA5E90010\n\t.word 0xA5E20012\n\t.word 0xA5E00018\n\t.word 0xA5E4001A\n\t.word 0xA5E90020\n\t.word 0xA5E40022\n\t.word 0xADEA000C\n\t.word 0xADEA0004\n\t.word 0xADE0001C\n\t.word 0xADE00014\n\t.word 0xA1EB0007\n\t.word 0x8CC20020\n\t.word 0x00681824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xADE30000\n\t.word 0x01E51824\n\t.word 0x8CC20020\n\t.word 0x8CEF3A58\n\t.word 0x00481024\n\t.word 0x00431025\n\t.word 0xACC20020\n\t.word 0x25E20024\n\t.word 0xACE23A58\n\t.word 0x240200D8\n\t.word 0x00441023\n\t.word 0xA5E00008\n\t.word 0xA5E2000A\n\t.word 0xA5E20012\n\t.word 0x24020128\n\t.word 0xADE0000C\n\t.word 0xADE00004\n\t.word 0xADEA001C\n\t.word 0xADEA0014\n\t.word 0xA1EC0003\n\t.word 0xA1EB0007\n\t.word 0x8CEB3A58\n\t.word 0x8DE30000\n\t.word 0x00441023\n\t.word 0xA5E90010\n\t.word 0xA5E00018\n\t.word 0xA5E2001A\n\t.word 0xA5E90020\n\t.word 0xA5E20022\n\t.word 0x8CC20020\n\t.word 0x00681824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xADE30000\n\t.word 0x8CC20020\n\t.word 0x25630008\n\t.word 0xACE33A58\n\t.word 0x01E51824\n\t.word 0x00481024\n\t.word 0x00431025\n\t.word 0xACC20020\n\t.word 0xA16D0003\n\t.word 0x8D630000\n\t.word 0x35CE0240\n\t.word 0xAD6E0004\n\t.word 0x8CC20020\n\t.word 0x00681824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8CC20020\n\t.word 0x01652824\n\t.word 0x00481024\n\t.word 0x00451025\n\t.word 0x8FBF0010\n\t.word 0xACC20020\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x1E0 */

__asm__(".globl func_801A7CA8\nfunc_801A7CA8:\n\t.word 0x00002821\n\t.word 0x3C02800F\n\t.word 0x2444F2D0\n\t.L801A7CB4:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x34620008\n\t.word 0xA4820000\n\t.L801A7CCC:\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFF7\n\t.word 0x2484009C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C */

__asm__(".globl func_801A7CE4\nfunc_801A7CE4:\n\t.word 0x00002821\n\t.word 0x3C02800F\n\t.word 0x2444F2D0\n\t.L801A7CF0:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x3062FFF7\n\t.word 0xA4820000\n\t.L801A7D08:\n\t.word 0x24A50001\n\t.word 0x28A20007\n\t.word 0x1440FFF7\n\t.word 0x2484009C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C */

__asm__(".globl func_801A7D20\nfunc_801A7D20:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x3C0596F9\n\t.word 0x34A56F97\n\t.word 0x3C02801D\n\t.word 0x3C03801D\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8E240014\n\t.word 0x90424AF9\n\t.word 0x24663A34\n\t.word 0xA222000F\n\t.L801A7D5C:\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x1040000B\n\t.word 0x00871023\n\t.word 0x00450018\n\t.word 0x00005012\n\t.word 0x000A1083\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x94420000\n\t.word 0x3063FFFB\n\t.word 0x30420004\n\t.word 0x00621825\n\t.word 0xA4830000\n\t.L801A7D98:\n\t.word 0x8C84008C\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x10820003\n\t.word 0x00000000\n\t.word 0x1480FFEB\n\t.word 0x00000000\n\t.L801A7DB4:\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x3C02801D\n\t.word 0x8C434A90\n\t.word 0x24020001\n\t.word 0xA0620009\n\t.L801A7DE0:\n\t.word 0x0806A145\n\t.word 0x24020001\n\t.L801A7DE8:\n\t.word 0x92220012\n\t.word 0x00000000\n\t.word 0x10400033\n\t.word 0x2C420004\n\t.word 0x14400026\n\t.word 0x3C02801D\n\t.word 0x90424AF8\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00000000\n\t.word 0x92220013\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xA2220013\n\t.word 0x304200FF\n\t.word 0x2C420081\n\t.word 0x14400015\n\t.word 0x24040800\n\t.word 0x0C069F39\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0xA2200013\n\t.word 0x08069FB0\n\t.word 0xA2200012\n\t.L801A7E50:\n\t.word 0x0C069F2A\n\t.word 0x00000000\n\t.word 0x92220013\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xA2220013\n\t.word 0x304200FF\n\t.word 0x2C420041\n\t.word 0x14400003\n\t.word 0x24040800\n\t.word 0x24020040\n\t.word 0xA2220013\n\t.L801A7E80:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x92240013\n\t.word 0x0C069EB2\n\t.word 0x00000000\n\t.L801A7E94:\n\t.word 0x92220012\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2220012\n\t.word 0x304200FF\n\t.word 0x2C420005\n\t.word 0x1440019C\n\t.word 0x00001021\n\t.word 0x24020004\n\t.word 0x0806A147\n\t.word 0xA2220012\n\t.L801A7EC0:\n\t.word 0x3C02801D\n\t.word 0x90424AF8\n\t.word 0x00000000\n\t.word 0x104000C0\n\t.word 0x3C02801D\n\t.word 0x8C423A50\n\t.word 0x3C03801D\n\t.word 0x24420934\n\t.word 0xAC623A54\n\t.word 0x92220010\n\t.word 0x00000000\n\t.word 0x1040005B\n\t.word 0x3C02801D\n\t.word 0x8C434A94\n\t.word 0x00000000\n\t.word 0x00601021\n\t.word 0x8864001F\n\t.word 0x9864001C\n\t.word 0x88650023\n\t.word 0x98650020\n\t.word 0xAA24001B\n\t.word 0xBA240018\n\t.word 0xAA25001F\n\t.word 0xBA25001C\n\t.word 0x8843000F\n\t.word 0x9843000C\n\t.word 0x88440013\n\t.word 0x98440010\n\t.word 0xAA230023\n\t.word 0xBA230020\n\t.word 0xAA240027\n\t.word 0xBA240024\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88440023\n\t.word 0x98440020\n\t.word 0xAA230033\n\t.word 0xBA230030\n\t.word 0xAA240037\n\t.word 0xBA240034\n\t.word 0x8E240014\n\t.word 0x0C031B7B\n\t.word 0x26250028\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x2402008C\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x9622002C\n\t.word 0x08069FFC\n\t.word 0x2442F380\n\t.L801A7F98:\n\t.word 0x24020054\n\t.word 0x14620016\n\t.word 0x26250038\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x94650020\n\t.word 0x3C02801D\n\t.word 0xA4454B28\n\t.word 0x24424B28\n\t.word 0x946400BC\n\t.word 0x94660158\n\t.word 0x24A503E8\n\t.word 0xA4440002\n\t.word 0x248403E8\n\t.word 0xA4460004\n\t.word 0x24C603E8\n\t.word 0xA4650020\n\t.word 0xA46400BC\n\t.word 0xA4660158\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x2442F830\n\t.L801A7FF0:\n\t.word 0xA622002C\n\t.word 0x26250038\n\t.L801A7FF8:\n\t.word 0x3C02801D\n\t.word 0x3C06801B\n\t.word 0x8C444A94\n\t.word 0x96220032\n\t.word 0x24C68844\n\t.word 0x0C02CED5\n\t.word 0xA622002A\n\t.word 0x3C10801D\n\t.word 0x8E043A54\n\t.word 0x0C0690CE\n\t.word 0x00000000\n\t.word 0x240402CB\n\t.word 0x8E053A54\n\t.word 0x24060001\n\t.word 0x24A50018\n\t.word 0x0C06911B\n\t.word 0xAE053A54\n\t.word 0x240402CC\n\t.word 0x8E053A54\n\t.word 0x0C06911B\n\t.word 0x24060010\n\t.word 0x8E023A54\n\t.word 0x34038800\n\t.word 0x00431021\n\t.word 0xAE023A54\n\t.L801A805C:\n\t.word 0x9223000F\n\t.word 0x24020006\n\t.word 0x1462000C\n\t.word 0x3C03801D\n\t.word 0x3C050001\n\t.word 0x3C02801D\n\t.word 0x8C443A50\n\t.word 0x8C623A54\n\t.word 0x34A54000\n\t.word 0xAC82092C\n\t.word 0x00451021\n\t.word 0xAC623A54\n\t.word 0xAC820930\n\t.word 0x0806A02F\n\t.word 0x00451021\n\t.L801A8098:\n\t.word 0x3C02801D\n\t.word 0x8C453A50\n\t.word 0x8C623A54\n\t.word 0x3404E000\n\t.word 0xACA2092C\n\t.word 0x00441021\n\t.word 0xAC623A54\n\t.word 0xACA20930\n\t.word 0x00441021\n\t.L801A80BC:\n\t.word 0xAC623A54\n\t.word 0x3C02800F\n\t.word 0x2449F2D0\n\t.word 0x3C0796F9\n\t.word 0x3C02801D\n\t.word 0x8C424A94\n\t.word 0x34E76F97\n\t.word 0xA440000E\n\t.word 0x3C02801D\n\t.word 0x8E230014\n\t.word 0x24483A34\n\t.word 0x8A220033\n\t.word 0x9A220030\n\t.word 0x8A240037\n\t.word 0x9A240034\n\t.word 0xA862001F\n\t.word 0xB862001C\n\t.word 0xA8640023\n\t.word 0xB8640020\n\t.word 0x8E240014\n\t.L801A810C:\n\t.word 0x00000000\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x1040000B\n\t.word 0x00891023\n\t.word 0x00470018\n\t.word 0x00005012\n\t.word 0x000A1083\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x94420000\n\t.word 0x3063EFFB\n\t.word 0x30421004\n\t.word 0x00621825\n\t.word 0xA4830000\n\t.L801A814C:\n\t.word 0x8C84008C\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x10820003\n\t.word 0x3C02801D\n\t.word 0x1480FFEA\n\t.word 0x00000000\n\t.L801A8168:\n\t.word 0x8C444A94\n\t.word 0x9225000F\n\t.word 0x0C030AAC\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0x244424F8\n\t.word 0x2484FFFC\n\t.word 0x944224F8\n\t.word 0x9225000F\n\t.word 0x00442021\n\t.word 0x8E220014\n\t.word 0x24A5FFFE\n\t.word 0x90420091\n\t.word 0x00052900\n\t.word 0x0C02DE27\n\t.word 0x00A22821\n\t.word 0x3C02801D\n\t.word 0x9223000F\n\t.word 0x24424B30\n\t.word 0x00621821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0xA2220011\n\t.word 0x3C02801D\n\t.word 0xA0404AF8\n\t.word 0xA620000C\n\t.L801A81D0:\n\t.word 0x92220010\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C069129\n\t.word 0x00000000\n\t.L801A81E8:\n\t.word 0x8623000C\n\t.word 0x92220011\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x144000A2\n\t.word 0x00000000\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x2443FFFE\n\t.word 0x2C620007\n\t.word 0x1040009C\n\t.word 0x3C02801B\n\t.word 0x24428828\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C069461\n\t.word 0x02202021\n\t.word 0x0806A121\n\t.word 0x00000000\n\t.word 0x0C0695DB\n\t.word 0x02202021\n\t.word 0x0806A121\n\t.word 0x00000000\n\t.word 0x0C0696BF\n\t.word 0x02202021\n\t.word 0x0806A121\n\t.word 0x00000000\n\t.word 0x0C0697A6\n\t.word 0x02202021\n\t.word 0x0806A121\n\t.word 0x00000000\n\t.word 0x0C069BCB\n\t.word 0x02202021\n\t.word 0x0806A121\n\t.word 0x00000000\n\t.word 0x0C069C99\n\t.word 0x02202021\n\t.word 0x0806A121\n\t.word 0x00000000\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x1440004A\n\t.word 0x3C02801D\n\t.word 0x3C02800F\n\t.word 0x2449F2D0\n\t.word 0x3C0896F9\n\t.word 0x3C02801D\n\t.word 0x8C434A94\n\t.word 0x35086F97\n\t.word 0x00601021\n\t.word 0x8A24001B\n\t.word 0x9A240018\n\t.word 0x8A25001F\n\t.word 0x9A25001C\n\t.word 0xA864001F\n\t.word 0xB864001C\n\t.word 0xA8650023\n\t.word 0xB8650020\n\t.word 0x8A230023\n\t.word 0x9A230020\n\t.word 0x8A240027\n\t.word 0x9A240024\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0x3C02801D\n\t.word 0x8E230014\n\t.word 0x24473A34\n\t.word 0x8A220033\n\t.word 0x9A220030\n\t.word 0x8A240037\n\t.word 0x9A240034\n\t.word 0xA862001F\n\t.word 0xB862001C\n\t.word 0xA8640023\n\t.word 0xB8640020\n\t.word 0x8E240014\n\t.L801A8330:\n\t.word 0x00000000\n\t.word 0x94830000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x1040000B\n\t.word 0x00891023\n\t.word 0x00480018\n\t.word 0x00005012\n\t.word 0x000A1083\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94420000\n\t.word 0x3063EFFB\n\t.word 0x30421004\n\t.word 0x00621825\n\t.word 0xA4830000\n\t.L801A8370:\n\t.word 0x8C84008C\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0x10820003\n\t.word 0x00000000\n\t.word 0x1480FFEA\n\t.word 0x00000000\n\t.L801A838C:\n\t.word 0x90430004\n\t.word 0x24020054\n\t.word 0x1462000C\n\t.word 0x3C02801D\n\t.word 0x3C03800F\n\t.word 0x3C02801D\n\t.word 0x24444B28\n\t.word 0x94424B28\n\t.word 0x94850002\n\t.word 0x94840004\n\t.word 0x2463F2D0\n\t.word 0xA4620020\n\t.word 0xA46500BC\n\t.word 0xA4640158\n\t.word 0x3C02801D\n\t.L801A83C8:\n\t.word 0x8C444A90\n\t.word 0x00000000\n\t.word 0x9082000A\n\t.word 0x00000000\n\t.word 0x14400020\n\t.word 0x24020002\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9223000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x8C830004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x3C02801D\n\t.word 0xA2200060\n\t.word 0x8C423A50\n\t.word 0x00000000\n\t.word 0x8C44092C\n\t.word 0x0C02CBFE\n\t.word 0x26250060\n\t.L801A8434:\n\t.word 0x92220060\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8622000C\n\t.word 0x92230011\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24020002\n\t.L801A845C:\n\t.word 0x3C03801D\n\t.word 0x8C644A90\n\t.word 0x24030001\n\t.word 0x0806A148\n\t.word 0xA0830009\n\t.L801A8470:\n\t.word 0x9623000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0x0806A148\n\t.word 0xA623000C\n\t.L801A8484:\n\t.word 0x9622000C\n\t.word 0x92230011\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x14430016\n\t.word 0x00000000\n\t.word 0x92220010\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x24020001\n\t.word 0x0C069154\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0x0806A148\n\t.word 0xA623000C\n\t.L801A84D8:\n\t.word 0x24020001\n\t.L801A84DC:\n\t.word 0x3C03801D\n\t.word 0xA2200010\n\t.word 0xA2220012\n\t.word 0xA2200013\n\t.word 0x8C634A90\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.L801A84F8:\n\t.word 0x8623000C\n\t.word 0x92220011\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400005\n\t.word 0x00001021\n\t.word 0x92220011\n\t.L801A8514:\n\t.word 0x00000000\n\t.word 0xA622000C\n\t.L801A851C:\n\t.word 0x00001021\n\t.L801A8520:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x818 */

__asm__(".globl func_801A8538\nfunc_801A8538:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801D\n\t.word 0x8C423A50\n\t.word 0x00000000\n\t.word 0x8C43092C\n\t.word 0x3C02801D\n\t.word 0x0806A164\n\t.word 0xAE400014\n\t.L801A8578:\n\t.word 0x8C423A50\n\t.word 0x00000000\n\t.word 0x8C430930\n\t.word 0x24020001\n\t.word 0xAE420014\n\t.word 0x3C02801D\n\t.L801A8590:\n\t.word 0xAC433A58\n\t.word 0x8651000C\n\t.word 0x24020001\n\t.word 0x1622003B\n\t.word 0x3C04801D\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x1440000B\n\t.word 0x24844AC8\n\t.word 0x3C04801D\n\t.word 0x24844AC8\n\t.word 0x24060074\n\t.word 0x3C02801D\n\t.word 0xA251000F\n\t.word 0x8C453A50\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x3C04801D\n\t.word 0x24844AC8\n\t.L801A85DC:\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A57D20\n\t.word 0x00408021\n\t.word 0x12000026\n\t.word 0x00002821\n\t.word 0x2604000C\n\t.word 0x0C0687BB\n\t.word 0x2406001A\n\t.word 0xA200000F\n\t.word 0x9242000E\n\t.word 0x3C03801D\n\t.word 0xA2110010\n\t.word 0xA202000E\n\t.word 0x9244000E\n\t.word 0x8C634A90\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x0C02CDBA\n\t.word 0xAE040014\n\t.word 0x00402021\n\t.word 0x2605005C\n\t.word 0x0C06922B\n\t.word 0xAE040014\n\t.word 0x9242000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA242000E\n\t.L801A8688:\n\t.word 0x3C04801D\n\t.L801A868C:\n\t.word 0x0C02CADA\n\t.word 0x24844AC8\n\t.word 0x9243000F\n\t.word 0x00000000\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x24020002\n\t.L801A86AC:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000A\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x2402000A\n\t.word 0xA642000C\n\t.word 0x00001021\n\t.L801A86DC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C0 */

__asm__(".globl func_801A86F8\nfunc_801A86F8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x92640008\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00001021\n\t.word 0x3C03801D\n\t.word 0x24634AE8\n\t.word 0xA0640011\n\t.word 0x24040001\n\t.word 0x0806A1FC\n\t.word 0xA0640010\n\t.L801A873C:\n\t.word 0x0C068008\n\t.word 0x3C10801D\n\t.word 0x26104D1C\n\t.word 0x0C02EC21\n\t.word 0x02002021\n\t.word 0x3C11801D\n\t.word 0x26314AD8\n\t.word 0x02202021\n\t.word 0x3C05801D\n\t.word 0x24A54AE8\n\t.word 0x24060018\n\t.word 0x3C02801D\n\t.word 0x3C12801D\n\t.word 0xAC503A50\n\t.word 0xAE534A90\n\t.word 0x92630000\n\t.word 0x3C07801D\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0xACE24A94\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A58538\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687BB\n\t.word 0x24060003\n\t.word 0x8E424A90\n\t.word 0x00000000\n\t.word 0x90430008\n\t.word 0x02201021\n\t.word 0xA2000010\n\t.word 0xA2030011\n\t.word 0x3C03801D\n\t.word 0xAC604A8C\n\t.L801A87F0:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */
