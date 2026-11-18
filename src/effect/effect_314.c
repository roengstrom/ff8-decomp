#include "common.h"
typedef struct { s16 m[3][3]; s32 t[3]; } RotMatDecomp;
extern s32 rsin(s32);
extern s32 rcos(s32);


s32 func_801A8024();                                  /* extern */

void func_801A0000(void) {
    func_801A8024();
}

__asm__(".globl func_801A0020\nfunc_801A0020:\n\t.word 0x3C03801B\n\t.word 0xAC64CE04\n\t.word 0xA0800000\n\t.word 0x8C62CE04\n\t.word 0x00000000\n\t.word 0xA0400001\n\t.word 0x8C62CE04\n\t.word 0x00000000\n\t.word 0xA0400004\n\t.word 0xA0400003\n\t.word 0x8C63CE04\n\t.word 0x24020001\n\t.word 0x03E00008\n\t.word 0xA0620002"); /* 0x38 */

__asm__(".globl func_801A0058\nfunc_801A0058:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E23CE04\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x00628021\n\t.word 0x86040000\n\t.word 0x00000000\n\t.word 0x28820003\n\t.word 0x10400008\n\t.word 0x28820005\n\t.word 0x8E040004\n\t.word 0x0C02EC21\n\t.word 0x00000000\n\t.word 0x8E23CE04\n\t.word 0x92020000\n\t.word 0x0806803A\n\t.word 0xA0620001\n\t.L801A00B4:\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0xA0600002\n\t.word 0x8E25CE04\n\t.word 0x8E040004\n\t.word 0x0C03126A\n\t.word 0x24A50002\n\t.word 0x92020000\n\t.word 0x8E23CE04\n\t.word 0x2442FFFD\n\t.word 0x0806803A\n\t.word 0xA0620001\n\t.L801A00E4:\n\t.word 0xA0600001\n\t.L801A00E8:\n\t.word 0x3C04801B\n\t.word 0x8C83CE04\n\t.word 0x00000000\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620004\n\t.word 0x8C82CE04\n\t.word 0x00000000\n\t.word 0xA0400000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_801A0128\nfunc_801A0128:\n\t.word 0x3C02801B\n\t.word 0x8C43CE04\n\t.word 0x00000000\n\t.word 0x90620003\n\t.word 0x00000000\n\t.word 0x24470001\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0xA0670003\n\t.word 0x00621821\n\t.word 0xA4660000\n\t.word 0xA4640002\n\t.word 0x03E00008\n\t.word 0xAC650004"); /* 0x38 */

__asm__(".globl func_801A0160\nfunc_801A0160:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E04CE04\n\t.word 0xAFBF0014\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x1440001E\n\t.word 0x00000000\n\t.word 0x90820004\n\t.word 0x90830003\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x90820004\n\t.word 0x90830001\n\t.word 0x000210C0\n\t.word 0x24420008\n\t.word 0x10600003\n\t.word 0x00821021\n\t.word 0x0806807D\n\t.word 0x2462FFFF\n\t.L801A01BC:\n\t.word 0x3C07801A\n\t.word 0x00003021\n\t.word 0x84440002\n\t.word 0x8C450004\n\t.word 0x0C026D71\n\t.word 0x24E70058\n\t.word 0x8E03CE04\n\t.word 0x24020001\n\t.word 0x0806807E\n\t.word 0xA0620000\n\t.L801A01E4:\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2442FFFF\n\t.L801A01F4:\n\t.word 0xA0820001\n\t.L801A01F8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A020C\nfunc_801A020C:\n\t.word 0x3C05801B\n\t.word 0x8CA4CE04\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x90830003\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x1462000D\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x00000000\n\t.word 0x90820002\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00001021\n\t.L801A0260:\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.word 0x080680A1\n\t.word 0x24020001\n\t.L801A0270:\n\t.word 0xA0800004\n\t.word 0xA0800003\n\t.word 0x8CA4CE04\n\t.word 0x24030001\n\t.word 0xA0830002\n\t.L801A0284:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A0294\nfunc_801A0294:\n\t.word 0x3C02801B\n\t.word 0x8C43CE04\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A02DC:\n\t.word 0x3C02801B\n\t.L801A02E0:\n\t.word 0x8C42CE04\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A02FC:\n\t.word 0x24100001\n\t.L801A0300:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A0314:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_801A0328\nfunc_801A0328:\n\t.word 0x3C02801B\n\t.word 0x8C43CE04\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x10400009\n\t.word 0x00008021\n\t.word 0x90620002\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x90620001\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.L801A0370:\n\t.word 0x3C02801B\n\t.L801A0374:\n\t.word 0x8C42CE04\n\t.word 0x00000000\n\t.word 0x90430004\n\t.word 0x24820001\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.L801A0390:\n\t.word 0x24100001\n\t.L801A0394:\n\t.word 0x16000004\n\t.word 0x02001021\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.word 0x02001021\n\t.L801A03A8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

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

EffectTri *func_801A1478(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

EffectTri *func_801A181C(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

EffectTri *func_801A1BDC(EffectPrimBuild *s, u32 *ot, s32 otShift,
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

EffectTri *func_801A2024(EffectPrimBuild *prim, u32 *ot, s32 otShift,
                            EffectTri *head) {
    if (!(prim->flags & 0x2000)) {
        prim->verts = (u32 *)(prim->stream + 2);
    }
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = func_801A03BC(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A06A4(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A09E4(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0D70(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A1154(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A1478(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A181C(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A1BDC(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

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

__asm__(".globl func_801A247C\nfunc_801A247C:\n\t.word 0x8FA80010\n\t.word 0x14A00003\n\t.word 0x00000000\n\t.word 0x0806892B\n\t.word 0x2485000C\n\t.L801A2490:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00822821\n\t.L801A24AC:\n\t.word 0x10C00008\n\t.word 0x2483000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004812\n\t.word 0x000910C0\n\t.word 0x2442000C\n\t.word 0x00821821\n\t.L801A24D0:\n\t.word 0x48874000\n\t.word 0x8C840004\n\t.word 0x2402FFFF\n\t.word 0x2484FFFF\n\t.word 0x10820025\n\t.word 0x00000000\n\t.L801A24E8:\n\t.word 0x946C0000\n\t.word 0x94AD0000\n\t.word 0x00000000\n\t.word 0x018D6022\n\t.word 0x488C4800\n\t.word 0x946C0002\n\t.word 0x94AE0002\n\t.word 0x00000000\n\t.word 0x018E6022\n\t.word 0x488C5000\n\t.word 0x946C0004\n\t.word 0x94AF0004\n\t.word 0x00000000\n\t.word 0x018F6022\n\t.word 0x488C5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x24A50008\n\t.word 0x24630008\n\t.word 0x480C4800\n\t.word 0x00000000\n\t.word 0x018D6020\n\t.word 0xA50C0000\n\t.word 0x480C5000\n\t.word 0x00000000\n\t.word 0x018E6020\n\t.word 0xA50C0002\n\t.word 0x480C5800\n\t.word 0x00000000\n\t.word 0x018F6020\n\t.word 0xA50C0004\n\t.word 0x25080008\n\t.word 0x2484FFFF\n\t.word 0x1482FFDD\n\t.word 0x00000000\n\t.L801A2578:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_801A2580\nfunc_801A2580:\n\t.word 0x27BDFF80\n\t.word 0xAFB10074\n\t.word 0x00808821\n\t.word 0xAFB00070\n\t.word 0x00A08021\n\t.word 0xAFBF007C\n\t.word 0xAFB20078\n\t.word 0x8603001C\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x104000C2\n\t.word 0x00C09021\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x104000B9\n\t.word 0x00000000\n\t.L801A25D8:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x86030002\n\t.word 0x8E240000\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630008\n\t.word 0x00408821\n\t.word 0x00832021\n\t.word 0xAE240000\n\t.word 0x86050028\n\t.word 0x8606002A\n\t.word 0x00000000\n\t.word 0x14A60005\n\t.word 0x00000000\n\t.word 0x10C00010\n\t.word 0x00000000\n\t.word 0x08068998\n\t.word 0x00000000\n\t.L801A2624:\n\t.word 0x86070026\n\t.word 0x00000000\n\t.word 0x14E00006\n\t.word 0x24021000\n\t.word 0x10A00008\n\t.word 0x00000000\n\t.word 0x8C820004\n\t.word 0x0806899B\n\t.word 0x00A20018\n\t.L801A2648:\n\t.word 0x14E2000E\n\t.word 0x00000000\n\t.word 0x14C00003\n\t.word 0x00000000\n\t.L801A2658:\n\t.word 0x0806899F\n\t.word 0x2484000C\n\t.L801A2660:\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.L801A266C:\n\t.word 0x00004012\n\t.word 0x000810C0\n\t.word 0x2442000C\n\t.word 0x00822021\n\t.L801A267C:\n\t.word 0x080689AA\n\t.word 0xAE240004\n\t.L801A2684:\n\t.word 0x8E420034\n\t.word 0x00000000\n\t.word 0xAFA20010\n\t.word 0x8E240000\n\t.word 0x0C06891F\n\t.word 0x00000000\n\t.word 0x8E420034\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L801A26A8:\n\t.word 0x26040010\n\t.word 0x0C0688FB\n\t.word 0x27A50018\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x86030008\n\t.word 0x8E420020\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A20038\n\t.word 0x8603000A\n\t.word 0x8E420024\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA7A2003A\n\t.word 0x8603000C\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0x080689CD\n\t.word 0x00081303\n\t.L801A2718:\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0xA7A20038\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0xA7A2003A\n\t.word 0x9602000C\n\t.L801A2734:\n\t.word 0x00000000\n\t.word 0xA7A2003C\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x27A40018\n\t.word 0x0C010159\n\t.word 0x26450020\n\t.L801A2754:\n\t.word 0x97A20038\n\t.word 0x97A3003A\n\t.word 0x97A4003C\n\t.word 0x8E4C0000\n\t.word 0x8E4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E4C0008\n\t.word 0x8E4D000C\n\t.word 0x8E4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x27A20038\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x27A2002C\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x27A50018\n\t.word 0x8FA2002C\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x8E43001C\n\t.word 0x3C041000\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8E020018\n\t.word 0x34841000\n\t.word 0x14440005\n\t.word 0x24021000\n\t.word 0x8603001C\n\t.word 0x00000000\n\t.word 0x1062000B\n\t.word 0x00000000\n\t.L801A2818:\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0xAFA20040\n\t.word 0x8602001A\n\t.word 0x27A40018\n\t.word 0xAFA20044\n\t.word 0x8602001C\n\t.word 0x27A50040\n\t.word 0x0C010159\n\t.word 0xAFA20048\n\t.L801A2840:\n\t.word 0x0C0101A9\n\t.word 0x27A40018\n\t.word 0x0C0101CD\n\t.word 0x27A40018\n\t.word 0x24022030\n\t.word 0xAE22001C\n\t.word 0x86020024\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0xAE22000C\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x344200C0\n\t.word 0xAE22001C\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.L801A2884:\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801B\n\t.word 0x3C028010\n\t.word 0x8E078C70\n\t.word 0x8C45A5E8\n\t.word 0x8E420030\n\t.word 0x24A50044\n\t.word 0x0C068809\n\t.word 0xAC820018\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE028C70\n\t.L801A28B8:\n\t.word 0x8FBF007C\n\t.word 0x8FB20078\n\t.word 0x8FB10074\n\t.word 0x8FB00070\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x354 */

__asm__(".globl func_801A28D4\nfunc_801A28D4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0xAFBF0018\n\t.word 0x0C068894\n\t.word 0x00063083\n\t.word 0x26230008\n\t.word 0xAE300000\n\t.word 0x8E020004\n\t.word 0x00002821\n\t.word 0x02028021\n\t.word 0x8E070000\n\t.word 0x00000000\n\t.word 0x18E00048\n\t.word 0x26060008\n\t.word 0x3C081000\n\t.L801A2924:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x8C440004\n\t.word 0x00000000\n\t.word 0x30820004\n\t.word 0x10400003\n\t.word 0x24C60004\n\t.word 0x08068A5B\n\t.word 0x24630024\n\t.L801A294C:\n\t.word 0x30820002\n\t.word 0x10400003\n\t.word 0x30820001\n\t.word 0x08068A5B\n\t.word 0x24630018\n\t.L801A2960:\n\t.word 0x10400003\n\t.word 0x30820020\n\t.word 0x2463000C\n\t.L801A296C:\n\t.word 0x30820020\n\t.L801A2970:\n\t.word 0x10400003\n\t.word 0x30820010\n\t.word 0x08068A67\n\t.word 0x24630024\n\t.L801A2980:\n\t.word 0x10400003\n\t.word 0x30820008\n\t.word 0x08068A67\n\t.word 0x24630018\n\t.L801A2990:\n\t.word 0x10400003\n\t.word 0x308201C0\n\t.word 0x2463000C\n\t.L801A299C:\n\t.word 0x308201C0\n\t.L801A29A0:\n\t.word 0x10400004\n\t.word 0x30820100\n\t.word 0xAC680008\n\t.word 0xAC680004\n\t.word 0xAC680000\n\t.L801A29B4:\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x08068A78\n\t.word 0x24630024\n\t.L801A29C4:\n\t.word 0x10400003\n\t.word 0x30820040\n\t.word 0x08068A78\n\t.word 0x24630018\n\t.L801A29D4:\n\t.word 0x10400003\n\t.word 0x30820800\n\t.word 0x2463000C\n\t.L801A29E0:\n\t.word 0x30820800\n\t.L801A29E4:\n\t.word 0x10400003\n\t.word 0x30820400\n\t.word 0x08068A84\n\t.word 0x24630018\n\t.L801A29F4:\n\t.word 0x10400003\n\t.word 0x30820200\n\t.word 0x08068A84\n\t.word 0x24630010\n\t.L801A2A04:\n\t.word 0x10400003\n\t.word 0x30821000\n\t.word 0x24630008\n\t.L801A2A10:\n\t.word 0x30821000\n\t.L801A2A14:\n\t.word 0x10400002\n\t.word 0x30822000\n\t.word 0x2463000C\n\t.L801A2A20:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24630010\n\t.L801A2A2C:\n\t.word 0x24A50001\n\t.word 0x00A7102A\n\t.word 0x1440FFBB\n\t.word 0x00000000\n\t.L801A2A3C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

void func_801A2A54(s32 key, s32 *table, s16 *out) {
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

void func_801A2ABC(s32 key, s32 *table, s32 *out) {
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

__asm__(".globl func_801A2B24\nfunc_801A2B24:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB00010\n\t.word 0x32420004\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8ED10000\n\t.word 0x8FB40040\n\t.word 0x8FB30044\n\t.word 0x10400012\n\t.word 0x00E08021\n\t.word 0x2605000C\n\t.word 0x8E02000C\n\t.word 0x8E030018\n\t.word 0x26040018\n\t.word 0x00431021\n\t.word 0xAE02000C\n\t.word 0x8CA20004\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x8CA20008\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068AEF\n\t.word 0xACA20008\n\t.L801A2BB0:\n\t.word 0x32420002\n\t.word 0x10400011\n\t.word 0x2605000C\n\t.L801A2BBC:\n\t.word 0x8E020000\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x8E020004\n\t.word 0x8CA30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020004\n\t.word 0x8E020008\n\t.word 0x8CA30008\n\t.word 0x02002021\n\t.word 0x00431021\n\t.word 0x08068B02\n\t.word 0xAE020008\n\t.L801A2BFC:\n\t.word 0x32420001\n\t.word 0x1040001C\n\t.word 0x02002021\n\t.L801A2C08:\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xA6620000\n\t.word 0x84820006\n\t.word 0x00000000\n\t.word 0xA6620002\n\t.word 0x8482000A\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x32420001\n\t.word 0x10400010\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068AAF\n\t.word 0x02A52821\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620000\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0xA6620002\n\t.word 0x86020002\n\t.word 0x26100004\n\t.word 0x08068B21\n\t.word 0xA6620004\n\t.L801A2C74:\n\t.word 0x32420006\n\t.word 0x10400003\n\t.word 0x32420002\n\t.word 0x2610000C\n\t.L801A2C84:\n\t.word 0x32420002\n\t.L801A2C88:\n\t.word 0x10400008\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068AAF\n\t.word 0x02A52821\n\t.word 0x08068B2F\n\t.word 0x2610000C\n\t.L801A2CAC:\n\t.word 0x32420004\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x2610000C\n\t.L801A2CBC:\n\t.word 0x32420004\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0x8E250000\n\t.word 0x26310004\n\t.word 0x02003021\n\t.word 0x0C068AAF\n\t.word 0x02A52821\n\t.word 0x2610000C\n\t.L801A2CE0:\n\t.word 0xAED10000\n\t.word 0x02001021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A2D14\nfunc_801A2D14:\n\t.word 0x27BDFF88\n\t.word 0xAFB3005C\n\t.word 0x00809821\n\t.word 0xAFBF0074\n\t.word 0xAFBE0070\n\t.word 0xAFB7006C\n\t.word 0xAFB60068\n\t.word 0xAFB50064\n\t.word 0xAFB40060\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA5007C\n\t.word 0xAFA60080\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x0062B821\n\t.word 0x8EE80004\n\t.word 0x00000000\n\t.word 0xAFA8004C\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0048102A\n\t.word 0x14400003\n\t.word 0x26F60008\n\t.word 0x08068CA7\n\t.word 0x00001021\n\t.L801A2D88:\n\t.word 0x26700008\n\t.word 0x8EFE0000\n\t.word 0x00000000\n\t.word 0x1BC0013C\n\t.word 0x0000A021\n\t.word 0x27B50048\n\t.word 0x27A40018\n\t.L801A2DA4:\n\t.word 0x00002821\n\t.word 0x0C068894\n\t.word 0x2406000B\n\t.word 0x8EC30000\n\t.word 0x26D60004\n\t.word 0x02A03021\n\t.word 0x02003821\n\t.word 0x24021000\n\t.word 0xA7B40018\n\t.word 0xA7A20034\n\t.word 0xA7A20032\n\t.word 0xA7A20030\n\t.word 0x02E39021\n\t.word 0xAFB20048\n\t.word 0x8E420000\n\t.word 0x02402821\n\t.word 0xAFA2001C\n\t.word 0x93A3001C\n\t.word 0x26420004\n\t.word 0xAFA20048\n\t.word 0xA7A3001A\n\t.word 0x8E510004\n\t.word 0x26420008\n\t.word 0xAFA20048\n\t.word 0x8E630004\n\t.word 0x27A20020\n\t.word 0xAFA20014\n\t.word 0x02202021\n\t.word 0x0C068AC9\n\t.word 0xAFA30010\n\t.word 0x001120C2\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20028\n\t.word 0xAFA20014\n\t.word 0x0C068AC9\n\t.word 0xAFA30010\n\t.word 0x00112182\n\t.word 0x02402821\n\t.word 0x02A03021\n\t.word 0x00403821\n\t.word 0x8E630004\n\t.word 0x27A20030\n\t.word 0xAFA20014\n\t.word 0x0C068AC9\n\t.word 0xAFA30010\n\t.word 0x00408021\n\t.word 0x32220800\n\t.word 0x10400011\n\t.word 0x26050008\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x26040010\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x94A20002\n\t.word 0x94830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20002\n\t.word 0x94A20004\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08068BB0\n\t.word 0xA4A20004\n\t.L801A2EB4:\n\t.word 0x32220400\n\t.word 0x1040002A\n\t.word 0x32220200\n\t.L801A2EC0:\n\t.word 0x96030000\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x02002021\n\t.word 0x08068BBD\n\t.word 0x00001821\n\t.L801A2EE0:\n\t.word 0x3402FFFF\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2EF4:\n\t.word 0xA4830000\n\t.word 0x94830002\n\t.word 0x84A20002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068BCA\n\t.word 0x00001821\n\t.L801A2F18:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2F28:\n\t.word 0xA4830002\n\t.word 0x94830004\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610003\n\t.word 0x3402FFFF\n\t.word 0x08068BD7\n\t.word 0x00001821\n\t.L801A2F4C:\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x3403FFFF\n\t.L801A2F5C:\n\t.word 0x08068BDB\n\t.word 0xA4830004\n\t.L801A2F64:\n\t.word 0x10400025\n\t.word 0x02002021\n\t.L801A2F6C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x94820004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0xA3A2003A\n\t.word 0x32220200\n\t.word 0x10400016\n\t.word 0x02003021\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A95\n\t.word 0x02452821\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20038\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x00021202\n\t.word 0xA3A20039\n\t.word 0x96020000\n\t.word 0x26100004\n\t.word 0xA3A0003B\n\t.word 0x00021202\n\t.word 0x08068C03\n\t.word 0xA3A2003A\n\t.L801A2FFC:\n\t.word 0x32220C00\n\t.word 0x10400003\n\t.word 0x32220400\n\t.word 0x26100008\n\t.L801A300C:\n\t.word 0x32220400\n\t.L801A3010:\n\t.word 0x1040000B\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A95\n\t.word 0x02452821\n\t.word 0x08068C14\n\t.word 0x32220800\n\t.L801A3040:\n\t.word 0x32220800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x26100008\n\t.L801A3050:\n\t.word 0x10400009\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x8FA20048\n\t.word 0x8E640004\n\t.word 0x8C450000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x0C068A95\n\t.word 0x02452821\n\t.L801A3078:\n\t.word 0x32221000\n\t.word 0x10400034\n\t.word 0x32222000\n\t.word 0x8E020004\n\t.word 0x8E030008\n\t.word 0x8E040000\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020004\n\t.word 0x04810003\n\t.word 0xAE040000\n\t.word 0x08068C30\n\t.word 0xAE000000\n\t.L801A30AC:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.L801A30C0:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E650004\n\t.word 0x08068C3A\n\t.word 0x02431821\n\t.L801A30E0:\n\t.word 0x10880017\n\t.word 0x24630010\n\t.L801A30E8:\n\t.word 0x8C640000\n\t.word 0x00000000\n\t.word 0x0085102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x1482000E\n\t.word 0x24630004\n\t.word 0x8C620000\n\t.word 0x24630004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003C\n\t.word 0x8C620000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8C620004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068C53\n\t.word 0x26100004\n\t.L801A3140:\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003C\n\t.L801A314C:\n\t.word 0x32222000\n\t.L801A3150:\n\t.word 0x10400044\n\t.word 0x02602021\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040004\n\t.word 0x00431021\n\t.word 0x00822021\n\t.word 0xAE020008\n\t.word 0x04810003\n\t.word 0xAE040004\n\t.word 0x08068C65\n\t.word 0xAE000004\n\t.L801A3180:\n\t.word 0x3C031000\n\t.word 0x0064102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.L801A3194:\n\t.word 0x8FA20048\n\t.word 0x00000000\n\t.word 0x8C430000\n\t.word 0x24420004\n\t.word 0xAFA20048\n\t.word 0x8E640004\n\t.word 0x08068C6F\n\t.word 0x02432821\n\t.L801A31B4:\n\t.word 0x10680021\n\t.word 0x24A50014\n\t.L801A31BC:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x1440FFFA\n\t.word 0x2408FFFF\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x14620018\n\t.word 0x24A50004\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA6020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0xAE020000\n\t.word 0x00021403\n\t.word 0xA7A2003E\n\t.word 0x8CA20000\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x8CA20004\n\t.word 0x26100004\n\t.word 0xAE020000\n\t.word 0x08068C98\n\t.word 0x26100004\n\t.L801A323C:\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20040\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA7A20042\n\t.word 0x86020002\n\t.word 0x2610000C\n\t.word 0xA7A2003E\n\t.L801A3260:\n\t.word 0x02602021\n\t.L801A3264:\n\t.word 0x8FA60080\n\t.word 0x8FA8007C\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x27A50018\n\t.word 0x26940001\n\t.word 0x029E102A\n\t.word 0x1440FEC8\n\t.word 0x27A40018\n\t.L801A3288:\n\t.word 0x8E630004\n\t.word 0x8FA8004C\n\t.word 0x24630001\n\t.word 0x01031023\n\t.word 0xAE630004\n\t.L801A329C:\n\t.word 0x8FBF0074\n\t.word 0x8FBE0070\n\t.word 0x8FB7006C\n\t.word 0x8FB60068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5BC */

__asm__(".globl func_801A32D0\nfunc_801A32D0:\n\t.word 0x27BDFFE8\n\t.word 0x00804021\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D0F0000\n\t.word 0x8D0A005C\n\t.word 0x95020008\n\t.word 0x8D180004\n\t.word 0x10400114\n\t.word 0x00007021\n\t.word 0x3C100700\n\t.word 0x3C0C00FF\n\t.word 0x358CFFFF\n\t.word 0x3C0DFF00\n\t.word 0x3C190080\n\t.word 0x37398080\n\t.word 0x25EB0006\n\t.word 0x2547FFD8\n\t.L801A3330:\n\t.word 0x95E20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x9562FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9562FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x95030020\n\t.word 0x95040028\n\t.word 0x95020030\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x00021400\n\t.word 0x184000D6\n\t.word 0x00000000\n\t.word 0x8D13001C\n\t.word 0x8D140024\n\t.word 0x8D15002C\n\t.word 0x48936000\n\t.word 0x48957000\n\t.word 0x48946800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x044000C7\n\t.word 0x00000000\n\t.word 0x85050020\n\t.word 0x85040028\n\t.word 0x85030030\n\t.word 0x48858800\n\t.word 0x48849000\n\t.word 0x48839800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x25020044\n\t.word 0xE8470000\n\t.word 0x8D020044\n\t.word 0x91050022\n\t.word 0x9103002A\n\t.word 0x91040032\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x02224821\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x14400023\n\t.word 0x00A31024\n\t.word 0xAD500000\n\t.word 0x8D020014\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACE2002C\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xACE20030\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xACE20038\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xACE20040\n\t.word 0x8D620002\n\t.word 0x00000000\n\t.word 0xACE20034\n\t.word 0x8D620006\n\t.word 0x00000000\n\t.word 0xACE2003C\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0xA4E20044\n\t.word 0x24E70020\n\t.word 0x8D430000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x014C1824\n\t.word 0x8D220000\n\t.word 0x08068DCD\n\t.word 0x254A0020\n\t.L801A3508:\n\t.word 0x00821024\n\t.word 0x24030080\n\t.word 0x1443002D\n\t.word 0x3C053680\n\t.word 0xAD500000\n\t.word 0x8D020014\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACE2002C\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xACE20030\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xACE20038\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xACE20040\n\t.word 0x8D620002\n\t.word 0x00000000\n\t.word 0xACE20034\n\t.word 0x8D620006\n\t.word 0x00000000\n\t.word 0xACE2003C\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0xA4E20044\n\t.word 0x94E2003E\n\t.word 0x9503004E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E2003E\n\t.word 0x94E20036\n\t.word 0x95030050\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20036\n\t.word 0x24E70020\n\t.word 0x8D430000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x014C1824\n\t.word 0x8D220000\n\t.word 0x08068DCD\n\t.word 0x254A0020\n\t.L801A35C8:\n\t.word 0x8D040060\n\t.word 0x24E70028\n\t.word 0x24820028\n\t.word 0xAD020060\n\t.word 0x3C020900\n\t.word 0xAC820000\n\t.word 0xACE20000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xACE20008\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAC820014\n\t.word 0xACE20014\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0xACE20020\n\t.word 0x8D620002\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0xACE2000C\n\t.word 0x8D620006\n\t.word 0x00000000\n\t.word 0xAC820018\n\t.word 0xACE20018\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.word 0xA4E20024\n\t.word 0x91060022\n\t.word 0x34A58080\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431025\n\t.word 0x00C23025\n\t.word 0x3C023400\n\t.word 0x00C21025\n\t.word 0x00A62823\n\t.word 0xACE20004\n\t.word 0xAC850004\n\t.word 0x9106002A\n\t.word 0x00000000\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431025\n\t.word 0x00C23025\n\t.word 0x03261023\n\t.word 0xACE60010\n\t.word 0xAC820010\n\t.word 0x91060032\n\t.word 0x00000000\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431025\n\t.word 0x00C23025\n\t.word 0xACE6001C\n\t.word 0x8C830000\n\t.word 0x03261023\n\t.word 0xAC82001C\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x008C2024\n\t.word 0x004D1024\n\t.word 0x00441025\n\t.word 0xAD220000\n\t.word 0x94E2001A\n\t.word 0x9503004E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E2001A\n\t.word 0x94E2000E\n\t.word 0x95030050\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8CE30000\n\t.word 0xA4E2000E\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x01401821\n\t.word 0x254A0028\n\t.word 0x8D220000\n\t.word 0x006C1824\n\t.L801A3734:\n\t.word 0x004D1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.L801A3740:\n\t.word 0x25CE0001\n\t.word 0x256B0010\n\t.word 0x95020008\n\t.word 0x00000000\n\t.word 0x01C2102A\n\t.word 0x1440FEF6\n\t.word 0x25EF0010\n\t.L801A375C:\n\t.word 0x01405821\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x10400143\n\t.word 0x00007021\n\t.word 0x3C0C00FF\n\t.word 0x358CFFFF\n\t.word 0x3C0DFF00\n\t.word 0x3C190080\n\t.word 0x37398080\n\t.word 0x25EA0012\n\t.word 0x2567FFCC\n\t.L801A378C:\n\t.word 0x95E20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903001F\n\t.word 0xB903001C\n\t.word 0xA9040023\n\t.word 0xB9040020\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030027\n\t.word 0xB9030024\n\t.word 0xA904002B\n\t.word 0xB9040028\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002F\n\t.word 0xB903002C\n\t.word 0xA9040033\n\t.word 0xB9040030\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00581021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030037\n\t.word 0xB9030034\n\t.word 0xA904003B\n\t.word 0xB9040038\n\t.word 0x95040020\n\t.word 0x95020028\n\t.word 0x95030030\n\t.word 0x00822025\n\t.word 0x95020038\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x00021400\n\t.word 0x184000F7\n\t.word 0x00000000\n\t.word 0x8D13001C\n\t.word 0x8D140024\n\t.word 0x8D15002C\n\t.word 0x48936000\n\t.word 0x48957000\n\t.word 0x48946800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x044000E8\n\t.word 0x00000000\n\t.word 0x85050020\n\t.word 0x85040028\n\t.word 0x85030030\n\t.word 0x85020038\n\t.word 0x48858000\n\t.word 0x48848800\n\t.word 0x48839000\n\t.word 0x48829800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25020044\n\t.word 0xE8470000\n\t.word 0x8D020044\n\t.word 0x91050022\n\t.word 0x9103002A\n\t.word 0x91040032\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x02224821\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x1440002A\n\t.word 0x00A31024\n\t.word 0x3C020900\n\t.word 0xAD620000\n\t.word 0x8D020014\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xACE20038\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xACE2003C\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xACE20044\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xACE2004C\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xACE20054\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xACE20040\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xACE20048\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA4E20050\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0xA4E20058\n\t.word 0x24E70028\n\t.word 0x8D630000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x016C1824\n\t.word 0x8D220000\n\t.word 0x08068F14\n\t.word 0x256B0028\n\t.L801A39C4:\n\t.word 0x00821024\n\t.word 0x24030080\n\t.word 0x14430034\n\t.word 0x3C053E80\n\t.word 0x3C020900\n\t.word 0xAD620000\n\t.word 0x8D020014\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xACE20038\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xACE2003C\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xACE20044\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xACE2004C\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xACE20054\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xACE20040\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xACE20048\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA4E20050\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0xA4E20058\n\t.word 0x94E2004A\n\t.word 0x9503004E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E2004A\n\t.word 0x94E20042\n\t.word 0x95030050\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20042\n\t.word 0x24E70028\n\t.word 0x8D630000\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x016C1824\n\t.word 0x8D220000\n\t.word 0x08068F14\n\t.word 0x256B0028\n\t.L801A3AA0:\n\t.word 0x8D040060\n\t.word 0x24E70034\n\t.word 0x24820034\n\t.word 0xAD020060\n\t.word 0x3C020C00\n\t.word 0xAC820000\n\t.word 0xACE20000\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xACE20008\n\t.word 0x8D020024\n\t.word 0x00000000\n\t.word 0xAC820014\n\t.word 0xACE20014\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0xACE20020\n\t.word 0x8D020034\n\t.word 0x00000000\n\t.word 0xAC82002C\n\t.word 0xACE2002C\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0xACE2000C\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xAC820018\n\t.word 0xACE20018\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.word 0xA4E20024\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0xA4820030\n\t.word 0xA4E20030\n\t.word 0x91060022\n\t.word 0x34A58080\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431025\n\t.word 0x00C23025\n\t.word 0x3C023C00\n\t.word 0x00C21025\n\t.word 0x00A62823\n\t.word 0xACE20004\n\t.word 0xAC850004\n\t.word 0x9106002A\n\t.word 0x00000000\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431025\n\t.word 0x00C23025\n\t.word 0x03261023\n\t.word 0xACE60010\n\t.word 0xAC820010\n\t.word 0x91060032\n\t.word 0x00000000\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431025\n\t.word 0x00C23025\n\t.word 0x03261023\n\t.word 0xACE6001C\n\t.word 0xAC82001C\n\t.word 0x9106003A\n\t.word 0x00000000\n\t.word 0x00061400\n\t.word 0x00061A00\n\t.word 0x00431025\n\t.word 0x00C23025\n\t.word 0xACE60028\n\t.word 0x8C830000\n\t.word 0x03261023\n\t.word 0xAC820028\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xAC830000\n\t.word 0x8D220000\n\t.word 0x008C2024\n\t.word 0x004D1024\n\t.word 0x00441025\n\t.word 0xAD220000\n\t.word 0x94E2001A\n\t.word 0x9503004E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E2001A\n\t.word 0x94E2000E\n\t.word 0x95030050\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8CE30000\n\t.word 0xA4E2000E\n\t.word 0x8D220000\n\t.word 0x006D1824\n\t.word 0x004C1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x01601821\n\t.word 0x256B0034\n\t.word 0x8D220000\n\t.word 0x006C1824\n\t.L801A3C50:\n\t.word 0x004D1024\n\t.word 0x00431025\n\t.word 0xAD220000\n\t.L801A3C5C:\n\t.word 0x25CE0001\n\t.word 0x254A0014\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x01C2102A\n\t.word 0x1440FEC6\n\t.word 0x25EF0014\n\t.L801A3C78:\n\t.word 0xAD0B005C\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9D0 */

__asm__(".globl func_801A3CA0\nfunc_801A3CA0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBE0030\n\t.word 0x00C0F021\n\t.word 0xAFB40020\n\t.word 0x0000A021\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0xAFA70044\n\t.word 0x8EF30004\n\t.word 0x8EE20000\n\t.word 0x8E760000\n\t.word 0x26730004\n\t.word 0x1AC0004A\n\t.word 0x24550010\n\t.L801A3CF8:\n\t.word 0x8EE20004\n\t.word 0x8E630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE220054\n\t.word 0x24020001\n\t.word 0x8E230018\n\t.word 0x02821004\n\t.word 0x00621824\n\t.word 0x1060003B\n\t.word 0x26730004\n\t.word 0x8E220054\n\t.word 0x8E230004\n\t.word 0x00008021\n\t.word 0xAE230058\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0x1A400021\n\t.word 0xAE220054\n\t.L801A3D44:\n\t.word 0x8E220054\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAE220054\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02A21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x0C068F94\n\t.word 0x02202021\n\t.word 0x26100001\n\t.word 0x0212102A\n\t.word 0x1440FFE1\n\t.word 0x00000000\n\t.L801A3DC4:\n\t.word 0x02202021\n\t.word 0x8E230054\n\t.word 0x2402FFFC\n\t.word 0x24630003\n\t.word 0x00621824\n\t.word 0xAE230054\n\t.word 0x94650000\n\t.word 0x24620002\n\t.word 0xAE220054\n\t.word 0xA6250008\n\t.word 0x94630002\n\t.word 0x2442000A\n\t.word 0xAE220054\n\t.word 0xAE220000\n\t.word 0xA623000A\n\t.word 0x8FA60044\n\t.word 0x0C068CB4\n\t.word 0x03C02821\n\t.L801A3E0C:\n\t.word 0x26940001\n\t.word 0x0296102A\n\t.word 0x1440FFB8\n\t.word 0x00000000\n\t.L801A3E1C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_801A3E50\nfunc_801A3E50:\n\t.word 0x00805021\n\t.word 0x8D490054\n\t.word 0x8D470058\n\t.word 0x85230000\n\t.word 0x25290002\n\t.word 0x10600018\n\t.word 0x2466FFFF\n\t.word 0x2402FFFF\n\t.L801A3E70:\n\t.word 0x952C0000\n\t.word 0x952D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x952D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x25290006\n\t.word 0x24E70008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA4ECFFF8\n\t.word 0xA4EDFFFA\n\t.word 0xA4EEFFFC\n\t.word 0x24C6FFFF\n\t.word 0x14C2FFEB\n\t.word 0x00000000\n\t.L801A3EC8:\n\t.word 0x3C05800F\n\t.word 0x24A502C8\n\t.word 0x8CAC0000\n\t.word 0x8CAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8CAC0008\n\t.word 0x8CAD000C\n\t.word 0x8CAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C05800F\n\t.word 0x24A502C8\n\t.word 0x8CAC0014\n\t.word 0x8CAD0018\n\t.word 0x48CC2800\n\t.word 0x8CAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8D470058\n\t.word 0x10600031\n\t.word 0x2466FFFF\n\t.word 0x254D001C\n\t.word 0x254B0020\n\t.word 0x240EFFFF\n\t.word 0x24E80004\n\t.L801A3F34:\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8502FFFE\n\t.word 0x8543004C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00021083\n\t.word 0x24420040\n\t.word 0x04410003\n\t.word 0x00401821\n\t.word 0x08068FE0\n\t.word 0x00001821\n\t.L801A3F70:\n\t.word 0x28420081\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24030080\n\t.L801A3F80:\n\t.word 0xE9AE0000\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAD6C0000\n\t.word 0x85420020\n\t.word 0x00000000\n\t.word 0x1840000C\n\t.word 0x00000000\n\t.word 0xA1430022\n\t.word 0x8942001F\n\t.word 0x9942001C\n\t.word 0x89430023\n\t.word 0x99430020\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x08068FF6\n\t.word 0x25080008\n\t.L801A3FD0:\n\t.word 0xA5000000\n\t.word 0x25080008\n\t.L801A3FD8:\n\t.word 0x24C6FFFF\n\t.word 0x14CEFFD5\n\t.word 0x24E70008\n\t.L801A3FE4:\n\t.word 0xAD490054\n\t.word 0x03E00008\n\t.word 0xAD470058"); /* 0x1A0 */

__asm__(".globl func_801A3FF0\nfunc_801A3FF0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB40020\n\t.word 0x00A0A021\n\t.word 0xAFB50024\n\t.word 0x00C0A821\n\t.word 0xAFB60028\n\t.word 0x00E0B021\n\t.word 0xAFB7002C\n\t.word 0x3C178010\n\t.word 0xAFB3001C\n\t.word 0x3C138010\n\t.word 0x8EE5A5E8\n\t.word 0x8E67A5F0\n\t.word 0x24060010\n\t.word 0xAFBF0030\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x0C02F018\n\t.word 0x24A54040\n\t.word 0x24040084\n\t.word 0x0C02CDA6\n\t.word 0xAE62A5F0\n\t.word 0x26320060\n\t.word 0x02402021\n\t.word 0x26250040\n\t.word 0x00408021\n\t.word 0xA614006C\n\t.word 0xA615006E\n\t.word 0x0C02F46D\n\t.word 0xA6160070\n\t.word 0x24020140\n\t.word 0xA6020030\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x8EE6A5E8\n\t.word 0x3C14801B\n\t.word 0xA600002C\n\t.word 0xA600002E\n\t.word 0xA6020032\n\t.word 0xAE030024\n\t.word 0x8E220028\n\t.word 0x8E838C70\n\t.word 0x26050020\n\t.word 0xAE020034\n\t.word 0x8E24007C\n\t.word 0x8E62A5F0\n\t.word 0x00003821\n\t.word 0xAE030080\n\t.word 0xAE02007C\n\t.word 0xAE040038\n\t.word 0x8E440004\n\t.word 0x0C068F28\n\t.word 0x24C60044\n\t.word 0x8E02007C\n\t.word 0x8E030080\n\t.word 0x02402021\n\t.word 0xAE62A5F0\n\t.word 0x0C02F108\n\t.word 0xAE838C70\n\t.word 0x0C02CDAE\n\t.word 0x24040084\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_801A4120\nfunc_801A4120:\n\t.word 0x27BDF0B8\n\t.word 0xAFB00F20\n\t.word 0x00808021\n\t.word 0xAFB30F2C\n\t.word 0x00A09821\n\t.word 0x24040060\n\t.word 0xAFBF0F44\n\t.word 0xAFBE0F40\n\t.word 0xAFB70F3C\n\t.word 0xAFB60F38\n\t.word 0xAFB50F34\n\t.word 0xAFB40F30\n\t.word 0xAFB20F28\n\t.word 0x0C02CDA6\n\t.word 0xAFB10F24\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x8C740000\n\t.word 0x00408821\n\t.word 0x96820000\n\t.word 0x26870010\n\t.word 0x30420100\n\t.word 0x1440005B\n\t.word 0xAFA70F10\n\t.word 0x92820000\n\t.word 0x00000000\n\t.word 0x104000E3\n\t.word 0x0000B021\n\t.word 0x00E09021\n\t.L801A4194:\n\t.word 0x96420004\n\t.word 0x96630008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220058\n\t.word 0x96420006\n\t.word 0x9663000A\n\t.word 0x26240058\n\t.word 0x00431021\n\t.word 0xA622005A\n\t.word 0x96420008\n\t.word 0x9663000C\n\t.word 0x02202821\n\t.word 0x00431021\n\t.word 0x0C01049D\n\t.word 0xA622005C\n\t.word 0x86430000\n\t.word 0x2402FFFF\n\t.word 0x1462002E\n\t.word 0x00031040\n\t.word 0x02202021\n\t.word 0x86820002\n\t.word 0x26250040\n\t.word 0xAE220048\n\t.word 0xAE220044\n\t.word 0x0C010159\n\t.word 0xAE220040\n\t.word 0x8E220000\n\t.word 0x8E230004\n\t.word 0x8E240008\n\t.word 0x8E25000C\n\t.word 0xAE420010\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8E220010\n\t.word 0x8E230014\n\t.word 0x8E240018\n\t.word 0x8E25001C\n\t.word 0xAE420020\n\t.word 0xAE430024\n\t.word 0xAE440028\n\t.word 0xAE45002C\n\t.word 0x86830008\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420024\n\t.word 0x8683000A\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420028\n\t.word 0x8683000C\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0x080690B2\n\t.word 0xAE42002C\n\t.L801A4298:\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02202821\n\t.word 0x8FA70F10\n\t.word 0x26460010\n\t.word 0xAE200014\n\t.word 0xAE200018\n\t.word 0x00E28021\n\t.word 0x86020002\n\t.word 0x26040010\n\t.word 0x0C00FF09\n\t.word 0xAE22001C\n\t.L801A42C8:\n\t.word 0x26520030\n\t.word 0x92820000\n\t.word 0x26D60001\n\t.word 0x02C2102A\n\t.word 0x1440FFAE\n\t.word 0x26730010\n\t.word 0x08069146\n\t.word 0x00000000\n\t.L801A42E8:\n\t.word 0x92820000\n\t.word 0x00000000\n\t.word 0x10400089\n\t.word 0x0000B021\n\t.word 0x27B50A10\n\t.word 0x27A70010\n\t.word 0x00E0B821\n\t.word 0x8FB20F10\n\t.word 0x0260F021\n\t.word 0xAFB50F14\n\t.word 0xAFA70F18\n\t.L801A4314:\n\t.word 0x96420004\n\t.word 0x97C30008\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220058\n\t.word 0x96420006\n\t.word 0x97C3000A\n\t.word 0x26240058\n\t.word 0x00431021\n\t.word 0xA622005A\n\t.word 0x96420008\n\t.word 0x97C3000C\n\t.word 0x02202821\n\t.word 0x00431021\n\t.word 0x0C01049D\n\t.word 0xA622005C\n\t.word 0x86530000\n\t.word 0x2402FFFF\n\t.word 0x1662002C\n\t.word 0x00131040\n\t.word 0x02202021\n\t.word 0x26250040\n\t.word 0x86820002\n\t.word 0x02E03021\n\t.word 0xAE220048\n\t.word 0xAE220044\n\t.word 0x0C02F0EE\n\t.word 0xAE220040\n\t.word 0x8642000A\n\t.word 0x02E02021\n\t.word 0x00021080\n\t.word 0xAEA20000\n\t.word 0x8642000C\n\t.word 0x02A02821\n\t.word 0x00021080\n\t.word 0xAEA20004\n\t.word 0x8642000E\n\t.word 0x26460010\n\t.word 0x00021080\n\t.word 0x0C02F0EE\n\t.word 0xAEA20008\n\t.word 0x86830008\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420024\n\t.word 0x8683000A\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420028\n\t.word 0x8683000C\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0x0806913E\n\t.word 0xAE42002C\n\t.L801A4410:\n\t.word 0x00531021\n\t.word 0x00021100\n\t.word 0x26250050\n\t.word 0x8FA70F10\n\t.word 0x26260040\n\t.word 0xA6200050\n\t.word 0xA6200052\n\t.word 0x00E28021\n\t.word 0x96020002\n\t.word 0x26040010\n\t.word 0x0C010121\n\t.word 0xA6220054\n\t.word 0x00132140\n\t.word 0x02202821\n\t.word 0x8E220040\n\t.word 0x8E030024\n\t.word 0x8FA70F18\n\t.word 0x00431021\n\t.word 0xAE420024\n\t.word 0x8E220044\n\t.word 0x8E030028\n\t.word 0x02E03021\n\t.word 0x00431021\n\t.word 0xAE420028\n\t.word 0x8E220048\n\t.word 0x8E03002C\n\t.word 0x00E42021\n\t.word 0x00431021\n\t.word 0x0C00FEC5\n\t.word 0xAE42002C\n\t.word 0x00132100\n\t.word 0x8FA70F14\n\t.word 0x8643000A\n\t.word 0x00E42021\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0xAEA20000\n\t.word 0x8643000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0xAEA20004\n\t.word 0x8643000E\n\t.word 0x8C820008\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02A02821\n\t.word 0x26460010\n\t.word 0x02E02021\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0x0C02F0EE\n\t.word 0xAEA20008\n\t.L801A44F8:\n\t.word 0x26B50010\n\t.word 0x26F70020\n\t.word 0x26520030\n\t.word 0x92820000\n\t.word 0x26D60001\n\t.word 0x02C2102A\n\t.word 0x1440FF80\n\t.word 0x27DE0010\n\t.L801A4518:\n\t.word 0x0C02CDAE\n\t.word 0x24040060\n\t.word 0x8FBF0F44\n\t.word 0x8FBE0F40\n\t.word 0x8FB70F3C\n\t.word 0x8FB60F38\n\t.word 0x8FB50F34\n\t.word 0x8FB40F30\n\t.word 0x8FB30F2C\n\t.word 0x8FB20F28\n\t.word 0x8FB10F24\n\t.word 0x8FB00F20\n\t.word 0x27BD0F48\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x434 */

__asm__(".globl func_801A4554\nfunc_801A4554:\n\t.word 0x27BDFFF0\n\t.word 0x00804021\n\t.word 0x00A07021\n\t.word 0x3403FFFF\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x95020008\n\t.word 0x8D0B0000\n\t.word 0x8D0C0004\n\t.word 0x2442FFFF\n\t.word 0xA5020008\n\t.word 0x3042FFFF\n\t.word 0x104300A3\n\t.word 0x00C07821\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0006\n\t.word 0x24E9000E\n\t.L801A45A4:\n\t.word 0x95420008\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400091\n\t.word 0x00000000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030023\n\t.word 0xB9030020\n\t.word 0xA9040027\n\t.word 0xB9040024\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002B\n\t.word 0xB9030028\n\t.word 0xA904002F\n\t.word 0xB904002C\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030033\n\t.word 0xB9030030\n\t.word 0xA9040037\n\t.word 0xB9040034\n\t.word 0x91050026\n\t.word 0x9103002E\n\t.word 0x91040036\n\t.word 0x00A31025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x10400062\n\t.word 0x00A31024\n\t.word 0x00821024\n\t.word 0x1440005F\n\t.word 0x00000000\n\t.word 0x91030027\n\t.word 0x9102002F\n\t.word 0x00000000\n\t.word 0x1462005A\n\t.word 0x00000000\n\t.word 0x91020037\n\t.word 0x00000000\n\t.word 0x14620056\n\t.word 0x00000000\n\t.word 0x8D100020\n\t.word 0x8D110028\n\t.word 0x8D120030\n\t.word 0x48906000\n\t.word 0x48927000\n\t.word 0x48916800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25020040\n\t.word 0xE8580000\n\t.word 0x8D020040\n\t.word 0x00000000\n\t.word 0x04400047\n\t.word 0x00000000\n\t.word 0x95190024\n\t.word 0x9510002C\n\t.word 0x95110034\n\t.word 0x48998800\n\t.word 0x48909000\n\t.word 0x48919800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x3C020700\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x95420008\n\t.word 0x8D030014\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD23FFF6\n\t.word 0x8D020020\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D020028\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D020030\n\t.word 0x00000000\n\t.word 0xAD22000A\n\t.word 0x8D420002\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x8D420006\n\t.word 0x00000000\n\t.word 0xAD220006\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0xA522000E\n\t.word 0x95220008\n\t.word 0x95030018\n\t.word 0x3042FDFF\n\t.word 0x00621821\n\t.word 0x95220000\n\t.word 0xA5230008\n\t.word 0x9503001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA5220000\n\t.word 0x25020048\n\t.word 0xE8470000\n\t.word 0x25290020\n\t.word 0x8D020048\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030048\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A47F8:\n\t.word 0x254A0010\n\t.word 0x95030008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA5030008\n\t.word 0x3063FFFF\n\t.word 0x1462FF64\n\t.word 0x256B0010\n\t.L801A4818:\n\t.word 0x9502000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA502000A\n\t.word 0x3042FFFF\n\t.word 0x104300C0\n\t.word 0x00E01021\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0012\n\t.word 0x24E9000E\n\t.L801A4848:\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x144000AD\n\t.word 0x00000000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030023\n\t.word 0xB9030020\n\t.word 0xA9040027\n\t.word 0xB9040024\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903002B\n\t.word 0xB9030028\n\t.word 0xA904002F\n\t.word 0xB904002C\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030033\n\t.word 0xB9030030\n\t.word 0xA9040037\n\t.word 0xB9040034\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004C1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903003B\n\t.word 0xB9030038\n\t.word 0xA904003F\n\t.word 0xB904003C\n\t.word 0x91060026\n\t.word 0x9105002E\n\t.word 0x91030036\n\t.word 0x9104003E\n\t.word 0x00C51025\n\t.word 0x00621025\n\t.word 0x00821025\n\t.word 0x2C420010\n\t.word 0x1040006F\n\t.word 0x00C51024\n\t.word 0x00621024\n\t.word 0x00821024\n\t.word 0x1440006B\n\t.word 0x00000000\n\t.word 0x91030027\n\t.word 0x9102002F\n\t.word 0x00000000\n\t.word 0x14620066\n\t.word 0x00000000\n\t.word 0x91020037\n\t.word 0x00000000\n\t.word 0x14620062\n\t.word 0x00000000\n\t.word 0x9102003F\n\t.word 0x00000000\n\t.word 0x1462005E\n\t.word 0x00000000\n\t.word 0x8D120020\n\t.word 0x8D190028\n\t.word 0x8D100030\n\t.word 0x48926000\n\t.word 0x48907000\n\t.word 0x48996800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25020040\n\t.word 0xE8580000\n\t.word 0x8D020040\n\t.word 0x00000000\n\t.word 0x0440004F\n\t.word 0x00000000\n\t.word 0x95110024\n\t.word 0x9512002C\n\t.word 0x95190034\n\t.word 0x9510003C\n\t.word 0x48918000\n\t.word 0x48928800\n\t.word 0x48999000\n\t.word 0x48909800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x3C020900\n\t.word 0x3C042C00\n\t.word 0xACE20000\n\t.word 0x9542FFFC\n\t.word 0x8D030014\n\t.word 0x30420200\n\t.word 0x00021400\n\t.word 0x00441025\n\t.word 0x00621825\n\t.word 0xAD23FFF6\n\t.word 0x8D020020\n\t.word 0x00000000\n\t.word 0xAD22FFFA\n\t.word 0x8D020028\n\t.word 0x00000000\n\t.word 0xAD220002\n\t.word 0x8D020030\n\t.word 0x00000000\n\t.word 0xAD22000A\n\t.word 0x8D020038\n\t.word 0x00000000\n\t.word 0xAD220012\n\t.word 0x8D42FFF6\n\t.word 0x00000000\n\t.word 0xAD22FFFE\n\t.word 0x8D42FFFA\n\t.word 0x00000000\n\t.word 0xAD220006\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0xA522000E\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0xA5220016\n\t.word 0x95220008\n\t.word 0x95030018\n\t.word 0x3042FDFF\n\t.word 0x00621821\n\t.word 0x95220000\n\t.word 0xA5230008\n\t.word 0x9503001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA5220000\n\t.word 0x25020048\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D020048\n\t.word 0x8CE30000\n\t.word 0x01E21007\n\t.word 0x00021080\n\t.word 0x004E1021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D030048\n\t.word 0x00ED2024\n\t.word 0x01E31807\n\t.word 0x00031880\n\t.word 0x006E1821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A4B0C:\n\t.word 0x254A0014\n\t.word 0x9503000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA503000A\n\t.word 0x3063FFFF\n\t.word 0x1462FF48\n\t.word 0x256B0014\n\t.word 0x00E01021\n\t.L801A4B30:\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5F4 */

__asm__(".globl func_801A4B48\nfunc_801A4B48:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x8FB50050\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB30024\n\t.word 0x00009821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C920004\n\t.word 0x8C820000\n\t.word 0x8E5E0000\n\t.word 0x26520004\n\t.word 0x1BC0006D\n\t.word 0x24570010\n\t.word 0x27B60014\n\t.L801A4BA8:\n\t.word 0x8FA90040\n\t.word 0x8E420000\n\t.word 0x8D230004\n\t.word 0x24090001\n\t.word 0x00622021\n\t.word 0xAFA40010\n\t.word 0x8E22001C\n\t.word 0x02691804\n\t.word 0x00431024\n\t.word 0x1040005D\n\t.word 0x26520004\n\t.word 0x8E220004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84940000\n\t.word 0x24820002\n\t.word 0x1A800042\n\t.word 0xAFA20010\n\t.L801A4BF0:\n\t.word 0x8FA50010\n\t.word 0x00000000\n\t.word 0x84A40000\n\t.word 0x8E230050\n\t.word 0x00041100\n\t.word 0x00431021\n\t.word 0x84430006\n\t.word 0x24A20002\n\t.word 0xAFA20010\n\t.word 0x28620002\n\t.word 0x10400020\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x02E21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x24090001\n\t.word 0x14690003\n\t.word 0x00003821\n\t.word 0x308200FF\n\t.word 0x34470080\n\t.L801A4C84:\n\t.word 0x27A40010\n\t.word 0x02C02821\n\t.word 0x0C069363\n\t.word 0x02203021\n\t.word 0x0806933A\n\t.word 0x26100001\n\t.L801A4C9C:\n\t.word 0x84A40002\n\t.word 0x24A30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x2484FFFF\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x2402FFFF\n\t.word 0x10820009\n\t.word 0xAFA30010\n\t.word 0x00401821\n\t.L801A4CC8:\n\t.word 0x8FA20014\n\t.word 0x2484FFFF\n\t.word 0x24090010\n\t.word 0xA0490006\n\t.word 0x24420008\n\t.word 0x1483FFFA\n\t.word 0xAFA20014\n\t.L801A4CE4:\n\t.word 0x26100001\n\t.L801A4CE8:\n\t.word 0x0214102A\n\t.word 0x1440FFC0\n\t.word 0x00000000\n\t.L801A4CF4:\n\t.word 0x02202021\n\t.word 0x02A03821\n\t.word 0x2403FFFC\n\t.word 0x8FA50048\n\t.word 0x8FA20010\n\t.word 0x8FA6004C\n\t.word 0x24420003\n\t.word 0x00431024\n\t.word 0xAFA20010\n\t.word 0x94480000\n\t.word 0x24430002\n\t.word 0xAFA30010\n\t.word 0xA6280008\n\t.word 0x94430002\n\t.word 0x2442000C\n\t.word 0xAFA20010\n\t.word 0xAE220000\n\t.word 0x0C069155\n\t.word 0xA623000A\n\t.word 0x0040A821\n\t.L801A4D44:\n\t.word 0x26730001\n\t.word 0x027E102A\n\t.word 0x1440FF96\n\t.word 0x00000000\n\t.L801A4D54:\n\t.word 0x02A01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x244 */

__asm__(".globl func_801A4D8C\nfunc_801A4D8C:\n\t.word 0x00805821\n\t.word 0x00A07021\n\t.word 0x2402FFFF\n\t.word 0x8D680000\n\t.word 0x8DCA0000\n\t.word 0x85090000\n\t.word 0x00000000\n\t.word 0x2529FFFF\n\t.word 0x1122004A\n\t.word 0x25080002\n\t.L801A4DB4:\n\t.word 0x950C0000\n\t.word 0x950D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x950D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25080006\n\t.word 0x24C20020\n\t.word 0xE84E0000\n\t.word 0x24C20024\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x84C20024\n\t.word 0x00000000\n\t.word 0x1C400003\n\t.word 0x24020010\n\t.word 0x080693B2\n\t.word 0xA1420006\n\t.L801A4E18:\n\t.word 0x84C30020\n\t.word 0x84C2000C\n\t.word 0xA0C00026\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0xA0C70027\n\t.word 0x90C20026\n\t.word 0x08069397\n\t.word 0x34420001\n\t.L801A4E3C:\n\t.word 0x84C20010\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90C20026\n\t.word 0x00000000\n\t.word 0x34420002\n\t.L801A4E5C:\n\t.word 0xA0C20026\n\t.L801A4E60:\n\t.word 0x84C30022\n\t.word 0x84C2000E\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x90C20026\n\t.word 0x080693A9\n\t.word 0x34420004\n\t.L801A4E84:\n\t.word 0x84C20012\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x90C20026\n\t.word 0x00000000\n\t.word 0x34420008\n\t.L801A4EA4:\n\t.word 0xA0C20026\n\t.L801A4EA8:\n\t.word 0x88C20023\n\t.word 0x98C20020\n\t.word 0x88C30027\n\t.word 0x98C30024\n\t.word 0xA9420003\n\t.word 0xB9420000\n\t.word 0xA9430007\n\t.word 0xB9430004\n\t.L801A4EC8:\n\t.word 0x2529FFFF\n\t.word 0x2402FFFF\n\t.word 0x1522FFB8\n\t.word 0x254A0008\n\t.L801A4ED8:\n\t.word 0xAD680000\n\t.word 0x03E00008\n\t.word 0xADCA0000"); /* 0x158 */

__asm__(".globl func_801A4EE4\nfunc_801A4EE4:\n\t.word 0x27BDFFB8\n\t.word 0xAFA40048\n\t.word 0x2404009C\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0xAFA5004C\n\t.word 0xA7A60018\n\t.word 0x0C02CDA6\n\t.word 0xA7A7001A\n\t.word 0x24060010\n\t.word 0x3C038010\n\t.word 0x3C108010\n\t.word 0x0040A021\n\t.word 0x8FA40048\n\t.word 0x8C65A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24A54040\n\t.word 0x0C02F018\n\t.word 0x249E0060\n\t.word 0x8FA5004C\n\t.word 0x03C02021\n\t.word 0x0C069048\n\t.word 0xAE02A5F0\n\t.word 0x8FC20004\n\t.word 0x00009821\n\t.word 0x8C570000\n\t.word 0x8FB6004C\n\t.word 0x92E20000\n\t.word 0x00000000\n\t.word 0x10400023\n\t.word 0x26F50010\n\t.word 0x26F1003C\n\t.word 0x26D20004\n\t.L801A4F88:\n\t.word 0x26B00010\n\t.word 0x02002821\n\t.word 0x8FA80048\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0x25040040\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x00A03021\n\t.word 0x86C30000\n\t.word 0x26D60010\n\t.word 0x8E22FFF8\n\t.word 0x26B50030\n\t.word 0x00431021\n\t.word 0xAE22FFF8\n\t.word 0x8643FFFE\n\t.word 0x8E22FFFC\n\t.word 0x26730001\n\t.word 0x00431021\n\t.word 0xAE22FFFC\n\t.word 0x86430000\n\t.word 0x8E220000\n\t.word 0x26520010\n\t.word 0x00431021\n\t.word 0x0C00FF09\n\t.word 0xAE220000\n\t.word 0x92E20000\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1440FFE1\n\t.word 0x26310030\n\t.L801A5008:\n\t.word 0x97A80018\n\t.word 0x00000000\n\t.word 0xA6880018\n\t.word 0x97A8001A\n\t.word 0x00000000\n\t.word 0xA688001A\n\t.word 0x8FA8004C\n\t.word 0x24020140\n\t.word 0xA6820010\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA680000C\n\t.word 0xA680000E\n\t.word 0xA6820012\n\t.word 0xAE880050\n\t.word 0xAE830004\n\t.word 0x8FA80048\n\t.word 0x02802821\n\t.word 0x8D020028\n\t.word 0x3C108010\n\t.word 0xACA20014\n\t.word 0x8D02007C\n\t.word 0x8E03A5F0\n\t.word 0xACA2001C\n\t.word 0x3C028010\n\t.word 0x8C46A5E8\n\t.word 0x00003821\n\t.word 0xAFA30010\n\t.word 0x8FC40004\n\t.word 0x0C0692D2\n\t.word 0x24C60044\n\t.word 0x8FA5004C\n\t.word 0x03C02021\n\t.word 0x0C069048\n\t.word 0xAE02A5F0\n\t.word 0x0C02CDAE\n\t.word 0x2404009C\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

__asm__(".globl func_801A50D4\nfunc_801A50D4:\n\t.word 0x3C02801B\n\t.word 0x8C428C28\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00C08821\n\t.word 0x24460010\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x00C28021\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x0460000C\n\t.word 0xAFA00010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00C21021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00450018\n\t.word 0x00003812\n\t.word 0x00071303\n\t.word 0x08069454\n\t.word 0xA7A20014\n\t.L801A514C:\n\t.word 0xA7A00014\n\t.L801A5150:\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x27A20010\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA62C0000\n\t.word 0xA62D0002\n\t.word 0xA62E0004\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD8 */

__asm__(".globl func_801A51AC\nfunc_801A51AC:\n\t.word 0x3403FFFF\n\t.word 0x94820004\n\t.word 0x8C850000\n\t.word 0x2442FFFF\n\t.word 0xA4820004\n\t.word 0x3042FFFF\n\t.word 0x1043000E\n\t.word 0x00000000\n\t.word 0x00603021\n\t.word 0x24A3000E\n\t.L801A51D4:\n\t.word 0x94620000\n\t.word 0x24A50010\n\t.word 0x30427FFF\n\t.word 0xA4620000\n\t.word 0x94820004\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4820004\n\t.word 0x3042FFFF\n\t.word 0x1446FFF6\n\t.word 0x24630010\n\t.L801A5200:\n\t.word 0x94820006\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA4820006\n\t.word 0x3042FFFF\n\t.word 0x1043000E\n\t.word 0x00000000\n\t.word 0x00603021\n\t.word 0x24A3000E\n\t.L801A5224:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30427FFF\n\t.word 0xA4620000\n\t.word 0x94820006\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4820006\n\t.word 0x3042FFFF\n\t.word 0x1446FFF6\n\t.word 0x24630014\n\t.L801A5250:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801A5258\nfunc_801A5258:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E900004\n\t.word 0x00008821\n\t.word 0x8E130000\n\t.word 0x00000000\n\t.word 0x1A600024\n\t.word 0x26100004\n\t.L801A5294:\n\t.word 0x8E030000\n\t.word 0x26100004\n\t.word 0x8E820004\n\t.word 0x00002821\n\t.word 0x00432021\n\t.word 0x84860000\n\t.word 0x00000000\n\t.word 0x18C0000B\n\t.word 0x24840002\n\t.L801A52B8:\n\t.word 0x24840002\n\t.word 0x84820000\n\t.word 0x24840002\n\t.word 0x24A50001\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x00A6102A\n\t.word 0x1440FFF7\n\t.word 0x00832021\n\t.L801A52E0:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0x26310001\n\t.word 0xA6420004\n\t.word 0x94820000\n\t.word 0x2484000A\n\t.word 0xAE440000\n\t.word 0x02402021\n\t.word 0x0C06946B\n\t.word 0xA6420006\n\t.word 0x0233102A\n\t.word 0x1440FFDE\n\t.word 0x00000000\n\t.L801A5320:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xEC */

__asm__(".globl func_801A5344\nfunc_801A5344:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x24900060\n\t.word 0xAFBF0014\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x8E040004\n\t.word 0x0C069496\n\t.word 0x00402821\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x40 */

__asm__(".globl func_801A5384\nfunc_801A5384:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0xAFBF0018\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x00403021\n\t.word 0x26270F24\n\t.word 0x240A00FF\n\t.word 0x3C08801B\n\t.word 0x240C0007\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C0BFF00\n\t.word 0x26310F5A\n\t.L801A53DC:\n\t.word 0x8622FFD0\n\t.word 0x8D058C70\n\t.word 0x104000CF\n\t.word 0x00000000\n\t.word 0x94E20000\n\t.word 0x9623FFDE\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x9622FFCC\n\t.word 0x9623FFE0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20002\n\t.word 0x9622FFCE\n\t.word 0x9623FFE2\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0xC8C00000\n\t.word 0xC8C10004\n\t.word 0x94E20000\n\t.word 0x9623FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x9622FFCC\n\t.word 0x9623FFE6\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20002\n\t.word 0x9622FFCE\n\t.word 0x9623FFE8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0xC8C20000\n\t.word 0xC8C30004\n\t.word 0x94E20000\n\t.word 0x9623FFEA\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x9622FFCC\n\t.word 0x9623FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20002\n\t.word 0x9622FFCE\n\t.word 0x9623FFEE\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0xC8C40000\n\t.word 0xC8C50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x8E22FFF6\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8E22FFFA\n\t.word 0x24A40008\n\t.word 0xACA20014\n\t.word 0x9622FFFE\n\t.word 0x24A30010\n\t.word 0xA4A2001C\n\t.word 0x24A20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x94A20008\n\t.word 0x94A30010\n\t.word 0x2C420141\n\t.word 0x2C630141\n\t.word 0x14600002\n\t.word 0x38440001\n\t.word 0x34840002\n\t.L801A5514:\n\t.word 0x94A20018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840004\n\t.L801A552C:\n\t.word 0x94A2000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840010\n\t.L801A5544:\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840020\n\t.L801A555C:\n\t.word 0x94A2001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840040\n\t.L801A5574:\n\t.word 0x8623FFD0\n\t.word 0x24020002\n\t.word 0x1462003C\n\t.word 0x00000000\n\t.word 0x94E20000\n\t.word 0x9623FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x9622FFCC\n\t.word 0x9623FFF2\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20002\n\t.word 0x9622FFCE\n\t.word 0x9623FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4C20004\n\t.word 0xC8C00000\n\t.word 0xC8C10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA4A20024\n\t.word 0x24A20020\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x94A20020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L801A560C:\n\t.word 0x94A20022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3083000F\n\t.word 0x34840080\n\t.word 0x3083000F\n\t.L801A5628:\n\t.word 0x2402000F\n\t.word 0x1062003D\n\t.word 0x308300F0\n\t.word 0x240200F0\n\t.word 0x1062003A\n\t.word 0x00000000\n\t.word 0xE8C70000\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x18400035\n\t.word 0x3C032CF0\n\t.word 0x3463F0F0\n\t.word 0x24020009\n\t.word 0xA0A20003\n\t.word 0xACA30004\n\t.word 0x8D028C70\n\t.word 0x080695B0\n\t.word 0x24420028\n\t.L801A5670:\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x30820007\n\t.word 0x104C0028\n\t.word 0x30830070\n\t.word 0x24020070\n\t.word 0x10620025\n\t.word 0x3C0224F0\n\t.word 0x3442F0F0\n\t.word 0xA0AC0003\n\t.word 0xACA20004\n\t.word 0xE8C70000\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x1840001D\n\t.word 0x00000000\n\t.word 0x8D028C70\n\t.word 0x00000000\n\t.word 0x24420020\n\t.L801A56C0:\n\t.word 0xAD028C70\n\t.word 0x3C038010\n\t.word 0x94C20000\n\t.word 0x8C64A5E8\n\t.word 0x8CA30000\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x006B1824\n\t.word 0x00491024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C430000\n\t.word 0x00A92024\n\t.word 0x006B1824\n\t.word 0x00641825\n\t.word 0xAC430000\n\t.L801A5724:\n\t.word 0x26310038\n\t.word 0x254AFFFF\n\t.word 0x2402FFFF\n\t.word 0x1542FF2A\n\t.word 0x24E70038\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D4 */

__asm__(".globl func_801A5758\nfunc_801A5758:\n\t.word 0x00804821\n\t.word 0x24080100\n\t.word 0x25270F24\n\t.word 0x25260F28\n\t.L801A5768:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x10400068\n\t.word 0x00000000\n\t.word 0x94C2000A\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA4C2000A\n\t.word 0x00021400\n\t.word 0x14400004\n\t.word 0x00000000\n\t.L801A5794:\n\t.word 0xA4C00002\n\t.word 0x08069645\n\t.word 0xAD274724\n\t.L801A57A0:\n\t.word 0x8CCA000C\n\t.word 0x00000000\n\t.word 0x8D4C0000\n\t.word 0x8D4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D4C0008\n\t.word 0x8D4D000C\n\t.word 0x8D4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x24E20014\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24E3001A\n\t.word 0x946C0000\n\t.word 0x946D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x946D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x84C20014\n\t.word 0x00000000\n\t.word 0x1040FFD2\n\t.word 0x00000000\n\t.L801A5850:\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA46C0000\n\t.word 0xA46D0002\n\t.word 0xA46E0004\n\t.word 0x24E20020\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x24E20026\n\t.word 0x944C0000\n\t.word 0x944D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x944D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A486012\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA44C0000\n\t.word 0xA44D0002\n\t.word 0xA44E0004\n\t.word 0x94E20000\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4E20000\n\t.word 0x94C2FFFE\n\t.word 0x94C40006\n\t.word 0x94C30000\n\t.word 0x94C50008\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C2FFFE\n\t.word 0xA4C30000\n\t.L801A5914:\n\t.word 0x24C60038\n\t.word 0x2508FFFF\n\t.word 0x1500FF92\n\t.word 0x24E70038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801A592C\nfunc_801A592C:\n\t.word 0x3C04801B\n\t.word 0x8C838C74\n\t.word 0x00000000\n\t.word 0x000311C0\n\t.word 0x00431023\n\t.word 0x00431023\n\t.word 0x00431023\n\t.word 0x2442000E\n\t.word 0x30427FFF\n\t.word 0x03E00008\n\t.word 0xAC828C74"); /* 0x2C */

__asm__(".globl func_801A5958\nfunc_801A5958:\n\t.word 0x8C854724\n\t.word 0x00000000\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x1440000B\n\t.word 0x24030100\n\t.L801A5970:\n\t.word 0x248246EC\n\t.word 0x00A2102B\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08069663\n\t.word 0x24820F24\n\t.L801A5988:\n\t.word 0x24A20038\n\t.L801A598C:\n\t.word 0xAC824724\n\t.word 0x0806966E\n\t.word 0x00A01021\n\t.L801A5998:\n\t.word 0x24850F24\n\t.L801A599C:\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x1040FFF2\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x24A50038\n\t.word 0x00001021\n\t.L801A59B8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A59C0\nfunc_801A59C0:\n\t.word 0x8C850F20\n\t.word 0x00000000\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x1440000B\n\t.word 0x24030080\n\t.L801A59D8:\n\t.word 0x24820F10\n\t.word 0x00A2102B\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806967D\n\t.word 0x24820720\n\t.L801A59F0:\n\t.word 0x24A20010\n\t.L801A59F4:\n\t.word 0xAC820F20\n\t.word 0x08069688\n\t.word 0x00A01021\n\t.L801A5A00:\n\t.word 0x24850720\n\t.L801A5A04:\n\t.word 0x84A20006\n\t.word 0x00000000\n\t.word 0x1040FFF2\n\t.word 0x2463FFFF\n\t.word 0x1460FFFB\n\t.word 0x24A50010\n\t.word 0x00001021\n\t.L801A5A20:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A5A28\nfunc_801A5A28:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF0018\n\t.word 0x0C069670\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x1200001A\n\t.word 0x00000000\n\t.word 0x8A220003\n\t.word 0x9A220000\n\t.word 0x8A230007\n\t.word 0x9A230004\n\t.word 0xAA020003\n\t.word 0xBA020000\n\t.word 0xAA030007\n\t.word 0xBA030004\n\t.word 0x2402000B\n\t.word 0xA6020006\n\t.word 0x24021000\n\t.word 0xA6020008\n\t.word 0xAE00000C\n\t.word 0x0C06964B\n\t.word 0xA200000C\n\t.word 0x30420007\n\t.word 0x00021023\n\t.word 0x0C06964B\n\t.word 0xA202000D\n\t.word 0x3042001F\n\t.word 0x00021023\n\t.word 0x2442FFC0\n\t.word 0xA202000E\n\t.word 0x24020001\n\t.word 0xA202000F\n\t.L801A5AB0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A5AC8\nfunc_801A5AC8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3403FFFF\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x96220008\n\t.word 0x8E330000\n\t.word 0x8E340004\n\t.word 0x2442FFFF\n\t.word 0xA6220008\n\t.word 0x3042FFFF\n\t.word 0x104300D6\n\t.word 0x00000000\n\t.word 0x3C155555\n\t.word 0x36B55556\n\t.word 0x2672000E\n\t.L801A5B1C:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x144000C6\n\t.word 0x00000000\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00541021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230027\n\t.word 0xBA230024\n\t.word 0xAA24002B\n\t.word 0xBA240028\n\t.word 0x9642FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00541021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA23002F\n\t.word 0xBA23002C\n\t.word 0xAA240033\n\t.word 0xBA240030\n\t.word 0x9642FFF6\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00541021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230037\n\t.word 0xBA230034\n\t.word 0xAA24003B\n\t.word 0xBA240038\n\t.word 0x9223002A\n\t.word 0x92240032\n\t.word 0x9222003A\n\t.word 0x00641824\n\t.word 0x00431024\n\t.word 0x10400098\n\t.word 0x00000000\n\t.word 0x8623002A\n\t.word 0x86220032\n\t.word 0x00000000\n\t.word 0x14620093\n\t.word 0x00000000\n\t.word 0x8622003A\n\t.word 0x00000000\n\t.word 0x1462008F\n\t.word 0x00000000\n\t.word 0x8E24001C\n\t.word 0x0C069656\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x12000193\n\t.word 0x00000000\n\t.word 0x86260024\n\t.word 0x8622002C\n\t.word 0x86230034\n\t.word 0x00C23021\n\t.word 0x00C33021\n\t.word 0x00D50018\n\t.word 0x000637C3\n\t.word 0x00003810\n\t.word 0x00E63023\n\t.word 0xA6060000\n\t.word 0x86250026\n\t.word 0x8622002E\n\t.word 0x86230036\n\t.word 0x00A22821\n\t.word 0x00A32821\n\t.word 0x00B50018\n\t.word 0x00052FC3\n\t.word 0x00003810\n\t.word 0x00E52823\n\t.word 0xA6050002\n\t.word 0x86240028\n\t.word 0x86220030\n\t.word 0x86230038\n\t.word 0x00822021\n\t.word 0x00832021\n\t.word 0x00950018\n\t.word 0x24020001\n\t.word 0x000427C3\n\t.word 0xA6020006\n\t.word 0x00003810\n\t.word 0x00E42023\n\t.word 0xA6040004\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6020014\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA6020016\n\t.word 0x96220028\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA6020018\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA602001A\n\t.word 0x9622002E\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA602001C\n\t.word 0x96220030\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA602001E\n\t.word 0x96220034\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6020020\n\t.word 0x96220036\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA6020022\n\t.word 0x96220038\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0x0C06964B\n\t.word 0xA6020024\n\t.word 0x96230016\n\t.word 0x00000000\n\t.word 0x00031C00\n\t.word 0x00032403\n\t.word 0x00441024\n\t.word 0x00031C43\n\t.word 0x00431023\n\t.word 0x00021083\n\t.word 0x0C06964B\n\t.word 0xA6020008\n\t.word 0x96230016\n\t.word 0x00000000\n\t.word 0x00621024\n\t.word 0x00021023\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0x00431023\n\t.word 0x0C06964B\n\t.word 0xA602000C\n\t.word 0x86230016\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x00021023\n\t.word 0x00021043\n\t.word 0x0C06964B\n\t.word 0xA602000A\n\t.word 0x30420007\n\t.word 0x24420004\n\t.word 0xA602000E\n\t.word 0x8E42FFFA\n\t.word 0x00000000\n\t.word 0xAE02002C\n\t.word 0x8E42FFFE\n\t.word 0x00000000\n\t.word 0xAE020030\n\t.word 0x9642FFF8\n\t.word 0x00000000\n\t.word 0xA6020034\n\t.word 0x96020032\n\t.word 0x96230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020032\n\t.word 0x9602002E\n\t.word 0x9623001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0C06964B\n\t.word 0xA602002E\n\t.word 0x3042003F\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x8E220054\n\t.word 0x00031880\n\t.word 0x00431021\n\t.word 0xAE020010\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x34428000\n\t.word 0x0C06964B\n\t.word 0xA6420000\n\t.word 0x28422000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E24001C\n\t.word 0x0C06968A\n\t.word 0x02002821\n\t.L801A5E44:\n\t.word 0x26520010\n\t.word 0x96230008\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA6230008\n\t.word 0x3063FFFF\n\t.word 0x1462FF2F\n\t.word 0x26730010\n\t.L801A5E64:\n\t.word 0x9622000A\n\t.word 0x3403FFFF\n\t.word 0x2442FFFF\n\t.word 0xA622000A\n\t.word 0x3042FFFF\n\t.word 0x104300FC\n\t.word 0x2672000E\n\t.L801A5E80:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x144000EF\n\t.word 0x00000000\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00541021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230027\n\t.word 0xBA230024\n\t.word 0xAA24002B\n\t.word 0xBA240028\n\t.word 0x9642FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00541021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA23002F\n\t.word 0xBA23002C\n\t.word 0xAA240033\n\t.word 0xBA240030\n\t.word 0x9642FFF6\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00541021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA230037\n\t.word 0xBA230034\n\t.word 0xAA24003B\n\t.word 0xBA240038\n\t.word 0x9642FFF8\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00541021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA23003F\n\t.word 0xBA23003C\n\t.word 0xAA240043\n\t.word 0xBA240040\n\t.word 0x9224002A\n\t.word 0x92220032\n\t.word 0x00000000\n\t.word 0x00822024\n\t.word 0x9222003A\n\t.word 0x92230042\n\t.word 0x00441024\n\t.word 0x00621824\n\t.word 0x106000B1\n\t.word 0x00000000\n\t.word 0x8623002A\n\t.word 0x86220032\n\t.word 0x00000000\n\t.word 0x146200AC\n\t.word 0x00000000\n\t.word 0x8622003A\n\t.word 0x00000000\n\t.word 0x146200A8\n\t.word 0x00000000\n\t.word 0x86220042\n\t.word 0x00000000\n\t.word 0x146200A4\n\t.word 0x00000000\n\t.word 0x8E24001C\n\t.word 0x0C069656\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x120000A6\n\t.word 0x00000000\n\t.word 0x86230024\n\t.word 0x8622002C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x86220034\n\t.word 0x8624003C\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x04610003\n\t.word 0x00033083\n\t.word 0x24630003\n\t.word 0x00033083\n\t.L801A6008:\n\t.word 0xA6060000\n\t.word 0x86230026\n\t.word 0x8622002E\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x86220036\n\t.word 0x8624003E\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x04610003\n\t.word 0x00032883\n\t.word 0x24630003\n\t.word 0x00032883\n\t.L801A603C:\n\t.word 0xA6050002\n\t.word 0x86230028\n\t.word 0x86220030\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x86220038\n\t.word 0x86240040\n\t.word 0x00621821\n\t.word 0x00641821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630003\n\t.L801A606C:\n\t.word 0x00031883\n\t.word 0x24020002\n\t.word 0xA6030004\n\t.word 0xA6020006\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6020014\n\t.word 0x96220026\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA6020016\n\t.word 0x96220028\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020018\n\t.word 0x9622002C\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA602001A\n\t.word 0x9622002E\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA602001C\n\t.word 0x96220030\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602001E\n\t.word 0x96220034\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6020020\n\t.word 0x96220036\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA6020022\n\t.word 0x96220038\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020024\n\t.word 0x9622003C\n\t.word 0x00000000\n\t.word 0x00461023\n\t.word 0xA6020026\n\t.word 0x9622003E\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0xA6020028\n\t.word 0x96220040\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x0C06964B\n\t.word 0xA602002A\n\t.word 0x96230016\n\t.word 0x00000000\n\t.word 0x00621024\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0x00431023\n\t.word 0x0C06964B\n\t.word 0xA6020008\n\t.word 0x96230016\n\t.word 0x00000000\n\t.word 0x00621024\n\t.word 0x00021023\n\t.word 0x00031C00\n\t.word 0x00031C43\n\t.word 0x00431023\n\t.word 0x0C06964B\n\t.word 0xA602000C\n\t.word 0x96230016\n\t.word 0x00000000\n\t.word 0x00621824\n\t.word 0x00031823\n\t.word 0x0C06964B\n\t.word 0xA603000A\n\t.word 0x30420007\n\t.word 0x24420004\n\t.word 0xA602000E\n\t.word 0x8E42FFFA\n\t.word 0x00000000\n\t.word 0xAE02002C\n\t.word 0x8E42FFFE\n\t.word 0x00000000\n\t.word 0xAE020030\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0xA6020034\n\t.word 0x96420004\n\t.word 0x00000000\n\t.word 0xA6020036\n\t.word 0x96020032\n\t.word 0x96230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020032\n\t.word 0x9602002E\n\t.word 0x9623001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0C06964B\n\t.word 0xA602002E\n\t.word 0x3042003F\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x8E220054\n\t.word 0x00031880\n\t.word 0x00431021\n\t.word 0xAE020010\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x34428000\n\t.word 0x0C06964B\n\t.word 0xA6420000\n\t.word 0x28422000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E24001C\n\t.word 0x0C06968A\n\t.word 0x02002821\n\t.L801A624C:\n\t.word 0x26520014\n\t.word 0x9623000A\n\t.word 0x3402FFFF\n\t.word 0x2463FFFF\n\t.word 0xA623000A\n\t.word 0x3063FFFF\n\t.word 0x1462FF06\n\t.word 0x26730014\n\t.L801A626C:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7CC */

__asm__(".globl func_801A6294\nfunc_801A6294:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB30024\n\t.word 0x00009821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x8C920004\n\t.word 0x8C820000\n\t.word 0x8E570000\n\t.word 0x26520004\n\t.word 0x1AE00068\n\t.word 0x24560010\n\t.word 0x241E0001\n\t.word 0x27B50014\n\t.L801A62EC:\n\t.word 0x8FA80040\n\t.word 0x8E420000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0xAFA40010\n\t.word 0x8E220010\n\t.word 0x027E1804\n\t.word 0x00431024\n\t.word 0x10400057\n\t.word 0x26520004\n\t.word 0x8E220004\n\t.word 0x00008021\n\t.word 0xAFA20014\n\t.word 0x84940000\n\t.word 0x24820002\n\t.word 0x1A800040\n\t.word 0xAFA20010\n\t.L801A6334:\n\t.word 0x8FA50010\n\t.word 0x00000000\n\t.word 0x84A40000\n\t.word 0x8E230020\n\t.word 0x00041100\n\t.word 0x00431021\n\t.word 0x84430006\n\t.word 0x24A20002\n\t.word 0xAFA20010\n\t.word 0x28620002\n\t.word 0x1040001F\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x02C21021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x147E0003\n\t.word 0x00003821\n\t.word 0x00041600\n\t.word 0x00023C03\n\t.L801A63C4:\n\t.word 0x27A40010\n\t.word 0x02A02821\n\t.word 0x0C06992D\n\t.word 0x02203021\n\t.word 0x08069909\n\t.word 0x26100001\n\t.L801A63DC:\n\t.word 0x84A40002\n\t.word 0x24A30004\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x2484FFFF\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x2402FFFF\n\t.word 0x10820008\n\t.word 0xAFA30010\n\t.word 0x00401821\n\t.L801A6408:\n\t.word 0x8FA20014\n\t.word 0x2484FFFF\n\t.word 0xA4400006\n\t.word 0x24420008\n\t.word 0x1483FFFB\n\t.word 0xAFA20014\n\t.L801A6420:\n\t.word 0x26100001\n\t.L801A6424:\n\t.word 0x0214102A\n\t.word 0x1440FFC2\n\t.word 0x00000000\n\t.L801A6430:\n\t.word 0x02202021\n\t.word 0x8FA20010\n\t.word 0x2403FFFC\n\t.word 0x24420003\n\t.word 0x00431024\n\t.word 0xAFA20010\n\t.word 0x94450000\n\t.word 0x24430002\n\t.word 0xAFA30010\n\t.word 0xA6250008\n\t.word 0x94430002\n\t.word 0x2442000C\n\t.word 0xAFA20010\n\t.word 0xAE220000\n\t.word 0x0C0696B2\n\t.word 0xA623000A\n\t.L801A6470:\n\t.word 0x26730001\n\t.word 0x0277102A\n\t.word 0x1440FF9C\n\t.word 0x00000000\n\t.L801A6480:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x220 */

__asm__(".globl func_801A64B4\nfunc_801A64B4:\n\t.word 0x8C8B0000\n\t.word 0x8CAA0000\n\t.word 0x85630000\n\t.word 0x256B0002\n\t.word 0x10600019\n\t.word 0x2468FFFF\n\t.word 0x2402FFFF\n\t.L801A64D0:\n\t.word 0x956C0000\n\t.word 0x956D0002\n\t.word 0x00000000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x956D0004\n\t.word 0x488C0000\n\t.word 0x488D0800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x256B0006\n\t.word 0xA5470006\n\t.word 0x254A0008\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA54CFFF8\n\t.word 0xA54DFFFA\n\t.word 0xA54EFFFC\n\t.word 0x2508FFFF\n\t.word 0x1502FFEA\n\t.word 0x00000000\n\t.L801A652C:\n\t.word 0x34E70001\n\t.word 0x8CAA0000\n\t.word 0x1060000E\n\t.word 0x2468FFFF\n\t.word 0x240CFFFF\n\t.word 0x25490006\n\t.L801A6544:\n\t.word 0x8523FFFC\n\t.word 0x84C20014\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA5270000\n\t.L801A6560:\n\t.word 0x25290008\n\t.word 0x2508FFFF\n\t.word 0x150CFFF6\n\t.word 0x254A0008\n\t.L801A6570:\n\t.word 0xAC8B0000\n\t.word 0x03E00008\n\t.word 0xACAA0000"); /* 0xC8 */

__asm__(".globl func_801A657C\nfunc_801A657C:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB70034\n\t.word 0x00A0B821\n\t.word 0xAFB60030\n\t.word 0x27D60060\n\t.word 0x97A80054\n\t.word 0x02C02021\n\t.word 0xA7A80010\n\t.word 0x97A80058\n\t.word 0xAFBF003C\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x0C069048\n\t.word 0xA7A80012\n\t.word 0x8EC20004\n\t.word 0x02E0A021\n\t.word 0x8C550000\n\t.word 0x00009021\n\t.word 0x92A20000\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x26B30010\n\t.word 0x26B0003C\n\t.word 0x26F10004\n\t.L801A65FC:\n\t.word 0x27C40040\n\t.word 0x26650010\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x86830000\n\t.word 0x26940010\n\t.word 0x8E02FFF8\n\t.word 0x26730030\n\t.word 0x00431021\n\t.word 0xAE02FFF8\n\t.word 0x8623FFFE\n\t.word 0x8E02FFFC\n\t.word 0x26520001\n\t.word 0x00431021\n\t.word 0xAE02FFFC\n\t.word 0x86230000\n\t.word 0x8E020000\n\t.word 0x26310010\n\t.word 0x00431021\n\t.word 0xAE020000\n\t.word 0x92A20000\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x1440FFE8\n\t.word 0x26100030\n\t.L801A6660:\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x3C04800F\n\t.word 0x8FA30050\n\t.word 0x8C84085C\n\t.word 0xAC570020\n\t.word 0xA4430016\n\t.word 0x3C03801B\n\t.word 0x97A8004C\n\t.word 0x8C638C80\n\t.word 0xA4480014\n\t.word 0x8FA80048\n\t.word 0x00000000\n\t.word 0xAC480054\n\t.word 0x97A80010\n\t.word 0x00000000\n\t.word 0xA4480018\n\t.word 0x97A80012\n\t.word 0x24630A80\n\t.word 0xA448001A\n\t.word 0xAC43001C\n\t.word 0xAC440004\n\t.word 0x8FC30028\n\t.word 0x00000000\n\t.word 0xAC43000C\n\t.word 0x8FC3007C\n\t.word 0x00000000\n\t.word 0xAC430010\n\t.word 0x8EC40004\n\t.word 0x0C0698A5\n\t.word 0x00402821\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

__asm__(".globl func_801A6718\nfunc_801A6718:\n\t.word 0x3C0800FF\n\t.word 0x3C03801B\n\t.word 0x3508FFFF\n\t.word 0x8C658C70\n\t.word 0x3C07FF00\n\t.word 0x24A20018\n\t.word 0xAC628C70\n\t.word 0x24020140\n\t.word 0xA4A20014\n\t.word 0xA4A2000C\n\t.word 0x240200D8\n\t.word 0xA4A00008\n\t.word 0xA4A00010\n\t.word 0xA4A0000E\n\t.word 0xA4A0000A\n\t.word 0xA4A20016\n\t.word 0xA4A20012\n\t.word 0x90820000\n\t.word 0x24840002\n\t.word 0xA0A20004\n\t.word 0x90820000\n\t.word 0x24840002\n\t.word 0xA0A20005\n\t.word 0x90830000\n\t.word 0x24020005\n\t.word 0xA0A20003\n\t.word 0x2402002A\n\t.word 0xA0A20007\n\t.word 0x3C028010\n\t.word 0xA0A30006\n\t.word 0x8C46A5E8\n\t.word 0x8CA30000\n\t.word 0x8CC20020\n\t.word 0x00671824\n\t.word 0x00481024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8CC20020\n\t.word 0x00A82824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xACC20020\n\t.word 0x03E00008\n\t.word 0x24820002"); /* 0xB0 */

__asm__(".globl func_801A67C8\nfunc_801A67C8:\n\t.word 0x27BDFFB8\n\t.word 0xAFB30034\n\t.word 0x00809821\n\t.word 0xAFBF0040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x8E710018\n\t.word 0x8E720014\n\t.L801A67F4:\n\t.word 0x86230000\n\t.word 0x24021010\n\t.word 0x106200E3\n\t.word 0x26310002\n\t.word 0x28621011\n\t.word 0x1040001B\n\t.word 0x24021003\n\t.word 0x10620058\n\t.word 0x28621004\n\t.word 0x10400009\n\t.word 0x24021001\n\t.word 0x1062003A\n\t.word 0x28621002\n\t.word 0x10400048\n\t.word 0x24021000\n\t.word 0x1062002C\n\t.word 0x00000000\n\t.word 0x08069B3B\n\t.word 0xAE710018\n\t.L801A6840:\n\t.word 0x24021008\n\t.word 0x106200CB\n\t.word 0x28621009\n\t.word 0x10400005\n\t.word 0x24021004\n\t.word 0x10620057\n\t.word 0x27A60018\n\t.word 0x08069B3B\n\t.word 0xAE710018\n\t.L801A6864:\n\t.word 0x2402100A\n\t.word 0x106200C6\n\t.word 0x24020001\n\t.word 0x08069B3B\n\t.word 0xAE710018\n\t.L801A6878:\n\t.word 0x24021014\n\t.word 0x106200F5\n\t.word 0x28621015\n\t.word 0x10400007\n\t.word 0x24021012\n\t.word 0x106200D7\n\t.word 0x28621013\n\t.word 0x104000DF\n\t.word 0x00000000\n\t.word 0x08069AED\n\t.word 0x00000000\n\t.L801A68A4:\n\t.word 0x240210F0\n\t.word 0x106200FE\n\t.word 0x286210F1\n\t.word 0x10400005\n\t.word 0x240210B0\n\t.word 0x106200F6\n\t.word 0x00000000\n\t.word 0x08069B3B\n\t.word 0xAE710018\n\t.L801A68C8:\n\t.word 0x240210FF\n\t.word 0x10620106\n\t.word 0x24021100\n\t.word 0x14620104\n\t.word 0x24020002\n\t.word 0x08069B3C\n\t.word 0x00000000\n\t.L801A68E4:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA6420000\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA6420002\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x080699FD\n\t.word 0xA6420004\n\t.L801A690C:\n\t.word 0x96420000\n\t.word 0x96230000\n\t.word 0x26310002\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.word 0x96420002\n\t.word 0x96230000\n\t.word 0x26310002\n\t.word 0x00431021\n\t.word 0xA6420002\n\t.word 0x96420004\n\t.word 0x96230000\n\t.word 0x26310002\n\t.word 0x00431021\n\t.word 0x080699FD\n\t.word 0xA6420004\n\t.L801A694C:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA662001C\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA662001E\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x080699FD\n\t.word 0xA6620020\n\t.L801A6974:\n\t.word 0x9662001C\n\t.word 0x96230000\n\t.word 0x26310002\n\t.word 0x00431021\n\t.word 0xA662001C\n\t.word 0x9662001E\n\t.word 0x96230000\n\t.word 0x26310002\n\t.word 0x00431021\n\t.word 0xA662001E\n\t.word 0x96620020\n\t.word 0x96230000\n\t.word 0x26310002\n\t.word 0x00431021\n\t.word 0x080699FD\n\t.word 0xA6620020\n\t.L801A69B4:\n\t.word 0x96420000\n\t.word 0x9663001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.word 0x96420002\n\t.word 0x9663001E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420002\n\t.word 0x96420004\n\t.word 0x96630020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420004\n\t.word 0x8E67000C\n\t.word 0x8E620014\n\t.word 0x8E630010\n\t.word 0x24E40040\n\t.word 0x00431023\n\t.word 0x00021103\n\t.word 0x00022840\n\t.word 0x8CE30064\n\t.word 0x00A22821\n\t.word 0x8C620000\n\t.word 0x00052900\n\t.word 0x00A22821\n\t.word 0x0C00FF61\n\t.word 0x24A50034\n\t.word 0x86420002\n\t.word 0x8FA3001C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xAFA3001C\n\t.word 0x8662002C\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1040FF6A\n\t.word 0x00000000\n\t.word 0x9662001E\n\t.word 0x9264002E\n\t.word 0x00021C00\n\t.word 0x00031C83\n\t.word 0x00621823\n\t.word 0x1480FF63\n\t.word 0xA663001E\n\t.word 0x24140010\n\t.word 0x24020001\n\t.word 0xA262002E\n\t.word 0x3C15801B\n\t.L801A6A7C:\n\t.word 0x3C02801B\n\t.word 0x8C448C80\n\t.word 0x0C069670\n\t.word 0x24840A80\n\t.word 0x00408021\n\t.word 0x1200FF58\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x2694FFFF\n\t.word 0x30460FFF\n\t.word 0x02003821\n\t.word 0x8E650014\n\t.word 0x8E620010\n\t.word 0x8EA48C28\n\t.word 0x00A22823\n\t.word 0x0C02CE58\n\t.word 0x00052903\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x304207FF\n\t.word 0x96040000\n\t.word 0x96430000\n\t.word 0x2484FC00\n\t.word 0x00621821\n\t.word 0x96020002\n\t.word 0x00832021\n\t.word 0xA6040000\n\t.word 0x96430002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6020002\n\t.word 0x2403000C\n\t.word 0x96040004\n\t.word 0x96450004\n\t.word 0x304207FF\n\t.word 0xA6030006\n\t.word 0x2484FC00\n\t.word 0x00A22821\n\t.word 0x00852021\n\t.word 0x0C011F3D\n\t.word 0xA6040004\n\t.word 0x304207FF\n\t.word 0x24420C00\n\t.word 0x0C011F3D\n\t.word 0xA6020008\n\t.word 0x30420007\n\t.word 0x2442FFFC\n\t.word 0x0C011F3D\n\t.word 0xA202000C\n\t.word 0x30420007\n\t.word 0x2442FFFC\n\t.word 0x0C011F3D\n\t.word 0xA202000E\n\t.word 0x30420007\n\t.word 0x00021023\n\t.word 0x2442FFF8\n\t.word 0xA202000D\n\t.word 0x1680FFC5\n\t.word 0xA200000F\n\t.word 0x080699FD\n\t.word 0x00000000\n\t.L801A6B74:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x080699FD\n\t.word 0xA662002C\n\t.L801A6B84:\n\t.word 0x080699FD\n\t.word 0xA6420006\n\t.L801A6B8C:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA6420008\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA642000A\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x080699FD\n\t.word 0xA642000C\n\t.L801A6BB4:\n\t.word 0x96420008\n\t.word 0x96230000\n\t.word 0x26310002\n\t.word 0x00431021\n\t.word 0xA6420008\n\t.word 0x9642000A\n\t.word 0x96230000\n\t.word 0x26310002\n\t.word 0x00431021\n\t.word 0xA642000A\n\t.word 0x9642000C\n\t.word 0x96230000\n\t.word 0x08069B21\n\t.word 0x26310002\n\t.L801A6BEC:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA6620024\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA6620026\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x080699FD\n\t.word 0xA6620028\n\t.L801A6C14:\n\t.word 0x96620024\n\t.word 0x96230000\n\t.word 0x26310002\n\t.word 0x00431021\n\t.word 0xA6620024\n\t.word 0x96620026\n\t.word 0x96230000\n\t.word 0x26310002\n\t.word 0x00431021\n\t.word 0xA6620026\n\t.word 0x96620028\n\t.word 0x96230000\n\t.word 0x26310002\n\t.word 0x00431021\n\t.word 0x080699FD\n\t.word 0xA6620028\n\t.L801A6C54:\n\t.word 0x96420008\n\t.word 0x96630024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420008\n\t.word 0x9642000A\n\t.word 0x96630026\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA642000A\n\t.word 0x9642000C\n\t.word 0x96630028\n\t.L801A6C84:\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080699FD\n\t.word 0xA642000C\n\t.L801A6C94:\n\t.word 0x0C0699C6\n\t.word 0x02202021\n\t.word 0x080699FD\n\t.word 0x00408821\n\t.L801A6CA4:\n\t.word 0x86220000\n\t.word 0x96230000\n\t.word 0x10400009\n\t.word 0x2462FFFF\n\t.word 0xA6220000\n\t.word 0x26310002\n\t.word 0x86220002\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x2442FFFC\n\t.word 0x080699FD\n\t.word 0x02228821\n\t.L801A6CD4:\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0xA6220000\n\t.word 0x080699FD\n\t.word 0x26310006\n\t.L801A6CE8:\n\t.word 0xAE710018\n\t.L801A6CEC:\n\t.word 0x00001021\n\t.L801A6CF0:\n\t.word 0x8FBF0040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x550 */

__asm__(".globl func_801A6D18\nfunc_801A6D18:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0x3C04801B\n\t.word 0x24848C2C\n\t.word 0x3C05801A\n\t.word 0x24A567C8\n\t.word 0xAFBF0020\n\t.word 0x0C02CAA1\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x26040014\n\t.word 0x00002821\n\t.word 0x0C068894\n\t.word 0x24060009\n\t.word 0xAE13000C\n\t.word 0xAE120010\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0xAE110018\n\t.word 0x00021100\n\t.word 0x02429021\n\t.word 0xAE120014\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A6DA4\nfunc_801A6DA4:\n\t.word 0x00870018\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00A70018\n\t.word 0x3C0800FF\n\t.word 0x8FA20010\n\t.word 0x24030140\n\t.word 0xA4430014\n\t.word 0xA443000C\n\t.word 0x240300D8\n\t.word 0xA4430016\n\t.word 0xA4430012\n\t.word 0x24030005\n\t.word 0x00002812\n\t.word 0xA0430003\n\t.word 0x2403002A\n\t.word 0x00C70018\n\t.word 0xA0430007\n\t.word 0x00041B03\n\t.word 0x8C440000\n\t.word 0x3508FFFF\n\t.word 0xA4400008\n\t.word 0xA4400010\n\t.word 0xA440000E\n\t.word 0xA440000A\n\t.word 0xA0430004\n\t.word 0x00051B03\n\t.word 0xA0430005\n\t.word 0x00005012\n\t.word 0x000A1B03\n\t.word 0xA0430006\n\t.word 0x3C038010\n\t.word 0x8C65A5E8\n\t.word 0x3C06FF00\n\t.word 0x8CA30020\n\t.word 0x00862024\n\t.word 0x00681824\n\t.word 0x00832025\n\t.word 0x00484024\n\t.word 0xAC440000\n\t.word 0x8CA30020\n\t.word 0x24420018\n\t.word 0x00661824\n\t.word 0x00681825\n\t.word 0x03E00008\n\t.word 0xACA30020"); /* 0xBC */

__asm__(".globl func_801A6E60\nfunc_801A6E60:\n\t.word 0x27BDFFE0\n\t.word 0x8FA30030\n\t.word 0x8FA80034\n\t.word 0x8FA90038\n\t.word 0x00E05021\n\t.word 0x0083102A\n\t.word 0x1040000A\n\t.word 0xAFBF0018\n\t.word 0x24870001\n\t.word 0x00073B00\n\t.word 0x00E3001A\n\t.word 0x00003812\n\t.word 0xAFA90010\n\t.word 0x00A02021\n\t.word 0x00C02821\n\t.word 0x08069BB4\n\t.word 0x01403021\n\t.L801A6EA4:\n\t.word 0x2467FFFF\n\t.word 0x00873823\n\t.word 0x00073B00\n\t.word 0x00E8001A\n\t.word 0x00003812\n\t.word 0xAFA90010\n\t.word 0x00A02021\n\t.word 0x00C02821\n\t.word 0x01403021\n\t.word 0x24021000\n\t.word 0x00473823\n\t.L801A6ED0:\n\t.word 0x0C069B69\n\t.word 0x00000000\n\t.word 0x8FBF0018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A6EE8\nfunc_801A6EE8:\n\t.word 0x27BDFFE0\n\t.word 0x00804021\n\t.word 0xAFB7001C\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D160030\n\t.word 0x8D0A002C\n\t.word 0x1AC000E2\n\t.word 0x00007821\n\t.word 0x25150084\n\t.word 0x250B0064\n\t.word 0x25140066\n\t.word 0x25130068\n\t.word 0x25120078\n\t.word 0x00061080\n\t.word 0x00458021\n\t.word 0x3C1900FF\n\t.word 0x3739FFFF\n\t.word 0x3C17FF00\n\t.word 0x25490005\n\t.word 0x24E60020\n\t.L801A6F50:\n\t.word 0x24021000\n\t.word 0xA5000072\n\t.word 0xA5000070\n\t.word 0xA500006E\n\t.word 0xA500006A\n\t.word 0xA5000068\n\t.word 0xA5000066\n\t.word 0xA5020074\n\t.word 0x85310009\n\t.word 0x9522000B\n\t.word 0xA500006A\n\t.word 0xA5000066\n\t.word 0xA5020064\n\t.word 0x9522000D\n\t.word 0x00000000\n\t.word 0xA502006C\n\t.word 0x91450000\n\t.word 0x9138FFFD\n\t.word 0x000520C0\n\t.word 0x00041023\n\t.word 0x001818C0\n\t.word 0xA5020054\n\t.word 0xA5020044\n\t.word 0x00031023\n\t.word 0xA504005C\n\t.word 0xA504004C\n\t.word 0xA502004E\n\t.word 0xA5020046\n\t.word 0xA503005E\n\t.word 0xA5030056\n\t.word 0x85220003\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0xAD020078\n\t.word 0x85220005\n\t.word 0xAD000080\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0xAD02007C\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8EAC0008\n\t.word 0x8EAD000C\n\t.word 0x8EAE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x956C0000\n\t.word 0x956D0006\n\t.word 0x956E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x24020009\n\t.word 0xA0C2FFE3\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xACC2FFE4\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA56C0000\n\t.word 0xA56D0006\n\t.word 0xA56E000C\n\t.word 0x968C0000\n\t.word 0x968D0006\n\t.word 0x968E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x8D22FFFF\n\t.word 0x00000000\n\t.word 0xACC2FFEC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA68C0000\n\t.word 0xA68D0006\n\t.word 0xA68E000C\n\t.word 0x966C0000\n\t.word 0x966D0006\n\t.word 0x966E000C\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A49E012\n\t.word 0x9122FFFF\n\t.word 0x00000000\n\t.word 0xA0C2FFFC\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0006\n\t.word 0xA66E000C\n\t.word 0x8EAC0014\n\t.word 0x8EAD0018\n\t.word 0x48CC2800\n\t.word 0x8EAE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x964D0004\n\t.word 0x964C0000\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0xCA410008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0xA0C2FFF5\n\t.word 0xEA590000\n\t.word 0xEA5A0004\n\t.word 0xEA5B0008\n\t.word 0x8D6C0000\n\t.word 0x8D6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D6C0008\n\t.word 0x8D6D000C\n\t.word 0x8D6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8D6C0014\n\t.word 0x8D6D0018\n\t.word 0x48CC2800\n\t.word 0x8D6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x25040044\n\t.word 0x2503004C\n\t.word 0x25020054\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x9122FFFF\n\t.word 0x00000000\n\t.word 0x00451821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x25020040\n\t.word 0x240300FF\n\t.L801A71D8:\n\t.word 0xA0C30004\n\t.word 0xA0C3FFF4\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020040\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400025\n\t.word 0x322201FF\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0xA4C2FFF6\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502005C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x91220000\n\t.word 0x00000000\n\t.word 0x00581821\n\t.word 0x28620100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240300FF\n\t.L801A7250:\n\t.word 0xA0C30005\n\t.word 0xA0C3FFFD\n\t.word 0xE8CE0000\n\t.word 0x24C60028\n\t.word 0x8CE30000\n\t.word 0x8E020000\n\t.word 0x00771824\n\t.word 0x00591024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00F91824\n\t.word 0x8E020000\n\t.word 0x24E70028\n\t.word 0x00571024\n\t.word 0x00431025\n\t.word 0xAE020000\n\t.L801A7290:\n\t.word 0x25EF0001\n\t.word 0x25290014\n\t.word 0x01F6102A\n\t.word 0x1440FF2C\n\t.word 0x254A0014\n\t.L801A72A4:\n\t.word 0x00E01021\n\t.word 0x8FB7001C\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3EC */

__asm__(".globl func_801A72D4\nfunc_801A72D4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24820098\n\t.word 0xE8590000\n\t.word 0xE85A0004\n\t.word 0xE85B0008\n\t.word 0x96020008\n\t.word 0x3C03801B\n\t.word 0xA4820094\n\t.word 0xA482008C\n\t.word 0xA4820084\n\t.word 0x8202000F\n\t.word 0x24638C14\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C11801B\n\t.word 0xAC850000\n\t.word 0x86030006\n\t.word 0x94A20008\n\t.word 0x24630001\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x00A21021\n\t.word 0x9442000A\n\t.word 0x24060002\n\t.word 0x00A22821\n\t.word 0xAC85002C\n\t.word 0x00A01021\n\t.word 0x8CA30000\n\t.word 0x24420004\n\t.word 0xAC82002C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E278C70\n\t.word 0x24A50044\n\t.word 0x0C069BBA\n\t.word 0xAC830030\n\t.word 0xAE228C70\n\t.word 0x96020006\n\t.word 0x9203000C\n\t.word 0x9204000D\n\t.word 0x2442FFFF\n\t.word 0x00031E00\n\t.word 0x00031D83\n\t.word 0x00042600\n\t.word 0xA6020006\n\t.word 0x96020000\n\t.word 0x00042583\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x9203000E\n\t.word 0x00441021\n\t.word 0x00031E00\n\t.word 0xA6020002\n\t.word 0x96020004\n\t.word 0x00031D83\n\t.word 0x00431021\n\t.word 0xA6020004\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

__asm__(".globl func_801A744C\nfunc_801A744C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x240400B4\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x26110720\n\t.word 0x24120080\n\t.word 0x00408021\n\t.word 0xA6000092\n\t.word 0xA6000090\n\t.word 0xA600008E\n\t.word 0xA600008A\n\t.word 0xA6000088\n\t.word 0xA6000086\n\t.word 0xA6000060\n\t.word 0xA6000058\n\t.word 0xA6000050\n\t.word 0xA6000048\n\t.L801A74A0:\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x02002021\n\t.word 0x0C069CB5\n\t.word 0x02202821\n\t.L801A74B8:\n\t.word 0x2652FFFF\n\t.word 0x1640FFF8\n\t.word 0x26310010\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

__asm__(".globl func_801A74E8\nfunc_801A74E8:\n\t.word 0x27BDFF88\n\t.word 0xAFB5006C\n\t.word 0x0080A821\n\t.word 0x3C030002\n\t.word 0x3C02801B\n\t.word 0x8C428C80\n\t.word 0x346356F0\n\t.word 0xAFBF0074\n\t.word 0xAFB60070\n\t.word 0xAFB40068\n\t.word 0xAFB30064\n\t.word 0xAFB20060\n\t.word 0xAFB1005C\n\t.word 0xAFB00058\n\t.word 0xAFA0004C\n\t.word 0x00431021\n\t.word 0xAFA20054\n\t.word 0x86A5000C\n\t.word 0x00000000\n\t.word 0x28A200E2\n\t.word 0x14400028\n\t.word 0x28A20008\n\t.word 0x3C10801B\n\t.word 0x8E058C28\n\t.word 0x00000000\n\t.word 0x00A02021\n\t.word 0x94A20000\n\t.word 0x94A3009C\n\t.word 0x3042FFF7\n\t.word 0xA4A20000\n\t.word 0x8E028C28\n\t.word 0x3063FFF7\n\t.word 0xA4A3009C\n\t.word 0x8AA30017\n\t.word 0x9AA30014\n\t.word 0x00000000\n\t.word 0xA8A3002F\n\t.word 0xB8A3002C\n\t.word 0x8AA3001B\n\t.word 0x9AA30018\n\t.word 0x00000000\n\t.word 0xA84300CB\n\t.word 0xB84300C8\n\t.word 0x0C0694D1\n\t.word 0x00000000\n\t.word 0x8E048C28\n\t.word 0x0C0694D1\n\t.word 0x2484009C\n\t.word 0x3C04800F\n\t.word 0x9483F2D0\n\t.word 0x24020002\n\t.word 0x3063FFFB\n\t.word 0xA483F2D0\n\t.word 0x2484F2D0\n\t.word 0x9483009C\n\t.word 0x94850138\n\t.word 0x3063FFFB\n\t.word 0x30A5FFFB\n\t.word 0xA483009C\n\t.word 0x08069F3C\n\t.word 0xA4850138\n\t.L801A75DC:\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x00051140\n\t.word 0x00451023\n\t.word 0x00021080\n\t.word 0x08069D8A\n\t.word 0x00451021\n\t.L801A75F8:\n\t.word 0x28A200DB\n\t.word 0x1440000A\n\t.word 0x240203E8\n\t.word 0x3C04801B\n\t.word 0x240300E2\n\t.word 0x00651823\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x08069D8B\n\t.word 0xAC828C78\n\t.L801A7628:\n\t.word 0xAC628C78\n\t.L801A762C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFF0\n\t.word 0x2E220032\n\t.word 0x10400014\n\t.word 0x00112880\n\t.word 0x00B12821\n\t.word 0x00052880\n\t.word 0x00B12821\n\t.word 0x00052880\n\t.word 0x00052823\n\t.word 0x24A50200\n\t.word 0x00052C00\n\t.word 0x00052C03\n\t.word 0x2406000D\n\t.word 0x3C10801B\n\t.word 0x8E048C28\n\t.word 0x0C068FFC\n\t.word 0x24070314\n\t.word 0x8E038C28\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A7690:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFAF\n\t.word 0x2E220010\n\t.word 0x1040001A\n\t.word 0x00111300\n\t.word 0x00029902\n\t.word 0x00009021\n\t.word 0x3C16801B\n\t.word 0x3C14801B\n\t.word 0x02408021\n\t.word 0x24110014\n\t.L801A76C0:\n\t.word 0x02B12021\n\t.word 0x26C58C7C\n\t.word 0x24061000\n\t.word 0x00D33023\n\t.word 0x02603821\n\t.word 0x8E828C28\n\t.word 0x26310004\n\t.word 0x00501021\n\t.word 0x2442002C\n\t.word 0x0C00FE7D\n\t.word 0xAFA20010\n\t.word 0x26520001\n\t.word 0x8E838C28\n\t.word 0x24020032\n\t.word 0x02031821\n\t.word 0xA062002F\n\t.word 0x2A420002\n\t.word 0x1440FFEE\n\t.word 0x2610009C\n\t.L801A770C:\n\t.word 0x86A3000C\n\t.word 0x24020042\n\t.word 0x14620093\n\t.word 0x26B10020\n\t.word 0x02202821\n\t.word 0x3C10801B\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DA28\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DA88\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DA54\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DAB4\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DAE0\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DB0C\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DB3C\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DB6C\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DB98\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DBC4\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DBF0\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DC10\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DC3C\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DC68\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DC88\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DCB4\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DCE0\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DD00\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DD30\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DD60\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DD8C\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DDB8\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DDE4\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DE04\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DE30\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DE5C\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DE7C\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DEA8\n\t.word 0x02202821\n\t.word 0x3C06801E\n\t.word 0x8E048C28\n\t.word 0x0C069B46\n\t.word 0x24C6DED4\n\t.L801A7964:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x28420042\n\t.word 0x1440000C\n\t.word 0x26A50020\n\t.word 0x2406000D\n\t.word 0x3C10801B\n\t.word 0x8E048C28\n\t.word 0x0C0693B9\n\t.word 0x24070314\n\t.word 0x8E038C28\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA4620000\n\t.L801A79A4:\n\t.word 0x86B1000C\n\t.word 0x00000000\n\t.word 0x2E220005\n\t.word 0x1040000D\n\t.word 0x02202021\n\t.word 0x240500FF\n\t.word 0x24060080\n\t.word 0x00C03821\n\t.word 0x3C10801B\n\t.word 0x8E038C70\n\t.word 0x24020001\n\t.word 0xAFA20010\n\t.word 0x24020004\n\t.word 0xAFA20014\n\t.word 0x0C069B98\n\t.word 0xAFA30018\n\t.word 0xAE028C70\n\t.L801A79E8:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFF1\n\t.word 0x2E220005\n\t.word 0x1040000D\n\t.word 0x02202021\n\t.word 0x240500FF\n\t.word 0x24060080\n\t.word 0x00C03821\n\t.word 0x3C10801B\n\t.word 0x8E038C70\n\t.word 0x24020001\n\t.word 0xAFA20010\n\t.word 0x24020004\n\t.word 0xAFA20014\n\t.word 0x0C069B98\n\t.word 0xAFA30018\n\t.word 0xAE028C70\n\t.L801A7A30:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FFED\n\t.word 0x2E220005\n\t.word 0x1040000D\n\t.word 0x02202021\n\t.word 0x240500FF\n\t.word 0x24060080\n\t.word 0x00C03821\n\t.word 0x3C10801B\n\t.word 0x8E038C70\n\t.word 0x24020001\n\t.word 0xAFA20010\n\t.word 0x24020004\n\t.word 0xAFA20014\n\t.word 0x0C069B98\n\t.word 0xAFA30018\n\t.word 0xAE028C70\n\t.L801A7A78:\n\t.word 0x0C069D13\n\t.word 0x02A02021\n\t.word 0x0C0694E1\n\t.word 0x02A02021\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.word 0x14620008\n\t.word 0x240200DE\n\t.word 0x3C04801B\n\t.word 0x2484823C\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x08069EB2\n\t.word 0x00000000\n\t.L801A7AB4:\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x8EA40010\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L801A7AC8:\n\t.word 0x0C0695D6\n\t.word 0x02A02021\n\t.word 0x86B1000C\n\t.word 0x00000000\n\t.word 0x2E220009\n\t.word 0x1040001A\n\t.word 0x32220001\n\t.word 0x1040000D\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C438C28\n\t.L801A7AF4:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x24840001\n\t.word 0x3042FFF7\n\t.word 0xA4620000\n\t.word 0x28820002\n\t.word 0x1440FFF9\n\t.word 0x2463009C\n\t.word 0x08069ED1\n\t.word 0x00000000\n\t.L801A7B1C:\n\t.word 0x3C02801B\n\t.word 0x8C438C28\n\t.L801A7B24:\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x24840001\n\t.word 0x34420008\n\t.word 0xA4620000\n\t.word 0x28820002\n\t.word 0x1440FFF9\n\t.word 0x2463009C\n\t.L801A7B44:\n\t.word 0x86B1000C\n\t.L801A7B48:\n\t.word 0x00000000\n\t.word 0x2E220011\n\t.word 0x10400039\n\t.word 0x24020010\n\t.word 0x24120008\n\t.L801A7B5C:\n\t.word 0x0C069670\n\t.word 0x02A02021\n\t.word 0x00408021\n\t.word 0x1200001E\n\t.word 0x26A4001C\n\t.word 0x0C011F3D\n\t.word 0x2652FFFF\n\t.word 0x3C03801B\n\t.word 0x8C648C28\n\t.word 0x00000000\n\t.word 0x8C830064\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x00002810\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x02003821\n\t.word 0x2402000F\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x304207FF\n\t.word 0x24420200\n\t.word 0xA6020008\n\t.word 0x0C011F3D\n\t.word 0xAE00000C\n\t.word 0x30420001\n\t.word 0x24420002\n\t.word 0x1640FFE0\n\t.word 0xA202000F\n\t.word 0x26A4001C\n\t.L801A7BE4:\n\t.word 0x3C05801B\n\t.word 0x24A58C7C\n\t.word 0x00113A00\n\t.word 0x24E70080\n\t.word 0x24061000\n\t.word 0x3C10801B\n\t.word 0x8E028C28\n\t.word 0x00C73023\n\t.word 0x244200C4\n\t.word 0x0C00FE7D\n\t.word 0xAFA20010\n\t.word 0x8E038C28\n\t.word 0x24020002\n\t.word 0xA06200C7\n\t.word 0x8E038C28\n\t.word 0x00000000\n\t.word 0x9462009C\n\t.word 0x00000000\n\t.word 0x34420800\n\t.word 0xA462009C\n\t.word 0x24020010\n\t.L801A7C38:\n\t.word 0x16220007\n\t.word 0x3C02801B\n\t.word 0x8C438C28\n\t.word 0x00000000\n\t.word 0x9462009C\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA462009C\n\t.L801A7C58:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x2451FF9C\n\t.word 0x2E22006F\n\t.word 0x1040001D\n\t.word 0x3C04094F\n\t.word 0x34842095\n\t.word 0x2403006E\n\t.word 0x00711823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x00021023\n\t.word 0x00440018\n\t.word 0x26A50020\n\t.word 0x26A64728\n\t.word 0x3C03801B\n\t.word 0x8C648C28\n\t.word 0x2403007F\n\t.word 0xAFA30010\n\t.word 0x2403000D\n\t.word 0xAFA30014\n\t.word 0x24030314\n\t.word 0x000217C3\n\t.word 0xAFA30018\n\t.word 0x00004010\n\t.word 0x00083883\n\t.word 0x00E23823\n\t.word 0x0C06995F\n\t.word 0x24E70400\n\t.L801A7CE0:\n\t.word 0x96A3000C\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A7CF0:\n\t.word 0x8FBF0074\n\t.word 0x8FB60070\n\t.word 0x8FB5006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x834 */

__asm__(".globl func_801A7D1C\nfunc_801A7D1C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB40038\n\t.word 0x0080A021\n\t.word 0xAFBF003C\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C428C80\n\t.word 0x3C03801B\n\t.word 0xAE800010\n\t.word 0x08069F60\n\t.word 0x244256F0\n\t.L801A7D60:\n\t.word 0x3C040001\n\t.word 0x348456F0\n\t.word 0x24020001\n\t.word 0xAE820010\n\t.word 0x3C02801B\n\t.word 0x8C428C80\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.L801A7D80:\n\t.word 0xAC628C70\n\t.word 0x8683000C\n\t.word 0x3C02801B\n\t.word 0xAC408C78\n\t.word 0x24020001\n\t.word 0x1462005E\n\t.word 0x00000000\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x1440005E\n\t.word 0x240400F0\n\t.word 0x0C026C3E\n\t.word 0xA283000F\n\t.word 0x3C10801B\n\t.word 0x26108C3C\n\t.word 0x02002021\n\t.word 0x24064C28\n\t.word 0x24070001\n\t.word 0x3C11801B\n\t.word 0x8E258C80\n\t.word 0x24130040\n\t.word 0x0C02CA80\n\t.word 0x24A50A80\n\t.word 0x3C04801B\n\t.word 0x24848C2C\n\t.word 0x24060030\n\t.word 0x8E258C80\n\t.word 0x0C02CA80\n\t.word 0x24070038\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A574E8\n\t.word 0x00408021\n\t.word 0x2604000C\n\t.word 0x00002821\n\t.word 0x0C068894\n\t.word 0x24061307\n\t.word 0x3C04801B\n\t.word 0x248484F4\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x26124728\n\t.word 0xAE020010\n\t.word 0x3C02801B\n\t.word 0x8C438C28\n\t.word 0x8C428C28\n\t.word 0x00602021\n\t.word 0x8865002F\n\t.word 0x9865002C\n\t.word 0x00000000\n\t.word 0xAA050017\n\t.word 0xBA050014\n\t.word 0x888300CB\n\t.word 0x988300C8\n\t.word 0x00000000\n\t.word 0xAA03001B\n\t.word 0xBA030018\n\t.word 0x884300C7\n\t.word 0x984300C4\n\t.word 0x00000000\n\t.word 0xAA03001F\n\t.word 0xBA03001C\n\t.word 0x8E248C80\n\t.word 0x26020720\n\t.word 0xAE020F20\n\t.word 0x26020F24\n\t.word 0xAE024724\n\t.word 0x0C068008\n\t.word 0x248456A8\n\t.L801A7E9C:\n\t.word 0x0C011F3D\n\t.word 0x2673FFFF\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C011F3D\n\t.word 0xA7A20010\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C011F3D\n\t.word 0xA7A20012\n\t.word 0x27A40010\n\t.word 0x02402821\n\t.word 0x304201FF\n\t.word 0x2442FF00\n\t.word 0x0C0103F9\n\t.word 0xA7A20014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x02402021\n\t.word 0x27A50018\n\t.word 0x304201FF\n\t.word 0x24030F00\n\t.word 0x00621823\n\t.word 0xAFA30020\n\t.word 0xAFA3001C\n\t.word 0x0C010159\n\t.word 0xAFA30018\n\t.word 0x1660FFE4\n\t.word 0x26520014\n\t.L801A7F10:\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x3C02801B\n\t.L801A7F20:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x284200E4\n\t.word 0x10400010\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24848C3C\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E048C28\n\t.word 0x8C458C80\n\t.word 0x24840060\n\t.word 0x0C069048\n\t.word 0x24A50AA0\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24848C2C\n\t.word 0x8E048C28\n\t.word 0x0C02F108\n\t.word 0x24840060\n\t.L801A7F70:\n\t.word 0x3C02801B\n\t.L801A7F74:\n\t.word 0x8C448C78\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x8683000C\n\t.word 0x240200E4\n\t.word 0x1462000B\n\t.word 0x24040168\n\t.word 0x3C10801B\n\t.word 0x8E058C80\n\t.word 0x24060001\n\t.word 0x0C06804A\n\t.word 0x24A556F0\n\t.word 0x24040169\n\t.word 0x8E058C80\n\t.word 0x00003021\n\t.word 0x0C06804A\n\t.word 0x24A556F0\n\t.L801A7FB8:\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C068058\n\t.word 0x00000000\n\t.L801A7FD0:\n\t.word 0x8682000C\n\t.word 0x9683000C\n\t.word 0x284200E5\n\t.word 0x10400004\n\t.word 0x24620001\n\t.word 0xA682000C\n\t.word 0x0806A000\n\t.word 0x00001021\n\t.L801A7FF0:\n\t.word 0x0C0680A5\n\t.word 0x24040001\n\t.word 0x0002102B\n\t.word 0x00021040\n\t.L801A8000:\n\t.word 0x8FBF003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

__asm__(".globl func_801A8024\nfunc_801A8024:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x2610CE08\n\t.word 0x02002021\n\t.word 0xAFBF001C\n\t.word 0x0C02EC21\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x26528C4C\n\t.word 0x02402021\n\t.word 0x3C05801B\n\t.word 0x24A58C5C\n\t.word 0x24060014\n\t.word 0x3C02801B\n\t.word 0xAC508C80\n\t.word 0x3C02801B\n\t.word 0xAC518C24\n\t.word 0x92230000\n\t.word 0x3C11800F\n\t.word 0x2630F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x94430000\n\t.word 0x3C07801B\n\t.word 0xACE28C28\n\t.word 0x9447009C\n\t.word 0x3063FFF3\n\t.word 0x30E7FFF3\n\t.word 0xA447009C\n\t.word 0x24070001\n\t.word 0x0C02CA80\n\t.word 0xA4430000\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A57D1C\n\t.word 0x2444000C\n\t.word 0x00002821\n\t.word 0x0C068894\n\t.word 0x24060002\n\t.word 0x3C04801B\n\t.word 0x9622F2D0\n\t.word 0x24848130\n\t.word 0x34420004\n\t.word 0xA622F2D0\n\t.word 0x9602009C\n\t.word 0x96030138\n\t.word 0x34420004\n\t.word 0x34630004\n\t.word 0xA602009C\n\t.word 0x0C030EF8\n\t.word 0xA6030138\n\t.word 0x02401021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */
