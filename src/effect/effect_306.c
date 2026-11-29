/**
 * @file effect_306.c
 * @brief Degenerator (Quistis)
 */
#include "common.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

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
extern void *func_800B2A84(void *, s32);
extern void func_800BB084(u8 *);
extern void func_800C3BE0(u8 *);
extern void func_801A41FC(void);
extern s32 func_801A4D28(func_801A0000_Alloc *arg0);
extern u8 D_801A4D94[];
extern u8 D_801A6CF0[];
extern void *D_801E4D38;
extern s32 D_801E4D3C;
extern s32 D_801E4D40;
extern u8 D_801E4D48[];
extern u8 D_801E4D68[];
extern u8 D_801E4D78[];
extern u8 D_801E5B88[];
extern u8 *D_801E5B98;
extern u8 D_801E5BA8[];

void *func_801A0000(func_801A0000_arg0 *arg0) {
    func_801A0000_Alloc *alloc;
    s32 *p;
    s32 i;

    D_801E5B98 = D_801A6CF0;
    D_801E4D38 = arg0;
    D_801E4D3C = arg0->anims->parts->unk000;
    D_801E4D40 = arg0->slot;
    func_800B2A00(D_801E4D68, D_801E4D48, 0x10, 2);
    ((func_801A0000_Alloc *)func_800B2A84(D_801E4D68, (s32)func_801A4D28))->unkC = 0;
    func_800B2A00(D_801E5B88, D_801E4D78, 0x24, 100);
    alloc = func_800B2A84(D_801E5B88, (s32)func_801A41FC);
    i = 0x63;
    p = (s32 *)D_801E5BA8;
    p = (s32 *)((u8 *)p + 0x948);
    alloc->unkC = 0;
    do {
        *p = 0;
        i--;
        p -= 6;
    } while (i >= 0);
    func_800C3BE0(D_801A4D94);
    func_800BB084(D_801A6CF0);
    return D_801E4D68;
}

#define gte_ldv3( r0, r1, r2 ) __asm__ volatile (        \
    "lwc2   $0,  0( %0 );"                               \
    "lwc2   $1,  4( %0 );"                               \
    "lwc2   $2,  0( %1 );"                               \
    "lwc2   $3,  4( %1 );"                               \
    "lwc2   $4,  0( %2 );"                               \
    "lwc2   $5,  4( %2 )"                                \
    :                                                    \
    : "r"( r0 ), "r"( r1 ), "r"( r2 ) )

#define gte_rtpt() __asm__ volatile (                    \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4A280030"                                  \
    : : )

#define gte_stflg( r0 ) __asm__ volatile (               \
    "cfc2   $12, $31;"                                   \
    "nop    ;"                                           \
    "sw     $12, 0( %0 )"                                \
    :                                                    \
    : "r"( r0 )                                          \
    : "$12", "memory" )

#define gte_stsxy3( r0, r1, r2 ) __asm__ volatile (      \
    "swc2   $12, 0( %0 );"                               \
    "swc2   $13, 0( %1 );"                               \
    "swc2   $14, 0( %2 )"                                \
    :                                                    \
    : "r"( r0 ), "r"( r1 ), "r"( r2 )                    \
    : "memory" )

#define gte_ldv0( r0 ) __asm__ volatile (                \
    "lwc2   $0, 0( %0 );"                                \
    "lwc2   $1, 4( %0 )"                                 \
    :                                                    \
    : "r"( r0 ) )

#define gte_rtps() __asm__ volatile (                    \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4A180001"                                  \
    : : )

#define gte_stsxy( r0 ) __asm__ volatile (               \
    "swc2   $14, 0( %0 )"                                \
    :                                                    \
    : "r"( r0 )                                          \
    : "memory" )

#define gte_avsz4() __asm__ volatile (                   \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4B68002E"                                  \
    : : )

#define gte_stotz( r0 ) __asm__ volatile (               \
    "swc2   $7, 0( %0 )"                                 \
    :                                                    \
    : "r"( r0 )                                          \
    : "memory" )

#define gte_lddp( r0 ) __asm__ volatile (                \
    "mtc2   %0, $8"                                      \
    :                                                    \
    : "r"( r0 ) )

#define gte_strgb( r0 ) __asm__ volatile (               \
    "swc2   $22, 0( %0 )"                                \
    :                                                    \
    : "r"( r0 )                                          \
    : "memory" )

#define F_801A0104_PRIM_CODE(code) ((u32)(code) << 24)
#define F_801A0104_EMIT_SEMITRANS 0x1
#define F_801A0104_EMIT_OPAQUE 0x4
#define F_801A0104_EMIT_TWO_SIDED 0x10
#define F_801A0104_EMIT_DEPTH_CUE 0x40
#define F_801A0104_EMIT_TPAGE_SET 0x100
#define F_801A0104_EMIT_CLUT_SET 0x200
#define F_801A0104_EMIT_TPAGE_ADD 0x400
#define F_801A0104_EMIT_CLUT_ADD 0x800
#define F_801A0104_CLIP_X0 0x1
#define F_801A0104_CLIP_X1 0x2
#define F_801A0104_CLIP_X2 0x4
#define F_801A0104_CLIP_Y0 0x10
#define F_801A0104_CLIP_Y1 0x20
#define F_801A0104_CLIP_Y2 0x40
#define F_801A0104_CLIP_TRI_X (F_801A0104_CLIP_X0 | F_801A0104_CLIP_X1 | F_801A0104_CLIP_X2)
#define F_801A0104_CLIP_TRI_Y (F_801A0104_CLIP_Y0 | F_801A0104_CLIP_Y1 | F_801A0104_CLIP_Y2)
#define F_801A0104_EMIT_CLIP_X 0x141
#define F_801A0104_EMIT_CLIP_Y 0xD9
#define F_801A0104_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define gte_avsz3() __asm__ volatile ("nop; nop; .word 0x4B58002D" : : )


typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} F_801A0104_UV;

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
} F_801A0104_Build;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    F_801A0104_UV uv0;
    u16 x1, y1;
    F_801A0104_UV uv1;
    u16 x2, y2;
    F_801A0104_UV uv2;
} func_801A0104_Tri;

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0;
    u32 uv1;
} func_801A0104_EmitTri;

func_801A0104_Tri *func_801A0104(F_801A0104_Build *s, u32 *ot, s32 otShift, func_801A0104_Tri *poly) {
    func_801A0104_EmitTri *tri;
    func_801A0104_Tri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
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
    tri = (func_801A0104_EmitTri *)next;
    if (count > new_var) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 7);
            colour = s->unk020 | 0x24000000;
            prim->rgb = colour;
            if (s->flags & F_801A0104_EMIT_SEMITRANS) {
                prim->rgb = colour | 0x02000000;
            }
            if (s->flags & F_801A0104_EMIT_OPAQUE) {
                prim->rgb &= 0xFDFFFFFF;
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & F_801A0104_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & F_801A0104_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & F_801A0104_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & F_801A0104_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & F_801A0104_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & F_801A0104_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= F_801A0104_EMIT_CLIP_X) {
                        reject = F_801A0104_CLIP_X0;
                    }
                    if (prim->x1 >= F_801A0104_EMIT_CLIP_X) {
                        reject |= F_801A0104_CLIP_X1;
                    }
                    if (prim->x2 >= F_801A0104_EMIT_CLIP_X) {
                        reject |= F_801A0104_CLIP_X2;
                    }
                    if (prim->y0 >= F_801A0104_EMIT_CLIP_Y) {
                        reject |= F_801A0104_CLIP_Y0;
                    }
                    if (prim->y1 >= F_801A0104_EMIT_CLIP_Y) {
                        reject |= F_801A0104_CLIP_Y1;
                    }
                    if (prim->y2 >= F_801A0104_EMIT_CLIP_Y) {
                        reject |= F_801A0104_CLIP_Y2;
                    }
                    if ((reject & F_801A0104_CLIP_TRI_X) != F_801A0104_CLIP_TRI_X &&
                        (reject & F_801A0104_CLIP_TRI_Y) != F_801A0104_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & F_801A0104_EMIT_DEPTH_CUE) {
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
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}


#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80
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
#define E306_PRIM_CODE(code) ((u32)(code) << 24)
#define E306_EMIT_SEMITRANS 0x1
#define E306_EMIT_OPAQUE 0x4
#define E306_EMIT_TWO_SIDED 0x10
#define E306_EMIT_DEPTH_CUE 0x40
#define E306_EMIT_TPAGE_SET 0x100
#define E306_EMIT_CLUT_SET 0x200
#define E306_EMIT_TPAGE_ADD 0x400
#define E306_EMIT_CLUT_ADD 0x800
#define E306_CLIP_X0 0x1
#define E306_CLIP_X1 0x2
#define E306_CLIP_X2 0x4
#define E306_CLIP_X3 0x8
#define E306_CLIP_Y0 0x10
#define E306_CLIP_Y1 0x20
#define E306_CLIP_Y2 0x40
#define E306_CLIP_Y3 0x80
#define E306_CLIP_QUAD_X (E306_CLIP_X0 | E306_CLIP_X1 | E306_CLIP_X2 | E306_CLIP_X3)
#define E306_CLIP_QUAD_Y (E306_CLIP_Y0 | E306_CLIP_Y1 | E306_CLIP_Y2 | E306_CLIP_Y3)
#define E306_EMIT_CLIP_X 0x141
#define E306_EMIT_CLIP_Y 0xD9
#define E306_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} E306PrimUV;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    E306PrimUV uv0;
    u16 x1, y1;
    E306PrimUV uv1;
    u16 x2, y2;
    E306PrimUV uv2;
    u16 x3, y3;
    E306PrimUV uv3;
} E306TexQuad;

typedef struct {
    u32 colour;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
} E306EmitTexQuad;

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
    u8 pad038[0x20];
    struct { u8 b, g, r, code; } shade[5];
} E306PrimBuild;
E306TexQuad *func_801A0498(E306PrimBuild *s, u32 *ot, s32 otShift, E306TexQuad *poly) {
    E306EmitTexQuad *quad;
    E306TexQuad *prim;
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
    quad = (E306EmitTexQuad *)next;
    if (count > new_var) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 9);
            colour = s->unk020 | 0x2C000000;
            prim->rgb = colour;
            if (s->flags & E306_EMIT_SEMITRANS) {
                prim->rgb = colour | 0x02000000;
            }
            if (s->flags & E306_EMIT_OPAQUE) {
                prim->rgb &= 0xFDFFFFFF;
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & E306_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & E306_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E306_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E306_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E306_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & E306_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= E306_EMIT_CLIP_X) {
                        reject = E306_CLIP_X0;
                    }
                    if (prim->x1 >= E306_EMIT_CLIP_X) {
                        reject |= E306_CLIP_X1;
                    }
                    if (prim->x2 >= E306_EMIT_CLIP_X) {
                        reject |= E306_CLIP_X2;
                    }
                    if (prim->y0 >= E306_EMIT_CLIP_Y) {
                        reject |= E306_CLIP_Y0;
                    }
                    if (prim->y1 >= E306_EMIT_CLIP_Y) {
                        reject |= E306_CLIP_Y1;
                    }
                    if (prim->y2 >= E306_EMIT_CLIP_Y) {
                        reject |= E306_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= E306_EMIT_CLIP_X) {
                        reject |= E306_CLIP_X3;
                    }
                    if (prim->y3 >= E306_EMIT_CLIP_Y) {
                        reject |= E306_CLIP_Y3;
                    }
                    if ((reject & E306_CLIP_QUAD_X) != E306_CLIP_QUAD_X &&
                        (reject & E306_CLIP_QUAD_Y) != E306_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & E306_EMIT_DEPTH_CUE) {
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

typedef union { u32 word; struct { u16 uv, id; } h; } func_801A0D98_UV;
typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} func_801A0D98_Emit;
typedef struct {
    u32 tag, rgb0;
    u16 x0, y0;
    func_801A0D98_UV uv0;
    u32 rgb1;
    u16 x1, y1;
    func_801A0D98_UV uv1;
    u32 rgb2;
    u16 x2, y2;
    func_801A0D98_UV uv2;
    u32 rgb3;
    u16 x3, y3;
    func_801A0D98_UV uv3;
} func_801A0D98_Prim;

E306TexQuad *func_801A0D98(E306PrimBuild *s, u32 *ot, s32 otShift,
                           E306TexQuad *poly) {
    func_801A0D98_Emit *emit;
    func_801A0D98_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    s32 i;
    s32 count;
    s32 shade0;
    u32 uv;
    s32 reject;

    i = 0;
    prim = (func_801A0D98_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    emit = (func_801A0D98_Emit *)next;
    while (i < count) {
        gte_ldv3(&verts[emit->idx0], &verts[emit->idx1], &verts[emit->idx2]);
        gte_rtpt();
        setlen(prim, 0xC);
        *(u32 *)&s->shade[1] = emit->colour0;
        if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
            *(u32 *)&s->shade[1] |= 0x02000000;
        }
        if (s->flags & EFFECT_EMIT_G_OPAQUE) {
            *(u32 *)&s->shade[1] &= 0xFDFFFFFF;
        }
        prim->uv0.word = emit->uv0 + s->unk018;
        prim->uv1.word = emit->uv1 + s->unk018;
        uv = emit->uv23 + (s->unk018 + (s->unk018 << 16));
        prim->uv2.word = uv;
        prim->uv3.word = uv >> 16;
        *(u32 *)&s->shade[2] = emit->colour1;
        *(u32 *)&s->shade[3] = emit->colour2;
        *(u32 *)&s->shade[4] = emit->colour3;
        gte_stflg(&s->gteFlag);
        if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
            gte_nclip();
            if (s->flags & EFFECT_EMIT_TPAGE_ADD) {
                prim->uv1.h.id += s->tpage;
            } else if (s->flags & EFFECT_EMIT_TPAGE_SET) {
                prim->uv1.h.id = s->tpage;
            }
            if (s->flags & EFFECT_EMIT_CLUT_ADD) {
                prim->uv0.h.id += s->clut;
            } else if (s->flags & EFFECT_EMIT_CLUT_SET) {
                prim->uv0.h.id = s->clut;
            }
            reject = 0;
            gte_stopz(&s->nclip);
            if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED))) {
                gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                gte_ldv0(&verts[emit->idx3]);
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
                    *(u32 *)&s->shade[0] = s->unk020;
                    s->shade[1].b = (s->shade[1].b * s->shade[0].b) >> 7;
                    s->shade[1].g = (s->shade[1].g * s->shade[0].g) >> 7;
                    s->shade[1].r = (s->shade[1].r * s->shade[0].r) >> 7;
                    shade0 = s->shade[2].b * s->shade[0].b;
                    s->shade[2].b = shade0 >> 7;
                    s->shade[2].g = (s->shade[2].g * s->shade[0].g) >> 7;
                    s->shade[2].r = (s->shade[2].r * s->shade[0].r) >> 7;
                    s->shade[3].b = (s->shade[3].b * s->shade[0].b) >> 7;
                    s->shade[3].g = (s->shade[3].g * s->shade[0].g) >> 7;
                    s->shade[3].r = (s->shade[3].r * s->shade[0].r) >> 7;
                    s->shade[4].b = (s->shade[4].b * s->shade[0].b) >> 7;
                    s->shade[4].g = (s->shade[4].g * s->shade[0].g) >> 7;
                    s->shade[4].r = (s->shade[4].r * s->shade[0].r) >> 7;
                    if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
                        gte_ldrgb3(&s->shade[2], &s->shade[3], &s->shade[4]);
                        gte_lddp(s->depth);
                        gte_dpct();
                        gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb3);
                        gte_ldrgb(&s->shade[1]);
                        gte_dpcs();
                        gte_strgb(&prim->rgb0);
                    } else {
                        prim->rgb0 = *(u32 *)&s->shade[1];
                        prim->rgb1 = *(u32 *)&s->shade[2];
                        prim->rgb2 = *(u32 *)&s->shade[3];
                        prim->rgb3 = *(u32 *)&s->shade[4];
                    }
                    addPrim(&ot[s->otz >> otShift], prim);
                    prim++;
                }
            }
        }
        i++;
        emit++;
    }
    s->cursor = (s32 *)emit;
    return (E306TexQuad *)prim;
}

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

extern s32 func_801A0888(u8 *, s32, s32, s32);
extern E306TexQuad *func_801A0D98(E306PrimBuild *, u32 *, s32, E306TexQuad *);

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
        arg3 = (s32)func_801A0104((F_801A0104_Build *)arg0, (u32 *)arg1, arg2, (func_801A0104_Tri *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = (s32)func_801A0498((E306PrimBuild *)arg0, (u32 *)arg1, arg2,
                                  (E306TexQuad *)arg3);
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
        arg3 = (s32)func_801A0D98((E306PrimBuild *)arg0, (u32 *)arg1, arg2, (E306TexQuad *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }
    return arg3;
}

__asm__(".globl func_801A152C\nfunc_801A152C:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0x00A0C821\n\t.word 0xAFB00000\n\t.word 0x8D6E0000\n\t.word 0x95620008\n\t.word 0x8D6F0004\n\t.word 0x10400066\n\t.word 0x00006821\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x25C90004\n\t.word 0x24EA001C\n\t.L801A1564:\n\t.word 0x95C40000\n\t.word 0x9523FFFE\n\t.word 0x95220000\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01E42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01E31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020700\n\t.word 0x3C030200\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x8D280008\n\t.word 0x8D62001C\n\t.word 0x01031824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD42FFE8\n\t.word 0x8D220004\n\t.word 0x01052824\n\t.word 0xAD45FFF8\n\t.word 0xAD42FFF0\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440002C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x18400023\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x85220002\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x254A0020\n\t.word 0x8D620038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D630038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A16C8:\n\t.word 0x25AD0001\n\t.word 0x25290010\n\t.word 0x95620008\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FFA1\n\t.word 0x25CE0010\n\t.L801A16E4:\n\t.word 0x9562000A\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00006821\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x25CA0010\n\t.word 0x24E90020\n\t.L801A1708:\n\t.word 0x95C40000\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01E42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01E31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020900\n\t.word 0x3C030200\n\t.word 0x3C042C00\n\t.word 0xACE20000\n\t.word 0x8D48FFFC\n\t.word 0x8D62001C\n\t.word 0x01031824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD22FFE4\n\t.word 0x8D42FFF8\n\t.word 0x01052824\n\t.word 0xAD25FFF4\n\t.word 0xAD22FFEC\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x18400030\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x00021403\n\t.word 0xAD220004\n\t.word 0xE92E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D620038\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D630038\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A18A0:\n\t.word 0x25AD0001\n\t.word 0x254A0014\n\t.word 0x9562000A\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FF94\n\t.word 0x25CE0014\n\t.L801A18BC:\n\t.word 0x00E01021\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */


#define gte_ldv3(a, b, c) __asm__ volatile ( \
    "lwc2 $0,0(%0); lwc2 $1,4(%0);"          \
    "lwc2 $2,0(%1); lwc2 $3,4(%1);"          \
    "lwc2 $4,0(%2); lwc2 $5,4(%2)"           \
    : : "r"(a), "r"(b), "r"(c))

#define gte_ldv0(a) __asm__ volatile ( \
    "lwc2 $0,0(%0); lwc2 $1,4(%0)" : : "r"(a))

#define gte_stsxy3(a, b, c) __asm__ volatile ( \
    "swc2 $12,0(%0); swc2 $13,0(%1); swc2 $14,0(%2)" \
    : : "r"(a), "r"(b), "r"(c) : "memory")

#define gte_stotz(a) __asm__ volatile ( \
    "swc2 $7,0(%0)" : : "r"(a) : "memory")

#define gte_rtpt() __asm__ volatile ("nop; nop; .word 0x4A280030")
#define gte_rtps() __asm__ volatile ("nop; nop; .word 0x4A180001")
#define gte_stsxy2(r0) __asm__ volatile ("swc2 $14,0(%0)" : : "r"(r0) : "memory")
#define gte_avsz3() __asm__ volatile ("nop; nop; .word 0x4B58002D")
#define gte_avsz4() __asm__ volatile ("nop; nop; .word 0x4B68002E")

typedef struct {
    /* 0x0 */ u8 *idx;
    /* 0x4 */ u8 *vtx;
    /* 0x8 */ u16 n1;
    /* 0xA */ u16 n2;
    /* 0xC */ u8 pad[0x2C];
    /* 0x38 */ s32 otz;
} Ctx;

s32 *func_801A18D0__impl(Ctx *arg0, u32 *arg1, s32 arg2, s32 *arg3) __asm__("func_801A18D0");

s32 *func_801A18D0__impl(Ctx *arg0, u32 *arg1, s32 arg2, s32 *arg3) {
    register Ctx *ctx asm("$13") = arg0;
    register u8 *idx asm("$11");
    register u8 *vtx asm("$12");
    register s32 *out asm("$7") = arg3;
    register s32 i asm("$10");
    register u32 m24 asm("$14");
    register u32 m8 asm("$15");
    register u8 *vp0 asm("$4");
    register u8 *vp1 asm("$3");
    register u8 *vp2 asm("$2");
    register u8 *vp3 asm("$2");
    register u8 *p4 asm("$8");
    register s32 *q asm("$9");
    s32 n1;
    s32 depth;
    register u32 *ot asm("$2");
    register s32 prim asm("$3");
    register s32 depth2 asm("$3");
    register u32 tab2 asm("$4");
    register u32 *ot2 asm("$3");

    __asm__ volatile ("" : "=r"(ctx) : "0"(ctx));
    idx = ctx->idx;
    n1 = ctx->n1;
    vtx = ctx->vtx;
    i = 0;
    if (n1 != 0) {
        m24 = 0xFFFFFF;
        m8 = 0xFF000000;
        p4 = idx + 4;
        q = (s32 *)((u8 *)out + 0x1C);
        do {
            vp0 = vtx + ((*(u16 *)(idx + 0)) & 0xFFF) * 8;
            vp1 = vtx + ((*(u16 *)(p4 - 2)) & 0xFFF) * 8;
            vp2 = vtx + ((*(u16 *)(p4 + 0)) & 0xFFF) * 8;
            gte_ldv3(vp0, vp1, vp2);
            gte_rtpt();
            *out = 0x07000000;
            *(u32 *)((u8 *)q - 0x18) = 0x24808080;
            *(u32 *)((u8 *)q - 0x10) = *(u32 *)(p4 + 4);
            *(u32 *)((u8 *)q - 0x8) = *(u32 *)(p4 + 8);
            gte_stsxy3((u8 *)out + 8, (u8 *)out + 0x10, (u8 *)out + 0x18);
            gte_avsz3();
            *(s32 *)q = *(s16 *)(p4 + 2);
            gte_stotz(&ctx->otz);
            q += 8;
            p4 += 0x10;
            idx += 0x10;
            prim = *out;
            depth = ctx->otz;
            depth = (depth >> arg2) << 2;
            __asm__ volatile ("addu %0,%0,%2" : "=r"(ot) : "0"(depth), "r"(arg1));
            *out = (prim & m8) | (*ot & m24);
            i++;
            depth2 = ctx->otz;
            depth2 = (depth2 >> arg2) << 2;
            __asm__ volatile ("addu %0,%0,%2" : "=r"(ot2) : "0"(depth2), "r"(arg1));
            tab2 = *ot2;
            *ot2 = (tab2 & m8) | ((u32)out & m24);
            out += 8;
        } while (i < ctx->n1);
    }
    i = 0;
    if (ctx->n2 != 0) {
        m24 = 0xFFFFFF;
        m8 = 0xFF000000;
        q = (s32 *)(idx + 0x10);
        p4 = (u8 *)out + 0x20;
        do {
            vp0 = vtx + ((*(u16 *)(idx + 0)) & 0xFFF) * 8;
            vp1 = vtx + ((*(u16 *)((u8 *)q - 0xE)) & 0xFFF) * 8;
            vp2 = vtx + ((*(u16 *)((u8 *)q - 0xC)) & 0xFFF) * 8;
            gte_ldv3(vp0, vp1, vp2);
            gte_rtpt();
            *out = 0x09000000;
            *(u32 *)((u8 *)p4 - 0x1C) = 0x2C808080;
            *(u32 *)((u8 *)p4 - 0x14) = *(u32 *)((u8 *)q - 8);
            *(u32 *)((u8 *)p4 - 0xC) = *(u32 *)((u8 *)q - 4);
            gte_stsxy3((u8 *)out + 8, (u8 *)out + 0x10, (u8 *)out + 0x18);
            vp3 = vtx + ((*(u16 *)((u8 *)q - 0xA)) & 0xFFF) * 8;
            gte_ldv0(vp3);
            gte_rtps();
            {
                s32 tmp = *(s32 *)q;
                __asm__ volatile ("" : "=r"(tmp) : "0"(tmp));
                *(s32 *)((u8 *)p4 - 4) = tmp;
                *(s32 *)((u8 *)p4 + 4) = tmp >> 16;
            }
            gte_stsxy2(p4);
            gte_avsz4();
            gte_stotz(&ctx->otz);
            p4 += 0x28;
            q = (s32 *)((u8 *)q + 0x14);
            idx += 0x14;
            prim = *out;
            depth = ctx->otz;
            depth = (depth >> arg2) << 2;
            __asm__ volatile ("addu %0,%0,%2" : "=r"(ot) : "0"(depth), "r"(arg1));
            *out = (prim & m8) | (*ot & m24);
            i++;
            depth2 = ctx->otz;
            depth2 = (depth2 >> arg2) << 2;
            __asm__ volatile ("addu %0,%0,%2" : "=r"(ot2) : "0"(depth2), "r"(arg1));
            tab2 = *ot2;
            *ot2 = (tab2 & m8) | ((u32)out & m24);
            out += 0xA;
        } while (i < ctx->n2);
    }
    return out;
}

__asm__(".globl func_801A1B9C\nfunc_801A1B9C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x00E0B821\n\t.word 0x8FA70048\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFBF0030\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8EB10004\n\t.word 0x8EA20000\n\t.word 0x8E340000\n\t.word 0x26310004\n\t.word 0x1A800091\n\t.word 0x24530010\n\t.L801A1BF4:\n\t.word 0x8EA30004\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00622821\n\t.word 0x24020001\n\t.word 0x8E030020\n\t.word 0x02421004\n\t.word 0x00621824\n\t.word 0x10600083\n\t.word 0x26310004\n\t.word 0x84AB0000\n\t.word 0x24A50002\n\t.word 0x8E080004\n\t.word 0x19600055\n\t.word 0x00005021\n\t.L801A1C30:\n\t.word 0x84A30000\n\t.word 0x24A50002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02621021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84A90000\n\t.word 0x00000000\n\t.word 0x19200036\n\t.word 0x24A50002\n\t.word 0x25060004\n\t.L801A1CA0:\n\t.word 0x94AC0000\n\t.word 0x94AD0002\n\t.word 0x94AE0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24A50006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x2529FFFF\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0x31CEFFFF\n\t.word 0xAD0E0004\n\t.word 0x86020060\n\t.word 0x85030000\n\t.word 0x8E04002C\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x95020000\n\t.word 0x00007812\n\t.word 0x000F1B03\n\t.word 0x00431021\n\t.word 0xA5020000\n\t.word 0x86020062\n\t.word 0x84C3FFFE\n\t.word 0x8E04002C\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94C2FFFE\n\t.word 0x00007812\n\t.word 0x000F1B03\n\t.word 0x00431021\n\t.word 0xA4C2FFFE\n\t.word 0x86020064\n\t.word 0x84C30000\n\t.word 0x8E04002C\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x25080008\n\t.word 0x94C20000\n\t.word 0x00007812\n\t.word 0x000F1B03\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x1D20FFCD\n\t.word 0x24C60008\n\t.L801A1D70:\n\t.word 0x254A0001\n\t.word 0x014B102A\n\t.word 0x1440FFAD\n\t.word 0x00000000\n\t.L801A1D80:\n\t.word 0x24A30003\n\t.word 0x2402FFFC\n\t.word 0x00622824\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0xA6020008\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA602000A\n\t.word 0x94A20000\n\t.word 0x24A50002\n\t.word 0xA602000C\n\t.word 0x94A20000\n\t.word 0x24A50006\n\t.word 0xAE050000\n\t.word 0xA602000E\n\t.word 0x8DEC0000\n\t.word 0x8DED0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8DEC0008\n\t.word 0x8DED000C\n\t.word 0x8DEE0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0F800F\n\t.word 0x25EF02C8\n\t.word 0x8DEC0014\n\t.word 0x8DED0018\n\t.word 0x48CC2800\n\t.word 0x8DEE001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x02C02821\n\t.word 0x0C06854B\n\t.word 0x02E03021\n\t.word 0x00403821\n\t.L801A1E24:\n\t.word 0x26520001\n\t.word 0x0254102A\n\t.word 0x1440FF71\n\t.word 0x00000000\n\t.L801A1E34:\n\t.word 0x00E01021\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

__asm__(".globl func_801A1E68\nfunc_801A1E68:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1440000A\n\t.word 0x26720060\n\t.word 0x02602021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0xAE02A5F0\n\t.L801A1EC8:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26700040\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x26260068\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6220018\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA6200014\n\t.word 0xA6200016\n\t.word 0xA622001A\n\t.word 0xAE230004\n\t.word 0x8E620028\n\t.word 0x02202821\n\t.word 0xAE22001C\n\t.word 0x8E62007C\n\t.word 0x3C148010\n\t.word 0xAE220020\n\t.word 0x92620007\n\t.word 0x3C158010\n\t.word 0xA222002A\n\t.word 0xA2220029\n\t.word 0xA2220028\n\t.word 0x3C028010\n\t.word 0x8C42A4FC\n\t.word 0x8E83A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAE220010\n\t.word 0xAFA30010\n\t.word 0x8E440004\n\t.word 0x0C0686E7\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE82A5F0\n\t.word 0x8E640078\n\t.word 0x00000000\n\t.word 0x10800015\n\t.word 0x00000000\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400010\n\t.word 0x00809021\n\t.word 0x02002821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAE220020\n\t.word 0x02202821\n\t.word 0x8E82A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAFA20010\n\t.word 0x8E440004\n\t.word 0x0C0686E7\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE82A5F0\n\t.L801A1FD0:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

__asm__(".globl func_801A1FF8\nfunc_801A1FF8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0000A821\n\t.word 0x02A09821\n\t.word 0x3C14801E\n\t.word 0x3C03801E\n\t.word 0x24635BA8\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801E\n\t.word 0x2442FAF8\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A2058:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040002C\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E875B9C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600015\n\t.word 0xAE825B9C\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068846\n\t.word 0xAE000000\n\t.L801A20F0:\n\t.word 0x26B50001\n\t.word 0x96040012\n\t.word 0x9602000A\n\t.word 0x00801821\n\t.word 0x00441021\n\t.word 0xA602000A\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA6030012\n\t.L801A2118:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFCC\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440008E\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2C420039\n\t.word 0x1040007D\n\t.word 0x2405001A\n\t.word 0x24062000\n\t.word 0x26C70010\n\t.word 0x00009821\n\t.word 0x3C126666\n\t.word 0x36526667\n\t.word 0x3C1151EB\n\t.word 0x3C02801E\n\t.word 0x8C424D40\n\t.word 0x3631851F\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x3C02801E\n\t.word 0x24545BA8\n\t.word 0x00001821\n\t.L801A21B4:\n\t.word 0x02802021\n\t.L801A21B8:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A21DC:\n\t.word 0x1040005C\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02148021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420180\n\t.word 0xA6020006\n\t.word 0x8AC20013\n\t.word 0x9AC20010\n\t.word 0x8AC30017\n\t.word 0x9AC30014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FF9C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00510018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FFCE\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00510018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FF9C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000C\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x24420028\n\t.word 0x00021023\n\t.word 0xA6020012\n\t.word 0x2A620003\n\t.word 0x1440FF9A\n\t.word 0x00001821\n\t.L801A2350:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A2380:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3B4 */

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

__asm__(".globl func_801A25AC\nfunc_801A25AC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB30024\n\t.word 0x3C136666\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x9485000C\n\t.word 0x36736667\n\t.word 0x00052C00\n\t.word 0x00053403\n\t.word 0x00D30018\n\t.word 0x3C11801E\n\t.word 0x3C10800F\n\t.word 0x8E224D40\n\t.word 0x2610F330\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x00902021\n\t.word 0x00052FC3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00651823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00C23023\n\t.word 0x00063400\n\t.word 0x00069403\n\t.word 0x3C03801E\n\t.word 0x24636508\n\t.word 0x00121200\n\t.word 0x00521021\n\t.word 0x00021080\n\t.word 0x24650004\n\t.word 0x00452821\n\t.word 0x00431021\n\t.word 0x24030001\n\t.word 0x0C0688EB\n\t.word 0xAC430000\n\t.word 0x3C05801E\n\t.word 0x8E224D40\n\t.word 0x24A57928\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C0688EB\n\t.word 0x00902021\n\t.word 0x8E234D40\n\t.word 0x2604FFA0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00442021\n\t.word 0x8C87007C\n\t.word 0x02028021\n\t.word 0xAFA70010\n\t.word 0x8E10FFC8\n\t.word 0x24020008\n\t.word 0xAFB00014\n\t.word 0xAC82007C\n\t.word 0x8FA70040\n\t.word 0x00000000\n\t.word 0x84E2000C\n\t.word 0x00000000\n\t.word 0x2452FFFF\n\t.word 0x06410003\n\t.word 0x02530018\n\t.word 0x080689C5\n\t.word 0x00009021\n\t.L801A26F4:\n\t.word 0x001217C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x02429023\n\t.word 0x8FA70040\n\t.L801A2714:\n\t.word 0x00000000\n\t.word 0x84E3000C\n\t.word 0x00000000\n\t.word 0x2862003D\n\t.word 0x14400003\n\t.word 0x24140005\n\t.word 0x24020042\n\t.word 0x0043A023\n\t.L801A2734:\n\t.word 0x1A80003D\n\t.word 0x00009821\n\t.word 0x3C15801E\n\t.word 0x3C02800F\n\t.word 0x2457F330\n\t.word 0x3C02801E\n\t.word 0x24566508\n\t.word 0x26DE0004\n\t.word 0x00121200\n\t.word 0x00521021\n\t.word 0x00021080\n\t.word 0x005E8821\n\t.word 0x00568021\n\t.L801A2768:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1040002E\n\t.word 0x02202821\n\t.word 0x8EA24D40\n\t.word 0x2631FBFC\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C06890D\n\t.word 0x00972021\n\t.word 0x2610FBFC\n\t.word 0x3C04801E\n\t.word 0x24844CF4\n\t.word 0x3C07800F\n\t.word 0x24E7F2F8\n\t.word 0x8EA24D40\n\t.word 0x2652FFFF\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00131080\n\t.word 0x00441021\n\t.word 0x00671821\n\t.word 0x8C420000\n\t.word 0x3C07800F\n\t.word 0xAC620000\n\t.word 0x8EA24D40\n\t.word 0x24E7F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C06892F\n\t.word 0x00872021\n\t.word 0x06410004\n\t.word 0x00000000\n\t.word 0x27D11010\n\t.word 0x26D01010\n\t.word 0x24120004\n\t.L801A281C:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD0\n\t.word 0x00000000\n\t.L801A282C:\n\t.word 0x3C11801E\n\t.word 0x3C05801E\n\t.word 0x24A57928\n\t.word 0x3C10800F\n\t.word 0x8E224D40\n\t.word 0x2610F330\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C06890D\n\t.word 0x00902021\n\t.word 0x8E234D40\n\t.word 0x8FA70010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02021821\n\t.word 0x00608021\n\t.word 0xAC67001C\n\t.word 0x8FA70014\n\t.word 0x3C02800F\n\t.word 0xAE07FFC8\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x8FA70040\n\t.word 0x00000000\n\t.word 0x94E3000C\n\t.word 0x3C040041\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA4E3000C\n\t.L801A28CC:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x354 */

__asm__(".globl func_801A2900\nfunc_801A2900:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x244243E4\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400008\n\t.word 0x00031280\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0x08068A83\n\t.word 0xACA4001C\n\t.L801A29E8:\n\t.word 0x2862005A\n\t.word 0x14400008\n\t.word 0x00A02021\n\t.word 0x2462FFA6\n\t.word 0x8CA3001C\n\t.word 0x00021240\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A2A0C:\n\t.word 0x00A02021\n\t.L801A2A10:\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E075B9C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE025B9C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C030061\n\t.word 0x9624000C\n\t.word 0x9625001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x9623001C\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x00651823\n\t.word 0xA623001C\n\t.L801A2A7C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801A2A94\nfunc_801A2A94:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x2442477C\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFE\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A2B78:\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E075B9C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE025B9C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x2484000F\n\t.L801A2BD0:\n\t.word 0x00041103\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C030009\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801A2BF8:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C */

typedef struct { s16 vx, vy; s16 vz, pad; } func_801A2C10_SVECTOR;
typedef struct { s16 m[3][3]; s32 t[3]; } func_801A2C10_MATRIX;
typedef struct { s32 vx, vy; s32 vz, pad; } func_801A2C10_VECTOR;

#define FUNC_801A2C10_ONE 4096
#define FUNC_801A2C10_STATE_UNK001 0x1
#define FUNC_801A2C10_STATE_UNK200 0x200

typedef struct {
    u8 pad0[0xC];
    u16 unkC;
} func_801A2C10_arg0;

typedef struct {
    void *anim;
    u16 frame;
    u8 pad6[0x1E];
    u16 flags;
} func_801A2C10_prim;

typedef struct {
    u8 pad[0x44];
    u32 ot[1];
} func_801A2C10_gfx;

extern func_801A2C10_MATRIX *RotMatrix(func_801A2C10_SVECTOR *, func_801A2C10_MATRIX *);
extern func_801A2C10_MATRIX *ScaleMatrix(func_801A2C10_MATRIX *, func_801A2C10_VECTOR *);
extern void SetRotMatrix(func_801A2C10_MATRIX *);
extern void SetTransMatrix(func_801A2C10_MATRIX *);
extern void *func_800C9E10(void *, void *, s32, void *);
extern s32 D_800EEC5C;
extern s16 D_800FA500;
extern u8 D_801DF910[];
extern void *D_801E5B9C;

s32 func_801A2C10(func_801A2C10_arg0 *arg0) {
    func_801A2C10_SVECTOR rot;
    func_801A2C10_MATRIX m;
    func_801A2C10_VECTOR scale;
    func_801A2C10_prim *prim;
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
        scale.vz = FUNC_801A2C10_ONE / 16;
        scale.vy = FUNC_801A2C10_ONE / 16;
        scale.vx = FUNC_801A2C10_ONE / 16;
        ScaleMatrix(&m, &scale);
        SetRotMatrix(&m);
        SetTransMatrix(&m);
        prim = (func_801A2C10_prim *)func_800B3698(0xB4);
        prim->anim = D_801DF910;
        prim->frame = 0;
        prim->flags = 0;
        head = D_801E5B9C;
        D_801E5B9C = func_800C9E10(prim, ((func_801A2C10_gfx *)D_800FA5E8)->ot, 0xE, head);
        func_800B36B8(0xB4);
    }
    if (D_800EEC5C & (FUNC_801A2C10_STATE_UNK001 | FUNC_801A2C10_STATE_UNK200)) {
        return 0;
    }
    frame = arg0->unkC + 1;
    arg0->unkC = frame;
    return (frame > 29) * 2;
}

void func_801A2D24(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
}

void func_801A2D54(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    s32 mask = ~0x200;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p &= mask;
    }
}

__asm__(".globl func_801A2D88\nfunc_801A2D88:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x3C028010\n\t.word 0x8442A500\n\t.word 0x02002021\n\t.word 0xAFA0002C\n\t.word 0xAFA00030\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00403021\n\t.word 0x3C02801E\n\t.word 0x2442FC8C\n\t.word 0xACC20000\n\t.word 0x24020033\n\t.word 0xACC00008\n\t.word 0xACC2001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x10400008\n\t.word 0x00031240\n\t.word 0x24031000\n\t.word 0x8CC4001C\n\t.word 0x00621823\n\t.word 0xACC3000C\n\t.word 0x348400C0\n\t.word 0x08068B9D\n\t.word 0xACC4001C\n\t.L801A2E50:\n\t.word 0x28620032\n\t.word 0x14400008\n\t.word 0x3C028010\n\t.word 0x2462FFCE\n\t.word 0x8CC3001C\n\t.word 0x00021240\n\t.word 0xACC2000C\n\t.word 0x346300C0\n\t.word 0xACC3001C\n\t.L801A2E74:\n\t.word 0x3C028010\n\t.L801A2E78:\n\t.word 0x00C02021\n\t.word 0x3C10801E\n\t.word 0x2406FF0E\n\t.word 0x8C45A5E8\n\t.word 0x8E075B9C\n\t.word 0x0C032F1A\n\t.word 0x24A54068\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE025B9C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C030039\n\t.word 0x9624000C\n\t.word 0x9625001A\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x96230018\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0xA6230018\n\t.L801A2EE4:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_801A2EFC\nfunc_801A2EFC:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x27B00018\n\t.word 0xA7A20012\n\t.word 0x96220020\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0xA7A20014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x3C032AAA\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x2442127C\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x9622000C\n\t.word 0x3463AAAB\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x3C02801E\n\t.word 0x24424D08\n\t.word 0x00042383\n\t.word 0x00822021\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xACA20020\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400007\n\t.word 0x00031280\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0xACA4001C\n\t.L801A303C:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E075B9C\n\t.word 0x0C0684EA\n\t.word 0x24A50044\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE025B9C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x3C030027\n\t.word 0x9625000C\n\t.word 0x9626001A\n\t.word 0x9624001C\n\t.word 0x9627001E\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x96230018\n\t.word 0x00872023\n\t.word 0xA624001C\n\t.word 0xA625000C\n\t.word 0x00661821\n\t.word 0xA6230018\n\t.L801A30BC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D8 */

typedef struct { u16 flags; u8 pad[0x9A]; } EffectSlot_Func801A30D4;

extern EffectSlot_Func801A30D4 D_800EF2D0[] __asm__("D_800EF2D0");
extern s32 D_801E4D3C;
extern s32 D_800EEC5C;
extern void *func_800B3698_30d4(s32) __asm__("func_800B3698");
extern void func_800B36B8(s32);
extern void func_801A1E68_30d4(void *, void *) __asm__("func_801A1E68");

typedef struct { u32 a, b; } __attribute__((packed)) Unaligned8_Func801A30D4;

s32 func_801A30D4(u8 *arg0) {
    void *prim;
    s32 frame;
    s16 frame2;

    if (*(s16 *)(arg0 + 0xC) < 30) {
        D_800EF2D0[D_801E4D3C].flags |= 4;
        prim = func_800B3698_30d4(0x88);
        frame = *(s16 *)(arg0 + 0xC);
        *(s32 *)((u8 *)prim + 0x2C) = (frame << 12) / 30;
        *(Unaligned8_Func801A30D4 *)((u8 *)prim + 0x60) = *(Unaligned8_Func801A30D4 *)(arg0 + 0x10);
        func_801A1E68_30d4(prim, &D_800EF2D0[D_801E4D3C]);
        func_800B36B8(0x88);
    }
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    frame2 = *(u16 *)(arg0 + 0xC) + 1;
    *(u16 *)(arg0 + 0xC) = frame2;
    return (frame2 > 30) * 2;
}

__asm__(".globl func_801A3200\nfunc_801A3200:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60038\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF003C\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x0000A821\n\t.word 0x02A09021\n\t.word 0x3C14801E\n\t.word 0x3C03801E\n\t.word 0x24635BA8\n\t.word 0x00608021\n\t.word 0x26130008\n\t.word 0x00408821\n\t.word 0x3C02801E\n\t.word 0x2442FAF8\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A3260:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400043\n\t.word 0x02602021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E875B9C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002C\n\t.word 0xAE825B9C\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068CDF\n\t.word 0xAE000000\n\t.L801A32F8:\n\t.word 0x96030006\n\t.word 0x96040010\n\t.word 0x96050012\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621823\n\t.word 0x96020008\n\t.word 0x26B50001\n\t.word 0xA6030006\n\t.word 0x9603000A\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A337C:\n\t.word 0x26100018\n\t.word 0x26520001\n\t.word 0x2A420064\n\t.word 0x1440FFB5\n\t.word 0x26730018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400082\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400071\n\t.word 0x3C02801E\n\t.word 0x00009021\n\t.word 0x24515BA8\n\t.word 0x00001821\n\t.L801A33D0:\n\t.word 0x02202021\n\t.L801A33D4:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A33F8:\n\t.word 0x10400062\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00518021\n\t.word 0x24020002\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420100\n\t.word 0xA6020006\n\t.word 0x8AC20013\n\t.word 0x9AC20010\n\t.word 0x8AC30017\n\t.word 0x9AC30014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A348C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAFA20010\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A34B4:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAFA20014\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x27A40010\n\t.word 0x24620FFF\n\t.L801A34D8:\n\t.word 0x00802821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C00FD75\n\t.word 0xAFA20018\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x8FA30010\n\t.word 0x244200AA\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030010\n\t.word 0x8FA30014\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030012\n\t.word 0x8FA30018\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A420014\n\t.word 0x1440FF94\n\t.word 0x00001821\n\t.L801A3584:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A35B4:\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E0 */

__asm__(".globl func_801A35E0\nfunc_801A35E0:\n\t.word 0x27BDFFF8\n\t.word 0x00802821\n\t.word 0x84A4000C\n\t.word 0x3C023200\n\t.word 0xAFA20000\n\t.word 0x3C02800E\n\t.word 0x24423E80\n\t.word 0x84A30018\n\t.word 0x90480000\n\t.word 0x90490001\n\t.word 0x904A0002\n\t.word 0x00042300\n\t.word 0x0083001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A3620:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3638:\n\t.word 0x00002012\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0xCBA60000\n\t.word 0x48844000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x3C04800F\n\t.word 0x84A3000E\n\t.word 0x2484F2FC\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0xE8560000\n\t.word 0x3C07800E\n\t.word 0x24E23D10\n\t.word 0x90480000\n\t.word 0x90490001\n\t.word 0x904A0002\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0xAFA00000\n\t.word 0xCBA60000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x84A3000E\n\t.word 0x2486FFFC\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0xE8560000\n\t.word 0x84A3000E\n\t.word 0x2484FFD4\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x24030002\n\t.word 0xA043002B\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400048\n\t.word 0x00001021\n\t.word 0x84A2000C\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x00000000\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630800\n\t.word 0xA4430000\n\t.L801A37A4:\n\t.word 0x94A2000C\n\t.word 0x84A30018\n\t.word 0x24420001\n\t.word 0xA4A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400023\n\t.word 0x00001021\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x8CE33D10\n\t.word 0x00461021\n\t.word 0xAC430000\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063F7FF\n\t.word 0xA4430000\n\t.word 0x84A2000E\n\t.word 0x94A5001A\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94640000\n\t.word 0x24020002\n\t.word 0x00852025\n\t.word 0xA4640000\n\t.L801A3850:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x27C */

__asm__(".globl func_801A385C\nfunc_801A385C:\n\t.word 0x00802821\n\t.word 0x84A4000C\n\t.word 0x84A20018\n\t.word 0x00042300\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A387C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A3894:\n\t.word 0x00002012\n\t.word 0x27BDFFF8\n\t.word 0x84A3000E\n\t.word 0x3C02800F\n\t.word 0x2446F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0xA0400007\n\t.word 0x3C023200\n\t.word 0x24031000\n\t.word 0xAFA20000\n\t.word 0x3C02800E\n\t.word 0x24423E80\n\t.word 0x90470000\n\t.word 0x90480001\n\t.word 0x90490002\n\t.word 0x00641823\n\t.word 0x00076100\n\t.word 0x00086900\n\t.word 0x00097100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0xCBA60000\n\t.word 0x48834000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x24C3002C\n\t.word 0x00431021\n\t.word 0xE8560000\n\t.word 0x3C02800E\n\t.word 0x24423D10\n\t.word 0x90470000\n\t.word 0x90480001\n\t.word 0x90490002\n\t.word 0x00076100\n\t.word 0x00086900\n\t.word 0x00097100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0xAFA00000\n\t.word 0xCBA60000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x24C30028\n\t.word 0x00431021\n\t.word 0xE8560000\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x24030002\n\t.word 0xA043002B\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440003E\n\t.word 0x00001021\n\t.word 0x84A2000C\n\t.word 0x00000000\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.word 0x84A2000E\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00661821\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420800\n\t.word 0xA4620000\n\t.L801A3A24:\n\t.word 0x94A2000C\n\t.word 0x84A30018\n\t.word 0x24420001\n\t.word 0xA4A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400025\n\t.word 0x00001021\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x84A3000E\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063F7FF\n\t.word 0xA4430000\n\t.word 0x84A2000E\n\t.word 0x94A5001A\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00661821\n\t.word 0x94640000\n\t.word 0x24020002\n\t.word 0x00852025\n\t.word 0xA4640000\n\t.L801A3AD8:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x288 */

extern void func_801A35E0(void);
extern void *D_801E7D28[];

typedef struct {
    u8 pad000[0xC];
    u16 unkC;
    u16 unkE;
    u8 pad010[8];
    u16 unk18;
    u16 unk1A;
} func_801A3AE4_Alloc;

void func_801A3AE4(s16 arg0) {
    void **entries = D_801E7D28;
    s32 i;

    for (i = 0; i < 7; i++) {
        if (entries[i * 6] != NULL) {
            func_801A3AE4_Alloc *p = func_800B2A84(D_801E5B88, (s32)func_801A35E0);

            p->unkC = 0;
            p->unkE = i;
            p->unk18 = arg0;
            p->unk1A = D_800EF2D0[i].flags & 0x800;
        }
    }
}

__asm__(".globl func_801A3B84\nfunc_801A3B84:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0x3C02800F\n\t.word 0xAFB3001C\n\t.word 0x2453F2D0\n\t.word 0xAFB00010\n\t.word 0x02608021\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x24517D28\n\t.word 0xAFBF0024\n\t.L801A3BBC:\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400029\n\t.word 0x30620004\n\t.word 0x14400027\n\t.word 0x3C02801E\n\t.word 0x8C424D40\n\t.word 0x00000000\n\t.word 0x12420023\n\t.word 0x3C02801E\n\t.word 0x8C444D3C\n\t.word 0x00000000\n\t.word 0x16440005\n\t.word 0x00000000\n\t.word 0x08068F2C\n\t.word 0xAE200000\n\t.L801A3C00:\n\t.word 0x08068F1A\n\t.word 0x24060001\n\t.L801A3C08:\n\t.word 0x8E02008C\n\t.word 0x00000000\n\t.word 0x10400019\n\t.word 0x00401821\n\t.word 0x00003021\n\t.word 0x02002821\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x1070000C\n\t.word 0x00532021\n\t.L801A3C3C:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x1064FFEB\n\t.word 0x00000000\n\t.L801A3C58:\n\t.word 0x8C63008C\n\t.word 0x00000000\n\t.word 0x1465FFF6\n\t.word 0x00000000\n\t.L801A3C68:\n\t.word 0x10C00004\n\t.word 0x24020001\n\t.L801A3C70:\n\t.word 0x08068F2C\n\t.word 0xAE200000\n\t.L801A3C78:\n\t.word 0x24020001\n\t.L801A3C7C:\n\t.word 0x3C04801E\n\t.word 0x3C05801A\n\t.word 0x24845B88\n\t.word 0x24A5385C\n\t.word 0x0C02CAA1\n\t.word 0xAE220000\n\t.word 0xA440000C\n\t.word 0xA452000E\n\t.word 0xA4540018\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30630800\n\t.word 0xA443001A\n\t.L801A3CB0:\n\t.word 0x2610009C\n\t.word 0x26520001\n\t.word 0x2A420007\n\t.word 0x1440FFBF\n\t.word 0x26310018\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

typedef struct { s16 m[3][3]; s32 t[3]; } func_801A2BE8_MATRIX__1A3CE8;

typedef struct { s16 vx, vy; s16 vz, pad; } func_801A2BE8_SVECTOR__1A3CE8;

typedef struct { s32 vx, vy; s32 vz, pad; } func_801A2BE8_VECTOR__1A3CE8;

typedef struct {
    u8 pad[0x44];
    u32 ot[1];
} func_801A2BE8_gfx__1A3CE8;

typedef struct {
    u8 pad0[0xC];
    s16 unkC;
    s16 unkE;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x18 - 0x16];
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
    u16 unk1E;
} func_801A3C1C_arg0__1A3CE8;

typedef struct {
    void *stream;
    s32 pad4;
    s32 unk8;
    s32 depth;
    u8 pad10[0x1C - 0x10];
    s32 flags;
} func_801A3C1C_prim__1A3CE8;

extern u8 D_801E3B34[];

s32 func_801A3CE8(func_801A3C1C_arg0__1A3CE8 *arg0) {
    func_801A2BE8_SVECTOR__1A3CE8 rot;
    func_801A2BE8_MATRIX__1A3CE8 m;
    func_801A2BE8_VECTOR__1A3CE8 scale;
    func_801A3C1C_prim__1A3CE8 *prim;
    s16 frame;
    s16 pos;
    void *head;

    rot.vx = 0;
    rot.vy = 0;
    rot.vz = arg0->unk18;
    RotMatrixYXZ(&rot, &m);
    m.t[0] = arg0->unk10;
    m.t[1] = arg0->unk12;
    m.t[2] = arg0->unk14;
    pos = arg0->unk1C;
    scale.vz = pos;
    scale.vy = pos;
    scale.vx = pos;
    ScaleMatrix(&m, &scale);
    ApplyMatrixLV((func_801A2BE8_MATRIX__1A3CE8 *)&D_800F02C8, (func_801A2BE8_VECTOR__1A3CE8 *)&m.t[0], (func_801A2BE8_VECTOR__1A3CE8 *)&m.t[0]);
    m.t[0] += ((func_801A2BE8_MATRIX__1A3CE8 *)&D_800F02C8)->t[0];
    m.t[1] += ((func_801A2BE8_MATRIX__1A3CE8 *)&D_800F02C8)->t[1];
    m.t[2] += ((func_801A2BE8_MATRIX__1A3CE8 *)&D_800F02C8)->t[2];
    SetRotMatrix(&m);
    SetTransMatrix(&m);
    prim = (func_801A3C1C_prim__1A3CE8 *)func_800B3698(0x58);
    prim->stream = D_801E3B34;
    prim->unk8 = 0;
    prim->flags = 0x33;
    frame = arg0->unkC;
    if (frame < 6) {
        prim->depth = 0x1000 - frame * 0x2AA;
        prim->flags |= 0xC0;
    } else if (frame >= 22) {
        prim->depth = (frame - 22) * 0x2AA;
        prim->flags |= 0xC0;
    }
    head = D_801E5B9C;
    D_801E5B9C = func_800CBC68(prim, ((func_801A2BE8_gfx__1A3CE8 *)D_800FA5E8)->ot, 2, head);
    func_800B36B8(0x58);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    frame = arg0->unkC + 1;
    arg0->unk18 += arg0->unk1A;
    arg0->unk1C += arg0->unk1E;
    arg0->unkC = frame;
    return (frame > 27) * 2;
}

__asm__(".globl func_801A3EF4\nfunc_801A3EF4:\n\t.word 0x27BDFFB0\n\t.word 0xAFB30044\n\t.word 0x00809821\n\t.word 0xAFBF0048\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8662000C\n\t.word 0x8668000E\n\t.word 0x14400023\n\t.word 0x3C05800F\n\t.word 0x3C05801E\n\t.word 0x24A57D28\n\t.word 0x00082040\n\t.word 0x00882021\n\t.word 0x000420C0\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00081080\n\t.word 0x00481021\n\t.word 0x000210C0\n\t.word 0x00481023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x94430000\n\t.word 0x00852021\n\t.word 0x30631020\n\t.word 0xA4830004\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88450023\n\t.word 0x98450020\n\t.word 0xA8830013\n\t.word 0xB8830010\n\t.word 0xA8850017\n\t.word 0xB8850014\n\t.word 0x8843000F\n\t.word 0x9843000C\n\t.word 0x88450013\n\t.word 0x98450010\n\t.word 0xA883000B\n\t.word 0xB8830008\n\t.word 0xA885000F\n\t.word 0xB885000C\n\t.word 0x3C05800F\n\t.L801A3FA8:\n\t.word 0x24A5F2D0\n\t.word 0x00082080\n\t.word 0x00882021\n\t.word 0x000420C0\n\t.word 0x00882023\n\t.word 0x00042080\n\t.word 0x00858821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x34421020\n\t.word 0xA6220000\n\t.word 0x86630018\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x3C068888\n\t.word 0x34C68889\n\t.word 0x00660018\n\t.word 0x00003810\n\t.word 0x00E31021\n\t.word 0x00021103\n\t.word 0x00031FC3\n\t.word 0x00431023\n\t.word 0xA622000C\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x00460018\n\t.word 0x24A5000C\n\t.word 0x00003810\n\t.word 0x00E21821\n\t.word 0x00031903\n\t.word 0x000217C3\n\t.word 0x00621823\n\t.word 0xA623000E\n\t.word 0x3C03801E\n\t.word 0x24637D28\n\t.word 0x00081040\n\t.word 0x00481021\n\t.word 0x000210C0\n\t.word 0x00439021\n\t.word 0x96620010\n\t.word 0x96430010\n\t.word 0x00852021\n\t.word 0x00431023\n\t.word 0xA7A20010\n\t.word 0x96620012\n\t.word 0x96430012\n\t.word 0x27B00018\n\t.word 0x00431023\n\t.word 0xA7A20012\n\t.word 0x96620014\n\t.word 0x96430014\n\t.word 0x02002821\n\t.word 0x00431023\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x96620010\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA622001C\n\t.word 0x96620012\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x3C03800F\n\t.word 0xA622001E\n\t.word 0x96620014\n\t.word 0x97A40014\n\t.word 0x8C63EC5C\n\t.word 0x00441023\n\t.word 0x30630201\n\t.word 0x14600024\n\t.word 0xA6220020\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842001E\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x96230000\n\t.word 0x00000000\n\t.word 0x3063EFDF\n\t.word 0xA6230000\n\t.word 0x96440004\n\t.word 0x00000000\n\t.word 0x00641825\n\t.word 0xA6230000\n\t.word 0x8A430013\n\t.word 0x9A430010\n\t.word 0x8A440017\n\t.word 0x9A440014\n\t.word 0xAA23001F\n\t.word 0xBA23001C\n\t.word 0xAA240023\n\t.word 0xBA240020\n\t.word 0x8A43000B\n\t.word 0x9A430008\n\t.word 0x8A44000F\n\t.word 0x9A44000C\n\t.word 0xAA23000F\n\t.word 0xBA23000C\n\t.word 0xAA240013\n\t.word 0xBA240010\n\t.word 0x0806905E\n\t.word 0x24020002\n\t.L801A4174:\n\t.word 0x00001021\n\t.L801A4178:\n\t.word 0x8FBF0048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */

typedef struct {
    u8 pad[0xC];
    s16 unkC;
    s16 unkE;
} func_801A4198_Struct;

s32 func_801A4198(u8 *arg0) {
    extern void func_800B2FF8(void *, u8 *);

    if (((func_801A4198_Struct *)arg0)->unkC == 1) {
        ((func_801A4198_Struct *)arg0)->unkE = 0;
        func_800B2FF8(D_801E5B98 + 0x20000, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801A41FC\nfunc_801A41FC:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x30420201\n\t.word 0x144002B0\n\t.word 0xAFB00018\n\t.word 0x86A2000C\n\t.word 0x24160001\n\t.word 0x14560018\n\t.word 0x3C05801E\n\t.word 0x24A57DD8\n\t.word 0x3C11801E\n\t.word 0x3C06801A\n\t.word 0x24C6517C\n\t.word 0x3C10800F\n\t.word 0x8E224D40\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CED5\n\t.word 0x00902021\n\t.word 0x8E224D40\n\t.word 0x24050002\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.L801A42A4:\n\t.word 0x86A3000C\n\t.word 0x2402000A\n\t.word 0x14620062\n\t.word 0x24050019\n\t.word 0x24061000\n\t.word 0x3C13801E\n\t.word 0x3C12801E\n\t.word 0x26507DF8\n\t.word 0x02003821\n\t.word 0x3C11800F\n\t.word 0x8E624D40\n\t.word 0x2631F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00912021\n\t.word 0x2405001A\n\t.word 0x24061000\n\t.word 0x8E624D40\n\t.word 0x27A70010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00912021\n\t.word 0x27A50010\n\t.word 0x87A70010\n\t.word 0x87A80012\n\t.word 0x87A90014\n\t.word 0x8E634D40\n\t.word 0x2402FFCE\n\t.word 0xA7A20014\n\t.word 0x86427DF8\n\t.word 0x00A03021\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x26230040\n\t.word 0x00832021\n\t.word 0x00471021\n\t.word 0x86030002\n\t.word 0x00021043\n\t.word 0xA6427DF8\n\t.word 0x86020004\n\t.word 0x00681821\n\t.word 0x00031843\n\t.word 0x00491021\n\t.word 0x00021043\n\t.word 0xA6030002\n\t.word 0x0C010135\n\t.word 0xA6020004\n\t.word 0x3C04801E\n\t.word 0x24845B88\n\t.word 0x3C05801A\n\t.word 0x24A52900\n\t.word 0x96427DF8\n\t.word 0x97A30010\n\t.word 0x97A60012\n\t.word 0x97A70014\n\t.word 0x00431021\n\t.word 0xA6427DF8\n\t.word 0x96020002\n\t.word 0x96030004\n\t.word 0x00461021\n\t.word 0x00671821\n\t.word 0xA6020002\n\t.word 0x0C02CAA1\n\t.word 0xA6030004\n\t.word 0x8E634D40\n\t.word 0x0040A021\n\t.word 0xA680000C\n\t.word 0x26467DF8\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA820013\n\t.word 0xBA820010\n\t.word 0xAA840017\n\t.word 0xBA840014\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x9443000E\n\t.word 0x24020700\n\t.word 0xA682001C\n\t.word 0x2402000F\n\t.word 0xA682001E\n\t.word 0xA6830018\n\t.L801A4438:\n\t.word 0x96A4000C\n\t.word 0x00000000\n\t.word 0x2482FFF6\n\t.word 0x2C42005B\n\t.word 0x1040002E\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00041400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x01421023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x14960020\n\t.word 0x3C04801E\n\t.word 0x24845B88\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52A94\n\t.word 0x0040A021\n\t.word 0x3C02801E\n\t.word 0xA680000C\n\t.word 0x24467DF8\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA830013\n\t.word 0xBA830010\n\t.word 0xAA840017\n\t.word 0xBA840014\n\t.word 0x3C04800F\n\t.word 0x3C02801E\n\t.word 0x8C434D40\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x9443000E\n\t.word 0x240201C0\n\t.word 0xA682001E\n\t.word 0xA682001C\n\t.word 0xA6830018\n\t.L801A4504:\n\t.word 0x86A3000C\n\t.word 0x2402000A\n\t.word 0x14620014\n\t.word 0x24020020\n\t.word 0x3C04801E\n\t.word 0x24845B88\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52C10\n\t.word 0x0040A021\n\t.word 0xA680000C\n\t.word 0x3C02801E\n\t.word 0x24467DF8\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA830013\n\t.word 0xBA830010\n\t.word 0xAA840017\n\t.word 0xBA840014\n\t.word 0x86A3000C\n\t.word 0x24020020\n\t.L801A4560:\n\t.word 0x14620027\n\t.word 0x3C02801E\n\t.word 0x24515B88\n\t.word 0x02202021\n\t.word 0x3C02801A\n\t.word 0x24502D88\n\t.word 0x0C02CAA1\n\t.word 0x02002821\n\t.word 0x0040A021\n\t.word 0x0C011F3D\n\t.word 0xA680000C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02202021\n\t.word 0x24620FFF\n\t.L801A459C:\n\t.word 0x02002821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6820018\n\t.word 0x24020010\n\t.word 0xA682001A\n\t.word 0x240202E0\n\t.word 0x0C02CAA1\n\t.word 0xA682001C\n\t.word 0x0040A021\n\t.word 0x0C011F3D\n\t.word 0xA680000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A45E4:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6820018\n\t.word 0x2402FFE0\n\t.word 0xA682001A\n\t.word 0x24020360\n\t.word 0xA682001C\n\t.L801A4600:\n\t.word 0x86A3000C\n\t.word 0x2402002A\n\t.word 0x1462007F\n\t.word 0x2402003E\n\t.word 0x3C02801E\n\t.word 0x8C434D3C\n\t.word 0x00000000\n\t.word 0x28620003\n\t.word 0x1040000F\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x3C07801E\n\t.word 0x0C02CE58\n\t.word 0x24E77E00\n\t.word 0x080691A3\n\t.word 0x3C02801E\n\t.L801A4660:\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00822021\n\t.word 0x3C05801E\n\t.word 0x0C031B7B\n\t.word 0x24A57E00\n\t.word 0x3C02801E\n\t.L801A468C:\n\t.word 0x24535B88\n\t.word 0x02602021\n\t.word 0x3C02801A\n\t.word 0x24523CE8\n\t.word 0x0C02CAA1\n\t.word 0x02402821\n\t.word 0x0040A021\n\t.word 0xA680000C\n\t.word 0x3C16801E\n\t.word 0x26C57E00\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA820013\n\t.word 0xBA820010\n\t.word 0xAA830017\n\t.word 0xBA830014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x3C1038E3\n\t.word 0x24620FFF\n\t.L801A46EC:\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6820018\n\t.word 0x24020014\n\t.word 0xA682001A\n\t.word 0x3C02800F\n\t.word 0x3C11801E\n\t.word 0x8E234D3C\n\t.word 0x2457F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x84430026\n\t.word 0x36108E39\n\t.word 0x00031843\n\t.word 0x00700018\n\t.word 0x02602021\n\t.word 0x02402821\n\t.word 0xA683001C\n\t.word 0x00031FC3\n\t.word 0x00005010\n\t.word 0x000A1083\n\t.word 0x00431023\n\t.word 0x0C02CAA1\n\t.word 0xA682001E\n\t.word 0x0040A021\n\t.word 0xA680000C\n\t.word 0x26C57E00\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA820013\n\t.word 0xBA820010\n\t.word 0xAA830017\n\t.word 0xBA830014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A47A8:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x8E234D3C\n\t.word 0xA6820018\n\t.word 0x2402FFEC\n\t.word 0xA682001A\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x84430026\n\t.word 0x00000000\n\t.word 0x00031843\n\t.word 0x00700018\n\t.word 0xA683001C\n\t.word 0x00031FC3\n\t.word 0x00005010\n\t.word 0x000A1083\n\t.word 0x00431023\n\t.word 0xA682001E\n\t.word 0x86A3000C\n\t.word 0x2402003E\n\t.L801A4808:\n\t.word 0x14620065\n\t.word 0x3C02801E\n\t.word 0x24535B88\n\t.word 0x02602021\n\t.word 0x3C02801A\n\t.word 0x24512EFC\n\t.word 0x0C02CAA1\n\t.word 0x02202821\n\t.word 0x0040A021\n\t.word 0xA680000C\n\t.word 0x3C16801E\n\t.word 0x26C57E00\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA820013\n\t.word 0xBA820010\n\t.word 0xAA830017\n\t.word 0xBA830014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x3C106666\n\t.word 0x24620FFF\n\t.L801A4870:\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6820018\n\t.word 0x24020028\n\t.word 0xA682001A\n\t.word 0x3C02800F\n\t.word 0x3C12801E\n\t.word 0x8E434D3C\n\t.word 0x2457F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x84430026\n\t.word 0x36106667\n\t.word 0x00031840\n\t.word 0x00033400\n\t.word 0x00061403\n\t.word 0x00500018\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0xA6800020\n\t.word 0x000637C3\n\t.word 0xA683001C\n\t.word 0x00005010\n\t.word 0x000A1103\n\t.word 0x00461023\n\t.word 0x0C02CAA1\n\t.word 0xA682001E\n\t.word 0x0040A021\n\t.word 0xA680000C\n\t.word 0x26C57E00\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA820013\n\t.word 0xBA820010\n\t.word 0xAA830017\n\t.word 0xBA830014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A4938:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x8E434D3C\n\t.word 0xA6820018\n\t.word 0x2402003C\n\t.word 0xA682001A\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x84430026\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x00032400\n\t.word 0x00041403\n\t.word 0x00500018\n\t.word 0x24020800\n\t.word 0x000427C3\n\t.word 0xA6820020\n\t.word 0xA683001C\n\t.word 0x00005010\n\t.word 0x000A1103\n\t.word 0x00441023\n\t.word 0xA682001E\n\t.L801A49A0:\n\t.word 0x86A3000C\n\t.word 0x24020048\n\t.word 0x1462003D\n\t.word 0x24020065\n\t.word 0x3C02801E\n\t.word 0x8C424D38\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90420003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400031\n\t.word 0x24020065\n\t.word 0x3C10801E\n\t.word 0x26105B88\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A530D4\n\t.word 0x0040A021\n\t.word 0x3C11801E\n\t.word 0xA680000C\n\t.word 0x26257E00\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA820013\n\t.word 0xBA820010\n\t.word 0xAA830017\n\t.word 0xBA830014\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53EF4\n\t.word 0x3C03801E\n\t.word 0x94634D3C\n\t.word 0x0040A021\n\t.word 0xA680000C\n\t.word 0xA683000E\n\t.word 0x26257E00\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA820013\n\t.word 0xBA820010\n\t.word 0xAA830017\n\t.word 0xBA830014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00021FC2\n\t.word 0x00431821\n\t.word 0x00031843\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420001\n\t.word 0x00021300\n\t.word 0xA6820018\n\t.word 0x86A3000C\n\t.word 0x24020065\n\t.L801A4AA0:\n\t.word 0x1462001C\n\t.word 0x3C02801E\n\t.word 0x8C424D38\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90420003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400011\n\t.word 0x3C04801E\n\t.word 0x24845B88\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53200\n\t.word 0x0040A021\n\t.word 0xA680000C\n\t.word 0x3C02801E\n\t.word 0x24467E00\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA830013\n\t.word 0xBA830010\n\t.word 0xAA840017\n\t.word 0xBA840014\n\t.L801A4B14:\n\t.word 0x86A3000C\n\t.word 0x24020075\n\t.word 0x14620023\n\t.word 0x24020047\n\t.word 0x3C05801E\n\t.word 0x8CA24D38\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x90420003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1440000E\n\t.word 0x3C04800F\n\t.word 0x3C02801E\n\t.word 0x8C434D3C\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.L801A4B88:\n\t.word 0x8CA24D38\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x86A3000C\n\t.word 0x24020047\n\t.L801A4BAC:\n\t.word 0x14620006\n\t.word 0x3C04801E\n\t.word 0x24844D68\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54198\n\t.word 0xA440000C\n\t.L801A4BC8:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C068EE1\n\t.word 0x24040008\n\t.L801A4BE0:\n\t.word 0x86A4000C\n\t.word 0x00000000\n\t.word 0x28820009\n\t.word 0x10400003\n\t.word 0x00042200\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A4BFC:\n\t.word 0x96A3000C\n\t.word 0x00000000\n\t.word 0x2462FFF6\n\t.word 0x2C420010\n\t.word 0x1040000B\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x2442FFF6\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042040\n\t.word 0x24840800\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A4C3C:\n\t.word 0x86A3000C\n\t.word 0x2402001A\n\t.word 0x14620005\n\t.word 0x24020072\n\t.word 0x0C068B55\n\t.word 0x00000000\n\t.word 0x86A3000C\n\t.word 0x24020072\n\t.L801A4C5C:\n\t.word 0x14620005\n\t.word 0x00000000\n\t.word 0x0C068B49\n\t.word 0x00000000\n\t.word 0x0C068EB9\n\t.word 0x24040008\n\t.L801A4C74:\n\t.word 0x86A4000C\n\t.word 0x00000000\n\t.word 0x28820072\n\t.word 0x14400006\n\t.word 0x2484FF8E\n\t.word 0x00042240\n\t.word 0x24021000\n\t.word 0x00442023\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A4C9C:\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.word 0x14620005\n\t.word 0x3C04801E\n\t.word 0x24844AD4\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A4CBC:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842007B\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x0806933E\n\t.word 0x24020002\n\t.L801A4CF4:\n\t.word 0x00001021\n\t.L801A4CF8:\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB2C */

extern s32 func_800B2B68__a4d28(u8 *pool) __asm__("func_800B2B68");
extern void *D_801E5B9C__a4d28 __asm__("D_801E5B9C");

s32 func_801A4D28(func_801A0000_Alloc *task) {
    s32 done;

    D_801E5B9C__a4d28 = (task->unkC & 1) ? D_801E5B98 + 0xC000 : D_801E5B98;
    done = (func_800B2B68__a4d28(D_801E5B88) == 0) * 2;
    task->unkC++;
    return done;
}
