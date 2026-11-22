/**
 * @file effect_193.c
 * @brief Shot - Dark Shot
 */
#include "common.h"
#include "psxsdk/libgte.h"

#include "effect/shot_emitter.h"
#include "memlayout.h"
#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800
#define EFFECT_CLIP_X0 0x1
#define EFFECT_CLIP_X1 0x2
#define EFFECT_CLIP_X2 0x4
#define EFFECT_CLIP_X3 0x8
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_Y3 0x80
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_TRI_X | EFFECT_CLIP_X3)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_TRI_Y | EFFECT_CLIP_Y3)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ u32 tag;
} EffectTri;

typedef struct {
    /* 0x00 */ u32 stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B;
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[2];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[2];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[4];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
    /* 0x58 */ u32 unk058;
} func_801A03D4_arg0;

typedef union {
    u32 word;
    struct {
        /* 0x00 */ u16 uv;
        /* 0x02 */ u16 id;
    } h;
} func_801A03D4_uv;

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ func_801A03D4_uv uv0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ func_801A03D4_uv uv1;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ func_801A03D4_uv uv2;
    /* 0x20 */ u16 x3;
    /* 0x22 */ u16 y3;
    /* 0x24 */ func_801A03D4_uv uv3;
    /* 0x28 */ u32 unk028;
} func_801A03D4_prim;

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
} func_801A03D4_quad;


s32 func_801A36B4();                                  /* extern */
extern s32 D_801A4FA4;
extern u8 *D_801D7124;
extern s32 D_801D712C;
extern s32 D_801D7174;
extern s32 *D_801D8DC4;

s32 *func_801A0000(u8 *arg0) {
    D_801D8DC4 = &D_801A4FA4;
    D_801D7124 = arg0;
    D_801D712C = (s32) *arg0;
    func_801A36B4();
    return &D_801D7174;
}

__asm__(".globl func_801A0044\nfunc_801A0044:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00407021\n\t.word 0x1B2000D1\n\t.word 0xAD4E0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90020\n\t.L801A008C:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE3\n\t.word 0x8DC30000\n\t.word 0x00000000\n\t.word 0xAD23FFE4\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE4\n\t.L801A0104:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE4\n\t.L801A0128:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFEC\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF4\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400088\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF6\n\t.word 0x95430010\n\t.word 0x08068072\n\t.word 0x00431021\n\t.L801A01B8:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A01C8:\n\t.word 0x00000000\n\t.word 0xA522FFF6\n\t.L801A01D0:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFEE\n\t.word 0x95430014\n\t.word 0x08068081\n\t.word 0x00431021\n\t.L801A01F4:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A0204:\n\t.word 0x00000000\n\t.word 0xA522FFEE\n\t.word 0x00004021\n\t.L801A0210:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400060\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400059\n\t.word 0x00000000\n\t.L801A0244:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A027C:\n\t.word 0x9522FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0294:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A02AC:\n\t.word 0x9522FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A02C4:\n\t.word 0x9522FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A02DC:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A02F8:\n\t.word 0x24020007\n\t.word 0x10620029\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620026\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A0348:\n\t.word 0x8D420058\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A03A4:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF36\n\t.word 0x25CE0014\n\t.L801A03B8:\n\t.word 0xAD4E0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x390 */

EffectTri *func_801A03D4(func_801A03D4_arg0 *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    func_801A03D4_quad *quad;
    func_801A03D4_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A03D4_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A03D4_quad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 0xA);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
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
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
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
                        prim->unk028 = s->unk058;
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

__asm__(".globl func_801A07C8\nfunc_801A07C8:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000E1\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B001C\n\t.word 0x24E90028\n\t.L801A0810:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000A\n\t.word 0xA122FFDB\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A0888:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A08AC:\n\t.word 0x8D62FFF4\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400098\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFF2\n\t.word 0x95430010\n\t.word 0x08068253\n\t.word 0x00431021\n\t.L801A093C:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A094C:\n\t.word 0x00000000\n\t.word 0xA522FFF2\n\t.L801A0954:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430014\n\t.word 0x08068262\n\t.word 0x00431021\n\t.L801A0978:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A0988:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.word 0x00004021\n\t.L801A0994:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400070\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400069\n\t.word 0x00000000\n\t.L801A09C8:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0A00:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0A18:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0A30:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0A48:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0A60:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A0A7C:\n\t.word 0x24020007\n\t.word 0x10620039\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620036\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A20014\n\t.word 0x24E40004\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x080682C3\n\t.word 0x00000000\n\t.L801A0AF4:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.L801A0B0C:\n\t.word 0x8D420058\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x2529002C\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E7002C\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0B68:\n\t.word 0x25EF0001\n\t.word 0x256B001C\n\t.word 0x01F9102A\n\t.word 0x1440FF26\n\t.word 0x25AD001C\n\t.L801A0B7C:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D0 */

__asm__(".globl func_801A0B98\nfunc_801A0B98:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B200104\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90034\n\t.L801A0BE0:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000D\n\t.word 0xA122FFCF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFD0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFD0\n\t.L801A0C58:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFD0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFD0\n\t.L801A0C7C:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFD8\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B8\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430010\n\t.word 0x0806834A\n\t.word 0x00431021\n\t.L801A0D18:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A0D28:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.L801A0D30:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFDA\n\t.word 0x95430014\n\t.word 0x08068359\n\t.word 0x00431021\n\t.L801A0D54:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A0D64:\n\t.word 0x00000000\n\t.word 0xA522FFDA\n\t.word 0x00004021\n\t.L801A0D70:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400090\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400089\n\t.word 0x00000000\n\t.L801A0DA4:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFD4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0DF4:\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0E0C:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0E24:\n\t.word 0x9522FFD6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0E3C:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0E54:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A0E6C:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A0E94:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A0EB0:\n\t.word 0x2402000F\n\t.word 0x10620043\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620040\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x080683DA\n\t.word 0x00000000\n\t.L801A0F44:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFDC\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.L801A0F68:\n\t.word 0x8D420058\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290038\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70038\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0FC4:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF03\n\t.word 0x25AD0024\n\t.L801A0FD8:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x45C */

__asm__(".globl func_801A0FF4\nfunc_801A0FF4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A1034:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020020\n\t.word 0xAE000018\n\t.L801A1054:\n\t.word 0x3C02E100\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x34420220\n\t.word 0xAE020058\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x24620008\n\t.word 0xAE020020\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068011\n\t.word 0x02403021\n\t.word 0x08068430\n\t.word 0x00403821\n\t.L801A10B8:\n\t.word 0x2462000C\n\t.word 0xAE020020\n\t.L801A10C0:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0680F5\n\t.word 0x02403021\n\t.word 0x0806843D\n\t.word 0x00403821\n\t.L801A10EC:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A10F4:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x24620008\n\t.word 0xAE020020\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0681F2\n\t.word 0x02403021\n\t.word 0x0806844C\n\t.word 0x00403821\n\t.L801A1128:\n\t.word 0x2462000C\n\t.word 0xAE020020\n\t.L801A1130:\n\t.word 0x8E030020\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0682E6\n\t.word 0x02403021\n\t.word 0x08068459\n\t.word 0x00403821\n\t.L801A115C:\n\t.word 0x24620004\n\t.word 0xAE020020\n\t.L801A1164:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

s32 func_801A1184(s16 *arg0) {
    s32 v = arg0[0x13];
    if (v > 0x1100) v = 0x1100;
    if (v < 0x600) v = 0x600;
    return v;
}

void func_801A11B4(void *arg0, s32 arg1, void *arg2, void *arg3) {
    u8 *holder = (u8 *)arg0;
    u8 *base   = *(u8 **)(holder + 0x04);
    u8 *list   = *(u8 **)base;
    u8 *base10 = list + 0x10;
    u8 *entry;
    s32 index = arg1;

    if (index >= 0xF0) {
        index = *(u8 *)((u8 *)(list + index) - 0xEC);
    }
    entry = base10 + index * 0x30;

    *(s32 *)((u8 *)arg2 + 0x04) = 0;
    *(s32 *)((u8 *)arg2 + 0x00) = 0;
    *(s32 *)((u8 *)arg2 + 0x08) = -0x1000;

    ApplyMatrixLV((void *)(entry + 0x10), arg2, arg2);
    VectorNormal(arg2, arg2);

    *(u16 *)((u8 *)arg3 + 0x00) = *(u16 *)(entry + 0x24);
    *(u16 *)((u8 *)arg3 + 0x02) = *(u16 *)(entry + 0x28);
    *(u16 *)((u8 *)arg3 + 0x04) = *(u16 *)(entry + 0x2C);
}

typedef struct {
    u8 pad0[0x78];
    s32 unk78;
} Input;

void func_801A126C(Input *arg0, u16 *arg1, VECTOR *arg2, SVECTOR *arg3) {
    MATRIX sp10;

    if (arg0->unk78 != 0) {
        func_801A11B4((void *)arg0->unk78, (s32)arg1, (void *)arg2, (void *)arg3);
        CompMatrix((MATRIX *)((u8 *)arg0 + 0x40), (MATRIX *)(arg0->unk78 + 0x24), &sp10);
        ApplyMatrixLV(&sp10, arg2, arg2);
        VectorNormal(arg2, arg2);
        ApplyMatrixSV(&sp10, arg3, arg3);
        arg3->vx = (u16)arg3->vx + (u16)sp10.t[0];
        arg3->vy = (u16)arg3->vy + (u16)sp10.t[1];
        arg3->vz = (u16)arg3->vz + (u16)sp10.t[2];
    }
}

typedef struct {
    u8 pad0[0xC];
    s16 frame;
    s16 limit;
    u8 pad10[8];
    s16 value;
} FrameAdvanceEnt;

extern void func_800C6DB4(s32, s32);
extern s32 D_800EEC5C;

s32 func_801A1338(FrameAdvanceEnt *e) {
    func_800C6DB4((e->value / e->limit) * e->frame, 0x204820);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    return ((s16)e->frame >= e->limit) << 1;
}

s32 func_801A13EC(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0x204820);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    func_800C6DB4(0, 0);
    return 2;
}

typedef struct { s32 a, b, c, d; } Copy4;
typedef struct { Copy4 x, y; } Copy8;

typedef struct {
    u8 pad0[4];
    u8 **list;
} Head;

void func_801A14B4(Head *arg0, Copy8 *arg1) {
    u8 *base = *arg0->list;
    u8 *src = base + 0x10;
    s32 i;

    for (i = 0; i < (s32)*(u8 *)base; i++) {
        arg1[i] = *(Copy8 *)(src + i * 0x30 + 0x10);
    }
}

void func_801A153C(Head *arg0, Copy8 *arg1) {
    u8 *base = *arg0->list;
    u8 *src = base + 0x10;
    s32 i;

    for (i = 0; i < (s32)*(u8 *)base; i++) {
        *(Copy8 *)(src + i * 0x30 + 0x10) = arg1[i];
    }
}

/**
 * @brief Build a shot primitive for @p arg0 and link it into the battle gfx list.
 */
void func_801A15C4(ShotEmitterArg *arg0) {
    ShotEmitterPrim *prim;
    u8 colour;

    prim = func_800B3698(0x4C);
    if (arg0->unk78 != NULL && !(arg0->unk0 & 0x200)) {
        void *unk78;

        CompMatrix(&D_800F02C8, (MATRIX *)((u8 *)arg0 + 0x40), (MATRIX *)prim);
        prim->unk38 = 0x140;
        prim->unk3A = 0xD8;
        prim->unk34 = 0;
        prim->unk36 = 0;
        unk78 = arg0->unk78;
        prim->unk24 = D_800F085C;
        prim->unk30 = D_800FA4FC;
        prim->unk3C = arg0->unk28;
        prim->unk40 = -1;
        colour = arg0->unk7;
        prim->unk4A = colour;
        prim->unk49 = colour;
        prim->unk48 = colour;
        CompMatrix((MATRIX *)prim, (MATRIX *)((u8 *)arg0->unk78 + 0x24), (MATRIX *)prim);
        func_800BD1B4(unk78, prim);
        D_800FA5F0 = func_800BB1B4(*(s32 *)((u8 *)unk78 + 4), (u8 *)prim + 0x20,
                                   (u8 *)D_800FA5E8 + 0x44, 4, D_800FA5F0);
    }
    func_800B36B8(0x4C);
}

__asm__(".globl func_801A16DC\nfunc_801A16DC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20020\n\t.word 0x3C126666\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x9482000C\n\t.word 0x36526667\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00920018\n\t.word 0x3C06801E\n\t.word 0x24C6B9C4\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00048C03\n\t.word 0x00112940\n\t.word 0x00B12821\n\t.word 0x00052880\n\t.word 0x00A61821\n\t.word 0x24020001\n\t.word 0x3C11801D\n\t.word 0xAC620000\n\t.word 0x8E23712C\n\t.word 0x24C60004\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C06852D\n\t.word 0x00A62821\n\t.word 0x8E23712C\n\t.word 0x3C05801E\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C06852D\n\t.word 0x24A5BC64\n\t.word 0x8FA70040\n\t.word 0x00000000\n\t.word 0x84E2000C\n\t.word 0x8E23712C\n\t.word 0x2451FFFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x8E100028\n\t.word 0x06210003\n\t.word 0xAFB00010\n\t.word 0x0806860B\n\t.word 0x00008821\n\t.L801A180C:\n\t.word 0x02320018\n\t.word 0x001117C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x02228823\n\t.L801A182C:\n\t.word 0x3C02801E\n\t.word 0x8FA70040\n\t.word 0x8C44BCE4\n\t.word 0x84E3000C\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x14400004\n\t.word 0x24140005\n\t.word 0x00641823\n\t.word 0x24020005\n\t.word 0x0043A023\n\t.L801A1858:\n\t.word 0x1A80003D\n\t.word 0x00009821\n\t.word 0x3C15801D\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x3C02801E\n\t.word 0x2457B9C4\n\t.word 0x26FE0004\n\t.word 0x00111140\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x005E9021\n\t.word 0x00578021\n\t.L801A188C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1040002E\n\t.word 0x00000000\n\t.word 0x8EA3712C\n\t.word 0x02402821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C440078\n\t.word 0x0C06854F\n\t.word 0x2652FF7C\n\t.word 0x2610FF7C\n\t.word 0x3C04801D\n\t.word 0x24847110\n\t.word 0x3C07800F\n\t.word 0x8EA2712C\n\t.word 0x24E7F2F8\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00131080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x00671821\n\t.word 0xAC620000\n\t.word 0x8EA2712C\n\t.word 0x2631FFFF\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C068571\n\t.word 0x00962021\n\t.word 0x06210004\n\t.word 0x00000000\n\t.word 0x27D20210\n\t.word 0x26F00210\n\t.word 0x24110004\n\t.L801A1940:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD0\n\t.word 0x00000000\n\t.L801A1950:\n\t.word 0x3C10800F\n\t.word 0x3C11801D\n\t.word 0x2610F2D0\n\t.word 0x8E23712C\n\t.word 0x3C05801E\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C06854F\n\t.word 0x24A5BC64\n\t.word 0x8E23712C\n\t.word 0x8FA70010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x3C02800F\n\t.word 0xAE070028\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000D\n\t.word 0x00001021\n\t.word 0x3C03801E\n\t.word 0x8FA70040\n\t.word 0x8C63BCE4\n\t.word 0x94E4000C\n\t.word 0x24630005\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA4E4000C\n\t.L801A19F4:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34C */

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
    s16 unkE;
    u8 pad10[0xC];
    u16 unk1C;
} func_801A1A28_arg0;
typedef struct {
    void *unk0;
    u16 unk4;
    u8 pad6[0x1E];
    u16 unk24;
    u8 pad26[2];
    u16 unk28;
} func_801A1A28_prim;

extern u8 D_801D5EA4[];
extern u8 D_801D8DE4[] __asm__("D_801D5EA4 + 0x2F40");
extern void *D_801D8DC8 __asm__("D_801D5EA4 + 0x2F24");
extern void func_800C96E4(void *, s32, s32);
extern void *func_800C9E10(void *, void *, s32, void *);
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);

s32 func_801A1A28(func_801A1A28_arg0 *arg0) {
    func_801A1A28_prim *prim;
    void **headPtr = &D_801D8DC8;

    func_800C96E4(D_801D8DE4 + arg0->unkE * 0x28, (s16)arg0->unk1C, -((s16)arg0->unk1C >> 3));
    prim = func_800B3698(0xB4);
    prim->unk0 = D_801D5EA4;
    prim->unk4 = arg0->unkC;
    prim->unk24 = 0;
    *headPtr = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, *headPtr);
    func_800B36B8(0xB4);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    arg0->unkC++;
    return (prim->unk28 >> 14) & 2;
}

__asm__(".globl func_801A1B20\nfunc_801A1B20:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0x8643000E\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96420018\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0xA7A20014\n\t.word 0x3C02801E\n\t.word 0x24428DE4\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x26040008\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x2442678C\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x1860000B\n\t.word 0x2463FFFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00022180\n\t.word 0x8CA3001C\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A1C3C:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078DC8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE028DC8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x9647001E\n\t.word 0x9645000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x3C030003\n\t.word 0x0062102A\n\t.word 0x00E02021\n\t.word 0x00021040\n\t.word 0x9643001C\n\t.word 0x000637C3\n\t.word 0xA645000C\n\t.word 0x00641821\n\t.word 0xA643001C\n\t.word 0x00004010\n\t.word 0x01063023\n\t.word 0x00E63823\n\t.word 0xA647001E\n\t.L801A1CD8:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

extern u8 D_801D5F80[];

s32 func_801A1CF4(func_801A1A28_arg0 *arg0) {
    func_801A1A28_prim *prim;
    void **headPtr = &D_801D8DC8;

    func_800C96E4(D_801D8DE4 + arg0->unkE * 0x28, (s16)arg0->unk1C, -((s16)arg0->unk1C >> 3));
    prim = func_800B3698(0xB4);
    prim->unk0 = D_801D5F80;
    prim->unk4 = arg0->unkC;
    prim->unk24 = 0;
    *headPtr = func_800C9E10(prim, (u8 *)D_800FA5E8 + 0x44, 2, *headPtr);
    func_800B36B8(0xB4);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    arg0->unkC++;
    return (prim->unk28 >> 14) & 2;
}

__asm__(".globl func_801A1DEC\nfunc_801A1DEC:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0x8642000E\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x3C02801E\n\t.word 0x24428DE4\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x26040008\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x24426B7C\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8644000C\n\t.word 0x00000000\n\t.word 0x1880000C\n\t.word 0x2484FFFF\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A1F08:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078DC8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE028DC8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9642001C\n\t.word 0x9643001E\n\t.word 0x8644001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA642001C\n\t.word 0x24840003\n\t.L801A1F68:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0x9644000C\n\t.word 0x3C030006\n\t.word 0xA642001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA644000C\n\t.L801A1F90:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C0 */

__asm__(".globl func_801A1FAC\nfunc_801A1FAC:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1004C\n\t.word 0x27B10018\n\t.word 0x02202821\n\t.word 0xAFBF0054\n\t.word 0xAFB00048\n\t.word 0x8643000E\n\t.word 0x24020400\n\t.word 0xA7A20010\n\t.word 0x3C02801E\n\t.word 0x24428DE4\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x86020000\n\t.word 0xAFA00030\n\t.word 0xAFA2002C\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00408821\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C02801D\n\t.word 0x24426058\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0x9643000C\n\t.word 0x3C10801E\n\t.word 0xA6220024\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078DC8\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6230004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE028DC8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x96220028\n\t.word 0x00000000\n\t.word 0x00021382\n\t.word 0x0806883A\n\t.word 0x30420002\n\t.L801A20E4:\n\t.word 0x00001021\n\t.L801A20E8:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x158 */

__asm__(".globl func_801A2104\nfunc_801A2104:\n\t.word 0x27BDFFB8\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0xAFBF0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C02801E\n\t.word 0x08068855\n\t.word 0x24559DA4\n\t.L801A214C:\n\t.word 0x3C02801E\n\t.word 0x2455ABB4\n\t.L801A2154:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x28630007\n\t.word 0x10600016\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x24425F80\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.word 0x9662000C\n\t.word 0x26640010\n\t.word 0xA6220004\n\t.word 0x86660016\n\t.word 0x8665001C\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E078DC8\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAE028DC8\n\t.L801A21C4:\n\t.word 0x0000B021\n\t.word 0x02C09021\n\t.word 0x3C14801E\n\t.word 0x3C02801D\n\t.word 0x24426424\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.word 0x8662000E\n\t.word 0x02A08021\n\t.word 0x24570001\n\t.L801A21F0:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1457003B\n\t.word 0x26040008\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x86660016\n\t.word 0x86050006\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E878DC8\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600027\n\t.word 0xAE828DC8\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080688BA\n\t.word 0xAE000000\n\t.L801A2278:\n\t.word 0x26D60001\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A22E8:\n\t.word 0x26520001\n\t.word 0x2A420096\n\t.word 0x1440FFBF\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000AA\n\t.word 0x00001021\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x1440009A\n\t.word 0x00001821\n\t.word 0x00009021\n\t.word 0x3C116666\n\t.word 0x36316667\n\t.L801A2334:\n\t.word 0x02A02021\n\t.L801A2338:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620096\n\t.word 0x24630001\n\t.word 0x28620096\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620096\n\t.L801A235C:\n\t.word 0x1040008B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00558021\n\t.word 0xAE170000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420100\n\t.word 0xA6020006\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FF60\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00510018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FF60\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00510018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FF60\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A2494:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAFA20010\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A24BC:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAFA20014\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x27A40010\n\t.word 0x24620FFF\n\t.L801A24E0:\n\t.word 0x00802821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C00FD75\n\t.word 0xAFA20018\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x8FA30010\n\t.word 0x244200C8\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030010\n\t.word 0x8FA30014\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030012\n\t.word 0x8FA30018\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A420010\n\t.word 0x1440FF6B\n\t.word 0x00001821\n\t.L801A258C:\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A25BC:\n\t.word 0x8FBF0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4E8 */

__asm__(".globl func_801A25EC\nfunc_801A25EC:\n\t.word 0x27BDFFC0\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x9482000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C02801E\n\t.word 0x08068990\n\t.word 0x24569DA4\n\t.L801A2638:\n\t.word 0x3C02801E\n\t.word 0x2456ABB4\n\t.L801A2640:\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x00409021\n\t.word 0x3C02800F\n\t.word 0x8FA80040\n\t.word 0x8C42EC5C\n\t.word 0x8503000E\n\t.word 0x30420201\n\t.word 0x24630001\n\t.word 0x14400092\n\t.word 0xAFA30010\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x28420003\n\t.word 0x1040008D\n\t.word 0x0000A821\n\t.word 0x3C04800F\n\t.word 0x8503001A\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C420064\n\t.word 0x3C141062\n\t.word 0x8C420000\n\t.word 0x36944DD3\n\t.word 0x90530000\n\t.L801A26B8:\n\t.word 0x00008821\n\t.word 0x02C01821\n\t.L801A26C0:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220096\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220096\n\t.L801A26E4:\n\t.word 0x10400072\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x8FA80010\n\t.word 0x02168021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE080000\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x12600010\n\t.word 0xA6020006\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x0053001A\n\t.word 0x16600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A2758:\n\t.word 0x2401FFFF\n\t.word 0x16610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A2770:\n\t.word 0x00008010\n\t.word 0x080689E0\n\t.word 0x00000000\n\t.L801A277C:\n\t.word 0x00008021\n\t.L801A2780:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00403021\n\t.word 0x24460FFF\n\t.L801A2794:\n\t.word 0x02002821\n\t.word 0x00063303\n\t.word 0x00063300\n\t.word 0x00463023\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02D08021\n\t.word 0x26070008\n\t.word 0x8FA80040\n\t.word 0x3C04800F\n\t.word 0x8503001A\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x0C02CE58\n\t.word 0x00442021\n\t.word 0x0C011F3D\n\t.word 0x26B50001\n\t.word 0x00540018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00540018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00540018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2AA20004\n\t.word 0x1440FF83\n\t.word 0xA605000C\n\t.L801A28B0:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B821\n\t.word 0x00409821\n\t.word 0x3C02801D\n\t.word 0x244260CC\n\t.word 0xAE620000\n\t.word 0x3C02800F\n\t.word 0xA6600024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430008\n\t.word 0xAE44000C\n\t.word 0xAE450010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430020\n\t.word 0xAE440024\n\t.word 0x26420008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02E08821\n\t.word 0x26540038\n\t.word 0x8FA80040\n\t.word 0x3C1E801E\n\t.word 0x85020016\n\t.word 0x02C08021\n\t.word 0x0002A823\n\t.L801A2978:\n\t.word 0x8E020000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x1448004D\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0xEA990000\n\t.word 0xEA9A0004\n\t.word 0xEA9B0008\n\t.word 0x02802021\n\t.word 0x0C00FD75\n\t.word 0x26450028\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x00001812\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x00002012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00550018\n\t.word 0x8E420038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420038\n\t.word 0x8E42003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE42003C\n\t.word 0x8E420040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x8E8E0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC78DC8\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000C\n\t.word 0xAFC28DC8\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068AAF\n\t.word 0xAE000000\n\t.L801A2AB8:\n\t.word 0x26F70001\n\t.L801A2ABC:\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFAC\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80040\n\t.word 0x2EE20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A2B0C:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x554 */

typedef struct {
    s32 *dispatch;
    u8 pad4[4];
    u32 bg;
    s32 depth;
    u8 pad10[0xC];
    s32 flags;
} func_801A2B40_Prim;

extern s32 D_801D651C;
extern s32 D_801D8DC8__b3w __asm__("D_801D8DC8");
extern s32 func_801A0FF4(func_801A2B40_Prim *, u32 *, s32, s32);

s32 func_801A2B40(u8 *arg0) {
    u8 pad[0x38]; // needed for the stack frame to match
    func_801A2B40_Prim *prim;
    s16 next;
    s32 result;
    s32 head;
    register s16 speed asm("a3"); // the original keeps the speed in a3 for the division
    register s32 shifted asm("a2"); // and the shifted dividend in a2
    s16 angle;
    s16 speed2;

    func_800C96E4((void *)(arg0 + 0x10), *(s16 *)(arg0 + 0x1C), *(s16 *)(arg0 + 0x16));
    prim = (func_801A2B40_Prim *)func_800B3698(0x5C);
    prim->dispatch = &D_801D651C;
    prim->bg = 0;
    prim->flags = 0x33;
    if (*(s16 *)(arg0 + 0xC) >= 4) {
        prim->depth = (*(s16 *)(arg0 + 0xC) - 4) << 9;
        prim->flags |= 0xC0;
    }
    head = D_801D8DC8__b3w;
    D_801D8DC8__b3w = func_801A0FF4(prim, (u32 *)((u8 *)D_800FA5E8 + 0x44), 2, head);
    func_800B36B8(0x5C);
    if (!(D_800EEC5C & 0x201)) {
        speed = *(u16 *)(arg0 + 0x1E);
        next = *(u16 *)(arg0 + 0xC) + 1;
        result = (next >= 0xC) * 2;
        *(u16 *)(arg0 + 0xC) = next;
        speed2 = *(u16 *)(arg0 + 0x1E);
        angle = *(u16 *)(arg0 + 0x1C);
        *(u16 *)(arg0 + 0x1C) = angle + speed2;
        shifted = speed << 16;
        *(u16 *)(arg0 + 0x1E) = speed - ((shifted >> 16) / 5);
        return result;
    }
    return 0;
}

__asm__(".globl func_801A2C64\nfunc_801A2C64:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFA8\n\t.word 0xAFB40048\n\t.word 0x0080A021\n\t.word 0xAFBF0050\n\t.word 0xAFB5004C\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0xAFB00038\n\t.word 0x3C10801E\n\t.word 0x8E038DCC\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400003\n\t.word 0x00000000\n\t.L801A2CB0:\n\t.word 0x08068CBD\n\t.word 0x00001021\n\t.L801A2CB8:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x30620004\n\t.word 0x1440018A\n\t.word 0x00001021\n\t.word 0x3C02801D\n\t.word 0x8C42712C\n\t.word 0x86850018\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x8E028DCC\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xAE028DCC\n\t.L801A2D10:\n\t.word 0x8683000C\n\t.word 0x24020008\n\t.word 0x14620009\n\t.word 0x3C02801D\n\t.word 0x8C437124\n\t.word 0x24020001\n\t.word 0x3C04801E\n\t.word 0xA0620009\n\t.word 0x8C828DCC\n\t.word 0x2403FFFB\n\t.word 0x00431024\n\t.word 0xAC828DCC\n\t.L801A2D40:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x144000E2\n\t.word 0x24050002\n\t.word 0x3C02801D\n\t.word 0x27B10018\n\t.word 0x02203021\n\t.word 0x3C12800F\n\t.word 0x2652F2D0\n\t.word 0x8C42712C\n\t.word 0x27A70010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x8682000E\n\t.word 0x00922021\n\t.word 0x00028080\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x3C02801E\n\t.word 0x24428DE4\n\t.word 0x0C06849B\n\t.word 0x02028021\n\t.word 0x3C04801D\n\t.word 0x24847100\n\t.word 0x8FA30018\n\t.word 0x02202821\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30010\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA6030000\n\t.word 0x8FA3001C\n\t.word 0x27B10028\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30012\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FA30020\n\t.word 0x02203021\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30014\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x0C031BAB\n\t.word 0xA6030004\n\t.word 0x00402021\n\t.word 0x26050008\n\t.word 0x0C031BE2\n\t.word 0x02203021\n\t.word 0x8682001A\n\t.word 0x26850010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C031B7B\n\t.word 0x00922021\n\t.word 0x8683001A\n\t.word 0x3C139249\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x84430026\n\t.word 0x00922021\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021203\n\t.word 0x0C068461\n\t.word 0xA6820016\n\t.word 0x3C03801D\n\t.word 0x24757F94\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0x24A51A28\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00031A02\n\t.word 0x0C02CAA1\n\t.word 0xA683001C\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x9682000E\n\t.word 0x36732493\n\t.word 0x0C011F3D\n\t.word 0xA642000E\n\t.word 0x00530018\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0x24A51B20\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01023021\n\t.word 0x00063283\n\t.word 0x00C33023\n\t.word 0x000618C0\n\t.word 0x00661823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x0C02CAA1\n\t.word 0xA642001C\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x9682000E\n\t.word 0x0C011F3D\n\t.word 0xA642000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A2F88:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6420018\n\t.word 0x3C102AAA\n\t.word 0x3610AAAB\n\t.word 0x00500018\n\t.word 0x3C115555\n\t.word 0x36315556\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0x00510018\n\t.word 0x3C05801A\n\t.word 0x24A51CF4\n\t.word 0x02A02021\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA642001E\n\t.word 0x0C02CAA1\n\t.word 0xA642001C\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x9682000E\n\t.word 0x0C011F3D\n\t.word 0xA642000E\n\t.word 0x00530018\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0x24A51FAC\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01023021\n\t.word 0x00063283\n\t.word 0x00C33023\n\t.word 0x000618C0\n\t.word 0x00661823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x0C02CAA1\n\t.word 0xA642001C\n\t.word 0x00409821\n\t.word 0x02A02021\n\t.word 0xA660000C\n\t.word 0x9682000E\n\t.word 0x3C05801A\n\t.word 0xA662000E\n\t.word 0x8643001C\n\t.word 0x24A51DEC\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021083\n\t.word 0x0C02CAA1\n\t.word 0xA662001C\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x9682000E\n\t.word 0x0C011F3D\n\t.word 0xA642000E\n\t.word 0x00500018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420780\n\t.word 0x00510018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA642001E\n\t.word 0xA642001C\n\t.L801A30D4:\n\t.word 0x8695000C\n\t.word 0x24020001\n\t.word 0x16A2007E\n\t.word 0x3C10801D\n\t.word 0x26107F94\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52104\n\t.word 0x3C11801E\n\t.word 0x8E238DD8\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0xA643000E\n\t.word 0x24630001\n\t.word 0x8A820013\n\t.word 0x9A820010\n\t.word 0x8A840017\n\t.word 0x9A840014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA440017\n\t.word 0xBA440014\n\t.word 0x0C011F3D\n\t.word 0xAE238DD8\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A525EC\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083283\n\t.word 0x00C33023\n\t.word 0x00061880\n\t.word 0x00661821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420700\n\t.word 0x0C02CAA1\n\t.word 0xA642001C\n\t.word 0x00409821\n\t.word 0x02002021\n\t.word 0x8E228DD8\n\t.word 0x3C05801A\n\t.word 0xA660000C\n\t.word 0xA662000E\n\t.word 0x96430016\n\t.word 0x24A52B40\n\t.word 0xA6630016\n\t.word 0x9683001A\n\t.word 0x24420001\n\t.word 0xAE228DD8\n\t.word 0x0C02CAA1\n\t.word 0xA663001A\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x8682001A\n\t.word 0x26650010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C031B7B\n\t.word 0x00822021\n\t.word 0x96420016\n\t.word 0x3C031062\n\t.word 0xA6620016\n\t.word 0x86420016\n\t.word 0x34634DD3\n\t.word 0x00021300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081983\n\t.word 0x0C011F3D\n\t.word 0x00628023\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24421600\n\t.word 0x00500018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L801A3260:\n\t.word 0x00021083\n\t.word 0xA662001E\n\t.word 0xA662001C\n\t.word 0x8690000C\n\t.word 0x00000000\n\t.word 0x16150018\n\t.word 0x3C02801D\n\t.word 0x8C427124\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x1450000C\n\t.word 0x00000000\n\t.word 0x9682000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x24100002\n\t.word 0x24100001\n\t.L801A32C4:\n\t.word 0x3C04801D\n\t.word 0x24847024\n\t.word 0x02002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A32D8:\n\t.word 0x9683000C\n\t.word 0x3C040009\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L801A32F4:\n\t.word 0x8FBF0050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6B8 */

__asm__(".globl func_801A331C\nfunc_801A331C:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0x30420201\n\t.word 0x14400042\n\t.word 0xAFB10014\n\t.word 0x3C11801E\n\t.word 0x8E228DCC\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440003D\n\t.word 0x00001021\n\t.word 0x8602000C\n\t.word 0x00000000\n\t.word 0x1440001A\n\t.word 0x3C02801D\n\t.word 0x8C42712C\n\t.word 0x24050002\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x3C04801D\n\t.word 0x24847F94\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A513EC\n\t.word 0x24030008\n\t.word 0xA443000E\n\t.word 0x24030800\n\t.word 0xA440000C\n\t.word 0xA4430018\n\t.word 0x3C02801E\n\t.word 0x8C43BCE8\n\t.word 0x3C02801E\n\t.word 0xAC43BCE4\n\t.L801A33CC:\n\t.word 0x8603000C\n\t.word 0x24020004\n\t.word 0x14620009\n\t.word 0x3C02801D\n\t.word 0x8C427124\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A33FC:\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA602000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000C\n\t.word 0x1440000B\n\t.word 0x00001021\n\t.word 0x8E238DCC\n\t.word 0x24020002\n\t.word 0x34630002\n\t.word 0xAE238DCC\n\t.word 0x3C03801D\n\t.word 0x8C647124\n\t.word 0x24030001\n\t.word 0x08068D12\n\t.word 0xA0830009\n\t.L801A3444:\n\t.word 0x00001021\n\t.L801A3448:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_801A3460\nfunc_801A3460:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x30420201\n\t.word 0x1440004B\n\t.word 0xAFB00010\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400034\n\t.word 0x3C11801D\n\t.word 0x3C05801E\n\t.word 0x24A59D84\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x3C06801A\n\t.word 0x8E22712C\n\t.word 0x24C63A34\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CED5\n\t.word 0x00902021\n\t.word 0x8E22712C\n\t.word 0x24050001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x3C10801D\n\t.word 0x26107F94\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51338\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A516DC\n\t.word 0x24030008\n\t.word 0xA443000E\n\t.word 0x24030800\n\t.word 0xA440000C\n\t.word 0x0C02CAA1\n\t.word 0xA4430018\n\t.word 0x3C04000F\n\t.word 0x3484423F\n\t.word 0x24050004\n\t.word 0x3C03801E\n\t.word 0x2463B9C4\n\t.word 0x24630210\n\t.word 0xA440000C\n\t.word 0x3C02801E\n\t.word 0xAC44BCE4\n\t.L801A3554:\n\t.word 0xAC600000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x2463FF7C\n\t.L801A3564:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420007\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C04801E\n\t.word 0x8C838DCC\n\t.word 0x24020002\n\t.word 0x34630001\n\t.word 0xAC838DCC\n\t.word 0x3C03801D\n\t.word 0x8C647124\n\t.word 0x24030001\n\t.word 0x08068D6D\n\t.word 0xA0830009\n\t.L801A35B0:\n\t.word 0x00001021\n\t.L801A35B4:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

extern s32 D_801D8DCC;
typedef struct {
    u8 pad0[0xC];
    s16 frame;
    s16 limit;
} ShotTickEnt;

s32 func_801A35D0(ShotTickEnt *e) {
    if ((D_800EEC5C & 0x201) || !(D_801D8DCC & 1)) return 0;
    if (e->frame == 0) {
        register u8 *base asm("a0") = (u8 *)MUSIC_BUFFER_ADDR; // Pinned for the match.
        if (e->limit < 9) {
            (*(u8 **)(base + 0x7124))[8] = 2;
        } else {
            (*(u8 **)(base + 0x7124))[8] = 1;
        }
        (*(u8 **)(base + 0x7124))[9] = 0;
        func_801A36B4();
    }
    if (D_801D7124[9] == 1) {
        e->frame = -1;
        e->limit++;
    }
    e->frame++;
    return ((e->limit < 10) ^ 1) * 2;
}

__asm__(".globl func_801A36B4\nfunc_801A36B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E027124\n\t.word 0xAFBF0014\n\t.word 0x90430008\n\t.word 0x24020001\n\t.word 0x10620049\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x3C10801D\n\t.word 0x08068E2E\n\t.word 0x00000000\n\t.L801A36F0:\n\t.word 0x24020002\n\t.word 0x10620047\n\t.word 0x3C04801E\n\t.word 0x08068E2E\n\t.word 0x00000000\n\t.L801A3704:\n\t.word 0x26107174\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A57134\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53924\n\t.word 0x3C04801D\n\t.word 0x24847F94\n\t.word 0x3C05801D\n\t.word 0x24A57184\n\t.word 0x24060024\n\t.word 0x24070064\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x3C10801E\n\t.word 0x26108DB4\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A57FA4\n\t.word 0x24060024\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53460\n\t.word 0x00002821\n\t.word 0x3C03801E\n\t.word 0x24649DA4\n\t.word 0x3C03801E\n\t.word 0x2463ABB4\n\t.word 0xA440000C\n\t.word 0x3C02801E\n\t.word 0xAC408DCC\n\t.word 0x3C02801E\n\t.word 0xAC408DD0\n\t.word 0x3C02801E\n\t.word 0xAC408DD4\n\t.word 0x3C02801E\n\t.word 0xAC408DD8\n\t.word 0x3C02801E\n\t.word 0xAC40BCE8\n\t.L801A37C0:\n\t.word 0xAC600000\n\t.word 0xAC800000\n\t.word 0x24840018\n\t.word 0x24A50001\n\t.word 0x28A20096\n\t.word 0x1440FFFA\n\t.word 0x24630018\n\t.word 0x0C030DC1\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x0C02EC21\n\t.word 0x24844FA4\n\t.word 0x08068E2E\n\t.word 0x00000000\n\t.L801A37F8:\n\t.word 0x3C04801D\n\t.word 0x24847174\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5331C\n\t.word 0x08068E2E\n\t.word 0xA440000C\n\t.L801A3814:\n\t.word 0x24848DB4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52C64\n\t.word 0x00403021\n\t.word 0x10C00023\n\t.word 0x3C0251EB\n\t.word 0x3C05801E\n\t.word 0x8CA48DD4\n\t.word 0x3442851F\n\t.word 0x00820018\n\t.word 0x3C07801E\n\t.word 0x94E28DD0\n\t.word 0xA4C0000C\n\t.word 0x24420003\n\t.word 0xA4C20018\n\t.word 0x000417C3\n\t.word 0x00004010\n\t.word 0x00081943\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8E037124\n\t.word 0x00821023\n\t.word 0xA4C2000E\n\t.word 0x8C620004\n\t.word 0x24840001\n\t.word 0xACA48DD4\n\t.word 0x8C420008\n\t.word 0x8CE48DD0\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA4C2001A\n\t.word 0x28820002\n\t.word 0x10400002\n\t.word 0x00001821\n\t.word 0x24830001\n\t.L801A38B4:\n\t.word 0xACE38DD0\n\t.L801A38B8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

extern void func_800B2FF8(void *, u8 *);
s32 func_801A38CC(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801D8DC4, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

extern s32 D_801D8DC4__p55b8 __asm__("D_801D8DC4");
extern s32 D_801D8DC8__p55b8 __asm__("D_801D8DC8");
extern u8 D_801D8DB4__p55b8[] __asm__("D_801D8DB4");
extern u8 D_801D7F94__p55b8[] __asm__("D_801D7F94");
extern s32 D_801DBCE8__p55b8 __asm__("D_801DBCE8");
extern s32 D_801D8DCC__p55b8 __asm__("D_801D8DCC");
extern s32 D_801D7174__p55b8 __asm__("D_801D7174");
extern void func_801A38CC__p55b8(void) __asm__("func_801A38CC");
extern s32 func_800B2B68(void *);
extern void *func_800B2A84(void *, s32);

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} Func_801A3924_arg;

s32 func_801A3924(Func_801A3924_arg *arg0) {
    s32 temp_s0;
    s32 temp_s2;
    s32 var_v0;
    void *child;

    D_801D8DC8__p55b8 = D_801D8DC4__p55b8 + ((arg0->unkC & 1) ? 0xC000 : 0);
    temp_s2 = func_800B2B68(D_801D8DB4__p55b8);
    temp_s0 = func_800B2B68(D_801D7F94__p55b8);
    if (!(D_800EEC5C & 0x201)) {
        D_801DBCE8__p55b8 += 1;
    }
    if ((temp_s0 == 0) && (D_801D8DCC__p55b8 & 2)) {
        child = func_800B2A84(&D_801D7174__p55b8, (s32)func_801A38CC__p55b8);
        *(s16 *)((u8 *)child + 0xC) = 0;
        *(s16 *)((u8 *)child + 0xE) = 0;
    }
    arg0->unkC = (u16)(arg0->unkC + 1);
    if (temp_s0 != 0) {
        goto zero;
    }
    if (temp_s2 != 0) {
        var_v0 = 0;
        goto done;
    }
    var_v0 = D_801D8DCC__p55b8 & 2;
    if (var_v0 != 0) {
        var_v0 = 2;
        goto done;
    }
zero:
    var_v0 = 0;
done:
    return var_v0;
}
