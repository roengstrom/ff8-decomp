/**
 * @file effect_174.c
 * @brief Degenerator
 */
#include "common.h"
#include "psxsdk/libgpu.h"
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
    u16 unkE;
} func_801A0000_Alloc;

extern void func_800B2A00(void *, void *, s32, s32);
extern s16 *func_800B2A84(s32 *, s32 *);
extern void func_800BB084(u8 *);
extern void func_800C3BE0(u8 *);
extern void func_801A411C(void);
extern void func_801A4B54(void);
extern u8 D_801A4BC0[];
extern u8 D_801A4D24[];
extern void *D_801E2ECC;
extern s32 D_801E2ED0;
extern s32 D_801E2ED4;
extern u8 D_801E2EDC[];
extern u8 D_801E2EFC[];
extern u8 D_801E2F0C[];
extern u8 D_801E3D1C[];
extern u8 *D_801E3D2C;
extern u8 D_801E3D3C[];

void *func_801A0000(func_801A0000_arg0 *arg0) {
    func_801A0000_Alloc *alloc;
    s32 *p;
    s32 i;

    D_801E3D2C = D_801A4D24;
    D_801E2ECC = arg0;
    D_801E2ED0 = arg0->anims->parts->unk000;
    D_801E2ED4 = arg0->slot;
    func_800B2A00(D_801E2EFC, D_801E2EDC, 0x10, 2);
    ((func_801A0000_Alloc *)func_800B2A84((s32 *)D_801E2EFC, (s32 *)&func_801A4B54))->unkC = 0;
    func_800B2A00(D_801E3D1C, D_801E2F0C, 0x24, 100);
    alloc = (func_801A0000_Alloc *)func_800B2A84((s32 *)D_801E3D1C, (s32 *)&func_801A411C);
    i = 0x63;
    p = (s32 *)D_801E3D3C;
    p = (s32 *)((u8 *)p + 0x948);
    alloc->unkC = 0;
    do {
        *p = 0;
        i--;
        p -= 6;
    } while (i >= 0);
    func_800C3BE0(D_801A4BC0);
    func_800BB084(D_801A4D24);
    return D_801E2EFC;
}

__asm__(".globl func_801A0104\nfunc_801A0104:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00007021\n\t.word 0xAFB20008\n\t.word 0x8D430024\n\t.word 0x8D4D0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x0040C021\n\t.word 0x1B2000CF\n\t.word 0xAD580024\n\t.word 0x24060007\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C05FF00\n\t.word 0x246B000C\n\t.word 0x24E90004\n\t.L801A0158:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01A42021\n\t.word 0x00031880\n\t.word 0x01A31821\n\t.word 0x00021080\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0xA126FFFF\n\t.word 0x8D430020\n\t.word 0x3C022400\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220000\n\t.L801A01D0:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220000\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220000\n\t.L801A01F4:\n\t.word 0x8D620004\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220008\n\t.word 0x8D620008\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220010\n\t.word 0x95620002\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220018\n\t.word 0x25420034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400085\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x95220012\n\t.word 0x95430010\n\t.word 0x080680A5\n\t.word 0x00431021\n\t.L801A0284:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A0294:\n\t.word 0x00000000\n\t.word 0xA5220012\n\t.L801A029C:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522000A\n\t.word 0x95430014\n\t.word 0x080680B4\n\t.word 0x00431021\n\t.L801A02C0:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A02D0:\n\t.word 0x00000000\n\t.word 0xA522000A\n\t.word 0x00004021\n\t.L801A02DC:\n\t.word 0x25420028\n\t.word 0xE8580000\n\t.word 0x8D420028\n\t.word 0x00000000\n\t.word 0x1040005D\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400056\n\t.word 0x00000000\n\t.L801A0310:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0348:\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0360:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0378:\n\t.word 0x95220006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0390:\n\t.word 0x9522000E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A03A8:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31020007\n\t.word 0x35080040\n\t.word 0x31020007\n\t.L801A03C4:\n\t.word 0x10460027\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620024\n\t.word 0x25420030\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xC9260000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE9360000\n\t.L801A0410:\n\t.word 0x25290020\n\t.word 0x8D420030\n\t.word 0x8CE30000\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430030\n\t.word 0x00EF2024\n\t.word 0x02231807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A0464:\n\t.word 0x25CE0001\n\t.word 0x256B0014\n\t.word 0x01D9102A\n\t.word 0x1440FF39\n\t.word 0x27180014\n\t.L801A0478:\n\t.word 0xAD580024\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x394 */

#define gte_ldv3(a, b, c) __asm__ volatile ( \
    "lwc2 $0,0(%0); lwc2 $1,4(%0);"          \
    "lwc2 $2,0(%1); lwc2 $3,4(%1);"          \
    "lwc2 $4,0(%2); lwc2 $5,4(%2)"           \
    : : "r"(a), "r"(b), "r"(c))

#define gte_stsxy3(a, b, c) __asm__ volatile ( \
    "swc2 $12,0(%0); swc2 $13,0(%1); swc2 $14,0(%2)" \
    : : "r"(a), "r"(b), "r"(c) : "memory")

#define gte_stsxy(a) __asm__ volatile ("swc2 $14,0(%0)" : : "r"(a) : "memory")
#define gte_stotz(a) __asm__ volatile ("swc2 $7,0(%0)" : : "r"(a) : "memory")
#define gte_stflg(a) __asm__ volatile ("cfc2 $12,$31; nop; sw $12,0(%0)" : : "r"(a) : "$12", "memory")
#define gte_lddp(a) __asm__ volatile ("mtc2 %0,$8" : : "r"(a))
#define gte_strgb(a) __asm__ volatile ("swc2 $22,0(%0)" : : "r"(a) : "memory")
#define gte_rtpt() __asm__ volatile ("nop; nop; .word 0x4A280030")
#define gte_rtps() __asm__ volatile ("nop; nop; .word 0x4A180001")
#define gte_avsz4() __asm__ volatile ("nop; nop; .word 0x4B68002E")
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
} func_801A0498_arg0;

typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} func_801A0498_uv;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    func_801A0498_uv uv0;
    u16 x1, y1;
    func_801A0498_uv uv1;
    u16 x2, y2;
    func_801A0498_uv uv2;
    u16 x3, y3;
    func_801A0498_uv uv3;
} func_801A0498_prim;

typedef struct {
    u32 colour;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
} func_801A0498_quad;

func_801A0498_prim *func_801A0498(func_801A0498_arg0 *s, u32 *ot, s32 otShift, func_801A0498_prim *poly) {
    func_801A0498_quad *quad;
    func_801A0498_prim *prim;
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
    quad = (func_801A0498_quad *)next;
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
extern func_801A0498_prim *func_801A0498(func_801A0498_arg0 *, u32 *, s32, func_801A0498_prim *);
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
        arg3 = (s32)func_801A0498((func_801A0498_arg0 *)arg0, (u32 *)arg1, arg2, (func_801A0498_prim *)arg3);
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

__asm__(".globl func_801A152C\nfunc_801A152C:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0x00A0C821\n\t.word 0xAFB00000\n\t.word 0x8D6E0000\n\t.word 0x95620008\n\t.word 0x8D6F0004\n\t.word 0x10400066\n\t.word 0x00006821\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x25C90004\n\t.word 0x24EA001C\n\t.L801A1564:\n\t.word 0x95C40000\n\t.word 0x9523FFFE\n\t.word 0x95220000\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01E42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01E31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020700\n\t.word 0x3C030200\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x8D280008\n\t.word 0x8D62001C\n\t.word 0x01031824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD42FFE8\n\t.word 0x8D220004\n\t.word 0x01052824\n\t.word 0xAD45FFF8\n\t.word 0xAD42FFF0\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440002C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x18400023\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x85220002\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x254A0020\n\t.word 0x8D620038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D630038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A16C8:\n\t.word 0x25AD0001\n\t.word 0x25290010\n\t.word 0x95620008\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FFA1\n\t.word 0x25CE0010\n\t.L801A16E4:\n\t.word 0x9562000A\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00006821\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x25CA0010\n\t.word 0x24E90020\n\t.L801A1708:\n\t.word 0x95C40000\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01E42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01E31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020900\n\t.word 0x3C030200\n\t.word 0x3C042C00\n\t.word 0xACE20000\n\t.word 0x8D48FFFC\n\t.word 0x8D62001C\n\t.word 0x01031824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD22FFE4\n\t.word 0x8D42FFF8\n\t.word 0x01052824\n\t.word 0xAD25FFF4\n\t.word 0xAD22FFEC\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x18400030\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x00021403\n\t.word 0xAD220004\n\t.word 0xE92E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D620038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D630038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A18A0:\n\t.word 0x25AD0001\n\t.word 0x254A0014\n\t.word 0x9562000A\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FF94\n\t.word 0x25CE0014\n\t.L801A18BC:\n\t.word 0x00E01021\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */

__asm__(".globl func_801A18D0\nfunc_801A18D0:\n\t.word 0x00806821\n\t.word 0x8DAB0000\n\t.word 0x95A20008\n\t.word 0x8DAC0004\n\t.word 0x1040004E\n\t.word 0x00005021\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C0FFF00\n\t.word 0x25680004\n\t.word 0x24E9001C\n\t.L801A18FC:\n\t.word 0x95640000\n\t.word 0x9503FFFE\n\t.word 0x95020000\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01842021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01831821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01821021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C032480\n\t.word 0x34638080\n\t.word 0x3C020700\n\t.word 0xACE20000\n\t.word 0xAD23FFE8\n\t.word 0x8D020004\n\t.word 0x24E40008\n\t.word 0xAD22FFF0\n\t.word 0x8D020008\n\t.word 0x24E30010\n\t.word 0xAD22FFF8\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x85020002\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25A20038\n\t.word 0xE8470000\n\t.word 0x25290020\n\t.word 0x25080010\n\t.word 0x256B0010\n\t.word 0x8DA20038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420000\n\t.word 0x006F1824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8DA30038\n\t.word 0x254A0001\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C640000\n\t.word 0x00EE1024\n\t.word 0x008F2024\n\t.word 0x00822025\n\t.word 0xAC640000\n\t.word 0x95A20008\n\t.word 0x00000000\n\t.word 0x0142102A\n\t.word 0x1440FFB9\n\t.word 0x24E70020\n\t.L801A1A1C:\n\t.word 0x95A2000A\n\t.word 0x00000000\n\t.word 0x1040005B\n\t.word 0x00005021\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C0FFF00\n\t.word 0x25690010\n\t.word 0x24E80020\n\t.L801A1A40:\n\t.word 0x95640000\n\t.word 0x9523FFF2\n\t.word 0x9522FFF4\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01842021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01831821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01821021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C032C80\n\t.word 0x34638080\n\t.word 0x3C020900\n\t.word 0xACE20000\n\t.word 0xAD03FFE4\n\t.word 0x8D22FFF8\n\t.word 0x24E40008\n\t.word 0xAD02FFEC\n\t.word 0x8D22FFFC\n\t.word 0x24E30010\n\t.word 0xAD02FFF4\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01821021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x00021403\n\t.word 0xAD020004\n\t.word 0xE90E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25A20038\n\t.word 0xE8470000\n\t.word 0x25080028\n\t.word 0x25290014\n\t.word 0x256B0014\n\t.word 0x8DA20038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420000\n\t.word 0x006F1824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8DA30038\n\t.word 0x254A0001\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C640000\n\t.word 0x00EE1024\n\t.word 0x008F2024\n\t.word 0x00822025\n\t.word 0xAC640000\n\t.word 0x95A2000A\n\t.word 0x00000000\n\t.word 0x0142102A\n\t.word 0x1440FFAC\n\t.word 0x24E70028\n\t.L801A1B94:\n\t.word 0x03E00008\n\t.word 0x00E01021"); /* 0x2CC */

__asm__(".globl func_801A1B9C\nfunc_801A1B9C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x00E0B821\n\t.word 0x8FA70048\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFBF0030\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8EB10004\n\t.word 0x8EA20000\n\t.word 0x8E340000\n\t.word 0x26310004\n\t.word 0x1A800091\n\t.word 0x24530010\n\t.L801A1BF4:\n\t.word 0x8EA30004\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00622821\n\t.word 0x24020001\n\t.word 0x8E030020\n\t.word 0x02421004\n\t.word 0x00621824\n\t.word 0x10600083\n\t.word 0x26310004\n\t.word 0x84AB0000\n\t.word 0x24A50002\n\t.word 0x8E080004\n\t.word 0x19600055\n\t.word 0x00005021\n\t.L801A1C30:\n\t.word 0x84A30000\n\t.word 0x24A50002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02621021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84A90000\n\t.word 0x00000000\n\t.word 0x19200036\n\t.word 0x24A50002\n\t.word 0x25060004\n\t.L801A1CA0:\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x94AE0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24A50006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x2529FFFF\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0x31CEFFFF\n\t.word 0xAD0E0004\n\t.word 0x86020060\n\t.word 0x85030000\n\t.word 0x8E04002C\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x95020000\n\t.word 0x00007812\n\t.word 0x000F1B03\n\t.word 0x00431021\n\t.word 0xA5020000\n\t.word 0x86020062\n\t.word 0x84C3FFFE\n\t.word 0x8E04002C\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C2FFFE\n\t.word 0x00007812\n\t.word 0x000F1B03\n\t.word 0x00431021\n\t.word 0xA4C2FFFE\n\t.word 0x86020064\n\t.word 0x84C30000\n\t.word 0x8E04002C\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x25080008\n\t.word 0x94C20000\n\t.word 0x00007812\n\t.word 0x000F1B03\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x1D20FFCD\n\t.word 0x24C60008\n\t.L801A1D70:\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FFAD\n\t.word 0x00000000\n\t.L801A1D80:\n\t.word 0x24A30003\n\t.word 0x2402FFFC\n\t.word 0x00622824\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0xA6020008\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA602000A\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA602000C\n\t.word 0x94A20000\n\t.word 0x24A50006\n\t.word 0xAE050000\n\t.word 0xA602000E\n\t.word 0x8DEC0000\n\t.word 0x8DED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8DEC0008\n\t.word 0x8DED000C\n\t.word 0x8DEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0x8DEC0014\n\t.word 0x8DED0018\n\t.word 0x48CC2800\n\t.word 0x8DEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x02C02821\n\t.word 0x0C06854B\n\t.word 0x02E03021\n\t.word 0x00403821\n\t.L801A1E24:\n\t.word 0x26520001\n\t.word 0x0254102A\n\t.word 0x1440FF71\n\t.word 0x00000000\n\t.L801A1E34:\n\t.word 0x00E01021\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

__asm__(".globl func_801A1E68\nfunc_801A1E68:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1440000A\n\t.word 0x26720060\n\t.word 0x02602021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0xAE02A5F0\n\t.L801A1EC8:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26700040\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x26260068\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6220018\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA6200014\n\t.word 0xA6200016\n\t.word 0xA622001A\n\t.word 0xAE230004\n\t.word 0x8E620028\n\t.word 0x02202821\n\t.word 0xAE22001C\n\t.word 0x8E62007C\n\t.word 0x3C148010\n\t.word 0xAE220020\n\t.word 0x92620007\n\t.word 0x3C158010\n\t.word 0xA222002A\n\t.word 0xA2220029\n\t.word 0xA2220028\n\t.word 0x3C028010\n\t.word 0x8C42A4FC\n\t.word 0x8E83A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAE220010\n\t.word 0xAFA30010\n\t.word 0x8E440004\n\t.word 0x0C0686E7\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE82A5F0\n\t.word 0x8E640078\n\t.word 0x00000000\n\t.word 0x10800015\n\t.word 0x00000000\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400010\n\t.word 0x00809021\n\t.word 0x02002821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAE220020\n\t.word 0x02202821\n\t.word 0x8E82A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAFA20010\n\t.word 0x8E440004\n\t.word 0x0C0686E7\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE82A5F0\n\t.L801A1FD0:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

__asm__(".globl func_801A1FF8\nfunc_801A1FF8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0000A821\n\t.word 0x02A09821\n\t.word 0x3C14801E\n\t.word 0x3C03801E\n\t.word 0x24633D3C\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801E\n\t.word 0x2442DB2C\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A2058:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040002C\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E873D30\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600015\n\t.word 0xAE823D30\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068846\n\t.word 0xAE000000\n\t.L801A20F0:\n\t.word 0x26B50001\n\t.word 0x96040012\n\t.word 0x9602000A\n\t.word 0x00801821\n\t.word 0x00441021\n\t.word 0xA602000A\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA6030012\n\t.L801A2118:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFCC\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440008E\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2C420039\n\t.word 0x1040007D\n\t.word 0x24050019\n\t.word 0x24062000\n\t.word 0x26C70010\n\t.word 0x00009821\n\t.word 0x3C126666\n\t.word 0x36526667\n\t.word 0x3C1151EB\n\t.word 0x3C02801E\n\t.word 0x8C422ED4\n\t.word 0x3631851F\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x3C02801E\n\t.word 0x24543D3C\n\t.word 0x00001821\n\t.L801A21B4:\n\t.word 0x02802021\n\t.L801A21B8:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A21DC:\n\t.word 0x1040005C\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02148021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420180\n\t.word 0xA6020006\n\t.word 0x8AC20013\n\t.word 0x9AC20010\n\t.word 0x8AC30017\n\t.word 0x9AC30014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FF9C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00510018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FFCE\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00510018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FF9C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000C\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x24420028\n\t.word 0x00021023\n\t.word 0xA6020012\n\t.word 0x2A620003\n\t.word 0x1440FF9A\n\t.word 0x00001821\n\t.L801A2350:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A2380:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3B4 */

typedef struct { s32 a, b, c, d; } Copy4;
typedef struct { Copy4 x, y; } Copy8;

typedef struct {
    u8 pad0[4];
    u8 **list;
} Head;

void func_801A23AC(Head *arg0, Copy8 *arg1) {
    u8 *base = *arg0->list;
    u8 *src = base + 0x10;
    s32 i;

    for (i = 0; i < (s32)*(u8 *)base; i++) {
        arg1[i] = *(Copy8 *)(src + i * 0x30 + 0x10);
    }
}

void func_801A2434(Head *arg0, Copy8 *arg1) {
    u8 *base = *arg0->list;
    u8 *src = base + 0x10;
    s32 i;

    for (i = 0; i < (s32)*(u8 *)base; i++) {
        *(Copy8 *)(src + i * 0x30 + 0x10) = arg1[i];
    }
}

extern u8 D_800F02C8;
extern void *D_800F085C;
extern void *D_800FA4FC;
extern void *D_800FA5E8;
extern s32 D_800FA5F0;

extern u8 *func_800B3698(s32);
extern void CompMatrix(u8 *, u8 *, u8 *);
extern void func_800BD1B4(u8 *, u8 *);
extern s32 func_800BB1B4(s32, u8 *, u8 *, s32, s32);
extern void func_800B36B8(s32);

void func_801A24BC(u8 *arg0) {
    u8 *s2;
    u8 *s0 = func_800B3698(0x4C);
    void *v1, *v2;
    s32 arg5;
    u8 *a2val;
    u8 *pa2;
    u8 v;
    a2val = s0;
    s2 = arg0 + 0x60;
    CompMatrix(&D_800F02C8, arg0 + 0x40, a2val);
    func_800BD1B4(s2, s0);
    *(u16 *)(s0 + 0x38) = 0x140;
    v1 = D_800F085C;
    v2 = D_800FA4FC;
    *(u16 *)(s0 + 0x34) = 0;
    *(u16 *)(s0 + 0x36) = 0;
    *(u16 *)(s0 + 0x3A) = 0xD8;
    *(void **)(s0 + 0x24) = v1;
    *(void **)(s0 + 0x30) = v2;
    *(s32 *)(s0 + 0x3C) = *(s32 *)(arg0 + 0x28);
    *(s32 *)(s0 + 0x40) = *(s32 *)(arg0 + 0x7C);
    v = arg0[7];
    s0[0x4A] = v;
    s0[0x49] = v;
    s0[0x48] = v;
    arg5 = D_800FA5F0;
    pa2 = *(u8 **)&D_800FA5E8 + 0x44;
    D_800FA5F0 = func_800BB1B4(*(s32 *)(s2 + 4), s0 + 0x20, pa2, 4, arg5);
    func_800B36B8(0x4C);
}

__asm__(".globl func_801A25AC\nfunc_801A25AC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB30024\n\t.word 0x3C136666\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x9485000C\n\t.word 0x36736667\n\t.word 0x00052C00\n\t.word 0x00053403\n\t.word 0x00D30018\n\t.word 0x3C11801E\n\t.word 0x3C10800F\n\t.word 0x8E222ED4\n\t.word 0x2610F330\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00902021\n\t.word 0x00052FC3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00651823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00C23023\n\t.word 0x00063400\n\t.word 0x00069403\n\t.word 0x3C03801E\n\t.word 0x2463469C\n\t.word 0x00121200\n\t.word 0x00521021\n\t.word 0x00021080\n\t.word 0x24650004\n\t.word 0x00452821\n\t.word 0x00431021\n\t.word 0x24030001\n\t.word 0x0C0688EB\n\t.word 0xAC430000\n\t.word 0x3C05801E\n\t.word 0x8E222ED4\n\t.word 0x24A55ABC\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C0688EB\n\t.word 0x00902021\n\t.word 0x8E232ED4\n\t.word 0x2604FFA0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00442021\n\t.word 0x8C87007C\n\t.word 0x02028021\n\t.word 0xAFA70010\n\t.word 0x8E10FFC8\n\t.word 0x24020008\n\t.word 0xAFB00014\n\t.word 0xAC82007C\n\t.word 0x8FA70040\n\t.word 0x00000000\n\t.word 0x84E2000C\n\t.word 0x00000000\n\t.word 0x2452FFFF\n\t.word 0x06410003\n\t.word 0x02530018\n\t.word 0x080689C5\n\t.word 0x00009021\n\t.L801A26F4:\n\t.word 0x001217C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x02429023\n\t.word 0x8FA70040\n\t.L801A2714:\n\t.word 0x00000000\n\t.word 0x84E3000C\n\t.word 0x00000000\n\t.word 0x2862003D\n\t.word 0x14400003\n\t.word 0x24140005\n\t.word 0x24020042\n\t.word 0x0043A023\n\t.L801A2734:\n\t.word 0x1A80003D\n\t.word 0x00009821\n\t.word 0x3C15801E\n\t.word 0x3C02800F\n\t.word 0x2457F330\n\t.word 0x3C02801E\n\t.word 0x2456469C\n\t.word 0x26DE0004\n\t.word 0x00121200\n\t.word 0x00521021\n\t.word 0x00021080\n\t.word 0x005E8821\n\t.word 0x00568021\n\t.L801A2768:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1040002E\n\t.word 0x02202821\n\t.word 0x8EA22ED4\n\t.word 0x2631FBFC\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C06890D\n\t.word 0x00972021\n\t.word 0x2610FBFC\n\t.word 0x3C04801E\n\t.word 0x24842E88\n\t.word 0x3C07800F\n\t.word 0x24E7F2F8\n\t.word 0x8EA22ED4\n\t.word 0x2652FFFF\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00131080\n\t.word 0x00441021\n\t.word 0x00671821\n\t.word 0x8C420000\n\t.word 0x3C07800F\n\t.word 0xAC620000\n\t.word 0x8EA22ED4\n\t.word 0x24E7F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C06892F\n\t.word 0x00872021\n\t.word 0x06410004\n\t.word 0x00000000\n\t.word 0x27D11010\n\t.word 0x26D01010\n\t.word 0x24120004\n\t.L801A281C:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD0\n\t.word 0x00000000\n\t.L801A282C:\n\t.word 0x3C11801E\n\t.word 0x3C05801E\n\t.word 0x24A55ABC\n\t.word 0x3C10800F\n\t.word 0x8E222ED4\n\t.word 0x2610F330\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C06890D\n\t.word 0x00902021\n\t.word 0x8E232ED4\n\t.word 0x8FA70010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02021821\n\t.word 0x00608021\n\t.word 0xAC67001C\n\t.word 0x8FA70014\n\t.word 0x3C02800F\n\t.word 0xAE07FFC8\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x8FA70040\n\t.word 0x00000000\n\t.word 0x94E3000C\n\t.word 0x3C040041\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA4E3000C\n\t.L801A28CC:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x354 */

__asm__(".globl func_801A2900\nfunc_801A2900:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x24422418\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400007\n\t.word 0x00031280\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0xACA4001C\n\t.L801A29E4:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073D30\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE023D30\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C03001D\n\t.word 0x9624000C\n\t.word 0x9625001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x9623001C\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x00651823\n\t.word 0xA623001C\n\t.L801A2A54:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801A2A6C\nfunc_801A2A6C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x244227B0\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFE\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A2B50:\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073D30\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE023D30\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x2484000F\n\t.L801A2BA8:\n\t.word 0x00041103\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C030009\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801A2BD0:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C */

typedef struct { s16 vx, vy; s16 vz, pad; } func_801A2BE8_SVECTOR;
typedef struct { s16 m[3][3]; s32 t[3]; } func_801A2BE8_MATRIX;
typedef struct { s32 vx, vy; s32 vz, pad; } func_801A2BE8_VECTOR;

#define FUNC_801A2BE8_ONE 4096

#define FUNC_801A2BE8_STATE_UNK001 0x1
#define FUNC_801A2BE8_STATE_UNK200 0x200

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} func_801A2BE8_arg0;

typedef struct {
    void *anim;
    u16 frame;
    u8 pad6[0x1E];
    u16 flags;
} func_801A2BE8_prim;

typedef struct {
    u8 pad[0x44];
    u32 ot[1];
} func_801A2BE8_gfx;

extern func_801A2BE8_MATRIX *RotMatrix(func_801A2BE8_SVECTOR *, func_801A2BE8_MATRIX *);
extern func_801A2BE8_MATRIX *ScaleMatrix(func_801A2BE8_MATRIX *, func_801A2BE8_VECTOR *);
extern void SetRotMatrix(func_801A2BE8_MATRIX *);
extern void SetTransMatrix(func_801A2BE8_MATRIX *);
extern void *func_800C9E10(void *, void *, s32, void *);
extern s32 D_800EEC5C;
extern s16 D_800FA500;
extern u8 D_801DD944[];
extern void *D_801E3D30;

s32 func_801A2BE8(func_801A2BE8_arg0 *arg0) {
    func_801A2BE8_SVECTOR rot;
    func_801A2BE8_MATRIX m;
    func_801A2BE8_VECTOR scale;
    func_801A2BE8_prim *prim;
    void *head;
    s16 frame;

    if (arg0->unkC & 1) {
        rot.vx = 0;
        rot.vy = 0;
        rot.vz = 0;
        RotMatrix(&rot, &m);
        m.t[0] = 0;
        m.t[1] = 0;
        m.t[2] = D_800FA500;
        scale.vz = FUNC_801A2BE8_ONE / 16;
        scale.vy = FUNC_801A2BE8_ONE / 16;
        scale.vx = FUNC_801A2BE8_ONE / 16;
        ScaleMatrix(&m, &scale);
        SetRotMatrix(&m);
        SetTransMatrix(&m);
        prim = (func_801A2BE8_prim *)func_800B3698(0xB4);
        prim->anim = D_801DD944;
        prim->frame = 0;
        prim->flags = 0;
        head = D_801E3D30;
        D_801E3D30 = func_800C9E10(prim, ((func_801A2BE8_gfx *)D_800FA5E8)->ot, 0xE, head);
        func_800B36B8(0xB4);
    }
    if (D_800EEC5C & (FUNC_801A2BE8_STATE_UNK001 | FUNC_801A2BE8_STATE_UNK200)) {
        return 0;
    }
    frame = arg0->unkC + 1;
    arg0->unkC = frame;
    return (frame > 29) * 2;
}

void func_801A2CFC(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
}

void func_801A2D2C(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    s32 mask = ~0x200;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p &= mask;
    }
}

__asm__(".globl func_801A2D60\nfunc_801A2D60:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x3C028010\n\t.word 0x8442A500\n\t.word 0x02002021\n\t.word 0xAFA0002C\n\t.word 0xAFA00030\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00403021\n\t.word 0x3C02801E\n\t.word 0x2442DCC0\n\t.word 0xACC20000\n\t.word 0x24020033\n\t.word 0xACC00008\n\t.word 0xACC2001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x10400008\n\t.word 0x00031240\n\t.word 0x24031000\n\t.word 0x8CC4001C\n\t.word 0x00621823\n\t.word 0xACC3000C\n\t.word 0x348400C0\n\t.word 0x08068B93\n\t.word 0xACC4001C\n\t.L801A2E28:\n\t.word 0x28620032\n\t.word 0x14400008\n\t.word 0x3C028010\n\t.word 0x2462FFCE\n\t.word 0x8CC3001C\n\t.word 0x00021240\n\t.word 0xACC2000C\n\t.word 0x346300C0\n\t.word 0xACC3001C\n\t.L801A2E4C:\n\t.word 0x3C028010\n\t.L801A2E50:\n\t.word 0x00C02021\n\t.word 0x3C10801E\n\t.word 0x2406FF0E\n\t.word 0x8C45A5E8\n\t.word 0x8E073D30\n\t.word 0x0C032F1A\n\t.word 0x24A54068\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE023D30\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C030039\n\t.word 0x9624000C\n\t.word 0x9625001A\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x96230018\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0xA6230018\n\t.L801A2EBC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801A2ED4\nfunc_801A2ED4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x27B00018\n\t.word 0xA7A20012\n\t.word 0x96220020\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0xA7A20014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x3C032AAA\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x2442F2B0\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x9622000C\n\t.word 0x3463AAAB\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x3C02801E\n\t.word 0x24422E9C\n\t.word 0x00042383\n\t.word 0x00822021\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xACA20020\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400007\n\t.word 0x00031280\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0xACA4001C\n\t.L801A3014:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073D30\n\t.word 0x0C0684EA\n\t.word 0x24A50044\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE023D30\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x3C030027\n\t.word 0x9625000C\n\t.word 0x9626001A\n\t.word 0x9624001C\n\t.word 0x9627001E\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x96230018\n\t.word 0x00872023\n\t.word 0xA624001C\n\t.word 0xA625000C\n\t.word 0x00661821\n\t.word 0xA6230018\n\t.L801A3094:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */

typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8_a30ac;
extern void func_801A1E68(void *, void *);
extern u8 D_800EF2D0__a30ac[] __asm__("D_800EF2D0");

s32 func_801A30AC(u8 *arg0) {
    s16 v;
    u8 *slot;
    u8 *p;

    if (*(s16 *)(arg0 + 0xC) < 30) {
        slot = &D_800EF2D0__a30ac[D_801E2ED0 * 0x9C];
        *(u16 *)slot |= 4;
        p = func_800B3698(0x88);
        v = *(s16 *)(arg0 + 0xC);
        *(s32 *)(p + 0x2C) = (v << 12) / 30;
        *(Unaligned8_a30ac *)(p + 0x60) = *(Unaligned8_a30ac *)(arg0 + 0x10);
        func_801A1E68(p, &D_800EF2D0__a30ac[D_801E2ED0 * 0x9C]);
        func_800B36B8(0x88);
    }
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    v = *(u16 *)(arg0 + 0xC) + 1;
    *(u16 *)(arg0 + 0xC) = v;
    return (v > 30) * 2;
}

__asm__(".globl func_801A31D8\nfunc_801A31D8:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60038\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF003C\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x0000A821\n\t.word 0x02A09021\n\t.word 0x3C14801E\n\t.word 0x3C03801E\n\t.word 0x24633D3C\n\t.word 0x00608021\n\t.word 0x26130008\n\t.word 0x00408821\n\t.word 0x3C02801E\n\t.word 0x2442DB2C\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A3238:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400043\n\t.word 0x02602021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E873D30\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002C\n\t.word 0xAE823D30\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068CD5\n\t.word 0xAE000000\n\t.L801A32D0:\n\t.word 0x96030006\n\t.word 0x96040010\n\t.word 0x96050012\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621823\n\t.word 0x96020008\n\t.word 0x26B50001\n\t.word 0xA6030006\n\t.word 0x9603000A\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A3354:\n\t.word 0x26100018\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FFB5\n\t.word 0x26730018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400082\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400071\n\t.word 0x3C02801E\n\t.word 0x00009021\n\t.word 0x24513D3C\n\t.word 0x00001821\n\t.L801A33A8:\n\t.word 0x02202021\n\t.L801A33AC:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A33D0:\n\t.word 0x10400062\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00518021\n\t.word 0x24020002\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420100\n\t.word 0xA6020006\n\t.word 0x8AC20013\n\t.word 0x9AC20010\n\t.word 0x8AC30017\n\t.word 0x9AC30014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A3464:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAFA20010\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A348C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAFA20014\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x27A40010\n\t.word 0x24620FFF\n\t.L801A34B0:\n\t.word 0x00802821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C00FD75\n\t.word 0xAFA20018\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x8FA30010\n\t.word 0x244200AA\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030010\n\t.word 0x8FA30014\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030012\n\t.word 0x8FA30018\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A420014\n\t.word 0x1440FF94\n\t.word 0x00001821\n\t.L801A355C:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A358C:\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E0 */

__asm__(".globl func_801A35B8\nfunc_801A35B8:\n\t.word 0x27BDFFF8\n\t.word 0x00802821\n\t.word 0x84A4000C\n\t.word 0x3C023200\n\t.word 0xAFA20000\n\t.word 0x3C02800E\n\t.word 0x24423E80\n\t.word 0x84A30018\n\t.word 0x90480000\n\t.word 0x90490001\n\t.word 0x904A0002\n\t.word 0x00042300\n\t.word 0x0083001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A35F8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3610:\n\t.word 0x00002012\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0xCBA60000\n\t.word 0x48844000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x3C04800F\n\t.word 0x84A3000E\n\t.word 0x2484F2FC\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0xE8560000\n\t.word 0x3C07800E\n\t.word 0x24E23D10\n\t.word 0x90480000\n\t.word 0x90490001\n\t.word 0x904A0002\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0xAFA00000\n\t.word 0xCBA60000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x84A3000E\n\t.word 0x2486FFFC\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0xE8560000\n\t.word 0x84A3000E\n\t.word 0x2484FFD4\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x24030002\n\t.word 0xA043002B\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400048\n\t.word 0x00001021\n\t.word 0x84A2000C\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x00000000\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630800\n\t.word 0xA4430000\n\t.L801A377C:\n\t.word 0x94A2000C\n\t.word 0x84A30018\n\t.word 0x24420001\n\t.word 0xA4A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400023\n\t.word 0x00001021\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x8CE33D10\n\t.word 0x00461021\n\t.word 0xAC430000\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063F7FF\n\t.word 0xA4430000\n\t.word 0x84A2000E\n\t.word 0x94A5001A\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94640000\n\t.word 0x24020002\n\t.word 0x00852025\n\t.word 0xA4640000\n\t.L801A3828:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x27C */

__asm__(".globl func_801A3834\nfunc_801A3834:\n\t.word 0x00802821\n\t.word 0x84A4000C\n\t.word 0x84A20018\n\t.word 0x00042300\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3854:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A386C:\n\t.word 0x00002012\n\t.word 0x27BDFFF8\n\t.word 0x84A3000E\n\t.word 0x3C02800F\n\t.word 0x2446F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0xA0400007\n\t.word 0x3C023200\n\t.word 0x24031000\n\t.word 0xAFA20000\n\t.word 0x3C02800E\n\t.word 0x24423E80\n\t.word 0x90470000\n\t.word 0x90480001\n\t.word 0x90490002\n\t.word 0x00641823\n\t.word 0x00076100\n\t.word 0x00086900\n\t.word 0x00097100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0xCBA60000\n\t.word 0x48834000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x24C3002C\n\t.word 0x00431021\n\t.word 0xE8560000\n\t.word 0x3C02800E\n\t.word 0x24423D10\n\t.word 0x90470000\n\t.word 0x90480001\n\t.word 0x90490002\n\t.word 0x00076100\n\t.word 0x00086900\n\t.word 0x00097100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0xAFA00000\n\t.word 0xCBA60000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x24C30028\n\t.word 0x00431021\n\t.word 0xE8560000\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x24030002\n\t.word 0xA043002B\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440003E\n\t.word 0x00001021\n\t.word 0x84A2000C\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.word 0x84A2000E\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00661821\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420800\n\t.word 0xA4620000\n\t.L801A39FC:\n\t.word 0x94A2000C\n\t.word 0x84A30018\n\t.word 0x24420001\n\t.word 0xA4A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400025\n\t.word 0x00001021\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063F7FF\n\t.word 0xA4430000\n\t.word 0x84A2000E\n\t.word 0x94A5001A\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00661821\n\t.word 0x94640000\n\t.word 0x24020002\n\t.word 0x00852025\n\t.word 0xA4640000\n\t.L801A3AB0:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

typedef struct {
    u16 flags;
    u8 pad[0x9C - 2];
} func_801A3ABC_slot;

extern func_801A3ABC_slot D_800EF2D0__slots[] __asm__("D_800EF2D0");
extern s32 func_801A35B8(void);

void func_801A3ABC(s16 arg0) {
    s32 i;
    s16 *p;

    for (i = 0; i < 7; i++) {
        func_801A3ABC_slot *slot = &D_800EF2D0__slots[i];

        if ((slot->flags & 2) && (i != D_801E2ED4) && (i != D_801E2ED0)) {
            p = func_800B2A84((s32 *)D_801E3D1C, (s32 *)&func_801A35B8);
            p[6] = 0;
            p[7] = i;
            p[0xC] = arg0;
            p[0xD] = slot->flags & 0x800;
        }
    }
}

typedef struct {
    u16 flags;
    u8 pad[0x9C - 2];
} func_801A3B6C_slot;

extern func_801A3B6C_slot D_800EF2D0[];
extern s32 D_801E2ED4;
extern s32 D_801E2ED0;
extern u8 D_801E3D1C[];
extern s32 func_801A3834(void);
extern s16 *func_800B2A84(s32 *, s32 *);

void func_801A3B6C(s16 arg0) {
    s32 i;
    s16 *p;

    for (i = 0; i < 7; i++) {
        func_801A3B6C_slot *slot = &D_800EF2D0[i];

        if ((slot->flags & 2) && (i != D_801E2ED4) && (i != D_801E2ED0)) {
            p = func_800B2A84((s32 *)D_801E3D1C, (s32 *)&func_801A3834);
            p[6] = 0;
            p[7] = i;
            p[0xC] = arg0;
            p[0xD] = slot->flags & 0x800;
        }
    }
}

__asm__(".globl func_801A3C1C\nfunc_801A3C1C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1004C\n\t.word 0x27B10018\n\t.word 0xAFBF0054\n\t.word 0xAFB00048\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96420018\n\t.word 0x02202821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x86420010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86420012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86420014\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x02002021\n\t.word 0x27A5002C\n\t.word 0x0C00FF61\n\t.word 0x00A03021\n\t.word 0x8FA2002C\n\t.word 0x8E030014\n\t.word 0x02202021\n\t.word 0x00431021\n\t.word 0xAFA2002C\n\t.word 0x8FA20030\n\t.word 0x8E050018\n\t.word 0x8FA30034\n\t.word 0x8E06001C\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xAFA20030\n\t.word 0x0C0101A9\n\t.word 0xAFA30034\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x24421B68\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8644000C\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1040000E\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021040\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0x08068F63\n\t.word 0xACA4001C\n\t.L801A3D54:\n\t.word 0x28820016\n\t.word 0x1440000C\n\t.word 0x2484FFEA\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A3D8C:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E073D30\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE023D30\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x3C03001B\n\t.word 0x9645000C\n\t.word 0x9646001A\n\t.word 0x9644001C\n\t.word 0x9647001E\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x96430018\n\t.word 0x00872021\n\t.word 0xA644001C\n\t.word 0xA645000C\n\t.word 0x00661821\n\t.word 0xA6430018\n\t.L801A3E0C:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_801A3E28\nfunc_801A3E28:\n\t.word 0x27BDFFB0\n\t.word 0xAFB30044\n\t.word 0x00809821\n\t.word 0xAFBF0048\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8662000C\n\t.word 0x8668000E\n\t.word 0x1440001F\n\t.word 0x3C05801E\n\t.word 0x24A55EBC\n\t.word 0x00081080\n\t.word 0x00481021\n\t.word 0x00022080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x000210C0\n\t.word 0x00481023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x94430000\n\t.word 0x00852021\n\t.word 0x30631020\n\t.word 0xA4830000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88450023\n\t.word 0x98450020\n\t.word 0xA883000F\n\t.word 0xB883000C\n\t.word 0xA8850013\n\t.word 0xB8850010\n\t.word 0x8843000F\n\t.word 0x9843000C\n\t.word 0x88450013\n\t.word 0x98450010\n\t.word 0xA8830007\n\t.word 0xB8830004\n\t.word 0xA885000B\n\t.word 0xB8850008\n\t.L801A3ECC:\n\t.word 0x3C06800F\n\t.word 0x24C6F2D0\n\t.word 0x00082880\n\t.word 0x00A82821\n\t.word 0x000520C0\n\t.word 0x00882023\n\t.word 0x00042080\n\t.word 0x00868821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x34421020\n\t.word 0xA6220000\n\t.word 0x86630018\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x3C078888\n\t.word 0x34E78889\n\t.word 0x00670018\n\t.word 0x00004810\n\t.word 0x01231021\n\t.word 0x00021103\n\t.word 0x00031FC3\n\t.word 0x00431023\n\t.word 0xA622000C\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x00470018\n\t.word 0x00052880\n\t.word 0x24C6000C\n\t.word 0x00004810\n\t.word 0x01221821\n\t.word 0x00031903\n\t.word 0x000217C3\n\t.word 0x00621823\n\t.word 0x3C02801E\n\t.word 0x24425EBC\n\t.word 0x00A29021\n\t.word 0xA623000E\n\t.word 0x96620010\n\t.word 0x9643000C\n\t.word 0x00862021\n\t.word 0x00431023\n\t.word 0xA7A20010\n\t.word 0x96620012\n\t.word 0x9643000E\n\t.word 0x27B00018\n\t.word 0x00431023\n\t.word 0xA7A20012\n\t.word 0x96620014\n\t.word 0x96430010\n\t.word 0x02002821\n\t.word 0x00431023\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x96620010\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA622001C\n\t.word 0x96620012\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x3C03800F\n\t.word 0xA622001E\n\t.word 0x96620014\n\t.word 0x97A40014\n\t.word 0x8C63EC5C\n\t.word 0x00441023\n\t.word 0x30630201\n\t.word 0x14600024\n\t.word 0xA6220020\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842001E\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x96230000\n\t.word 0x00000000\n\t.word 0x3063EFDF\n\t.word 0xA6230000\n\t.word 0x96440000\n\t.word 0x00000000\n\t.word 0x00641825\n\t.word 0xA6230000\n\t.word 0x8A43000F\n\t.word 0x9A43000C\n\t.word 0x8A440013\n\t.word 0x9A440010\n\t.word 0xAA23001F\n\t.word 0xBA23001C\n\t.word 0xAA240023\n\t.word 0xBA240020\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0x8A44000B\n\t.word 0x9A440008\n\t.word 0xAA23000F\n\t.word 0xBA23000C\n\t.word 0xAA240013\n\t.word 0xBA240010\n\t.word 0x08069026\n\t.word 0x24020002\n\t.L801A4094:\n\t.word 0x00001021\n\t.L801A4098:\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x290 */

__asm__(".globl func_801A40B8\nfunc_801A40B8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8603000C\n\t.word 0x24020001\n\t.word 0x14620007\n\t.word 0x3C02801E\n\t.word 0x3C040002\n\t.word 0x8C423D2C\n\t.word 0x2605000E\n\t.word 0xA600000E\n\t.word 0x0C02CBFE\n\t.word 0x00442021\n\t.L801A40F0:\n\t.word 0x9603000C\n\t.word 0x8602000E\n\t.word 0x24630001\n\t.word 0x0002102B\n\t.word 0x00021040\n\t.word 0xA603000C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A411C\nfunc_801A411C:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x30420201\n\t.word 0x14400275\n\t.word 0xAFB00010\n\t.word 0x8663000C\n\t.word 0x2402000A\n\t.word 0x14620015\n\t.word 0x24020009\n\t.word 0x3C04801E\n\t.word 0x24843D1C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51FF8\n\t.word 0x3C04800F\n\t.word 0xA440000C\n\t.word 0x3C02801E\n\t.word 0x8C432ED4\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x2403001F\n\t.word 0xAC43007C\n\t.word 0x8663000C\n\t.word 0x24020009\n\t.L801A41B4:\n\t.word 0x1462000E\n\t.word 0x3C04801E\n\t.word 0x24843D1C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A525AC\n\t.word 0xA440000C\n\t.word 0x24030004\n\t.word 0x3C02801E\n\t.word 0x2442469C\n\t.word 0x24421010\n\t.L801A41E0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FBFC\n\t.L801A41F0:\n\t.word 0x8663000C\n\t.word 0x24020044\n\t.word 0x1462002D\n\t.word 0x24050019\n\t.word 0x24062C00\n\t.word 0x3C11801E\n\t.word 0x26670010\n\t.word 0x3C10800F\n\t.word 0x8E222ED4\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x3C04801E\n\t.word 0x24843D1C\n\t.word 0x3C05801A\n\t.word 0x96620012\n\t.word 0x24A52900\n\t.word 0x2442FFB0\n\t.word 0x0C02CAA1\n\t.word 0xA6620012\n\t.word 0x8E232ED4\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A640017\n\t.word 0x9A640014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA440017\n\t.word 0xBA440014\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x9443000E\n\t.word 0x24020700\n\t.word 0xA642001C\n\t.word 0x2402001E\n\t.word 0xA642001E\n\t.word 0xA6430018\n\t.L801A42B0:\n\t.word 0x9664000C\n\t.word 0x00000000\n\t.word 0x2482FFBC\n\t.word 0x2C42001F\n\t.word 0x1040002D\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00041400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x24020001\n\t.word 0x1482001E\n\t.word 0x3C04801E\n\t.word 0x24843D1C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52A6C\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x3C04800F\n\t.word 0x3C02801E\n\t.word 0x8C432ED4\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x9443000E\n\t.word 0x240201C0\n\t.word 0xA642001E\n\t.word 0xA642001C\n\t.word 0xA6430018\n\t.L801A4378:\n\t.word 0x8663000C\n\t.word 0x24020044\n\t.word 0x14620012\n\t.word 0x2402005A\n\t.word 0x3C04801E\n\t.word 0x24843D1C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52BE8\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x8663000C\n\t.word 0x2402005A\n\t.L801A43CC:\n\t.word 0x14620027\n\t.word 0x3C02801E\n\t.word 0x24513D1C\n\t.word 0x02202021\n\t.word 0x3C02801A\n\t.word 0x24502D60\n\t.word 0x0C02CAA1\n\t.word 0x02002821\n\t.word 0x00409021\n\t.word 0x0C011F3D\n\t.word 0xA640000C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02202021\n\t.word 0x24620FFF\n\t.L801A4408:\n\t.word 0x02002821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6420018\n\t.word 0x24020010\n\t.word 0xA642001A\n\t.word 0x240202E0\n\t.word 0x0C02CAA1\n\t.word 0xA642001C\n\t.word 0x00409021\n\t.word 0x0C011F3D\n\t.word 0xA640000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A4450:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6420018\n\t.word 0x2402FFE0\n\t.word 0xA642001A\n\t.word 0x24020360\n\t.word 0xA642001C\n\t.L801A446C:\n\t.word 0x8663000C\n\t.word 0x24020064\n\t.word 0x1462007A\n\t.word 0x24020078\n\t.word 0x3C02801E\n\t.word 0x8C432ED0\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x1040000E\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x26670010\n\t.word 0x0806913C\n\t.word 0x3C02801E\n\t.L801A44C8:\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x0C031B7B\n\t.word 0x26650010\n\t.word 0x3C02801E\n\t.L801A44F0:\n\t.word 0x24553D1C\n\t.word 0x02A02021\n\t.word 0x3C02801A\n\t.word 0x24513C1C\n\t.word 0x0C02CAA1\n\t.word 0x02202821\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x3C1038E3\n\t.word 0x24620FFF\n\t.L801A4548:\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6420018\n\t.word 0x24020014\n\t.word 0xA642001A\n\t.word 0x3C02800F\n\t.word 0x3C14801E\n\t.word 0x8E832ED0\n\t.word 0x2456F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x84430026\n\t.word 0x36108E39\n\t.word 0x00031843\n\t.word 0x00700018\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0xA643001C\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x00081083\n\t.word 0x00431023\n\t.word 0x0C02CAA1\n\t.word 0xA642001E\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A4600:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x8E832ED0\n\t.word 0xA6420018\n\t.word 0x2402FFEC\n\t.word 0xA642001A\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x84430026\n\t.word 0x00000000\n\t.word 0x00031843\n\t.word 0x00700018\n\t.word 0xA643001C\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x00081083\n\t.word 0x00431023\n\t.word 0xA642001E\n\t.word 0x8663000C\n\t.word 0x24020078\n\t.L801A4660:\n\t.word 0x14620062\n\t.word 0x3C02801E\n\t.word 0x24553D1C\n\t.word 0x02A02021\n\t.word 0x3C02801A\n\t.word 0x24512ED4\n\t.word 0x0C02CAA1\n\t.word 0x02202821\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x3C106666\n\t.word 0x24620FFF\n\t.L801A46C0:\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6420018\n\t.word 0x24020028\n\t.word 0xA642001A\n\t.word 0x3C02800F\n\t.word 0x3C14801E\n\t.word 0x8E832ED0\n\t.word 0x2456F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x84430026\n\t.word 0x36106667\n\t.word 0x00031840\n\t.word 0x00033400\n\t.word 0x00061403\n\t.word 0x00500018\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0xA6400020\n\t.word 0x000637C3\n\t.word 0xA643001C\n\t.word 0x00004010\n\t.word 0x00081103\n\t.word 0x00461023\n\t.word 0x0C02CAA1\n\t.word 0xA642001E\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A4784:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x8E832ED0\n\t.word 0xA6420018\n\t.word 0x2402003C\n\t.word 0xA642001A\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x84430026\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x00032400\n\t.word 0x00041403\n\t.word 0x00500018\n\t.word 0x24020800\n\t.word 0x000427C3\n\t.word 0xA6420020\n\t.word 0xA643001C\n\t.word 0x00004010\n\t.word 0x00081103\n\t.word 0x00441023\n\t.word 0xA642001E\n\t.L801A47EC:\n\t.word 0x8663000C\n\t.word 0x24020082\n\t.word 0x1462003A\n\t.word 0x2402009F\n\t.word 0x3C02801E\n\t.word 0x8C422ECC\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90420003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440002E\n\t.word 0x2402009F\n\t.word 0x3C10801E\n\t.word 0x26103D1C\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A530AC\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53E28\n\t.word 0x3C03801E\n\t.word 0x94632ED0\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0xA643000E\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00021FC2\n\t.word 0x00431821\n\t.word 0x00031843\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420001\n\t.word 0x00021300\n\t.word 0xA6420018\n\t.word 0x8663000C\n\t.word 0x2402009F\n\t.L801A48E0:\n\t.word 0x1462001A\n\t.word 0x3C02801E\n\t.word 0x8C422ECC\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90420003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440000F\n\t.word 0x3C04801E\n\t.word 0x24843D1C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A531D8\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.L801A494C:\n\t.word 0x8663000C\n\t.word 0x240200AF\n\t.word 0x14620023\n\t.word 0x24020081\n\t.word 0x3C05801E\n\t.word 0x8CA22ECC\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90420003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440000E\n\t.word 0x3C04800F\n\t.word 0x3C02801E\n\t.word 0x8C432ED0\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.L801A49C0:\n\t.word 0x8CA22ECC\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x8663000C\n\t.word 0x24020081\n\t.L801A49E4:\n\t.word 0x14620006\n\t.word 0x3C04801E\n\t.word 0x24842EFC\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A540B8\n\t.word 0xA440000C\n\t.L801A4A00:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C068EDB\n\t.word 0x24040020\n\t.L801A4A18:\n\t.word 0x8664000C\n\t.word 0x00000000\n\t.word 0x28820021\n\t.word 0x10400003\n\t.word 0x00042180\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A4A34:\n\t.word 0x9663000C\n\t.word 0x00000000\n\t.word 0x2462FFBC\n\t.word 0x2C42000F\n\t.word 0x10400009\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x2442FFBC\n\t.word 0x00022100\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x24840800\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A4A6C:\n\t.word 0x8663000C\n\t.word 0x24020053\n\t.word 0x14620005\n\t.word 0x240200AC\n\t.word 0x0C068B4B\n\t.word 0x00000000\n\t.word 0x8663000C\n\t.word 0x240200AC\n\t.L801A4A8C:\n\t.word 0x14620005\n\t.word 0x00000000\n\t.word 0x0C068B3F\n\t.word 0x00000000\n\t.word 0x0C068EAF\n\t.word 0x24040008\n\t.L801A4AA4:\n\t.word 0x8664000C\n\t.word 0x00000000\n\t.word 0x288200AC\n\t.word 0x14400006\n\t.word 0x2484FF54\n\t.word 0x00042240\n\t.word 0x24021000\n\t.word 0x00442023\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A4ACC:\n\t.word 0x8663000C\n\t.word 0x24020001\n\t.word 0x14620005\n\t.word 0x3C04801E\n\t.word 0x24842B08\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A4AEC:\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x284200B5\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x080692CA\n\t.word 0x24020002\n\t.L801A4B24:\n\t.word 0x00001021\n\t.L801A4B28:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA38 */

__asm__(".globl func_801A4B54\nfunc_801A4B54:\n\t.word 0x3C02801E\n\t.word 0x8C433D2C\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3402C000\n\t.word 0x00621821\n\t.L801A4B84:\n\t.word 0x3C02801E\n\t.word 0x3C04801E\n\t.word 0x24843D1C\n\t.word 0x0C02CADA\n\t.word 0xAC433D30\n\t.word 0x2C420001\n\t.word 0x9603000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA603000C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */
