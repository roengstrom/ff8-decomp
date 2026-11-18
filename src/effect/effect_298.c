#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A7304();                                  /* extern */

void func_801A0000(void) {
    func_801A7304();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x3C03801B\n\t.word 0xAC64F9AC\n\t.word 0xA0800000\n\t.word 0x8C62F9AC\n\t.word 0x00000000\n\t.word 0xA0400001\n\t.word 0x8C62F9AC\n\t.word 0x00000000\n\t.word 0xA0400004\n\t.word 0xA0400003\n\t.word 0x8C63F9AC\n\t.word 0x24020001\n\t.word 0x03E00008\n\t.word 0xA0620002"); /* 0x38 */

__asm__(".globl func_801A0058\nfunc_801A0058:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E23F9AC\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00628021\n\t.word 0x86040000\n\t.word 0x00000000\n\t.word 0x28820003\n\t.word 0x10400008\n\t.word 0x28820005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23F9AC\n\t.word 0x92020000\n\t.word 0x0806803A\n\t.word 0xA0620001\n\t.L801A00B4:\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0xA0600002\n\t.word 0x8E25F9AC\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23F9AC\n\t.word 0x2442FFFD\n\t.word 0x0806803A\n\t.word 0xA0620001\n\t.L801A00E4:\n\t.word 0xA0600001\n\t.L801A00E8:\n\t.word 0x3C04801B\n\t.word 0x8C83F9AC\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82F9AC\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A0128\nfunc_801A0128:\n\t.word 0x3C02801B\n\t.word 0x8C43F9AC\n\t.word 0x00000000\n\t.word 0x90620003\n\t.word 0x00000000\n\t.word 0x24470001\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0xA0670003\n\t.word 0x00621821\n\t.word 0xA4660000\n\t.word 0xA4640002\n\t.word 0x03E00008\n\t.word 0xAC650004"); /* 0x38 */

__asm__(".globl func_801A0160\nfunc_801A0160:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E04F9AC\n\t.word 0xAFBF0014\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x1440001E\n\t.word 0x00000000\n\t.word 0x90820004\n\t.word 0x90830003\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x90820004\n\t.word 0x90830001\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x10600003\n\t.word 0x00821021\n\t.word 0x0806807D\n\t.word 0x2462FFFF\n\t.L801A01BC:\n\t.word 0x3C07801A\n\t.word 0x00003021\n\t.word 0x84440002\n\t.word 0x8C450004\n\t.word 0x0C026D71\n\t.word 0x24E70058\n\t.word 0x8E03F9AC\n\t.word 0x24020001\n\t.word 0x0806807E\n\t.word 0xA0620000\n\t.L801A01E4:\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2442FFFF\n\t.L801A01F4:\n\t.word 0xA0820001\n\t.L801A01F8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A020C\nfunc_801A020C:\n\t.word 0x3C05801B\n\t.word 0x8CA4F9AC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x90830003\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x1462000D\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x90820002\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00001021\n\t.L801A0260:\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.word 0x080680A1\n\t.word 0x24020001\n\t.L801A0270:\n\t.word 0xA0800004\n\t.word 0xA0800003\n\t.word 0x8CA4F9AC\n\t.word 0x24030001\n\t.word 0xA0830002\n\t.L801A0284:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A0294\nfunc_801A0294:\n\t.word 0x3C02801B\n\t.word 0x8C43F9AC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A02DC:\n\t.word 0x3C02801B\n\t.L801A02E0:\n\t.word 0x8C42F9AC\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A02FC:\n\t.word 0x24100001\n\t.L801A0300:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A0314:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A0328\nfunc_801A0328:\n\t.word 0x3C02801B\n\t.word 0x8C43F9AC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A0370:\n\t.word 0x3C02801B\n\t.L801A0374:\n\t.word 0x8C42F9AC\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A0390:\n\t.word 0x24100001\n\t.L801A0394:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A03A8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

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

EffectTri *func_801A03BC(EffectPrimBuild *s, u32 *ot, s32 otShift,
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
EffectQuad *func_801A06A4(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

__asm__(".globl func_801A09E4\nfunc_801A09E4:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007821\n\t.word 0xAFB20008\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000CD\n\t.word 0xAD4E0020\n\t.word 0x24060007\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90004\n\t.L801A0A38:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFFF\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801A0AAC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801A0AD0:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD220008\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440008A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x080682D6\n\t.word 0x00431021\n\t.L801A0B48:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A0B58:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L801A0B60:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x080682E5\n\t.word 0x00431021\n\t.L801A0B84:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A0B94:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L801A0BA0:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005D\n\t.word 0x00000000\n\t.L801A0BCC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0C04:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0C1C:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0C34:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0C4C:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0C64:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801A0C80:\n\t.word 0x1046002E\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062002B\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L801A0CCC:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A0CE8:\n\t.word 0x25290020\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0D3C:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF3B\n\t.word 0x25CE0014\n\t.L801A0D50:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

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
EffectTri *func_801A0D70(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

EffectTri *func_801A1154(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

__asm__(".globl func_801A1478\nfunc_801A1478:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000D6\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0018\n\t.word 0x24E9001C\n\t.L801A14C0:\n\t.word 0x9564FFF0\n\t.word 0x9563FFF2\n\t.word 0x9562FFF4\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A1538:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A155C:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801A15BC:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFF6\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A160C:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1624:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A163C:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1654:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A166C:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A1684:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A16AC:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A16C8:\n\t.word 0x2402000F\n\t.word 0x10620047\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620044\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A3000C\n\t.word 0x25A20010\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20014\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080685DF\n\t.word 0x00000000\n\t.L801A1758:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A177C:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A1798:\n\t.word 0x25290024\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A17EC:\n\t.word 0x25EF0001\n\t.word 0x256B0018\n\t.word 0x01F9102A\n\t.word 0x1440FF31\n\t.word 0x25AD0018\n\t.L801A1800:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_801A181C\nfunc_801A181C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000DD\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E9001C\n\t.L801A1864:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA122FFE7\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A18DC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A1900:\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440009A\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFFE\n\t.word 0x95430010\n\t.word 0x08068662\n\t.word 0x00431021\n\t.L801A1978:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A1988:\n\t.word 0x00000000\n\t.word 0xA522FFFE\n\t.L801A1990:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430014\n\t.word 0x08068671\n\t.word 0x00431021\n\t.L801A19B4:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A19C4:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.word 0x00004021\n\t.L801A19D0:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006D\n\t.word 0x00000000\n\t.L801A19FC:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1A34:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1A4C:\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1A64:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1A7C:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1A94:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1AB0:\n\t.word 0x24020007\n\t.word 0x1062003D\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062003A\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400012\n\t.word 0x25A20014\n\t.word 0x24E30004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8760000\n\t.word 0xC8660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E20010\n\t.word 0xE8540000\n\t.word 0xE9350000\n\t.word 0xE8760000\n\t.word 0x080686CF\n\t.word 0x00000000\n\t.L801A1B24:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A1B3C:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A1B58:\n\t.word 0x25290028\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1BAC:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF2A\n\t.word 0x25AD001C\n\t.L801A1BC0:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C0 */

__asm__(".globl func_801A1BDC\nfunc_801A1BDC:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000FF\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90028\n\t.L801A1C24:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A1C9C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A1CC0:\n\t.word 0x8D62FFEC\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF0\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x00021402\n\t.word 0xAD220008\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000BA\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x08068754\n\t.word 0x00431021\n\t.L801A1D40:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A1D50:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L801A1D58:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x08068763\n\t.word 0x00431021\n\t.L801A1D7C:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A1D8C:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A1D98:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040008D\n\t.word 0x00000000\n\t.L801A1DC4:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1E14:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1E2C:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1E44:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1E5C:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1E74:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A1E8C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A1EB4:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A1ED0:\n\t.word 0x2402000F\n\t.word 0x10620047\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620044\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400019\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9360000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080687E1\n\t.word 0x00000000\n\t.L801A1F60:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.L801A1F84:\n\t.word 0x8D43002C\n\t.word 0x8D420018\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD43002C\n\t.word 0xAD40002C\n\t.L801A1FA0:\n\t.word 0x25290034\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70034\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1FF4:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF08\n\t.word 0x25AD0024\n\t.L801A2008:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x448 */

__asm__(".globl func_801A2024\nfunc_801A2024:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A2064:\n\t.word 0x8E020000\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x8C430000\n\t.word 0x920A000A\n\t.word 0x00431821\n\t.word 0xAE030020\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0680EF\n\t.word 0x02403021\n\t.word 0x08068831\n\t.word 0x00403821\n\t.L801A20BC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A20C4:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0681A9\n\t.word 0x02403021\n\t.word 0x0806883E\n\t.word 0x00403821\n\t.L801A20F0:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A20F8:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068279\n\t.word 0x02403021\n\t.word 0x0806884B\n\t.word 0x00403821\n\t.L801A2124:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A212C:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06835C\n\t.word 0x02403021\n\t.word 0x08068858\n\t.word 0x00403821\n\t.L801A2158:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A2160:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068455\n\t.word 0x02403021\n\t.word 0x08068865\n\t.word 0x00403821\n\t.L801A218C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A2194:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06851E\n\t.word 0x02403021\n\t.word 0x08068872\n\t.word 0x00403821\n\t.L801A21C0:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A21C8:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068607\n\t.word 0x02403021\n\t.word 0x0806887F\n\t.word 0x00403821\n\t.L801A21F4:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A21FC:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0686F7\n\t.word 0x02403021\n\t.word 0x0806888C\n\t.word 0x00403821\n\t.L801A2228:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A2230:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801A2250(s32 *arg0, s32 arg1, s32 arg2) {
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

void func_801A2274(s16 angle, RotMatDecomp *m) {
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

void func_801A22F0(s16 angle, RotMatDecomp *m) {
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

void func_801A2370(s16 angle, RotMatDecomp *m) {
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

__asm__(".globl func_801A23EC\nfunc_801A23EC:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240004\n\t.word 0x0C0688DC\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240000\n\t.word 0x0C06889D\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240002\n\t.word 0x0C0688BC\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A247C\nfunc_801A247C:\n\t.word 0x27BDFF58\n\t.word 0xAFB10094\n\t.word 0x00808821\n\t.word 0xAFB3009C\n\t.word 0x00A09821\n\t.word 0xAFBF00A0\n\t.word 0xAFB20098\n\t.word 0xAFB00090\n\t.word 0x86240002\n\t.word 0x0C0688BC\n\t.word 0x27A50010\n\t.word 0x27B00030\n\t.word 0x86240000\n\t.word 0x0C06889D\n\t.word 0x02002821\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B20070\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x27B00050\n\t.word 0x86240004\n\t.word 0x0C0688DC\n\t.word 0x02002821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x02603021\n\t.word 0x8FBF00A0\n\t.word 0x8FB3009C\n\t.word 0x8FB20098\n\t.word 0x8FB10094\n\t.word 0x8FB00090\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801A250C\nfunc_801A250C:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x0806894F\n\t.word 0x2485000C\n\t.L801A2520:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A253C:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A2560:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A2578:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A2608:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A2610\nfunc_801A2610:\n\t.word 0x27BDFF80\n\t.word 0xAFB20078\n\t.word 0x00809021\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB10074\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000EC\n\t.word 0x00C08821\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000E3\n\t.word 0x00000000\n\t.L801A2668:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E440000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00409021\n\t.word 0x00832021\n\t.word 0xAE440000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x080689BC\n\t.word 0x00000000\n\t.L801A26B4:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x080689BF\n\t.word 0x00A20018\n\t.L801A26D8:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A26E8:\n\t.word 0x080689C3\n\t.word 0x2484000C\n\t.L801A26F0:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A26FC:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A270C:\n\t.word 0x080689CE\n\t.word 0xAE440004\n\t.L801A2714:\n\t.word 0x8E220034\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E440000\n\t.word 0x0C068943\n\t.word 0x00000000\n\t.word 0x8E220034\n\t.word 0x00000000\n\t.word 0xAE420004\n\t.L801A2738:\n\t.word 0x8E020004\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x26040010\n\t.word 0x0C06891F\n\t.word 0x27A50018\n\t.word 0x080689D9\n\t.word 0x00000000\n\t.L801A275C:\n\t.word 0x0C0688FB\n\t.word 0x27A50018\n\t.L801A2764:\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x86030008\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20038\n\t.word 0x8603000A\n\t.word 0x8E220024\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003A\n\t.word 0x8603000C\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x080689F9\n\t.word 0x00081303\n\t.L801A27C8:\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9602000C\n\t.L801A27E4:\n\t.word 0x00000000\n\t.word 0xA7A2003C\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x27A40018\n\t.word 0x0C010159\n\t.word 0x26250020\n\t.L801A2804:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x87A20038\n\t.word 0x87A3003A\n\t.word 0x87A4003C\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0x08068A27\n\t.word 0xAFA40034\n\t.L801A2834:\n\t.word 0x97A20038\n\t.word 0x97A3003A\n\t.word 0x97A4003C\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.L801A289C:\n\t.word 0x8FA2002C\n\t.word 0x8E230014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E23001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E020018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x10620021\n\t.word 0x00000000\n\t.L801A28F8:\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400012\n\t.word 0x27A50050\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA7A20050\n\t.word 0x9602001A\n\t.word 0x27A40018\n\t.word 0xA7A20058\n\t.word 0x9602001C\n\t.word 0xA7A0005A\n\t.word 0xA7A00054\n\t.word 0xA7A0005E\n\t.word 0xA7A00052\n\t.word 0xA7A0005C\n\t.word 0xA7A00056\n\t.word 0x0C010099\n\t.word 0xA7A20060\n\t.word 0x08068A5E\n\t.word 0x00000000\n\t.L801A2950:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2978:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE42001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE42000C\n\t.word 0x8E42001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE42001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE420008\n\t.L801A29BC:\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8E07B81C\n\t.word 0x8C45A5E8\n\t.word 0x8E220030\n\t.word 0x24A50044\n\t.word 0x0C068809\n\t.word 0xAC820018\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02B81C\n\t.L801A29F0:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3FC */

__asm__(".globl func_801A2A0C\nfunc_801A2A0C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C068894\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A2A5C:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08068AA9\n\t.word 0x24630024\n\t.L801A2A84:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08068AA9\n\t.word 0x24630018\n\t.L801A2A98:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A2AA4:\n\t.word 0x30820020\n\t.L801A2AA8:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08068AB5\n\t.word 0x24630024\n\t.L801A2AB8:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08068AB5\n\t.word 0x24630018\n\t.L801A2AC8:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A2AD4:\n\t.word 0x308201C0\n\t.L801A2AD8:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A2AEC:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08068AC6\n\t.word 0x24630024\n\t.L801A2AFC:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08068AC6\n\t.word 0x24630018\n\t.L801A2B0C:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A2B18:\n\t.word 0x30820800\n\t.L801A2B1C:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08068AD2\n\t.word 0x24630018\n\t.L801A2B2C:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08068AD2\n\t.word 0x24630010\n\t.L801A2B3C:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A2B48:\n\t.word 0x30821000\n\t.L801A2B4C:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A2B58:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A2B64:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A2B74:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A2B8C(s32 key, s32 *table, s16 *out) {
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

void func_801A2BF4(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A2C5C\nfunc_801A2C5C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068B3D\n\t.word 0xACA20008\n\t.L801A2CE8:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A2CF4:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068B50\n\t.word 0xAE020008\n\t.L801A2D34:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A2D40:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068AFD\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068B6F\n\t.word 0xA6620004\n\t.L801A2DAC:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A2DBC:\n\t.word 0x32420002\n\t.L801A2DC0:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068AFD\n\t.word 0x02A52821\n\t.word 0x08068B7D\n\t.word 0x2610000C\n\t.L801A2DE4:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A2DF4:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068AFD\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A2E18:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A2E4C\nfunc_801A2E4C:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068CF5\n\t.word 0x00001021\n\t.L801A2EC0:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A2EDC:\n\t.word 0x00002821\n\t.word 0x0C068894\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068B17\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068B17\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068B17\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068BFE\n\t.word 0xA4A20004\n\t.L801A2FEC:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A2FF8:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068C0B\n\t.word 0x00001821\n\t.L801A3018:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A302C:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068C18\n\t.word 0x00001821\n\t.L801A3050:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A3060:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068C25\n\t.word 0x00001821\n\t.L801A3084:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A3094:\n\t.word 0x08068C29\n\t.word 0xA4830004\n\t.L801A309C:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A30A4:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068AE3\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068C51\n\t.word 0xA3A2003A\n\t.L801A3134:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A3144:\n\t.word 0x32220400\n\t.L801A3148:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068AE3\n\t.word 0x02452821\n\t.word 0x08068C62\n\t.word 0x32220800\n\t.L801A3178:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A3188:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068AE3\n\t.word 0x02452821\n\t.L801A31B0:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068C7E\n\t.word 0xAE000000\n\t.L801A31E4:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A31F8:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068C88\n\t.word 0x02431821\n\t.L801A3218:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A3220:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068CA1\n\t.word 0x26100004\n\t.L801A3278:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A3284:\n\t.word 0x32222000\n\t.L801A3288:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068CB3\n\t.word 0xAE000004\n\t.L801A32B8:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A32CC:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068CBD\n\t.word 0x02432821\n\t.L801A32EC:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A32F4:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068CE6\n\t.word 0x26100004\n\t.L801A3374:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A3398:\n\t.word 0x02602021\n\t.L801A339C:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A33C0:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A33D4:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A3408\nfunc_801A3408:\n\t.word 0x27BDFFF0\n\t.word 0x00804021\n\t.word 0x00A07021\n\t.word 0x3403FFFF\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x95020008\n\t.word 0x8D0B0000\n\t.word 0x8D0C0004\n\t.word 0x2442FFFF\n\t.word 0xA5020008\n\t.word 0x3042FFFF\n\t.word 0x1043008D\n\t.word 0x00C07821\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0006\n\t.word 0x24E90016\n\t.L801A3458:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x91050022\n\t.word 0x9103002A\n\t.word 0x91040032\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x10400051\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x1440004E\n\t.word 0x00000000\n\t.word 0x8D10001C\n\t.word 0x8D110024\n\t.word 0x8D12002C\n\t.word 0x48906000\n\t.word 0x48927000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x0440003F\n\t.word 0x00000000\n\t.word 0x95190020\n\t.word 0x95100028\n\t.word 0x95110030\n\t.word 0x48998800\n\t.word 0x48909000\n\t.word 0x48919800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x95420008\n\t.word 0x8D030014\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD23FFEE\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D420002\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D420006\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020044\n\t.word 0xA5230006\n\t.word 0xE8470000\n\t.word 0x25290020\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3654:\n\t.word 0x254A0010\n\t.word 0x95030008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA5030008\n\t.word 0x3063FFFF\n\t.word 0x1462FF7A\n\t.word 0x256B0010\n\t.L801A3674:\n\t.word 0x9502000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA502000A\n\t.word 0x3042FFFF\n\t.word 0x104300A6\n\t.word 0x00E01021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0012\n\t.word 0x24E90016\n\t.L801A36A4:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x91060022\n\t.word 0x9105002A\n\t.word 0x91030032\n\t.word 0x9104003A\n\t.word 0x00C51025\n\t.word 0x00621025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x1040005A\n\t.word 0x00C51024\n\t.word 0x00621024\n\t.word 0x00821024\n\t.word 0x14400056\n\t.word 0x00000000\n\t.word 0x8D12001C\n\t.word 0x8D190024\n\t.word 0x8D10002C\n\t.word 0x48926000\n\t.word 0x48907000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x04400047\n\t.word 0x00000000\n\t.word 0x95110020\n\t.word 0x95120028\n\t.word 0x95190030\n\t.word 0x95100038\n\t.word 0x48918000\n\t.word 0x48928800\n\t.word 0x48999000\n\t.word 0x48909800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0x3C042C00\n\t.word 0xACE20000\n\t.word 0x9542FFFC\n\t.word 0x8D030014\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD23FFEE\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAD22FFF2\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xAD22000A\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xAD22FFF6\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA5220006\n\t.word 0x95220000\n\t.word 0x95430000\n\t.word 0x3042FDFF\n\t.word 0xA5220000\n\t.word 0x25020044\n\t.word 0xA523000E\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030044\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3900:\n\t.word 0x254A0014\n\t.word 0x9503000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA503000A\n\t.word 0x3063FFFF\n\t.word 0x1462FF62\n\t.word 0x256B0014\n\t.word 0x00E01021\n\t.L801A3924:\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x534 */

__asm__(".globl func_801A393C\nfunc_801A393C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x8FB50050\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB30024\n\t.word 0x00009821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C920004\n\t.word 0x8C820000\n\t.word 0x8E570000\n\t.word 0x26520004\n\t.word 0x1AE00069\n\t.word 0x24560010\n\t.word 0x241E0010\n\t.L801A399C:\n\t.word 0x8FA90040\n\t.word 0x8E420000\n\t.word 0x8D230004\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0xAFA40010\n\t.word 0x8E230018\n\t.word 0x02621004\n\t.word 0x00621824\n\t.word 0x10600058\n\t.word 0x26520004\n\t.word 0x8E220004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84940000\n\t.word 0x24820002\n\t.word 0x1A80003D\n\t.word 0xAFA20010\n\t.L801A39E8:\n\t.word 0x8FA50010\n\t.word 0x00000000\n\t.word 0x84A40000\n\t.word 0x8E23004C\n\t.word 0x00041100\n\t.word 0x00433021\n\t.word 0x84C30006\n\t.word 0x24A20002\n\t.word 0x28630002\n\t.word 0x1060001D\n\t.word 0xAFA20010\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x90C70006\n\t.word 0x0C068EDC\n\t.word 0x02203021\n\t.word 0x08068EB3\n\t.word 0x26100001\n\t.L801A3A84:\n\t.word 0x84A40002\n\t.word 0x24A30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x2484FFFF\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x2402FFFF\n\t.word 0x10820008\n\t.word 0xAFA30010\n\t.word 0x00401821\n\t.L801A3AB0:\n\t.word 0x8FA20014\n\t.word 0x2484FFFF\n\t.word 0xA05E0006\n\t.word 0x24420008\n\t.word 0x1483FFFB\n\t.word 0xAFA20014\n\t.L801A3AC8:\n\t.word 0x26100001\n\t.L801A3ACC:\n\t.word 0x0214102A\n\t.word 0x1440FFC5\n\t.word 0x00000000\n\t.L801A3AD8:\n\t.word 0x02202021\n\t.word 0x02A03821\n\t.word 0x2403FFFC\n\t.word 0x8FA50048\n\t.word 0x8FA20010\n\t.word 0x8FA6004C\n\t.word 0x24420003\n\t.word 0x00431024\n\t.word 0xAFA20010\n\t.word 0x94480000\n\t.word 0x24430002\n\t.word 0xAFA30010\n\t.word 0xA6280008\n\t.word 0x94430002\n\t.word 0x2442000C\n\t.word 0xAFA20010\n\t.word 0xAE220000\n\t.word 0x0C068D02\n\t.word 0xA623000A\n\t.word 0x0040A821\n\t.L801A3B28:\n\t.word 0x26730001\n\t.word 0x0277102A\n\t.word 0x1440FF9A\n\t.word 0x00000000\n\t.L801A3B38:\n\t.word 0x02A01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

__asm__(".globl func_801A3B70\nfunc_801A3B70:\n\t.word 0x00805821\n\t.word 0x00A07021\n\t.word 0x2402FFFF\n\t.word 0x8D680000\n\t.word 0x8DCA0000\n\t.word 0x85090000\n\t.word 0x00000000\n\t.word 0x2529FFFF\n\t.word 0x1122004A\n\t.word 0x25080002\n\t.L801A3B98:\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x950D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25080006\n\t.word 0x24C2001C\n\t.word 0xE84E0000\n\t.word 0x24C20020\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x84C20020\n\t.word 0x00000000\n\t.word 0x1C400003\n\t.word 0x24020010\n\t.word 0x08068F2B\n\t.word 0xA1420006\n\t.L801A3BFC:\n\t.word 0x84C3001C\n\t.word 0x84C2000C\n\t.word 0xA0C00022\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0xA0C70023\n\t.word 0x90C20022\n\t.word 0x08068F10\n\t.word 0x34420001\n\t.L801A3C20:\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x00000000\n\t.word 0x34420002\n\t.L801A3C40:\n\t.word 0xA0C20022\n\t.L801A3C44:\n\t.word 0x84C3001E\n\t.word 0x84C2000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x08068F22\n\t.word 0x34420004\n\t.L801A3C68:\n\t.word 0x84C20012\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90C20022\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A3C88:\n\t.word 0xA0C20022\n\t.L801A3C8C:\n\t.word 0x88C2001F\n\t.word 0x98C2001C\n\t.word 0x88C30023\n\t.word 0x98C30020\n\t.word 0xA9420003\n\t.word 0xB9420000\n\t.word 0xA9430007\n\t.word 0xB9430004\n\t.L801A3CAC:\n\t.word 0x2529FFFF\n\t.word 0x2402FFFF\n\t.word 0x1522FFB8\n\t.word 0x254A0008\n\t.L801A3CBC:\n\t.word 0xAD680000\n\t.word 0x03E00008\n\t.word 0xADCA0000"); /* 0x158 */

__asm__(".globl func_801A3CC8\nfunc_801A3CC8:\n\t.word 0x27BDF0B8\n\t.word 0xAFB00F20\n\t.word 0x00808021\n\t.word 0xAFB30F2C\n\t.word 0x00A09821\n\t.word 0x24040060\n\t.word 0xAFBF0F44\n\t.word 0xAFBE0F40\n\t.word 0xAFB70F3C\n\t.word 0xAFB60F38\n\t.word 0xAFB50F34\n\t.word 0xAFB40F30\n\t.word 0xAFB20F28\n\t.word 0x0C02CDA6\n\t.word 0xAFB10F24\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x8C740000\n\t.word 0x00408821\n\t.word 0x96820000\n\t.word 0x26870010\n\t.word 0x30420100\n\t.word 0x1440005B\n\t.word 0xAFA70F10\n\t.word 0x92820000\n\t.word 0x00000000\n\t.word 0x104000E3\n\t.word 0x0000B021\n\t.word 0x00E09021\n\t.L801A3D3C:\n\t.word 0x96420004\n\t.word 0x96630008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220058\n\t.word 0x96420006\n\t.word 0x9663000A\n\t.word 0x26240058\n\t.word 0x00431021\n\t.word 0xA622005A\n\t.word 0x96420008\n\t.word 0x9663000C\n\t.word 0x02202821\n\t.word 0x00431021\n\t.word 0x0C01049D\n\t.word 0xA622005C\n\t.word 0x86430000\n\t.word 0x2402FFFF\n\t.word 0x1462002E\n\t.word 0x00031040\n\t.word 0x02202021\n\t.word 0x86820002\n\t.word 0x26250040\n\t.word 0xAE220048\n\t.word 0xAE220044\n\t.word 0x0C010159\n\t.word 0xAE220040\n\t.word 0x8E220000\n\t.word 0x8E230004\n\t.word 0x8E240008\n\t.word 0x8E25000C\n\t.word 0xAE420010\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8E220010\n\t.word 0x8E230014\n\t.word 0x8E240018\n\t.word 0x8E25001C\n\t.word 0xAE420020\n\t.word 0xAE430024\n\t.word 0xAE440028\n\t.word 0xAE45002C\n\t.word 0x86830008\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420024\n\t.word 0x8683000A\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420028\n\t.word 0x8683000C\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0x08068F9C\n\t.word 0xAE42002C\n\t.L801A3E40:\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02202821\n\t.word 0x8FA70F10\n\t.word 0x26460010\n\t.word 0xAE200014\n\t.word 0xAE200018\n\t.word 0x00E28021\n\t.word 0x86020002\n\t.word 0x26040010\n\t.word 0x0C00FF09\n\t.word 0xAE22001C\n\t.L801A3E70:\n\t.word 0x26520030\n\t.word 0x92820000\n\t.word 0x26D60001\n\t.word 0x02C2102A\n\t.word 0x1440FFAE\n\t.word 0x26730010\n\t.word 0x08069030\n\t.word 0x00000000\n\t.L801A3E90:\n\t.word 0x92820000\n\t.word 0x00000000\n\t.word 0x10400089\n\t.word 0x0000B021\n\t.word 0x27B50A10\n\t.word 0x27A70010\n\t.word 0x00E0B821\n\t.word 0x8FB20F10\n\t.word 0x0260F021\n\t.word 0xAFB50F14\n\t.word 0xAFA70F18\n\t.L801A3EBC:\n\t.word 0x96420004\n\t.word 0x97C30008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220058\n\t.word 0x96420006\n\t.word 0x97C3000A\n\t.word 0x26240058\n\t.word 0x00431021\n\t.word 0xA622005A\n\t.word 0x96420008\n\t.word 0x97C3000C\n\t.word 0x02202821\n\t.word 0x00431021\n\t.word 0x0C01049D\n\t.word 0xA622005C\n\t.word 0x86530000\n\t.word 0x2402FFFF\n\t.word 0x1662002C\n\t.word 0x00131040\n\t.word 0x02202021\n\t.word 0x26250040\n\t.word 0x86820002\n\t.word 0x02E03021\n\t.word 0xAE220048\n\t.word 0xAE220044\n\t.word 0x0C02F0EE\n\t.word 0xAE220040\n\t.word 0x8642000A\n\t.word 0x02E02021\n\t.word 0x00021080\n\t.word 0xAEA20000\n\t.word 0x8642000C\n\t.word 0x02A02821\n\t.word 0x00021080\n\t.word 0xAEA20004\n\t.word 0x8642000E\n\t.word 0x26460010\n\t.word 0x00021080\n\t.word 0x0C02F0EE\n\t.word 0xAEA20008\n\t.word 0x86830008\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420024\n\t.word 0x8683000A\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420028\n\t.word 0x8683000C\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0x08069028\n\t.word 0xAE42002C\n\t.L801A3FB8:\n\t.word 0x00531021\n\t.word 0x00021100\n\t.word 0x26250050\n\t.word 0x8FA70F10\n\t.word 0x26260040\n\t.word 0xA6200050\n\t.word 0xA6200052\n\t.word 0x00E28021\n\t.word 0x96020002\n\t.word 0x26040010\n\t.word 0x0C010121\n\t.word 0xA6220054\n\t.word 0x00132140\n\t.word 0x02202821\n\t.word 0x8E220040\n\t.word 0x8E030024\n\t.word 0x8FA70F18\n\t.word 0x00431021\n\t.word 0xAE420024\n\t.word 0x8E220044\n\t.word 0x8E030028\n\t.word 0x02E03021\n\t.word 0x00431021\n\t.word 0xAE420028\n\t.word 0x8E220048\n\t.word 0x8E03002C\n\t.word 0x00E42021\n\t.word 0x00431021\n\t.word 0x0C00FEC5\n\t.word 0xAE42002C\n\t.word 0x00132100\n\t.word 0x8FA70F14\n\t.word 0x8643000A\n\t.word 0x00E42021\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0xAEA20000\n\t.word 0x8643000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0xAEA20004\n\t.word 0x8643000E\n\t.word 0x8C820008\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02A02821\n\t.word 0x26460010\n\t.word 0x02E02021\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0x0C02F0EE\n\t.word 0xAEA20008\n\t.L801A40A0:\n\t.word 0x26B50010\n\t.word 0x26F70020\n\t.word 0x26520030\n\t.word 0x92820000\n\t.word 0x26D60001\n\t.word 0x02C2102A\n\t.word 0x1440FF80\n\t.word 0x27DE0010\n\t.L801A40C0:\n\t.word 0x0C02CDAE\n\t.word 0x24040060\n\t.word 0x8FBF0F44\n\t.word 0x8FBE0F40\n\t.word 0x8FB70F3C\n\t.word 0x8FB60F38\n\t.word 0x8FB50F34\n\t.word 0x8FB40F30\n\t.word 0x8FB30F2C\n\t.word 0x8FB20F28\n\t.word 0x8FB10F24\n\t.word 0x8FB00F20\n\t.word 0x27BD0F48\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x434 */

__asm__(".globl func_801A40FC\nfunc_801A40FC:\n\t.word 0x27BDFFC0\n\t.word 0xAFA40040\n\t.word 0x24040098\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x0C02CDA6\n\t.word 0xAFA50044\n\t.word 0x24060010\n\t.word 0x3C038010\n\t.word 0x3C108010\n\t.word 0x0040A021\n\t.word 0x8FA40040\n\t.word 0x8C65A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24A54040\n\t.word 0x0C02F018\n\t.word 0x249E0060\n\t.word 0x8FA50044\n\t.word 0x03C02021\n\t.word 0x0C068F32\n\t.word 0xAE02A5F0\n\t.word 0x8FC20004\n\t.word 0x00009821\n\t.word 0x8C570000\n\t.word 0x8FB60044\n\t.word 0x92E20000\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x26F50010\n\t.word 0x26F1003C\n\t.word 0x26D20004\n\t.L801A4198:\n\t.word 0x26B00010\n\t.word 0x02002821\n\t.word 0x8FA80040\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0x25040040\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x00A03021\n\t.word 0x86C30000\n\t.word 0x26D60010\n\t.word 0x8E22FFF8\n\t.word 0x26B50030\n\t.word 0x00431021\n\t.word 0xAE22FFF8\n\t.word 0x8643FFFE\n\t.word 0x8E22FFFC\n\t.word 0x26730001\n\t.word 0x00431021\n\t.word 0xAE22FFFC\n\t.word 0x86430000\n\t.word 0x8E220000\n\t.word 0x26520010\n\t.word 0x00431021\n\t.word 0x0C00FF09\n\t.word 0xAE220000\n\t.word 0x92E20000\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1440FFE1\n\t.word 0x26310030\n\t.L801A4218:\n\t.word 0x8FA80044\n\t.word 0x24020140\n\t.word 0xAE88004C\n\t.word 0xA6820010\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA680000C\n\t.word 0xA680000E\n\t.word 0xA6820012\n\t.word 0xAE830004\n\t.word 0x8FA80040\n\t.word 0x02802821\n\t.word 0x8D020028\n\t.word 0x3C108010\n\t.word 0xACA20014\n\t.word 0x8D02007C\n\t.word 0x8E03A5F0\n\t.word 0xACA20018\n\t.word 0x3C028010\n\t.word 0x8C46A5E8\n\t.word 0x00003821\n\t.word 0xAFA30010\n\t.word 0x8FC40004\n\t.word 0x0C068E4F\n\t.word 0x24C60044\n\t.word 0x03C02021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.word 0x0C02CDAE\n\t.word 0x24040098\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1CC */

__asm__(".globl func_801A42C8\nfunc_801A42C8:\n\t.word 0x3C04801B\n\t.word 0x8C83B820\n\t.word 0x00000000\n\t.word 0x000311C0\n\t.word 0x00431023\n\t.word 0x00431023\n\t.word 0x00431023\n\t.word 0x2442000E\n\t.word 0x30427FFF\n\t.word 0x03E00008\n\t.word 0xAC82B820"); /* 0x2C */

__asm__(".globl func_801A42F4\nfunc_801A42F4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C9065EC\n\t.word 0x00000000\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x14400022\n\t.word 0x240300C0\n\t.L801A4318:\n\t.word 0x24825F70\n\t.word 0x0202102B\n\t.word 0x14400002\n\t.word 0x2602007C\n\t.word 0x248202EC\n\t.L801A432C:\n\t.word 0x0C0690B2\n\t.word 0xAC8265EC\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031BC3\n\t.word 0x24020001\n\t.word 0x1062000F\n\t.word 0x3C02801A\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x3C02801A\n\t.word 0x080690EF\n\t.word 0x02001021\n\t.L801A4368:\n\t.word 0x24020002\n\t.word 0x10620007\n\t.word 0x3C02801A\n\t.word 0x080690EF\n\t.word 0x02001021\n\t.L801A437C:\n\t.word 0x080690E4\n\t.word 0x24427834\n\t.L801A4384:\n\t.word 0x080690E4\n\t.word 0x2442792C\n\t.L801A438C:\n\t.word 0x24427A24\n\t.L801A4390:\n\t.word 0xAE020018\n\t.word 0x080690EF\n\t.word 0x02001021\n\t.L801A439C:\n\t.word 0x249002EC\n\t.L801A43A0:\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x1040FFDB\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x2610007C\n\t.word 0x00001021\n\t.L801A43BC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801A43D0\nfunc_801A43D0:\n\t.word 0x8C8565F0\n\t.word 0x00000000\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x1440000B\n\t.word 0x24030080\n\t.L801A43E8:\n\t.word 0x248265E0\n\t.word 0x00A2102B\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08069101\n\t.word 0x24825FEC\n\t.L801A4400:\n\t.word 0x24A2000C\n\t.L801A4404:\n\t.word 0xAC8265F0\n\t.word 0x0806910C\n\t.word 0x00A01021\n\t.L801A4410:\n\t.word 0x24855FEC\n\t.L801A4414:\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x1040FFF2\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x24A5000C\n\t.word 0x00001021\n\t.L801A4430:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A4438\nfunc_801A4438:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB00018\n\t.word 0x8A220037\n\t.word 0x9A220034\n\t.word 0x8A23003B\n\t.word 0x9A230038\n\t.word 0xAA420003\n\t.word 0xBA420000\n\t.word 0xAA430007\n\t.word 0xBA430004\n\t.word 0x0C033B0E\n\t.word 0x00000000\n\t.word 0x00021303\n\t.word 0x24420010\n\t.word 0xA6420006\n\t.word 0x86220034\n\t.word 0x8624003C\n\t.word 0x86230036\n\t.word 0x8625003E\n\t.word 0x00441023\n\t.word 0xAE220064\n\t.word 0x86220038\n\t.word 0x86240040\n\t.word 0x00651823\n\t.word 0xAE230068\n\t.word 0x86230044\n\t.word 0x86250034\n\t.word 0x00441023\n\t.word 0xAE22006C\n\t.word 0x86220046\n\t.word 0x86240036\n\t.word 0x00651823\n\t.word 0xAE230074\n\t.word 0x86230048\n\t.word 0x86250038\n\t.word 0x00441023\n\t.word 0x00651823\n\t.word 0xAE220078\n\t.word 0x26220064\n\t.word 0xAE23007C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x8C4E0008\n\t.word 0x48CD1000\n\t.word 0x48CE2000\n\t.word 0x26220074\n\t.word 0xC84B0008\n\t.word 0xC8490000\n\t.word 0xC84A0004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B70000C\n\t.word 0x26330084\n\t.word 0xEA790000\n\t.word 0xEA7A0004\n\t.word 0xEA7B0008\n\t.word 0x8E230088\n\t.word 0x8E220084\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n\t.L801A4548:\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.L801A4554:\n\t.word 0xAFA20010\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAFA30010\n\t.L801A4568:\n\t.word 0x8E23008C\n\t.word 0x8FA20010\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n\t.L801A457C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAFA30010\n\t.L801A458C:\n\t.word 0x8FA70010\n\t.word 0x00000000\n\t.word 0x4887F000\n\t.word 0x0C0690B2\n\t.word 0x00000000\n\t.word 0x0C0690B2\n\t.word 0xA6420010\n\t.word 0x0C0690B2\n\t.word 0xA6420012\n\t.word 0x00021143\n\t.word 0x2442FE00\n\t.word 0x0C0690B2\n\t.word 0xA6420014\n\t.word 0x00021143\n\t.word 0x2442FE00\n\t.word 0xA6420016\n\t.word 0x27A20010\n\t.word 0xE85F0000\n\t.word 0x8FA30010\n\t.word 0x00000000\n\t.word 0x28620012\n\t.word 0x1040000C\n\t.word 0x24040012\n\t.word 0x8E220084\n\t.word 0x00832023\n\t.word 0xAFA40010\n\t.word 0x8E23008C\n\t.word 0x00821007\n\t.word 0xAE220084\n\t.word 0x8E220088\n\t.word 0x00831807\n\t.word 0xAE23008C\n\t.word 0x00821007\n\t.word 0xAE220088\n\t.L801A4614:\n\t.word 0xCA690000\n\t.word 0xCA6A0004\n\t.word 0xCA6B0008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AA00428\n\t.word 0x4810C800\n\t.word 0x480CD000\n\t.word 0x00000000\n\t.word 0x020C8020\n\t.word 0x480CD800\n\t.word 0x00000000\n\t.word 0x020C8020\n\t.word 0x4890F000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x27A20014\n\t.word 0xE85F0000\n\t.word 0x8FA30014\n\t.word 0x2402FFFE\n\t.word 0x00621824\n\t.word 0x2464FFE8\n\t.word 0x2402001F\n\t.word 0x00431023\n\t.word 0x00023043\n\t.word 0x1C800005\n\t.word 0xAFA30014\n\t.word 0x24020018\n\t.word 0x00431023\n\t.word 0x080691A5\n\t.word 0x00502007\n\t.L801A4690:\n\t.word 0x00902004\n\t.L801A4694:\n\t.word 0x8E230084\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x3C03801B\n\t.word 0x2463F7AC\n\t.word 0x00041040\n\t.word 0x00431021\n\t.word 0x94420000\n\t.word 0x00002812\n\t.word 0x00C28004\n\t.word 0x00108303\n\t.word 0x00B0001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x8E23008C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0050001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x8E230088\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0050001A\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8E240030\n\t.word 0x0C0690F4\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000028\n\t.word 0x00000000\n\t.word 0x8A220037\n\t.word 0x9A220034\n\t.word 0x8A23003B\n\t.word 0x9A230038\n\t.word 0xAA020003\n\t.word 0xBA020000\n\t.word 0xAA030007\n\t.word 0xBA030004\n\t.word 0x0C0690B2\n\t.word 0x00000000\n\t.word 0x28422EE1\n\t.word 0x1440000E\n\t.word 0x2402000C\n\t.word 0xA200000B\n\t.word 0xA6020006\n\t.word 0x96420008\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0xA2020008\n\t.word 0x9642000A\n\t.word 0x00000000\n\t.word 0x00021082\n\t.word 0xA2020009\n\t.word 0x9642000C\n\t.word 0x080691F6\n\t.word 0x00021082\n\t.L801A47AC:\n\t.word 0x24020001\n\t.word 0xA202000B\n\t.word 0x2402000B\n\t.word 0xA6020006\n\t.word 0x92420008\n\t.word 0x00000000\n\t.word 0xA2020008\n\t.word 0x9242000A\n\t.word 0x00000000\n\t.word 0xA2020009\n\t.word 0x9242000C\n\t.L801A47D8:\n\t.word 0x00000000\n\t.word 0xA202000A\n\t.L801A47E0:\n\t.word 0x9622001C\n\t.word 0x9643000A\n\t.word 0x00021040\n\t.word 0x00621823\n\t.word 0x0C033B0E\n\t.word 0xA643000A\n\t.word 0x8E230020\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x96220020\n\t.word 0x00003812\n\t.word 0x00071BC3\n\t.word 0x00431021\n\t.word 0xA642000E\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x400 */

__asm__(".globl func_801A4838\nfunc_801A4838:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3403FFFF\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x96020008\n\t.word 0x8E120000\n\t.word 0x8E130004\n\t.word 0x2442FFFF\n\t.word 0xA6020008\n\t.word 0x3042FFFF\n\t.word 0x10430062\n\t.word 0x26510006\n\t.L801A4878:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030037\n\t.word 0xBA030034\n\t.word 0xAA04003B\n\t.word 0xBA040038\n\t.word 0x9622FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03003F\n\t.word 0xBA03003C\n\t.word 0xAA040043\n\t.word 0xBA040040\n\t.word 0x9622FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030047\n\t.word 0xBA030044\n\t.word 0xAA04004B\n\t.word 0xBA040048\n\t.word 0x9203003A\n\t.word 0x92040042\n\t.word 0x9202004A\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x1440002C\n\t.word 0x00000000\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x00000000\n\t.word 0x0C033B0E\n\t.word 0x00000000\n\t.word 0x8E030024\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600021\n\t.word 0x00000000\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x2442FFFF\n\t.word 0x1860009D\n\t.word 0xAE020014\n\t.word 0x8E040030\n\t.word 0x24020008\n\t.word 0x0C0690BD\n\t.word 0xAE020018\n\t.word 0x00402821\n\t.word 0x10A00079\n\t.word 0xAE050028\n\t.word 0x24A2001C\n\t.word 0xAE02002C\n\t.word 0x0C06910E\n\t.word 0x02002021\n\t.L801A49A0:\n\t.word 0x8E04002C\n\t.word 0x8E030018\n\t.word 0x2482000C\n\t.word 0x2463FFFF\n\t.word 0xAE02002C\n\t.word 0xAE030018\n\t.word 0x8E220002\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8E220006\n\t.word 0x00000000\n\t.word 0xAC820004\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA4820008\n\t.L801A49DC:\n\t.word 0x26310010\n\t.word 0x96030008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA6030008\n\t.word 0x3063FFFF\n\t.word 0x1462FFA0\n\t.word 0x26520010\n\t.L801A49FC:\n\t.word 0x9602000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA602000A\n\t.word 0x3042FFFF\n\t.word 0x10430074\n\t.word 0x26510010\n\t.L801A4A18:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030037\n\t.word 0xBA030034\n\t.word 0xAA04003B\n\t.word 0xBA040038\n\t.word 0x9622FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03003F\n\t.word 0xBA03003C\n\t.word 0xAA040043\n\t.word 0xBA040040\n\t.word 0x9622FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030047\n\t.word 0xBA030044\n\t.word 0xAA04004B\n\t.word 0xBA040048\n\t.word 0x9622FFF6\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00531021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03004F\n\t.word 0xBA03004C\n\t.word 0xAA040053\n\t.word 0xBA040050\n\t.word 0x9204003A\n\t.word 0x92020042\n\t.word 0x00000000\n\t.word 0x00822025\n\t.word 0x9202004A\n\t.word 0x92030052\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0x1460002E\n\t.word 0x00000000\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x1440001B\n\t.word 0x00000000\n\t.word 0x0C033B0E\n\t.word 0x00000000\n\t.word 0x8E030024\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600023\n\t.word 0x00000000\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x2442FFFF\n\t.word 0x18600025\n\t.word 0xAE020014\n\t.word 0x8E040030\n\t.word 0x24020008\n\t.word 0x0C0690BD\n\t.word 0xAE020018\n\t.word 0x00402821\n\t.word 0x14A00003\n\t.word 0xAE050028\n\t.L801A4B70:\n\t.word 0x080692F9\n\t.word 0xAE000014\n\t.L801A4B78:\n\t.word 0x24A2001C\n\t.word 0xAE02002C\n\t.word 0x0C06910E\n\t.word 0x02002021\n\t.L801A4B88:\n\t.word 0x8E04002C\n\t.word 0x8E030018\n\t.word 0x2482000C\n\t.word 0x2463FFFF\n\t.word 0xAE02002C\n\t.word 0xAE030018\n\t.word 0x8E22FFF8\n\t.word 0x00000000\n\t.word 0xAC820000\n\t.word 0x8E22FFFC\n\t.word 0x00000000\n\t.word 0xAC820004\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA4820008\n\t.L801A4BC4:\n\t.word 0x26310014\n\t.word 0x9603000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA603000A\n\t.word 0x3063FFFF\n\t.word 0x1462FF8E\n\t.word 0x26520014\n\t.L801A4BE4:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3CC */

__asm__(".globl func_801A4C04\nfunc_801A4C04:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB40028\n\t.word 0x0000A021\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8FD30004\n\t.word 0x8FC20000\n\t.word 0x8E770000\n\t.word 0x26730004\n\t.word 0x1AE00069\n\t.word 0x24560010\n\t.word 0x24150001\n\t.L801A4C58:\n\t.word 0x8FC20004\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20010\n\t.word 0x8E420010\n\t.word 0x02951804\n\t.word 0x00431024\n\t.word 0x1040005A\n\t.word 0x26730004\n\t.word 0x00008021\n\t.L801A4C84:\n\t.word 0x8E430004\n\t.word 0x8FA20010\n\t.word 0x02003021\n\t.word 0xAFA30014\n\t.word 0x84510000\n\t.word 0x24420002\n\t.word 0x1A20003A\n\t.word 0xAFA20010\n\t.L801A4CA4:\n\t.word 0x8FA50010\n\t.word 0x00000000\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24440010\n\t.word 0x84830012\n\t.word 0x24A20002\n\t.word 0x10600017\n\t.word 0xAFA20010\n\t.word 0x8C8C0000\n\t.word 0x8C8D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C8C0008\n\t.word 0x8C8D000C\n\t.word 0x8C8E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C8C0014\n\t.word 0x8C8D0018\n\t.word 0x48CC2800\n\t.word 0x8C8E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x27A40010\n\t.word 0x27A50014\n\t.word 0x0C06938A\n\t.word 0x02403021\n\t.word 0x0806935E\n\t.word 0x24060001\n\t.L801A4D30:\n\t.word 0x84A40002\n\t.word 0x24A20004\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x2484FFFF\n\t.word 0x00031840\n\t.word 0x00431021\n\t.word 0xAFA20010\n\t.word 0x2402FFFF\n\t.word 0x10820008\n\t.word 0x00000000\n\t.word 0x00401821\n\t.L801A4D60:\n\t.word 0x8FA20014\n\t.word 0x2484FFFF\n\t.word 0xA4550006\n\t.word 0x24420008\n\t.word 0x1483FFFB\n\t.word 0xAFA20014\n\t.L801A4D78:\n\t.word 0x26100001\n\t.word 0x0211102A\n\t.word 0x1440FFC8\n\t.word 0x00000000\n\t.L801A4D88:\n\t.word 0x10C00016\n\t.word 0x02402021\n\t.word 0x8FA20010\n\t.word 0x2403FFFC\n\t.word 0x24420003\n\t.word 0x00431024\n\t.word 0xAFA20010\n\t.word 0x94450000\n\t.word 0x24430002\n\t.word 0xAFA30010\n\t.word 0xA6450008\n\t.word 0x94430002\n\t.word 0x2442000C\n\t.word 0xAFA20010\n\t.word 0xAE420000\n\t.word 0x0C06920E\n\t.word 0xA643000A\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x18400007\n\t.word 0x00008021\n\t.word 0x08069321\n\t.word 0x00000000\n\t.L801A4DE4:\n\t.word 0x26940001\n\t.word 0x0297102A\n\t.word 0x1440FF9A\n\t.word 0x00000000\n\t.L801A4DF4:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x224 */

__asm__(".globl func_801A4E28\nfunc_801A4E28:\n\t.word 0x2402FFFF\n\t.word 0x8C860000\n\t.word 0x8CA70000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0x10620018\n\t.word 0x24C60002\n\t.L801A4E48:\n\t.word 0x94CC0000\n\t.word 0x94CD0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x94CD0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C60006\n\t.word 0xA4E00006\n\t.word 0x24E70008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4ECFFF8\n\t.word 0xA4EDFFFA\n\t.word 0xA4EEFFFC\n\t.word 0x2463FFFF\n\t.word 0x1462FFEA\n\t.word 0x00000000\n\t.L801A4EA4:\n\t.word 0xAC860000\n\t.word 0x03E00008\n\t.word 0xACA70000"); /* 0x88 */

__asm__(".globl func_801A4EB0\nfunc_801A4EB0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0x240400B4\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C02CDA6\n\t.word 0xAFA50044\n\t.word 0x0040A821\n\t.word 0x3C02801B\n\t.word 0x3C03800F\n\t.word 0x8C42B828\n\t.word 0x8C63085C\n\t.word 0xAEA00038\n\t.word 0x24421794\n\t.word 0xAEA20050\n\t.word 0xAEA30024\n\t.word 0x8FA70044\n\t.word 0x00000000\n\t.word 0x24E70060\n\t.word 0xAFA70010\n\t.word 0x8FA70044\n\t.word 0x8FA40010\n\t.word 0x8CE20028\n\t.word 0x00000000\n\t.word 0xAEA2002C\n\t.word 0x8CE2007C\n\t.word 0x02002821\n\t.word 0x0C068F32\n\t.word 0xAEA20030\n\t.word 0x8FA70010\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x0000B021\n\t.word 0x8C5E0000\n\t.word 0x0200A021\n\t.word 0x93C20000\n\t.word 0x00000000\n\t.word 0x10400029\n\t.word 0x27D70010\n\t.word 0x27D1003C\n\t.word 0x26920004\n\t.L801A4F78:\n\t.word 0x26F00010\n\t.word 0x02002821\n\t.word 0x8FA70044\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0x24E40040\n\t.word 0x8642000A\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x26840008\n\t.word 0x0C0103F9\n\t.word 0x02A02821\n\t.word 0x02A02021\n\t.word 0x02002821\n\t.word 0x0C00FEC5\n\t.word 0x00A03021\n\t.L801A4FB8:\n\t.word 0x86830000\n\t.word 0x26940010\n\t.word 0x8E22FFF8\n\t.word 0x26F70030\n\t.word 0x00431021\n\t.word 0xAE22FFF8\n\t.word 0x8643FFFE\n\t.word 0x8E22FFFC\n\t.word 0x26D60001\n\t.word 0x00431021\n\t.word 0xAE22FFFC\n\t.word 0x86430000\n\t.word 0x8E220000\n\t.word 0x26520010\n\t.word 0x00431021\n\t.word 0xAE220000\n\t.word 0x93C20000\n\t.word 0x00000000\n\t.word 0x02C2102A\n\t.word 0x1440FFDC\n\t.word 0x26310030\n\t.word 0x8FA70010\n\t.L801A5010:\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x00000000\n\t.word 0x8C450000\n\t.word 0x2402FFFF\n\t.word 0x90A30000\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0x10620005\n\t.word 0x24A40010\n\t.L801A5038:\n\t.word 0xA4800022\n\t.word 0x2463FFFF\n\t.word 0x1462FFFD\n\t.word 0x24840030\n\t.L801A5048:\n\t.word 0x24A40010\n\t.word 0x86630000\n\t.word 0x2402FFFF\n\t.word 0x1062000C\n\t.word 0x26730002\n\t.word 0x24060001\n\t.word 0x00402821\n\t.L801A5064:\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xA4460022\n\t.word 0x86630000\n\t.word 0x00000000\n\t.word 0x1465FFF8\n\t.word 0x26730002\n\t.L801A5088:\n\t.word 0x86620000\n\t.word 0x26730002\n\t.word 0xAEA20034\n\t.word 0x86620000\n\t.word 0x26730002\n\t.word 0xAEA2003C\n\t.word 0x86620000\n\t.word 0x26730002\n\t.word 0xAEA20040\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0xAEA20044\n\t.word 0x8FA70010\n\t.word 0x26A50020\n\t.word 0x8CE40004\n\t.word 0x0C069301\n\t.word 0x26730002\n\t.word 0x8FA40010\n\t.word 0x0C02F108\n\t.word 0x00000000\n\t.word 0x8EA20038\n\t.word 0x00000000\n\t.word 0x18400008\n\t.word 0x00000000\n\t.word 0x8EA20048\n\t.word 0x00000000\n\t.word 0xA4400006\n\t.word 0x8EA30050\n\t.word 0x8EA20048\n\t.word 0x00000000\n\t.word 0xAC6265EC\n\t.L801A5104:\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x02601021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x294 */

__asm__(".globl func_801A5144\nfunc_801A5144:\n\t.word 0x27BDFFB0\n\t.word 0xAFB00048\n\t.word 0x00808021\n\t.word 0x3C030002\n\t.word 0x3C02801B\n\t.word 0x8C42B828\n\t.word 0x34633DD0\n\t.word 0xAFBF004C\n\t.word 0x00431021\n\t.word 0xAFA20044\n\t.word 0x86040014\n\t.word 0x0C0688BC\n\t.word 0x27A50010\n\t.word 0x3C04800F\n\t.word 0x8602000C\n\t.word 0x248402C8\n\t.word 0xAFA20024\n\t.word 0x8602000E\n\t.word 0x27A50010\n\t.word 0xAFA20028\n\t.word 0x86020010\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA2002C\n\t.word 0x26040018\n\t.word 0x3C05801A\n\t.word 0x24A52610\n\t.word 0x86030012\n\t.word 0x24020001\n\t.word 0xAFA2003C\n\t.word 0xAFA30038\n\t.word 0xAFA30034\n\t.word 0xAFA30030\n\t.word 0x86020016\n\t.word 0x27A60010\n\t.word 0x0C068B93\n\t.word 0xAFA20040\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF004C\n\t.word 0x8FB00048\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

__asm__(".globl func_801A51F4\nfunc_801A51F4:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB40030\n\t.word 0x00A0A021\n\t.word 0xAFB20028\n\t.word 0x00C09021\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB3002C\n\t.word 0xAFB10024\n\t.word 0xAFA70054\n\t.word 0x86130000\n\t.word 0x26100002\n\t.word 0x86150000\n\t.word 0x26100002\n\t.word 0x86080000\n\t.word 0x26100002\n\t.word 0x3C04801B\n\t.word 0x2484B7D8\n\t.word 0x3C05801A\n\t.word 0x24A55144\n\t.word 0xAFA80018\n\t.word 0x861E0000\n\t.word 0x26100002\n\t.word 0x86170000\n\t.word 0x26100002\n\t.word 0x86160000\n\t.word 0x0C02CAA1\n\t.word 0x26100002\n\t.word 0x00408821\n\t.word 0x1220002C\n\t.word 0x26840060\n\t.word 0x0C068F32\n\t.word 0x02402821\n\t.word 0x02802021\n\t.word 0x02602821\n\t.word 0x02A03021\n\t.word 0x0C02CE58\n\t.word 0x2627000C\n\t.word 0x00131100\n\t.word 0x02429021\n\t.word 0x9622000C\n\t.word 0x96430000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622000C\n\t.word 0x8FA80054\n\t.word 0x00000000\n\t.word 0x11000003\n\t.word 0x00000000\n\t.word 0x080694BA\n\t.word 0xA620000E\n\t.L801A52D4:\n\t.word 0x9622000E\n\t.word 0x96430002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622000E\n\t.L801A52E8:\n\t.word 0x96220010\n\t.word 0x96430004\n\t.word 0x26840060\n\t.word 0xA63E0012\n\t.word 0xA6370014\n\t.word 0xA6360016\n\t.word 0x00431021\n\t.word 0x0C02F108\n\t.word 0xA6220010\n\t.word 0x3C03801B\n\t.word 0x8FA80018\n\t.word 0x2463B648\n\t.word 0x000810C0\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x8C460004\n\t.word 0x0C068A83\n\t.word 0x26250018\n\t.L801A5330:\n\t.word 0x02001021\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801A5368\nfunc_801A5368:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x2604000C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x86050012\n\t.word 0x0C0325B9\n\t.word 0x2406FC00\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x3C03801B\n\t.word 0x246380F4\n\t.word 0x3C11801B\n\t.word 0x92020015\n\t.word 0x8E27B81C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xAC830000\n\t.word 0x84720008\n\t.word 0x92030014\n\t.word 0x24A50044\n\t.word 0xA4800024\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE22B81C\n\t.word 0x92070014\n\t.word 0x92040016\n\t.word 0x9603000C\n\t.word 0x92050017\n\t.word 0x92060018\n\t.word 0x24E70001\n\t.word 0x30E200FF\n\t.word 0x0052102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0x00641821\n\t.word 0x00052E00\n\t.word 0x00052D83\n\t.word 0x00063600\n\t.word 0xA603000C\n\t.word 0x9603000E\n\t.word 0x92040016\n\t.word 0x00651821\n\t.word 0x92050019\n\t.word 0x00063583\n\t.word 0xA2070014\n\t.word 0xA603000E\n\t.word 0x96030010\n\t.word 0x00852021\n\t.word 0xA2040016\n\t.word 0x9204001A\n\t.word 0x00661821\n\t.word 0xA6030010\n\t.word 0x92030017\n\t.word 0x00802821\n\t.word 0x00641821\n\t.word 0xA2030017\n\t.word 0x00651821\n\t.word 0xA2030017\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_801A549C\nfunc_801A549C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB40020\n\t.word 0x00A0A021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x86220000\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x26310002\n\t.word 0x3C04801B\n\t.word 0x2484B7C8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55368\n\t.word 0x00409021\n\t.L801A54EC:\n\t.word 0x12400035\n\t.word 0x26840060\n\t.word 0x0C068F32\n\t.word 0x02602821\n\t.word 0x86300000\n\t.word 0x26310002\n\t.word 0x86260000\n\t.word 0x26310002\n\t.word 0x02802021\n\t.word 0x2647000C\n\t.word 0x0C02CE58\n\t.word 0x02002821\n\t.word 0x00108100\n\t.word 0x02709821\n\t.word 0x9642000C\n\t.word 0x96630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA642000C\n\t.word 0x9642000E\n\t.word 0x96630002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA642000E\n\t.word 0x96420010\n\t.word 0x96630004\n\t.word 0xA2400014\n\t.word 0x00431021\n\t.word 0xA6420010\n\t.word 0x92220000\n\t.word 0x26310002\n\t.word 0xA2420015\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA6420012\n\t.word 0x92220000\n\t.word 0x26310002\n\t.word 0xA2420016\n\t.word 0x92220000\n\t.word 0x26310002\n\t.word 0xA2420017\n\t.word 0x92220000\n\t.word 0x26310002\n\t.word 0xA2420018\n\t.word 0x92220000\n\t.word 0x26310002\n\t.word 0xA2420019\n\t.word 0x92220000\n\t.word 0x26310002\n\t.word 0xA242001A\n\t.word 0x92220000\n\t.word 0x26310002\n\t.word 0x08069572\n\t.word 0xA242001B\n\t.L801A55C4:\n\t.word 0x26310014\n\t.L801A55C8:\n\t.word 0x02201021\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x154 */

__asm__(".globl func_801A55F0\nfunc_801A55F0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x12000008\n\t.word 0xAFBF0018\n\t.word 0x0C0690B2\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x000313C3\n\t.word 0x0806958B\n\t.word 0x00511021\n\t.L801A5628:\n\t.word 0x02201021\n\t.L801A562C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801A5644\nfunc_801A5644:\n\t.word 0x27BDFF78\n\t.word 0xAFB40070\n\t.word 0x0080A021\n\t.word 0xAFB00060\n\t.word 0x00C08021\n\t.word 0xAFBF0084\n\t.word 0xAFBE0080\n\t.word 0xAFB7007C\n\t.word 0xAFB60078\n\t.word 0xAFB50074\n\t.word 0xAFB3006C\n\t.word 0xAFB20068\n\t.word 0xAFB10064\n\t.word 0xAFA5008C\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0x24A40060\n\t.word 0x02002821\n\t.word 0xAFA80018\n\t.word 0x86910000\n\t.word 0x26940002\n\t.word 0x86930000\n\t.word 0x26940002\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA8001C\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80020\n\t.word 0x86960000\n\t.word 0x26940002\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80024\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80028\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA8002C\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80030\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80034\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80038\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA8003C\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80040\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80044\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80048\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA8004C\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80050\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80054\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA80058\n\t.word 0x86880000\n\t.word 0x26940002\n\t.word 0xAFA8005C\n\t.word 0x86920000\n\t.word 0x26940002\n\t.word 0x869E0000\n\t.word 0x26940002\n\t.word 0x86970000\n\t.word 0x0C068F32\n\t.word 0x26940002\n\t.word 0x02202821\n\t.word 0x02603021\n\t.word 0x8FA4008C\n\t.word 0x0C02CE58\n\t.word 0x27A70010\n\t.word 0x00118900\n\t.word 0x02118021\n\t.word 0x97A20010\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20010\n\t.word 0x97A20012\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7A20012\n\t.word 0x97A20014\n\t.word 0x96030004\n\t.word 0x26D6FFFF\n\t.word 0x00431021\n\t.word 0xA7A20014\n\t.word 0x2402FFFF\n\t.word 0x12C20040\n\t.word 0x02801021\n\t.L801A57F4:\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x15000006\n\t.word 0x3C04801B\n\t.word 0x2484B7C8\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55368\n\t.word 0x0040A821\n\t.L801A5818:\n\t.word 0x12A00035\n\t.word 0x02801021\n\t.word 0x8FA40024\n\t.word 0x8FA50028\n\t.word 0x0C06957C\n\t.word 0x26D6FFFF\n\t.word 0x8FA4002C\n\t.word 0x97A30010\n\t.word 0x8FA50030\n\t.word 0x00621821\n\t.word 0x0C06957C\n\t.word 0xA6A3000C\n\t.word 0x8FA40034\n\t.word 0x97A30012\n\t.word 0x8FA50038\n\t.word 0x00621821\n\t.word 0x0C06957C\n\t.word 0xA6A3000E\n\t.word 0x8FA4003C\n\t.word 0x97A30014\n\t.word 0x8FA50040\n\t.word 0xA2A00014\n\t.word 0x93A8001C\n\t.word 0x00000000\n\t.word 0xA2A80015\n\t.word 0x97A80020\n\t.word 0x00621821\n\t.word 0xA6A30010\n\t.word 0x0C06957C\n\t.word 0xA6A80012\n\t.word 0x8FA40044\n\t.word 0x8FA50048\n\t.word 0x0C06957C\n\t.word 0xA2A20016\n\t.word 0x8FA4004C\n\t.word 0x8FA50050\n\t.word 0x0C06957C\n\t.word 0xA2A20017\n\t.word 0x8FA40054\n\t.word 0x8FA50058\n\t.word 0x0C06957C\n\t.word 0xA2A20018\n\t.word 0x8FA4005C\n\t.word 0x02402821\n\t.word 0x0C06957C\n\t.word 0xA2A20019\n\t.word 0x03C02021\n\t.word 0x02E02821\n\t.word 0x0C06957C\n\t.word 0xA2A2001A\n\t.word 0xA2A2001B\n\t.word 0x2402FFFF\n\t.word 0x16C2FFC2\n\t.word 0x02801021\n\t.L801A58F0:\n\t.word 0x8FBF0084\n\t.word 0x8FBE0080\n\t.word 0x8FB7007C\n\t.word 0x8FB60078\n\t.word 0x8FB50074\n\t.word 0x8FB40070\n\t.word 0x8FB3006C\n\t.word 0x8FB20068\n\t.word 0x8FB10064\n\t.word 0x8FB00060\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E0 */

__asm__(".globl func_801A5924\nfunc_801A5924:\n\t.word 0x00C03821\n\t.word 0x24020005\n\t.L801A592C:\n\t.word 0xACE00000\n\t.word 0x2442FFFF\n\t.word 0x1440FFFD\n\t.word 0x24E70004\n\t.word 0x30830FFF\n\t.word 0x00031880\n\t.word 0x3C02801B\n\t.word 0x2442B82C\n\t.word 0x00621821\n\t.word 0x00051400\n\t.word 0x84640002\n\t.word 0x00021403\n\t.word 0x00820018\n\t.word 0x00002012\n\t.word 0x84630000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0xA4C50000\n\t.word 0x00042303\n\t.word 0xA4C40008\n\t.word 0xA4C40010\n\t.word 0x00001012\n\t.word 0x00021B03\n\t.word 0x00031023\n\t.word 0xA4C2000E\n\t.word 0x03E00008\n\t.word 0xA4C3000A"); /* 0x74 */

__asm__(".globl func_801A5998\nfunc_801A5998:\n\t.word 0x00A03021\n\t.word 0x24030005\n\t.L801A59A0:\n\t.word 0xACC00000\n\t.word 0x2463FFFF\n\t.word 0x1460FFFD\n\t.word 0x24C60004\n\t.word 0x30820FFF\n\t.word 0x00021080\n\t.word 0x3C03801B\n\t.word 0x2463B82C\n\t.word 0x00431021\n\t.word 0x94430000\n\t.word 0x94440002\n\t.word 0x24021000\n\t.word 0xA4A20008\n\t.word 0xA4A3000C\n\t.word 0x00031823\n\t.word 0xA4A40000\n\t.word 0xA4A30004\n\t.word 0x03E00008\n\t.word 0xA4A40010"); /* 0x54 */

__asm__(".globl func_801A59EC\nfunc_801A59EC:\n\t.word 0x27BDFFA0\n\t.word 0xAFB00050\n\t.word 0x00A08021\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x00062C00\n\t.word 0x00052C03\n\t.word 0xAFB10054\n\t.word 0x00E08821\n\t.word 0xAFBF0058\n\t.word 0x0C069649\n\t.word 0x27A60010\n\t.word 0x00108400\n\t.word 0x00102403\n\t.word 0x27B00030\n\t.word 0x0C069666\n\t.word 0x02002821\n\t.word 0x27A20010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x960C0000\n\t.word 0x960D0006\n\t.word 0x960E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x27A20032\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26220002\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x27A20034\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x26310004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x8FBF0058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

__asm__(".globl func_801A5B38\nfunc_801A5B38:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x00007821\n\t.word 0xAFB00000\n\t.word 0x8D43000C\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x0040C021\n\t.word 0x1B2000D0\n\t.word 0xAD58000C\n\t.word 0x24100007\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C0BFF00\n\t.word 0x246D000C\n\t.word 0x24E80007\n\t.L801A5B8C:\n\t.word 0x95A4FFFC\n\t.word 0x95A3FFFE\n\t.word 0x95A20000\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8D420040\n\t.word 0x00000000\n\t.word 0xAD02FFFD\n\t.word 0x2542001C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42001C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000A3\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D420044\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAD020005\n\t.word 0x8D420044\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0xAD02000D\n\t.word 0x8D420044\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0xA5020015\n\t.word 0x25420010\n\t.word 0xE8580000\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x0440008B\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95020001\n\t.word 0x95030009\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A5CA0:\n\t.word 0x95020011\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A5CB8:\n\t.word 0x95020003\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A5CD0:\n\t.word 0x9502000B\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A5CE8:\n\t.word 0x95020013\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x30820007\n\t.word 0x34840040\n\t.word 0x30820007\n\t.L801A5D04:\n\t.word 0x10500061\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x1062005E\n\t.word 0x25420018\n\t.word 0xE8470000\n\t.word 0x8D430008\n\t.word 0x24021000\n\t.word 0x10620041\n\t.word 0x24020026\n\t.word 0xA110FFFC\n\t.word 0xA1020000\n\t.word 0x25080034\n\t.word 0x8D440018\n\t.word 0x8CE30000\n\t.word 0x02442007\n\t.word 0x00042080\n\t.word 0x02242021\n\t.word 0x8C820000\n\t.word 0x006B1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00E91824\n\t.word 0x24E70020\n\t.word 0x00E03021\n\t.word 0x24E70014\n\t.word 0x8C820000\n\t.word 0x24C50008\n\t.word 0x004B1024\n\t.word 0x00431025\n\t.word 0x24C3000C\n\t.word 0xAC820000\n\t.word 0x24C20010\n\t.word 0xE8AC0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x3C05E100\n\t.word 0x8D430040\n\t.word 0x24020004\n\t.word 0xA102FFE8\n\t.word 0x24020022\n\t.word 0xAD03FFE9\n\t.word 0x8D03FFE5\n\t.word 0x00C93024\n\t.word 0xA102FFEC\n\t.word 0x8C820000\n\t.word 0x006B1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xAD03FFE5\n\t.word 0x8C820000\n\t.word 0x25080008\n\t.word 0x004B1024\n\t.word 0x00461025\n\t.word 0xAC820000\n\t.word 0x24020001\n\t.word 0xA102FFF4\n\t.word 0x8D03FFF1\n\t.word 0x34A50240\n\t.word 0xAD05FFF5\n\t.word 0x8C820000\n\t.word 0x006B1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xAD03FFF1\n\t.word 0x00E01821\n\t.word 0x24E70008\n\t.word 0x8C820000\n\t.word 0x00691824\n\t.word 0x004B1024\n\t.word 0x00431025\n\t.word 0x080697A3\n\t.word 0xAC820000\n\t.L801A5E2C:\n\t.word 0x24020024\n\t.word 0xA110FFFC\n\t.word 0xA1020000\n\t.word 0x25080020\n\t.word 0x8D420018\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x006B1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430018\n\t.word 0x00E92024\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x004B1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A5E8C:\n\t.word 0x25EF0001\n\t.word 0x25AD000C\n\t.word 0x8D420044\n\t.word 0x00000000\n\t.word 0x2442000C\n\t.word 0xAD420044\n\t.word 0x01F9102A\n\t.word 0x1440FF38\n\t.word 0x2718000C\n\t.L801A5EB0:\n\t.word 0xAD58000C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x398 */

__asm__(".globl func_801A5ED0\nfunc_801A5ED0:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C820000\n\t.word 0x8C890008\n\t.word 0x00401821\n\t.word 0x24420008\n\t.word 0xAC820004\n\t.word 0x8C680000\n\t.word 0x24020080\n\t.word 0xA0820042\n\t.word 0xA0820041\n\t.word 0xA0820040\n\t.word 0x00681821\n\t.word 0xAC83000C\n\t.word 0x48894000\n\t.word 0x24820040\n\t.word 0x904C0000\n\t.word 0x904D0001\n\t.word 0x904E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0x0C0696CE\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A5F64\nfunc_801A5F64:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24040068\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x261302EC\n\t.word 0x241200BF\n\t.word 0x00408821\n\t.word 0x26340002\n\t.word 0x3C15801B\n\t.word 0x26100308\n\t.L801A5FA8:\n\t.word 0x8602FFEA\n\t.word 0x00000000\n\t.word 0x1040007F\n\t.word 0x00000000\n\t.word 0x8604FFF4\n\t.word 0x8605FFF6\n\t.word 0x8606FFF2\n\t.word 0x0C06967B\n\t.word 0x02203821\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8602FFE6\n\t.word 0x3C08800F\n\t.word 0xAE220018\n\t.word 0x8602FFE8\n\t.word 0x250802C8\n\t.word 0xAE22001C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x962C0000\n\t.word 0x962D0006\n\t.word 0x962E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0006\n\t.word 0xA62E000C\n\t.word 0x968C0000\n\t.word 0x968D0006\n\t.word 0x968E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x26220004\n\t.word 0x944C0000\n\t.word 0x944D0006\n\t.word 0x944E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0006\n\t.word 0xA44E000C\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26220014\n\t.word 0x944D0004\n\t.word 0x944C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xC8410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC2800\n\t.word 0x8E2E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E02FFFC\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8603FFEA\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x14400002\n\t.word 0x00031240\n\t.word 0x24021000\n\t.L801A6188:\n\t.word 0xAE220028\n\t.word 0x26240020\n\t.word 0x3C028010\n\t.word 0x8EA7B81C\n\t.word 0x8C45A5E8\n\t.word 0x24060002\n\t.word 0xAE300064\n\t.word 0x0C0697B4\n\t.word 0x24A50044\n\t.word 0xAEA2B81C\n\t.L801A61B0:\n\t.word 0x2610007C\n\t.word 0x2652FFFF\n\t.word 0x2402FFFF\n\t.word 0x1642FF7A\n\t.word 0x2673007C\n\t.word 0x0C02CDAE\n\t.word 0x24040068\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x290 */

__asm__(".globl func_801A61F4\nfunc_801A61F4:\n\t.word 0x00804821\n\t.word 0x252702EC\n\t.word 0x240800BF\n\t.word 0x240AFFFF\n\t.word 0x25260302\n\t.L801A6208:\n\t.word 0x84C2FFF0\n\t.word 0x94C3FFF0\n\t.word 0x1040002C\n\t.word 0x2462FFFF\n\t.word 0xA4C2FFF0\n\t.word 0x00021400\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080698B1\n\t.word 0xAD2765EC\n\t.L801A6230:\n\t.word 0x94C2FFFA\n\t.word 0x94C4FFFE\n\t.word 0x94C3FFFC\n\t.word 0x94C50000\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C2FFFA\n\t.word 0xA4C3FFFC\n\t.word 0x94E20000\n\t.word 0x94C3FFF2\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20000\n\t.word 0x94C2FFEE\n\t.word 0x94C4FFF6\n\t.word 0x94C3FFEC\n\t.word 0x94C5FFF4\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C2FFEE\n\t.word 0x00A01021\n\t.word 0xA4C3FFEC\n\t.word 0x84C3FFEC\n\t.word 0x24420014\n\t.word 0x1860000C\n\t.word 0xA4C2FFF4\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021023\n\t.word 0x00021043\n\t.word 0xA4C2FFF4\n\t.word 0x94C2FFFE\n\t.word 0x94C30000\n\t.word 0x00021023\n\t.word 0x00031823\n\t.word 0xA4C2FFFE\n\t.word 0xA4C30000\n\t.L801A62C4:\n\t.word 0x24C6007C\n\t.word 0x2508FFFF\n\t.word 0x150AFFCE\n\t.word 0x24E7007C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE8 */

__asm__(".globl func_801A62DC\nfunc_801A62DC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8E270010\n\t.word 0x8E30000C\n\t.L801A62F8:\n\t.word 0x84E30000\n\t.word 0x24021080\n\t.word 0x106200D9\n\t.word 0x24E70002\n\t.word 0x28621081\n\t.word 0x10400026\n\t.word 0x24021004\n\t.word 0x1062007A\n\t.word 0x28621005\n\t.word 0x10400010\n\t.word 0x24021001\n\t.word 0x1062004C\n\t.word 0x28621002\n\t.word 0x10400005\n\t.word 0x24021000\n\t.word 0x1062003E\n\t.word 0x00000000\n\t.word 0x08069A06\n\t.word 0xAE270010\n\t.L801A6344:\n\t.word 0x24021002\n\t.word 0x10620053\n\t.word 0x24021003\n\t.word 0x1062005B\n\t.word 0x00000000\n\t.word 0x08069A06\n\t.word 0xAE270010\n\t.L801A6360:\n\t.word 0x24021012\n\t.word 0x10620096\n\t.word 0x28621013\n\t.word 0x10400007\n\t.word 0x24021010\n\t.word 0x1062007A\n\t.word 0x24021011\n\t.word 0x10620082\n\t.word 0x00000000\n\t.word 0x08069A06\n\t.word 0xAE270010\n\t.L801A638C:\n\t.word 0x24021013\n\t.word 0x10620095\n\t.word 0x24021014\n\t.word 0x106200A3\n\t.word 0x00000000\n\t.word 0x08069A06\n\t.word 0xAE270010\n\t.L801A63A8:\n\t.word 0x240210A1\n\t.word 0x106200ED\n\t.word 0x286210A2\n\t.word 0x1040000C\n\t.word 0x24021082\n\t.word 0x106200CF\n\t.word 0x28621082\n\t.word 0x144000BF\n\t.word 0x3C02801B\n\t.word 0x24021090\n\t.word 0x106200D9\n\t.word 0x240210A0\n\t.word 0x106200E0\n\t.word 0x00E02021\n\t.word 0x08069A06\n\t.word 0xAE270010\n\t.L801A63E8:\n\t.word 0x240210F0\n\t.word 0x106200F8\n\t.word 0x286210F1\n\t.word 0x10400007\n\t.word 0x240210A8\n\t.word 0x106200E3\n\t.word 0x240210A9\n\t.word 0x106200EA\n\t.word 0x00E02021\n\t.word 0x08069A06\n\t.word 0xAE270010\n\t.L801A6414:\n\t.word 0x240210FF\n\t.word 0x106200FE\n\t.word 0x24021100\n\t.word 0x146200FC\n\t.word 0x24020002\n\t.word 0x08069A07\n\t.word 0x00000000\n\t.L801A6430:\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA6020000\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA6020002\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0x080698BE\n\t.word 0xA6020004\n\t.L801A6458:\n\t.word 0x96020000\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA6020002\n\t.word 0x96020004\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0x080698BE\n\t.word 0xA6020004\n\t.L801A6498:\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA6220014\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA6220016\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0x080698BE\n\t.word 0xA6220018\n\t.L801A64C0:\n\t.word 0x96220014\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA6220014\n\t.word 0x96220016\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA6220016\n\t.word 0x96220018\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0x080698BE\n\t.word 0xA6220018\n\t.L801A6500:\n\t.word 0x96020000\n\t.word 0x96230014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x96230016\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020002\n\t.word 0x96020004\n\t.word 0x96230018\n\t.word 0x86040002\n\t.word 0x00431021\n\t.word 0x1880FF6F\n\t.word 0xA6020004\n\t.word 0xA6000002\n\t.word 0x96230016\n\t.word 0x00000000\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00431023\n\t.word 0x080698BE\n\t.word 0xA6220016\n\t.L801A6560:\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA6020008\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA602000A\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0x080698BE\n\t.word 0xA602000C\n\t.L801A6588:\n\t.word 0x96020008\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x9602000A\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA602000A\n\t.word 0x9602000C\n\t.word 0x94E30000\n\t.word 0x08069996\n\t.word 0x24E70002\n\t.L801A65C0:\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA622001C\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0xA622001E\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0x080698BE\n\t.word 0xA6220020\n\t.L801A65E8:\n\t.word 0x9622001C\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x9622001E\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0xA622001E\n\t.word 0x96220020\n\t.word 0x94E30000\n\t.word 0x24E70002\n\t.word 0x00431021\n\t.word 0x080698BE\n\t.word 0xA6220020\n\t.L801A6628:\n\t.word 0x96020008\n\t.word 0x9623001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x9602000A\n\t.word 0x9623001E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA602000A\n\t.word 0x9602000C\n\t.word 0x96230020\n\t.L801A6658:\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080698BE\n\t.word 0xA602000C\n\t.L801A6668:\n\t.word 0x84E20000\n\t.word 0x3C03801B\n\t.word 0x8C63B828\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x884317B3\n\t.word 0x984317B0\n\t.word 0x884417B7\n\t.word 0x984417B4\n\t.word 0x884517BB\n\t.word 0x984517B8\n\t.word 0x884617BF\n\t.word 0x984617BC\n\t.word 0xAA030003\n\t.word 0xBA030000\n\t.word 0xAA040007\n\t.word 0xBA040004\n\t.word 0xAA05000B\n\t.word 0xBA050008\n\t.word 0xAA06000F\n\t.word 0xBA06000C\n\t.word 0x080698BE\n\t.word 0x24E70002\n\t.L801A66C4:\n\t.word 0x84E30000\n\t.word 0x8C42B828\n\t.word 0x00031900\n\t.word 0x00431021\n\t.word 0x884317B3\n\t.word 0x984317B0\n\t.word 0x884417B7\n\t.word 0x984417B4\n\t.word 0xAA030003\n\t.word 0xBA030000\n\t.word 0xAA040007\n\t.word 0xBA040004\n\t.word 0x080698BE\n\t.word 0x24E70002\n\t.L801A66FC:\n\t.word 0x84E30000\n\t.word 0x3C02801B\n\t.word 0x8C42B828\n\t.word 0x00031900\n\t.word 0x00431021\n\t.word 0x884317BB\n\t.word 0x984317B8\n\t.word 0x884417BF\n\t.word 0x984417BC\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0xAA04000F\n\t.word 0xBA04000C\n\t.word 0x080698BE\n\t.word 0x24E70002\n\t.L801A6738:\n\t.word 0x00E02021\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C66B828\n\t.word 0x8C45B7B4\n\t.word 0x0C0693AC\n\t.word 0x24C617B0\n\t.word 0x080698BE\n\t.word 0x00403821\n\t.L801A675C:\n\t.word 0x080699DB\n\t.word 0x00003821\n\t.L801A6764:\n\t.word 0x00E02021\n\t.word 0x24070001\n\t.L801A676C:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C66B828\n\t.word 0x8C45B7B4\n\t.word 0x0C06947D\n\t.word 0x24C617B0\n\t.word 0x080698BE\n\t.word 0x00403821\n\t.L801A678C:\n\t.word 0x00E02021\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C66B828\n\t.word 0x8C45B7B4\n\t.word 0x0C069527\n\t.word 0x24C617B0\n\t.word 0x080698BE\n\t.word 0x00403821\n\t.L801A67B0:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C66B828\n\t.word 0x8C45B7B4\n\t.word 0x0C069591\n\t.word 0x24C617B0\n\t.word 0x080698BE\n\t.word 0x00403821\n\t.L801A67D0:\n\t.word 0x84E20000\n\t.word 0x94E30000\n\t.word 0x10400009\n\t.word 0x2462FFFF\n\t.word 0xA4E20000\n\t.word 0x24E70002\n\t.word 0x84E20002\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x2442FFFC\n\t.word 0x080698BE\n\t.word 0x00E23821\n\t.L801A6800:\n\t.word 0x94E20002\n\t.word 0x00000000\n\t.word 0xA4E20000\n\t.word 0x080698BE\n\t.word 0x24E70006\n\t.L801A6814:\n\t.word 0xAE270010\n\t.L801A6818:\n\t.word 0x00001021\n\t.L801A681C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x558 */

__asm__(".globl func_801A6834\nfunc_801A6834:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x3C04801B\n\t.word 0x2484B7B8\n\t.word 0x3C05801A\n\t.word 0x24A562DC\n\t.word 0xAFBF0018\n\t.word 0x0C02CAA1\n\t.word 0xAFB10014\n\t.word 0x00408821\n\t.word 0x2624000C\n\t.word 0x00002821\n\t.word 0x0C068894\n\t.word 0x24060006\n\t.word 0x3C02801B\n\t.word 0x86030000\n\t.word 0x8C42B828\n\t.word 0x26100002\n\t.word 0xAE300010\n\t.word 0x00031900\n\t.word 0x246317B0\n\t.word 0x00431021\n\t.word 0xAE22000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801A68AC\nfunc_801A68AC:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB7001C\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D160030\n\t.word 0x8D0A002C\n\t.word 0x1AC000E2\n\t.word 0x00007821\n\t.word 0x25150084\n\t.word 0x250B0064\n\t.word 0x25140066\n\t.word 0x25130068\n\t.word 0x25120078\n\t.word 0x00061080\n\t.word 0x00458021\n\t.word 0x3C1900FF\n\t.word 0x3739FFFF\n\t.word 0x3C17FF00\n\t.word 0x25490005\n\t.word 0x24E60020\n\t.L801A6914:\n\t.word 0x24021000\n\t.word 0xA5000072\n\t.word 0xA5000070\n\t.word 0xA500006E\n\t.word 0xA500006A\n\t.word 0xA5000068\n\t.word 0xA5000066\n\t.word 0xA5020074\n\t.word 0x85310009\n\t.word 0x9522000B\n\t.word 0xA500006A\n\t.word 0xA5000066\n\t.word 0xA5020064\n\t.word 0x9522000D\n\t.word 0x00000000\n\t.word 0xA502006C\n\t.word 0x91450000\n\t.word 0x9138FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x001818C0\n\t.word 0xA5020054\n\t.word 0xA5020044\n\t.word 0x00031023\n\t.word 0xA504005C\n\t.word 0xA504004C\n\t.word 0xA502004E\n\t.word 0xA5020046\n\t.word 0xA503005E\n\t.word 0xA5030056\n\t.word 0x85220003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAD020078\n\t.word 0x85220005\n\t.word 0xAD000080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAD02007C\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8EAC0008\n\t.word 0x8EAD000C\n\t.word 0x8EAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x956C0000\n\t.word 0x956D0006\n\t.word 0x956E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA0C2FFE3\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xACC2FFE4\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA56C0000\n\t.word 0xA56D0006\n\t.word 0xA56E000C\n\t.word 0x968C0000\n\t.word 0x968D0006\n\t.word 0x968E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x8D22FFFF\n\t.word 0x00000000\n\t.word 0xACC2FFEC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9122FFFF\n\t.word 0x00000000\n\t.word 0xA0C2FFFC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x8EAC0014\n\t.word 0x8EAD0018\n\t.word 0x48CC2800\n\t.word 0x8EAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x964D0004\n\t.word 0x964C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xCA410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0xA0C2FFF5\n\t.word 0xEA590000\n\t.word 0xEA5A0004\n\t.word 0xEA5B0008\n\t.word 0x8D6C0000\n\t.word 0x8D6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D6C0008\n\t.word 0x8D6D000C\n\t.word 0x8D6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D6C0014\n\t.word 0x8D6D0018\n\t.word 0x48CC2800\n\t.word 0x8D6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x25040044\n\t.word 0x2503004C\n\t.word 0x25020054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9122FFFF\n\t.word 0x00000000\n\t.word 0x00451821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x25020040\n\t.word 0x240300FF\n\t.L801A6B9C:\n\t.word 0xA0C30004\n\t.word 0xA0C3FFF4\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400025\n\t.word 0x322201FF\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0xA4C2FFF6\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0x00581821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A6C14:\n\t.word 0xA0C30005\n\t.word 0xA0C3FFFD\n\t.word 0xE8CE0000\n\t.word 0x24C60028\n\t.word 0x8CE30000\n\t.word 0x8E020000\n\t.word 0x00771824\n\t.word 0x00591024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00F91824\n\t.word 0x8E020000\n\t.word 0x24E70028\n\t.word 0x00571024\n\t.word 0x00431025\n\t.word 0xAE020000\n\t.L801A6C54:\n\t.word 0x25EF0001\n\t.word 0x25290014\n\t.word 0x01F6102A\n\t.word 0x1440FF2C\n\t.word 0x254A0014\n\t.L801A6C68:\n\t.word 0x00E01021\n\t.word 0x8FB7001C\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3EC */

__asm__(".globl func_801A6C98\nfunc_801A6C98:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24820098\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x24021000\n\t.word 0xA4820094\n\t.word 0xA482008C\n\t.word 0xA4820084\n\t.word 0x8222000B\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x3C02801A\n\t.word 0x3C02801A\n\t.word 0x08069B54\n\t.word 0x24457E34\n\t.L801A6D4C:\n\t.word 0x24457B1C\n\t.L801A6D50:\n\t.word 0x3C10801B\n\t.word 0xAC850000\n\t.word 0x86230006\n\t.word 0x94A20008\n\t.word 0x24630001\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x00A21021\n\t.word 0x9442000A\n\t.word 0x24060002\n\t.word 0x00A21021\n\t.word 0xAC82002C\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAC82002C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07B81C\n\t.word 0x24A50044\n\t.word 0x0C069A2B\n\t.word 0xAC830030\n\t.word 0xAE02B81C\n\t.word 0x96220006\n\t.word 0x92230008\n\t.word 0x92240009\n\t.word 0x2442FFFF\n\t.word 0x00031E00\n\t.word 0x00031D83\n\t.word 0x00042600\n\t.word 0xA6220006\n\t.word 0x96220000\n\t.word 0x00042583\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x96220002\n\t.word 0x9223000A\n\t.word 0x00441021\n\t.word 0x00031E00\n\t.word 0xA6220002\n\t.word 0x96220004\n\t.word 0x00031D83\n\t.word 0x00431021\n\t.word 0xA6220004\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C */

__asm__(".globl func_801A6E14\nfunc_801A6E14:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x240400B4\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x26115FEC\n\t.word 0x24120080\n\t.word 0x00408021\n\t.word 0xA6000092\n\t.word 0xA6000090\n\t.word 0xA600008E\n\t.word 0xA600008A\n\t.word 0xA6000088\n\t.word 0xA6000086\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.L801A6E68:\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02002021\n\t.word 0x0C069B26\n\t.word 0x02202821\n\t.L801A6E80:\n\t.word 0x2652FFFF\n\t.word 0x1640FFF8\n\t.word 0x2631000C\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801A6EB0\nfunc_801A6EB0:\n\t.word 0x00870018\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00A70018\n\t.word 0x3C0800FF\n\t.word 0x8FA20010\n\t.word 0x24030140\n\t.word 0xA4430014\n\t.word 0xA443000C\n\t.word 0x240300D8\n\t.word 0xA4430016\n\t.word 0xA4430012\n\t.word 0x24030005\n\t.word 0x00002812\n\t.word 0xA0430003\n\t.word 0x2403002A\n\t.word 0x00C70018\n\t.word 0xA0430007\n\t.word 0x00041B03\n\t.word 0x8C440000\n\t.word 0x3508FFFF\n\t.word 0xA4400008\n\t.word 0xA4400010\n\t.word 0xA440000E\n\t.word 0xA440000A\n\t.word 0xA0430004\n\t.word 0x00051B03\n\t.word 0xA0430005\n\t.word 0x00005012\n\t.word 0x000A1B03\n\t.word 0xA0430006\n\t.word 0x3C038010\n\t.word 0x8C65A5E8\n\t.word 0x3C06FF00\n\t.word 0x8CA30020\n\t.word 0x00862024\n\t.word 0x00681824\n\t.word 0x00832025\n\t.word 0x00484024\n\t.word 0xAC440000\n\t.word 0x8CA30020\n\t.word 0x24420018\n\t.word 0x00661824\n\t.word 0x00681825\n\t.word 0x03E00008\n\t.word 0xACA30020"); /* 0xBC */

__asm__(".globl func_801A6F6C\nfunc_801A6F6C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x3C030002\n\t.word 0x3C02801B\n\t.word 0x8C42B828\n\t.word 0x34633DD0\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0xAFA0003C\n\t.word 0x00431021\n\t.word 0xAFA20044\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620073\n\t.word 0x10400031\n\t.word 0x24020002\n\t.word 0x0460000A\n\t.word 0x3C10801B\n\t.word 0x8E04B7B4\n\t.word 0x0C06903F\n\t.word 0x2625001C\n\t.word 0x8E03B7B4\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A6FDC:\n\t.word 0x0C0697D9\n\t.word 0x02202021\n\t.word 0x0C069B85\n\t.word 0x02202021\n\t.word 0x8623000C\n\t.word 0x24020001\n\t.word 0x14620008\n\t.word 0x2402006F\n\t.word 0x3C04801A\n\t.word 0x248473D4\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x08069C0B\n\t.word 0x00000000\n\t.L801A7018:\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x8E240010\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L801A702C:\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2842005A\n\t.word 0x14400007\n\t.word 0x3C02801B\n\t.word 0x8C43B7B4\n\t.word 0x00000000\n\t.word 0x94620020\n\t.word 0x00000000\n\t.word 0x2442FF80\n\t.word 0xA4620020\n\t.L801A7058:\n\t.word 0x0C06987D\n\t.word 0x02202021\n\t.word 0x9623000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.L801A7070:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_801A7088\nfunc_801A7088:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C42B828\n\t.word 0x3C03801B\n\t.word 0xAE400010\n\t.word 0x08069C39\n\t.word 0x24427DD0\n\t.L801A70C4:\n\t.word 0x3C040001\n\t.word 0x34845DD0\n\t.word 0x24020001\n\t.word 0xAE420010\n\t.word 0x3C02801B\n\t.word 0x8C42B828\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.L801A70E4:\n\t.word 0xAC62B81C\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x1462004E\n\t.word 0x00000000\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x1440004E\n\t.word 0x00000000\n\t.word 0x240400F0\n\t.word 0x0C026C3E\n\t.word 0xA243000F\n\t.word 0x3C10801B\n\t.word 0x2610B7E8\n\t.word 0x02002021\n\t.word 0x240665F4\n\t.word 0x3C11801B\n\t.word 0x8E25B828\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0x24A51794\n\t.word 0x3C04801B\n\t.word 0x2484B7D8\n\t.word 0x24060148\n\t.word 0x8E25B828\n\t.word 0x24070008\n\t.word 0x0C02CA80\n\t.word 0x24A50D54\n\t.word 0x3C04801B\n\t.word 0x2484B7C8\n\t.word 0x2406001C\n\t.word 0x8E25B828\n\t.word 0x24070040\n\t.word 0x0C02CA80\n\t.word 0x24A50654\n\t.word 0x3C04801B\n\t.word 0x2484B7B8\n\t.word 0x24060024\n\t.word 0x8E25B828\n\t.word 0x0C02CA80\n\t.word 0x2407002D\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56F6C\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068894\n\t.word 0x2406197A\n\t.word 0x3C04801A\n\t.word 0x24847704\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C04801B\n\t.word 0xAE020010\n\t.word 0x260202EC\n\t.word 0xAE0265EC\n\t.word 0x3C02801B\n\t.word 0x8C43B7B4\n\t.word 0x26025FEC\n\t.word 0xAE0265F0\n\t.word 0x8862001F\n\t.word 0x9862001C\n\t.word 0x88650023\n\t.word 0x98650020\n\t.word 0xAA020017\n\t.word 0xBA020014\n\t.word 0xAA05001B\n\t.word 0xBA050018\n\t.word 0x0C069A0D\n\t.word 0x2484FBA4\n\t.word 0x3C04801B\n\t.word 0x0C069A0D\n\t.word 0x2484FC38\n\t.word 0x3C04801B\n\t.word 0x0C069A0D\n\t.word 0x2484F9B0\n\t.word 0x8E24B828\n\t.word 0x0C068008\n\t.word 0x24847D88\n\t.L801A722C:\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00000000\n\t.L801A723C:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x28420075\n\t.word 0x1040000C\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484B7E8\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484B7B8\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484B7D8\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484B7C8\n\t.L801A727C:\n\t.word 0x8643000C\n\t.word 0x24020076\n\t.word 0x14620006\n\t.word 0x24040168\n\t.word 0x3C02801B\n\t.word 0x8C45B828\n\t.word 0x00003021\n\t.word 0x0C06804A\n\t.word 0x24A57DD0\n\t.L801A72A0:\n\t.word 0x9242000F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.L801A72B8:\n\t.word 0x8642000C\n\t.word 0x9643000C\n\t.word 0x28420077\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA642000C\n\t.word 0x08069CBA\n\t.word 0x00001021\n\t.L801A72D8:\n\t.word 0x0C0680A5\n\t.word 0x00002021\n\t.word 0x0002102B\n\t.word 0x00021040\n\t.L801A72E8:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x27C */

__asm__(".globl func_801A7304\nfunc_801A7304:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x2610FCCC\n\t.word 0x02002021\n\t.word 0xAFBF001C\n\t.word 0x0C02EC21\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x2631B7F8\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A5B808\n\t.word 0x24060014\n\t.word 0x3C02801B\n\t.word 0xAC50B828\n\t.word 0x3C02801B\n\t.word 0xAC52B7B0\n\t.word 0x92430000\n\t.word 0x3C07801B\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431021\n\t.word 0xACE2B7B4\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A57088\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C068894\n\t.word 0x24060002\n\t.word 0x3C04801B\n\t.word 0x0C030EF8\n\t.word 0x2484B668\n\t.word 0x02201021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */
