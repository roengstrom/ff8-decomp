/**
 * @file effect_154.c
 * @brief Ultra Waves
 */
#include "common.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/libgte.h"
#include "psxsdk/inline_c.h"

typedef struct {
    u8 pad0[4];
    struct func_801A0000_inner *unk4;
} func_801A0000_arg0;

typedef struct func_801A0000_inner {
    u8 pad0[8];
    u8 *unk8;
} func_801A0000_inner;

extern u8 *D_801A7188;
extern s32 D_801A718C;
extern s32 D_801A7190;
extern u8 D_801A7194[];
extern u8 D_801A71B4[];
extern u8 D_801A71C4[];
extern u8 D_801A7FD4[];
extern u8 D_801A28C4[];
extern u8 D_801A2A54[];
extern u8 D_801DCAC4[];
extern void func_801A2828(void);
extern void func_801A2514(void);
extern void *func_800B2A00(void *, void *, s32, s32);
extern u16 *func_800B2A84(void *, void *);
extern void func_800C3BE0(void *);
extern void func_800BB084(void *);

u8 *func_801A0000(u8 *arg0) {
    s32 i;
    u8 *q;

    D_801A7188 = arg0;
    D_801A718C = *(u8 *)((func_801A0000_arg0 *)arg0)->unk4->unk8;
    D_801A7190 = *arg0;
    func_800B2A00(D_801A71B4, D_801A7194, 16, 2);
    func_800B2A84(D_801A71B4, func_801A2828)[6] = 0;
    func_800B2A00(D_801A7FD4, D_801A71C4, 36, 100);
    func_800B2A84(D_801A7FD4, func_801A2514)[6] = 0;
    i = 99;
    q = (u8 *)&D_801DCAC4;
    q += 2376;
    do {
        *(u16 *)q = 0;
        i--;
        q -= 24;
    } while (i >= 0);
    func_800C3BE0(D_801A28C4);
    func_800BB084(D_801A2A54);
    return D_801A71B4;
}

__asm__(".globl func_801A00F4\nfunc_801A00F4:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007021\n\t.word 0xAFB20008\n\t.word 0x8D430024\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x0040C021\n\t.word 0x1B2000CF\n\t.word 0xAD580024\n\t.word 0x24060007\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90004\n\t.L801A0148:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFFF\n\t.word 0x8D430020\n\t.word 0x3C022400\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801A01C0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801A01E4:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x25420034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400085\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x080680A1\n\t.word 0x00431021\n\t.L801A0274:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A0284:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L801A028C:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x080680B0\n\t.word 0x00431021\n\t.L801A02B0:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A02C0:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L801A02CC:\n\t.word 0x25420028\n\t.word 0xE8580000\n\t.word 0x8D420028\n\t.word 0x00000000\n\t.word 0x1040005D\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400056\n\t.word 0x00000000\n\t.L801A0300:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0338:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0350:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0368:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0380:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0398:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801A03B4:\n\t.word 0x10460027\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620024\n\t.word 0x25420030\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L801A0400:\n\t.word 0x25290020\n\t.word 0x8D420030\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430030\n\t.word 0x00EF2024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0454:\n\t.word 0x25CE0001\n\t.word 0x256B0014\n\t.word 0x01D9102A\n\t.word 0x1440FF39\n\t.word 0x27180014\n\t.L801A0468:\n\t.word 0xAD580024\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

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
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2 | EFFECT_CLIP_X3)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2 | EFFECT_CLIP_Y3)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} EffectPrimUV;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    EffectPrimUV uv0;
    u16 x1, y1;
    EffectPrimUV uv1;
    u16 x2, y2;
    EffectPrimUV uv2;
    u16 x3, y3;
    EffectPrimUV uv3;
} EffectTexQuad;

typedef struct {
    u32 colour;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
} EffectEmitTexQuad;

typedef struct {
    u8 pad00[4];
    u32 *verts;
    u8 pad08[4];
    s32 depth;
    u16 tpage;
    u8 pad12[2];
    u16 clut;
    u8 pad16[2];
    s32 unk018;
    u32 flags;
    s32 unk020;
    s32 *cursor;
    s32 nclip;
    u8 pad2C[4];
    s32 otz;
    u32 gteFlag;
} EffectPrimBuild;

EffectTexQuad *func_801A0488(EffectPrimBuild *s, u32 *ot, s32 otShift, EffectTexQuad *poly) {
    EffectEmitTexQuad *quad;
    EffectTexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 new_var; // zero-valued operand needed for the original register allocation
    s32 reject;
    s32 i;

    i = 0;
    prim = poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    new_var = 0;
    quad = (EffectEmitTexQuad *)next;
    if (count > new_var) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 9);
            colour = s->unk020 | 0x2C000000;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | 0x02000000;
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= 0xFDFFFFFF;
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
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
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
                        addPrim(&ot[s->otz >> otShift], prim);
                        prim++;
                    }
                }
            }
            i++;
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return prim;
}

__asm__(".globl func_801A0878\nfunc_801A0878:\n\t.word 0x27BDFFE0\n\t.word 0x00804821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D390004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A200126\n\t.word 0xAD250024\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C12FF00\n\t.word 0x246D001C\n\t.word 0x24EA001C\n\t.L801A08D8:\n\t.word 0x95A4FFEC\n\t.word 0x95A3FFEE\n\t.word 0x95A2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFE7\n\t.word 0x8D22001C\n\t.word 0x8CA30000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD23005C\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22005C\n\t.L801A0948:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22005C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22005C\n\t.L801A096C:\n\t.word 0x8DA2FFF4\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFF0\n\t.word 0x8DA2FFF8\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFFC\n\t.word 0x95A2FFF2\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420008\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD220060\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFFE\n\t.word 0x95230010\n\t.word 0x08068289\n\t.word 0x00431021\n\t.L801A0A14:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95220010\n\t.L801A0A24:\n\t.word 0x00000000\n\t.word 0xA542FFFE\n\t.L801A0A2C:\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFF2\n\t.word 0x95230014\n\t.word 0x08068298\n\t.word 0x00431021\n\t.L801A0A50:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95220014\n\t.L801A0A60:\n\t.word 0x00000000\n\t.word 0xA542FFF2\n\t.word 0x00004021\n\t.L801A0A6C:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x104000B1\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AA\n\t.word 0x00000000\n\t.L801A0AA0:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0AD8:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0AF0:\n\t.word 0x95420004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0B08:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0B20:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0B38:\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A0B54:\n\t.word 0x24020007\n\t.word 0x1062007A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620077\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x9123005C\n\t.word 0xAD220058\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005D\n\t.word 0x00002012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005E\n\t.word 0x0000B012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230060\n\t.word 0x00007812\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x0000C012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x00007012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00006012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00005812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA122005C\n\t.word 0x001611C3\n\t.word 0xA122005D\n\t.word 0x000F11C3\n\t.word 0x91240066\n\t.word 0x9123005A\n\t.word 0x00004012\n\t.word 0xA122005E\n\t.word 0x001811C3\n\t.word 0x00830018\n\t.word 0xA1220060\n\t.word 0x000E11C3\n\t.word 0xA1220061\n\t.word 0x000C11C3\n\t.word 0xA1220062\n\t.word 0x000B11C3\n\t.word 0xA1220064\n\t.word 0x8D23001C\n\t.word 0x000811C3\n\t.word 0xA1220065\n\t.word 0x30630080\n\t.word 0x00007812\n\t.word 0x000F11C3\n\t.word 0x10600015\n\t.word 0xA1220066\n\t.word 0x25240060\n\t.word 0x25230064\n\t.word 0x2522005C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D35000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E20004\n\t.word 0xE8740000\n\t.word 0xE9550000\n\t.word 0xE8560000\n\t.word 0x0806833D\n\t.word 0x254A0028\n\t.L801A0CCC:\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x254A0028\n\t.L801A0CF4:\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420000\n\t.word 0x00721824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x00F02024\n\t.word 0x02831807\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00521024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0D44:\n\t.word 0x24C60001\n\t.word 0x25AD001C\n\t.word 0x00D1102A\n\t.word 0x1440FEE1\n\t.word 0x24A5001C\n\t.L801A0D58:\n\t.word 0xAD250024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x510 */

__asm__(".globl func_801A0D88\nfunc_801A0D88:\n\t.word 0x27BDFFD8\n\t.word 0x00804821\n\t.word 0xAFB5001C\n\t.word 0x00A0A821\n\t.word 0xAFB60020\n\t.word 0x00C0B021\n\t.word 0xAFB1000C\n\t.word 0x00008821\n\t.word 0xAFB70024\n\t.word 0xAFB40018\n\t.word 0xAFB30014\n\t.word 0xAFB20010\n\t.word 0xAFB00008\n\t.word 0x8D230024\n\t.word 0x8D260004\n\t.word 0x24620004\n\t.word 0x8C730000\n\t.word 0x00408021\n\t.word 0x1A600164\n\t.word 0xAD300024\n\t.word 0x3C1200FF\n\t.word 0x3652FFFF\n\t.word 0x3C14FF00\n\t.word 0x246B000E\n\t.word 0x24EA0028\n\t.L801A0DEC:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x00C42021\n\t.word 0x00031880\n\t.word 0x00C31821\n\t.word 0x00021080\n\t.word 0x00C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA142FFDB\n\t.word 0x8D22001C\n\t.word 0x8E030000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD23005C\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22005C\n\t.L801A0E5C:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22005C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22005C\n\t.L801A0E80:\n\t.word 0x8D620002\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFE4\n\t.word 0x8D620006\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFF0\n\t.word 0x8D230018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD42FFFC\n\t.word 0x00021402\n\t.word 0xAD420008\n\t.word 0x8D62000E\n\t.word 0x00000000\n\t.word 0xAD220060\n\t.word 0x8D620012\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x8D620016\n\t.word 0x00000000\n\t.word 0xAD220068\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400111\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFF2\n\t.word 0x95230010\n\t.word 0x080683D4\n\t.word 0x00431021\n\t.L801A0F40:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95220010\n\t.L801A0F50:\n\t.word 0x00000000\n\t.word 0xA542FFF2\n\t.L801A0F58:\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFE6\n\t.word 0x95230014\n\t.word 0x080683E3\n\t.word 0x00431021\n\t.L801A0F7C:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95220014\n\t.L801A0F8C:\n\t.word 0x00000000\n\t.word 0xA542FFE6\n\t.word 0x00004021\n\t.L801A0F98:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x104000E9\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000E2\n\t.word 0x00000000\n\t.L801A0FCC:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A101C:\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1034:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A104C:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1064:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A107C:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A1094:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95420004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A10BC:\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A10D8:\n\t.word 0x2402000F\n\t.word 0x1062009C\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620099\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x9123005C\n\t.word 0xAD220058\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005D\n\t.word 0x00002812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005E\n\t.word 0x0000C812\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230060\n\t.word 0x00002012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x0000B812\n\t.word 0xAFB70000\n\t.word 0x91230061\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x00007812\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x0000C012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00007012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230066\n\t.word 0x00006812\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230068\n\t.word 0x00006012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000511C3\n\t.word 0xA122005C\n\t.word 0x001911C3\n\t.word 0xA122005D\n\t.word 0x000411C3\n\t.word 0xA122005E\n\t.word 0x8FB70000\n\t.word 0x91240069\n\t.word 0x001711C3\n\t.word 0xA1220060\n\t.word 0x00004012\n\t.word 0x91220059\n\t.word 0x000F19C3\n\t.word 0x00820018\n\t.word 0xA1230061\n\t.word 0x001811C3\n\t.word 0xA1220062\n\t.word 0x000E11C3\n\t.word 0xA1220064\n\t.word 0x000D11C3\n\t.word 0xA1220065\n\t.word 0x000C11C3\n\t.word 0xA1220066\n\t.word 0x000811C3\n\t.word 0xA1220068\n\t.word 0x00007812\n\t.word 0x000F11C3\n\t.word 0xA1220069\n\t.word 0x9123006A\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30630080\n\t.word 0x00004012\n\t.word 0x000811C3\n\t.word 0x1060001C\n\t.word 0xA122006A\n\t.word 0x25240060\n\t.word 0x25230064\n\t.word 0x25220068\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D37000C\n\t.word 0x00000000\n\t.word 0x48974000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9560000\n\t.word 0x2522005C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20004\n\t.word 0xE8560000\n\t.word 0x080684C0\n\t.word 0x254A0034\n\t.L801A12CC:\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xAD42FFDC\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x8D220068\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x254A0034\n\t.L801A1300:\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02C21007\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C420000\n\t.word 0x00741824\n\t.word 0x00521024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x00F22024\n\t.word 0x02C31807\n\t.word 0x00031880\n\t.word 0x00751821\n\t.word 0x8C620000\n\t.word 0x24E70034\n\t.word 0x00541024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1350:\n\t.word 0x26310001\n\t.word 0x256B0024\n\t.word 0x0233102A\n\t.word 0x1440FEA3\n\t.word 0x26100024\n\t.L801A1364:\n\t.word 0xAD300024\n\t.word 0x00E01021\n\t.word 0x8FB70024\n\t.word 0x8FB60020\n\t.word 0x8FB5001C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x610 */

__asm__(".globl func_801A1398\nfunc_801A1398:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.L801A13D8:\n\t.word 0x8E020000\n\t.word 0x8E03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAE020024\n\t.word 0xAE000018\n\t.L801A13F8:\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030024\n\t.word 0x00000000\n\t.word 0x24620008\n\t.word 0xAE020024\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06803D\n\t.word 0x02403021\n\t.word 0x08068516\n\t.word 0x00403821\n\t.L801A1450:\n\t.word 0x2462000C\n\t.word 0xAE020024\n\t.L801A1458:\n\t.word 0x8E030024\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068122\n\t.word 0x02403021\n\t.word 0x08068523\n\t.word 0x00403821\n\t.L801A1484:\n\t.word 0x24620004\n\t.word 0xAE020024\n\t.L801A148C:\n\t.word 0x8E030024\n\t.word 0x00000000\n\t.word 0x24620008\n\t.word 0xAE020024\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C06821E\n\t.word 0x02403021\n\t.word 0x08068532\n\t.word 0x00403821\n\t.L801A14C0:\n\t.word 0x2462000C\n\t.word 0xAE020024\n\t.L801A14C8:\n\t.word 0x8E030024\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068362\n\t.word 0x02403021\n\t.word 0x0806853F\n\t.word 0x00403821\n\t.L801A14F4:\n\t.word 0x24620004\n\t.word 0xAE020024\n\t.L801A14FC:\n\t.word 0x00E01021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

void func_801A151C(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
}

void func_801A154C(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    s32 mask = ~0x200;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p &= mask;
    }
}

__asm__(".globl func_801A1580\nfunc_801A1580:\n\t.word 0x27BDFFB0\n\t.word 0xAFB1002C\n\t.word 0x3C11801C\n\t.word 0x24020180\n\t.word 0xA7A20018\n\t.word 0x24020100\n\t.word 0xA7A2001A\n\t.word 0x3C02800E\n\t.word 0xAFB00028\n\t.word 0x8E30FFE4\n\t.word 0x90423F78\n\t.word 0xAFB70044\n\t.word 0x0000B821\n\t.word 0xAFB30034\n\t.word 0x24130140\n\t.word 0xAFB20030\n\t.word 0x241200D8\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xA7B3001C\n\t.word 0xA7B2001E\n\t.word 0x02002021\n\t.word 0x38420001\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x0C0126DE\n\t.word 0x00A22821\n\t.word 0x02002821\n\t.word 0x3C088010\n\t.word 0x8D04A5E8\n\t.word 0x26100040\n\t.word 0x0C013561\n\t.word 0x2484406C\n\t.word 0x27A40020\n\t.word 0x27A50024\n\t.word 0x0C010219\n\t.word 0xAE30FFE4\n\t.word 0x97A2001C\n\t.word 0x3C1E8010\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x000217C2\n\t.word 0x00822021\n\t.word 0x97A2001E\n\t.word 0x00042043\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x0C010231\n\t.word 0x00052843\n\t.word 0x0C02CDA6\n\t.word 0x24040054\n\t.word 0x3C03801A\n\t.word 0x247570C4\n\t.word 0x3C03800F\n\t.word 0x2463F74C\n\t.word 0x2464FFEC\n\t.word 0x24960004\n\t.word 0x00808821\n\t.word 0x0060A021\n\t.word 0x00408021\n\t.word 0x3C02800F\n\t.word 0x3C038010\n\t.word 0x8C44085C\n\t.word 0x8C63A4FC\n\t.word 0x2402FFFF\n\t.word 0xA600003C\n\t.word 0xA600003E\n\t.word 0xA6130040\n\t.word 0xA6120042\n\t.word 0xAE020048\n\t.word 0xAE04002C\n\t.word 0xAE030038\n\t.L801A16C8:\n\t.word 0x0C02F108\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x3C05800F\n\t.word 0x0C02F46D\n\t.word 0x24A502C8\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0x30420001\n\t.word 0x10400013\n\t.word 0x3C088010\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x00000000\n\t.word 0xAA020047\n\t.word 0xBA020044\n\t.word 0x02C02021\n\t.word 0x96220002\n\t.word 0x8D06A5E8\n\t.word 0x26050028\n\t.word 0xA602004C\n\t.word 0x8EA30000\n\t.word 0x8FC2A5F0\n\t.word 0x00031880\n\t.word 0xAFA20010\n\t.word 0x8EA70004\n\t.word 0x0C02EC6D\n\t.word 0x00C33021\n\t.word 0xAFC2A5F0\n\t.L801A1740:\n\t.word 0x26B50008\n\t.word 0x26D6002C\n\t.word 0x2631002C\n\t.word 0x26F70001\n\t.word 0x2AE20004\n\t.word 0x1440FFDC\n\t.word 0x2694002C\n\t.word 0x0C02CDAE\n\t.word 0x24040054\n\t.word 0x8FA40020\n\t.word 0x8FA50024\n\t.word 0x0C010231\n\t.word 0x3C118010\n\t.word 0x3C02800E\n\t.word 0x3C05801A\n\t.word 0x24A57134\n\t.word 0x8E24A5E8\n\t.word 0x90433F78\n\t.word 0x24844484\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C013561\n\t.word 0x00452821\n\t.word 0x3C12801C\n\t.word 0x8E50FFE4\n\t.word 0x27A50018\n\t.word 0x0C012685\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0x8E24A5E8\n\t.word 0x2610000C\n\t.word 0x0C013561\n\t.word 0x24844484\n\t.word 0x02002021\n\t.word 0x3C06801A\n\t.word 0x97A20018\n\t.word 0x97A3001A\n\t.word 0x24C57184\n\t.word 0xA4C27184\n\t.word 0x0C0126A5\n\t.word 0xA4A30002\n\t.word 0x8E24A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24844484\n\t.word 0x2610000C\n\t.word 0xAE50FFE4\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2B4 */

__asm__(".globl func_801A1834\nfunc_801A1834:\n\t.word 0x27BDFFC0\n\t.word 0x2404002C\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x0000A821\n\t.word 0x3C178010\n\t.word 0x3C168010\n\t.word 0x3C03801A\n\t.word 0x24737164\n\t.word 0x3C03800F\n\t.word 0x2463F74C\n\t.word 0x2464FFEC\n\t.word 0x24940004\n\t.word 0x00808821\n\t.word 0x00609021\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020018\n\t.word 0x240200D8\n\t.word 0xA602001A\n\t.word 0x3C02800F\n\t.word 0x3C038010\n\t.word 0x8C44085C\n\t.word 0x8C63A4FC\n\t.word 0x2402FFFF\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xAE020020\n\t.word 0xAE040004\n\t.word 0xAE030010\n\t.L801A18CC:\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x3C05800F\n\t.word 0x0C02F46D\n\t.word 0x24A502C8\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0x30420001\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x00000000\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0x02802021\n\t.word 0x96220002\n\t.word 0x8EE6A5E8\n\t.word 0x02002821\n\t.word 0xA6020024\n\t.word 0x8E630000\n\t.word 0x8EC2A5F0\n\t.word 0x00031880\n\t.word 0xAFA20010\n\t.word 0x8E670004\n\t.word 0x0C02EC6D\n\t.word 0x00C33021\n\t.word 0xAEC2A5F0\n\t.L801A1944:\n\t.word 0x26730008\n\t.word 0x2694002C\n\t.word 0x2631002C\n\t.word 0x26B50001\n\t.word 0x2AA20004\n\t.word 0x1440FFDC\n\t.word 0x2652002C\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

__asm__(".globl func_801A1998\nfunc_801A1998:\n\t.word 0x27BDFFF8\n\t.word 0x3C02801C\n\t.word 0x2448FFF4\n\t.word 0x00006021\n\t.word 0x240BFF90\n\t.word 0x2406001B\n\t.word 0x24050001\n\t.word 0x24040028\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.L801A19C0:\n\t.word 0x00005021\n\t.word 0x2407FF5C\n\t.word 0x2503000A\n\t.L801A19CC:\n\t.word 0xA467FFFA\n\t.word 0xA46BFFFC\n\t.word 0xA460FFFE\n\t.word 0x11800003\n\t.word 0xA4600000\n\t.word 0x15860002\n\t.word 0x00000000\n\t.L801A19E8:\n\t.word 0xA4650000\n\t.L801A19EC:\n\t.word 0x11400003\n\t.word 0x00000000\n\t.word 0x15440005\n\t.word 0x00000000\n\t.L801A19FC:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA4620000\n\t.L801A1A0C:\n\t.word 0x2463000C\n\t.word 0x2508000C\n\t.word 0x254A0001\n\t.word 0x29420029\n\t.word 0x1440FFEB\n\t.word 0x24E70008\n\t.word 0x258C0001\n\t.word 0x2982001C\n\t.word 0x1440FFE4\n\t.word 0x256B0008\n\t.word 0x3C02801C\n\t.word 0x2448FFF4\n\t.word 0x00006021\n\t.word 0x01805821\n\t.word 0x3C02801C\n\t.word 0x245135C4\n\t.word 0x3C100900\n\t.word 0x3C192C80\n\t.word 0x37398080\n\t.word 0x01607021\n\t.L801A1A5C:\n\t.word 0x00005021\n\t.word 0x01403821\n\t.word 0x25780007\n\t.word 0x02206821\n\t.word 0x01C07821\n\t.L801A1A70:\n\t.word 0x01F11021\n\t.word 0x2503000C\n\t.word 0x250401EC\n\t.word 0x250501F8\n\t.word 0xAC480000\n\t.word 0x00604021\n\t.word 0x00E01821\n\t.word 0xAC480004\n\t.word 0xAC440008\n\t.word 0x04E10002\n\t.word 0xAC45000C\n\t.word 0x24E3003F\n\t.L801A1AA0:\n\t.word 0x00034983\n\t.word 0x00091980\n\t.word 0x25220016\n\t.word 0x34490120\n\t.word 0x01CD1021\n\t.word 0x24440010\n\t.word 0x24E50008\n\t.word 0x00E33023\n\t.word 0xAC500010\n\t.word 0x28A20140\n\t.word 0xAC990004\n\t.word 0xA086001C\n\t.word 0x14400003\n\t.word 0xA086000C\n\t.word 0x080686B9\n\t.word 0x24C20007\n\t.L801A1AE0:\n\t.word 0x24C20008\n\t.L801A1AE4:\n\t.word 0xA0820024\n\t.word 0x25650008\n\t.word 0x90820024\n\t.word 0xA08B0015\n\t.word 0xA08B000D\n\t.word 0xA0820014\n\t.word 0x28A200D8\n\t.word 0x14400002\n\t.word 0x00A01821\n\t.word 0x03001821\n\t.L801A1B0C:\n\t.word 0x01CD1021\n\t.word 0xA0830025\n\t.word 0xA083001D\n\t.word 0xA4890016\n\t.word 0x24440038\n\t.word 0x24E50008\n\t.word 0xAC500038\n\t.word 0x28A20140\n\t.word 0xAC990004\n\t.word 0xA086001C\n\t.word 0x14400003\n\t.word 0xA086000C\n\t.word 0x080686D2\n\t.word 0x24C20007\n\t.L801A1B44:\n\t.word 0x24C20008\n\t.L801A1B48:\n\t.word 0xA0820024\n\t.word 0x25650008\n\t.word 0x90820024\n\t.word 0xA08B0015\n\t.word 0xA08B000D\n\t.word 0xA0820014\n\t.word 0x28A200D8\n\t.word 0x14400002\n\t.word 0x00A01821\n\t.word 0x03001821\n\t.L801A1B70:\n\t.word 0x25AD0060\n\t.word 0x25EF0060\n\t.word 0x254A0001\n\t.word 0x24E70008\n\t.word 0x29420028\n\t.word 0xA0830025\n\t.word 0xA083001D\n\t.word 0x1440FFB8\n\t.word 0xA4890016\n\t.word 0x2508000C\n\t.word 0x25CE0F00\n\t.word 0x258C0001\n\t.word 0x2982001B\n\t.word 0x1440FFAD\n\t.word 0x00A05821\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x228 */

__asm__(".globl func_801A1BC0\nfunc_801A1BC0:\n\t.word 0x27BDFFC8\n\t.word 0x00801821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0x00032280\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1BE4:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1BFC:\n\t.word 0x00002012\n\t.word 0x00031043\n\t.word 0x244200D0\n\t.word 0x00620018\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0000F012\n\t.word 0x0C00FB59\n\t.word 0xAFB10014\n\t.word 0x02020018\n\t.word 0x00001812\n\t.word 0x0003BB03\n\t.word 0x00172300\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1C58:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1C70:\n\t.word 0x00002012\n\t.word 0x0C00FB59\n\t.word 0x0000B021\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x0003BB03\n\t.word 0x3C02801C\n\t.word 0x2455FFF4\n\t.word 0x0000A021\n\t.L801A1C98:\n\t.word 0x26B30008\n\t.word 0x02809021\n\t.L801A1CA0:\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x1440002C\n\t.word 0x3C0263E7\n\t.word 0x3442063F\n\t.word 0x02420018\n\t.word 0x001217C3\n\t.word 0x00003010\n\t.word 0x00061903\n\t.word 0x00628823\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x00022040\n\t.word 0x00822021\n\t.word 0x00042240\n\t.word 0x0C00FB59\n\t.word 0x00042303\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x000319C0\n\t.word 0x00031B03\n\t.word 0x00161280\n\t.word 0x00628021\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x000217C3\n\t.word 0x00003010\n\t.word 0x00061843\n\t.word 0x0C00FB59\n\t.word 0x00628023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x000319C0\n\t.word 0x00038B03\n\t.word 0x03D02021\n\t.word 0x0C00FB59\n\t.word 0x00912021\n\t.word 0x02E20018\n\t.word 0x00003012\n\t.word 0x00061303\n\t.word 0xA6620000\n\t.L801A1D60:\n\t.word 0x26521800\n\t.word 0x26940001\n\t.word 0x2673000C\n\t.word 0x2A820029\n\t.word 0x1440FFCB\n\t.word 0x26B5000C\n\t.word 0x26D60001\n\t.word 0x2AC2001C\n\t.word 0x1440FFC5\n\t.word 0x0000A021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

void func_801A1DBC(u16 *arg0) {
    u32 v = 0x1000;

    REGALLOC_BARRIER(v);
    *(u32 *)(arg0 + 6) = 0;
    *(u32 *)(arg0 + 4) = 0;
    *(u32 *)(arg0 + 2) = 0;
    *(u32 *)(arg0 + 0) = 0;
    arg0[8] = v;
    arg0[4] = v;
    arg0[0] = v;
}

__asm__(".globl func_801A1DE0\nfunc_801A1DE0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0xAFB10034\n\t.word 0x00A08821\n\t.word 0xAFBF0038\n\t.word 0x0C06876F\n\t.word 0x27A40010\n\t.word 0x27A40010\n\t.word 0x3C028010\n\t.word 0x8443A500\n\t.word 0x24020004\n\t.word 0xAFA20024\n\t.word 0xAFA20028\n\t.word 0x0C0101A9\n\t.word 0xAFA3002C\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x00005021\n\t.word 0x3C02801C\n\t.word 0x2448FFF4\n\t.word 0x01403021\n\t.L801A1E38:\n\t.word 0x00003821\n\t.word 0x00C02821\n\t.word 0x01002021\n\t.L801A1E44:\n\t.word 0x00A41021\n\t.word 0x24430004\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xE84E0000\n\t.word 0x24E70001\n\t.word 0x28E20029\n\t.word 0x1440FFF5\n\t.word 0x2484000C\n\t.word 0x254A0001\n\t.word 0x2942001C\n\t.word 0x1440FFEE\n\t.word 0x24C601EC\n\t.word 0x3C02801C\n\t.word 0x244935C4\n\t.word 0x00005021\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x000210C0\n\t.word 0x244D0010\n\t.word 0x3C0F2C00\n\t.word 0x00003821\n\t.L801A1EA8:\n\t.word 0x022F6025\n\t.word 0x3C0E8010\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C0BFF00\n\t.word 0x2526000C\n\t.L801A1EC0:\n\t.word 0x012D2021\n\t.word 0xAC8C0004\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8CC2FFF8\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAC820010\n\t.word 0x8CC2FFFC\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x25290060\n\t.word 0xAC820018\n\t.word 0x8CC20000\n\t.word 0x24E70001\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8DC5A5E8\n\t.word 0x8C820000\n\t.word 0x8CA34068\n\t.word 0x004B1024\n\t.word 0x00681824\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x8CA24068\n\t.word 0x00882024\n\t.word 0x004B1024\n\t.word 0x00441025\n\t.word 0xACA24068\n\t.word 0x28E20028\n\t.word 0x1440FFDC\n\t.word 0x24C60060\n\t.word 0x254A0001\n\t.word 0x2942001B\n\t.word 0x1440FFD2\n\t.word 0x00003821\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

extern u32 D_801A6F98[];
extern u8 D_800E3F78[];
extern s32 D_800EEC5C;

extern void func_801A1580(void);
extern void func_801A1BC0(s16, s32);
extern void func_801A1DE0(u8, u32);

s32 func_801A1F7C(u8 *arg0) {
    s16 next;

    if (*(s16 *)(arg0 + 0xC) < 0x23) {
        func_801A1580();
        func_801A1BC0(*(s16 *)(arg0 + 0xC), 0x23);
        func_801A1DE0(D_800E3F78[0], D_801A6F98[*(s16 *)(arg0 + 0xC)]);
    }
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    if (*(s16 *)(arg0 + 0xC) == 0) {
        func_801A154C();
    }
    if (*(s16 *)(arg0 + 0xC) == 0x23) {
        func_801A151C();
    }
    next = *(u16 *)(arg0 + 0xC) + 1;
    *(u16 *)(arg0 + 0xC) = next;
    return (next > 0x23) * 2;
}

__asm__(".globl func_801A2054\nfunc_801A2054:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0x2404006C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x24040088\n\t.word 0x0C02CDA6\n\t.word 0x0040A021\n\t.word 0x0000B021\n\t.word 0x00409021\n\t.word 0x265E0068\n\t.word 0x3C02801A\n\t.word 0x24426C9C\n\t.word 0xAFA00010\n\t.word 0xAE820000\n\t.word 0x24020033\n\t.word 0xAE82001C\n\t.word 0x2402F000\n\t.word 0xAE800008\n\t.word 0xAE400058\n\t.word 0xAE40005C\n\t.word 0xAE420060\n\t.word 0x86A20018\n\t.word 0x26570078\n\t.word 0xAE420068\n\t.word 0x86A2001A\n\t.word 0x26530008\n\t.word 0xAE42006C\n\t.word 0x3C02801E\n\t.word 0x86A3001C\n\t.word 0x2451CAC4\n\t.word 0xAE430070\n\t.L801A20F8:\n\t.word 0x96220000\n\t.word 0x96A3000E\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x1040008F\n\t.word 0x26440058\n\t.word 0x86220008\n\t.word 0x00000000\n\t.word 0xAE42001C\n\t.word 0x8622000A\n\t.word 0x03C02821\n\t.word 0xAE420020\n\t.word 0x8622000C\n\t.word 0x02E03021\n\t.word 0x0C031BAB\n\t.word 0xAE420024\n\t.word 0x00402021\n\t.word 0x02602821\n\t.word 0x0C031BE2\n\t.word 0x02E03021\n\t.word 0x26500028\n\t.word 0x02002821\n\t.word 0x8624000E\n\t.word 0x0C031BE2\n\t.word 0x03C03021\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02602821\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x96220016\n\t.word 0x02403021\n\t.word 0xA6400002\n\t.word 0xA6400004\n\t.word 0x0C010135\n\t.word 0xA6420000\n\t.word 0x02602021\n\t.word 0x86430000\n\t.word 0x8E42001C\n\t.word 0x86450002\n\t.word 0x86460004\n\t.word 0x00431021\n\t.word 0xAE42001C\n\t.word 0x8E420020\n\t.word 0x8E430024\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xAE420020\n\t.word 0xAE430024\n\t.word 0x86220006\n\t.word 0x26450048\n\t.word 0xAE420050\n\t.word 0xAE42004C\n\t.word 0x0C010159\n\t.word 0xAE420048\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02602821\n\t.word 0x0C00FF09\n\t.word 0x02603021\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x3C03801A\n\t.word 0x86220002\n\t.word 0x24637084\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE820020\n\t.word 0x86240004\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1440000C\n\t.word 0x2484FFFA\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E83001C\n\t.word 0x00021040\n\t.word 0xAE82000C\n\t.word 0x346300C0\n\t.word 0xAE83001C\n\t.L801A2258:\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07FFE4\n\t.word 0x0C0684E6\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002F\n\t.word 0xAE02FFE4\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220004\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000C\n\t.word 0x10400025\n\t.word 0x3C042AAA\n\t.word 0x3484AAAB\n\t.word 0x8FA80010\n\t.word 0x96220002\n\t.word 0x25080001\n\t.word 0x24420001\n\t.word 0x3042000F\n\t.word 0xAFA80010\n\t.word 0xA6220002\n\t.word 0x96220008\n\t.word 0x96230010\n\t.word 0x96270006\n\t.word 0x96250014\n\t.word 0x00431021\n\t.word 0x00073400\n\t.word 0xA6220008\n\t.word 0x00061403\n\t.word 0x000637C3\n\t.word 0x00440018\n\t.word 0x9622000A\n\t.word 0x96240012\n\t.word 0x9623000C\n\t.word 0x00441021\n\t.word 0xA622000A\n\t.word 0x9622000E\n\t.word 0x00651821\n\t.word 0xA623000C\n\t.word 0x96230016\n\t.word 0x24420200\n\t.word 0x2463000A\n\t.word 0xA622000E\n\t.word 0xA6230016\n\t.word 0x00004010\n\t.word 0x01063023\n\t.word 0x00E63821\n\t.word 0x080688D2\n\t.word 0xA6270006\n\t.L801A2344:\n\t.word 0xA6200000\n\t.L801A2348:\n\t.word 0x26D60001\n\t.word 0x2AC20064\n\t.word 0x1440FF69\n\t.word 0x26310018\n\t.word 0x0C02CDAE\n\t.word 0x24040088\n\t.word 0x0C02CDAE\n\t.word 0x2404006C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400059\n\t.word 0x00001021\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x2C420015\n\t.word 0x10400040\n\t.word 0x3C02801E\n\t.word 0x0000B021\n\t.word 0x2447CAC4\n\t.L801A239C:\n\t.word 0x00001821\n\t.word 0x00E02021\n\t.L801A23A4:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A23C8:\n\t.word 0x10400031\n\t.word 0x00000000\n\t.word 0x00032040\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x96A2000E\n\t.word 0x00872021\n\t.word 0xA4820000\n\t.word 0x96A30022\n\t.word 0x24020400\n\t.word 0xA4800004\n\t.word 0xA4820006\n\t.word 0xA4830002\n\t.word 0x8AA20013\n\t.word 0x9AA20010\n\t.word 0x8AA30017\n\t.word 0x9AA30014\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0xA883000F\n\t.word 0xB883000C\n\t.word 0x96A20020\n\t.word 0x00000000\n\t.word 0xA482000E\n\t.word 0x86A20018\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000212C3\n\t.word 0xA4820010\n\t.word 0x86A2001A\n\t.word 0x26D60001\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000212C3\n\t.word 0xA4820012\n\t.word 0x86A5001C\n\t.word 0x24020064\n\t.word 0xA4820016\n\t.word 0x00051880\n\t.word 0x00651821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000212C3\n\t.word 0x1AC0FFC4\n\t.word 0xA4820014\n\t.L801A2490:\n\t.word 0x96A20020\n\t.word 0x96A30022\n\t.word 0x24420100\n\t.word 0x2463FFFF\n\t.word 0xA6A20020\n\t.word 0x96A2000C\n\t.word 0x3063000F\n\t.word 0xA6A30022\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000C\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x15000002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A24E0:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C0 */

__asm__(".globl func_801A2514\nfunc_801A2514:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00018\n\t.word 0x080689E8\n\t.word 0x00001021\n\t.L801A2558:\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C068666\n\t.word 0x00000000\n\t.L801A2570:\n\t.word 0x8623000C\n\t.word 0x24020001\n\t.word 0x14620066\n\t.word 0x24020008\n\t.word 0x00009021\n\t.word 0x3C15801A\n\t.word 0x3C02800F\n\t.word 0x2457F2D0\n\t.word 0x26F60040\n\t.word 0x3C02801A\n\t.word 0x24427044\n\t.word 0x24540008\n\t.word 0x00409821\n\t.L801A25A4:\n\t.word 0x3C04801A\n\t.word 0x24847FD4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52054\n\t.word 0x240500F1\n\t.word 0x24061000\n\t.word 0x00408021\n\t.word 0x24020001\n\t.word 0x02421004\n\t.word 0x8EA37190\n\t.word 0x26270010\n\t.word 0xA600000C\n\t.word 0xA602000E\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00972021\n\t.word 0x02602821\n\t.word 0x8EA27190\n\t.word 0x27A60010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C010135\n\t.word 0x00962021\n\t.word 0x02802821\n\t.word 0x27A60010\n\t.word 0x96220010\n\t.word 0x97A30010\n\t.word 0x8EA77190\n\t.word 0x00431021\n\t.word 0x00072080\n\t.word 0x00872021\n\t.word 0x000420C0\n\t.word 0x00872023\n\t.word 0xA6020010\n\t.word 0x96220012\n\t.word 0x97A30012\n\t.word 0x00042080\n\t.word 0x00431021\n\t.word 0xA6020012\n\t.word 0x96220014\n\t.word 0x97A30014\n\t.word 0x00962021\n\t.word 0x00431021\n\t.word 0x0C010135\n\t.word 0xA6020014\n\t.word 0x26040018\n\t.word 0x00802821\n\t.word 0x96220010\n\t.word 0x97A30010\n\t.word 0x96060010\n\t.word 0x00431021\n\t.word 0x00461023\n\t.word 0xA6020018\n\t.word 0x96220012\n\t.word 0x97A30012\n\t.word 0x96060012\n\t.word 0x00431021\n\t.word 0x00461023\n\t.word 0xA602001A\n\t.word 0x96220014\n\t.word 0x97A30014\n\t.word 0x96060014\n\t.word 0x00431021\n\t.word 0x00461023\n\t.word 0x0C00FD81\n\t.word 0xA602001C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801A26E4:\n\t.word 0x26940010\n\t.word 0x26730010\n\t.word 0x26520002\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020020\n\t.word 0x2A420008\n\t.word 0x1440FFA7\n\t.word 0xA6000022\n\t.word 0x8623000C\n\t.word 0x24020008\n\t.L801A2714:\n\t.word 0x14620006\n\t.word 0x3C04801A\n\t.word 0x24847FD4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51F7C\n\t.word 0xA440000C\n\t.L801A2730:\n\t.word 0x8623000C\n\t.word 0x24020024\n\t.word 0x1462000C\n\t.word 0x24020001\n\t.word 0x3C02801A\n\t.word 0x8C427188\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.word 0x8623000C\n\t.word 0x24020001\n\t.L801A276C:\n\t.word 0x14620005\n\t.word 0x3C04801A\n\t.word 0x24846F0C\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A2784:\n\t.word 0x9623000C\n\t.word 0x3C040028\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A27A0:\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

extern void func_800B2FF8(void *, u8 *);

s32 func_801A27D0(u8 *arg0) {
    extern u8 D_801A7FE4[];
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801A7FE4, arg0 + 0xE);
    }
    *(u16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801A2828\nfunc_801A2828:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C02801A\n\t.word 0x24437FE4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3402C000\n\t.word 0x00621821\n\t.L801A285C:\n\t.word 0x3C02801C\n\t.word 0xAC43FFE4\n\t.word 0x3C04801A\n\t.word 0x0C02CADA\n\t.word 0x24847FD4\n\t.word 0x00408021\n\t.word 0x16000009\n\t.word 0x2E020001\n\t.word 0x3C04801A\n\t.word 0x248471B4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A527D0\n\t.word 0xA440000C\n\t.word 0xA440000E\n\t.word 0x2E020001\n\t.L801A289C:\n\t.word 0x9623000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */
