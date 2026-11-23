/**
 * @file effect_107.c
 * @brief Demi
 */
#include "common.h"
#define ONE 4096
typedef struct { u8 r, g, b, cd; } EffectPoseColour;
typedef struct {
    /* 0x00 */ s16 index;
    /* 0x02 */ s16 mesh;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ s16 pos[3];
    /* 0x0E */ u8 pad00E[2];
    /* 0x10 */ s16 rot[3];
    /* 0x16 */ u8 pad016[2];
    /* 0x18 */ s16 scale[3];
    /* 0x1E */ u8 pad01E[2];
    /* 0x20 */ EffectPoseColour colour;
    /* 0x24 */ s16 depth;
    /* 0x26 */ s16 weight;
    /* 0x28 */ s16 frameA;
    /* 0x2A */ s16 frameB;
} EffectPartPose; /* 0x2C */
typedef struct {
    /* 0x00 */ void *m;
    /* 0x04 */ u32 *colours;
    /* 0x08 */ void *unk08;
    /* 0x0C */ s32 unk00C;
    /* 0x10 */ s16 unk010;
    /* 0x12 */ u8 pad012[2];
} EffectDrawRequest; /* 0x14 */
typedef void (*EffectPartFn)(s32 *, EffectPartPose *, EffectDrawRequest *);
extern s32 *func_801A23C0(s32, u8 *, s32 **, s32 *, s32, s16 *);
#define EFFECT_POSE_KEY3 0x200
#define EFFECT_POSE_VEL3 0x400
#define EFFECT_POSE_ACC3 0x800
#define EFFECT_POSE_DEPTH 0x1000
#define EFFECT_POSE_ANIM 0x2000
#define EFFECT_POSE_RAMP_MAX 0x10000000
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


u8 *func_801A5144(); /* extern */

void func_801A0000(void) {
    func_801A5144();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x86040000\n\t.word 0x0C00FB8D\n\t.word 0x00A08821\n\t.word 0x86040000\n\t.word 0x0C00FB59\n\t.word 0x00409021\n\t.word 0x00021023\n\t.word 0xA6220002\n\t.word 0x86040002\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA6220000\n\t.word 0x86040002\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0x00520018\n\t.word 0x00001812\n\t.word 0x00031303\n\t.word 0xA6220004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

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

EffectTri *func_801A00B0(EffectPrimBuild *s, u32 *ot, s32 otShift,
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
EffectQuad *func_801A0398(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

__asm__(".globl func_801A06D8\nfunc_801A06D8:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000CD\n\t.word 0xAD4E0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90004\n\t.L801A072C:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801A07A0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801A07C4:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD220008\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440008A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x08068213\n\t.word 0x00431021\n\t.L801A083C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A084C:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L801A0854:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x08068222\n\t.word 0x00431021\n\t.L801A0878:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A0888:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L801A0894:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005D\n\t.word 0x00000000\n\t.L801A08C0:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A08F8:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0910:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0928:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0940:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0958:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801A0974:\n\t.word 0x1046002E\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062002B\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L801A09C0:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A09DC:\n\t.word 0x25290020\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0A30:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF3B\n\t.word 0x25CE0014\n\t.L801A0A44:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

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
EffectTri *func_801A0A64(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

EffectTri *func_801A0E48(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

EffectTri *func_801A116C(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

EffectTri *func_801A1510(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

EffectTri *func_801A18D0(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

EffectTri *func_801A1D18(EffectPrimBuild *prim, u32 *ot, s32 otShift,
                            EffectTri *head) {
    if (!(prim->flags & 0x2000)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = func_801A00B0(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0398(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A06D8(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0A64(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0E48(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A116C(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A1510(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A18D0(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

void func_801A1F44(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A1F68(s16 angle, RotMatDecomp *m) {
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

void func_801A1FE4(s16 angle, RotMatDecomp *m) {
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

void func_801A2064(s16 angle, RotMatDecomp *m) {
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

void func_801A20E0(SVECTOR *angles, MATRIX *out) {
    MATRIX a;
    MATRIX b;
    MATRIX c;
    MATRIX d;

    func_801A2064(angles->vz, (RotMatDecomp *)&a);
    func_801A1F68(angles->vx, (RotMatDecomp *)&b);
    MulMatrix0(&a, &b, &d);
    func_801A1FE4(angles->vy, (RotMatDecomp *)&c);
    MulMatrix0(&d, &c, out);
}

#define EFFECT_POSE_KEY0 0x1
#define EFFECT_POSE_VEL0 0x2
#define EFFECT_POSE_ACC0 0x4
#define EFFECT_POSE_KEY1 0x8
#define EFFECT_POSE_VEL1 0x10
#define EFFECT_POSE_ACC1 0x20
#define EFFECT_POSE_SCALE_KEY 0x40
#define EFFECT_POSE_SCALE_VEL 0x80
#define EFFECT_POSE_SCALE_ACC 0x100
typedef struct {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 partsOffset;
} EffectPoseModel;
typedef struct {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 flags;
} EffectPosePart;
typedef struct {
    /* 0x00 */ s32 count;
    /* 0x04 */ s32 unk004;
    /* 0x08 */ s32 offsets[1];
} EffectPoseParts;

void func_801A2170(EffectPoseModel *model, s32 *out, s32 size) {
    EffectPoseParts *parts;
    EffectPosePart *part;
    s32 *offset;
    s32 *slot;
    s32 count;
    s32 flags;
    s32 i;

    func_801A1F44(out, 0, size >> 2);
    out[0] = (s32)model;
    slot = out + 2;
    parts = (EffectPoseParts *)((u8 *)model + model->partsOffset);
    count = parts->count;
    offset = parts->offsets;
    for (i = 0; i < count; i++) {
        part = (EffectPosePart *)((u8 *)parts + *offset++);
        flags = part->flags;
        if (flags & EFFECT_POSE_ACC0) {
            slot += 9;
        } else if (flags & EFFECT_POSE_VEL0) {
            slot += 6;
        } else if (flags & EFFECT_POSE_KEY0) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ACC1) {
            slot += 9;
        } else if (flags & EFFECT_POSE_VEL1) {
            slot += 6;
        } else if (flags & EFFECT_POSE_KEY1) {
            slot += 3;
        }
        if (flags & (EFFECT_POSE_SCALE_KEY | EFFECT_POSE_SCALE_VEL |
                     EFFECT_POSE_SCALE_ACC)) {
            slot[2] = ONE << 16;
            slot[1] = ONE << 16;
            slot[0] = ONE << 16;
        }
        if (flags & EFFECT_POSE_SCALE_ACC) {
            slot += 9;
        } else if (flags & EFFECT_POSE_SCALE_VEL) {
            slot += 6;
        } else if (flags & EFFECT_POSE_SCALE_KEY) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ACC3) {
            slot += 6;
        } else if (flags & EFFECT_POSE_VEL3) {
            slot += 4;
        } else if (flags & EFFECT_POSE_KEY3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_DEPTH) {
            slot += 3;
        }
        if (flags & EFFECT_POSE_ANIM) {
            slot += 4;
        }
    }
}

void func_801A22F0(s32 key, s32 *table, s16 *out) {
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

void func_801A2358(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A23C0\nfunc_801A23C0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068916\n\t.word 0xACA20008\n\t.L801A244C:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A2458:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068929\n\t.word 0xAE020008\n\t.L801A2498:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A24A4:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0688D6\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068948\n\t.word 0xA6620004\n\t.L801A2510:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A2520:\n\t.word 0x32420002\n\t.L801A2524:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0688D6\n\t.word 0x02A52821\n\t.word 0x08068956\n\t.word 0x2610000C\n\t.L801A2548:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A2558:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C0688D6\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A257C:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

s32 func_801A25B0(s32 *pose, EffectPartFn fn, EffectDrawRequest *req) {
    EffectPartPose part;
    s32 *cursor;
    s32 *script;
    s32 *offsets;
    s32 *depthTab;
    u8 *entry;
    s32 *slot;
    u16 *vel;
    u16 *rgb;
    u16 frame;
    u16 *acc;
    s32 count;
    s32 frames;
    u32 flags;
    s32 depthKey;
    s32 i;
    s32 v;
    s32 *animTab;
    s32 animKey;
    s32 value;
    s32 limit;

    script = (s32 *)((u8 *)pose[0] + ((s32 *)pose[0])[1]);
    frames = script[1];
    if (pose[1] >= frames) {
        return 0;
    }
    offsets = script + 2;
    slot = pose + 2;
    count = script[0];
    for (i = 0; i < count; i++) {
        func_801A1F44((s32 *)&part, 0, sizeof(part) / sizeof(s32));
        entry = (u8 *)script + *offsets++;
        part.index = i;
        part.scale[2] = ONE;
        part.scale[1] = ONE;
        part.scale[0] = ONE;
        cursor = (s32 *)entry;
        part.unk004 = *cursor++;
        part.mesh = (u8)part.unk004;
        flags = *cursor++;
        slot = func_801A23C0(flags, entry, &cursor, slot, pose[1],
                                     part.pos);
        slot = func_801A23C0(flags >> 3, entry, &cursor, slot, pose[1],
                                     part.rot);
        slot = func_801A23C0(flags >> 6, entry, &cursor, slot, pose[1],
                                     part.scale);
        if (flags & EFFECT_POSE_ACC3) {
            vel = (u16 *)slot + 4;
            acc = (u16 *)slot + 8;
            vel[0] += acc[0];
            vel[1] += acc[1];
            vel[2] += acc[2];
            goto ramp;
        }
        if (flags & EFFECT_POSE_VEL3) {
            vel = (u16 *)slot + 4;
ramp:
            rgb = (u16 *)slot;
            v = rgb[0] + (s16)vel[0];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[0] = v;
            v = rgb[1] + (s16)vel[1];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[1] = v;
            v = rgb[2] + (s16)vel[2];
            if (v < 0) {
                v = 0;
            } else if (v > 0xFFFF) {
                v = 0xFFFF;
            }
            rgb[2] = v;
            goto emit;
        }
        if (flags & EFFECT_POSE_KEY3) {
            rgb = (u16 *)slot;
emit:
            part.colour.r = rgb[0] >> 8;
            part.colour.g = rgb[1] >> 8;
            part.colour.b = rgb[2] >> 8;
            part.colour.cd = 0;
        }
        if (flags & EFFECT_POSE_KEY3) {
            func_801A22F0(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            part.colour.r = *(u16 *)slot >> 8;
            slot = (s32 *)((u16 *)slot + 1);
            part.colour.g = *(u16 *)slot >> 8;
            slot = (s32 *)((u16 *)slot + 1);
            part.colour.b = *(u16 *)slot >> 8;
            part.colour.cd = 0;
            slot++;
        } else if (flags & (EFFECT_POSE_VEL3 | EFFECT_POSE_ACC3)) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_VEL3) {
            func_801A22F0(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        } else if (flags & EFFECT_POSE_ACC3) {
            slot += 2;
        }
        if (flags & EFFECT_POSE_ACC3) {
            func_801A22F0(pose[1], (s32 *)(entry + *cursor++),
                                 (s16 *)slot);
            slot += 2;
        }
        if (flags & EFFECT_POSE_DEPTH) {
            slot[1] += slot[2];
            slot[0] += slot[1];
            if (slot[0] < 0) {
                slot[0] = 0;
            } else {
                limit = EFFECT_POSE_RAMP_MAX;
                if (slot[0] > limit) {
                    slot[0] = limit;
                }
            }
            depthTab = (s32 *)(entry + *cursor++);
            depthKey = *depthTab;
            while (depthKey < pose[1]) {
                if (depthKey == -1) {
                    goto noDepthKey;
                }
                depthTab += 4;
                depthKey = *depthTab;
            }
            if (depthKey == pose[1]) {
                depthTab++;
                value = *depthTab++;
                *slot++ = value;
                part.depth = value >> 16;
                *slot++ = *depthTab;
                *slot++ = depthTab[1];
            } else {
noDepthKey:
                value = ((s16 *)slot)[1];
                part.depth = value;
                slot += 3;
            }
        }
        if (flags & EFFECT_POSE_ANIM) {
            slot[2] += slot[3];
            slot[1] += slot[2];
            if (slot[1] < 0) {
                slot[1] = 0;
            } else {
                limit = EFFECT_POSE_RAMP_MAX;
                if (slot[1] > limit) {
                    slot[1] = limit;
                }
            }
            animTab = (s32 *)(entry + *cursor++);
            animKey = *animTab;
            while (animKey < pose[1]) {
                if (animKey == -1) {
                    goto noAnimKey;
                }
                animTab += 5;
                animKey = *animTab;
            }
            if (animKey == pose[1]) {
                animTab++;
                frame = *(u16 *)animTab;
                *(u16 *)slot = frame;
                part.frameA = frame;
                slot = (s32 *)((u16 *)slot + 1);
                animTab = (s32 *)((u16 *)animTab + 1);
                frame = *(u16 *)animTab;
                *(u16 *)slot = frame;
                part.frameB = frame;
                slot = (s32 *)((u16 *)slot + 1);
                animTab = (s32 *)((u16 *)animTab + 1);
                value = *animTab++;
                *slot++ = value;
                part.weight = value >> 16;
                *slot++ = *animTab;
                *slot++ = animTab[1];
            } else {
noAnimKey:
                part.frameA = *(u16 *)slot;
                slot = (s32 *)((u16 *)slot + 1);
                part.frameB = *(u16 *)slot;
                slot = (s32 *)((u16 *)slot + 1);
                value = ((s16 *)slot)[1];
                part.weight = value;
                slot += 3;
            }
        }
        fn(pose, &part, req);
    }
    pose[1]++;
    return frames - pose[1];
}

typedef struct { s16 x, y, z, flag; } EffectVtx107;

typedef struct {
    /* 0x00 */ u8 *idx;
    /* 0x04 */ u8 *vtx;
    /* 0x08 */ u16 n1;
    /* 0x0A */ u16 n2;
    /* 0x0C */ u8 pad0C[0x10];
    /* 0x1C */ u32 colour;
    /* 0x20 */ u8 pad20[4];
    /* 0x24 */ EffectVtx107 v[4];
    /* 0x44 */ s32 nclip;
    /* 0x48 */ u8 pad48[4];
    /* 0x4C */ s32 otz;
} Ctx107;

#define LD_SZ3(a, b, c) \
    __asm__ volatile ("mtc2 %0, $17; mtc2 %1, $18; mtc2 %2, $19" : : \
                      "r"(a), "r"(b), "r"(c))
#define LD_SZ4(a, b, c, d) \
    __asm__ volatile ("mtc2 %0, $16; mtc2 %1, $17; mtc2 %2, $18; mtc2 %3, $19" : : \
                      "r"(a), "r"(b), "r"(c), "r"(d))
#define AVSZ3() __asm__ volatile ("nop; nop; .word 0x4B58002D")
#define AVSZ4() __asm__ volatile ("nop; nop; .word 0x4B68002E")
#define ST_OTZ(a) __asm__ volatile ("swc2 $7, 0(%0)" : : "r"(a) : "memory")

#define VERTEX_MASK 0xFFF

u8 *func_801A2B6C(void *arg0, void *arg1, s32 arg2, u8 *arg3) {
    /* GTE data-transfer ordering requires these exact registers. */
    register Ctx107 *ctx asm("$8");
    register u32 *ot asm("$14");
    register s32 shift asm("$15");
    register u8 *out asm("$7");
    register u8 *idx asm("$11");
    register u8 *vtx asm("$12");
    register u8 *p4 asm("$10");
    register u8 *q asm("$9");
    register u32 m24 asm("$13");
    register u32 m8 asm("$24");
    register u32 g0 asm("$16");
    register u32 g1 asm("$17");
    register u32 g2 asm("$18");
    register u32 g3 asm("$18");
    register u32 g4 asm("$25");
    register u32 g5 asm("$16");
    register u16 szA asm("$25");
    register u16 szB asm("$16");
    register u16 szC asm("$17");
    register u16 szD asm("$18");
    register u8 *vp0 asm("$2");
    register u8 *vp1 asm("$2");
    register u8 *vp2 asm("$2");
    register u8 *vp3 asm("$2");
    u32 prim;
    register u32 outLink asm("$4");
    register u32 semi asm("$2");
    u32 semiConst;
    u16 idxWord;
    register u16 quadIdx asm("$2");
    register u16 quadQ asm("$2");
    register u16 quadFace asm("$3");
    u32 *otzAddr;

    ctx = arg0;
    ot = arg1;
    shift = arg2;
    out = arg3;
    idx = ctx->idx;
    vtx = ctx->vtx;
    ctx->n1--;
    if (ctx->n1 == 0xFFFF) {
        goto quads;
    }
    m24 = 0xFFFFFF;
    m8 = 0xFF000000;
    p4 = idx + 6;
    q = out + 0x16;
    do {
        vp0 = (u8 *)(((*(u16 *)idx & VERTEX_MASK) * 8) + (u32)vtx);
        __asm__ volatile ("" : : "r"(vp0));
        ctx->v[0] = *(EffectVtx107 *)vp0;
        vp1 = (u8 *)(((*(u16 *)(p4 - 4) & VERTEX_MASK) * 8) + (u32)vtx);
        __asm__ volatile ("" : : "r"(vp1));
        ctx->v[1] = *(EffectVtx107 *)vp1;
        vp2 = (u8 *)(((*(u16 *)(p4 - 2) & VERTEX_MASK) * 8) + (u32)vtx);
        __asm__ volatile ("" : : "r"(vp2));
        ctx->v[2] = *(EffectVtx107 *)vp2;

        if ((u32)(*(u8 *)&ctx->v[0].flag | *(u8 *)&ctx->v[1].flag |
                  *(u8 *)&ctx->v[2].flag) < 0x10 &&
            !(*(u8 *)&ctx->v[0].flag & *(u8 *)&ctx->v[1].flag &
              *(u8 *)&ctx->v[2].flag)) {
        g0 = *(u32 *)&ctx->v[0].x;
        g1 = *(u32 *)&ctx->v[1].x;
        g2 = *(u32 *)&ctx->v[2].x;
        gte_ldsxy3(g0, g1, g2);
        gte_nclip();
        gte_stopz(&ctx->nclip);
        if (ctx->nclip >= 0) {
            szA = ctx->v[0].z;
            szB = ctx->v[1].z;
            szC = ctx->v[2].z;
            LD_SZ3(szA, szB, szC);
            AVSZ3();
            *(u32 *)out = 0x07000000;
            semi = (*(u16 *)(p4 + 8) & 0x200) << 16;
            semiConst = semi | 0x24000000;
            *(u32 *)(q - 0x12) = ctx->colour | semiConst;
            *(u32 *)(q - 0xE) = *(u32 *)&ctx->v[0].x;
            *(u32 *)(q - 0x6) = *(u32 *)&ctx->v[1].x;
            *(u32 *)(q + 2) = *(u32 *)&ctx->v[2].x;
            *(u32 *)(q - 0xA) = *(u32 *)(p4 - 4 + 6);
            *(u32 *)(q - 0x2) = *(u32 *)(p4 - 4 + 10);
            idxWord = *(u16 *)p4;
            *(u16 *)q &= 0xFDFF;
            *(u16 *)(q + 6) = idxWord;
            ST_OTZ(&ctx->otz);
            q += 0x20;
            prim = *(u32 *)out;
            *(u32 *)out = (prim & m8) |
                (*(u32 *)((((ctx->otz >> shift) << 2) + (u32)ot)) & m24);
            outLink = (u32)out & m24;
            out += 0x20;
            *(u32 *)((((ctx->otz >> shift) << 2) + (u32)ot)) =
                (*(u32 *)((((ctx->otz >> shift) << 2) + (u32)ot)) & m8) |
                outLink;
        }
        }
        ctx->n1--;
        p4 += 0x10;
        idx += 0x10;
    } while (ctx->n1 != 0xFFFF);

quads:
    ctx->n2--;
    if (ctx->n2 == 0xFFFF) {
        return out;
    }
    m24 = 0xFFFFFF;
    m8 = 0xFF000000;
    p4 = idx + 0x12;
    q = out + 0x16;
    do {
        vp0 = (u8 *)(((*(u16 *)idx & VERTEX_MASK) * 8) + (u32)vtx);
        __asm__ volatile ("" : : "r"(vp0));
        ctx->v[0] = *(EffectVtx107 *)vp0;
        vp1 = (u8 *)(((*(u16 *)(p4 - 0x10) & VERTEX_MASK) * 8) + (u32)vtx);
        __asm__ volatile ("" : : "r"(vp1));
        ctx->v[1] = *(EffectVtx107 *)vp1;
        vp2 = (u8 *)(((*(u16 *)(p4 - 0xE) & VERTEX_MASK) * 8) + (u32)vtx);
        __asm__ volatile ("" : : "r"(vp2));
        ctx->v[2] = *(EffectVtx107 *)vp2;
        vp3 = (u8 *)(((*(u16 *)(p4 - 0xC) & VERTEX_MASK) * 8) + (u32)vtx);
        __asm__ volatile ("" : : "r"(vp3));
        ctx->v[3] = *(EffectVtx107 *)vp3;

        if ((u32)(*(u8 *)&ctx->v[0].flag | *(u8 *)&ctx->v[1].flag |
                  *(u8 *)&ctx->v[2].flag | *(u8 *)&ctx->v[3].flag) < 0x10 &&
            !(*(u8 *)&ctx->v[0].flag & *(u8 *)&ctx->v[1].flag &
              *(u8 *)&ctx->v[2].flag & *(u8 *)&ctx->v[3].flag)) {
        g3 = *(u32 *)&ctx->v[0].x;
        g4 = *(u32 *)&ctx->v[1].x;
        g5 = *(u32 *)&ctx->v[2].x;
        gte_ldsxy3(g3, g4, g5);
        gte_nclip();
        gte_stopz(&ctx->nclip);
        if (ctx->nclip >= 0) {
            szC = ctx->v[0].z;
            szD = ctx->v[1].z;
            szA = ctx->v[2].z;
            szB = ctx->v[3].z;
            LD_SZ4(szC, szD, szA, szB);
            AVSZ4();
            *(u32 *)out = 0x09000000;
            semi = (*(u16 *)(p4 - 4) & 0x200) << 16;
            semiConst = semi | 0x2C000000;
            *(u32 *)(q - 0x12) = ctx->colour | semiConst;
            *(u32 *)(q - 0xE) = *(u32 *)&ctx->v[0].x;
            *(u32 *)(q - 0x6) = *(u32 *)&ctx->v[1].x;
            *(u32 *)(q + 2) = *(u32 *)&ctx->v[2].x;
            *(u32 *)(q + 0xA) = *(u32 *)&ctx->v[3].x;
            *(u32 *)(q - 0xA) = *(u32 *)(p4 - 0xA);
            *(u32 *)(q - 0x2) = *(u32 *)(p4 - 0x6);
            quadIdx = *(u16 *)(p4 - 0x2);
            __asm__ volatile ("" : : "r"(quadIdx));
            *(volatile u16 *)(q + 6) = quadIdx;
            quadQ = *(u16 *)q;
            quadFace = *(u16 *)p4;
            otzAddr = &ctx->otz;
            *(u16 *)q = quadQ & 0xFDFF;
            *(u16 *)(q + 0xE) = quadFace;
            ST_OTZ(otzAddr);
            q += 0x28;
            prim = *(u32 *)out;
            *(u32 *)out = (prim & m8) |
                (*(u32 *)((((ctx->otz >> shift) << 2) + (u32)ot)) & m24);
            outLink = (u32)out & m24;
            out += 0x28;
            *(u32 *)((((ctx->otz >> shift) << 2) + (u32)ot)) =
                (*(u32 *)((((ctx->otz >> shift) << 2) + (u32)ot)) & m8) |
                outLink;
        }
        }
        ctx->n2--;
        p4 += 0x14;
        idx += 0x14;
    } while (ctx->n2 != 0xFFFF);
    return out;
}

__asm__(".globl func_801A30A0\nfunc_801A30A0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x8FB50050\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB40028\n\t.word 0x0000A021\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8FD30004\n\t.word 0x8FC20000\n\t.word 0x8E770000\n\t.word 0x26730004\n\t.word 0x1AE0005D\n\t.word 0x24560010\n\t.L801A30FC:\n\t.word 0x8FC30004\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E430020\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x1060004E\n\t.word 0x26730004\n\t.word 0x8E420004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84910000\n\t.word 0x24820002\n\t.word 0x1A200023\n\t.word 0xAFA20010\n\t.L801A3144:\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAFA20010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x0C068CA9\n\t.word 0x02403021\n\t.word 0x26100001\n\t.word 0x0211102A\n\t.word 0x1440FFDF\n\t.word 0x00000000\n\t.L801A31CC:\n\t.word 0x02402021\n\t.word 0x2402FFFC\n\t.word 0x8FA50048\n\t.word 0x8FA30010\n\t.word 0x8FA6004C\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAFA30010\n\t.word 0x94670000\n\t.word 0x24620002\n\t.word 0xAFA20010\n\t.word 0xA6470008\n\t.word 0x94670002\n\t.word 0x24620004\n\t.word 0xAFA20010\n\t.word 0xA647000A\n\t.word 0x94670004\n\t.word 0x24620006\n\t.word 0xAFA20010\n\t.word 0xA647000C\n\t.word 0x94670006\n\t.word 0x24620008\n\t.word 0xAFA20010\n\t.word 0xA647000E\n\t.word 0x94670008\n\t.word 0x2462000A\n\t.word 0xAFA20010\n\t.word 0xA6470010\n\t.word 0x9462000A\n\t.word 0x2463000C\n\t.word 0x02A03821\n\t.word 0xAFA30010\n\t.word 0xAE430000\n\t.word 0x0C068ADB\n\t.word 0xA6420012\n\t.word 0x0040A821\n\t.L801A325C:\n\t.word 0x26940001\n\t.word 0x0297102A\n\t.word 0x1440FFA5\n\t.word 0x00000000\n\t.L801A326C:\n\t.word 0x02A01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x204 */

__asm__(".globl func_801A32A4\nfunc_801A32A4:\n\t.word 0x00807821\n\t.word 0x00A0C021\n\t.word 0x2402FFFF\n\t.word 0x8DE90000\n\t.word 0x8F0B0000\n\t.word 0x852A0000\n\t.word 0x00000000\n\t.word 0x254AFFFF\n\t.word 0x11420098\n\t.word 0x25290002\n\t.word 0x3C02801B\n\t.word 0x244EEA54\n\t.L801A32D4:\n\t.word 0x952C0000\n\t.word 0x952D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x952D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25290006\n\t.word 0x24C20024\n\t.word 0xE84E0000\n\t.word 0x24C20028\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x94C20028\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24020010\n\t.word 0x08068D46\n\t.word 0xA5620006\n\t.L801A3338:\n\t.word 0x94C20024\n\t.word 0x94C3005A\n\t.word 0x94C40026\n\t.word 0x00431023\n\t.word 0x00021400\n\t.word 0x00026403\n\t.word 0x05810002\n\t.word 0x01801021\n\t.word 0x00021023\n\t.L801A335C:\n\t.word 0x00402821\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x94C3005C\n\t.word 0x28420080\n\t.word 0x14400002\n\t.word 0x00832023\n\t.word 0x24050080\n\t.L801A337C:\n\t.word 0x00041400\n\t.word 0x00024403\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L801A3390:\n\t.word 0x00402021\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420080\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24040080\n\t.L801A33AC:\n\t.word 0x84C3005E\n\t.word 0x00051400\n\t.word 0x00023C03\n\t.word 0x0067182A\n\t.word 0x10600002\n\t.word 0x00000000\n\t.word 0xA4C5005E\n\t.L801A33C8:\n\t.word 0x84C3005E\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x0062182A\n\t.word 0x10600002\n\t.word 0x00000000\n\t.word 0xA4C4005E\n\t.L801A33E4:\n\t.word 0x000211C0\n\t.word 0x004E1021\n\t.word 0x00471021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x1060001B\n\t.word 0x00000000\n\t.word 0x84C40058\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x10400016\n\t.word 0x000311C0\n\t.word 0x0044001A\n\t.word 0x00001012\n\t.word 0x8CC30054\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x01830018\n\t.word 0x00003812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01030018\n\t.word 0x94C2005A\n\t.word 0x00071B03\n\t.word 0x00431021\n\t.word 0xA4C20024\n\t.word 0x94C2005C\n\t.word 0x00002012\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xA4C20026\n\t.L801A3468:\n\t.word 0x84C30024\n\t.word 0x84C20014\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x08068D2B\n\t.word 0x34420001\n\t.L801A348C:\n\t.word 0x84C20018\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x00000000\n\t.word 0x34420002\n\t.L801A34AC:\n\t.word 0xA4C2002A\n\t.L801A34B0:\n\t.word 0x84C30026\n\t.word 0x84C20016\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x08068D3D\n\t.word 0x34420004\n\t.L801A34D4:\n\t.word 0x84C2001A\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94C2002A\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A34F4:\n\t.word 0xA4C2002A\n\t.L801A34F8:\n\t.word 0x88C20027\n\t.word 0x98C20024\n\t.word 0x88C3002B\n\t.word 0x98C30028\n\t.word 0xA9620003\n\t.word 0xB9620000\n\t.word 0xA9630007\n\t.word 0xB9630004\n\t.L801A3518:\n\t.word 0x254AFFFF\n\t.word 0x2402FFFF\n\t.word 0x1542FF6C\n\t.word 0x256B0008\n\t.L801A3528:\n\t.word 0xADE90000\n\t.word 0x03E00008\n\t.word 0xAF0B0000"); /* 0x290 */

__asm__(".globl func_801A3534\nfunc_801A3534:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFB40028\n\t.word 0x00E0A021\n\t.word 0xAFB00018\n\t.word 0x8FB00048\n\t.word 0x24040080\n\t.word 0xAFBF0030\n\t.word 0x0C02CDA6\n\t.word 0xAFB5002C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26250040\n\t.word 0x0040A821\n\t.word 0x02A03021\n\t.word 0x3C02801B\n\t.word 0x2442CA54\n\t.word 0xA6B2007A\n\t.word 0xA6B3007C\n\t.word 0xA6B40078\n\t.word 0xA6A0007E\n\t.word 0x00108200\n\t.word 0x02028021\n\t.word 0xAEB00074\n\t.word 0x0C00FF09\n\t.word 0x26300060\n\t.word 0x02202021\n\t.word 0x24060010\n\t.word 0x3C148010\n\t.word 0x3C128010\n\t.word 0x8E85A5E8\n\t.word 0x8E47A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x02002021\n\t.word 0x02A02821\n\t.word 0x0C02F46D\n\t.word 0xAE42A5F0\n\t.word 0x24020140\n\t.word 0xA6A20038\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x26B30020\n\t.word 0xA6A00034\n\t.word 0xA6A00036\n\t.word 0xA6A2003A\n\t.word 0xAEA30024\n\t.word 0x8E220028\n\t.word 0x02602821\n\t.word 0xAEA2003C\n\t.word 0x8E22007C\n\t.word 0x8E43A5F0\n\t.word 0x8E86A5E8\n\t.word 0x00003821\n\t.word 0xAEA20040\n\t.word 0xAFA30010\n\t.word 0x8E040004\n\t.word 0x0C068C28\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE42A5F0\n\t.word 0x8E300078\n\t.word 0x00000000\n\t.word 0x12000010\n\t.word 0x02002021\n\t.word 0x02A02821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAEA20040\n\t.word 0x02602821\n\t.word 0x8E42A5F0\n\t.word 0x8E86A5E8\n\t.word 0x00003821\n\t.word 0xAFA20010\n\t.word 0x8E040004\n\t.word 0x0C068C28\n\t.word 0x24C60044\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xAE42A5F0\n\t.L801A3690:\n\t.word 0x0C02CDAE\n\t.word 0x24040080\n\t.word 0x86A2007E\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

__asm__(".globl func_801A36C4\nfunc_801A36C4:\n\t.word 0x27BDFFF0\n\t.word 0x00806821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8DA30020\n\t.word 0x8DAE0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407821\n\t.word 0x1A0000AE\n\t.word 0xADAF0020\n\t.word 0x24110001\n\t.word 0x3C0A00FF\n\t.word 0x354AFFFF\n\t.word 0x3C19FF00\n\t.word 0x246B0014\n\t.word 0x24E9FFDC\n\t.L801A371C:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA1220027\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD220028\n\t.word 0x25A20030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400083\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25A20024\n\t.word 0xE8580000\n\t.word 0x8DA20024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400074\n\t.word 0x00000000\n\t.L801A37D8:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A3810:\n\t.word 0x95220034\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A3828:\n\t.word 0x9522003C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A3840:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A3858:\n\t.word 0x95220036\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A3870:\n\t.word 0x9522003E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A30007\n\t.word 0x34A50040\n\t.word 0x30A30007\n\t.L801A388C:\n\t.word 0x24020007\n\t.word 0x10620044\n\t.word 0x30A30070\n\t.word 0x24020070\n\t.word 0x10620041\n\t.word 0x25A2002C\n\t.word 0xE8470000\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD220030\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220038\n\t.word 0x8DA3002C\n\t.word 0x8DA2000C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04600034\n\t.word 0xADA3002C\n\t.word 0x00E02821\n\t.word 0x24E7001C\n\t.word 0x00E04021\n\t.word 0x25290024\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x02632007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AA2824\n\t.word 0xAD020004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0x010A1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006A1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x25290008\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004A1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010A1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A39A4:\n\t.word 0x27180001\n\t.word 0x256B0014\n\t.word 0x0310102A\n\t.word 0x1440FF5A\n\t.word 0x25EF0014\n\t.L801A39B8:\n\t.word 0xADAF0020\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x318 */

__asm__(".globl func_801A39DC\nfunc_801A39DC:\n\t.word 0x27BDFFF0\n\t.word 0x00806821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C021\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8DA30020\n\t.word 0x8DAE0004\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00407821\n\t.word 0x1A0000C7\n\t.word 0xADAF0020\n\t.word 0x24110001\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C19FF00\n\t.word 0x246A0018\n\t.word 0x24E9FFD4\n\t.L801A3A34:\n\t.word 0x9544FFF0\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122002F\n\t.word 0x8DE20000\n\t.word 0x00000000\n\t.word 0xAD220030\n\t.word 0x25A20030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8DA20030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00002821\n\t.word 0x25A20024\n\t.word 0xE8580000\n\t.word 0x8DA20024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8DA2001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801A3AF0:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220034\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24050001\n\t.L801A3B40:\n\t.word 0x9522003C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50002\n\t.L801A3B58:\n\t.word 0x95220044\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50004\n\t.L801A3B70:\n\t.word 0x95220036\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50010\n\t.L801A3B88:\n\t.word 0x9522003E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50020\n\t.L801A3BA0:\n\t.word 0x95220046\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x34A50040\n\t.L801A3BB8:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522004C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34A50008\n\t.L801A3BE0:\n\t.word 0x9522004E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30A3000F\n\t.word 0x34A50080\n\t.word 0x30A3000F\n\t.L801A3BFC:\n\t.word 0x2402000F\n\t.word 0x10620047\n\t.word 0x30A300F0\n\t.word 0x240200F0\n\t.word 0x10620044\n\t.word 0x25A2002C\n\t.word 0xE8470000\n\t.word 0x8D42FFF8\n\t.word 0x00000000\n\t.word 0xAD220038\n\t.word 0x8D42FFFC\n\t.word 0x00000000\n\t.word 0xAD220040\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD220048\n\t.word 0x8DA3002C\n\t.word 0x8DA2000C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04600034\n\t.word 0xADA3002C\n\t.word 0x00E02821\n\t.word 0x24E70024\n\t.word 0x00E04021\n\t.word 0x2529002C\n\t.word 0x24E70008\n\t.word 0x3C02E100\n\t.word 0x34420220\n\t.word 0x3C06E100\n\t.word 0x02632007\n\t.word 0x00042080\n\t.word 0x02442021\n\t.word 0x34C60240\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x00AB2824\n\t.word 0xAD020004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0x010B1024\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x00E04021\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x006B1824\n\t.word 0x00591024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.word 0x8C820000\n\t.word 0x24E70008\n\t.word 0x00591024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xA1110003\n\t.word 0x8D030000\n\t.word 0x25290008\n\t.word 0xAD060004\n\t.word 0x8C820000\n\t.word 0x00791824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8C830000\n\t.word 0x010B1024\n\t.word 0x00791824\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.L801A3D20:\n\t.word 0x27180001\n\t.word 0x254A0018\n\t.word 0x0310102A\n\t.word 0x1440FF41\n\t.word 0x25EF0018\n\t.L801A3D34:\n\t.word 0xADAF0020\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x37C */

typedef struct { s32 *unk0; u8 pad4[0x1C]; s32 *unk20; } Unk801A3D58Ctx;

extern s32 func_801A36C4(void);
extern s32 func_801A39DC(Unk801A3D58Ctx *, s32, s32, s32);

s32 func_801A3D58(Unk801A3D58Ctx *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;
    s32 result = arg3;

    v1 = arg0->unk0;
    v1 = (s32 *)((u8 *)v1 + *v1);
    arg0->unk20 = (s32 *)((u8 *)v1 + 0x10);
    if (*(s32 *)((u8 *)v1 + 0x10) != 0) {
        result = func_801A36C4();
    } else {
        arg0->unk20 = (s32 *)((u8 *)v1 + 0x14);
    }
    v1 = arg0->unk20;
    if (*v1 != 0) {
        result = func_801A39DC(arg0, arg1, arg2, result);
    } else {
        arg0->unk20 = v1 + 1;
    }
    return result;
}

typedef struct {
    s32 pad0;
    s32 count;
} GpfBlendHead;

void func_801A3E08(GpfBlendHead *arg0, s32 arg1, s32 arg2, s32 arg3, s16 *outArg) {
    // Registers are pinned to the GTE data-transfer sequence.
    register s16 *out asm("$8") = outArg;
    register u16 *a asm("$5");
    register u16 *b asm("$3");
    register s32 n asm("$4");
    register s32 off asm("$2");
    register s32 weight asm("$9");
    register s32 d asm("$12");
    register s32 t5 asm("$13");
    register s32 t6 asm("$14");

    off = 0x1000;
    weight = off - arg3;
    if (arg1 == 0) {
        a = (u16 *)((u8 *)arg0 + 0xC);
    } else {
        off = arg1 * arg0->count * 8 + 0xC;
        a = (u16 *)((u8 *)arg0 + off);
    }
    if (arg2 != 0) {
        off = arg2 * arg0->count * 8 + 0xC;
        b = (u16 *)((u8 *)arg0 + off);
    } else {
        b = (u16 *)((u8 *)arg0 + 0xC);
    }
    off = 0xFFFFFFFFu;
    for (n = (u32)arg0->count - 1; n != off; n--, b += 4) {
        __asm__ volatile ("mtc2 %0, $8" : : "r"(weight));
        d = a[0];
        t5 = a[1];
        t6 = a[2];
        __asm__ volatile ("mtc2 %0, $9; mtc2 %1, $10; mtc2 %2, $11"
                          : : "r"(d), "r"(t5), "r"(t6) : "memory");
        gte_gpf1();
        __asm__ volatile ("mtc2 %0, $8" : : "r"(arg3));
        d = b[0];
        t5 = b[1];
        t6 = b[2];
        __asm__ volatile ("mtc2 %0, $9; mtc2 %1, $10; mtc2 %2, $11"
                          : : "r"(d), "r"(t5), "r"(t6) : "memory");
        gte_gpl1();
        __asm__ volatile ("mfc2 $12, $9; mfc2 $13, $10; mfc2 $14, $11; "
                          "sh $12, 0($8); sh $13, 2($8); sh $14, 4($8)"
                          : : "r"(out) : "memory");
        out += 4;
        a += 4;
        __asm__ volatile ("" : : : "memory");
    }
}

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ u16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ void *unk10;
    /* 0x14 */ u16 unk14;
    /* 0x16 */ u16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;
} func_801A3EF8_ent;

extern void *D_801DB924;

s32 func_801A3EF8(func_801A3EF8_ent *arg0) {
    BattleSpritePrim *prim;
    void **head = &D_801DB924;
    u16 frame;
    s32 limit;
    s16 next;

    func_800C96E4((SVECTOR *)((u8 *)arg0 + 0x14), (s16)arg0->unk1A, -((s16)arg0->unk1A >> 2));
    prim = func_800B3698(0xB4);
    prim->anim = (BattleSpriteAnim *)arg0->unk10;
    frame = arg0->unkC;
    prim->frame = frame;
    prim->flags = 0;
    *head = func_800C9E10(prim, D_800FA5E8->ot, 2, *head);
    func_800B36B8(0xB4);
    next = arg0->unkC + 1;
    limit = arg0->unkE;
    arg0->unkC = next;
    return (next >= limit) * 2;
}

__asm__(".globl func_801A3FAC\nfunc_801A3FAC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0xAFB10024\n\t.word 0x3C11800F\n\t.word 0xAFBF002C\n\t.word 0xAFB00020\n\t.word 0x8E420010\n\t.word 0x263102C8\n\t.word 0x84420018\n\t.word 0x02202021\n\t.word 0xAFA20010\n\t.word 0x8E420010\n\t.word 0x27A50010\n\t.word 0x8442001A\n\t.word 0x3C10801E\n\t.word 0xAFA20014\n\t.word 0x8E420010\n\t.word 0x2610B8E8\n\t.word 0x8442001C\n\t.word 0x02003021\n\t.word 0x0C00FF61\n\t.word 0xAFA20018\n\t.word 0x86440014\n\t.word 0x0C00FB8D\n\t.word 0x2610FFEC\n\t.word 0x86430016\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E220014\n\t.word 0x8E030014\n\t.word 0x00004012\n\t.word 0x00082303\n\t.word 0x00441021\n\t.word 0x00621821\n\t.word 0xAE030014\n\t.word 0x86440014\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x86430016\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E02001C\n\t.word 0x8E23001C\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0xAE02001C\n\t.word 0x8E220018\n\t.word 0x8E030018\n\t.word 0x00004012\n\t.word 0x00082B03\n\t.word 0x00451021\n\t.word 0x00621821\n\t.word 0x0C0101A9\n\t.word 0xAE030018\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x24425670\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x3C10801E\n\t.word 0x8C45A5E8\n\t.word 0x9642000C\n\t.word 0x8E07B924\n\t.word 0x24A50044\n\t.word 0xA4820004\n\t.word 0x86430014\n\t.word 0x24020001\n\t.word 0xA4820024\n\t.word 0x0C032784\n\t.word 0xAC830008\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02B924\n\t.word 0x96430018\n\t.word 0x9644001A\n\t.word 0x96420016\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xA6420016\n\t.word 0x00021400\n\t.word 0x1C400003\n\t.word 0xA6430018\n\t.word 0x0806904F\n\t.word 0x24020002\n\t.L801A4114:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000B\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA640000C\n\t.L801A413C:\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_801A4158\nfunc_801A4158:\n\t.word 0x27BDFFB8\n\t.word 0xAFB1003C\n\t.word 0x00808821\n\t.word 0x26240018\n\t.word 0x27A50010\n\t.word 0xAFBF0040\n\t.word 0x0C01049D\n\t.word 0xAFB00038\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x84430012\n\t.word 0x86220016\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x86240014\n\t.word 0x00004012\n\t.word 0x0C00FB59\n\t.word 0x00088303\n\t.word 0x00500018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20030\n\t.word 0x86240014\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0xA7A00032\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20034\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A40030\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA48C0000\n\t.word 0xA48D0002\n\t.word 0xA48E0004\n\t.word 0x8E230010\n\t.word 0x97A20030\n\t.word 0x94630018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20030\n\t.word 0x8E230010\n\t.word 0x97A20032\n\t.word 0x9463001A\n\t.word 0x24051000\n\t.word 0x00431021\n\t.word 0xA7A20032\n\t.word 0x8E230010\n\t.word 0x97A20034\n\t.word 0x9463001C\n\t.word 0x2406FC00\n\t.word 0x00431021\n\t.word 0x0C0325B9\n\t.word 0xA7A20034\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x24425578\n\t.word 0xAC820000\n\t.word 0x24020001\n\t.word 0x3C10801E\n\t.word 0xA4820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07B924\n\t.word 0x24060002\n\t.word 0xA4800024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02B924\n\t.word 0x96220014\n\t.word 0x8E230010\n\t.word 0x24420008\n\t.word 0xA6220014\n\t.word 0x84620012\n\t.word 0x00000000\n\t.word 0x28420200\n\t.word 0x1440000B\n\t.word 0x24020002\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420009\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA620000C\n\t.L801A4310:\n\t.word 0x8FBF0040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D0 */

__asm__(".globl func_801A4328\nfunc_801A4328:\n\t.word 0x27BDFF90\n\t.word 0xAFB70064\n\t.word 0x0080B821\n\t.word 0xAFB30054\n\t.word 0x00A09821\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB60060\n\t.word 0xAFB5005C\n\t.word 0xAFB40058\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x8663001C\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400151\n\t.word 0x00C09021\n\t.word 0x86620024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E620020\n\t.word 0x00000000\n\t.word 0x10400148\n\t.word 0x00000000\n\t.L801A4398:\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x14400082\n\t.word 0x00000000\n\t.word 0x8E43000C\n\t.word 0x96620018\n\t.word 0x00000000\n\t.word 0xA4620012\n\t.word 0x8EE30004\n\t.word 0x2402000E\n\t.word 0x14620022\n\t.word 0x3C04801B\n\t.word 0x24110020\n\t.L801A43CC:\n\t.word 0x24842A84\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54158\n\t.word 0x00408021\n\t.word 0x12000017\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687D1\n\t.word 0x24060004\n\t.word 0x8E42000C\n\t.word 0x0C011F3D\n\t.word 0xAE020010\n\t.word 0x000218C0\n\t.word 0x00621821\n\t.word 0x00031BC3\n\t.word 0x0C011F3D\n\t.word 0xA603000C\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x0C011F3D\n\t.word 0xA602001A\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x304203FF\n\t.word 0x244205DC\n\t.word 0xA6020016\n\t.L801A4440:\n\t.word 0x2631FFFF\n\t.word 0x1620FFE1\n\t.word 0x3C04801B\n\t.L801A444C:\n\t.word 0x8EE20004\n\t.word 0x00000000\n\t.word 0x2443FFE2\n\t.word 0x2C620025\n\t.word 0x10400053\n\t.word 0x2C620013\n\t.word 0x24140002\n\t.word 0x14400002\n\t.word 0x24156000\n\t.word 0x24153000\n\t.L801A4474:\n\t.word 0x3C02801A\n\t.word 0x245E52B8\n\t.word 0x2416000D\n\t.L801A4480:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0055102A\n\t.word 0x10400044\n\t.word 0x3C04801B\n\t.word 0x24842A64\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53EF8\n\t.word 0x00408821\n\t.word 0x1220003D\n\t.word 0x2624000C\n\t.word 0x00002821\n\t.word 0x0C0687D1\n\t.word 0x24060004\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x30430001\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620006\n\t.word 0x3C02801A\n\t.word 0x08069140\n\t.word 0x00000000\n\t.L801A44E0:\n\t.word 0x24021000\n\t.word 0x0806913E\n\t.word 0xAE3E0010\n\t.L801A44EC:\n\t.word 0x24425418\n\t.word 0xAE220010\n\t.word 0x24021000\n\t.L801A44F8:\n\t.word 0xA636000E\n\t.word 0xA622001A\n\t.L801A4500:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0xA7A20040\n\t.word 0x27A40040\n\t.word 0x26250014\n\t.word 0x0C068008\n\t.word 0xA7A20042\n\t.word 0x96700018\n\t.word 0x00000000\n\t.word 0x00108400\n\t.word 0x0C011F3D\n\t.word 0x00108483\n\t.word 0x00500018\n\t.word 0x86220014\n\t.word 0x00001812\n\t.word 0x00031C43\n\t.word 0x00701821\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x86220016\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00002012\n\t.word 0x86220018\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x96420000\n\t.word 0x00091B03\n\t.word 0x00431021\n\t.word 0xA6220014\n\t.word 0x96420002\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xA6220016\n\t.word 0x96420004\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA6220018\n\t.L801A45A0:\n\t.word 0x2694FFFF\n\t.word 0x1680FFB6\n\t.word 0x00000000\n\t.L801A45AC:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86630002\n\t.word 0x8EE40000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86650028\n\t.word 0x8666002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x0806918D\n\t.word 0x00000000\n\t.L801A45F8:\n\t.word 0x86670026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x08069190\n\t.word 0x00A20018\n\t.L801A461C:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A462C:\n\t.word 0x08069194\n\t.word 0x2484000C\n\t.L801A4634:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A4640:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A4650:\n\t.word 0x0806919F\n\t.word 0xAE240004\n\t.L801A4658:\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C068F82\n\t.word 0x00000000\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A467C:\n\t.word 0x26640010\n\t.word 0x0C01049D\n\t.word 0x27A50018\n\t.word 0x86420000\n\t.word 0x86630008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x86420002\n\t.word 0x8663000A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x86420004\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x86620000\n\t.word 0x8E430008\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x3C031000\n\t.word 0x00431024\n\t.word 0x10400014\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x27A5002C\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x8FA2002C\n\t.word 0x8E030014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E040018\n\t.word 0x8FA30034\n\t.word 0x8E05001C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xAFA20030\n\t.word 0x080691D2\n\t.word 0xAFA30034\n\t.L801A4734:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50018\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.L801A4748:\n\t.word 0x3C031000\n\t.word 0x8E620018\n\t.word 0x34631000\n\t.word 0x14430005\n\t.word 0x24021000\n\t.word 0x8663001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A476C:\n\t.word 0x86620018\n\t.word 0x00000000\n\t.word 0xAFA20038\n\t.word 0x8662001A\n\t.word 0x27A40018\n\t.word 0xAFA2003C\n\t.word 0x8662001C\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.L801A4794:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x86620000\n\t.word 0x8E430008\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x34422000\n\t.word 0xAE22001C\n\t.word 0x86620024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E620020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A47F0:\n\t.word 0x86640000\n\t.word 0x8E420008\n\t.word 0x00041880\n\t.word 0x00621821\n\t.word 0x8C630000\n\t.word 0x3C022000\n\t.word 0x00621024\n\t.word 0x10400015\n\t.word 0x24020009\n\t.word 0x14820004\n\t.word 0x24020005\n\t.word 0x2402FF80\n\t.word 0x0806920F\n\t.word 0xAE22000C\n\t.L801A4828:\n\t.word 0x14820003\n\t.word 0x24020080\n\t.word 0x0806920F\n\t.word 0xAE22000C\n\t.L801A4838:\n\t.word 0xAE20000C\n\t.L801A483C:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07B924\n\t.word 0x0C068F56\n\t.word 0x24A50044\n\t.word 0x08069229\n\t.word 0xAE02B924\n\t.L801A4864:\n\t.word 0x3C024000\n\t.word 0x00621024\n\t.word 0x10400003\n\t.word 0x2402FE00\n\t.word 0x08069220\n\t.word 0xAE220018\n\t.L801A487C:\n\t.word 0xAE200018\n\t.L801A4880:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07B924\n\t.word 0x0C068746\n\t.word 0x24A50044\n\t.word 0xAE02B924\n\t.L801A48A4:\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x08069234\n\t.word 0x00000000\n\t.L801A48B4:\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x8E42000C\n\t.word 0x00000000\n\t.word 0xA4400012\n\t.L801A48D0:\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5DC */

__asm__(".globl func_801A4904\nfunc_801A4904:\n\t.word 0x27BDFFB0\n\t.word 0xAFB30044\n\t.word 0x00809821\n\t.word 0xAFBF0048\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8671000C\n\t.word 0x00000000\n\t.word 0x2E22000D\n\t.word 0x10400022\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x24120004\n\t.word 0x00408821\n\t.word 0x3C04801B\n\t.L801A4944:\n\t.word 0x24842A74\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53FAC\n\t.word 0x00408021\n\t.word 0x12000014\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687D1\n\t.word 0x24060004\n\t.word 0x240401FF\n\t.word 0xAE130010\n\t.word 0x0C011F3D\n\t.word 0xA6110014\n\t.word 0x26310400\n\t.word 0x24420800\n\t.word 0xA6020016\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021023\n\t.word 0x96030016\n\t.word 0x00021103\n\t.word 0xA6020018\n\t.word 0x00031C00\n\t.word 0x00031E83\n\t.word 0xA603001A\n\t.L801A49AC:\n\t.word 0x2652FFFF\n\t.word 0x1640FFE4\n\t.word 0x3C04801B\n\t.L801A49B8:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2451FFEC\n\t.word 0x2E220006\n\t.word 0x10400016\n\t.word 0x26640018\n\t.word 0x24052000\n\t.word 0x0C0325B9\n\t.word 0x2406F800\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C02801A\n\t.word 0x3C038010\n\t.word 0x8E07B924\n\t.word 0x8C65A5E8\n\t.word 0x244251FC\n\t.word 0xAC820000\n\t.word 0xA4910004\n\t.word 0xA4800024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02B924\n\t.L801A4A24:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2451FFE9\n\t.word 0x2E220006\n\t.word 0x10400016\n\t.word 0x26640018\n\t.word 0x24052000\n\t.word 0x0C0325B9\n\t.word 0x2406F800\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C02801A\n\t.word 0x3C038010\n\t.word 0x8E07B924\n\t.word 0x8C65A5E8\n\t.word 0x2442579C\n\t.word 0xAC820000\n\t.word 0xA4910004\n\t.word 0xA4800024\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02B924\n\t.L801A4A90:\n\t.word 0x8663000C\n\t.word 0x24020017\n\t.word 0x14620009\n\t.word 0x2471FFE2\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x00A03021\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x2471FFE2\n\t.L801A4AC0:\n\t.word 0x2E22003C\n\t.word 0x1040006F\n\t.word 0x2E22000F\n\t.word 0x1040000A\n\t.word 0x2E22001E\n\t.word 0x00111900\n\t.word 0x3C028888\n\t.word 0x34428889\n\t.word 0x00620019\n\t.word 0x24020010\n\t.word 0x00004010\n\t.word 0x000818C2\n\t.word 0x080692D4\n\t.word 0x00438823\n\t.L801A4AF8:\n\t.word 0x10400008\n\t.word 0x2462FFD3\n\t.word 0x00021100\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430019\n\t.word 0x00004010\n\t.word 0x080692D4\n\t.word 0x000888C2\n\t.L801A4B1C:\n\t.word 0x2462FFC4\n\t.word 0x00021100\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430019\n\t.word 0x00004010\n\t.word 0x000810C2\n\t.word 0x24510010\n\t.word 0x2A220020\n\t.word 0x14400007\n\t.word 0x3C10800F\n\t.word 0x24020040\n\t.word 0x00518823\n\t.L801A4B50:\n\t.word 0x2A220020\n\t.word 0x14400002\n\t.word 0x3C10800F\n\t.word 0x2411001F\n\t.L801A4B60:\n\t.word 0x261002C8\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26620018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x27A20018\n\t.word 0xE84E0000\n\t.word 0x27A2001C\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x97A2001C\n\t.word 0x00000000\n\t.word 0x1040001E\n\t.word 0x00000000\n\t.word 0x87A50018\n\t.word 0x87A6001A\n\t.word 0x86670010\n\t.word 0xAFB10010\n\t.word 0x8E640014\n\t.word 0x0C068D4D\n\t.word 0x00000000\n\t.word 0x8E630014\n\t.word 0xA6620010\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.word 0x8E630014\n\t.L801A4BF0:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0xA4620000\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x10600031\n\t.word 0x00000000\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x1062002D\n\t.word 0x00000000\n\t.word 0x080692FC\n\t.word 0x00000000\n\t.L801A4C2C:\n\t.word 0x8E630014\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.word 0x8E630014\n\t.L801A4C48:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x1060001B\n\t.word 0x00000000\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x10620017\n\t.word 0x00000000\n\t.word 0x08069312\n\t.word 0x00000000\n\t.L801A4C84:\n\t.word 0x8E630014\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.word 0x8E630014\n\t.L801A4CA0:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x00000000\n\t.word 0x8E620014\n\t.word 0x00000000\n\t.word 0x1462FFF4\n\t.word 0x00000000\n\t.L801A4CD4:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x2842000A\n\t.word 0x14400015\n\t.word 0x27A60020\n\t.word 0xAFB3002C\n\t.word 0x8A62001B\n\t.word 0x9A620018\n\t.word 0x8A63001F\n\t.word 0x9A63001C\n\t.word 0xABA20023\n\t.word 0xBBA20020\n\t.word 0xABA30027\n\t.word 0xBBA30024\n\t.word 0x26640020\n\t.word 0x3C05801A\n\t.word 0x24A54328\n\t.word 0x3C02801E\n\t.word 0x3C03801E\n\t.word 0x8C63B948\n\t.word 0x2442B8F4\n\t.word 0xAFA20028\n\t.word 0x24631DC8\n\t.word 0x0C06896C\n\t.word 0xAFA30030\n\t.L801A4D38:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x8E640014\n\t.word 0x0C031B7B\n\t.word 0x27A50018\n\t.word 0x3C04801B\n\t.word 0x2484C818\n\t.word 0x24050101\n\t.word 0x0C0311E1\n\t.word 0x27A60018\n\t.L801A4D68:\n\t.word 0x8663000C\n\t.word 0x24020056\n\t.word 0x1462000B\n\t.word 0x3C03801E\n\t.word 0x8664000E\n\t.word 0x8C63B928\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A4DA0:\n\t.word 0x8662000C\n\t.word 0x9663000C\n\t.word 0x2842005B\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA662000C\n\t.word 0x08069371\n\t.word 0x00001021\n\t.L801A4DC0:\n\t.word 0x24020002\n\t.L801A4DC4:\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4E0 */

__asm__(".globl func_801A4DE4\nfunc_801A4DE4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFBF0034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x24140001\n\t.word 0x3C02801E\n\t.word 0x8C42B948\n\t.word 0x3C03801E\n\t.word 0xAE200010\n\t.word 0x08069395\n\t.word 0x244221C8\n\t.L801A4E2C:\n\t.word 0x0000A021\n\t.word 0x08069421\n\t.word 0xA620000C\n\t.L801A4E38:\n\t.word 0x3C040001\n\t.word 0x348421C8\n\t.word 0x3C02801E\n\t.word 0x8C42B948\n\t.word 0x3C03801E\n\t.word 0xAE340010\n\t.word 0x00441021\n\t.L801A4E54:\n\t.word 0xAC62B924\n\t.word 0x8623000C\n\t.word 0x24020001\n\t.word 0x14620089\n\t.word 0x3C04801B\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x1440001F\n\t.word 0x3C02801E\n\t.word 0x3C04801B\n\t.word 0x24842A94\n\t.word 0x24060298\n\t.word 0x3C10801E\n\t.word 0xA223000F\n\t.word 0x8E05B948\n\t.word 0x0C02CA80\n\t.word 0x24070003\n\t.word 0x3C04801B\n\t.word 0x24842A84\n\t.word 0x24060020\n\t.word 0x8E05B948\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A50EC8\n\t.word 0x3C04801B\n\t.word 0x24842A74\n\t.word 0x2406001C\n\t.word 0x8E05B948\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A507C8\n\t.word 0x3C04801B\n\t.word 0x24842A64\n\t.word 0x2406001C\n\t.word 0x8E05B948\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A516C8\n\t.word 0x3C02801E\n\t.L801A4EF0:\n\t.word 0x8C42B928\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x9223000E\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1440005D\n\t.word 0x00002821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420008\n\t.word 0x3C04801E\n\t.word 0x90430000\n\t.word 0x8C90B948\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.L801A4F54:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x1043FFAE\n\t.word 0x00000000\n\t.L801A4F78:\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFF4\n\t.word 0x26100298\n\t.word 0x3C04801B\n\t.word 0x24842A94\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54904\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C0687D1\n\t.word 0x240600A3\n\t.word 0x240500F1\n\t.word 0x3C03801E\n\t.word 0x9224000E\n\t.word 0x8C63B928\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0xA604000E\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420008\n\t.word 0x00003021\n\t.word 0x90420000\n\t.word 0x27A70010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x0C02CE58\n\t.word 0xAE040014\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x8E040014\n\t.word 0x0C02CE58\n\t.word 0x27A70018\n\t.word 0x3C04801A\n\t.word 0x87A20010\n\t.word 0x87A30018\n\t.word 0x24845878\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6020018\n\t.word 0x87A20012\n\t.word 0x87A3001A\n\t.word 0x26050020\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA602001A\n\t.word 0x87A20014\n\t.word 0x87A3001C\n\t.word 0x24060278\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x0C06885C\n\t.word 0xA602001C\n\t.word 0x9222000E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA222000E\n\t.L801A5084:\n\t.word 0x3C04801B\n\t.L801A5088:\n\t.word 0x0C02CADA\n\t.word 0x24842A94\n\t.word 0x3C04801B\n\t.word 0x24842A74\n\t.word 0x0C02CADA\n\t.word 0x00409821\n\t.word 0x3C04801B\n\t.word 0x24842A84\n\t.word 0x0C02CADA\n\t.word 0x00409021\n\t.word 0x3C04801B\n\t.word 0x24842A64\n\t.word 0x0C02CADA\n\t.word 0x00408021\n\t.word 0x1280000D\n\t.word 0x00401821\n\t.word 0x9222000F\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x16600007\n\t.word 0x00000000\n\t.word 0x16400005\n\t.word 0x00000000\n\t.word 0x14600003\n\t.word 0x00000000\n\t.word 0x1200000B\n\t.word 0x24020002\n\t.L801A50F8:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842002D\n\t.word 0x14400002\n\t.word 0x00001021\n\t.word 0xA620000C\n\t.L801A5120:\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x360 */

void func_801A4DE4(void);
void func_801A1F44(s32 *, s32, s32);
extern u8 D_801B2AA4[];
extern u8 D_801B2AB4[];
extern u8 D_801ABF0C[];
extern u8 D_801DB934[];
extern u8 *D_801DB948;
extern u8 *D_801DB928;

u8 *func_801A5144(u8 *arg0) {
    D_801DB948 = D_801B2AB4;
    D_801DB928 = arg0;
    func_800B2A00(D_801B2AA4, D_801DB934, 0x14, 1);
    func_801A1F44((s32 *)(func_800B2A84(D_801B2AA4, (s32)func_801A4DE4) + 0xC), 0, 2);
    if (!(arg0[1] & 1)) {
        func_800C3BE0(D_801ABF0C);
        func_800BB084(D_801B2AB4);
    }
    return D_801B2AA4;
}
