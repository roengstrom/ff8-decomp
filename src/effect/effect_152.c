/**
 * @file effect_152.c
 * @brief Ultrasonic Waves
 */
#include "common.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/libgte.h"
#include "psxsdk/inline_c.h"
#undef gte_SetFarColor

typedef struct {
    u8 unk000;
    u8 pad[7];
} func_801A0000_Part;

typedef struct {
    u8 unk000;
    u8 pad[7];
    func_801A0000_Part *parts;
} func_801A0000_Anim;

typedef struct {
    u8 slot;
    u8 flags;
    u8 pad[2];
    func_801A0000_Anim *anims;
} func_801A0000_arg0;

typedef struct {
    u8 pad[0xC];
    u16 unkC;
} func_801A0000_Alloc;

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800BB084(u8 *);
extern void func_800C3BE0(u8 *);
extern void func_801A2BC4(void);
extern void func_801A25D8(void);
extern u8 D_801D4110[];
extern u8 D_801D40F0[];
extern u8 D_801D4F30[];
extern u8 D_801D4120[];
extern u8 D_801D4F80[];
extern u8 D_801A2C60[];
extern u8 D_801A2D10[];
extern func_801A0000_arg0 *D_801D40E0;
extern s32 D_801D40E4;
extern s32 D_801D40E8;
extern u8 *D_801D4F40;

void *func_801A0000(func_801A0000_arg0 *arg0) {
    func_801A0000_Alloc *alloc;
    u8 *base;
    s32 *p;
    s32 i;

    D_801D4F40 = D_801A2D10;
    D_801D40E0 = arg0;
    D_801D40E4 = arg0->anims->parts->unk000;
    D_801D40E8 = arg0->slot;
    func_800B2A00(D_801D4110, D_801D40F0, 0x10, 2);
    ((func_801A0000_Alloc *)func_800B2A84(D_801D4110, (s32)func_801A2BC4))->unkC = 0;
    func_800B2A00(D_801D4F30, D_801D4120, 0x24, 100);
    alloc = (func_801A0000_Alloc *)func_800B2A84(D_801D4F30, (s32)func_801A25D8);
    i = 0x63;
    base = D_801D4F80;
    p = (s32 *)(base + 0x948);
    alloc->unkC = 0;
    do {
        *p = 0;
        p -= 6;
    } while (--i >= 0);
    func_800C3BE0(D_801A2C60);
    func_800BB084(D_801A2D10);
    return D_801D4110;
}

__asm__(".globl func_801A0104\nfunc_801A0104:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007021\n\t.word 0xAFB20008\n\t.word 0x8D430024\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x0040C021\n\t.word 0x1B2000CF\n\t.word 0xAD580024\n\t.word 0x24060007\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90004\n\t.L801A0158:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFFF\n\t.word 0x8D430020\n\t.word 0x3C022400\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801A01D0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801A01F4:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x25420034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400085\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x080680A5\n\t.word 0x00431021\n\t.L801A0284:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A0294:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L801A029C:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x080680B4\n\t.word 0x00431021\n\t.L801A02C0:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A02D0:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L801A02DC:\n\t.word 0x25420028\n\t.word 0xE8580000\n\t.word 0x8D420028\n\t.word 0x00000000\n\t.word 0x1040005D\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400056\n\t.word 0x00000000\n\t.L801A0310:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0348:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0360:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0378:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0390:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A03A8:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801A03C4:\n\t.word 0x10460027\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620024\n\t.word 0x25420030\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L801A0410:\n\t.word 0x25290020\n\t.word 0x8D420030\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430030\n\t.word 0x00EF2024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0464:\n\t.word 0x25CE0001\n\t.word 0x256B0014\n\t.word 0x01D9102A\n\t.word 0x1440FF39\n\t.word 0x27180014\n\t.L801A0478:\n\t.word 0xAD580024\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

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

EffectTexQuad *func_801A0498(EffectPrimBuild *s, u32 *ot, s32 otShift, EffectTexQuad *poly) {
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

__asm__(".globl func_801A0888\nfunc_801A0888:\n\t.word 0x27BDFFE0\n\t.word 0x00804821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D390004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A200126\n\t.word 0xAD250024\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C12FF00\n\t.word 0x246D001C\n\t.word 0x24EA001C\n\t.L801A08E8:\n\t.word 0x95A4FFEC\n\t.word 0x95A3FFEE\n\t.word 0x95A2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFE7\n\t.word 0x8D22001C\n\t.word 0x8CA30000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD23005C\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22005C\n\t.L801A0958:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22005C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22005C\n\t.L801A097C:\n\t.word 0x8DA2FFF4\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFF0\n\t.word 0x8DA2FFF8\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFFC\n\t.word 0x95A2FFF2\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420008\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD220060\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFFE\n\t.word 0x95230010\n\t.word 0x0806828D\n\t.word 0x00431021\n\t.L801A0A24:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95220010\n\t.L801A0A34:\n\t.word 0x00000000\n\t.word 0xA542FFFE\n\t.L801A0A3C:\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFF2\n\t.word 0x95230014\n\t.word 0x0806829C\n\t.word 0x00431021\n\t.L801A0A60:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95220014\n\t.L801A0A70:\n\t.word 0x00000000\n\t.word 0xA542FFF2\n\t.word 0x00004021\n\t.L801A0A7C:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x104000B1\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AA\n\t.word 0x00000000\n\t.L801A0AB0:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0AE8:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0B00:\n\t.word 0x95420004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0B18:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0B30:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0B48:\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A0B64:\n\t.word 0x24020007\n\t.word 0x1062007A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620077\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x9123005C\n\t.word 0xAD220058\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005D\n\t.word 0x00002012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005E\n\t.word 0x0000B012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230060\n\t.word 0x00007812\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x0000C012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x00007012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00006012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00005812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA122005C\n\t.word 0x001611C3\n\t.word 0xA122005D\n\t.word 0x000F11C3\n\t.word 0x91240066\n\t.word 0x9123005A\n\t.word 0x00004012\n\t.word 0xA122005E\n\t.word 0x001811C3\n\t.word 0x00830018\n\t.word 0xA1220060\n\t.word 0x000E11C3\n\t.word 0xA1220061\n\t.word 0x000C11C3\n\t.word 0xA1220062\n\t.word 0x000B11C3\n\t.word 0xA1220064\n\t.word 0x8D23001C\n\t.word 0x000811C3\n\t.word 0xA1220065\n\t.word 0x30630080\n\t.word 0x00007812\n\t.word 0x000F11C3\n\t.word 0x10600015\n\t.word 0xA1220066\n\t.word 0x25240060\n\t.word 0x25230064\n\t.word 0x2522005C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D35000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E20004\n\t.word 0xE8740000\n\t.word 0xE9550000\n\t.word 0xE8560000\n\t.word 0x08068341\n\t.word 0x254A0028\n\t.L801A0CDC:\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x254A0028\n\t.L801A0D04:\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420000\n\t.word 0x00721824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x00F02024\n\t.word 0x02831807\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00521024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0D54:\n\t.word 0x24C60001\n\t.word 0x25AD001C\n\t.word 0x00D1102A\n\t.word 0x1440FEE1\n\t.word 0x24A5001C\n\t.L801A0D68:\n\t.word 0xAD250024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x510 */

__asm__(".globl func_801A0D98\nfunc_801A0D98:\n\t.word 0x27BDFFD8\n\t.word 0x00804821\n\t.word 0xAFB5001C\n\t.word 0x00A0A821\n\t.word 0xAFB60020\n\t.word 0x00C0B021\n\t.word 0xAFB1000C\n\t.word 0x00008821\n\t.word 0xAFB70024\n\t.word 0xAFB40018\n\t.word 0xAFB30014\n\t.word 0xAFB20010\n\t.word 0xAFB00008\n\t.word 0x8D230024\n\t.word 0x8D260004\n\t.word 0x24620004\n\t.word 0x8C730000\n\t.word 0x00408021\n\t.word 0x1A600164\n\t.word 0xAD300024\n\t.word 0x3C1200FF\n\t.word 0x3652FFFF\n\t.word 0x3C14FF00\n\t.word 0x246B000E\n\t.word 0x24EA0028\n\t.L801A0DFC:\n\t.word 0x9564FFFA\n\t.word 0x9563FFFC\n\t.word 0x9562FFFE\n\t.word 0x00042080\n\t.word 0x00C42021\n\t.word 0x00031880\n\t.word 0x00C31821\n\t.word 0x00021080\n\t.word 0x00C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA142FFDB\n\t.word 0x8D22001C\n\t.word 0x8E030000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD23005C\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22005C\n\t.L801A0E6C:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22005C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22005C\n\t.L801A0E90:\n\t.word 0x8D620002\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFE4\n\t.word 0x8D620006\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFF0\n\t.word 0x8D230018\n\t.word 0x8D62000A\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD42FFFC\n\t.word 0x00021402\n\t.word 0xAD420008\n\t.word 0x8D62000E\n\t.word 0x00000000\n\t.word 0xAD220060\n\t.word 0x8D620012\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x8D620016\n\t.word 0x00000000\n\t.word 0xAD220068\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400111\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFF2\n\t.word 0x95230010\n\t.word 0x080683D8\n\t.word 0x00431021\n\t.L801A0F50:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95220010\n\t.L801A0F60:\n\t.word 0x00000000\n\t.word 0xA542FFF2\n\t.L801A0F68:\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFE6\n\t.word 0x95230014\n\t.word 0x080683E7\n\t.word 0x00431021\n\t.L801A0F8C:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95220014\n\t.L801A0F9C:\n\t.word 0x00000000\n\t.word 0xA542FFE6\n\t.word 0x00004021\n\t.L801A0FA8:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x104000E9\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000E2\n\t.word 0x00000000\n\t.L801A0FDC:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A102C:\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1044:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A105C:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1074:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A108C:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A10A4:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95420004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A10CC:\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A10E8:\n\t.word 0x2402000F\n\t.word 0x1062009C\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620099\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x9123005C\n\t.word 0xAD220058\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005D\n\t.word 0x00002812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005E\n\t.word 0x0000C812\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230060\n\t.word 0x00002012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x0000B812\n\t.word 0xAFB70000\n\t.word 0x91230061\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x00007812\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x0000C012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00007012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230066\n\t.word 0x00006812\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230068\n\t.word 0x00006012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000511C3\n\t.word 0xA122005C\n\t.word 0x001911C3\n\t.word 0xA122005D\n\t.word 0x000411C3\n\t.word 0xA122005E\n\t.word 0x8FB70000\n\t.word 0x91240069\n\t.word 0x001711C3\n\t.word 0xA1220060\n\t.word 0x00004012\n\t.word 0x91220059\n\t.word 0x000F19C3\n\t.word 0x00820018\n\t.word 0xA1230061\n\t.word 0x001811C3\n\t.word 0xA1220062\n\t.word 0x000E11C3\n\t.word 0xA1220064\n\t.word 0x000D11C3\n\t.word 0xA1220065\n\t.word 0x000C11C3\n\t.word 0xA1220066\n\t.word 0x000811C3\n\t.word 0xA1220068\n\t.word 0x00007812\n\t.word 0x000F11C3\n\t.word 0xA1220069\n\t.word 0x9123006A\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30630080\n\t.word 0x00004012\n\t.word 0x000811C3\n\t.word 0x1060001C\n\t.word 0xA122006A\n\t.word 0x25240060\n\t.word 0x25230064\n\t.word 0x25220068\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D37000C\n\t.word 0x00000000\n\t.word 0x48974000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E2001C\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE9560000\n\t.word 0x2522005C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20004\n\t.word 0xE8560000\n\t.word 0x080684C4\n\t.word 0x254A0034\n\t.L801A12DC:\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xAD42FFDC\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x8D220068\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x254A0034\n\t.L801A1310:\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02C21007\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C420000\n\t.word 0x00741824\n\t.word 0x00521024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x00F22024\n\t.word 0x02C31807\n\t.word 0x00031880\n\t.word 0x00751821\n\t.word 0x8C620000\n\t.word 0x24E70034\n\t.word 0x00541024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1360:\n\t.word 0x26310001\n\t.word 0x256B0024\n\t.word 0x0233102A\n\t.word 0x1440FEA3\n\t.word 0x26100024\n\t.L801A1374:\n\t.word 0xAD300024\n\t.word 0x00E01021\n\t.word 0x8FB70024\n\t.word 0x8FB60020\n\t.word 0x8FB5001C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x610 */

#define gte_SetFarColor(r0, r1, r2) __asm__ volatile ( \
    "sll    $12, %0, 4;"                                 \
    "sll    $13, %1, 4;"                                 \
    "sll    $14, %2, 4;"                                 \
    "ctc2   $12, $21;"                                   \
    "ctc2   $13, $22;"                                   \
    "ctc2   $14, $23"                                    \
    :                                                    \
    : "r"(r0), "r"(r1), "r"(r2)                          \
    : "$12", "$13", "$14")

extern s32 func_801A0104(u8 *, s32, s32, s32);
extern s32 func_801A0888(u8 *, s32, s32, s32);
extern s32 func_801A0D98(u8 *, s32, s32, s32);

s32 func_801A13A8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(*(s32 *)(arg0 + 0x1C) & 0x2000)) {
        *(u8 **)(arg0 + 4) = *(u8 **)(arg0) + 8;
    }
    *(u8 **)(arg0 + 0x24) = *(u8 **)(arg0) + *(s32 *)*(u8 **)(arg0);
    if (!(*(s32 *)(arg0 + 0x1C) & 0x1000)) {
        *(s32 *)(arg0 + 0x18) = 0;
    }
    gte_SetFarColor(arg0[8], arg0[9], arg0[10]);

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A0104(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = (s32)func_801A0498((EffectPrimBuild *)arg0, (u32 *)arg1, arg2,
                                  (EffectTexQuad *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A0888(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801A0D98(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }
    return arg3;
}

extern void func_800C96E4(void *, s32, s32);
extern void *func_800B3698(s32);
extern void *func_800C9E10(void *, void *, s32, void *);
extern void func_800B36B8(s32);
extern u8 D_801D38DC;
extern u8 *D_800FA5E8;
extern s32 D_801D4F44;
extern s32 D_800EEC5C;

s32 func_801A152C(u8 *arg0) {
    u8 *p;
    s16 angle;
    s32 v;
    s32 shift;

    angle = *(s16 *)(arg0 + 0x1C);
    func_800C96E4(arg0 + 0x10, angle, -(angle >> 3));
    p = func_800B3698(0xB4);
    *(s32 *)(p + 0) = (s32)&D_801D38DC;
    *(u16 *)(p + 4) = *(u16 *)(arg0 + 0xC);
    *(s32 *)(p + 8) = *(s16 *)(arg0 + 0x18);
    *(u16 *)(p + 0x24) = 9;
    if (*(s16 *)(arg0 + 0xC) >= 8) {
        shift = (*(s16 *)(arg0 + 0xC) - 8) << 5;
        v = 0x80 - shift;
        *(s32 *)(p + 0x1C) = v | ((v << 16) | (v << 8));
        *(u16 *)(p + 0x24) |= 4;
    }
    D_801D4F44 = (s32)func_800C9E10(p, (void *)((u8 *)D_800FA5E8 + 0x44), 2, (void *)D_801D4F44);
    func_800B36B8(0xB4);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    *(u16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(u16 *)(p + 0x28) >> 14) & 2;
}

__asm__(".globl func_801A1660\nfunc_801A1660:\n\t.word 0x27BDFFA0\n\t.word 0xAFB40058\n\t.word 0x0080A021\n\t.word 0x27A40010\n\t.word 0xAFB20050\n\t.word 0x27B20018\n\t.word 0xAFBF005C\n\t.word 0xAFB30054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96820016\n\t.word 0x02402821\n\t.word 0x0C0103F9\n\t.word 0xA7A20014\n\t.word 0x86820010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86820012\n\t.word 0x02402021\n\t.word 0xAFA20030\n\t.word 0x86820014\n\t.word 0x27B30038\n\t.word 0xAFA20034\n\t.word 0x86820020\n\t.word 0x02602821\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04801D\n\t.word 0x24844F60\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x3C11800F\n\t.word 0x263102C8\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x02202021\n\t.word 0x27B0002C\n\t.word 0x02002821\n\t.word 0x0C00FF61\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x8FA2002C\n\t.word 0x8E230014\n\t.word 0x02602821\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E260018\n\t.word 0x8FA30034\n\t.word 0x8E27001C\n\t.word 0x00461021\n\t.word 0x00671821\n\t.word 0xAFA20030\n\t.word 0x0C00FD75\n\t.word 0xAFA30034\n\t.word 0x96820020\n\t.word 0x8FA30038\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00022023\n\t.word 0x00640018\n\t.word 0x00001812\n\t.word 0x8FA2003C\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00002812\n\t.word 0x8FA20040\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00031B03\n\t.word 0x8FA2002C\n\t.word 0x02402021\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x0C0101A9\n\t.word 0xAFA20034\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x3C036666\n\t.word 0x00403021\n\t.word 0x3C02801D\n\t.word 0x24423AFC\n\t.word 0xACC20000\n\t.word 0x24020008\n\t.word 0xA4C00004\n\t.word 0xA4C20024\n\t.word 0x9682000C\n\t.word 0x34636667\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081883\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x3C02801D\n\t.word 0x244240B8\n\t.word 0x00042383\n\t.word 0x00822021\n\t.word 0x94C20024\n\t.word 0x8C830000\n\t.word 0x34420004\n\t.word 0xA4C20024\n\t.word 0xACC3001C\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x28620010\n\t.word 0x14400017\n\t.word 0x00C02021\n\t.word 0x2462FFF0\n\t.word 0x00021140\n\t.word 0x24030080\n\t.word 0x90C5001C\n\t.word 0x00622023\n\t.word 0x00A40018\n\t.word 0x00004812\n\t.word 0x90C5001D\n\t.word 0x00000000\n\t.word 0x00A40018\n\t.word 0x00001812\n\t.word 0x90C5001E\n\t.word 0x00000000\n\t.word 0x00A40018\n\t.word 0x000911C3\n\t.word 0xA0C2001C\n\t.word 0x000311C3\n\t.word 0xA0C2001D\n\t.word 0x00002012\n\t.word 0x000411C3\n\t.word 0xA0C2001E\n\t.word 0x00C02021\n\t.L801A18BC:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E074F44\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE024F44\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x3C030014\n\t.word 0x9687000C\n\t.word 0x96840018\n\t.word 0x9685001A\n\t.word 0x9686001C\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x96830010\n\t.word 0x00021040\n\t.word 0xA687000C\n\t.word 0x00641821\n\t.word 0xA6830010\n\t.word 0x96830012\n\t.word 0x96840014\n\t.word 0x00651821\n\t.word 0xA6830012\n\t.word 0x96830016\n\t.word 0x9685001E\n\t.word 0x00862021\n\t.word 0xA6840014\n\t.word 0x96840020\n\t.word 0x96860022\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6830016\n\t.word 0xA6840020\n\t.L801A1968:\n\t.word 0x8FBF005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x32C */

__asm__(".globl func_801A198C\nfunc_801A198C:\n\t.word 0x27BDFFA0\n\t.word 0xAFB40058\n\t.word 0x0080A021\n\t.word 0x27A40010\n\t.word 0xAFB20050\n\t.word 0x27B20018\n\t.word 0xAFBF005C\n\t.word 0xAFB30054\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96820016\n\t.word 0x02402821\n\t.word 0x0C0103F9\n\t.word 0xA7A20014\n\t.word 0x86820010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86820012\n\t.word 0x02402021\n\t.word 0xAFA20030\n\t.word 0x86820014\n\t.word 0x27B30038\n\t.word 0xAFA20034\n\t.word 0x86820020\n\t.word 0x02602821\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04801D\n\t.word 0x24844F60\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x3C11800F\n\t.word 0x263102C8\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x02202021\n\t.word 0x27B0002C\n\t.word 0x02002821\n\t.word 0x0C00FF61\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x8FA2002C\n\t.word 0x8E230014\n\t.word 0x02602821\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E260018\n\t.word 0x8FA30034\n\t.word 0x8E27001C\n\t.word 0x00461021\n\t.word 0x00671821\n\t.word 0xAFA20030\n\t.word 0x0C00FD75\n\t.word 0xAFA30034\n\t.word 0x96820020\n\t.word 0x8FA30038\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021023\n\t.word 0x00620018\n\t.word 0x00004812\n\t.word 0x8FA3003C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00002812\n\t.word 0x8FA30040\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x02402021\n\t.word 0x8FA2002C\n\t.word 0x00091B03\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAFA20030\n\t.word 0x8FA20034\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x0C0101A9\n\t.word 0xAFA20034\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x3C036666\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x24423CF0\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA2001C\n\t.word 0x9682000C\n\t.word 0x34636667\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0xACA00008\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081883\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x3C02801D\n\t.word 0x244240B8\n\t.word 0x00042383\n\t.word 0x00822021\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xACA20020\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x28620010\n\t.word 0x14400007\n\t.word 0x00A02021\n\t.word 0x2462FFF0\n\t.word 0x8CA3001C\n\t.word 0x00021280\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A1BA0:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E074F44\n\t.word 0x0C0684EA\n\t.word 0x24A50044\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE024F44\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x3C030014\n\t.word 0x9687000C\n\t.word 0x96840018\n\t.word 0x9685001A\n\t.word 0x9686001C\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x96830010\n\t.word 0x00021040\n\t.word 0xA687000C\n\t.word 0x00641821\n\t.word 0xA6830010\n\t.word 0x96830012\n\t.word 0x96840014\n\t.word 0x00651821\n\t.word 0xA6830012\n\t.word 0x96830016\n\t.word 0x9685001E\n\t.word 0x00862021\n\t.word 0xA6840014\n\t.word 0x96840020\n\t.word 0x96860022\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6830016\n\t.word 0xA6840020\n\t.L801A1C4C:\n\t.word 0x8FBF005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E4 */

__asm__(".globl func_801A1C70\nfunc_801A1C70:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0000A821\n\t.word 0x02A09821\n\t.word 0x3C14801D\n\t.word 0x3C03801D\n\t.word 0x24634F80\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x24423730\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.L801A1CD4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400023\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E874F44\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000C\n\t.word 0xAE824F44\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806875C\n\t.word 0xAE000000\n\t.L801A1D6C:\n\t.word 0x26B50001\n\t.L801A1D70:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFD5\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400073\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2C420009\n\t.word 0x10400062\n\t.word 0x3C02801D\n\t.word 0x00009821\n\t.word 0x24524F80\n\t.word 0x3C1151EB\n\t.word 0x3631851F\n\t.L801A1DC8:\n\t.word 0x00001821\n\t.word 0x02402021\n\t.L801A1DD0:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A1DF4:\n\t.word 0x10400051\n\t.word 0x24020001\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02128021\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042283\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420300\n\t.word 0xA6020006\n\t.word 0x8AC20013\n\t.word 0x9AC20010\n\t.word 0x8AC30017\n\t.word 0x9AC30014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00510018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00510018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A620002\n\t.word 0x1440FFA4\n\t.word 0xA605000C\n\t.L801A1F3C:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A1F6C:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

__asm__(".globl func_801A1F98\nfunc_801A1F98:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0000A821\n\t.word 0x02A09821\n\t.word 0x3C14801D\n\t.word 0x3C03801D\n\t.word 0x24634F80\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x24423B24\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A1FF8:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400023\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E874F44\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000C\n\t.word 0xAE824F44\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068825\n\t.word 0xAE000000\n\t.L801A2090:\n\t.word 0x26B50001\n\t.L801A2094:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFD5\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400070\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2C42000E\n\t.word 0x1040005F\n\t.word 0x3C02801D\n\t.word 0x00009821\n\t.word 0x24524F80\n\t.word 0x3C1191A2\n\t.word 0x3631B3C5\n\t.L801A20EC:\n\t.word 0x00001821\n\t.word 0x02402021\n\t.L801A20F4:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A2118:\n\t.word 0x1040004E\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00528021\n\t.word 0x24020002\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A2150:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420300\n\t.word 0xA6020006\n\t.word 0x8AC20013\n\t.word 0x9AC20010\n\t.word 0x8AC30017\n\t.word 0x9AC30014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FE3E\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00510018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FE3E\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00510018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FE3E\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x1A60FFA7\n\t.word 0xA605000C\n\t.L801A2254:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A2284:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x318 */

__asm__(".globl func_801A22B0\nfunc_801A22B0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0000A821\n\t.word 0x02A09821\n\t.word 0x3C14801D\n\t.word 0x3C03801D\n\t.word 0x24634F80\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x24423C14\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A2310:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400023\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E874F44\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000C\n\t.word 0xAE824F44\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080688EB\n\t.word 0xAE000000\n\t.L801A23A8:\n\t.word 0x26B50001\n\t.L801A23AC:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFD5\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400074\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2C42000E\n\t.word 0x10400063\n\t.word 0x3C02801D\n\t.word 0x00009821\n\t.word 0x24524F80\n\t.word 0x3C1191A2\n\t.word 0x3631B3C5\n\t.L801A2404:\n\t.word 0x00001821\n\t.word 0x02402021\n\t.L801A240C:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A2430:\n\t.word 0x10400052\n\t.word 0x24020004\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02128021\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420500\n\t.word 0xA6020006\n\t.word 0x8AC20013\n\t.word 0x9AC20010\n\t.word 0x8AC30017\n\t.word 0x9AC30014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FE3E\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00510018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FE3E\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00510018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FE3E\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x1A60FFA3\n\t.word 0xA605000C\n\t.L801A257C:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A25AC:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

__asm__(".globl func_801A25D8\nfunc_801A25D8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB40050\n\t.word 0x0080A021\n\t.word 0xAFB00040\n\t.word 0x27B00020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0x3C07801D\n\t.word 0xAFB3004C\n\t.word 0x3C13801D\n\t.word 0x84E34F50\n\t.word 0x86664F48\n\t.word 0x2402F000\n\t.word 0xAFB20048\n\t.word 0x24F24F50\n\t.word 0xAFB10044\n\t.word 0x26714F48\n\t.word 0xAFBF0054\n\t.word 0xAFA00010\n\t.word 0xAFA00014\n\t.word 0xAFA20018\n\t.word 0x00661823\n\t.word 0xAFA30020\n\t.word 0x86420002\n\t.word 0x86260002\n\t.word 0x86430004\n\t.word 0x86270004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA20024\n\t.word 0x0C00FD75\n\t.word 0xAFA30028\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B00030\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x3C05801D\n\t.word 0x24A54F60\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440012D\n\t.word 0x00001021\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400018\n\t.word 0x240500F0\n\t.word 0x3C02801D\n\t.word 0x24061000\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x8C4240E8\n\t.word 0x02203821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x3C02801D\n\t.word 0x8C4240E4\n\t.word 0x02402821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C031B7B\n\t.word 0x00902021\n\t.L801A2704:\n\t.word 0x9684000C\n\t.word 0x00000000\n\t.word 0x2482FFFF\n\t.word 0x2C42000E\n\t.word 0x10400065\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00041400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x24020001\n\t.word 0x14820055\n\t.word 0x3C04801D\n\t.word 0x24844F30\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5152C\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x26654F48\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x0C011F3D\n\t.word 0x3C10094F\n\t.word 0x36102095\n\t.word 0x00500018\n\t.word 0x96250010\n\t.word 0x00021FC3\n\t.word 0x24A5FFC9\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250010\n\t.word 0x00500018\n\t.word 0x96250012\n\t.word 0x00021FC3\n\t.word 0x24A5FFC9\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250012\n\t.word 0x00500018\n\t.word 0x96250014\n\t.word 0x00021FC3\n\t.word 0x24A5FFC9\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A2878:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A289C:\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420900\n\t.word 0xA622001C\n\t.L801A28AC:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x2442FFFB\n\t.word 0x2C420010\n\t.word 0x1040004C\n\t.word 0x3C04801D\n\t.word 0x24844F30\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5198C\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x3C11801D\n\t.word 0x26254F48\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x0C011F3D\n\t.word 0x26324F48\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x3C0538E3\n\t.word 0x24620FFF\n\t.L801A291C:\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x3C04801D\n\t.word 0xA6020016\n\t.word 0x84834F50\n\t.word 0x86224F48\n\t.word 0x34A58E39\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x24844F50\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x00081083\n\t.word 0x00431023\n\t.word 0xA6020018\n\t.word 0x84830002\n\t.word 0x86420002\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x00081083\n\t.word 0x00431023\n\t.word 0xA602001A\n\t.word 0x84830004\n\t.word 0x86420004\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00650018\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x00081083\n\t.word 0x00431023\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x24030097\n\t.word 0xA6030022\n\t.word 0xA6030020\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x2442000A\n\t.word 0xA602001E\n\t.L801A29F0:\n\t.word 0x8683000C\n\t.word 0x24020019\n\t.word 0x14620011\n\t.word 0x3C04801D\n\t.word 0x24844F30\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51C70\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x3C02801D\n\t.word 0x24464F50\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA230013\n\t.word 0xBA230010\n\t.word 0xAA240017\n\t.word 0xBA240014\n\t.L801A2A40:\n\t.word 0x8690000C\n\t.word 0x2402001A\n\t.word 0x16020024\n\t.word 0x3C02801D\n\t.word 0x24534F30\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51F98\n\t.word 0x00408821\n\t.word 0x3C12801D\n\t.word 0xA620000C\n\t.word 0x26454F50\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x1450000F\n\t.word 0x02602021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A522B0\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x26454F50\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.L801A2ADC:\n\t.word 0x8683000C\n\t.word 0x24020023\n\t.word 0x1462000B\n\t.word 0x24020001\n\t.word 0x3C02801D\n\t.word 0x8C4240E0\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x8683000C\n\t.word 0x24020001\n\t.L801A2B14:\n\t.word 0x14620005\n\t.word 0x3C04801D\n\t.word 0x24843F60\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A2B2C:\n\t.word 0x9683000C\n\t.word 0x3C040028\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L801A2B48:\n\t.word 0x8FBF0054\n\t.word 0x8FB40050\n\t.word 0x8FB3004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x594 */

extern void func_800B2FF8(void *, u8 *);
extern u8 *D_801D4F40;
s32 func_801A2B6C(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801D4F40, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801A2BC4\nfunc_801A2BC4:\n\t.word 0x3C02801D\n\t.word 0x8C434F40\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x34028000\n\t.word 0x00621821\n\t.L801A2BF8:\n\t.word 0x3C02801D\n\t.word 0xAC434F44\n\t.word 0x3C04801D\n\t.word 0x0C02CADA\n\t.word 0x24844F30\n\t.word 0x00408021\n\t.word 0x16000009\n\t.word 0x2E020001\n\t.word 0x3C04801D\n\t.word 0x24844110\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52B6C\n\t.word 0xA440000C\n\t.word 0xA440000E\n\t.word 0x2E020001\n\t.L801A2C38:\n\t.word 0x9623000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */
