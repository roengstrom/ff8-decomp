/**
 * @file effect_191.c
 * @brief Doomtrain Summon (Runaway Train)
 */
#include "common.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"
#include "psxsdk/libc.h"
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


__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFD0\n\t.word 0x00806821\n\t.word 0x3C080002\n\t.word 0x3508E000\n\t.word 0x3C090002\n\t.word 0x3529F000\n\t.word 0x3C0A0003\n\t.word 0x354A1000\n\t.word 0x3C0B0003\n\t.word 0x356B2000\n\t.word 0x3C0C0003\n\t.word 0x358C3000\n\t.word 0x3C0E0003\n\t.word 0x35CE7000\n\t.word 0xAFB00018\n\t.word 0x3C10801A\n\t.word 0x26107848\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A57828\n\t.word 0x24060010\n\t.word 0x24070002\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x24632F80\n\t.word 0xAFB1001C\n\t.word 0x3C11801A\n\t.word 0x00684021\n\t.word 0xAC438678\n\t.word 0x3C02801A\n\t.word 0x00694821\n\t.word 0xAE2874A8\n\t.word 0x3C08801A\n\t.word 0xAC4974AC\n\t.word 0x3C020003\n\t.word 0x00621021\n\t.word 0xAD0274B0\n\t.word 0x3C02801A\n\t.word 0x006A5021\n\t.word 0xAC4A74B4\n\t.word 0x3C02801A\n\t.word 0x006B5821\n\t.word 0xAC4B74B8\n\t.word 0x3C02801A\n\t.word 0x006C6021\n\t.word 0xAC4C74BC\n\t.word 0x3C02801A\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0x8DA80004\n\t.word 0x006E1821\n\t.word 0xAC4374C0\n\t.word 0x8D030008\n\t.word 0x3C02801A\n\t.word 0xAC4D7818\n\t.word 0x90630000\n\t.word 0x3C02801A\n\t.word 0xAC43781C\n\t.word 0x91A30000\n\t.word 0x3C02801A\n\t.word 0x0C02CA80\n\t.word 0xAC437820\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5E1E8\n\t.word 0x3C10801B\n\t.word 0x26108668\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A57858\n\t.word 0x24060024\n\t.word 0x24070064\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5DC00\n\t.word 0x8E2374A8\n\t.word 0x240400A9\n\t.word 0xA440000C\n\t.word 0x24630FD8\n\t.L80190150:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2463FFE8\n\t.word 0x3C02801A\n\t.word 0x8C4274AC\n\t.word 0x240400A9\n\t.word 0x24420FD8\n\t.L80190170:\n\t.word 0xAC400000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2442FFE8\n\t.word 0x3C02801A\n\t.word 0x8C4274B0\n\t.word 0x24040095\n\t.word 0x24420DF8\n\t.L80190190:\n\t.word 0xAC400000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2442FFE8\n\t.word 0x3C02801A\n\t.word 0x8C4274B4\n\t.word 0x24040077\n\t.word 0x24420B28\n\t.L801901B0:\n\t.word 0xAC400000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2442FFE8\n\t.word 0x3C02801A\n\t.word 0x8C4274B8\n\t.word 0x24040081\n\t.word 0x24420C18\n\t.L801901D0:\n\t.word 0xAC400000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2442FFE8\n\t.word 0x3C02801A\n\t.word 0x8C4274BC\n\t.word 0x2404024D\n\t.word 0x24423738\n\t.L801901F0:\n\t.word 0xAC400000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x2442FFE8\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x24842F80\n\t.word 0x27A40010\n\t.word 0x3C12800F\n\t.word 0x3C13801A\n\t.word 0x2652F2D0\n\t.word 0x3C10801B\n\t.word 0x8E63781C\n\t.word 0x26108688\n\t.word 0xA7A00010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x9442000E\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x24420800\n\t.word 0x0C0103F9\n\t.word 0xA7A20012\n\t.word 0x3C02801A\n\t.word 0x3C11801B\n\t.word 0x8C427818\n\t.word 0x26318680\n\t.word 0x94440002\n\t.word 0x0C02CDF8\n\t.word 0x02202821\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x8E62781C\n\t.word 0x26520040\n\t.word 0xAE000014\n\t.word 0xAE000018\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x86220004\n\t.word 0x00922021\n\t.word 0x0C010135\n\t.word 0xAE02001C\n\t.word 0x3C02801A\n\t.word 0x24427848\n\t.word 0x87A50010\n\t.word 0x8E030014\n\t.word 0x3C04801B\n\t.word 0xAC8087DC\n\t.word 0x8E04001C\n\t.word 0x00651821\n\t.word 0xAE030014\n\t.word 0x87A50012\n\t.word 0x8E030018\n\t.word 0x87A60014\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xAE030018\n\t.word 0xAE04001C\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x320 */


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

#define gte_avsz3() __asm__ volatile (                   \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4B58002D"                                  \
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

#define E191_PRIM_CODE(code) ((u32)(code) << 24)

#define E191_EMIT_SEMITRANS 0x1
#define E191_EMIT_OPAQUE 0x4
#define E191_EMIT_TWO_SIDED 0x10
#define E191_EMIT_DEPTH_CUE 0x40
#define E191_EMIT_TPAGE_SET 0x100
#define E191_EMIT_CLUT_SET 0x200
#define E191_EMIT_TPAGE_ADD 0x400
#define E191_EMIT_CLUT_ADD 0x800
#define E191_CLIP_X0 0x1
#define E191_CLIP_X1 0x2
#define E191_CLIP_X2 0x4
#define E191_CLIP_X3 0x8
#define E191_CLIP_Y0 0x10
#define E191_CLIP_Y1 0x20
#define E191_CLIP_Y2 0x40
#define E191_CLIP_Y3 0x80
#define E191_CLIP_QUAD_X (E191_CLIP_X0 | E191_CLIP_X1 | E191_CLIP_X2 | E191_CLIP_X3)
#define E191_CLIP_QUAD_Y (E191_CLIP_Y0 | E191_CLIP_Y1 | E191_CLIP_Y2 | E191_CLIP_Y3)
#define E191_EMIT_CLIP_X 0x141
#define E191_EMIT_CLIP_Y 0xD9
#define E191_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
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



typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} E191PrimUV;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    E191PrimUV uv0;
    u16 x1, y1;
    E191PrimUV uv1;
    u16 x2, y2;
    E191PrimUV uv2;
    u16 x3, y3;
    E191PrimUV uv3;
} E191TexQuad;

typedef struct {
    u32 colour;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
} E191EmitTexQuad;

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
} E191PrimBuild;

#define E191_CLIP_TRI_X (E191_CLIP_X0 | E191_CLIP_X1 | E191_CLIP_X2)
#define E191_CLIP_TRI_Y (E191_CLIP_Y0 | E191_CLIP_Y1 | E191_CLIP_Y2)

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    E191PrimUV uv0;
    u16 x1, y1;
    E191PrimUV uv1;
    u16 x2, y2;
    E191PrimUV uv2;
} E191TexTri;

typedef struct {
    u32 colour;
    u16 idx0, idx1;
    u32 idx2uv2;
    u32 uv0, uv1;
} E191EmitTexTri;

E191TexTri *func_80190320(E191PrimBuild *s, u32 *ot, s32 otShift, E191TexTri *poly) {
    E191EmitTexTri *tri;
    E191TexTri *prim;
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
    tri = (E191EmitTexTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 7);
            colour = s->unk020 | 0x24000000;
            prim->rgb = colour;
            if (s->flags & E191_EMIT_SEMITRANS) {
                prim->rgb = colour | E191_PRIM_CODE(2);
            }
            if (s->flags & E191_EMIT_OPAQUE) {
                prim->rgb &= ~E191_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & E191_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & E191_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E191_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E191_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E191_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & E191_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= E191_EMIT_CLIP_X) {
                        reject = E191_CLIP_X0;
                    }
                    if (prim->x1 >= E191_EMIT_CLIP_X) {
                        reject |= E191_CLIP_X1;
                    }
                    if (prim->x2 >= E191_EMIT_CLIP_X) {
                        reject |= E191_CLIP_X2;
                    }
                    if (prim->y0 >= E191_EMIT_CLIP_Y) {
                        reject |= E191_CLIP_Y0;
                    }
                    if (prim->y1 >= E191_EMIT_CLIP_Y) {
                        reject |= E191_CLIP_Y1;
                    }
                    if (prim->y2 >= E191_EMIT_CLIP_Y) {
                        reject |= E191_CLIP_Y2;
                    }
                    if ((reject & E191_CLIP_TRI_X) != E191_CLIP_TRI_X &&
                        (reject & E191_CLIP_TRI_Y) != E191_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & E191_EMIT_DEPTH_CUE) {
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
            do {
                i++;
            } while (0);
            tri++;
        } while (i < count);
    }
    s->cursor = (s32 *)tri;
    return prim;
}



E191TexQuad *func_801906B4(E191PrimBuild *s, u32 *ot, s32 otShift, E191TexQuad *poly) {
    E191EmitTexQuad *quad;
    E191TexQuad *prim;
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
    quad = (E191EmitTexQuad *)next;
    if (count > new_var) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 9);
            colour = s->unk020 | 0x2C000000;
            prim->rgb = colour;
            if (s->flags & E191_EMIT_SEMITRANS) {
                prim->rgb = colour | 0x02000000;
            }
            if (s->flags & E191_EMIT_OPAQUE) {
                prim->rgb &= 0xFDFFFFFF;
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & E191_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & E191_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E191_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E191_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E191_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & E191_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= E191_EMIT_CLIP_X) {
                        reject = E191_CLIP_X0;
                    }
                    if (prim->x1 >= E191_EMIT_CLIP_X) {
                        reject |= E191_CLIP_X1;
                    }
                    if (prim->x2 >= E191_EMIT_CLIP_X) {
                        reject |= E191_CLIP_X2;
                    }
                    if (prim->y0 >= E191_EMIT_CLIP_Y) {
                        reject |= E191_CLIP_Y0;
                    }
                    if (prim->y1 >= E191_EMIT_CLIP_Y) {
                        reject |= E191_CLIP_Y1;
                    }
                    if (prim->y2 >= E191_EMIT_CLIP_Y) {
                        reject |= E191_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= E191_EMIT_CLIP_X) {
                        reject |= E191_CLIP_X3;
                    }
                    if (prim->y3 >= E191_EMIT_CLIP_Y) {
                        reject |= E191_CLIP_Y3;
                    }
                    if ((reject & E191_CLIP_QUAD_X) != E191_CLIP_QUAD_X &&
                        (reject & E191_CLIP_QUAD_Y) != E191_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & E191_EMIT_DEPTH_CUE) {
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

__asm__(".globl func_80190AA4\nfunc_80190AA4:\n\t.word 0x27BDFFE0\n\t.word 0x00804821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D390004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A200126\n\t.word 0xAD250024\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C12FF00\n\t.word 0x246D001C\n\t.word 0x24EA001C\n\t.L80190B04:\n\t.word 0x95A4FFEC\n\t.word 0x95A3FFEE\n\t.word 0x95A2FFF0\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFE7\n\t.word 0x8D22001C\n\t.word 0x8CA30000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD23005C\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22005C\n\t.L80190B74:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22005C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22005C\n\t.L80190B98:\n\t.word 0x8DA2FFF4\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFF0\n\t.word 0x8DA2FFF8\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42FFFC\n\t.word 0x95A2FFF2\n\t.word 0x8D230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420008\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD220060\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000D9\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFFE\n\t.word 0x95230010\n\t.word 0x08064314\n\t.word 0x00431021\n\t.L80190C40:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95220010\n\t.L80190C50:\n\t.word 0x00000000\n\t.word 0xA542FFFE\n\t.L80190C58:\n\t.word 0x8D23001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9542FFF2\n\t.word 0x95230014\n\t.word 0x08064323\n\t.word 0x00431021\n\t.L80190C7C:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95220014\n\t.L80190C8C:\n\t.word 0x00000000\n\t.word 0xA542FFF2\n\t.word 0x00004021\n\t.L80190C98:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x104000B1\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AA\n\t.word 0x00000000\n\t.L80190CCC:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L80190D04:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L80190D1C:\n\t.word 0x95420004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L80190D34:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L80190D4C:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L80190D64:\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L80190D80:\n\t.word 0x24020007\n\t.word 0x1062007A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620077\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x9123005C\n\t.word 0xAD220058\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005D\n\t.word 0x00002012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005E\n\t.word 0x0000B012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230060\n\t.word 0x00007812\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x0000C012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x00007012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00006012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00005812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA122005C\n\t.word 0x001611C3\n\t.word 0xA122005D\n\t.word 0x000F11C3\n\t.word 0x91240066\n\t.word 0x9123005A\n\t.word 0x00004012\n\t.word 0xA122005E\n\t.word 0x001811C3\n\t.word 0x00830018\n\t.word 0xA1220060\n\t.word 0x000E11C3\n\t.word 0xA1220061\n\t.word 0x000C11C3\n\t.word 0xA1220062\n\t.word 0x000B11C3\n\t.word 0xA1220064\n\t.word 0x8D23001C\n\t.word 0x000811C3\n\t.word 0xA1220065\n\t.word 0x30630080\n\t.word 0x00007812\n\t.word 0x000F11C3\n\t.word 0x10600015\n\t.word 0xA1220066\n\t.word 0x25240060\n\t.word 0x25230064\n\t.word 0x2522005C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D35000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E20004\n\t.word 0xE8740000\n\t.word 0xE9550000\n\t.word 0xE8560000\n\t.word 0x080643C8\n\t.word 0x254A0028\n\t.L80190EF8:\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x254A0028\n\t.L80190F20:\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420000\n\t.word 0x00721824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x00F02024\n\t.word 0x02831807\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00521024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L80190F70:\n\t.word 0x24C60001\n\t.word 0x25AD001C\n\t.word 0x00D1102A\n\t.word 0x1440FEE1\n\t.word 0x24A5001C\n\t.L80190F84:\n\t.word 0xAD250024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x510 */

typedef union { u32 word; struct { u16 uv, id; } h; } func_80190FB4_UV;
typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} func_80190FB4_Emit;
typedef struct {
    u32 tag, rgb0;
    u16 x0, y0;
    func_80190FB4_UV uv0;
    u32 rgb1;
    u16 x1, y1;
    func_80190FB4_UV uv1;
    u32 rgb2;
    u16 x2, y2;
    func_80190FB4_UV uv2;
    u32 rgb3;
    u16 x3, y3;
    func_80190FB4_UV uv3;
} func_80190FB4_Prim;

E191TexQuad *func_80190FB4(E191PrimBuild *s, u32 *ot, s32 otShift,
                           E191TexQuad *poly) {
    func_80190FB4_Emit *emit;
    func_80190FB4_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    s32 i;
    s32 count;
    s32 shade0;
    u32 uv;
    s32 reject;

    i = 0;
    prim = (func_80190FB4_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    emit = (func_80190FB4_Emit *)next;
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
    return (E191TexQuad *)prim;
}

s32 func_801915C4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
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
        arg3 = (s32)func_80190320((E191PrimBuild *)arg0, (u32 *)arg1, arg2,
                                  (E191TexTri *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = (s32)func_801906B4((E191PrimBuild *)arg0, (u32 *)arg1, arg2,
                                          (E191TexQuad *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_80190AA4(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = (s32)func_80190FB4((E191PrimBuild *)arg0, (u32 *)arg1, arg2, (E191TexQuad *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }
    return arg3;
}

extern s16 D_801A8DF6[];
s16 func_80191748(s16 **arg0) {
    s16 *p = *arg0;
    s32 v = *(s16 *)p;
    u8 *base;
    *arg0 = p + 1;
    if (v < 0) {
        base = (u8 *)D_801A8DF6;
        v = *(s16 *)(base - (v << 1));
    }
    return v;
}

extern s32 D_801A8EFC;
void func_8019177C(s16 **arg0, s16 *arg1) {
    s16 *p = *arg0;

    arg1[0] = p[0] * D_801A8EFC;
    ++p;
    *arg0 = p;
    arg1[1] = *(u16 *)p;
    *arg0 = p + 1;
    arg1[2] = *(u16 *)(p + 1);
    *arg0 = p + 2;
}

extern s32 rsin(s32);

s32 func_801917CC(s32 arg0, s32 arg1) {
    s32 angle = arg0;
    s32 steps = arg1;
    s32 original = angle;
    s32 result;
    s32 i;
    s32 n;

    if (steps > 0) {
        n = steps >> 8;
        for (i = 0; i < n; i++) {
            angle = rsin(angle / 4);
        }
        n = (steps & 0xFF) + 1;
    } else if (steps < 0) {
        steps = -steps;
        n = steps >> 8;
        result = 0x1000;
        angle = result - angle;
        for (i = 0; i < n; i++) {
            angle = rsin(angle / 4);
        }
        result = 0x1000;
        angle = result - angle;
        n = (steps & 0xFF) + 1;
    } else {
        return angle;
    }
    result = original;
    result = (angle * n + result * (0x100 - n)) >> 8;
    return result;
}

__asm__("\t.section .text\n\t.globl func_801918C4\n\tfunc_801918C4:\n\t.word 0x27BDFF90\n\t.word 0xAFB5005C\n\t.word 0x0080A821\n\t.word 0x240401B0\n\t.word 0xAFBF006C\n\t.word 0xAFBE0068\n\t.word 0xAFB70064\n\t.word 0xAFB60060\n\t.word 0xAFB40058\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00048\n\t.word 0x00409821\n\t.word 0x26760008\n\t.word 0x267E0010\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x26690020\n\t.word 0x30420201\n\t.word 0x14400333\n\t.word 0xAFA90040\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400241\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0xA4408E8A\n\t.word 0x3C02801B\n\t.word 0x0806488C\n\t.word 0xA4408E1A\n\t.L80191944:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x30820040\n\t.word 0x10400008\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24428E18\n\t.word 0xAC628EF4\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x08064666\n\t.word 0x24428E88\n\t.L80191980:\n\t.word 0x3C02801B\n\t.word 0x24428E88\n\t.word 0xAC628EF4\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24428E18\n\t.L80191998:\n\t.word 0xAC628EF8\n\t.word 0x3C02801B\n\t.word 0x8C438EF4\n\t.word 0x3082FF3F\n\t.word 0xA4620000\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C62000B\n\t.word 0x10400218\n\t.word 0x3C02801A\n\t.word 0x2442E22C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L801919DC:\n\t.word 0x0C0645D2\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C638EF4\n\t.word 0x0806488B\n\t.word 0xA4620002\n\t.L801919F4:\n\t.word 0x3C02801B\n\t.word 0x8C458EF4\n\t.word 0x26A40014\n\t.word 0x0C0645DF\n\t.word 0x24A50010\n\t.word 0x0806488C\n\t.word 0x3C02801B\n\t.L80191A10:\n\t.word 0x26B00014\n\t.word 0x0C0645D2\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x3C10801B\n\t.word 0x8E038EF4\n\t.word 0x02602821\n\t.word 0x0C0645DF\n\t.word 0xA4620002\n\t.word 0x8E048EF4\n\t.word 0x86620000\n\t.word 0x84850010\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80191A58:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80191A70:\n\t.word 0x00001012\n\t.word 0x84850012\n\t.word 0xA4820020\n\t.word 0x86620002\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80191A98:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80191AB0:\n\t.word 0x00001012\n\t.word 0x84850014\n\t.word 0xA4820022\n\t.word 0x86620004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80191AD8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80191AF0:\n\t.word 0x00001012\n\t.word 0x0806488B\n\t.word 0xA4820024\n\t.L80191AFC:\n\t.word 0x26B00014\n\t.word 0x0C0645D2\n\t.word 0x02002021\n\t.word 0x3C11801B\n\t.word 0x8E238EF4\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94440000\n\t.word 0x24420002\n\t.word 0xA4640028\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24061000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80191B48:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80191B60:\n\t.word 0x00003012\n\t.word 0x02602821\n\t.word 0x94670012\n\t.word 0x94680014\n\t.word 0x94620010\n\t.word 0x02002021\n\t.word 0xAC600004\n\t.word 0xA467001A\n\t.word 0xA468001C\n\t.word 0xA4620018\n\t.word 0x0C0645DF\n\t.word 0xAC660008\n\t.word 0x8E248EF4\n\t.word 0x96620000\n\t.word 0x94830010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820020\n\t.word 0x96620002\n\t.word 0x94830012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4820022\n\t.word 0x96620004\n\t.word 0x94830014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x0806488B\n\t.word 0xA4820024\n\t.L80191BD4:\n\t.word 0x0C0645D2\n\t.word 0x26A40014\n\t.word 0x3C08801B\n\t.word 0x8D038EF4\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x84520000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x84620002\n\t.word 0x24041000\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80191C18:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80191C30:\n\t.word 0x00002012\n\t.word 0x3242FFF0\n\t.word 0xA4620028\n\t.word 0x3242000F\n\t.word 0xA462002A\n\t.word 0x8D028EF4\n\t.word 0xAC600004\n\t.word 0xAC640008\n\t.word 0x88640013\n\t.word 0x98640010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA864002F\n\t.word 0xB864002C\n\t.word 0xA8650033\n\t.word 0xB8650030\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x1840016C\n\t.word 0x24120001\n\t.word 0x01008821\n\t.word 0x24100034\n\t.L80191C88:\n\t.word 0x8E258EF4\n\t.word 0x26A40014\n\t.word 0x0C0645DF\n\t.word 0x00B02821\n\t.word 0x8E228EF4\n\t.word 0x26520001\n\t.word 0x8442002A\n\t.word 0x00000000\n\t.word 0x0052102A\n\t.word 0x1040FFF6\n\t.word 0x26100008\n\t.word 0x0806488C\n\t.word 0x3C02801B\n\t.L80191CBC:\n\t.word 0x3C12801B\n\t.word 0x3C11801B\n\t.word 0x8E448EF8\n\t.word 0x8E258EF4\n\t.word 0x94820010\n\t.word 0x94A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94A30012\n\t.word 0x94820012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00003812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x94830014\n\t.word 0x94A20014\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00003012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00E62021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x26B00014\n\t.word 0x8E238EF4\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x88620013\n\t.word 0x98620010\n\t.word 0x88650017\n\t.word 0x98650014\n\t.word 0xA862001B\n\t.word 0xB8620018\n\t.word 0xA865001F\n\t.word 0xB865001C\n\t.word 0x0C0645D2\n\t.word 0x02002021\n\t.word 0x02002021\n\t.word 0x8E238EF4\n\t.word 0x02602821\n\t.word 0x0C0645DF\n\t.word 0xA4620002\n\t.word 0x8E258EF4\n\t.word 0x86620000\n\t.word 0x84A40010\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80191DB4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80191DCC:\n\t.word 0x00001012\n\t.word 0x84A40012\n\t.word 0xA4A20020\n\t.word 0x86620002\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80191DF4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80191E0C:\n\t.word 0x00001012\n\t.word 0x84A40014\n\t.word 0xA4A20022\n\t.word 0x86620004\n\t.word 0x84A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80191E34:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80191E4C:\n\t.word 0x00001012\n\t.word 0x8E448EF8\n\t.word 0xA4A20024\n\t.word 0x84830000\n\t.word 0x24020003\n\t.word 0x10620025\n\t.word 0x28620004\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801B\n\t.word 0x080647DC\n\t.word 0x00000000\n\t.L80191E80:\n\t.word 0x24020004\n\t.word 0x1062002C\n\t.word 0x3C02801B\n\t.word 0x080647DC\n\t.word 0x00000000\n\t.L80191E94:\n\t.word 0x94830020\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820010\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20000\n\t.word 0x94830022\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820012\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0xA6C20002\n\t.word 0x94830024\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94820014\n\t.word 0x00004812\n\t.word 0x00491021\n\t.word 0x080647E6\n\t.word 0xA6C20004\n\t.L80191EF8:\n\t.word 0x94820018\n\t.word 0x94830020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x9482001A\n\t.word 0x94830022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x9482001C\n\t.word 0x94830024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080647E6\n\t.word 0xA6C20004\n\t.L80191F38:\n\t.word 0x84A2002A\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x8843002F\n\t.word 0x9843002C\n\t.word 0x88440033\n\t.word 0x98440030\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.word 0x080647E6\n\t.word 0x00000000\n\t.L80191F70:\n\t.word 0x8C428EF8\n\t.word 0x00000000\n\t.word 0x88430013\n\t.word 0x98430010\n\t.word 0x88440017\n\t.word 0x98440014\n\t.word 0xAAC30003\n\t.word 0xBAC30000\n\t.word 0xAAC40007\n\t.word 0xBAC40004\n\t.L80191F98:\n\t.word 0x96620000\n\t.word 0x96C30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620000\n\t.word 0x86620000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96C30002\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6620002\n\t.word 0x00002812\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96630004\n\t.word 0x96C20004\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6630004\n\t.word 0x00A42021\n\t.word 0x00004012\n\t.word 0x0C00FD29\n\t.word 0x00882021\n\t.word 0x3C03801B\n\t.word 0x8C648EF4\n\t.word 0x00000000\n\t.word 0x8C850004\n\t.word 0x84830002\n\t.word 0x00451023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80192038:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192050:\n\t.word 0x00001012\n\t.word 0x0806488B\n\t.word 0xAC820008\n\t.L8019205C:\n\t.word 0x8EA20014\n\t.word 0x00000000\n\t.word 0x94430000\n\t.word 0x24420002\n\t.word 0xAEA20014\n\t.word 0x3C028010\n\t.word 0x0806488B\n\t.word 0xA443A500\n\t.L8019207C:\n\t.word 0x0C0645D2\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C658EF4\n\t.word 0x3C068010\n\t.word 0xA4A20002\n\t.word 0x8EA30014\n\t.word 0x84C4A500\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xACA20004\n\t.word 0x94C2A500\n\t.word 0x24630002\n\t.word 0x0806484F\n\t.word 0xAEA30014\n\t.L801920BC:\n\t.word 0x3C02801B\n\t.word 0x8EA30014\n\t.word 0x8C428EFC\n\t.word 0x84640000\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x24630002\n\t.word 0xAEA30014\n\t.word 0x3C02800F\n\t.word 0x00004812\n\t.word 0x0806488B\n\t.word 0xA44902A0\n\t.L801920EC:\n\t.word 0x0C0645D2\n\t.word 0x26A40014\n\t.word 0x3C03801B\n\t.word 0x8C658EF4\n\t.word 0x00000000\n\t.word 0xA4A20002\n\t.word 0x3C02801B\n\t.word 0x8EA40014\n\t.word 0x8C428EFC\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x3C03800F\n\t.word 0x846202A0\n\t.word 0x00004812\n\t.word 0x01221023\n\t.word 0xACA20004\n\t.word 0x946202A0\n\t.word 0x24840002\n\t.word 0xAEA40014\n\t.L8019213C:\n\t.word 0x84A30002\n\t.word 0xA4A20028\n\t.word 0x0806488B\n\t.word 0xACA30008\n\t.L8019214C:\n\t.word 0x3C02801B\n\t.word 0x8C478EF4\n\t.word 0x30820040\n\t.word 0x1040000C\n\t.word 0x3C02800E\n\t.word 0x24463D70\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.word 0x0806486D\n\t.word 0x00000000\n\t.L8019218C:\n\t.word 0x3C02800E\n\t.word 0x24463D78\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8E30013\n\t.word 0xB8E30010\n\t.word 0xA8E40017\n\t.word 0xB8E40014\n\t.L801921B4:\n\t.word 0x8EA40018\n\t.word 0x0C0103E9\n\t.word 0x27A50010\n\t.word 0x3C02801B\n\t.word 0x8C478EF4\n\t.word 0x8EA30018\n\t.word 0x94E20010\n\t.word 0x94630014\n\t.word 0x27A40010\n\t.word 0x00431023\n\t.word 0xA4E20010\n\t.word 0x8EA30018\n\t.word 0x94E20012\n\t.word 0x94630018\n\t.word 0x24E50010\n\t.word 0x00431023\n\t.word 0xA4E20012\n\t.word 0x8EA30018\n\t.word 0x94E20014\n\t.word 0x9463001C\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010135\n\t.word 0xA4E20014\n\t.word 0x0806488C\n\t.word 0x3C02801B\n\t.L8019221C:\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x080649DC\n\t.word 0x24020002\n\t.L8019222C:\n\t.word 0x3C02801B\n\t.L80192230:\n\t.word 0x84428E1A\n\t.word 0x00000000\n\t.word 0x1040FDC2\n\t.word 0x3C02801B\n\t.word 0x84428E8A\n\t.word 0x00000000\n\t.word 0x1040FDBE\n\t.word 0x00009021\n\t.word 0x3C02801B\n\t.word 0x0040A021\n\t.word 0x3C02801B\n\t.word 0x0040B821\n\t.word 0x3C02801B\n\t.word 0x24428E18\n\t.word 0xAE828EF4\n\t.word 0x3C02801B\n\t.word 0x24428E88\n\t.word 0xAEE28EF8\n\t.L80192278:\n\t.word 0x8E828EF4\n\t.word 0x00000000\n\t.word 0x84430000\n\t.word 0x00000000\n\t.word 0x2C62000A\n\t.word 0x104000C9\n\t.word 0x3C02801A\n\t.word 0x2442E25C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8E848EF4\n\t.word 0x00000000\n\t.word 0x94820010\n\t.word 0x94830020\n\t.word 0x94850022\n\t.word 0x94860024\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x94820012\n\t.word 0x94830014\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA4820012\n\t.word 0x0806496D\n\t.word 0xA4830014\n\t.word 0x8E828EF4\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C0645F3\n\t.word 0xAC440004\n\t.word 0x8E848EF4\n\t.word 0x00000000\n\t.word 0x84830020\n\t.word 0x00408021\n\t.word 0x00700018\n\t.word 0x00001812\n\t.word 0x84820022\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00002812\n\t.word 0x84820024\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x94820018\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA4820010\n\t.word 0x9482001A\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xA4820012\n\t.word 0x9482001C\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x0806496D\n\t.word 0xA4820014\n\t.word 0x8E828EF4\n\t.word 0x00000000\n\t.word 0x8C440004\n\t.word 0x8C430008\n\t.word 0x84450028\n\t.word 0x00832021\n\t.word 0x0C0645F3\n\t.word 0xAC440004\n\t.word 0x00408021\n\t.word 0x8E858EF4\n\t.word 0x8FA60040\n\t.word 0x84A2002A\n\t.word 0x24A5002C\n\t.word 0x24510001\n\t.word 0x0C031C4D\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x02003821\n\t.word 0x8E868EF4\n\t.word 0x8FA50040\n\t.word 0x0C031C76\n\t.word 0x24C60010\n\t.word 0x0806496E\n\t.word 0x26520001\n\t.word 0x8E858EF4\n\t.word 0x00000000\n\t.word 0x94A20018\n\t.word 0x94A30020\n\t.word 0x94A40022\n\t.word 0x94A60024\n\t.word 0x00431021\n\t.word 0xA4A20018\n\t.word 0x94A2001A\n\t.word 0x94A3001C\n\t.word 0x00441021\n\t.word 0xA4A2001A\n\t.word 0x8CA20004\n\t.word 0x00661821\n\t.word 0xA4A3001C\n\t.word 0x8CA30008\n\t.word 0x8EE68EF8\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x84C20010\n\t.word 0x84A30018\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFC20000\n\t.word 0x84C20012\n\t.word 0x84A3001A\n\t.word 0x03C02021\n\t.word 0x00431023\n\t.word 0xAFC20004\n\t.word 0x84C20014\n\t.word 0x84A3001C\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD70\n\t.word 0xAFC20008\n\t.word 0x8E848EF4\n\t.word 0x86630000\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8EE58EF8\n\t.word 0x00000000\n\t.word 0x94A20010\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820010\n\t.word 0x86630002\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20012\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0xA4820012\n\t.word 0x86630004\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x94A20014\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431023\n\t.word 0x0806496D\n\t.word 0xA4820014\n\t.word 0x8E858EF4\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019251C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80192534:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C038010\n\t.word 0x00511021\n\t.word 0x0806496D\n\t.word 0xA462A500\n\t.word 0x8E858EF4\n\t.word 0x00000000\n\t.word 0x84A20002\n\t.word 0x8CA30008\n\t.word 0x8CA40004\n\t.word 0x00621023\n\t.word 0x24420001\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80192588:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801925A0:\n\t.word 0x00008812\n\t.word 0x94A20028\n\t.word 0x3C03800F\n\t.word 0x00511021\n\t.word 0xA46202A0\n\t.L801925B4:\n\t.word 0x26520001\n\t.L801925B8:\n\t.word 0x3C02801B\n\t.word 0x8E848EF4\n\t.word 0x24428E88\n\t.word 0xAE828EF4\n\t.word 0x3C02801B\n\t.word 0x24428E18\n\t.word 0xAEE28EF8\n\t.word 0x94830002\n\t.word 0x2A420002\n\t.word 0x2463FFFF\n\t.word 0x1440FF25\n\t.word 0xA4830002\n\t.L801925E8:\n\t.word 0x3C02801B\n\t.word 0x3C11800E\n\t.word 0x26263D70\n\t.word 0x24458F00\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C02801B\n\t.word 0x3C10800E\n\t.word 0x26063D78\n\t.word 0x24458F08\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xA8A30003\n\t.word 0xB8A30000\n\t.word 0xA8A40007\n\t.word 0xB8A40004\n\t.word 0x3C05801B\n\t.word 0x24A58E28\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02603021\n\t.word 0x8EA30018\n\t.word 0x96620000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620000\n\t.word 0x8EA30018\n\t.word 0x96620002\n\t.word 0x94630018\n\t.word 0x3C05801B\n\t.word 0x00431021\n\t.word 0xA6620002\n\t.word 0x8EA30018\n\t.word 0x96620004\n\t.word 0x9463001C\n\t.word 0x24A58E98\n\t.word 0x00431021\n\t.word 0xA6620004\n\t.word 0x8EA40018\n\t.word 0x0C010135\n\t.word 0x02C03021\n\t.word 0x8EA30018\n\t.word 0x96C20000\n\t.word 0x94630014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x8EA30018\n\t.word 0x96C20002\n\t.word 0x94630018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20002\n\t.word 0x8EA30018\n\t.word 0x96C20004\n\t.word 0x9463001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20004\n\t.word 0x26263D70\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x26063D78\n\t.word 0x8AC20003\n\t.word 0x9AC20000\n\t.word 0x8AC30007\n\t.word 0x9AC30004\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x0C02CDAE\n\t.word 0x240401B0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400005\n\t.word 0x00001021\n\t.word 0x96A3000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L80192770:\n\t.word 0x8FBF006C\n\t.word 0x8FBE0068\n\t.word 0x8FB70064\n\t.word 0x8FB60060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFB8 + table */
extern char L801919DC__t191_0[] __asm__(".L801919DC");
extern char L801919F4__t191_0[] __asm__(".L801919F4");
extern char L80191A10__t191_0[] __asm__(".L80191A10");
extern char L80191AFC__t191_0[] __asm__(".L80191AFC");
extern char L80191BD4__t191_0[] __asm__(".L80191BD4");
extern char L80191CBC__t191_0[] __asm__(".L80191CBC");
extern char L8019205C__t191_0[] __asm__(".L8019205C");
extern char L8019207C__t191_0[] __asm__(".L8019207C");
extern char L801920BC__t191_0[] __asm__(".L801920BC");
extern char L801920EC__t191_0[] __asm__(".L801920EC");
extern char L8019214C__t191_0[] __asm__(".L8019214C");
void *const jtbl_8019E22C__tbl[] __asm__("jtbl_8019E22C") __attribute__((aligned(8))) = {
    &L801919DC__t191_0, &L801919F4__t191_0, &L80191A10__t191_0, &L80191AFC__t191_0, &L80191BD4__t191_0, &L80191CBC__t191_0, &L8019205C__t191_0, &L8019207C__t191_0, &L801920BC__t191_0, &L801920EC__t191_0, &L8019214C__t191_0,
};
__asm__(".section .text");

extern void func_801918C4(void);
extern u16 D_801A8668;
extern void *func_800B2A84__init(s32, s32) __asm__("func_800B2A84");

void func_801927A4(s32 arg0, s32 arg1, s32 arg2) {
    void *p = func_800B2A84__init((s32)&D_801A8668, (s32)&func_801918C4);

    *(u16 *)((u8 *)p + 0xC) = 0;
    *(u16 *)((u8 *)p + 0xE) = 0;
    *(u32 *)((u8 *)p + 0x14) = arg0;
    *(u32 *)((u8 *)p + 0x18) = arg1;
    *(u32 *)((u8 *)p + 0x1C) = arg2;
    D_801A8EFC = 1;
}

__asm__(".globl func_80192814\nfunc_80192814:\n\t.word 0x27BDF0C0\n\t.word 0xAFB00F18\n\t.word 0x00808021\n\t.word 0x24040058\n\t.word 0xAFBF0F3C\n\t.word 0xAFBE0F38\n\t.word 0xAFB70F34\n\t.word 0xAFB60F30\n\t.word 0xAFB50F2C\n\t.word 0xAFB40F28\n\t.word 0xAFB30F24\n\t.word 0xAFB20F20\n\t.word 0x0C02CDA6\n\t.word 0xAFB10F1C\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x8C730000\n\t.word 0x00409021\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x1440004C\n\t.word 0x267E0010\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x104000C4\n\t.word 0x0000B021\n\t.word 0x03C08821\n\t.L80192884:\n\t.word 0x26240004\n\t.word 0x0C01049D\n\t.word 0x02402821\n\t.word 0x86230000\n\t.word 0x2402FFFF\n\t.word 0x1462002E\n\t.word 0x00031040\n\t.word 0x02402021\n\t.word 0x86620002\n\t.word 0x26450040\n\t.word 0xAE420048\n\t.word 0xAE420044\n\t.word 0x0C010159\n\t.word 0xAE420040\n\t.word 0x8E420000\n\t.word 0x8E430004\n\t.word 0x8E440008\n\t.word 0x8E45000C\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0xAE240018\n\t.word 0xAE25001C\n\t.word 0x8E420010\n\t.word 0x8E430014\n\t.word 0x8E440018\n\t.word 0x8E45001C\n\t.word 0xAE220020\n\t.word 0xAE230024\n\t.word 0xAE240028\n\t.word 0xAE25002C\n\t.word 0x86630008\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE220024\n\t.word 0x8663000A\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE220028\n\t.word 0x8663000C\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0x08064A60\n\t.word 0xAE22002C\n\t.L80192954:\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x03C28021\n\t.word 0x26040010\n\t.word 0x02402821\n\t.word 0xAE400014\n\t.word 0xAE400018\n\t.word 0x86020002\n\t.word 0x26260010\n\t.word 0x0C00FF09\n\t.word 0xAE42001C\n\t.L80192980:\n\t.word 0x92620000\n\t.word 0x26D60001\n\t.word 0x02C2102A\n\t.word 0x1440FFBD\n\t.word 0x26310030\n\t.word 0x08064AE3\n\t.word 0x00000000\n\t.L8019299C:\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x0000B021\n\t.word 0x27B50A10\n\t.word 0x27A70010\n\t.word 0x00E0B821\n\t.word 0x03C08821\n\t.word 0xAFB50F10\n\t.word 0xAFA70F14\n\t.L801929C4:\n\t.word 0x26240004\n\t.word 0x0C01049D\n\t.word 0x02402821\n\t.word 0x86340000\n\t.word 0x2402FFFF\n\t.word 0x1682002C\n\t.word 0x00141040\n\t.word 0x02402021\n\t.word 0x26450040\n\t.word 0x86620002\n\t.word 0x02E03021\n\t.word 0xAE420048\n\t.word 0xAE420044\n\t.word 0x0C02F0EE\n\t.word 0xAE420040\n\t.word 0x8622000A\n\t.word 0x02E02021\n\t.word 0x00021080\n\t.word 0xAEA20000\n\t.word 0x8622000C\n\t.word 0x02A02821\n\t.word 0x00021080\n\t.word 0xAEA20004\n\t.word 0x8622000E\n\t.word 0x26260010\n\t.word 0x00021080\n\t.word 0x0C02F0EE\n\t.word 0xAEA20008\n\t.word 0x86630008\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE220024\n\t.word 0x8663000A\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE220028\n\t.word 0x8663000C\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0x08064ADC\n\t.word 0xAE22002C\n\t.L80192A8C:\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x03C28021\n\t.word 0x26040010\n\t.word 0x26450050\n\t.word 0xA6400050\n\t.word 0xA6400052\n\t.word 0x96020002\n\t.word 0x26460040\n\t.word 0x0C010121\n\t.word 0xA6420054\n\t.word 0x00142140\n\t.word 0x02402821\n\t.word 0x8E420040\n\t.word 0x8E030024\n\t.word 0x8FA70F14\n\t.word 0x00431021\n\t.word 0xAE220024\n\t.word 0x8E420044\n\t.word 0x8E030028\n\t.word 0x02E03021\n\t.word 0x00431021\n\t.word 0xAE220028\n\t.word 0x8E420048\n\t.word 0x8E03002C\n\t.word 0x00E42021\n\t.word 0x00431021\n\t.word 0x0C00FEC5\n\t.word 0xAE22002C\n\t.word 0x00142100\n\t.word 0x8FA70F10\n\t.word 0x8623000A\n\t.word 0x00E42021\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0xAEA20000\n\t.word 0x8623000C\n\t.word 0x8C820004\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0xAEA20004\n\t.word 0x8623000E\n\t.word 0x8C820008\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02A02821\n\t.word 0x26260010\n\t.word 0x02E02021\n\t.word 0x00003812\n\t.word 0x00071283\n\t.word 0x0C02F0EE\n\t.word 0xAEA20008\n\t.L80192B70:\n\t.word 0x26B50010\n\t.word 0x26F70020\n\t.word 0x92620000\n\t.word 0x26D60001\n\t.word 0x02C2102A\n\t.word 0x1440FF8F\n\t.word 0x26310030\n\t.L80192B8C:\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x8FBF0F3C\n\t.word 0x8FBE0F38\n\t.word 0x8FB70F34\n\t.word 0x8FB60F30\n\t.word 0x8FB50F2C\n\t.word 0x8FB40F28\n\t.word 0x8FB30F24\n\t.word 0x8FB20F20\n\t.word 0x8FB10F1C\n\t.word 0x8FB00F18\n\t.word 0x27BD0F40\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3B4 */

typedef struct {
    /* 0x00 */ u8 *unk0;
    /* 0x04 */ s32 unk4;
} func_80192CB8_state;

s32 func_80192BC8(func_80192CB8_state *arg0, s16 arg1) {
    register u8 *p asm("$3");
    register s32 sum asm("$7");
    register s32 val asm("$2");
    register s32 b0 asm("$2");
    register s32 b1 asm("$6");
    register s32 b2 asm("$8");
    s32 shift = arg1;
    s32 bits = arg0->unk4;
    s32 mask;
    s32 rshift;

    sum = bits + shift;
    p = arg0->unk0;
    b0 = p[0];
    b1 = p[1];
    b2 = p[2];
    val = b0 | (b1 << 8) | (b2 << 16);
    arg0->unk0 = p + (sum >> 3);
    arg0->unk4 = sum & 7;
    mask = ~(-1 << shift);
    val = (val >> bits) & mask;
    rshift = 16 - shift;
    val <<= rshift;
    val = (s16)val;
    return val >> rshift;
}

__asm__(".globl func_80192C3C\nfunc_80192C3C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C860000\n\t.word 0x8C850004\n\t.word 0x90C20001\n\t.word 0x90C30000\n\t.word 0x00021200\n\t.word 0x00621825\n\t.word 0x00A31807\n\t.word 0x28A20006\n\t.word 0x10400003\n\t.word 0x30670003\n\t.word 0x08064B22\n\t.word 0x24A20002\n\t.L80192C74:\n\t.word 0x8C820004\n\t.word 0x24C30001\n\t.word 0xAC830000\n\t.word 0x24420002\n\t.word 0x30420007\n\t.L80192C88:\n\t.word 0xAC820004\n\t.word 0x3C02801A\n\t.word 0x244277D0\n\t.word 0x00E21021\n\t.word 0x90450000\n\t.word 0x0C064AF2\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x8FBF0010\n\t.word 0x00021403\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x7C */


extern u8 D_801A77D4[];
extern s32 func_80192BC8(func_80192CB8_state *, s16);

s16 func_80192CB8(func_80192CB8_state *arg0) {
    u8 *p;
    s32 bit;
    s32 flag;
    s32 ret;

    p = arg0->unk0;
    bit = arg0->unk4;
    flag = *p & (1 << bit);
    if (bit < 7) {
        arg0->unk4 = bit + 1;
    } else {
        arg0->unk0 = p + 1;
        arg0->unk4 = 0;
    }
    if (flag == 0) {
        return 0;
    }
    p = arg0->unk0;
    bit = arg0->unk4;
    flag = ((*p) | (*(p + 1) << 8)) >> bit & 3;
    if (bit < 6) {
        arg0->unk4 = bit + 2;
    } else {
        arg0->unk0 = p + 1;
        arg0->unk4 = (arg0->unk4 + 2) & 7;
    }
    ret = func_80192BC8(arg0, D_801A77D4[flag]);
    return ret;
}

s32 func_80192D78(s32 *a0) {
    s32 bit = *(u8 *)a0[0] & (1 << a0[1]);

    if (a0[1] < 7) {
        a0[1] = a0[1] + 1;
    } else {
        a0[0] = a0[0] + 1;
        a0[1] = 0;
    }
    if (bit == 0) {
        return 0x400;
    }
    return (s16)(func_80192BC8((func_80192CB8_state *)a0, 0x10) + 0x400);
}

__asm__(".globl func_80192DEC\nfunc_80192DEC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x92820006\n\t.word 0x92830007\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x14400003\n\t.word 0x0080F021\n\t.word 0x08064CBA\n\t.word 0x24020001\n\t.L80192E3C:\n\t.word 0x0C02CDA6\n\t.word 0x24040008\n\t.word 0x00409021\n\t.word 0x0000B021\n\t.word 0x8FC50004\n\t.word 0x92830000\n\t.word 0x86820002\n\t.word 0x8CA40008\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x8C630004\n\t.word 0x8CB30000\n\t.word 0x0083B821\n\t.word 0x02E21021\n\t.word 0xAE420000\n\t.word 0x86820004\n\t.word 0x00000000\n\t.word 0xAE420004\n\t.word 0x24020001\n\t.word 0x96830000\n\t.word 0x104000FA\n\t.word 0x26750010\n\t.word 0x30620100\n\t.L80192E98:\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x92820006\n\t.word 0x00000000\n\t.word 0x1440005C\n\t.word 0x00000000\n\t.L80192EB0:\n\t.word 0x0C064B0F\n\t.word 0x02402021\n\t.word 0x96630008\n\t.word 0x02402021\n\t.word 0x00621821\n\t.word 0x0C064B0F\n\t.word 0xA6630008\n\t.word 0x9663000A\n\t.word 0x02402021\n\t.word 0x00621821\n\t.word 0x0C064B0F\n\t.word 0xA663000A\n\t.word 0x02402021\n\t.word 0x9663000C\n\t.word 0x24050001\n\t.word 0x00621821\n\t.word 0x0C064AF2\n\t.word 0xA663000C\n\t.word 0x30440001\n\t.word 0x00042200\n\t.word 0x96630000\n\t.word 0x30420001\n\t.word 0x3063FEFF\n\t.word 0x00641825\n\t.word 0x1440001D\n\t.word 0xA6630000\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x104000C4\n\t.word 0x00008821\n\t.word 0x02A08021\n\t.L80192F2C:\n\t.word 0x0C064B2E\n\t.word 0x02402021\n\t.word 0x96030004\n\t.word 0x02402021\n\t.word 0x00621821\n\t.word 0x0C064B2E\n\t.word 0xA6030004\n\t.word 0x96030006\n\t.word 0x02402021\n\t.word 0x00621821\n\t.word 0x0C064B2E\n\t.word 0xA6030006\n\t.word 0x96030008\n\t.word 0x26310001\n\t.word 0x00621821\n\t.word 0xA6030008\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFEC\n\t.word 0x26100030\n\t.word 0x08064C8D\n\t.word 0x00000000\n\t.L80192F88:\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x104000A8\n\t.word 0x00008821\n\t.word 0x02A08021\n\t.L80192F9C:\n\t.word 0x0C064B2E\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x96030004\n\t.word 0x26310001\n\t.word 0x00621821\n\t.word 0x0C064B2E\n\t.word 0xA6030004\n\t.word 0x96030006\n\t.word 0x02402021\n\t.word 0x00621821\n\t.word 0x0C064B2E\n\t.word 0xA6030006\n\t.word 0x96030008\n\t.word 0x02402021\n\t.word 0x00621821\n\t.word 0x0C064B5E\n\t.word 0xA6030008\n\t.word 0x02402021\n\t.word 0x0C064B5E\n\t.word 0xA602000A\n\t.word 0x02402021\n\t.word 0x0C064B5E\n\t.word 0xA602000C\n\t.word 0xA602000E\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFE3\n\t.word 0x26100030\n\t.word 0x08064C8D\n\t.word 0x00000000\n\t.L8019301C:\n\t.word 0x0C064B0F\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x96620008\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C064B0F\n\t.word 0xA6620008\n\t.word 0x02402021\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x9662000A\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C064B0F\n\t.word 0xA662000A\n\t.word 0x02402021\n\t.word 0x24050001\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x9662000C\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C064AF2\n\t.word 0xA662000C\n\t.word 0x30440001\n\t.word 0x00042200\n\t.word 0x96630000\n\t.word 0x30420001\n\t.word 0x3063FEFF\n\t.word 0x00641825\n\t.word 0x1440002C\n\t.word 0xA6630000\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x1040005A\n\t.word 0x00008821\n\t.word 0x02A08021\n\t.L801930D4:\n\t.word 0x0C064B2E\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x26310001\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x96020004\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C064B2E\n\t.word 0xA6020004\n\t.word 0x02402021\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x96020006\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C064B2E\n\t.word 0xA6020006\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x96020008\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFDD\n\t.word 0x26100030\n\t.word 0x08064C8D\n\t.word 0x00000000\n\t.L8019316C:\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x1040002F\n\t.word 0x00008821\n\t.word 0x02A08021\n\t.L80193180:\n\t.word 0x0C064B2E\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x26310001\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x96020004\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C064B2E\n\t.word 0xA6020004\n\t.word 0x02402021\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x96020006\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C064B2E\n\t.word 0xA6020006\n\t.word 0x02402021\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x96020008\n\t.word 0x00031843\n\t.word 0x00431021\n\t.word 0x0C064B5E\n\t.word 0xA6020008\n\t.word 0x02402021\n\t.word 0x0C064B5E\n\t.word 0xA602000A\n\t.word 0x02402021\n\t.word 0x0C064B5E\n\t.word 0xA602000C\n\t.word 0xA602000E\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFD4\n\t.word 0x26100030\n\t.L80193234:\n\t.word 0x92820006\n\t.word 0x92830007\n\t.word 0x24420001\n\t.word 0xA2820006\n\t.word 0x304200FF\n\t.word 0x0043102B\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x96830000\n\t.word 0x26D60001\n\t.word 0x00031242\n\t.word 0x30420001\n\t.word 0x24420001\n\t.word 0x02C2102A\n\t.word 0x1440FF0A\n\t.word 0x30620100\n\t.L80193274:\n\t.word 0x96830000\n\t.L80193278:\n\t.word 0x00000000\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x30630D00\n\t.word 0x24020100\n\t.word 0x14620008\n\t.word 0x00000000\n\t.L80193294:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00571023\n\t.word 0xA6820002\n\t.word 0x96420004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.L801932B0:\n\t.word 0x96830000\n\t.word 0x03C02021\n\t.word 0x00031282\n\t.word 0x30420003\n\t.word 0x24420001\n\t.word 0x30420001\n\t.word 0x00021280\n\t.word 0x3063F3FF\n\t.word 0x00621825\n\t.word 0x0C064A05\n\t.word 0xA6830000\n\t.word 0x0C02CDAE\n\t.word 0x24040008\n\t.word 0x00001021\n\t.L801932E8:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x530 */

void func_8019331C_impl(u8 *arg0, u8 *arg1, s16 arg2) __asm__("func_8019331C");

void func_8019331C_impl(u8 *arg0, u8 *arg1, s16 arg2) {
    u8 *v1 = *(u8 **)(*(u8 **)(arg0 + 0x04) + 0x08);
    s32 off = (s32)((s16)arg2 << 0x10) >> 0xE;
    s32 v0 = off + (s32)v1;
    u32 delta = *(u32 *)(v0 + 0x04);
    u8 a0;
    u32 masked;
    u16 v;
    u8 *a2;
    u8 *p;
    s32 i;

    arg1[0] = arg2;
    arg1[6] = 0;
    a0 = *(u8 *)(v1 + delta);
    v = *(u16 *)arg1;
    masked = v & 0xF3FF;
    *(u16 *)(arg1 + 0x02) = 1;
    *(u16 *)(arg1 + 0x04) = 0;
    *(u16 *)arg1 = masked;
    arg1[7] = a0;
    if (v & 0x100) {
        arg1[7] = (arg1[7] - 1) * 2 + 1;
    }
    a2 = *(u8 **)(*(u8 **)(arg0 + 0x04) + 0x00);
    *(u16 *)(a2 + 0x08) = 0;
    *(u16 *)(a2 + 0x0A) = 0;
    *(u16 *)(a2 + 0x0C) = 0;
    p = a2;
    for (i = 0; i < *(u8 *)a2; i++) {
        *(u16 *)(p + 0x14 + 0x04) = 0;
        *(u16 *)(p + 0x14 + 0x02) = 0;
        *(u16 *)(p + 0x14 + 0x00) = 0;
        p += 0x30;
    }
    func_80192DEC(arg0, arg1, a2);
}

typedef struct {
    s16 m[3][3];
    s32 t[3];
} F191Matrix;

typedef struct {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad38[0x10];
} F191Entry;

extern void CompMatrix(F191Matrix *m0, F191Matrix *m1, F191Matrix *m2);
extern s32 D_801A77D8[];

s32 func_801933F0(s32 *arg0, s32 arg1, void *arg2) {
    u8 *base = *(u8 **)arg0[1];
    s32 i = 0;
    register s32 ret asm("s1") = 0; /* pinned for exact register allocation */

    if (*base != 0) {
        s32 *flags = D_801A77D8;
        F191Entry *e = (F191Entry *)(base + 0x20);
        s32 j = 0;
        do {
            s32 t;
            F191Matrix *m = (F191Matrix *)&e[j];
            CompMatrix((F191Matrix *)arg2, m, m);
            t = e[j].unk1C;
            if (t < -0x7D00) {
                e[j].unk1C = -0x7D00;
                ret |= *flags;
            } else if (t > 0x7D00) {
                e[j].unk1C = 0x7D00;
                ret |= *flags;
            }
            CompMatrix((F191Matrix *)arg1, m, m);
            j++;
            flags++;
        } while (++i < *base);
    }
    return ret;
}

void func_801934E0(u8 *arg0, u8 *arg1, u8 *arg2, s16 arg3) {
    u8 *temp_v1 = arg1 + 0xC;

    *(u16 *)(arg0 + 0x00) = 2;
    *(u32 *)(arg0 + 0x28) = 0x808080;
    *(u8 *)(arg0 + 0x07) = 0;
    *(u8 *)(arg0 + 0x61) = 0;
    *(u8 *)(arg0 + 0x60) = 0;
    *(u32 *)(arg0 + 0x68) = (u32)temp_v1;
    *(u32 *)(arg0 + 0x64) = (u32)temp_v1;
    *(u32 *)(arg0 + 0x78) = 0;
    *(u32 *)(arg0 + 0x7C) = -1;
    *(u32 *)(arg0 + 0x84) = (u32)arg1;
    *(u32 *)(temp_v1 + 0x00) = (u32)(arg2 + *(u32 *)(arg2 + 0x04));
    *(u32 *)(temp_v1 + 0x04) = (u32)(arg2 + *(u32 *)(arg2 + 0x08));
    *(u32 *)(temp_v1 + 0x08) = (u32)(arg2 + *(u32 *)(arg2 + 0x0C));
    *(u16 *)(arg1 + 0x02) = arg3;
    *(u32 *)(arg1 + 0x30) = (u32)(arg2 + *(u32 *)(arg2 + 0x10));
}

s32 func_8019331C(s32, s32, s16);                     /* extern */

void func_80193564(s32 arg0, s16 arg1) {
    func_8019331C(arg0 + 0x60, arg0 + 0x6C, arg1);
}

void func_80193594(s32 arg0) {
    s32 s1 = arg0 + 0x60;
    s32 s2 = arg0 + 0x6C;

    if ((func_80192DEC(s1, s2) == 1) && !(*(u16 *)arg0 & 1)) {
        func_8019331C(s1, s2, *(u8 *)s2);
    }
}

extern void *func_800B3698__3608(s32) __asm__("func_800B3698");
extern s32 func_800B36B8__3608(s32) __asm__("func_800B36B8");
extern s32 func_800BB1B4__3608(s32, void *, void *, s32, s32) __asm__("func_800BB1B4");
extern s32 func_80192814__3608(void *) __asm__("func_80192814");
extern s32 func_801933F0__3608(s32 *, s32, void *) __asm__("func_801933F0");
extern u32 D_801A74C0__3608 __asm__("D_801A74C0");
extern u32 *D_800FA4FC__3608 __asm__("D_800FA4FC");
extern u8 *D_800FA5E8__3608 __asm__("D_800FA5E8");
extern s32 D_800FA5F0;

typedef struct {
    u8 pad0[0x24];
    u32 unk24;
    u8 pad28[0x8];
    u32 unk30;
    s16 unk34;
    s16 unk36;
    u16 unk38;
    u16 unk3A;
    u32 unk3C;
    u32 unk40;
    u16 unk44;
    u8 pad46[2];
    u32 unk48;
} func_80193608_Prim;

void func_80193608(u8 *arg0, s32 arg1) {
    func_80193608_Prim *prim;
    u8 *temp_s3;
    s32 temp_v0;

    prim = func_800B3698__3608(0x4C);
    temp_s3 = arg0 + 0x60;
    temp_v0 = func_801933F0__3608((s32 *)temp_s3, arg1, arg0 + 0x40);
    prim->unk38 = 0x140;
    prim->unk24 = D_801A74C0__3608;
    prim->unk30 = (u32)D_800FA4FC__3608;
    prim->unk34 = 0;
    prim->unk36 = 0;
    prim->unk3A = 0xD8;
    *(u32 *)((u8 *)prim + 0x3C) = *(u32 *)(arg0 + 0x28);
    prim->unk48 = 0;
    prim->unk44 = 0;
    prim->unk40 = *(u32 *)(arg0 + 0x7C) ^ temp_v0;
    D_800FA5F0 = func_800BB1B4__3608(*(s32 *)(temp_s3 + 4), (u8 *)prim + 0x20,
                               (void *)(D_800FA5E8__3608 + 0x44), 4, D_800FA5F0);
    func_80192814__3608(temp_s3);
    func_800B36B8__3608(0x4C);
}

extern void func_800BB140(s16 *, s16, s16);

void func_801936F0(u8 *arg0, s32 arg1, s32 arg2) {
    s16 sp[4];
    u8 *data;
    u8 *table;
    u8 *entry;
    u8 *anim;
    u8 *dst;
    s32 value;
    s32 i;
    s32 flags;
    s32 base;
    s32 step;

    data = *(u8 **)(arg0 + 0x84);
    table = *(u8 **)(data + 0x30);
    if (table == NULL) {
        return;
    }
    entry = table + arg1;
    if (*entry == 0) {
        return;
    }
    i = 0;
    flags = *(u16 *)(data + 2);
    anim = table + *entry;
    dst = anim + (arg2 * 2 + 5);
    value = *anim;
    for (i = 0; i < 12; i++) {
        if (((flags >> i) & 1) != 0) {
            value--;
            if (value == -1) {
                value = i;
                break;
            }
        }
    }
    base = 0x340 - ((value / 2) << 6);
    sp[0] = *dst + base;
    step = (value & 1) << 7;
    sp[1] = *(dst + 1) + step + 0x100;
    sp[2] = *(anim + 3);
    sp[3] = *(anim + 4);
    func_800BB140(sp, (s16)(*(anim + 1) + base), (s16)(*(anim + 2) + step + 0x100));
}

extern u16 D_801A8668;

void func_801937F8(s32 arg) {
    u16 *p = func_800B2A84(&D_801A8668, arg);
    p[6] = 0;
    p[7] = 0;
}

void func_80193824(u16 *arg0) {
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

void func_80193848(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
}

void func_80193878(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    s32 mask = ~0x200;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p &= mask;
    }
}

typedef struct {
    u8 pad0[0xC];
    s16 frame;
    s16 limit;
    u8 pad10[8];
    s16 value;
    s16 extra;
} VariantEnt;

extern void func_800C6DB4(s32, s32);


extern s32 D_800EEC5C;

s32 func_801938AC(VariantEnt *e) {
    func_800C6DB4((e->value / e->limit) * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    if ((s16)e->frame < e->limit) {
        return 0;
    }
    if (e->extra == 0) {
        return 2;
    }
    func_80193878();
    return 2;
}

s32 func_80193978(VariantEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
    if (e->frame == 0 && e->extra != 0) {
        func_80193848();
    }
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

void func_80193A64(void) {
    extern u16 D_801A8668;
    extern void *func_800B2A84(void *, void *);
    void *p = func_800B2A84(&D_801A8668, &func_801938AC);
    *(u16 *)(p + 0xE) = 0x10;
    *(u16 *)(p + 0x18) = 0x1000;
    *(u16 *)(p + 0xC) = 0;
    *(u16 *)(p + 0x1A) = 1;
}

void func_80193AA8(void) {
    extern u16 D_801A8668;
    extern void *func_800B2A84(void *, void *);
    void *p = func_800B2A84(&D_801A8668, &func_80193978);
    *(u16 *)(p + 0xE) = 0x10;
    *(u16 *)(p + 0x18) = 0x1000;
    *(u16 *)(p + 0xC) = 0;
    *(u16 *)(p + 0x1A) = 1;
}

__asm__(".globl func_80193AEC\nfunc_80193AEC:\n\t.word 0x3C02801B\n\t.word 0x8C438DF4\n\t.word 0x00000000\n\t.word 0x18600015\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x3C02801B\n\t.word 0x24458DD8\n\t.L80193B14:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x24840001\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x0086102A\n\t.word 0x1440FFF2\n\t.word 0x24A50004\n\t.L80193B50:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_80193B58\nfunc_80193B58:\n\t.word 0x3C02801B\n\t.word 0x8C438DF4\n\t.word 0x00000000\n\t.word 0x18600015\n\t.word 0x00002021\n\t.word 0x3C02800F\n\t.word 0x2447F2D0\n\t.word 0x00603021\n\t.word 0x3C02801B\n\t.word 0x24458DD8\n\t.L80193B80:\n\t.word 0x8CA30000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0x94430000\n\t.word 0x24840001\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x0086102A\n\t.word 0x1440FFF2\n\t.word 0x24A50004\n\t.L80193BBC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

typedef struct {
    u8 pad0[4];
    u8 pad4[4];
} Func80193BC4_Pair;

extern s32 D_801A8DF4;
extern s32 D_801A8DD8[];
extern u8 D_801A8878[];
extern u8 D_801A8C98[];
extern u8 D_800EF2D0[] __asm__("D_800EF2D0");

void func_80193BC4(void) {
    s32 i;

    for (i = 0; i < D_801A8DF4; i++) {
        s32 idx = D_801A8DD8[i];
        u8 *dst = &D_800EF2D0[idx * 0x9C];

        *(Func80193BC4_Pair *)(dst + 0x1C) = *(Func80193BC4_Pair *)(D_801A8878 + idx * 8);
        *(Func80193BC4_Pair *)(dst + 0x94) = *(Func80193BC4_Pair *)(D_801A8C98 + idx * 8);
    }
}

__asm__(".globl func_80193C7C\nfunc_80193C7C:\n\t.word 0x3C0A801B\n\t.word 0x8D428DF4\n\t.word 0x00000000\n\t.word 0x18400020\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x244C8878\n\t.word 0x3C02800F\n\t.word 0x244BF2D0\n\t.word 0x3C02801B\n\t.word 0x24498DD8\n\t.L80193CA8:\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0x25080001\n\t.word 0x000320C0\n\t.word 0x008C2021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x004B1021\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88450023\n\t.word 0x98450020\n\t.word 0xA8830003\n\t.word 0xB8830000\n\t.word 0xA8850007\n\t.word 0xB8850004\n\t.word 0x94430020\n\t.word 0x8D448DF4\n\t.word 0x2463A240\n\t.word 0x0104202A\n\t.word 0x1480FFE8\n\t.word 0xA4430020\n\t.L80193D0C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

typedef struct {
    u8 unk0[4];
    u8 unk4[4];
} Func80193D14_Pair;

void func_80193D14(void) {
    s32 i;

    for (i = 0; i < D_801A8DF4; i++) {
        s32 idx = D_801A8DD8[i];
        u8 *src = D_801A8878 + idx * 8;
        u8 *dst = &D_800EF2D0[idx * 0x9C];

        *(Func80193D14_Pair *)src = *(Func80193D14_Pair *)(dst + 0x1C);
        *(Func80193D14_Pair *)(D_801A8C98 + idx * 8) = *(Func80193D14_Pair *)(dst + 0x94);
    }
}

typedef struct {
    u8 unk0[4];
    u8 unk4[4];
} Func80193DCC_Pair;

typedef struct {
    u8 pad[0x9C];
} Func80193DCC_Slot;

extern u8 *D_801A7818;
extern u8 D_801A8C98[];
extern Func80193DCC_Slot D_800EF2D0__dcc[] __asm__("D_800EF2D0");

void func_80193DCC(void) {
    s32 i;

    for (i = 0; i < *(u8 *)(*(u8 **)(D_801A7818 + 4) + 0x10); i++) {
        u8 idx = *(u8 *)(*(u8 **)(*(u8 **)(D_801A7818 + 4) + 8) + i * 0x18);
        u8 *dst = (u8 *)(D_800EF2D0__dcc + idx);
        u8 *src = D_801A8C98 + idx * 8;

        *(Func80193DCC_Pair *)(dst + 0x94) = *(Func80193DCC_Pair *)src;
    }
}

__asm__(".globl func_80193E90\nfunc_80193E90:\n\t.word 0x3C02801A\n\t.word 0x8C437818\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x00002021\n\t.word 0x00603021\n\t.word 0x3C02800F\n\t.word 0x2448F2D0\n\t.word 0x24070100\n\t.word 0x00802821\n\t.L80193EC8:\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x00A21021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0xA4470096\n\t.word 0x8CC20004\n\t.word 0x24840001\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0082102A\n\t.word 0x1440FFEC\n\t.word 0x24A50018\n\t.L80193F1C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_80193F24\nfunc_80193F24:\n\t.word 0x3C02801A\n\t.word 0x8C437818\n\t.word 0x00000000\n\t.word 0x8C620004\n\t.word 0x00005821\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040004C\n\t.word 0x01603821\n\t.word 0x00607021\n\t.word 0x3C02800F\n\t.word 0x244DF2D0\n\t.word 0x00E05021\n\t.word 0x3C02801B\n\t.word 0x244C8DD8\n\t.word 0x01804821\n\t.L80193F64:\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x01421021\n\t.word 0x90450000\n\t.word 0x18E0000D\n\t.word 0x00002021\n\t.word 0x01801821\n\t.L80193F88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450006\n\t.word 0x0087102A\n\t.word 0x24840001\n\t.word 0x0087102A\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x0087102A\n\t.L80193FAC:\n\t.word 0x14400028\n\t.word 0x3C02801A\n\t.L80193FB4:\n\t.word 0xAD250000\n\t.word 0x25290004\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x000210C0\n\t.word 0x00451023\n\t.word 0x00021080\n\t.word 0x004D4021\n\t.word 0x8D05008C\n\t.word 0x00000000\n\t.word 0x10A0001B\n\t.word 0x24E70001\n\t.word 0x10A80019\n\t.word 0x00071080\n\t.word 0x004C3021\n\t.L80193FF0:\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040000F\n\t.word 0x00001821\n\t.word 0x01A02021\n\t.L80194008:\n\t.word 0x10850006\n\t.word 0x28620007\n\t.word 0x24630001\n\t.word 0x28620007\n\t.word 0x1440FFFB\n\t.word 0x2484009C\n\t.word 0x28620007\n\t.L80194024:\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0xACC30000\n\t.word 0x24C60004\n\t.word 0x25290004\n\t.word 0x24E70001\n\t.L8019403C:\n\t.word 0x8CA5008C\n\t.word 0x00000000\n\t.word 0x14A8FFEA\n\t.word 0x00000000\n\t.L8019404C:\n\t.word 0x3C02801A\n\t.L80194050:\n\t.word 0x8C427818\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x256B0001\n\t.word 0x0162102A\n\t.word 0x1440FFBD\n\t.word 0x254A0018\n\t.L80194074:\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC478DF4"); /* 0x15C */

__asm__(".globl func_80194080\nfunc_80194080:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0054\n\t.word 0xAFB20050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x0806502E\n\t.word 0x24528858\n\t.L801940B0:\n\t.word 0x3C02801B\n\t.word 0x24528818\n\t.L801940B8:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x24421A00\n\t.word 0xAC820000\n\t.word 0x24020030\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x86240016\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801941B8:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x154 */

__asm__(".globl func_801941D4\nfunc_801941D4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0054\n\t.word 0xAFB20050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x08065083\n\t.word 0x24528858\n\t.L80194204:\n\t.word 0x3C02801B\n\t.word 0x24528818\n\t.L8019420C:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x244232BC\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24060003\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x86240016\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L80194308:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_80194324\nfunc_80194324:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0054\n\t.word 0xAFB20050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x080650D7\n\t.word 0x24528858\n\t.L80194354:\n\t.word 0x3C02801B\n\t.word 0x24528818\n\t.L8019435C:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801A\n\t.word 0x24423AF4\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24060002\n\t.word 0xAC80001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400030\n\t.word 0x00001021\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820019\n\t.word 0x14400022\n\t.word 0x2484FFE7\n\t.word 0x28820014\n\t.word 0x10400007\n\t.word 0x2484FFEC\n\t.word 0x96220018\n\t.word 0x9623001A\n\t.word 0x00000000\n\t.word 0x00431023\n\t.L80194470:\n\t.word 0x08065136\n\t.word 0xA6220018\n\t.L80194478:\n\t.word 0x28820006\n\t.word 0x10400015\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x00042280\n\t.word 0x00820018\n\t.word 0x000427C3\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x0C00FB59\n\t.word 0x24840400\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x9622000C\n\t.word 0x86240018\n\t.word 0x30420001\n\t.word 0x14400003\n\t.word 0x00031B03\n\t.word 0x0806511C\n\t.word 0x00831023\n\t.L801944CC:\n\t.word 0x0806511C\n\t.word 0x00831021\n\t.L801944D4:\n\t.word 0xA6200018\n\t.L801944D8:\n\t.word 0x9623000C\n\t.word 0x86240016\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801944FC:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

__asm__(".globl func_80194518\nfunc_80194518:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0054\n\t.word 0xAFB20050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x08065154\n\t.word 0x24528858\n\t.L80194548:\n\t.word 0x3C02801B\n\t.word 0x24528818\n\t.L80194550:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801A\n\t.word 0x24425C80\n\t.word 0xACA20000\n\t.word 0x24020003\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x14800005\n\t.word 0x24030800\n\t.word 0x344200C0\n\t.word 0xACA3000C\n\t.word 0x08065191\n\t.word 0xACA2001C\n\t.L8019460C:\n\t.word 0x28820002\n\t.word 0x1440000C\n\t.word 0x2484FFFE\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L80194644:\n\t.word 0x00A02021\n\t.word 0x24060004\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040007\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801946A4:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A8 */

__asm__(".globl func_801946C0\nfunc_801946C0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0054\n\t.word 0xAFB20050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x080651BE\n\t.word 0x24528858\n\t.L801946F0:\n\t.word 0x3C02801B\n\t.word 0x24528818\n\t.L801946F8:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402021\n\t.word 0x24060003\n\t.word 0x3C02801A\n\t.word 0x2442EAF4\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x9623000C\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x24020008\n\t.word 0xA4820024\n\t.word 0x24A50044\n\t.word 0x30630007\n\t.word 0x0C032784\n\t.word 0xA4830004\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x86240016\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L80194800:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

__asm__(".globl func_8019481C\nfunc_8019481C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1002C\n\t.word 0x00808821\n\t.word 0xAFBF003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB00028\n\t.word 0x8622000E\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x3C02801B\n\t.word 0x24528838\n\t.word 0x3C02801B\n\t.word 0x0806521B\n\t.word 0x24548858\n\t.L8019485C:\n\t.word 0x3C02801B\n\t.word 0x245287F8\n\t.word 0x3C02801B\n\t.word 0x24548818\n\t.L8019486C:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000A3\n\t.word 0x3C04801B\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x1440006C\n\t.word 0x3C029249\n\t.word 0x27A40010\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02402821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAE420014\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAE420018\n\t.word 0x86220014\n\t.word 0x02402021\n\t.word 0xAE42001C\n\t.word 0x8622001C\n\t.word 0x27A50018\n\t.word 0xAFA20020\n\t.word 0xAFA2001C\n\t.word 0x0C010159\n\t.word 0xAFA20018\n\t.word 0x3C02801B\n\t.word 0x24508668\n\t.word 0x02002021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A54080\n\t.word 0x00403821\n\t.word 0xA4E0000C\n\t.word 0x9622000E\n\t.word 0xA4E00010\n\t.word 0xA4E00012\n\t.word 0xA4E00014\n\t.word 0xA4E2000E\n\t.word 0x96220016\n\t.word 0x24130800\n\t.word 0xA4F3001C\n\t.word 0xA4E20016\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x1040000E\n\t.word 0x02002021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A541D4\n\t.word 0x00403821\n\t.word 0xA4E0000C\n\t.word 0x9622000E\n\t.word 0xA4E00010\n\t.word 0xA4E00012\n\t.word 0xA4E00014\n\t.word 0xA4E2000E\n\t.word 0x96220016\n\t.word 0xA4F3001C\n\t.word 0xA4E20016\n\t.L80194974:\n\t.word 0x02002021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A54324\n\t.word 0x00403821\n\t.word 0xA4E0000C\n\t.word 0x9623000E\n\t.word 0x24020208\n\t.word 0xA4E20010\n\t.word 0x2402FDDA\n\t.word 0xA4E20012\n\t.word 0x240201CC\n\t.word 0xA4E20014\n\t.word 0xA4E3000E\n\t.word 0x96230016\n\t.word 0x24020600\n\t.word 0xA4E2001C\n\t.word 0xA4E20020\n\t.word 0xA4E30016\n\t.word 0x8622001A\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x2402FC00\n\t.word 0xA4E20018\n\t.word 0x2402FFCD\n\t.word 0x0806527A\n\t.word 0xA4E2001A\n\t.L801949E0:\n\t.word 0xA4E00018\n\t.word 0xA4E0001A\n\t.L801949E8:\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x3C04801B\n\t.word 0x24848668\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A546C0\n\t.word 0x00403821\n\t.word 0xA4E0000C\n\t.word 0x9623000E\n\t.word 0x2402FD30\n\t.word 0xA4E20012\n\t.word 0x2402FF4C\n\t.word 0xA4E00010\n\t.word 0xA4E20014\n\t.word 0xA4E3000E\n\t.word 0x96230016\n\t.word 0x24020600\n\t.word 0xA4E2001C\n\t.word 0xA4E30016\n\t.L80194A3C:\n\t.word 0x3C029249\n\t.L80194A40:\n\t.word 0x9623000C\n\t.word 0x34422493\n\t.word 0x00031C00\n\t.word 0x00032403\n\t.word 0x00820018\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x01041021\n\t.word 0x00021083\n\t.word 0x00431823\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00821023\n\t.word 0x00021400\n\t.word 0x1440001F\n\t.word 0x00000000\n\t.word 0x86220020\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x28820050\n\t.word 0x10400019\n\t.word 0x30620001\n\t.word 0x10400002\n\t.word 0x2406FF4C\n\t.word 0x240600B4\n\t.L80194AA4:\n\t.word 0x3C04801B\n\t.word 0x24848668\n\t.word 0x3C058019\n\t.word 0x24A54518\n\t.word 0x0C02CAA1\n\t.word 0x00C08021\n\t.word 0x00403821\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x24060060\n\t.word 0xA4E0000C\n\t.word 0x9623000E\n\t.word 0x2402FB64\n\t.word 0xA4E20012\n\t.word 0x2402FF42\n\t.word 0xA4E20014\n\t.word 0x24020780\n\t.word 0xA4F00010\n\t.word 0xA4E2001C\n\t.word 0x0C031280\n\t.word 0xA4E3000E\n\t.L80194AF8:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x3C04801B\n\t.L80194B0C:\n\t.word 0x248486A8\n\t.word 0x02402821\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x8623000C\n\t.word 0x86220016\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x00021040\n\t.word 0x8FBF003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x338 */

void func_80194B54(void) {
    extern void func_8019481C(void);
    extern void *func_800B2A84_j10(void *, void *) __asm__("func_800B2A84");
    s16 *p;

    p = func_800B2A84_j10(&D_801A8668, &func_8019481C);
    p[6] = 0;
    p[7] = 0;
    p[8] = 3200;
    p[9] = 0;
    p[10] = -3200;
    p[11] = 103;
    p[12] = -1024;
    p[13] = 1;
    p[14] = 4096;
    p[16] = 1;

    p = func_800B2A84_j10(&D_801A8668, &func_8019481C);
    p[6] = 0;
    p[7] = 1;
    p[8] = -3200;
    p[9] = 0;
    p[10] = 3200;
    p[11] = 103;
    p[12] = 1024;
    p[13] = 1;
    p[14] = 4096;
    p[16] = 0;
}

__asm__(".globl func_80194C30\nfunc_80194C30:\n\t.word 0x27BDFF98\n\t.word 0xAFB40058\n\t.word 0x0080A021\n\t.word 0xAFBF0060\n\t.word 0xAFB5005C\n\t.word 0xAFB30054\n\t.word 0xAFB20050\n\t.word 0xAFB1004C\n\t.word 0xAFB00048\n\t.word 0x96820018\n\t.word 0x27A40010\n\t.word 0xA7A20010\n\t.word 0x96820010\n\t.word 0x27B00018\n\t.word 0xA7A20012\n\t.word 0x96820014\n\t.word 0x02002821\n\t.word 0x0C010541\n\t.word 0xA7A20014\n\t.word 0x02002021\n\t.word 0x24020120\n\t.word 0xAFA0002C\n\t.word 0xAFA00030\n\t.word 0xAFA20034\n\t.word 0x8682001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x00409821\n\t.word 0x3C02801A\n\t.word 0x2442EDB0\n\t.word 0xAE620000\n\t.word 0xAE600008\n\t.word 0x8682001A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2403000C\n\t.word 0x24030003\n\t.L80194CE8:\n\t.word 0x346220C0\n\t.word 0x3C03801A\n\t.word 0xAE62001C\n\t.word 0x9682001E\n\t.word 0x246374C4\n\t.word 0x3042001F\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE620020\n\t.word 0x86840020\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x24421000\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00004821\n\t.word 0x01205021\n\t.word 0x01205821\n\t.word 0xAE62000C\n\t.word 0x00096100\n\t.word 0x000A6900\n\t.word 0x000B7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x26620020\n\t.word 0xC8460000\n\t.word 0x8E69000C\n\t.word 0x00000000\n\t.word 0x48894000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0xAE60000C\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x28620020\n\t.word 0x10400004\n\t.word 0x24021000\n\t.word 0x000319C0\n\t.word 0x0806536D\n\t.word 0x00431023\n\t.L80194DA0:\n\t.word 0x28620174\n\t.word 0x14400005\n\t.word 0x3C02801A\n\t.word 0x2462FE8C\n\t.word 0x00021200\n\t.L80194DB4:\n\t.word 0xAE62000C\n\t.word 0x3C02801A\n\t.L80194DBC:\n\t.word 0x2451EDB8\n\t.word 0x3C02801A\n\t.word 0x24521470\n\t.word 0x3C030003\n\t.word 0x34637000\n\t.word 0x3C02801B\n\t.word 0x8C428678\n\t.word 0x96840020\n\t.word 0x8E35FFFC\n\t.word 0x00438021\n\t.word 0x00042400\n\t.word 0x0C00FB59\n\t.word 0x00042483\n\t.word 0x00003821\n\t.word 0x24421000\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x1AA0002B\n\t.word 0x00024043\n\t.word 0x26060004\n\t.word 0x26450004\n\t.word 0x26240004\n\t.L80194E14:\n\t.word 0x86420000\n\t.word 0x86230000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00480018\n\t.word 0x96220000\n\t.word 0x00005012\n\t.word 0x000A1B03\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x84A2FFFE\n\t.word 0x8483FFFE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00480018\n\t.word 0x9482FFFE\n\t.word 0x00005812\n\t.word 0x000B1B03\n\t.word 0x00431021\n\t.word 0xA4C2FFFE\n\t.word 0x84A20000\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00480018\n\t.word 0x24E70001\n\t.word 0x26520008\n\t.word 0x26310008\n\t.word 0x26100008\n\t.word 0x24A50008\n\t.word 0x94830000\n\t.word 0x24840008\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x00621821\n\t.word 0xA4C30000\n\t.word 0x00F5102A\n\t.word 0x1440FFDA\n\t.word 0x24C60008\n\t.L80194EB0:\n\t.word 0x3C030003\n\t.word 0x34637000\n\t.word 0x3C02801B\n\t.word 0x8C428678\n\t.word 0x24040120\n\t.word 0x00431021\n\t.word 0x0C010239\n\t.word 0xAE620004\n\t.word 0x3C028010\n\t.word 0x02602021\n\t.word 0x3C108010\n\t.word 0x24060006\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C064571\n\t.word 0x24A54078\n\t.word 0x3C038010\n\t.word 0x8464A500\n\t.word 0x0C010239\n\t.word 0xAE02A5F0\n\t.word 0x0C02CDAE\n\t.word 0x2404006C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x3C030183\n\t.word 0x9687000C\n\t.word 0x96850012\n\t.word 0x96840014\n\t.word 0x96860016\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x96830010\n\t.word 0x00862021\n\t.word 0xA6840014\n\t.word 0x96840020\n\t.word 0x00021040\n\t.word 0xA687000C\n\t.word 0x00651821\n\t.word 0xA6830010\n\t.word 0x9683001E\n\t.word 0x96850022\n\t.word 0x24630001\n\t.word 0x00852021\n\t.word 0xA683001E\n\t.word 0xA6840020\n\t.L80194F78:\n\t.word 0x8FBF0060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

extern void func_80194C30(void);
extern void *func_800B2A84_fa0(void *, void *) __asm__("func_800B2A84");

void func_80194FA0(void) {
    s16 *p;

    p = func_800B2A84_fa0(&D_801A8668, &func_80194C30);
    p[6] = 0;
    p[8] = rand() % 0x1000;
    p[9] = (rand() % 8) + 4;
    if (p[8] & 1) {
        p[9] = -p[9];
    }
    p[10] = rand() % 0x1000;
    p[11] = (rand() % 4) + 2;
    if (p[10] & 1) {
        p[11] = -p[11];
    }
    p[12] = rand() % 0x1000;
    p[13] = 1;
    p[14] = 0xB80;
    p[15] = rand() % 0x20;
    p[16] = rand() % 0x1000;
    p[17] = (rand() % 24) + 0x24;

    p = func_800B2A84_fa0(&D_801A8668, &func_80194C30);
    p[6] = 0;
    p[8] = rand() % 0x1000;
    p[9] = (rand() % 8) + 4;
    if (p[8] & 1) {
        p[9] = -p[9];
    }
    p[10] = rand() % 0x1000;
    p[11] = (rand() % 4) + 2;
    if (p[10] & 1) {
        p[11] = -p[11];
    }
    p[12] = rand() % 0x1000;
    p[13] = 1;
    p[14] = 0xC00;
    p[15] = rand() % 0x20;
    p[16] = rand() % 0x800;
    p[17] = (rand() % 40) + 0x3C;
}

__asm__(".globl func_80195304\nfunc_80195304:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040048\n\t.word 0x0C02CDA6\n\t.word 0x00409021\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x26110008\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x2442E284\n\t.word 0xAE420000\n\t.word 0x24020008\n\t.word 0xA6420024\n\t.word 0xA6000000\n\t.word 0xA6000002\n\t.word 0x0C01049D\n\t.word 0xA6000004\n\t.word 0x3C04801B\n\t.word 0x248486A8\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0xAE00001C\n\t.word 0xAE000020\n\t.word 0x0C00FF09\n\t.word 0xAE000024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC6800\n\t.word 0x8E2E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x0000A821\n\t.word 0x3C13801A\n\t.word 0x3C118010\n\t.word 0x02A08021\n\t.L801953E4:\n\t.word 0x8E6274A8\n\t.word 0x8683000E\n\t.word 0x02022021\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400030\n\t.word 0x24820008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94880006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94820004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E27A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000D\n\t.word 0xAE22A5F0\n\t.word 0x8E6274A8\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xA4600004\n\t.L801954C0:\n\t.word 0x26B50001\n\t.word 0x2AA200AA\n\t.word 0x1440FFC6\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000BA\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x28420013\n\t.word 0x10400099\n\t.word 0x00000000\n\t.word 0x0000A821\n\t.word 0x3C16801A\n\t.L8019551C:\n\t.word 0x00009821\n\t.word 0x8EC374A8\n\t.L80195524:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A6200AA\n\t.word 0x26730001\n\t.word 0x2A6200AA\n\t.word 0x1440FFF8\n\t.word 0x24630018\n\t.word 0x2A6200AA\n\t.L8019554C:\n\t.word 0x10400089\n\t.word 0x00000000\n\t.word 0x86840018\n\t.word 0x0C00FB59\n\t.word 0x00138040\n\t.word 0x02138021\n\t.word 0x001080C0\n\t.word 0x8EC574A8\n\t.word 0x8683000E\n\t.word 0x02052821\n\t.word 0xACA30000\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00038900\n\t.word 0x02238823\n\t.word 0x00118880\n\t.word 0x00118B03\n\t.word 0x2632FC00\n\t.word 0xA4A00004\n\t.word 0x9682001E\n\t.word 0x00000000\n\t.word 0xA4A20006\n\t.word 0x8A820013\n\t.word 0x9A820010\n\t.word 0x8A830017\n\t.word 0x9A830014\n\t.word 0xA8A2000B\n\t.word 0xB8A20008\n\t.word 0xA8A3000F\n\t.word 0xB8A3000C\n\t.word 0x0C00FB59\n\t.word 0x02402021\n\t.word 0x8683001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8EC574A8\n\t.word 0x02402021\n\t.word 0x02052821\n\t.word 0x94A20008\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA4A20008\n\t.word 0x8683001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x26730001\n\t.word 0x8EC574A8\n\t.word 0x26320400\n\t.word 0x02058021\n\t.word 0x9602000C\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA602000C\n\t.word 0x00138040\n\t.word 0x02138021\n\t.word 0x001080C0\n\t.word 0x8682000E\n\t.word 0x02052821\n\t.word 0xA4A00004\n\t.word 0xACA20000\n\t.word 0x9682001E\n\t.word 0x00000000\n\t.word 0xA4A20006\n\t.word 0x8A820013\n\t.word 0x9A820010\n\t.word 0x8A830017\n\t.word 0x9A830014\n\t.word 0xA8A2000B\n\t.word 0xB8A20008\n\t.word 0xA8A3000F\n\t.word 0xB8A3000C\n\t.word 0x0C00FB59\n\t.word 0x02402021\n\t.word 0x8683001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8EC574A8\n\t.word 0x02402021\n\t.word 0x02052821\n\t.word 0x94A20008\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C00FB8D\n\t.word 0xA4A20008\n\t.word 0x8683001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x26B50001\n\t.word 0x8EC274A8\n\t.word 0x02202021\n\t.word 0x02028021\n\t.word 0x9602000C\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA602000C\n\t.word 0x02202021\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x00031B03\n\t.word 0x96820010\n\t.word 0x96850012\n\t.word 0x00431021\n\t.word 0x24A5FFEC\n\t.word 0xA6820010\n\t.word 0x0C00FB8D\n\t.word 0xA6850012\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x00031B03\n\t.word 0x96820014\n\t.word 0x96840020\n\t.word 0x00431021\n\t.word 0xA6820014\n\t.word 0x96820018\n\t.word 0x9683001C\n\t.word 0x244200A0\n\t.word 0x00641821\n\t.word 0xA683001C\n\t.word 0x00801821\n\t.word 0xA6820018\n\t.word 0x9682001E\n\t.word 0x2463FFFF\n\t.word 0xA6830020\n\t.word 0x2442FFA8\n\t.word 0x1AA0FF6B\n\t.word 0xA682001E\n\t.L80195774:\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420012\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x0000A821\n\t.word 0x3C02801A\n\t.word 0x8C4474A8\n\t.L801957AC:\n\t.word 0x8683000E\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC800000\n\t.L801957C8:\n\t.word 0x26B50001\n\t.word 0x2AA200AA\n\t.word 0x1440FFF6\n\t.word 0x24840018\n\t.word 0x24020002\n\t.L801957DC:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x504 */

extern void func_80195304(void);

void func_80195808(void) {

    s16 *p = func_800B2A84(&D_801A8668, &func_80195304);
    p[7] = 1;
    p[10] = -0x7D0;
    p[14] = 0x7D0;
    p[15] = 0x1000;
    p[6] = 0;
    p[8] = 0;
    p[9] = 0;
    p[12] = 0;
    p[16] = -0x5A;
}

__asm__(".globl func_80195868\nfunc_80195868:\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x240400B4\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040048\n\t.word 0x0C02CDA6\n\t.word 0x00409021\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x26110008\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x2442E284\n\t.word 0xAE420000\n\t.word 0x24020008\n\t.word 0xA6420024\n\t.word 0xA6000000\n\t.word 0xA6000002\n\t.word 0x0C01049D\n\t.word 0xA6000004\n\t.word 0x3C04801B\n\t.word 0x248486A8\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0xAE00001C\n\t.word 0xAE000020\n\t.word 0x0C00FF09\n\t.word 0xAE000024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC6800\n\t.word 0x8E2E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00008021\n\t.word 0x3C15801A\n\t.word 0x3C148010\n\t.word 0x02008821\n\t.L80195944:\n\t.word 0x8EA274A8\n\t.word 0x8663000E\n\t.word 0x02222021\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400030\n\t.word 0x24820008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94880006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94820004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E87A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000D\n\t.word 0xAE82A5F0\n\t.word 0x8EA274A8\n\t.word 0x00000000\n\t.word 0x02221821\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xA4600004\n\t.L80195A20:\n\t.word 0x26100001\n\t.word 0x2A0200AA\n\t.word 0x1440FFC6\n\t.word 0x26310018\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400067\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x28420015\n\t.word 0x10400046\n\t.word 0x3C0A801A\n\t.word 0x00008021\n\t.L80195A78:\n\t.word 0x8D4474A8\n\t.word 0x00004821\n\t.word 0x00801821\n\t.L80195A84:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x292200AA\n\t.word 0x25290001\n\t.word 0x292200AA\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x292200AA\n\t.L80195AA8:\n\t.word 0x10400037\n\t.word 0x00091840\n\t.word 0x00691821\n\t.word 0x000318C0\n\t.word 0x8662000E\n\t.word 0x8D4574A8\n\t.word 0x00642021\n\t.word 0xA4800004\n\t.word 0xAC820000\n\t.word 0x9662001E\n\t.word 0x00651821\n\t.word 0xA4820006\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A660017\n\t.word 0x9A660014\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0xA886000F\n\t.word 0xB886000C\n\t.word 0x94620008\n\t.word 0x25290001\n\t.word 0x2442FC7C\n\t.word 0xA4620008\n\t.word 0x00091840\n\t.word 0x00691821\n\t.word 0x000318C0\n\t.word 0x8662000E\n\t.word 0x00652821\n\t.word 0xA4A00004\n\t.word 0xACA20000\n\t.word 0x9662001E\n\t.word 0x00000000\n\t.word 0xA4A20006\n\t.word 0x8D4274A8\n\t.word 0x8A640013\n\t.word 0x9A640010\n\t.word 0x8A660017\n\t.word 0x9A660014\n\t.word 0xA8A4000B\n\t.word 0xB8A40008\n\t.word 0xA8A6000F\n\t.word 0xB8A6000C\n\t.word 0x00621821\n\t.word 0x94620008\n\t.word 0x26100001\n\t.word 0x24420384\n\t.word 0xA4620008\n\t.word 0x96620014\n\t.word 0x9663001E\n\t.word 0x244205DC\n\t.word 0x2463FFF0\n\t.word 0xA6620014\n\t.word 0x2A020002\n\t.word 0x1440FFBD\n\t.word 0xA663001E\n\t.L80195B88:\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842005A\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x00008021\n\t.word 0x3C02801A\n\t.word 0x8C4474A8\n\t.L80195BC0:\n\t.word 0x8663000E\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC800000\n\t.L80195BDC:\n\t.word 0x26100001\n\t.word 0x2A0200AA\n\t.word 0x1440FFF6\n\t.word 0x24840018\n\t.word 0x24020002\n\t.L80195BF0:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3B0 */

void func_80195C18(void) {
    extern void func_80195868(void);
    extern u16 D_801A8668;
    s16 *p = func_800B2A84(&D_801A8668, &func_80195868);

    p[7] = 2;
    p[9] = -0xC8;
    p[10] = -0x7530;
    p[6] = 0;
    p[8] = 0;
    p[15] = 0x800;
}

__asm__(".globl func_80195C68\nfunc_80195C68:\n\t.word 0x27BDFFC0\n\t.word 0xAFA40040\n\t.word 0x240400B4\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x24040050\n\t.word 0x0C02CDA6\n\t.word 0x0040A821\n\t.word 0x00409021\n\t.word 0x02402021\n\t.word 0x26500010\n\t.word 0x02002821\n\t.word 0x3C02801A\n\t.word 0x2442E284\n\t.word 0xAEA20000\n\t.word 0x24020008\n\t.word 0xA6A20024\n\t.word 0xA6400000\n\t.word 0xA6400002\n\t.word 0x0C01049D\n\t.word 0xA6400004\n\t.word 0x3C04801B\n\t.word 0x248486A8\n\t.word 0x02002821\n\t.word 0x02003021\n\t.word 0xAE400024\n\t.word 0xAE400028\n\t.word 0x0C00FF09\n\t.word 0xAE40002C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00009821\n\t.word 0x26540040\n\t.word 0x26570030\n\t.word 0x3C168010\n\t.word 0x3C1E801A\n\t.word 0x02608021\n\t.L80195D58:\n\t.word 0x3C09801A\n\t.word 0x8D2274A8\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x104000A0\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94690006\n\t.word 0x00000000\n\t.word 0x312CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6A20004\n\t.word 0xEA990000\n\t.word 0xEA9A0004\n\t.word 0xEA9B0008\n\t.word 0x02802021\n\t.word 0x0C00FD75\n\t.word 0x02E02821\n\t.word 0x3C09801A\n\t.word 0x8D2274A8\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x94420006\n\t.word 0x8E430030\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00028823\n\t.word 0x00710018\n\t.word 0x00001812\n\t.word 0x8E420034\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00002012\n\t.word 0x8E420038\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x8E420040\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8E420044\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE420044\n\t.word 0x8E420048\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420048\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x8E8E0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02A02021\n\t.word 0x24060002\n\t.word 0x3C098010\n\t.word 0x8D25A5E8\n\t.word 0x8EC7A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x8FC374AC\n\t.word 0xAEC2A5F0\n\t.word 0x00701821\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94690006\n\t.word 0x00000000\n\t.word 0x312CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6A20004\n\t.word 0xEA990000\n\t.word 0xEA9A0004\n\t.word 0xEA9B0008\n\t.word 0x02802021\n\t.word 0x0C00FD75\n\t.word 0x02E02821\n\t.word 0x8FC274AC\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x94420006\n\t.word 0x8E430030\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00028823\n\t.word 0x00710018\n\t.word 0x00001812\n\t.word 0x8E420034\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00002012\n\t.word 0x8E420038\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x8E420040\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8E420044\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE420044\n\t.word 0x8E420048\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420048\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x8E8E0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02A02021\n\t.word 0x24060002\n\t.word 0x3C098010\n\t.word 0x8D25A5E8\n\t.word 0x8EC7A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600013\n\t.word 0xAEC2A5F0\n\t.word 0x3C09801A\n\t.word 0x8D2274A8\n\t.word 0x8FC374AC\n\t.word 0x02022021\n\t.word 0x94820004\n\t.word 0x02031821\n\t.word 0x24420001\n\t.word 0xA4820004\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620004\n\t.word 0x86A20028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0xA4800004\n\t.word 0xA4600004\n\t.L80195FF8:\n\t.word 0x26730001\n\t.word 0x2A6200AA\n\t.word 0x1440FF55\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000A3\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040050\n\t.word 0x8FA90040\n\t.word 0x00000000\n\t.word 0x8523000C\n\t.word 0x00000000\n\t.word 0x14600076\n\t.word 0x00409021\n\t.word 0x3C04801B\n\t.word 0x24848708\n\t.word 0x24050001\n\t.word 0x00009821\n\t.word 0x26550010\n\t.word 0x241E02BC\n\t.word 0x26540008\n\t.word 0x8C820064\n\t.word 0x00A0B821\n\t.word 0x8C420000\n\t.word 0x24160180\n\t.word 0x24420040\n\t.word 0x0C064D59\n\t.word 0xAFA20010\n\t.word 0x00008821\n\t.L8019608C:\n\t.word 0x3C09801A\n\t.word 0x8D2374A8\n\t.L80196094:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200AA\n\t.word 0x26310001\n\t.word 0x2A2200AA\n\t.word 0x1440FFF8\n\t.word 0x24630018\n\t.word 0x2A2200AA\n\t.L801960BC:\n\t.word 0x10400055\n\t.word 0x02A03021\n\t.word 0x3C04801B\n\t.word 0x24848748\n\t.word 0x8FA90010\n\t.word 0x0C00FF09\n\t.word 0x25250010\n\t.word 0x02A02021\n\t.word 0x02802821\n\t.word 0x02803021\n\t.word 0x2402FB50\n\t.word 0xA6420008\n\t.word 0xA65E000A\n\t.word 0x0C010135\n\t.word 0xA640000C\n\t.word 0x02A02021\n\t.word 0x02802821\n\t.word 0x02803021\n\t.word 0x26730001\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x3C09801A\n\t.word 0x001080C0\n\t.word 0x96420008\n\t.word 0x96430024\n\t.word 0x96470028\n\t.word 0x9648002C\n\t.word 0x00431021\n\t.word 0xA6420008\n\t.word 0x9642000A\n\t.word 0x9643000C\n\t.word 0x00471021\n\t.word 0xA642000A\n\t.word 0x8D2274A8\n\t.word 0x00681821\n\t.word 0xA643000C\n\t.word 0x02021021\n\t.word 0xAC570000\n\t.word 0xA4400004\n\t.word 0xA4560006\n\t.word 0x8A43000B\n\t.word 0x9A430008\n\t.word 0x8A47000F\n\t.word 0x9A47000C\n\t.word 0xA843000B\n\t.word 0xB8430008\n\t.word 0xA847000F\n\t.word 0xB847000C\n\t.word 0x240204B0\n\t.word 0xA6420008\n\t.word 0xA65E000A\n\t.word 0x0C010135\n\t.word 0xA640000C\n\t.word 0x3C09801B\n\t.word 0x25298748\n\t.word 0x96420008\n\t.word 0x96450024\n\t.word 0x9643000A\n\t.word 0x96460028\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xA6420008\n\t.word 0x9642000C\n\t.word 0x3C05801A\n\t.word 0xA643000A\n\t.word 0x9643002C\n\t.word 0x8CA574AC\n\t.word 0x00431021\n\t.word 0x02058021\n\t.word 0xA642000C\n\t.word 0xAE170000\n\t.word 0xA6000004\n\t.word 0xA6160006\n\t.word 0x8A42000B\n\t.word 0x9A420008\n\t.word 0x8A43000F\n\t.word 0x9A43000C\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C064D65\n\t.word 0x2524FFC0\n\t.word 0x2A620077\n\t.word 0x1440FF9F\n\t.word 0x00008821\n\t.L80196214:\n\t.word 0x3C04801B\n\t.word 0x24848708\n\t.word 0x0C064D59\n\t.word 0x24050001\n\t.L80196224:\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x8FA90040\n\t.word 0x00000000\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA522000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420064\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x00009821\n\t.word 0x3C02801A\n\t.word 0x8C4474AC\n\t.word 0x3C02801A\n\t.word 0x8C4374A8\n\t.L8019626C:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L80196288:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC800000\n\t.L801962A0:\n\t.word 0x24840018\n\t.word 0x26730001\n\t.word 0x2A6200AA\n\t.word 0x1440FFEF\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L801962B8:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x684 */

__asm__(".globl func_801962EC\nfunc_801962EC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x240400B4\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040048\n\t.word 0x0C02CDA6\n\t.word 0x00409021\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x26110008\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x2442E284\n\t.word 0xAE420000\n\t.word 0x24020008\n\t.word 0xA6420024\n\t.word 0xA6000000\n\t.word 0xA6000002\n\t.word 0x0C01049D\n\t.word 0xA6000004\n\t.word 0x3C04801B\n\t.word 0x248486A8\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0xAE00001C\n\t.word 0xAE000020\n\t.word 0x0C00FF09\n\t.word 0xAE000024\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC6800\n\t.word 0x8E2E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00008021\n\t.word 0x3C15801A\n\t.word 0x3C148010\n\t.word 0x02008821\n\t.L801963C8:\n\t.word 0x8EA274A8\n\t.word 0x00000000\n\t.word 0x02221821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400036\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94680006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E87A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600013\n\t.word 0xAE82A5F0\n\t.word 0x8EA274A8\n\t.word 0x00000000\n\t.word 0x02222021\n\t.word 0x94820004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806592F\n\t.word 0xA4800004\n\t.L801964A8:\n\t.word 0x9482000C\n\t.word 0x9663001E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA482000C\n\t.L801964BC:\n\t.word 0x26100001\n\t.word 0x2A0200AA\n\t.word 0x1440FFC0\n\t.word 0x26310018\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440006A\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x1440004A\n\t.word 0x00000000\n\t.word 0x86620016\n\t.word 0x00000000\n\t.word 0x18400046\n\t.word 0x00008021\n\t.word 0x3C0A801A\n\t.word 0x240B0001\n\t.L80196524:\n\t.word 0x8D4474A8\n\t.word 0x00004821\n\t.word 0x00801821\n\t.L80196530:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x292200AA\n\t.word 0x25290001\n\t.word 0x292200AA\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x292200AA\n\t.L80196554:\n\t.word 0x10400036\n\t.word 0x00091840\n\t.word 0x00691821\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0xAC8B0000\n\t.word 0xA4800004\n\t.word 0x96620020\n\t.word 0x8D4574A8\n\t.word 0xA4820006\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A660017\n\t.word 0x9A660014\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0xA886000F\n\t.word 0xB886000C\n\t.word 0x00651821\n\t.word 0x94620008\n\t.word 0x9664001C\n\t.word 0x25290001\n\t.word 0x00441023\n\t.word 0xA4620008\n\t.word 0x00091840\n\t.word 0x00691821\n\t.word 0x000318C0\n\t.word 0x00652821\n\t.word 0xACAB0000\n\t.word 0xA4A00004\n\t.word 0x96620020\n\t.word 0x00000000\n\t.word 0xA4A20006\n\t.word 0x8A640013\n\t.word 0x9A640010\n\t.word 0x8A660017\n\t.word 0x9A660014\n\t.word 0xA8A4000B\n\t.word 0xB8A40008\n\t.word 0xA8A6000F\n\t.word 0xB8A6000C\n\t.word 0x8D4274A8\n\t.word 0x9664001C\n\t.word 0x00621821\n\t.word 0x94620008\n\t.word 0x26100001\n\t.word 0x00441021\n\t.word 0xA4620008\n\t.word 0x96620014\n\t.word 0x96640022\n\t.word 0x86630016\n\t.word 0x00441021\n\t.word 0x0203182A\n\t.word 0x1460FFBE\n\t.word 0xA6620014\n\t.L80196630:\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x9662000C\n\t.word 0x8663000E\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x00008021\n\t.word 0x3C02801A\n\t.word 0x8C4374A8\n\t.L80196668:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L80196684:\n\t.word 0x26100001\n\t.word 0x2A0200AA\n\t.word 0x1440FFF6\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L80196698:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D4 */

typedef struct {
    u8 pad0[0xC];
    u16 unkC, unkE, unk10;
    s16 unk12;
    u16 unk14, unk16, unk18, unk1A, unk1C, unk1E, unk20;
    s16 unk22;
} func_801966C0_Prim;

extern u16 D_801A8668;
extern void func_801962EC(void);
extern void *func_800B2A84(void *, void *);

void func_801966C0(void) {
    func_801966C0_Prim *p;

    p = func_800B2A84(&D_801A8668, &func_801962EC);
    p->unkE = 19;
    p->unk12 = -200;
    p->unk14 = 30000;
    p->unk16 = 30;
    p->unk1C = 900;
    p->unk20 = 2048;
    p->unkC = 0;
    p->unk10 = 0;
    p->unk1E = 0;
    p->unk22 = -2000;
}

void func_8019672C(void) {
    u8 *p = func_800B2A84(&D_801A8668, &func_801962EC);

    *(u16 *)(p + 0xE) = 0x2A;
    *(s16 *)(p + 0x12) = -0x190;
    *(s16 *)(p + 0x14) = 0x7530;
    *(u16 *)(p + 0x16) = 0x14;
    *(u16 *)(p + 0x1C) = 0x7D0;
    *(u16 *)(p + 0x1E) = 0x320;
    *(u16 *)(p + 0x20) = 0x1400;
    *(u16 *)(p + 0xC) = 0;
    *(u16 *)(p + 0x10) = 0;
    *(s16 *)(p + 0x22) = -0xBB8;
}

__asm__(".globl func_8019679C\nfunc_8019679C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x240400B4\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040048\n\t.word 0x0C02CDA6\n\t.word 0x00409021\n\t.word 0x3C03801A\n\t.word 0x2463E284\n\t.word 0xAE430000\n\t.word 0x24030008\n\t.word 0xA6430024\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x2863000B\n\t.word 0x10600003\n\t.word 0x00408021\n\t.word 0x24020208\n\t.word 0xA6420024\n\t.L80196804:\n\t.word 0x02002021\n\t.word 0x26110008\n\t.word 0x02202821\n\t.word 0xA6000000\n\t.word 0xA6000002\n\t.word 0x0C01049D\n\t.word 0xA6000004\n\t.word 0x3C04801B\n\t.word 0x248486A8\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0xAE00001C\n\t.word 0xAE000020\n\t.word 0x0C00FF09\n\t.word 0xAE000024\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x28620029\n\t.word 0x1440000C\n\t.word 0x2462FFD7\n\t.word 0x00021100\n\t.word 0x24030080\n\t.word 0x00628023\n\t.word 0x00101200\n\t.word 0x00101C00\n\t.word 0x00431025\n\t.word 0x96430024\n\t.word 0x02028025\n\t.word 0xAE50001C\n\t.word 0x34630004\n\t.word 0xA6430024\n\t.L80196880:\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC6800\n\t.word 0x8E2E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00008021\n\t.word 0x3C15801A\n\t.word 0x3C148010\n\t.word 0x02008821\n\t.L801968D0:\n\t.word 0x8EA274A8\n\t.word 0x00000000\n\t.word 0x02221821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400030\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94680006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E87A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000D\n\t.word 0xAE82A5F0\n\t.word 0x8EA274A8\n\t.word 0x00000000\n\t.word 0x02221821\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xA4600004\n\t.L801969AC:\n\t.word 0x26100001\n\t.word 0x2A0200AA\n\t.word 0x1440FFC6\n\t.word 0x26310018\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400067\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400047\n\t.word 0x3C0A801A\n\t.word 0x00008021\n\t.word 0x240C0001\n\t.word 0x240B1400\n\t.word 0x2402FE70\n\t.word 0xA6620012\n\t.word 0x24027530\n\t.word 0xA6600010\n\t.word 0xA6620014\n\t.L80196A1C:\n\t.word 0x8D4474A8\n\t.word 0x00004821\n\t.word 0x00801821\n\t.L80196A28:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x292200AA\n\t.word 0x25290001\n\t.word 0x292200AA\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x292200AA\n\t.L80196A4C:\n\t.word 0x10400031\n\t.word 0x00091840\n\t.word 0x00691821\n\t.word 0x000318C0\n\t.word 0x00641021\n\t.word 0x8D4474A8\n\t.word 0xAC4C0000\n\t.word 0xA4400004\n\t.word 0xA44B0006\n\t.word 0x8A650013\n\t.word 0x9A650010\n\t.word 0x8A660017\n\t.word 0x9A660014\n\t.word 0xA845000B\n\t.word 0xB8450008\n\t.word 0xA846000F\n\t.word 0xB846000C\n\t.word 0x00641821\n\t.word 0x94620008\n\t.word 0x25290001\n\t.word 0x2442F830\n\t.word 0xA4620008\n\t.word 0x00091840\n\t.word 0x00691821\n\t.word 0x000318C0\n\t.word 0x8D4274A8\n\t.word 0x00642021\n\t.word 0xAC8C0000\n\t.word 0xA4800004\n\t.word 0xA48B0006\n\t.word 0x8A650013\n\t.word 0x9A650010\n\t.word 0x8A660017\n\t.word 0x9A660014\n\t.word 0xA885000B\n\t.word 0xB8850008\n\t.word 0xA886000F\n\t.word 0xB886000C\n\t.word 0x00621821\n\t.word 0x94620008\n\t.word 0x00000000\n\t.word 0x244207D0\n\t.word 0xA4620008\n\t.word 0x96620014\n\t.word 0x26100001\n\t.word 0x2442F448\n\t.word 0xA6620014\n\t.word 0x2A020014\n\t.word 0x1440FFC3\n\t.word 0x00000000\n\t.L80196B14:\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420031\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x00008021\n\t.word 0x3C02801A\n\t.word 0x8C4374A8\n\t.L80196B4C:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L80196B68:\n\t.word 0x26100001\n\t.word 0x2A0200AA\n\t.word 0x1440FFF6\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L80196B7C:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x408 */

__asm__(".globl func_80196BA4\nfunc_80196BA4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820013\n\t.word 0x10400002\n\t.word 0x24030013\n\t.word 0x00801821\n\t.L80196C10:\n\t.word 0x3C026BCA\n\t.word 0x34421AF3\n\t.word 0x000320C0\n\t.word 0x00832023\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042140\n\t.word 0x00820018\n\t.word 0x000427C3\n\t.word 0x00004010\n\t.word 0x000810C3\n\t.word 0x0C00FB59\n\t.word 0x00442023\n\t.word 0x8623001C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x02002021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xAFA2003C\n\t.word 0xAFA20038\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.word 0x3C04801B\n\t.word 0x248486A8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x24060002\n\t.word 0x3C02801A\n\t.word 0x24424B88\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC82001C\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0xAC800008\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040015\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L80196D18:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

void func_80196D30(void) {
    typedef struct { s16 x, y, z; } LocalSVECTOR;
    typedef struct { s16 m[9]; s32 pad; } LocalMATRIX;
    extern u16 D_801A8668;
    extern u16 D_801A86C8[];
    extern s32 D_801A8C18;
    extern s32 D_801A8C1C;
    extern void *func_800B2A84(void *, void *);
    extern void func_80196BA4(void);
    extern void ApplyMatrixSV(LocalMATRIX *, LocalSVECTOR *, LocalSVECTOR *);
    extern s32 rand(void);
    u8 *s0;
    u16 *s1;
    s32 r;
    s32 new_var;

    s0 = func_800B2A84(&D_801A8668, &func_80196BA4);
    s1 = D_801A86C8;
    *(s16 *)(s0 + 0x12) = -0x47E;
    *(u16 *)(s0 + 0xC) = 0;
    *(u16 *)(s0 + 0x10) = 0;
    *(s16 *)(s0 + 0x14) = -0x2616;
    ApplyMatrixSV((LocalMATRIX *)s1, (LocalSVECTOR *)(s0 + 0x10), (LocalSVECTOR *)(s0 + 0x10));
    *(u16 *)(s0 + 0x10) = *(u16 *)(s0 + 0x10) + s1[0xA];
    *(u16 *)(s0 + 0x12) = *(u16 *)(s0 + 0x12) + s1[0xC];
    *(u16 *)(s0 + 0x14) = *(u16 *)(s0 + 0x14) + s1[0xE];
    *(u16 *)(s0 + 0x1C) = 0xB00;
    r = rand();
    new_var = r - ((r / 4096) * 4096);
    D_801A8C18 = new_var;
    D_801A8C1C = 0x110;
}

__asm__(".globl func_80196E14\nfunc_80196E14:\n\t.word 0x27BDFF80\n\t.word 0xAFB40078\n\t.word 0x0080A021\n\t.word 0x27A40010\n\t.word 0xAFB00068\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF007C\n\t.word 0xAFB30074\n\t.word 0xAFB20070\n\t.word 0xAFB1006C\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x3C04801B\n\t.word 0x86820010\n\t.word 0x248486C8\n\t.word 0xAFA2002C\n\t.word 0x86820012\n\t.word 0x02002821\n\t.word 0xAFA20030\n\t.word 0x86820014\n\t.word 0x00A03021\n\t.word 0x0C00FF09\n\t.word 0xAFA20034\n\t.word 0x8FA20018\n\t.word 0x8FA3001C\n\t.word 0x8FA40020\n\t.word 0x8FA50024\n\t.word 0xAFA20038\n\t.word 0xAFA3003C\n\t.word 0xAFA40040\n\t.word 0xAFA50044\n\t.word 0x8FA20028\n\t.word 0x8FA3002C\n\t.word 0x8FA40030\n\t.word 0x8FA50034\n\t.word 0xAFA20048\n\t.word 0xAFA3004C\n\t.word 0xAFA40050\n\t.word 0xAFA50054\n\t.word 0x27B00038\n\t.word 0x02002021\n\t.word 0x8682001C\n\t.word 0x27A50058\n\t.word 0xAFA20060\n\t.word 0xAFA2005C\n\t.word 0x0C010159\n\t.word 0xAFA20058\n\t.word 0x3C04801B\n\t.word 0x248486A8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x3C054EC4\n\t.word 0x3C03801B\n\t.word 0x8C648C1C\n\t.word 0x34A5EC4F\n\t.word 0x00850018\n\t.word 0x00409821\n\t.word 0x3C02801A\n\t.word 0x24424B88\n\t.word 0xAE620000\n\t.word 0x000417C3\n\t.word 0x2484FFFF\n\t.word 0x00004010\n\t.word 0x00081883\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x14440004\n\t.word 0x3C02801B\n\t.word 0x24020100\n\t.word 0x08065BE5\n\t.word 0xAE62000C\n\t.L80196F64:\n\t.word 0x8C448C18\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x24421000\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x000218C0\n\t.word 0x00621821\n\t.word 0x00031A00\n\t.word 0x00031B03\n\t.word 0xAE63000C\n\t.L80196F94:\n\t.word 0x8E62000C\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAE60000C\n\t.L80196FA8:\n\t.word 0x02602021\n\t.word 0x24060003\n\t.word 0x3C118010\n\t.word 0x3C128010\n\t.word 0xAE600008\n\t.word 0x8E27A5F0\n\t.word 0x8E45A5E8\n\t.word 0x240200F3\n\t.word 0xAE62001C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x27B00018\n\t.word 0x02002021\n\t.word 0x8683001E\n\t.word 0x27A50058\n\t.word 0xAE22A5F0\n\t.word 0xAFA30060\n\t.word 0xAFA3005C\n\t.word 0x0C010159\n\t.word 0xAFA30058\n\t.word 0x3C04801B\n\t.word 0x248486A8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02602021\n\t.word 0x24060003\n\t.word 0x3C02801A\n\t.word 0x8E27A5F0\n\t.word 0x8E45A5E8\n\t.word 0x24425178\n\t.word 0xAC820000\n\t.word 0xAC80000C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE22A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x3C02801B\n\t.word 0x3C10801B\n\t.word 0x8C438C18\n\t.word 0x8E048C1C\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0C011F3D\n\t.word 0xAC438C18\n\t.word 0x00403021\n\t.word 0x04C10002\n\t.word 0x00C02021\n\t.word 0x24C4003F\n\t.L80197098:\n\t.word 0x9685000C\n\t.word 0x8683000E\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x00041983\n\t.word 0x00031980\n\t.word 0x8E048C1C\n\t.word 0x00C31823\n\t.word 0xA685000C\n\t.word 0x00832021\n\t.word 0xAE048C1C\n\t.L801970D4:\n\t.word 0x8FBF007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E4 */

extern u16 D_801A8668;
extern void *func_800B2A84(void *, void *);
extern void func_80196E14(void);
void func_801970F8(void) {
    u8 *p = func_800B2A84(&D_801A8668, &func_80196E14);
    *(u16 *)(p + 0xE) = 0x21;
    *(s16 *)(p + 0x12) = -0x47E;
    *(s16 *)(p + 0x14) = -0x25E4;
    *(u16 *)(p + 0xC) = 0;
    *(u16 *)(p + 0x10) = 0;
    *(u16 *)(p + 0x1C) = 0xF00;
    *(u16 *)(p + 0x1E) = 0xF00;
}
; /* 0x54 */

extern u16 D_801A8668;
extern void *func_800B2A84(void *, void *);
extern void func_80196E14(void);
void func_8019714C(void) {
    u8 *p = func_800B2A84(&D_801A8668, &func_80196E14);
    *(u16 *)(p + 0xE) = 0x63;
    *(s16 *)(p + 0x12) = -0x47E;
    *(s16 *)(p + 0x14) = -0x25E4;
    *(u16 *)(p + 0xC) = 0;
    *(u16 *)(p + 0x10) = 0;
    *(u16 *)(p + 0x1C) = 0x1C00;
    *(u16 *)(p + 0x1E) = 0x1C00;
}
; /* 0x54 */

extern u16 D_801A8668;
extern void *func_800B2A84(void *, void *);
extern void func_80196E14(void);
void func_801971A0(void) {
    u8 *p = func_800B2A84(&D_801A8668, &func_80196E14);
    *(u16 *)(p + 0xE) = 0x12;
    *(s16 *)(p + 0x12) = -0x47E;
    *(s16 *)(p + 0x14) = -0x25E4;
    *(u16 *)(p + 0xC) = 0;
    *(u16 *)(p + 0x10) = 0;
    *(u16 *)(p + 0x1C) = 0xF00;
    *(u16 *)(p + 0x1E) = 0xF00;
}
; /* 0x54 */

void func_801971F4(void) {
    u8 *p = func_800B2A84(&D_801A8668, &func_80196E14);
    *(u16 *)(p + 0xE) = 0x34;
    *(s16 *)(p + 0x12) = -0x492;
    *(s16 *)(p + 0x14) = -0x25E4;
    *(u16 *)(p + 0xC) = 0;
    *(u16 *)(p + 0x10) = 0;
    *(u16 *)(p + 0x1C) = 0x1300;
    *(u16 *)(p + 0x1E) = 0x1000;
}
; /* 0x58 */

void func_8019724C(void) {
    u8 *p = func_800B2A84(&D_801A8668, &func_80196E14);
    *(u16 *)(p + 0xE) = 0xA;
    *(s16 *)(p + 0x12) = -0x492;
    *(s16 *)(p + 0x14) = -0x25E4;
    *(u16 *)(p + 0xC) = 0;
    *(u16 *)(p + 0x10) = 0;
    *(u16 *)(p + 0x1C) = 0x1300;
    *(u16 *)(p + 0x1E) = 0x1000;
}
; /* 0x58 */

__asm__(".globl func_801972A4\nfunc_801972A4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040048\n\t.word 0x0C02CDA6\n\t.word 0x00409021\n\t.word 0x0000A821\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x26110008\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x2442E6E8\n\t.word 0xAE420000\n\t.word 0x24020008\n\t.word 0xA6420024\n\t.word 0xA6000000\n\t.word 0xA6000002\n\t.word 0x0C01049D\n\t.word 0xA6000004\n\t.word 0x3C04801B\n\t.word 0x248486C8\n\t.word 0x02202821\n\t.word 0x02203021\n\t.word 0x2402FF4C\n\t.word 0xAE02001C\n\t.word 0x2402FBAA\n\t.word 0xAE020020\n\t.word 0x2402DBAC\n\t.word 0x0C00FF09\n\t.word 0xAE020024\n\t.word 0x3C04801B\n\t.word 0x248486A8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC6800\n\t.word 0x8E2E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02A08821\n\t.word 0x3C14801A\n\t.word 0x3C138010\n\t.word 0x02208021\n\t.L801973A8:\n\t.word 0x8E8274A8\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400046\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94690006\n\t.word 0x00000000\n\t.word 0x312CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E67A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600023\n\t.word 0xAE62A5F0\n\t.word 0x8E8274A8\n\t.word 0x00000000\n\t.word 0x02024021\n\t.word 0x95020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA5020004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x3C032E8B\n\t.word 0x08065D37\n\t.word 0xAD000000\n\t.L80197488:\n\t.word 0x95070012\n\t.word 0x3463A2E9\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x95040006\n\t.word 0x26B50001\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0x00E02821\n\t.word 0x00822021\n\t.word 0x9503000A\n\t.word 0x000637C3\n\t.word 0xA5040006\n\t.word 0x00651821\n\t.word 0xA503000A\n\t.word 0x00004810\n\t.word 0x00091043\n\t.word 0x00461023\n\t.word 0x00E23823\n\t.word 0xA5070012\n\t.L801974DC:\n\t.word 0x26310001\n\t.word 0x2A2200AA\n\t.word 0x1440FFB0\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440008C\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2842000C\n\t.word 0x1040006A\n\t.word 0x00000000\n\t.word 0x00008821\n\t.word 0x3C12801A\n\t.word 0x3C138888\n\t.word 0x36738889\n\t.L80197540:\n\t.word 0x8E4574A8\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L8019754C:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x286200AA\n\t.word 0x24630001\n\t.word 0x286200AA\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x286200AA\n\t.L80197570:\n\t.word 0x10400058\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02051821\n\t.word 0x24020004\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x8E4574A8\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004810\n\t.word 0x00092143\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x24420090\n\t.word 0x0C011F3D\n\t.word 0xA4A20006\n\t.word 0x00530018\n\t.word 0x8E4574A8\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004810\n\t.word 0x01222021\n\t.word 0x00042103\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442FFF1\n\t.word 0x0C011F3D\n\t.word 0xA4A20008\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x8E4574A8\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA4A3000A\n\t.word 0x00530018\n\t.word 0x8E4574A8\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004810\n\t.word 0x01222021\n\t.word 0x00042103\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442FFF1\n\t.word 0x0C011F3D\n\t.word 0xA4A2000C\n\t.word 0x00530018\n\t.word 0x8E4374A8\n\t.word 0x26310001\n\t.word 0x02038021\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x01222021\n\t.word 0x000421C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x24420073\n\t.word 0x00021023\n\t.word 0xA6020012\n\t.word 0x2A220007\n\t.word 0x1440FF9C\n\t.word 0x00000000\n\t.L801976D4:\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000C\n\t.word 0x14400011\n\t.word 0x00001021\n\t.word 0x16A0000F\n\t.word 0x00008821\n\t.word 0x3C02801A\n\t.word 0x8C4374A8\n\t.L80197710:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L8019772C:\n\t.word 0x26310001\n\t.word 0x2A2200AA\n\t.word 0x1440FFF6\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L80197740:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C8 */

__asm__(".globl func_8019776C\nfunc_8019776C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x240400B4\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040050\n\t.word 0x0C02CDA6\n\t.word 0x00409821\n\t.word 0x3C10801B\n\t.word 0x261086C8\n\t.word 0x02002021\n\t.word 0x00408821\n\t.word 0x26250008\n\t.word 0x00A03021\n\t.word 0x2402F90C\n\t.word 0xA622000A\n\t.word 0x2402DBAC\n\t.word 0xA6200008\n\t.word 0x0C010135\n\t.word 0xA622000C\n\t.word 0x96220008\n\t.word 0x96030014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220008\n\t.word 0x9622000A\n\t.word 0x96030018\n\t.word 0x0000A021\n\t.word 0x00431021\n\t.word 0xA622000A\n\t.word 0x3C02801B\n\t.word 0x244288B8\n\t.word 0x9623000C\n\t.word 0x9604001C\n\t.word 0x00404021\n\t.word 0x00641821\n\t.word 0xA623000C\n\t.word 0x3C03801B\n\t.word 0x96C2000C\n\t.word 0x246789F8\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00021040\n\t.word 0x00621823\n\t.word 0x00031C00\n\t.word 0x00039403\n\t.word 0x00121080\n\t.word 0x00521021\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x24030001\n\t.word 0xAC430000\n\t.word 0x8A23000B\n\t.word 0x9A230008\n\t.word 0x8A24000F\n\t.word 0x9A24000C\n\t.word 0xA8430007\n\t.word 0xB8430004\n\t.word 0xA844000B\n\t.word 0xB8440008\n\t.word 0x00403021\n\t.L80197890:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x2652FFFF\n\t.word 0x88C20007\n\t.word 0x98C20004\n\t.word 0x88C3000B\n\t.word 0x98C30008\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x06410003\n\t.word 0x24C6FFEC\n\t.word 0x25060014\n\t.word 0x24120001\n\t.L801978D0:\n\t.word 0x26940001\n\t.word 0x2A820002\n\t.word 0x1440FFED\n\t.word 0x24E70008\n\t.L801978E0:\n\t.word 0x3C030058\n\t.word 0x34636880\n\t.word 0x3C02801A\n\t.word 0x2442E6E8\n\t.word 0xAE620000\n\t.word 0x2402000C\n\t.word 0xA6620024\n\t.word 0x3C02801B\n\t.word 0xAE63001C\n\t.word 0x244686A8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230010\n\t.word 0xAE240014\n\t.word 0xAE250018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE23001C\n\t.word 0xAE240020\n\t.word 0xAE250024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230028\n\t.word 0xAE24002C\n\t.word 0x26220010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00009021\n\t.word 0x3C17801A\n\t.word 0x26350040\n\t.word 0x3C1E8010\n\t.word 0x02408021\n\t.L801979A0:\n\t.word 0x8EE274B0\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400063\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94690006\n\t.word 0x00000000\n\t.word 0x312CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26250030\n\t.word 0x8EE274B0\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x94420006\n\t.word 0x8E230030\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00022023\n\t.word 0x00640018\n\t.word 0x00001812\n\t.word 0x8E220034\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00002812\n\t.word 0x8E220038\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x8E220040\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE220040\n\t.word 0x8E220044\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE220044\n\t.word 0x8E220048\n\t.word 0x00002012\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE220048\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC7A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460001C\n\t.word 0xAFC2A5F0\n\t.word 0x8EE274B0\n\t.word 0x00000000\n\t.word 0x02022821\n\t.word 0x94A20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4A20004\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08065ED2\n\t.word 0xACA00000\n\t.L80197B10:\n\t.word 0x94A30006\n\t.word 0x94A40012\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621821\n\t.word 0x94A2000A\n\t.word 0xA4A30006\n\t.word 0x00801821\n\t.word 0x00441021\n\t.word 0xA4A2000A\n\t.word 0x00031400\n\t.word 0x00021443\n\t.word 0x00621823\n\t.word 0xA4A30012\n\t.L80197B48:\n\t.word 0x26520001\n\t.word 0x2A420096\n\t.word 0x1440FF93\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000D6\n\t.word 0x00001021\n\t.word 0x86C2000C\n\t.word 0x86C3000E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x104000B8\n\t.word 0x2A820002\n\t.word 0x144000B6\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02802021\n\t.word 0x3C05801B\n\t.word 0x24A589F8\n\t.word 0x00408821\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x00009021\n\t.word 0x3C139249\n\t.word 0x36732493\n\t.word 0x3C02801B\n\t.word 0x24508A98\n\t.word 0x00121300\n\t.L80197BD8:\n\t.word 0x00530018\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26520001\n\t.word 0x00004810\n\t.word 0x01223821\n\t.word 0x00073883\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A420008\n\t.word 0x1440FFF2\n\t.word 0x00121300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x86C2000C\n\t.word 0x86C30012\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x24130007\n\t.word 0x24130001\n\t.L80197C38:\n\t.word 0x1260008E\n\t.word 0x00009021\n\t.word 0x3C11801A\n\t.L80197C44:\n\t.word 0x8E2574B0\n\t.word 0x00002021\n\t.word 0x00A01821\n\t.L80197C50:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28820096\n\t.word 0x24840001\n\t.word 0x28820096\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x28820096\n\t.L80197C74:\n\t.word 0x1040007F\n\t.word 0x00048040\n\t.word 0x02048021\n\t.word 0x001080C0\n\t.word 0x02051821\n\t.word 0x24020001\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x86C3001E\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197CB0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197CC8:\n\t.word 0x00001810\n\t.word 0x8E2474B0\n\t.word 0x96C2001C\n\t.word 0x02042021\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0x24638A98\n\t.word 0xA4820006\n\t.word 0x001210C0\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xA883000B\n\t.word 0xB8830008\n\t.word 0xA885000F\n\t.word 0xB885000C\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x86C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197D34:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197D4C:\n\t.word 0x00002810\n\t.word 0x8E2474B0\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96C30020\n\t.word 0x94820008\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA4820008\n\t.word 0x86C30022\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197D8C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197DA4:\n\t.word 0x00002010\n\t.word 0x8E2374B0\n\t.word 0x00000000\n\t.word 0x02031821\n\t.word 0x9462000A\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0x0C011F3D\n\t.word 0xA462000A\n\t.word 0x86C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197DE4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197DFC:\n\t.word 0x00002810\n\t.word 0x8E2474B0\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96C30020\n\t.word 0x9482000C\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA482000C\n\t.word 0x3C037E07\n\t.word 0x3463E07F\n\t.word 0x00430018\n\t.word 0x8E2374B0\n\t.word 0x00000000\n\t.word 0x02038021\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x00092183\n\t.word 0x00832023\n\t.word 0x00041980\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420041\n\t.word 0x00021023\n\t.word 0xA6020012\n\t.word 0x0253102A\n\t.word 0x1440FF75\n\t.word 0x00000000\n\t.L80197E74:\n\t.word 0x96C2000C\n\t.word 0x86C3000E\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x00009021\n\t.word 0x3C02801A\n\t.word 0x8C4374B0\n\t.L80197EA4:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L80197EC0:\n\t.word 0x26520001\n\t.word 0x2A420096\n\t.word 0x1440FFF6\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L80197ED4:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x79C */

typedef struct {
    u8 pad0[0xC];
    u16 unkC, unkE, unk10, unk12, unk14, unk16, unk18, unk1A, unk1C, unk1E, unk20, unk22;
} Prim7F08;
typedef struct { s32 unk0; u8 pad4[0x10]; } Entry7F08;
extern u16 D_801A8668__7f08 __asm__("D_801A8668");
extern void func_8019776C__7f08(void) __asm__("func_8019776C");
extern Entry7F08 D_801A88B8__7f08[] __asm__("D_801A88B8");
extern void *func_800B2A84__7f08(void *, void *) __asm__("func_800B2A84");
void func_80197F08(void) {
    Prim7F08 *p;
    s32 i;

    p = func_800B2A84__7f08(&D_801A8668__7f08, &func_8019776C__7f08);
    p->unkE = 34;
    p->unk12 = 15;
    p->unk1C = 1408;
    p->unk1E = 896;
    p->unk20 = 50;
    p->unkC = 0;
    p->unk22 = 120;
    for (i = 1; i >= 0; i--) {
        D_801A88B8__7f08[i].unk0 = 0;
    }
}

typedef struct {
    u8 pad0[0xC];
    u16 unkC, unkE, unk10, unk12, unk14, unk16, unk18, unk1A, unk1C, unk1E, unk20, unk22;
} Prim7F88;
typedef struct { s32 unk0; u8 pad4[0x10]; } Entry7F88;
extern u16 D_801A8668__7f88 __asm__("D_801A8668");
extern void func_8019776C__7f88(void) __asm__("func_8019776C");
extern Entry7F88 D_801A88B8__7f88[] __asm__("D_801A88B8");
extern void *func_800B2A84__7f88(void *, void *) __asm__("func_800B2A84");
void func_80197F88(void) {
    Prim7F88 *p;
    s32 i;

    p = func_800B2A84__7f88(&D_801A8668__7f88, &func_8019776C__7f88);
    p->unkE = 20;
    p->unk1C = 1664;
    p->unk1E = 1152;
    p->unk20 = 50;
    p->unkC = 0;
    p->unk12 = 0;
    p->unk22 = 120;
    for (i = 1; i >= 0; i--) {
        D_801A88B8__7f88[i].unk0 = 0;
    }
}

__asm__(".globl func_80198004\nfunc_80198004:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0x24040050\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00409021\n\t.word 0x3C10801B\n\t.word 0x261086C8\n\t.word 0x02002021\n\t.word 0x26450008\n\t.word 0x00A03021\n\t.word 0x2402F90C\n\t.word 0xA642000A\n\t.word 0x2402DBAC\n\t.word 0xA6400008\n\t.word 0x0C010135\n\t.word 0xA642000C\n\t.word 0x96420008\n\t.word 0x96030014\n\t.word 0x24040050\n\t.word 0x00431021\n\t.word 0xA6420008\n\t.word 0x9642000A\n\t.word 0x96030018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA642000A\n\t.word 0x9642000C\n\t.word 0x9603001C\n\t.word 0x3C11801B\n\t.word 0x00431021\n\t.word 0xA642000C\n\t.word 0x96A2000C\n\t.word 0x263188B8\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00021040\n\t.word 0x00621823\n\t.word 0x00031C00\n\t.word 0x00039C03\n\t.word 0x00138080\n\t.word 0x02138021\n\t.word 0x00108080\n\t.word 0x02118021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x8A42000B\n\t.word 0x9A420008\n\t.word 0x8A43000F\n\t.word 0x9A43000C\n\t.word 0xAA020007\n\t.word 0xBA020004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0x0C02CDAE\n\t.word 0x0000A021\n\t.word 0x3C02801B\n\t.word 0x244689F8\n\t.L80198118:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x3C02800F\n\t.word 0x8A020007\n\t.word 0x9A020004\n\t.word 0x8A03000B\n\t.word 0x9A030008\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x2673FFFF\n\t.word 0x06610003\n\t.word 0x2610FFEC\n\t.word 0x26300014\n\t.word 0x24130001\n\t.L8019815C:\n\t.word 0x26940001\n\t.word 0x2A820002\n\t.word 0x1440FFEC\n\t.word 0x24C60008\n\t.word 0x3C02800F\n\t.L80198170:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440009A\n\t.word 0x00000000\n\t.word 0x86A2000C\n\t.word 0x86A3000E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400094\n\t.word 0x2A820002\n\t.word 0x14400092\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02802021\n\t.word 0x3C05801B\n\t.word 0x24A589F8\n\t.word 0x00408821\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x00009821\n\t.word 0x3C02801B\n\t.word 0x24508A98\n\t.L801981D0:\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x0C031C76\n\t.word 0x00133A80\n\t.word 0x26730001\n\t.word 0x2A620005\n\t.word 0x1440FFF8\n\t.word 0x26100008\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x00009821\n\t.word 0x3C11801A\n\t.L80198204:\n\t.word 0x8E2574B0\n\t.word 0x00002021\n\t.word 0x00A01821\n\t.L80198210:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28820096\n\t.word 0x24840001\n\t.word 0x28820096\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x28820096\n\t.L80198234:\n\t.word 0x1040006C\n\t.word 0x00048040\n\t.word 0x02048021\n\t.word 0x001080C0\n\t.word 0x02051821\n\t.word 0x24020001\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x86A3001E\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198270:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198288:\n\t.word 0x00001810\n\t.word 0x8E2474B0\n\t.word 0x96A2001C\n\t.word 0x02042021\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0x24638A98\n\t.word 0xA4820006\n\t.word 0x001310C0\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xA883000B\n\t.word 0xB8830008\n\t.word 0xA885000F\n\t.word 0xB885000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x86A30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801982F4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019830C:\n\t.word 0x00002810\n\t.word 0x8E2474B0\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96A30020\n\t.word 0x94820008\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA4820008\n\t.word 0x86A30022\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019834C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198364:\n\t.word 0x00002010\n\t.word 0x8E2374B0\n\t.word 0x00000000\n\t.word 0x02031821\n\t.word 0x9462000A\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0x0C011F3D\n\t.word 0xA462000A\n\t.word 0x86A30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801983A4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801983BC:\n\t.word 0x00002010\n\t.word 0x8E2274B0\n\t.word 0x96A30020\n\t.word 0x02028021\n\t.word 0x9602000C\n\t.word 0x00832023\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x2A620004\n\t.word 0x1440FF88\n\t.word 0x00000000\n\t.L801983E8:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x24040050\n\t.word 0x0C02CDA6\n\t.word 0x00408821\n\t.word 0x00409021\n\t.word 0x3C030058\n\t.word 0x34636880\n\t.word 0x3C02801A\n\t.word 0x2442E6E8\n\t.word 0xAE220000\n\t.word 0x2402000C\n\t.word 0xA6220024\n\t.word 0x3C02801B\n\t.word 0xAE23001C\n\t.word 0x244686A8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430010\n\t.word 0xAE440014\n\t.word 0xAE450018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE43001C\n\t.word 0xAE440020\n\t.word 0xAE450024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430028\n\t.word 0xAE44002C\n\t.word 0x26420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x00009821\n\t.word 0x3C16801A\n\t.word 0x26540040\n\t.word 0x3C178010\n\t.word 0x02608021\n\t.L801984C0:\n\t.word 0x8EC274B0\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400054\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94680006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0xEA990000\n\t.word 0xEA9A0004\n\t.word 0xEA9B0008\n\t.word 0x02802021\n\t.word 0x0C00FD75\n\t.word 0x26450030\n\t.word 0x8EC274B0\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x94420006\n\t.word 0x8E430030\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x00022023\n\t.word 0x00640018\n\t.word 0x00001812\n\t.word 0x8E420034\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00002812\n\t.word 0x8E420038\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x8E420040\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8E420044\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420044\n\t.word 0x8E420048\n\t.word 0x00002012\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE420048\n\t.word 0x8E8C0000\n\t.word 0x8E8D0004\n\t.word 0x8E8E0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EE7A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000D\n\t.word 0xAEE2A5F0\n\t.word 0x8EC274B0\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L8019862C:\n\t.word 0x26730001\n\t.word 0x2A620096\n\t.word 0x1440FFA2\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x96A2000C\n\t.word 0x86A3000E\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x00009821\n\t.word 0x3C02801A\n\t.word 0x8C4374B0\n\t.L80198694:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L801986B0:\n\t.word 0x26730001\n\t.word 0x2A620096\n\t.word 0x1440FFF6\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L801986C4:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6F0 */

typedef struct {
    u8 pad0[0xC];
    u16 unkC, unkE, unk10, unk12, unk14, unk16, unk18, unk1A, unk1C, unk1E, unk20, unk22;
} Prim86F4;
typedef struct { s32 unk0; u8 pad4[0x10]; } Entry86F4;
extern u16 D_801A8668__86f4 __asm__("D_801A8668");
extern void func_80198004__86f4(void) __asm__("func_80198004");
extern Entry86F4 D_801A88B8__86f4[] __asm__("D_801A88B8");
extern void *func_800B2A84__86f4(void *, void *) __asm__("func_800B2A84");
void func_801986F4(void) {
    Prim86F4 *p;
    s32 i;

    p = func_800B2A84__86f4(&D_801A8668__86f4, &func_80198004__86f4);
    p->unkE = 99;
    p->unk1C = 408;
    p->unk1E = 360;
    p->unk20 = 10;
    p->unkC = 0;
    p->unk22 = 15;
    for (i = 1; i >= 0; i--) {
        D_801A88B8__86f4[i].unk0 = 0;
    }
}

__asm__(".globl func_8019876C\nfunc_8019876C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x24040050\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00409021\n\t.word 0x3C10801B\n\t.word 0x261086C8\n\t.word 0x02002021\n\t.word 0x26450008\n\t.word 0x00A03021\n\t.word 0x2402F90C\n\t.word 0xA642000A\n\t.word 0x2402DBAC\n\t.word 0xA6400008\n\t.word 0x0C010135\n\t.word 0xA642000C\n\t.word 0x96420008\n\t.word 0x96030014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420008\n\t.word 0x9642000A\n\t.word 0x96030018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA642000A\n\t.word 0x9642000C\n\t.word 0x9603001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28429E58\n\t.word 0x10400002\n\t.word 0x24029E58\n\t.word 0xA642000C\n\t.L80198828:\n\t.word 0x24040050\n\t.word 0x3C11801B\n\t.word 0x96C2000C\n\t.word 0x263188B8\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00021040\n\t.word 0x00621823\n\t.word 0x00031C00\n\t.word 0x00039C03\n\t.word 0x00138080\n\t.word 0x02138021\n\t.word 0x00108080\n\t.word 0x02118021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x8A42000B\n\t.word 0x9A420008\n\t.word 0x8A43000F\n\t.word 0x9A43000C\n\t.word 0xAA020007\n\t.word 0xBA020004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0x0C02CDAE\n\t.word 0x0000A021\n\t.word 0x3C02801B\n\t.word 0x244689F8\n\t.L801988A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x3C02800F\n\t.word 0x8A020007\n\t.word 0x9A020004\n\t.word 0x8A03000B\n\t.word 0x9A030008\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x2673FFFF\n\t.word 0x06610003\n\t.word 0x2610FFEC\n\t.word 0x26300014\n\t.word 0x24130001\n\t.L801988E8:\n\t.word 0x26940001\n\t.word 0x2A820002\n\t.word 0x1440FFEC\n\t.word 0x24C60008\n\t.word 0x3C02800F\n\t.L801988FC:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000D2\n\t.word 0x00000000\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2842003B\n\t.word 0x104000CD\n\t.word 0x2A820002\n\t.word 0x144000CB\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02802021\n\t.word 0x3C05801B\n\t.word 0x24A589F8\n\t.word 0x00408821\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x00009821\n\t.word 0x3C126666\n\t.word 0x36526667\n\t.word 0x3C02801B\n\t.word 0x24508A98\n\t.word 0x00131300\n\t.L80198964:\n\t.word 0x00520018\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26730001\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00083843\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A620006\n\t.word 0x1440FFF3\n\t.word 0x00131300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2442FFEA\n\t.word 0x2C420014\n\t.word 0x10400002\n\t.word 0x24140005\n\t.word 0x24140002\n\t.L801989C0:\n\t.word 0x128000A4\n\t.word 0x00009821\n\t.word 0x3C12801A\n\t.L801989CC:\n\t.word 0x8E4474B0\n\t.word 0x00008821\n\t.word 0x00801821\n\t.L801989D8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220096\n\t.word 0x26310001\n\t.word 0x2A220096\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220096\n\t.L801989FC:\n\t.word 0x10400095\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02041821\n\t.word 0x24020001\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x86C3001E\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198A38:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198A50:\n\t.word 0x00001810\n\t.word 0x8E4474B0\n\t.word 0x96C2001C\n\t.word 0x02042021\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0x24638A98\n\t.word 0xA4820006\n\t.word 0x001310C0\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xA883000B\n\t.word 0xB8830008\n\t.word 0xA885000F\n\t.word 0xB885000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198ABC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198AD4:\n\t.word 0x00002810\n\t.word 0x8E4474B0\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96C30020\n\t.word 0x94820008\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA4820008\n\t.word 0x86C30022\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198B14:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198B2C:\n\t.word 0x00002010\n\t.word 0x8E4374B0\n\t.word 0x00000000\n\t.word 0x02031821\n\t.word 0x9462000A\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0x0C011F3D\n\t.word 0xA462000A\n\t.word 0x86C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198B6C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198B84:\n\t.word 0x00002810\n\t.word 0x8E4474B0\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96C30020\n\t.word 0x9482000C\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA482000C\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x8E4374B0\n\t.word 0x00000000\n\t.word 0x02038021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x244200A0\n\t.word 0x00021023\n\t.word 0xA6020012\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2842002A\n\t.word 0x10400003\n\t.word 0x240201F4\n\t.word 0x08066306\n\t.word 0xA6020014\n\t.L80198C14:\n\t.word 0xA6000014\n\t.L80198C18:\n\t.word 0x24020002\n\t.word 0x16820009\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x8E4374B0\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x84430012\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0xA4430012\n\t.L80198C44:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FF5F\n\t.word 0x00000000\n\t.L80198C54:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x24040050\n\t.word 0x0C02CDA6\n\t.word 0x0040A021\n\t.word 0x00409021\n\t.word 0x3C030058\n\t.word 0x34636880\n\t.word 0x0000B821\n\t.word 0x3C02801A\n\t.word 0x2442E6E8\n\t.word 0xAE820000\n\t.word 0x2402000C\n\t.word 0xA6820024\n\t.word 0x3C02801B\n\t.word 0xAE83001C\n\t.word 0x244686A8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430010\n\t.word 0xAE440014\n\t.word 0xAE450018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE43001C\n\t.word 0xAE440020\n\t.word 0xAE450024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430028\n\t.word 0xAE44002C\n\t.word 0x26420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02E09821\n\t.word 0x3C1E801A\n\t.word 0x26550040\n\t.word 0x02608021\n\t.L80198D2C:\n\t.word 0x8FC274B0\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040006D\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94680006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA6820004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26450030\n\t.word 0x8FC274B0\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x94420006\n\t.word 0x8E430030\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00028823\n\t.word 0x00710018\n\t.word 0x00001812\n\t.word 0x8E420034\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00002012\n\t.word 0x8E420038\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x8E420040\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8E420044\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE420044\n\t.word 0x8E420048\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420048\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C088010\n\t.word 0x8C45A5E8\n\t.word 0x8D07A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x3C088010\n\t.word 0x30630201\n\t.word 0x14600025\n\t.word 0xAD02A5F0\n\t.word 0x8FC274B0\n\t.word 0x00000000\n\t.word 0x02023021\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4C20004\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080663BF\n\t.word 0xACC00000\n\t.L80198EA0:\n\t.word 0x94C40006\n\t.word 0x94C3000A\n\t.word 0x94C50012\n\t.word 0x00041400\n\t.word 0x00021543\n\t.word 0x00822021\n\t.word 0x94C2000C\n\t.word 0x00651821\n\t.word 0xA4C3000A\n\t.word 0x94C30014\n\t.word 0x26F70001\n\t.word 0xA4C40006\n\t.word 0x00A02021\n\t.word 0x00431021\n\t.word 0xA4C2000C\n\t.word 0x00041400\n\t.word 0x00021443\n\t.word 0x00822023\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621821\n\t.word 0xA4C40012\n\t.word 0xA4C30014\n\t.L80198EFC:\n\t.word 0x26730001\n\t.word 0x2A620096\n\t.word 0x1440FF89\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001A\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842003B\n\t.word 0x14400011\n\t.word 0x00001021\n\t.word 0x16E0000F\n\t.word 0x00009821\n\t.word 0x3C02801A\n\t.word 0x8C4374B0\n\t.L80198F68:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L80198F84:\n\t.word 0x26730001\n\t.word 0x2A620096\n\t.word 0x1440FFF6\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L80198F98:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x860 */

typedef struct {
    u8 pad0[0xC];
    u16 unkC, unkE, unk10, unk12, unk14, unk16, unk18, unk1A, unk1C, unk1E, unk20, unk22;
} func_80198FCC_Prim;

typedef struct { s32 unk0; u8 pad4[0x10]; } func_80198FCC_Entry;

extern u16 D_801A8668__fcc __asm__("D_801A8668");
extern void func_8019876C__fcc(void) __asm__("func_8019876C");
extern func_80198FCC_Entry D_801A88B8__fcc[] __asm__("D_801A88B8");
extern void *func_800B2A84__fcc(void *, void *) __asm__("func_800B2A84");

void func_80198FCC(void) {
    func_80198FCC_Prim *p;
    s32 i;

    p = func_800B2A84__fcc(&D_801A8668__fcc, &func_8019876C__fcc);
    p->unk1C = 4608;
    p->unk1E = 2944;
    p->unk20 = 150;
    p->unkC = 0;
    p->unk22 = 250;
    for (i = 1; i >= 0; i--) {
        D_801A88B8__fcc[i].unk0 = 0;
    }
}

__asm__(".globl func_8019903C\nfunc_8019903C:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x240400B4\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040050\n\t.word 0x0C02CDA6\n\t.word 0x0040B821\n\t.word 0x3C11801B\n\t.word 0x263186C8\n\t.word 0x02202021\n\t.word 0x0040A021\n\t.word 0x26930008\n\t.word 0x02602821\n\t.word 0x02803021\n\t.word 0x3C12801B\n\t.word 0x97C2000C\n\t.word 0x26528958\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00021040\n\t.word 0x00621823\n\t.word 0x00031C00\n\t.word 0x0003AC03\n\t.word 0x00158080\n\t.word 0x02158021\n\t.word 0x00108080\n\t.word 0x02128021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x240204B0\n\t.word 0xA6820008\n\t.word 0x24020212\n\t.word 0xA682000A\n\t.word 0x2402DECC\n\t.word 0x0C010135\n\t.word 0xA682000C\n\t.word 0x96820000\n\t.word 0x96230014\n\t.word 0x0000B021\n\t.word 0x00431021\n\t.word 0xA6820000\n\t.word 0x96820002\n\t.word 0x96230018\n\t.word 0x02202021\n\t.word 0x00431021\n\t.word 0xA6820002\n\t.word 0x96820004\n\t.word 0x9623001C\n\t.word 0x02602821\n\t.word 0x00431021\n\t.word 0xA6820004\n\t.word 0x8A820003\n\t.word 0x9A820000\n\t.word 0x8A830007\n\t.word 0x9A830004\n\t.word 0xAA020007\n\t.word 0xBA020004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0x96820008\n\t.word 0x02803021\n\t.word 0x00021023\n\t.word 0x0C010135\n\t.word 0xA6820008\n\t.word 0x3C04801B\n\t.word 0x96820000\n\t.word 0x96230014\n\t.word 0x24878A48\n\t.word 0x00431021\n\t.word 0xA6820000\n\t.word 0x96820002\n\t.word 0x96230018\n\t.word 0x3C04801B\n\t.word 0x00431021\n\t.word 0xA6820002\n\t.word 0x96820004\n\t.word 0x9623001C\n\t.word 0x248689F8\n\t.word 0x00431021\n\t.word 0xA6820004\n\t.word 0x8A820003\n\t.word 0x9A820000\n\t.word 0x8A830007\n\t.word 0x9A830004\n\t.word 0xAA02000F\n\t.word 0xBA02000C\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.L801991D0:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1040001A\n\t.word 0x26B5FFFF\n\t.word 0x8A020007\n\t.word 0x9A020004\n\t.word 0x8A03000B\n\t.word 0x9A030008\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x8A02000F\n\t.word 0x9A02000C\n\t.word 0x8A030013\n\t.word 0x9A030010\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x06A10003\n\t.word 0x2610FFEC\n\t.word 0x26500014\n\t.word 0x24150001\n\t.L80199230:\n\t.word 0x24E70008\n\t.word 0x26D60001\n\t.word 0x2AC20002\n\t.word 0x1440FFE4\n\t.word 0x24C60008\n\t.L80199244:\n\t.word 0x3C02801A\n\t.word 0x2442E6E8\n\t.word 0xAEE20000\n\t.word 0x24020008\n\t.word 0xA6E20024\n\t.word 0x3C02801B\n\t.word 0x244686A8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE830010\n\t.word 0xAE840014\n\t.word 0xAE850018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE83001C\n\t.word 0xAE840020\n\t.word 0xAE850024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE830028\n\t.word 0xAE84002C\n\t.word 0x26820010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x0000A821\n\t.word 0x3C13801A\n\t.word 0x26910040\n\t.word 0x02A08021\n\t.L801992F4:\n\t.word 0x8E6274B4\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400069\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94680006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0xA6E20004\n\t.word 0xEA390000\n\t.word 0xEA3A0004\n\t.word 0xEA3B0008\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x26850030\n\t.word 0x8E6274B4\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x94420006\n\t.word 0x8E830030\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x00029023\n\t.word 0x00720018\n\t.word 0x00001812\n\t.word 0x8E820034\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x00002012\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8E820040\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE820040\n\t.word 0x8E820044\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE820044\n\t.word 0x8E820048\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE820048\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x8E2E0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02E02021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C088010\n\t.word 0x8C45A5E8\n\t.word 0x8D07A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x3C088010\n\t.word 0x30630201\n\t.word 0x14600020\n\t.word 0xAD02A5F0\n\t.word 0x8E6274B4\n\t.word 0x00000000\n\t.word 0x02022821\n\t.word 0x94A20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4A20004\n\t.word 0x86E20028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806652D\n\t.word 0xACA00000\n\t.L8019946C:\n\t.word 0x94A20008\n\t.word 0x94A30010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20008\n\t.word 0x94A2000A\n\t.word 0x94A30012\n\t.word 0x94A40010\n\t.word 0x00431021\n\t.word 0xA4A2000A\n\t.word 0x00041400\n\t.word 0x00021443\n\t.word 0x00822023\n\t.word 0x00031400\n\t.word 0x00021443\n\t.word 0x00621823\n\t.word 0xA4A40010\n\t.word 0xA4A30012\n\t.L801994B4:\n\t.word 0x26B50001\n\t.word 0x2AA20078\n\t.word 0x1440FF8D\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440018A\n\t.word 0x00001021\n\t.word 0x87C2000C\n\t.word 0x87C3000E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1040016C\n\t.word 0x2AC20002\n\t.word 0x1440016A\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02C02021\n\t.word 0x3C05801B\n\t.word 0x24A589F8\n\t.word 0x00408821\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x0000A821\n\t.word 0x3C129249\n\t.word 0x36522493\n\t.word 0x3C02801B\n\t.word 0x24508A98\n\t.word 0x00151300\n\t.L80199544:\n\t.word 0x00520018\n\t.word 0x02C02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26B50001\n\t.word 0x00004010\n\t.word 0x01023821\n\t.word 0x00073883\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2AA20008\n\t.word 0x1440FFF2\n\t.word 0x00151300\n\t.word 0x02C02021\n\t.word 0x3C05801B\n\t.word 0x24A58A48\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x0000A821\n\t.word 0x3C129249\n\t.word 0x36522493\n\t.word 0x3C02801B\n\t.word 0x24508B58\n\t.word 0x00151300\n\t.L801995AC:\n\t.word 0x00520018\n\t.word 0x02C02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26B50001\n\t.word 0x00004010\n\t.word 0x01023821\n\t.word 0x00073883\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2AA20008\n\t.word 0x1440FFF2\n\t.word 0x00151300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x87C2000C\n\t.word 0x87C30012\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x24160007\n\t.word 0x24160002\n\t.L8019960C:\n\t.word 0x12C00128\n\t.word 0x0000A821\n\t.word 0x3C13801A\n\t.word 0x24170001\n\t.word 0x3C14094F\n\t.word 0x36942095\n\t.L80199624:\n\t.word 0x8E6474B4\n\t.word 0x00009021\n\t.word 0x00801821\n\t.L80199630:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A420078\n\t.word 0x26520001\n\t.word 0x2A420078\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A420078\n\t.L80199654:\n\t.word 0x10400116\n\t.word 0x00128040\n\t.word 0x02128021\n\t.word 0x001080C0\n\t.word 0x02041021\n\t.word 0xAC570000\n\t.word 0x0C011F3D\n\t.word 0xA4400004\n\t.word 0x87C3001E\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019968C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801996A4:\n\t.word 0x00002010\n\t.word 0x001588C0\n\t.word 0x8E6374B4\n\t.word 0x97C2001C\n\t.word 0x02031821\n\t.word 0x00441021\n\t.word 0xA4620006\n\t.word 0x3C02801B\n\t.word 0x24428A98\n\t.word 0x02221021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xA864000B\n\t.word 0xB8640008\n\t.word 0xA865000F\n\t.word 0xB865000C\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x87C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199710:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199728:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x97C30020\n\t.word 0x94820008\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA4820008\n\t.word 0x87C30022\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019976C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199784:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x97C30022\n\t.word 0x9482000A\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA482000A\n\t.word 0x87C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801997C8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801997E0:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x97C30020\n\t.word 0x9482000C\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA482000C\n\t.word 0x00540018\n\t.word 0x8E6574B4\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004010\n\t.word 0x00082043\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x24420046\n\t.word 0x0C011F3D\n\t.word 0xA4A20010\n\t.word 0x00540018\n\t.word 0x8E6574B4\n\t.word 0x00021FC3\n\t.word 0x02058021\n\t.word 0x00004010\n\t.word 0x00082043\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x24420046\n\t.word 0xA6020012\n\t.word 0x00128040\n\t.word 0x02128021\n\t.word 0x001080C0\n\t.word 0x02052821\n\t.word 0xACB70000\n\t.word 0x0C011F3D\n\t.word 0xA4A00004\n\t.word 0x87C3001E\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801998B0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801998C8:\n\t.word 0x00002010\n\t.word 0x8E6374B4\n\t.word 0x97C2001C\n\t.word 0x02031821\n\t.word 0x00441021\n\t.word 0xA4620006\n\t.word 0x3C02801B\n\t.word 0x24428B58\n\t.word 0x02228821\n\t.word 0x8A220003\n\t.word 0x9A220000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xA862000B\n\t.word 0xB8620008\n\t.word 0xA864000F\n\t.word 0xB864000C\n\t.word 0x0C011F3D\n\t.word 0x26B50001\n\t.word 0x87C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199930:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199948:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x97C30020\n\t.word 0x94820008\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA4820008\n\t.word 0x87C30022\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019998C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801999A4:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x97C30022\n\t.word 0x9482000A\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA482000A\n\t.word 0x87C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801999E8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199A00:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x97C30020\n\t.word 0x9482000C\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA482000C\n\t.word 0x00540018\n\t.word 0x8E6574B4\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00004010\n\t.word 0x00082043\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x24420046\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA4A20010\n\t.word 0x00540018\n\t.word 0x8E6374B4\n\t.word 0x00000000\n\t.word 0x02038021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082043\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x24420046\n\t.word 0xA6020012\n\t.word 0x02B6102A\n\t.word 0x1440FEDE\n\t.word 0x00000000\n\t.L80199AB0:\n\t.word 0x97C2000C\n\t.word 0x87C3000E\n\t.word 0x24420001\n\t.word 0xA7C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x0000A821\n\t.word 0x3C02801A\n\t.word 0x8C4374B4\n\t.L80199AE0:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L80199AFC:\n\t.word 0x26B50001\n\t.word 0x2AA20078\n\t.word 0x1440FFF6\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L80199B10:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB08 */

typedef struct {
    u8 pad0[0xC];
    u16 unkC, unkE, unk10, unk12, unk14, unk16, unk18, unk1A, unk1C, unk1E, unk20, unk22;
} Prim9B44;
typedef struct { s32 unk0; u8 pad4[0x10]; } Entry9B44;
extern u16 D_801A8668__9b44 __asm__("D_801A8668");
extern void func_8019903C__9b44(void) __asm__("func_8019903C");
extern Entry9B44 D_801A8958__9b44[] __asm__("D_801A8958");
extern void *func_800B2A84__9b44(void *, void *) __asm__("func_800B2A84");
void func_80199B44(void) {
    Prim9B44 *p;
    s32 i;

    p = func_800B2A84__9b44(&D_801A8668__9b44, &func_8019903C__9b44);
    p->unkE = 34;
    p->unk12 = 10;
    p->unk1C = 1152;
    p->unk1E = 1088;
    p->unkC = 0;
    p->unk20 = 50;
    p->unk22 = 50;
    for (i = 1; i >= 0; i--) {
        D_801A8958__9b44[i].unk0 = 0;
    }
}

typedef struct {
    u8 pad0[0xC];
    u16 unkC, unkE, unk10, unk12, unk14, unk16, unk18, unk1A, unk1C, unk1E, unk20, unk22;
} Prim9BC0;
typedef struct { s32 unk0; u8 pad4[0x10]; } Entry9BC0;
extern u16 D_801A8668__9bc0 __asm__("D_801A8668");
extern void func_8019903C__9bc0(void) __asm__("func_8019903C");
extern Entry9BC0 D_801A8958__9bc0[] __asm__("D_801A8958");
extern void *func_800B2A84__9bc0(void *, void *) __asm__("func_800B2A84");
void func_80199BC0(void) {
    Prim9BC0 *p;
    s32 i;

    p = func_800B2A84__9bc0(&D_801A8668__9bc0, &func_8019903C__9bc0);
    p->unkE = 20;
    p->unk1C = 1152;
    p->unk1E = 1088;
    p->unkC = 0;
    p->unk12 = 0;
    p->unk20 = 50;
    p->unk22 = 50;
    for (i = 1; i >= 0; i--) {
        D_801A8958__9bc0[i].unk0 = 0;
    }
}

__asm__(".globl func_80199C38\nfunc_80199C38:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x24040050\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0040A021\n\t.word 0x3C11801B\n\t.word 0x263186C8\n\t.word 0x02202021\n\t.word 0x26930008\n\t.word 0x02602821\n\t.word 0x02803021\n\t.word 0x3C12801B\n\t.word 0x96C2000C\n\t.word 0x26528958\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00021040\n\t.word 0x00621823\n\t.word 0x00031C00\n\t.word 0x0003AC03\n\t.word 0x00158080\n\t.word 0x02158021\n\t.word 0x00108080\n\t.word 0x02128021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x240204B0\n\t.word 0xA6820008\n\t.word 0x24020212\n\t.word 0xA682000A\n\t.word 0x2402DECC\n\t.word 0x0C010135\n\t.word 0xA682000C\n\t.word 0x96820000\n\t.word 0x96230014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6820000\n\t.word 0x96820002\n\t.word 0x96230018\n\t.word 0x02202021\n\t.word 0x00431021\n\t.word 0xA6820002\n\t.word 0x96820004\n\t.word 0x9623001C\n\t.word 0x02602821\n\t.word 0x00431021\n\t.word 0xA6820004\n\t.word 0x8A820003\n\t.word 0x9A820000\n\t.word 0x8A830007\n\t.word 0x9A830004\n\t.word 0xAA020007\n\t.word 0xBA020004\n\t.word 0xAA03000B\n\t.word 0xBA030008\n\t.word 0x96820008\n\t.word 0x02803021\n\t.word 0x00021023\n\t.word 0x0C010135\n\t.word 0xA6820008\n\t.word 0x96820000\n\t.word 0x96230014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6820000\n\t.word 0x96820002\n\t.word 0x96230018\n\t.word 0x00009821\n\t.word 0x00431021\n\t.word 0xA6820002\n\t.word 0x96820004\n\t.word 0x9623001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6820004\n\t.word 0x8A820003\n\t.word 0x9A820000\n\t.word 0x8A830007\n\t.word 0x9A830004\n\t.word 0xAA02000F\n\t.word 0xBA02000C\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x3C02801B\n\t.word 0x24478A48\n\t.word 0x3C02801B\n\t.word 0x244689F8\n\t.L80199DD4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x8A020007\n\t.word 0x9A020004\n\t.word 0x8A03000B\n\t.word 0x9A030008\n\t.word 0xA8C20003\n\t.word 0xB8C20000\n\t.word 0xA8C30007\n\t.word 0xB8C30004\n\t.word 0x8A02000F\n\t.word 0x9A02000C\n\t.word 0x8A030013\n\t.word 0x9A030010\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x26B5FFFF\n\t.word 0x06A10003\n\t.word 0x2610FFEC\n\t.word 0x26500014\n\t.word 0x24150001\n\t.L80199E38:\n\t.word 0x24E70008\n\t.word 0x26730001\n\t.word 0x2A620002\n\t.word 0x1440FFE3\n\t.word 0x24C60008\n\t.L80199E4C:\n\t.word 0x86C2000C\n\t.word 0x86C3000E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400111\n\t.word 0x2A620002\n\t.word 0x1440010F\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02602021\n\t.word 0x3C05801B\n\t.word 0x24A589F8\n\t.word 0x00408821\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x0000A821\n\t.word 0x3C02801B\n\t.word 0x24508A98\n\t.L80199E98:\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x0C031C76\n\t.word 0x00153A80\n\t.word 0x26B50001\n\t.word 0x2AA20005\n\t.word 0x1440FFF8\n\t.word 0x26100008\n\t.word 0x02602021\n\t.word 0x3C05801B\n\t.word 0x24A58A48\n\t.word 0x0C031C4D\n\t.word 0x02203021\n\t.word 0x0000A821\n\t.word 0x3C02801B\n\t.word 0x24508B58\n\t.L80199EDC:\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x0C031C76\n\t.word 0x00153A80\n\t.word 0x26B50001\n\t.word 0x2AA20005\n\t.word 0x1440FFF8\n\t.word 0x26100008\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x0000A821\n\t.word 0x3C13801A\n\t.word 0x24140001\n\t.L80199F14:\n\t.word 0x8E6474B4\n\t.word 0x00009021\n\t.word 0x00801821\n\t.L80199F20:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A420078\n\t.word 0x26520001\n\t.word 0x2A420078\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A420078\n\t.L80199F44:\n\t.word 0x104000D7\n\t.word 0x00128040\n\t.word 0x02128021\n\t.word 0x001080C0\n\t.word 0x02041021\n\t.word 0xAC540000\n\t.word 0x0C011F3D\n\t.word 0xA4400004\n\t.word 0x86C3001E\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199F7C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199F94:\n\t.word 0x00002010\n\t.word 0x001588C0\n\t.word 0x8E6374B4\n\t.word 0x96C2001C\n\t.word 0x02031821\n\t.word 0x00441021\n\t.word 0xA4620006\n\t.word 0x3C02801B\n\t.word 0x24428A98\n\t.word 0x02221021\n\t.word 0x88440003\n\t.word 0x98440000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xA864000B\n\t.word 0xB8640008\n\t.word 0xA865000F\n\t.word 0xB865000C\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x86C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A000:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A018:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96C30020\n\t.word 0x94820008\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA4820008\n\t.word 0x86C30022\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A05C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A074:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96C30022\n\t.word 0x9482000A\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA482000A\n\t.word 0x86C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A0B8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A0D0:\n\t.word 0x00002010\n\t.word 0x8E6574B4\n\t.word 0x00000000\n\t.word 0x02058021\n\t.word 0x96C30020\n\t.word 0x9602000C\n\t.word 0x00832023\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00128040\n\t.word 0x02128021\n\t.word 0x001080C0\n\t.word 0x02052821\n\t.word 0xACB40000\n\t.word 0x0C011F3D\n\t.word 0xA4A00004\n\t.word 0x86C3001E\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A128:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A140:\n\t.word 0x00002010\n\t.word 0x8E6374B4\n\t.word 0x96C2001C\n\t.word 0x02031821\n\t.word 0x00441021\n\t.word 0xA4620006\n\t.word 0x3C02801B\n\t.word 0x24428B58\n\t.word 0x02228821\n\t.word 0x8A220003\n\t.word 0x9A220000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xA862000B\n\t.word 0xB8620008\n\t.word 0xA864000F\n\t.word 0xB864000C\n\t.word 0x0C011F3D\n\t.word 0x26B50001\n\t.word 0x86C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A1A8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A1C0:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96C30020\n\t.word 0x94820008\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA4820008\n\t.word 0x86C30022\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A204:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A21C:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96C30022\n\t.word 0x9482000A\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA482000A\n\t.word 0x86C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A260:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A278:\n\t.word 0x00002010\n\t.word 0x8E6274B4\n\t.word 0x96C30020\n\t.word 0x02028021\n\t.word 0x9602000C\n\t.word 0x00832023\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x2AA20004\n\t.word 0x1440FF1D\n\t.word 0x00000000\n\t.L8019A2A4:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x24040050\n\t.word 0x0C02CDA6\n\t.word 0x00408821\n\t.word 0x0040A021\n\t.word 0x3C02801A\n\t.word 0x2442E6E8\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.word 0x3C02801B\n\t.word 0x244686A8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE830010\n\t.word 0xAE840014\n\t.word 0xAE850018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE83001C\n\t.word 0xAE840020\n\t.word 0xAE850024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE830028\n\t.word 0xAE84002C\n\t.word 0x26820010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x0000A821\n\t.word 0x3C17801A\n\t.word 0x26930040\n\t.word 0x3C1E8010\n\t.word 0x02A08021\n\t.L8019A370:\n\t.word 0x8EE274B4\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400055\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94680006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0xA6220004\n\t.word 0xEA790000\n\t.word 0xEA7A0004\n\t.word 0xEA7B0008\n\t.word 0x02602021\n\t.word 0x0C00FD75\n\t.word 0x26850030\n\t.word 0x8EE274B4\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x94420006\n\t.word 0x8E830030\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x00029023\n\t.word 0x00720018\n\t.word 0x00001812\n\t.word 0x8E820034\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x00002012\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8E820040\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE820040\n\t.word 0x8E820044\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE820044\n\t.word 0x8E820048\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE820048\n\t.word 0x8E6C0000\n\t.word 0x8E6D0004\n\t.word 0x8E6E0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC7A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000D\n\t.word 0xAFC2A5F0\n\t.word 0x8EE274B4\n\t.word 0x00000000\n\t.word 0x02021821\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L8019A4E0:\n\t.word 0x26B50001\n\t.word 0x2AA20078\n\t.word 0x1440FFA1\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x86C3000E\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x0000A821\n\t.word 0x3C02801A\n\t.word 0x8C4374B4\n\t.L8019A548:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L8019A564:\n\t.word 0x26B50001\n\t.word 0x2AA20078\n\t.word 0x1440FFF6\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L8019A578:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x974 */

typedef struct {
    u8 pad0[0xC];
    u16 unkC, unkE, unk10, unk12, unk14, unk16, unk18, unk1A, unk1C, unk1E, unk20, unk22;
} Prim9A5AC;
typedef struct { s32 unk0; u8 pad4[0x10]; } Entry9A5AC;
extern u16 D_801A8668__9a5ac __asm__("D_801A8668");
extern void func_80199C38__9a5ac(void) __asm__("func_80199C38");
extern Entry9A5AC D_801A8958__9a5ac[] __asm__("D_801A8958");
extern void *func_800B2A84__9a5ac(void *, void *) __asm__("func_800B2A84");
void func_8019A5AC(void) {
    Prim9A5AC *p;
    s32 i;

    p = func_800B2A84__9a5ac(&D_801A8668__9a5ac, &func_80199C38__9a5ac);
    p->unkE = 99;
    p->unk1C = 360;
    p->unk1E = 328;
    p->unkC = 0;
    p->unk20 = 8;
    p->unk22 = 8;
    for (i = 1; i >= 0; i--) {
        D_801A8958__9a5ac[i].unk0 = 0;
    }
}

__asm__(".globl func_8019A620\nfunc_8019A620:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x24040050\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x245186C8\n\t.word 0x02202021\n\t.word 0x26140008\n\t.word 0x02802821\n\t.word 0x96C2000C\n\t.word 0x02003021\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00021040\n\t.word 0x00621823\n\t.word 0x00031C00\n\t.word 0x00039403\n\t.word 0x3C02801B\n\t.word 0x24558958\n\t.word 0x00121080\n\t.word 0x00521021\n\t.word 0x00021080\n\t.word 0x00559821\n\t.word 0x24020001\n\t.word 0xAE620000\n\t.word 0x240204B0\n\t.word 0xA6020008\n\t.word 0x24020212\n\t.word 0xA602000A\n\t.word 0x2402DECC\n\t.word 0x0C010135\n\t.word 0xA602000C\n\t.word 0x96020000\n\t.word 0x96230014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x96230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020002\n\t.word 0x96020004\n\t.word 0x9623001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020004\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28429E58\n\t.word 0x10400002\n\t.word 0x24029E58\n\t.word 0xA6020004\n\t.L8019A72C:\n\t.word 0x8A020003\n\t.word 0x9A020000\n\t.word 0x8A030007\n\t.word 0x9A030004\n\t.word 0xAA620007\n\t.word 0xBA620004\n\t.word 0xAA63000B\n\t.word 0xBA630008\n\t.word 0x02202021\n\t.word 0x02802821\n\t.word 0x96020008\n\t.word 0x02003021\n\t.word 0x00021023\n\t.word 0x0C010135\n\t.word 0xA6020008\n\t.word 0x96020000\n\t.word 0x96230014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.word 0x96020002\n\t.word 0x96230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020002\n\t.word 0x96020004\n\t.word 0x9623001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020004\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28429E58\n\t.word 0x10400002\n\t.word 0x24029E58\n\t.word 0xA6020004\n\t.L8019A7BC:\n\t.word 0x8A020003\n\t.word 0x9A020000\n\t.word 0x8A030007\n\t.word 0x9A030004\n\t.word 0xAA62000F\n\t.word 0xBA62000C\n\t.word 0xAA630013\n\t.word 0xBA630010\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x00008821\n\t.word 0x02A04821\n\t.word 0x3C02801B\n\t.word 0x24488A48\n\t.word 0x3C02801B\n\t.word 0x244789F8\n\t.word 0x02603021\n\t.L8019A800:\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C02800F\n\t.word 0x88C20007\n\t.word 0x98C20004\n\t.word 0x88C3000B\n\t.word 0x98C30008\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0xA8E30007\n\t.word 0xB8E30004\n\t.word 0x88C2000F\n\t.word 0x98C2000C\n\t.word 0x88C30013\n\t.word 0x98C30010\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0x2652FFFF\n\t.word 0x06410003\n\t.word 0x24C6FFEC\n\t.word 0x25260014\n\t.word 0x24120001\n\t.L8019A864:\n\t.word 0x25080008\n\t.word 0x26310001\n\t.word 0x2A220002\n\t.word 0x1440FFE3\n\t.word 0x24E70008\n\t.word 0x3C02800F\n\t.L8019A87C:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400191\n\t.word 0x00000000\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2842003B\n\t.word 0x1040018C\n\t.word 0x2A220002\n\t.word 0x1440018A\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A589F8\n\t.word 0x00409821\n\t.word 0x0C031C4D\n\t.word 0x02603021\n\t.word 0x00009021\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.word 0x3C02801B\n\t.word 0x24508A98\n\t.word 0x00121300\n\t.L8019A8E4:\n\t.word 0x00540018\n\t.word 0x02202021\n\t.word 0x02602821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26520001\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x000A3843\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A420006\n\t.word 0x1440FFF3\n\t.word 0x00121300\n\t.word 0x02202021\n\t.word 0x3C05801B\n\t.word 0x24A58A48\n\t.word 0x0C031C4D\n\t.word 0x02603021\n\t.word 0x00009021\n\t.word 0x3C146666\n\t.word 0x36946667\n\t.word 0x3C02801B\n\t.word 0x24508B58\n\t.word 0x00121300\n\t.L8019A948:\n\t.word 0x00540018\n\t.word 0x02202021\n\t.word 0x02602821\n\t.word 0x02003021\n\t.word 0x26100008\n\t.word 0x26520001\n\t.word 0x000217C3\n\t.word 0x00005010\n\t.word 0x000A3843\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A420006\n\t.word 0x1440FFF3\n\t.word 0x00121300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2442FFEA\n\t.word 0x2C420014\n\t.word 0x10400002\n\t.word 0x24150005\n\t.word 0x24150002\n\t.L8019A9A4:\n\t.word 0x12A0014A\n\t.word 0x00009021\n\t.word 0x3C13801A\n\t.word 0x3C148B70\n\t.word 0x3694344B\n\t.L8019A9B8:\n\t.word 0x8E6474B4\n\t.word 0x00008821\n\t.word 0x00801821\n\t.L8019A9C4:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220078\n\t.word 0x26310001\n\t.word 0x2A220078\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220078\n\t.L8019A9E8:\n\t.word 0x10400139\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02041821\n\t.word 0x24020001\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x86C3001E\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019AA24:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019AA3C:\n\t.word 0x00001810\n\t.word 0x8E6474B4\n\t.word 0x96C2001C\n\t.word 0x02042021\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0x24638A98\n\t.word 0xA4820006\n\t.word 0x001210C0\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xA883000B\n\t.word 0xB8830008\n\t.word 0xA885000F\n\t.word 0xB885000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019AAA8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019AAC0:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96C30020\n\t.word 0x94820008\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA4820008\n\t.word 0x86C30022\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019AB04:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019AB1C:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96C30022\n\t.word 0x9482000A\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA482000A\n\t.word 0x86C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019AB60:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019AB78:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96C30020\n\t.word 0x9482000C\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA482000C\n\t.word 0x00540018\n\t.word 0x8E6574B4\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00005010\n\t.word 0x01422021\n\t.word 0x000421C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x244200A0\n\t.word 0x0C011F3D\n\t.word 0xA4A20010\n\t.word 0x00540018\n\t.word 0x8E6374B4\n\t.word 0x00000000\n\t.word 0x02038021\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x01422021\n\t.word 0x000421C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x244200A0\n\t.word 0xA6020012\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2842002A\n\t.word 0x10400003\n\t.word 0x240201F4\n\t.word 0x08066B14\n\t.word 0xA6020014\n\t.L8019AC4C:\n\t.word 0xA6000014\n\t.L8019AC50:\n\t.word 0x26310001\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x8E6374B4\n\t.word 0x24020001\n\t.word 0x02031821\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x86C3001E\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019AC90:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019ACA8:\n\t.word 0x00001810\n\t.word 0x8E6474B4\n\t.word 0x96C2001C\n\t.word 0x02042021\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0x24638B58\n\t.word 0xA4820006\n\t.word 0x001210C0\n\t.word 0x00431021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88450007\n\t.word 0x98450004\n\t.word 0xA883000B\n\t.word 0xB8830008\n\t.word 0xA885000F\n\t.word 0xB885000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x86C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019AD14:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019AD2C:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96C30020\n\t.word 0x94820008\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA4820008\n\t.word 0x86C30022\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019AD70:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019AD88:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96C30022\n\t.word 0x9482000A\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA482000A\n\t.word 0x86C30020\n\t.word 0x00000000\n\t.word 0x00031840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019ADCC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019ADE4:\n\t.word 0x00002810\n\t.word 0x8E6474B4\n\t.word 0x00000000\n\t.word 0x02042021\n\t.word 0x96C30020\n\t.word 0x9482000C\n\t.word 0x00A32823\n\t.word 0x00451021\n\t.word 0x0C011F3D\n\t.word 0xA482000C\n\t.word 0x00540018\n\t.word 0x8E6574B4\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x00005010\n\t.word 0x01422021\n\t.word 0x000421C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x244200A0\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA4A20010\n\t.word 0x00540018\n\t.word 0x8E6374B4\n\t.word 0x00000000\n\t.word 0x02038021\n\t.word 0x00021FC3\n\t.word 0x00005010\n\t.word 0x01422021\n\t.word 0x000421C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x244200A0\n\t.word 0xA6020012\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x2842002A\n\t.word 0x10400003\n\t.word 0x240201F4\n\t.word 0x08066BB0\n\t.word 0xA6020014\n\t.L8019AEBC:\n\t.word 0xA6000014\n\t.L8019AEC0:\n\t.word 0x26520001\n\t.word 0x0255102A\n\t.word 0x1440FEBB\n\t.word 0x00000000\n\t.L8019AED0:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x24040050\n\t.word 0x0C02CDA6\n\t.word 0x0040A021\n\t.word 0x00408021\n\t.word 0x0000B821\n\t.word 0x3C02801A\n\t.word 0x2442E6E8\n\t.word 0xAE820000\n\t.word 0x24020008\n\t.word 0xA6820024\n\t.word 0x3C02801B\n\t.word 0x244686A8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE030010\n\t.word 0xAE040014\n\t.word 0xAE050018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE03001C\n\t.word 0xAE040020\n\t.word 0xAE050024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE030028\n\t.word 0xAE04002C\n\t.word 0x26020010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02E09021\n\t.word 0x3C1E801A\n\t.word 0x26150040\n\t.word 0x02409821\n\t.L8019AF9C:\n\t.word 0x8FC274B4\n\t.word 0x00000000\n\t.word 0x02621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400073\n\t.word 0x24620008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x946A0006\n\t.word 0x00000000\n\t.word 0x314CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0xA6820004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26050030\n\t.word 0x8FC274B4\n\t.word 0x00000000\n\t.word 0x02621021\n\t.word 0x94420006\n\t.word 0x8E030030\n\t.word 0x00021400\n\t.word 0x00021483\n\t.word 0x00028823\n\t.word 0x00710018\n\t.word 0x00001812\n\t.word 0x8E020034\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00002012\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x8E020040\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE020040\n\t.word 0x8E020044\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE020044\n\t.word 0x8E020048\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE020048\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C0A8010\n\t.word 0x8C45A5E8\n\t.word 0x8D47A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x3C0A8010\n\t.word 0x30630201\n\t.word 0x1460002A\n\t.word 0xAD42A5F0\n\t.word 0x8FC274B4\n\t.word 0x00000000\n\t.word 0x02623021\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4C20004\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08066C61\n\t.word 0xACC00000\n\t.L8019B114:\n\t.word 0x26F70001\n\t.word 0x94C20008\n\t.word 0x94C40010\n\t.word 0x94C3000A\n\t.word 0x94C50012\n\t.word 0x00441021\n\t.word 0xA4C20008\n\t.word 0x94C2000C\n\t.word 0x94C40014\n\t.word 0x00651821\n\t.word 0xA4C3000A\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0xA4C2000C\n\t.word 0x00031400\n\t.word 0x00021443\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021443\n\t.word 0xA4C30010\n\t.word 0x94C30014\n\t.word 0x00822023\n\t.word 0xA4C40012\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621821\n\t.word 0xA4C30014\n\t.L8019B184:\n\t.word 0x26520001\n\t.word 0x2A420078\n\t.word 0x1440FF83\n\t.word 0x26730018\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001A\n\t.word 0x00001021\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842003B\n\t.word 0x14400011\n\t.word 0x00001021\n\t.word 0x16E0000F\n\t.word 0x00009021\n\t.word 0x3C02801A\n\t.word 0x8C4374B4\n\t.L8019B1F0:\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xAC600000\n\t.L8019B20C:\n\t.word 0x26520001\n\t.word 0x2A420078\n\t.word 0x1440FFF6\n\t.word 0x24630018\n\t.word 0x24020002\n\t.L8019B220:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC34 */

typedef struct {
    u8 pad0[0xC];
    u16 unkC, unkE, unk10, unk12, unk14, unk16, unk18, unk1A, unk1C, unk1E, unk20, unk22;
} func_8019B254_Prim;

typedef struct { s32 unk0; u8 pad4[0x10]; } func_8019B254_Entry;

extern u16 D_801A8668__b254 __asm__("D_801A8668");
extern void func_8019A620__b254(void) __asm__("func_8019A620");
extern func_8019B254_Entry D_801A8958__b254[] __asm__("D_801A8958");
extern void *func_800B2A84__b254(void *, void *) __asm__("func_800B2A84");

void func_8019B254(void) {
    func_8019B254_Prim *p;
    s32 i;

    p = func_800B2A84__b254(&D_801A8668__b254, &func_8019A620__b254);
    p->unk1C = 3072;
    p->unk1E = 1408;
    p->unkC = 0;
    p->unk20 = 150;
    p->unk22 = 150;
    for (i = 1; i >= 0; i--) {
        D_801A8958__b254[i].unk0 = 0;
    }
}

__asm__(".globl func_8019B2C0\nfunc_8019B2C0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA622000E\n\t.L8019B2FC:\n\t.word 0x08066D7B\n\t.word 0x00001021\n\t.L8019B304:\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0x04400002\n\t.word 0x2407FF9C\n\t.word 0x24070064\n\t.L8019B318:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0x24020400\n\t.word 0xA7A00010\n\t.word 0xA7A70012\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA2003C\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.word 0x3C04801B\n\t.word 0x248486C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C04801B\n\t.word 0x248486A8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00406021\n\t.word 0x3C02801A\n\t.word 0x244561A8\n\t.word 0x24022033\n\t.word 0xAD850000\n\t.word 0xAD800008\n\t.word 0xAD82001C\n\t.word 0x86220016\n\t.word 0x8623000C\n\t.word 0x244DFFF8\n\t.word 0x006D102A\n\t.word 0x14400008\n\t.word 0x3C022AAA\n\t.word 0x006D1023\n\t.word 0x8D83001C\n\t.word 0x00021240\n\t.word 0xAD82000C\n\t.word 0x346300C0\n\t.word 0xAD83001C\n\t.word 0x3C022AAA\n\t.L8019B40C:\n\t.word 0x3442AAAB\n\t.word 0x8623000C\n\t.word 0x3C040003\n\t.word 0x00031B00\n\t.word 0x00620018\n\t.word 0x34847000\n\t.word 0x00003821\n\t.word 0x8CAD0004\n\t.word 0x3C02801A\n\t.word 0x244A67C0\n\t.word 0x3C02801A\n\t.word 0x244969C0\n\t.word 0x3C02801B\n\t.word 0x8C428678\n\t.word 0x00031FC3\n\t.word 0x00444021\n\t.word 0x00007010\n\t.word 0x000E1043\n\t.word 0x19A0002B\n\t.word 0x00435823\n\t.word 0x25060004\n\t.word 0x25250004\n\t.word 0x25440004\n\t.L8019B468:\n\t.word 0x85220000\n\t.word 0x85430000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x95420000\n\t.word 0x00007012\n\t.word 0x000E1B03\n\t.word 0x00431021\n\t.word 0xA5020000\n\t.word 0x84A2FFFE\n\t.word 0x8483FFFE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x9482FFFE\n\t.word 0x00007012\n\t.word 0x000E1B03\n\t.word 0x00431021\n\t.word 0xA4C2FFFE\n\t.word 0x84A20000\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x24E70001\n\t.word 0x25290008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x24A50008\n\t.word 0x94830000\n\t.word 0x24840008\n\t.word 0x00007012\n\t.word 0x000E1303\n\t.word 0x00621821\n\t.word 0xA4C30000\n\t.word 0x00ED102A\n\t.word 0x1440FFDA\n\t.word 0x24C60008\n\t.L8019B504:\n\t.word 0x3C030003\n\t.word 0x34637000\n\t.word 0x01802021\n\t.word 0x3C028010\n\t.word 0x24060003\n\t.word 0x8C45A5E8\n\t.word 0x3C02801B\n\t.word 0x3C108010\n\t.word 0x8C428678\n\t.word 0x8E07A5F0\n\t.word 0x24A50044\n\t.word 0x00431021\n\t.word 0x0C032F1A\n\t.word 0xAC820004\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400024\n\t.word 0x00001021\n\t.word 0x86260022\n\t.word 0x9622001C\n\t.word 0x9624001E\n\t.word 0x96230020\n\t.word 0x96250022\n\t.word 0x00441023\n\t.word 0x00651821\n\t.word 0x00A02021\n\t.word 0xA622001C\n\t.word 0x04C10002\n\t.word 0xA6230020\n\t.word 0x24C60007\n\t.L8019B590:\n\t.word 0x000610C3\n\t.word 0x86230020\n\t.word 0x00821023\n\t.word 0x28637001\n\t.word 0x14600003\n\t.word 0xA6220022\n\t.word 0x24027000\n\t.word 0xA6220020\n\t.L8019B5B0:\n\t.word 0x9622000C\n\t.word 0x86230016\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C4387DC\n\t.word 0x00000000\n\t.word 0x30630002\n\t.word 0x10600002\n\t.word 0x00001021\n\t.L8019B5E8:\n\t.word 0x24020002\n\t.L8019B5EC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x344 */

__asm__(".globl func_8019B604\nfunc_8019B604:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00010\n\t.word 0x08066E22\n\t.word 0x00001021\n\t.L8019B63C:\n\t.word 0x9684000C\n\t.word 0x00000000\n\t.word 0x2C82000C\n\t.word 0x10400088\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00041400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00003010\n\t.word 0x00C21023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x24020001\n\t.word 0x14820079\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00008821\n\t.word 0x00021FC2\n\t.word 0x00431821\n\t.word 0x00031843\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24530001\n\t.word 0x1A60006F\n\t.word 0x3C04801B\n\t.word 0x3C122AAA\n\t.word 0x3652AAAB\n\t.L8019B6BC:\n\t.word 0x3C05801A\n\t.word 0x24848668\n\t.word 0x0C02CAA1\n\t.word 0x24A5B2C0\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L8019B6EC:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x02221021\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x000621C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x244203E8\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x000621C3\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FAEC\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x3C030576\n\t.word 0x346319F1\n\t.word 0x00430018\n\t.word 0x2403000C\n\t.word 0xA6030016\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x2403E890\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA6030014\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x24420480\n\t.word 0x00022400\n\t.word 0x00041C03\n\t.word 0x00720018\n\t.word 0x000427C3\n\t.word 0xA602001C\n\t.word 0x00003010\n\t.word 0x00C42023\n\t.word 0x0C011F3D\n\t.word 0xA604001E\n\t.word 0x00520018\n\t.word 0x26310001\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062283\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031AC0\n\t.word 0x00431023\n\t.word 0x24420680\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6020022\n\t.word 0xA6020020\n\t.word 0x0233102A\n\t.word 0x1440FF95\n\t.word 0x3C04801B\n\t.L8019B86C:\n\t.word 0x9683000C\n\t.word 0x3C04000C\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L8019B888:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

__asm__(".globl func_8019B8AC\nfunc_8019B8AC:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0x24040048\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460009C\n\t.word 0x00409821\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x10400097\n\t.word 0x3C15801A\n\t.word 0x0000A021\n\t.L8019B914:\n\t.word 0x8EA474A8\n\t.word 0x00008021\n\t.word 0x00801821\n\t.L8019B920:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A0200AA\n\t.word 0x26100001\n\t.word 0x2A0200AA\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A0200AA\n\t.L8019B944:\n\t.word 0x10400088\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x000288C0\n\t.word 0x87C3000E\n\t.word 0x02241021\n\t.word 0xA4400004\n\t.word 0x0C011F3D\n\t.word 0xAC430000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x8EA574A8\n\t.word 0x00021FC3\n\t.word 0x02252821\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0x0C011F3D\n\t.word 0xA4A20006\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L8019B9B8:\n\t.word 0x00029303\n\t.word 0x00121300\n\t.word 0x0C011F3D\n\t.word 0x00629023\n\t.word 0x97C5001C\n\t.word 0x00000000\n\t.word 0x00052C00\n\t.word 0x00053483\n\t.word 0x00061840\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B9EC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019BA04:\n\t.word 0x00001810\n\t.word 0x02402021\n\t.word 0x8EA274A8\n\t.word 0x00052C03\n\t.word 0x02221021\n\t.word 0x8BC70013\n\t.word 0x9BC70010\n\t.word 0x8BC80017\n\t.word 0x9BC80014\n\t.word 0xA847000B\n\t.word 0xB8470008\n\t.word 0xA848000F\n\t.word 0xB848000C\n\t.word 0x00661823\n\t.word 0x0C00FB59\n\t.word 0x00A38021\n\t.word 0x02020018\n\t.word 0x8EA474A8\n\t.word 0x00000000\n\t.word 0x02242021\n\t.word 0x94820008\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA4820008\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x8EA674A8\n\t.word 0x00021FC3\n\t.word 0x02263021\n\t.word 0x00004010\n\t.word 0x00082983\n\t.word 0x00A32823\n\t.word 0x00051840\n\t.word 0x00651821\n\t.word 0x000318C0\n\t.word 0x00651821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x0C00FB8D\n\t.word 0xA4C3000A\n\t.word 0x02020018\n\t.word 0x8EA474A8\n\t.word 0x00000000\n\t.word 0x02242021\n\t.word 0x9482000C\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA482000C\n\t.word 0x3C03AC76\n\t.word 0x34639185\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022821\n\t.word 0x000529C3\n\t.word 0x00A32823\n\t.word 0x00051840\n\t.word 0x00651821\n\t.word 0x00031940\n\t.word 0x00651823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x0C00FB59\n\t.word 0x24500078\n\t.word 0x02020018\n\t.word 0x8EA374A8\n\t.word 0x02402021\n\t.word 0x02231821\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA4620010\n\t.word 0x02020018\n\t.word 0x8EA374A8\n\t.word 0x26940001\n\t.word 0x02231821\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620014\n\t.word 0x2A820008\n\t.word 0x1440FF6C\n\t.word 0x00000000\n\t.L8019BB68:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x3C030058\n\t.word 0x34636880\n\t.word 0x0000B021\n\t.word 0x00409021\n\t.word 0x3C02801A\n\t.word 0x2442E848\n\t.word 0xAE420000\n\t.word 0x2402000C\n\t.word 0xA6420024\n\t.word 0x3C02800F\n\t.word 0xAE43001C\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE630008\n\t.word 0xAE64000C\n\t.word 0xAE650010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE630014\n\t.word 0xAE640018\n\t.word 0xAE65001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE630020\n\t.word 0xAE640024\n\t.word 0x26620008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C08021\n\t.word 0x3C17801A\n\t.word 0x26750038\n\t.word 0x02008821\n\t.L8019BC34:\n\t.word 0x8EE274A8\n\t.word 0x87C3000E\n\t.word 0x02222021\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400068\n\t.word 0x24820008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x94880006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x94820004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26650028\n\t.word 0x8EE274A8\n\t.word 0x00000000\n\t.word 0x02221021\n\t.word 0x94420006\n\t.word 0x8E630028\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x0002A023\n\t.word 0x00740018\n\t.word 0x00001812\n\t.word 0x8E62002C\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00002012\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8E620038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE620038\n\t.word 0x8E62003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE62003C\n\t.word 0x8E620040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE620040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02402021\n\t.word 0x3C088010\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8D07A5F0\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x3C088010\n\t.word 0x30630201\n\t.word 0x14600020\n\t.word 0xAD02A5F0\n\t.word 0x8EE274A8\n\t.word 0x00000000\n\t.word 0x02222821\n\t.word 0x94A20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4A20004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08066F7C\n\t.word 0xACA00000\n\t.L8019BDA8:\n\t.word 0x94A20008\n\t.word 0x94A30010\n\t.word 0x26D60001\n\t.word 0x00431021\n\t.word 0xA4A20008\n\t.word 0x94A2000C\n\t.word 0x94A30014\n\t.word 0x94A40010\n\t.word 0x00431021\n\t.word 0xA4A2000C\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0x00822023\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA4A40010\n\t.word 0xA4A30014\n\t.L8019BDF0:\n\t.word 0x26100001\n\t.word 0x2A0200AA\n\t.word 0x1440FF8E\n\t.word 0x26310018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2EC20001\n\t.word 0x97C3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA7C3000C\n\t.L8019BE3C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C4 */

__asm__(".globl func_8019BE70\nfunc_8019BE70:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x24040050\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x24040044\n\t.word 0x0C02CDA6\n\t.word 0x00408021\n\t.word 0x3C032E80\n\t.word 0x34638080\n\t.word 0x0000A821\n\t.word 0x00403821\n\t.word 0x24023EE4\n\t.word 0xA4E20036\n\t.word 0x24020036\n\t.word 0xA4E2003A\n\t.word 0x240200A0\n\t.word 0xA0E2003C\n\t.word 0xA0E20034\n\t.word 0x240200C0\n\t.word 0xA0E20040\n\t.word 0xA0E20038\n\t.word 0xA0E20039\n\t.word 0xA0E20035\n\t.word 0x240200E0\n\t.word 0xA0E20041\n\t.word 0xA0E2003D\n\t.word 0x2402FF00\n\t.word 0xACE30030\n\t.word 0x24030100\n\t.word 0xA4E20010\n\t.word 0xA4E20012\n\t.word 0xA4E2001A\n\t.word 0xA4E20020\n\t.word 0x3C02800F\n\t.word 0xA4E30018\n\t.word 0xA4E30022\n\t.word 0xA4E00024\n\t.word 0xA4E0001C\n\t.word 0xA4E00014\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE030010\n\t.word 0xAE040014\n\t.word 0xAE050018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE03001C\n\t.word 0xAE040020\n\t.word 0xAE050024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE030028\n\t.word 0xAE04002C\n\t.word 0x26100010\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x3C028010\n\t.word 0x3C03801B\n\t.word 0x8C42A5E8\n\t.word 0x8C6387DC\n\t.word 0x24420044\n\t.word 0x30630001\n\t.word 0x10600003\n\t.word 0xACE20000\n\t.word 0x08066FF8\n\t.word 0x2402000E\n\t.L8019BFDC:\n\t.word 0x24020004\n\t.L8019BFE0:\n\t.word 0xACE20004\n\t.word 0x3C028010\n\t.word 0x8C49A5F0\n\t.word 0x00009821\n\t.word 0x3C10801A\n\t.word 0x3C02801A\n\t.word 0x2452756C\n\t.word 0x24F10010\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C0FFF00\n\t.word 0x02605021\n\t.word 0x25280022\n\t.L8019C014:\n\t.word 0x8E0274BC\n\t.word 0x00000000\n\t.word 0x01423021\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040007B\n\t.word 0x24C20008\n\t.word 0x84C40004\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x00041080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAD02FFE2\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x24840001\n\t.word 0x28820040\n\t.word 0x14400003\n\t.word 0xA4C40004\n\t.word 0x0806702F\n\t.word 0xACC00000\n\t.L8019C08C:\n\t.word 0x94C20008\n\t.word 0x94C30010\n\t.word 0x94C40012\n\t.word 0x94C50014\n\t.word 0x00431021\n\t.word 0xA4C20008\n\t.word 0x94C2000A\n\t.word 0x94C3000C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA4C2000A\n\t.word 0xA4C3000C\n\t.L8019C0BC:\n\t.word 0x8E0274BC\n\t.word 0x00000000\n\t.word 0x01421021\n\t.word 0x94420006\n\t.word 0x00000000\n\t.word 0x304CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x24E30018\n\t.word 0x24E20020\n\t.word 0xCA200000\n\t.word 0xCA210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C020900\n\t.word 0xAD220000\n\t.word 0x8CE20034\n\t.word 0x00000000\n\t.word 0xAD02FFEA\n\t.word 0x8CE20038\n\t.word 0x00000000\n\t.word 0xAD02FFF2\n\t.word 0x8CE2003C\n\t.word 0x00000000\n\t.word 0xAD02FFFA\n\t.word 0x8CE20040\n\t.word 0x00000000\n\t.word 0xAD020002\n\t.word 0x24E20008\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8CE20008\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400026\n\t.word 0x25240008\n\t.word 0x25230010\n\t.word 0x25220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9502FFEE\n\t.word 0x9503FFF8\n\t.word 0xA502FFFE\n\t.word 0x24E2000C\n\t.word 0xA5030000\n\t.word 0xE8530000\n\t.word 0x25080028\n\t.word 0x8CE2000C\n\t.word 0x8CE30004\n\t.word 0x26B50001\n\t.word 0x00621007\n\t.word 0x8CE30000\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8D230000\n\t.word 0x8C420000\n\t.word 0x006F1824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8CE3000C\n\t.word 0x8CE20004\n\t.word 0x012B2024\n\t.word 0x00431807\n\t.word 0x8CE20000\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x25290028\n\t.word 0x004F1024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L8019C21C:\n\t.word 0x26730001\n\t.word 0x2A62024E\n\t.word 0x1440FF7B\n\t.word 0x254A0018\n\t.word 0x24040044\n\t.word 0x3C028010\n\t.word 0x0C02CDAE\n\t.word 0xAC49A5F0\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000A4\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040050\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x28420134\n\t.word 0x1040008F\n\t.word 0x00000000\n\t.word 0x00009821\n\t.word 0x3C11801A\n\t.word 0x3C122AAA\n\t.word 0x3652AAAB\n\t.word 0x3C1468DB\n\t.word 0x36948BAD\n\t.L8019C290:\n\t.word 0x8E2574BC\n\t.word 0x00002021\n\t.word 0x00A01821\n\t.L8019C29C:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2882024E\n\t.word 0x24840001\n\t.word 0x2882024E\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2882024E\n\t.L8019C2C0:\n\t.word 0x1040007B\n\t.word 0x00048040\n\t.word 0x02048021\n\t.word 0x001080C0\n\t.word 0x02051821\n\t.word 0x24020001\n\t.word 0xAC620000\n\t.word 0x0C011F3D\n\t.word 0xA4600004\n\t.word 0x00520018\n\t.word 0x8E2574BC\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x0000C010\n\t.word 0x00182203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0x0C011F3D\n\t.word 0xA4A20006\n\t.word 0x00540018\n\t.word 0x8E2574BC\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x0000C010\n\t.word 0x00182343\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x2442D8F0\n\t.word 0x00021040\n\t.word 0x0C011F3D\n\t.word 0xA4A20008\n\t.word 0x00540018\n\t.word 0x8E2574BC\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x0000C010\n\t.word 0x00182343\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x2442D8F0\n\t.word 0x0C011F3D\n\t.word 0xA4A2000A\n\t.word 0x00540018\n\t.word 0x8E2574BC\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x0000C010\n\t.word 0x00182343\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x2442D8F0\n\t.word 0x00021040\n\t.word 0x0C011F3D\n\t.word 0xA4A2000C\n\t.word 0x00520018\n\t.word 0x8E2574BC\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x0000C010\n\t.word 0x001820C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FFE8\n\t.word 0x0C011F3D\n\t.word 0xA4A20010\n\t.word 0x00520018\n\t.word 0x8E2574BC\n\t.word 0x00021FC3\n\t.word 0x02052821\n\t.word 0x0000C010\n\t.word 0x001820C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FFE8\n\t.word 0x0C011F3D\n\t.word 0xA4A20012\n\t.word 0x00520018\n\t.word 0x8E2374BC\n\t.word 0x26730001\n\t.word 0x02038021\n\t.word 0x00021FC3\n\t.word 0x0000C010\n\t.word 0x001820C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FFE8\n\t.word 0xA6020014\n\t.word 0x2A62001C\n\t.word 0x1440FF79\n\t.word 0x00000000\n\t.L8019C4B0:\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420134\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16A00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019C4E8:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6A4 */

__asm__(".globl func_8019C514\nfunc_8019C514:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x87C20016\n\t.word 0x97C30016\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA7C20016\n\t.L8019C56C:\n\t.word 0x080672CA\n\t.word 0x00001021\n\t.L8019C574:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x24040098\n\t.word 0x0C02CDA6\n\t.word 0x0040A021\n\t.word 0x00408821\n\t.word 0x3C02801A\n\t.word 0x2442EA50\n\t.word 0xAE820000\n\t.word 0x24020208\n\t.word 0xA6820024\n\t.word 0x87C2000C\n\t.word 0x00000000\n\t.word 0x28420005\n\t.word 0x10400013\n\t.word 0xAFA00010\n\t.word 0x97C6001C\n\t.word 0x27C40010\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x000634C3\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C108010\n\t.word 0x3C028010\n\t.word 0x8E07A5F0\n\t.word 0x8C45A5E8\n\t.word 0x97C2000C\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6820004\n\t.word 0xAE02A5F0\n\t.L8019C5FC:\n\t.word 0x02202021\n\t.word 0x26300008\n\t.word 0x02002821\n\t.word 0x3C02801A\n\t.word 0x2442E98C\n\t.word 0xAE820000\n\t.word 0xA6200000\n\t.word 0xA6200002\n\t.word 0x0C01049D\n\t.word 0xA6200004\n\t.word 0x3C04801B\n\t.word 0x248486A8\n\t.word 0x02002821\n\t.word 0x02003021\n\t.word 0x0000A821\n\t.word 0x3C16801A\n\t.word 0x26330028\n\t.word 0x87C20010\n\t.word 0x26370078\n\t.word 0xAE22001C\n\t.word 0x87C20012\n\t.word 0x26280088\n\t.word 0xAFA80014\n\t.word 0xAE220020\n\t.word 0x87C20014\n\t.word 0x02A09021\n\t.word 0x0C00FF09\n\t.word 0xAE220024\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x24021000\n\t.word 0xAE220070\n\t.word 0xAE220068\n\t.L8019C688:\n\t.word 0x8EC274B8\n\t.word 0x87C3000E\n\t.word 0x02421021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x14430073\n\t.word 0x00000000\n\t.word 0x0C064E09\n\t.word 0x02602021\n\t.word 0x8EC374B8\n\t.word 0x00000000\n\t.word 0x02431821\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0xAE22003C\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0xAE220040\n\t.word 0x8462000C\n\t.word 0x02602021\n\t.word 0xAE220044\n\t.word 0x84620006\n\t.word 0x26250068\n\t.word 0x0C010159\n\t.word 0xAE22006C\n\t.word 0x8EC374B8\n\t.word 0x00000000\n\t.word 0x02431821\n\t.word 0x84620010\n\t.word 0x00000000\n\t.word 0xAE220078\n\t.word 0x84620012\n\t.word 0x02E02021\n\t.word 0xAE22007C\n\t.word 0x84620014\n\t.word 0x02E02821\n\t.word 0x0C00FD75\n\t.word 0xAE220080\n\t.word 0x3C04801A\n\t.word 0x2484755C\n\t.word 0x8FA60014\n\t.word 0x0C031BAB\n\t.word 0x02E02821\n\t.word 0x00402021\n\t.word 0x26300048\n\t.word 0x8FA60014\n\t.word 0x0C031BE2\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02602821\n\t.word 0x26240008\n\t.word 0x02602821\n\t.word 0x0C00FF09\n\t.word 0x02603021\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C108010\n\t.word 0x3C028010\n\t.word 0x8EC374B8\n\t.word 0x8E07A5F0\n\t.word 0x8C45A5E8\n\t.word 0x02431821\n\t.word 0x94620004\n\t.word 0x24A50044\n\t.word 0x0C032784\n\t.word 0xA6820004\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002D\n\t.word 0xAE02A5F0\n\t.word 0x8EC274B8\n\t.word 0x00000000\n\t.word 0x02423021\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4C20004\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806721B\n\t.word 0xACC00000\n\t.L8019C7F0:\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x25080001\n\t.word 0xAFA80010\n\t.word 0x94C20008\n\t.word 0x94C40010\n\t.word 0x94C3000A\n\t.word 0x94C50012\n\t.word 0x00441021\n\t.word 0xA4C20008\n\t.word 0x94C2000C\n\t.word 0x94C40014\n\t.word 0x00651821\n\t.word 0xA4C3000A\n\t.word 0x94C30010\n\t.word 0x00441021\n\t.word 0xA4C2000C\n\t.word 0x00031400\n\t.word 0x00021443\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021443\n\t.word 0xA4C30010\n\t.word 0x94C30014\n\t.word 0x00822023\n\t.word 0xA4C40012\n\t.word 0x00031400\n\t.word 0x00021443\n\t.word 0x00621823\n\t.word 0xA4C30014\n\t.L8019C86C:\n\t.word 0x26B50001\n\t.word 0x2AA20082\n\t.word 0x1440FF84\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x24040098\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000A2\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x24040098\n\t.word 0x97C3000C\n\t.word 0x00000000\n\t.word 0x2C630005\n\t.word 0x1060008B\n\t.word 0x00408821\n\t.word 0x0000A821\n\t.word 0x3C12801A\n\t.L8019C8C8:\n\t.word 0x8E4574B8\n\t.word 0x00001821\n\t.word 0x00A02021\n\t.L8019C8D4:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620082\n\t.word 0x24630001\n\t.word 0x28620082\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620082\n\t.L8019C8F8:\n\t.word 0x1040007B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000280C0\n\t.word 0x87C3000E\n\t.word 0x02051021\n\t.word 0xA4400004\n\t.word 0x0C011F3D\n\t.word 0xAC430000\n\t.word 0x00401821\n\t.word 0x8E4274B8\n\t.word 0x00602021\n\t.word 0x04610002\n\t.word 0x02022821\n\t.word 0x24640FFF\n\t.L8019C934:\n\t.word 0x00041303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x24421400\n\t.word 0x0C011F3D\n\t.word 0xA4A20006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L8019C960:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAE220068\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L8019C988:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAE22006C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x26240068\n\t.word 0x24620FFF\n\t.L8019C9AC:\n\t.word 0x00802821\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C00FD75\n\t.word 0xAE220070\n\t.word 0x0C011F3D\n\t.word 0x26B50001\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x8E230068\n\t.word 0x2444012C\n\t.word 0x00830018\n\t.word 0x8E4374B8\n\t.word 0x00000000\n\t.word 0x02031821\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620008\n\t.word 0x8E22006C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA462000A\n\t.word 0x8E220070\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA462000C\n\t.word 0x3C037E07\n\t.word 0x3463E07F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041980\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x8E230068\n\t.word 0x244400DC\n\t.word 0x00830018\n\t.word 0x8E4374B8\n\t.word 0x00000000\n\t.word 0x02031821\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620010\n\t.word 0x8E22006C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620012\n\t.word 0x8E220070\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA4620014\n\t.word 0x2AA20006\n\t.word 0x1440FF79\n\t.word 0x00000000\n\t.L8019CAE8:\n\t.word 0x0C02CDAE\n\t.word 0x24040098\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x15000002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019CB28:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x648 */

__asm__(".globl func_8019CB5C\nfunc_8019CB5C:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C011F3D\n\t.word 0xAFB00010\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L8019CB8C:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x24530005\n\t.word 0x1A60005B\n\t.word 0x00008821\n\t.word 0x3C04801B\n\t.L8019CBA4:\n\t.word 0x3C05801A\n\t.word 0x24848668\n\t.word 0x0C02CAA1\n\t.word 0x24A5C514\n\t.word 0x00408021\n\t.word 0x26320001\n\t.word 0x24020001\n\t.word 0x02421004\n\t.word 0xA600000C\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x244203E8\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x000629C3\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442FCE0\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x3C037482\n\t.word 0x3463296B\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062303\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x2442EF34\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00112840\n\t.word 0x00021FC3\n\t.word 0x00003010\n\t.word 0x00062043\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050016\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L8019CCE8:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x24421600\n\t.word 0xA602001C\n\t.word 0x02408821\n\t.word 0x0233102A\n\t.word 0x1440FFA8\n\t.word 0x3C04801B\n\t.L8019CD08:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1CC */

__asm__(".globl func_8019CD28\nfunc_8019CD28:\n\t.word 0x27BDFFB0\n\t.word 0xAFB30044\n\t.word 0x00809821\n\t.word 0x3C02800F\n\t.word 0xAFBF004C\n\t.word 0xAFB40048\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8674000E\n\t.word 0x2444F2D0\n\t.word 0x00141080\n\t.word 0x00541021\n\t.word 0x000210C0\n\t.word 0x00541023\n\t.word 0x00022880\n\t.word 0x00A48821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x34421020\n\t.word 0xA6220000\n\t.word 0x86630018\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L8019CD9C:\n\t.word 0x00021103\n\t.word 0x3C03801B\n\t.word 0x24638CD8\n\t.word 0xA622000C\n\t.word 0x8662000C\n\t.word 0x2484000C\n\t.word 0x00021200\n\t.word 0xA622000E\n\t.word 0x001410C0\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00439021\n\t.word 0x96620010\n\t.word 0x9643000C\n\t.word 0x00A42021\n\t.word 0x00431023\n\t.word 0xA7A20010\n\t.word 0x96620012\n\t.word 0x9643000E\n\t.word 0x27B00018\n\t.word 0x00431023\n\t.word 0xA7A20012\n\t.word 0x96620014\n\t.word 0x96430010\n\t.word 0x02002821\n\t.word 0x00431023\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x96620010\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA622001C\n\t.word 0x96620012\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA622001E\n\t.word 0x96620014\n\t.word 0x97A30014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6220020\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x28620010\n\t.word 0x10400011\n\t.word 0x28620032\n\t.word 0x9622001C\n\t.word 0x96430014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.word 0x9622001E\n\t.word 0x96430016\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622001E\n\t.word 0x96220020\n\t.word 0x96430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080673B7\n\t.word 0xA6220020\n\t.L8019CEAC:\n\t.word 0x1040000B\n\t.word 0x24020010\n\t.word 0x14620004\n\t.word 0x2402DCD8\n\t.word 0xA6620020\n\t.word 0x24020465\n\t.word 0xA6620022\n\t.L8019CEC8:\n\t.word 0x9622001E\n\t.word 0x96630020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622001E\n\t.L8019CEDC:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400068\n\t.word 0x00001021\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x28620010\n\t.word 0x10400013\n\t.word 0x001410C0\n\t.word 0x3C03801B\n\t.word 0x24638CD8\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x94430014\n\t.word 0x9444001C\n\t.word 0x9445001E\n\t.word 0x94460020\n\t.word 0x00641821\n\t.word 0xA4430014\n\t.word 0x94430016\n\t.word 0x94440018\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA4430016\n\t.word 0x080673DC\n\t.word 0xA4440018\n\t.L8019CF50:\n\t.word 0x2862002A\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x96620020\n\t.word 0x96630022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6620020\n\t.L8019CF70:\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420032\n\t.word 0x14400040\n\t.word 0x00001021\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00148080\n\t.word 0x02148021\n\t.word 0x001080C0\n\t.word 0x02148023\n\t.word 0x00108080\n\t.word 0x02028021\n\t.word 0x3C04801B\n\t.word 0x24848668\n\t.word 0x3C02801B\n\t.word 0x24428CD8\n\t.word 0x001488C0\n\t.word 0x02348821\n\t.word 0x00118880\n\t.word 0x02228821\n\t.word 0x96030000\n\t.word 0x3C05801A\n\t.word 0x3063EFDF\n\t.word 0xA6030000\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x00621825\n\t.word 0xA6030000\n\t.word 0x8A22000F\n\t.word 0x9A22000C\n\t.word 0x8A230013\n\t.word 0x9A230010\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0xAA030023\n\t.word 0xBA030020\n\t.word 0x8A220007\n\t.word 0x9A220004\n\t.word 0x8A23000B\n\t.word 0x9A230008\n\t.word 0xAA02000F\n\t.word 0xBA02000C\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0x0C02CAA1\n\t.word 0x24A5B8AC\n\t.word 0x00402821\n\t.word 0xA4A0000C\n\t.word 0x9662001A\n\t.word 0x00000000\n\t.word 0xA4A2000E\n\t.word 0x8A22000F\n\t.word 0x9A22000C\n\t.word 0x8A230013\n\t.word 0x9A230010\n\t.word 0xA8A20013\n\t.word 0xB8A20010\n\t.word 0xA8A30017\n\t.word 0xB8A30014\n\t.word 0x86040026\n\t.word 0x24020002\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031A03\n\t.word 0xA4A3001C\n\t.L8019D090:\n\t.word 0x8FBF004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

__asm__(".globl func_8019D0B4\nfunc_8019D0B4:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00028\n\t.word 0x3C10801A\n\t.word 0x8E027818\n\t.word 0xAFBF0044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0x94440002\n\t.word 0x0C02CDF8\n\t.word 0x27A50010\n\t.word 0x8E027818\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x104000D6\n\t.word 0x00009021\n\t.word 0x0200A821\n\t.word 0x3C02801B\n\t.word 0x24568CD8\n\t.word 0x3C140576\n\t.word 0x369419F1\n\t.word 0x3C04801B\n\t.L8019D124:\n\t.word 0x24848668\n\t.word 0x3C05801A\n\t.word 0x8EA37818\n\t.word 0x00121040\n\t.word 0x8C630004\n\t.word 0x00521021\n\t.word 0x8C630008\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x90510000\n\t.word 0x0C02CAA1\n\t.word 0x24A5CD28\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x0C011F3D\n\t.word 0xA671000E\n\t.word 0x00118080\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02118023\n\t.word 0x00108080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x02038021\n\t.word 0x02002021\n\t.word 0x240500F1\n\t.word 0x00021FC2\n\t.word 0x00431821\n\t.word 0x00031843\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420001\n\t.word 0x00021300\n\t.word 0x26520001\n\t.word 0xA6620018\n\t.word 0x24020001\n\t.word 0x02421004\n\t.word 0x00003021\n\t.word 0x26670010\n\t.word 0x0C02CE58\n\t.word 0xA662001A\n\t.word 0x001110C0\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x96030000\n\t.word 0x00568821\n\t.word 0x30631020\n\t.word 0xA6230000\n\t.word 0x8A02001F\n\t.word 0x9A02001C\n\t.word 0x8A030023\n\t.word 0x9A030020\n\t.word 0xAA22000F\n\t.word 0xBA22000C\n\t.word 0xAA230013\n\t.word 0xBA230010\n\t.word 0x8A02000F\n\t.word 0x9A02000C\n\t.word 0x8A030013\n\t.word 0x9A030010\n\t.word 0xAA220007\n\t.word 0xBA220004\n\t.word 0xAA23000B\n\t.word 0xBA230008\n\t.word 0x86620010\n\t.word 0x87A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFA20018\n\t.word 0x86620012\n\t.word 0x87A30012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAFA2001C\n\t.word 0x86630014\n\t.word 0x87A20014\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0x04410003\n\t.word 0xAFA20020\n\t.word 0x00021023\n\t.word 0xAFA20020\n\t.L8019D26C:\n\t.word 0x27A40018\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0xA6200018\n\t.word 0xA6200016\n\t.word 0x0C011F3D\n\t.word 0xA6200014\n\t.word 0x00540018\n\t.word 0x8FA40018\n\t.word 0x97A50010\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00832023\n\t.word 0x000420C0\n\t.word 0x00042303\n\t.word 0x00A42821\n\t.word 0x24A5F448\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA625001C\n\t.word 0x00540018\n\t.word 0x8FA4001C\n\t.word 0x97A50012\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00832023\n\t.word 0x000420C0\n\t.word 0x00042303\n\t.word 0x00A42821\n\t.word 0x24A5F448\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA625001E\n\t.word 0x00540018\n\t.word 0x8FA40020\n\t.word 0x97A50014\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00832023\n\t.word 0x000420C0\n\t.word 0x00042303\n\t.word 0x00A42821\n\t.word 0x24A5F448\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x8623001C\n\t.word 0x00A22821\n\t.word 0xA6250020\n\t.word 0x86620010\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L8019D3F0:\n\t.word 0x8623001E\n\t.word 0x00021103\n\t.word 0xA622001C\n\t.word 0x86620012\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L8019D414:\n\t.word 0x86230020\n\t.word 0x00021103\n\t.word 0xA622001E\n\t.word 0x86620014\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442000F\n\t.L8019D438:\n\t.word 0x8EA37818\n\t.word 0x00021103\n\t.word 0xA6220020\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x0242102A\n\t.word 0x1440FF32\n\t.word 0x3C04801B\n\t.L8019D460:\n\t.word 0x8FBF0044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3D8 */

s32 func_8019D48C(u8 *arg0) {

    extern void func_800B2FF8(void *, u8 *);
    extern u8 *D_801A8678;
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801A8678 + 0x10000, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_8019D4EC\nfunc_8019D4EC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB3002C\n\t.word 0x00809821\n\t.word 0xAFBF0030\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400016\n\t.word 0x3C10801B\n\t.word 0x26108748\n\t.word 0x0C064E09\n\t.word 0x02002021\n\t.word 0x2610FFC0\n\t.word 0x02002021\n\t.word 0x3C10801B\n\t.word 0x261087A8\n\t.word 0x02002821\n\t.word 0x3C02801B\n\t.word 0x8C468678\n\t.word 0x2407000F\n\t.word 0xAC800058\n\t.word 0x0C064D38\n\t.word 0xAC800054\n\t.word 0x8E04000C\n\t.word 0x3C03801B\n\t.word 0x24820002\n\t.word 0xAC6287E4\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0xA662001C\n\t.L8019D56C:\n\t.word 0x8670000C\n\t.word 0x00000000\n\t.word 0x2A020023\n\t.word 0x10400025\n\t.word 0x3C02801B\n\t.word 0x8663001C\n\t.word 0x8C4487E4\n\t.word 0x04610003\n\t.word 0x00031083\n\t.word 0x24630003\n\t.word 0x00031083\n\t.L8019D598:\n\t.word 0xA4820000\n\t.word 0x3C02801B\n\t.word 0x24448708\n\t.word 0x24022000\n\t.word 0xA4820050\n\t.word 0xA4820048\n\t.word 0xA4820040\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x240361A8\n\t.word 0x30420201\n\t.word 0x14400164\n\t.word 0xAC83005C\n\t.word 0x16000004\n\t.word 0x24020001\n\t.word 0x0C064D59\n\t.word 0x00002821\n\t.word 0x24020001\n\t.L8019D5E0:\n\t.word 0x16020005\n\t.word 0x2402000E\n\t.word 0x3C048019\n\t.word 0x0C064DFE\n\t.word 0x248472A4\n\t.word 0x2402000E\n\t.L8019D5F8:\n\t.word 0x16020158\n\t.word 0x3C04801B\n\t.word 0x0C065B4C\n\t.word 0x00000000\n\t.word 0x080676D7\n\t.word 0x3C04801B\n\t.L8019D610:\n\t.word 0x2610FFDD\n\t.word 0x2A020009\n\t.word 0x1040001B\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x24020001\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C065C3E\n\t.word 0x00000000\n\t.L8019D644:\n\t.word 0x16000006\n\t.word 0x3C04801B\n\t.word 0x0C065FC2\n\t.word 0x00000000\n\t.word 0x0C0666D1\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.L8019D660:\n\t.word 0x24848708\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x2442FE70\n\t.word 0x0C064D65\n\t.word 0xAC82005C\n\t.L8019D678:\n\t.word 0x1200013C\n\t.word 0x3C04801B\n\t.word 0x080676D8\n\t.word 0x24848708\n\t.L8019D688:\n\t.word 0x2610FFF7\n\t.word 0x2A020019\n\t.word 0x1040000E\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440012D\n\t.word 0x3C04801B\n\t.word 0x24848708\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x2442FDA8\n\t.word 0x0C064D65\n\t.word 0xAC82005C\n\t.word 0x080676D7\n\t.word 0x3C04801B\n\t.L8019D6CC:\n\t.word 0x2610FFE7\n\t.word 0x2A020064\n\t.word 0x10400032\n\t.word 0x3C046666\n\t.word 0x9663001C\n\t.word 0x34846667\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00440018\n\t.word 0x3C04801B\n\t.word 0x00031FC3\n\t.word 0x8C8487E4\n\t.word 0x00004010\n\t.word 0x00081083\n\t.word 0x00431023\n\t.word 0xA4820000\n\t.word 0x3C02801B\n\t.word 0x24448708\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x24021000\n\t.word 0xA4820050\n\t.word 0xA4820048\n\t.word 0xA4820040\n\t.word 0x30630201\n\t.word 0x14600017\n\t.word 0xAC80005C\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C064D59\n\t.word 0x24050001\n\t.word 0x080675D6\n\t.word 0x00000000\n\t.L8019D750:\n\t.word 0x0C064D65\n\t.word 0x00000000\n\t.L8019D758:\n\t.word 0x16000005\n\t.word 0x24020001\n\t.word 0x3C048019\n\t.word 0x0C064DFE\n\t.word 0x24845C68\n\t.word 0x24020001\n\t.L8019D770:\n\t.word 0x16020007\n\t.word 0x00000000\n\t.word 0x0C065C53\n\t.word 0x00000000\n\t.word 0x0C0661BD\n\t.word 0x00000000\n\t.word 0x0C06696B\n\t.word 0x00000000\n\t.L8019D790:\n\t.word 0x120000F6\n\t.word 0x3C04801B\n\t.word 0x080676D8\n\t.word 0x24848708\n\t.L8019D7A0:\n\t.word 0x2610FF9C\n\t.word 0x2A020014\n\t.word 0x1040004A\n\t.word 0x3C02801B\n\t.word 0x8663001C\n\t.word 0x8C4487E4\n\t.word 0x04610003\n\t.word 0x00031083\n\t.word 0x24630003\n\t.word 0x00031083\n\t.L8019D7C8:\n\t.word 0xA4820000\n\t.word 0x3C02801B\n\t.word 0x24518708\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x24022000\n\t.word 0xA6220050\n\t.word 0xA6220048\n\t.word 0x30630201\n\t.word 0x14600029\n\t.word 0xA6220040\n\t.word 0x16000007\n\t.word 0x24120001\n\t.word 0x24027148\n\t.word 0xAE22005C\n\t.word 0x02202021\n\t.word 0x0C064D59\n\t.word 0x00002821\n\t.word 0x24120001\n\t.L8019D814:\n\t.word 0x16120003\n\t.word 0x00000000\n\t.word 0x0C064EBB\n\t.word 0x00000000\n\t.L8019D824:\n\t.word 0x16000003\n\t.word 0x00000000\n\t.word 0x0C064F1F\n\t.word 0x00000000\n\t.L8019D834:\n\t.word 0x16120004\n\t.word 0x24020013\n\t.word 0x0C0659B0\n\t.word 0x00000000\n\t.word 0x24020013\n\t.L8019D848:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C064ED6\n\t.word 0x00000000\n\t.L8019D858:\n\t.word 0x16120003\n\t.word 0x00000000\n\t.word 0x0C065C68\n\t.word 0x00000000\n\t.L8019D868:\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x0C065FE2\n\t.word 0x00000000\n\t.word 0x0C0666F0\n\t.word 0x00000000\n\t.L8019D880:\n\t.word 0x8E22005C\n\t.word 0x02202021\n\t.word 0x2442FC18\n\t.word 0x0C064D65\n\t.word 0xAC82005C\n\t.L8019D894:\n\t.word 0x120000B5\n\t.word 0x3C04801B\n\t.word 0x24848708\n\t.word 0x3C05801B\n\t.word 0x0C064D82\n\t.word 0x24A586A8\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x27A50010\n\t.word 0x24020800\n\t.word 0xAFA20018\n\t.word 0xAFA20014\n\t.word 0x0C010159\n\t.word 0xAFA20010\n\t.word 0x080676DC\n\t.word 0x3C02801B\n\t.L8019D8D4:\n\t.word 0x2610FFEC\n\t.word 0x2A020016\n\t.word 0x10400033\n\t.word 0x3C02801B\n\t.word 0x8663001C\n\t.word 0x8C4487E4\n\t.word 0x04610003\n\t.word 0x00031083\n\t.word 0x24630003\n\t.word 0x00031083\n\t.L8019D8FC:\n\t.word 0xA4820000\n\t.word 0x3C02801B\n\t.word 0x24518708\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x24024000\n\t.word 0xA6220050\n\t.word 0xA6220048\n\t.word 0x30630201\n\t.word 0x1460001E\n\t.word 0xA6220040\n\t.word 0x16000008\n\t.word 0x24020001\n\t.word 0x24026D60\n\t.word 0xAE22005C\n\t.word 0x0C064D65\n\t.word 0x02202021\n\t.word 0x0C0659CB\n\t.word 0x00000000\n\t.word 0x24020001\n\t.L8019D94C:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C065C7D\n\t.word 0x00000000\n\t.L8019D95C:\n\t.word 0x16000006\n\t.word 0x24020004\n\t.word 0x0C0663F3\n\t.word 0x00000000\n\t.word 0x0C066C95\n\t.word 0x00000000\n\t.word 0x24020004\n\t.L8019D978:\n\t.word 0x16020003\n\t.word 0x3C04801A\n\t.word 0x0C064DFE\n\t.word 0x2484B604\n\t.L8019D988:\n\t.word 0x8E22005C\n\t.word 0x02202021\n\t.word 0x2442FCE0\n\t.word 0x0C064D65\n\t.word 0xAC82005C\n\t.L8019D99C:\n\t.word 0x12000073\n\t.word 0x3C04801B\n\t.word 0x080676D8\n\t.word 0x24848708\n\t.L8019D9AC:\n\t.word 0x2610FFEA\n\t.word 0x2A02001F\n\t.word 0x10400031\n\t.word 0x3C02801B\n\t.word 0x8663001C\n\t.word 0x8C4487E4\n\t.word 0x04610003\n\t.word 0x00031083\n\t.word 0x24630003\n\t.word 0x00031083\n\t.L8019D9D4:\n\t.word 0xA4820000\n\t.word 0x3C02801B\n\t.word 0x24518708\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x24024000\n\t.word 0xA6220050\n\t.word 0xA6220048\n\t.word 0x30630201\n\t.word 0x1460001C\n\t.word 0xA6220040\n\t.word 0x1600000C\n\t.word 0x24020014\n\t.word 0x24027D00\n\t.word 0x0C064EBB\n\t.word 0xAE22005C\n\t.word 0x0C064EF1\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C6287DC\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xAC6287DC\n\t.word 0x24020014\n\t.L8019DA34:\n\t.word 0x16020005\n\t.word 0x2A020015\n\t.word 0x3C048019\n\t.word 0x0C064DFE\n\t.word 0x2484679C\n\t.word 0x2A020015\n\t.L8019DA4C:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8E22005C\n\t.word 0x00000000\n\t.word 0x2442F8F8\n\t.word 0xAE22005C\n\t.L8019DA64:\n\t.word 0x0C064D65\n\t.word 0x02202021\n\t.L8019DA6C:\n\t.word 0x1200003F\n\t.word 0x3C04801B\n\t.word 0x080676D8\n\t.word 0x24848708\n\t.L8019DA7C:\n\t.word 0x2610FFE1\n\t.word 0x2A020028\n\t.word 0x10400030\n\t.word 0x3C02801B\n\t.word 0x8663001C\n\t.word 0x8C4487E4\n\t.word 0x04610003\n\t.word 0x00031083\n\t.word 0x24630003\n\t.word 0x00031083\n\t.L8019DAA4:\n\t.word 0xA4820000\n\t.word 0x3C02801B\n\t.word 0x24518708\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x24024000\n\t.word 0xA6220050\n\t.word 0xA6220048\n\t.word 0x30630201\n\t.word 0x1460001B\n\t.word 0xA6220040\n\t.word 0x16000005\n\t.word 0x24120003\n\t.word 0x24026D60\n\t.word 0x0C065C93\n\t.word 0xAE22005C\n\t.word 0x24120003\n\t.L8019DAE8:\n\t.word 0x16120004\n\t.word 0x24020002\n\t.word 0x0C06742D\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019DAFC:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C0672D7\n\t.word 0x00000000\n\t.L8019DB0C:\n\t.word 0x16120005\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x24060004\n\t.word 0x0C031B4F\n\t.word 0x24070080\n\t.L8019DB24:\n\t.word 0x8E22005C\n\t.word 0x02202021\n\t.word 0x2442ED40\n\t.word 0x0C064D65\n\t.word 0xAC82005C\n\t.L8019DB38:\n\t.word 0x1200000C\n\t.word 0x3C04801B\n\t.word 0x080676D8\n\t.word 0x24848708\n\t.L8019DB48:\n\t.word 0x2610FFD8\n\t.word 0x2A020004\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.L8019DB58:\n\t.word 0x3C04801B\n\t.L8019DB5C:\n\t.word 0x24848708\n\t.L8019DB60:\n\t.word 0x3C05801B\n\t.word 0x0C064D82\n\t.word 0x24A586A8\n\t.L8019DB6C:\n\t.word 0x3C02801B\n\t.L8019DB70:\n\t.word 0x24428708\n\t.word 0x24440040\n\t.word 0x8C420064\n\t.word 0x3C06801B\n\t.word 0x8C450000\n\t.word 0x24C686C8\n\t.word 0x0C00FF09\n\t.word 0x24A50050\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000F\n\t.word 0x00001021\n\t.word 0x9662000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA662000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420117\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x3C04801B\n\t.word 0x8C8387DC\n\t.word 0x24020002\n\t.word 0x34630001\n\t.word 0xAC8387DC\n\t.L8019DBE0:\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x714 */

__asm__(".globl func_8019DC00\nfunc_8019DC00:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0x3C02801B\n\t.word 0x3C04800F\n\t.word 0x248702C8\n\t.word 0x244686E8\n\t.word 0x8CE30000\n\t.word 0x8CE50004\n\t.word 0xACC30000\n\t.word 0xACC50004\n\t.word 0x8CE30008\n\t.word 0x8CE5000C\n\t.word 0xACC30008\n\t.word 0xACC5000C\n\t.word 0x8CE30010\n\t.word 0x8CE50014\n\t.word 0xACC30010\n\t.word 0xACC50014\n\t.word 0x8CE30018\n\t.word 0x8CE5001C\n\t.word 0xACC30018\n\t.word 0xACC5001C\n\t.word 0x248402C8\n\t.word 0x3C05801B\n\t.word 0x24A58688\n\t.word 0x3C06801B\n\t.word 0x24C686A8\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x0C00FF09\n\t.word 0xAFB00010\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x00000000\n\t.word 0x30620201\n\t.word 0x10400007\n\t.word 0x30620001\n\t.word 0x1440014C\n\t.word 0x00001021\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400148\n\t.word 0x00001021\n\t.L8019DCB0:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400017\n\t.word 0x3C04801A\n\t.word 0x2484766C\n\t.word 0x3C05801B\n\t.word 0x24A58688\n\t.word 0x3C06801B\n\t.word 0x0C0649E9\n\t.word 0x24C68708\n\t.word 0x0C064FC9\n\t.word 0x00000000\n\t.word 0x0C064F45\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.word 0x24848F10\n\t.word 0x3C05801B\n\t.word 0x0C03126A\n\t.word 0x24A587E8\n\t.word 0x3C04801A\n\t.word 0x24846BB8\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C03801B\n\t.word 0xAC6287E0\n\t.L8019DD18:\n\t.word 0x8651000C\n\t.word 0x00000000\n\t.word 0x2A22001E\n\t.word 0x10400033\n\t.word 0x24020004\n\t.word 0x16220007\n\t.word 0x24020005\n\t.word 0x3C04801A\n\t.word 0x24846CEC\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x24020005\n\t.L8019DD4C:\n\t.word 0x16220008\n\t.word 0x2402000F\n\t.word 0x2404022B\n\t.word 0x3C02801B\n\t.word 0x8C428678\n\t.word 0x3C050001\n\t.word 0x0C0314B4\n\t.word 0x00452821\n\t.word 0x2402000F\n\t.L8019DD70:\n\t.word 0x1622000D\n\t.word 0x24020001\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400111\n\t.word 0x3C10801B\n\t.word 0x8E028678\n\t.word 0x3C040001\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x8E058678\n\t.word 0x0C0314B4\n\t.word 0x2404022C\n\t.word 0x24020001\n\t.L8019DDA8:\n\t.word 0x16220004\n\t.word 0x2402000F\n\t.word 0x0C0652D5\n\t.word 0x00000000\n\t.word 0x2402000F\n\t.L8019DDBC:\n\t.word 0x16220004\n\t.word 0x24020014\n\t.word 0x0C064E99\n\t.word 0x00000000\n\t.word 0x24020014\n\t.L8019DDD0:\n\t.word 0x162200DF\n\t.word 0x00000000\n\t.word 0x0C0653E8\n\t.word 0x00000000\n\t.word 0x3C04801A\n\t.word 0x0C064DFE\n\t.word 0x2484BE70\n\t.word 0x08067854\n\t.word 0x00000000\n\t.L8019DDF4:\n\t.word 0x2631FFE2\n\t.word 0x2A22000F\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x162000D2\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000EC\n\t.word 0x2404022D\n\t.word 0x3C02801B\n\t.word 0x8C428678\n\t.word 0x3C050001\n\t.word 0x0C0314B4\n\t.word 0x00452821\n\t.word 0x08067854\n\t.word 0x00000000\n\t.L8019DE38:\n\t.word 0x2631FFF1\n\t.word 0x2A22000F\n\t.word 0x144000C3\n\t.word 0x2631FFF1\n\t.word 0x2A220019\n\t.word 0x144000C0\n\t.word 0x2631FFE7\n\t.word 0x2A220012\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x16200009\n\t.word 0x2402000A\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000D5\n\t.word 0x2404022E\n\t.word 0x3C05801B\n\t.word 0x0C0314B4\n\t.word 0x24A58F10\n\t.word 0x2402000A\n\t.L8019DE88:\n\t.word 0x16220009\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044000CB\n\t.word 0x3C04801B\n\t.word 0x24848F10\n\t.word 0x3C05801B\n\t.word 0x0C03126A\n\t.word 0x24A587E8\n\t.L8019DEB0:\n\t.word 0x162000A7\n\t.word 0x00000000\n\t.word 0x0C065602\n\t.word 0x00000000\n\t.word 0x08067854\n\t.word 0x00000000\n\t.L8019DEC8:\n\t.word 0x2631FFEE\n\t.word 0x2A220014\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x1620009D\n\t.word 0x00000000\n\t.word 0x0C064ED6\n\t.word 0x00000000\n\t.word 0x0C065706\n\t.word 0x00000000\n\t.word 0x08067854\n\t.word 0x00000000\n\t.L8019DEF8:\n\t.word 0x2631FFEC\n\t.word 0x2A220024\n\t.word 0x1040000B\n\t.word 0x24020001\n\t.word 0x16220091\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.word 0x3C04801A\n\t.word 0x0C064DFE\n\t.word 0x2484D4EC\n\t.word 0x08067854\n\t.word 0x00000000\n\t.L8019DF30:\n\t.word 0x2631FFDC\n\t.word 0x2A220009\n\t.word 0x10400009\n\t.word 0x24020001\n\t.word 0x16220083\n\t.word 0x3C04801A\n\t.word 0x24846F24\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x08067854\n\t.word 0x00000000\n\t.L8019DF60:\n\t.word 0x2631FFF7\n\t.word 0x2A220019\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x16200006\n\t.word 0x2402000A\n\t.word 0x2404022F\n\t.word 0x3C05801B\n\t.word 0x0C0314B4\n\t.word 0x24A58F10\n\t.word 0x2402000A\n\t.L8019DF8C:\n\t.word 0x12220037\n\t.word 0x00000000\n\t.word 0x08067854\n\t.word 0x00000000\n\t.L8019DF9C:\n\t.word 0x2631FFE7\n\t.word 0x2A220064\n\t.word 0x1440006A\n\t.word 0x2631FF9C\n\t.word 0x2A220014\n\t.word 0x1040000F\n\t.word 0x24020001\n\t.word 0x16220009\n\t.word 0x3C04801A\n\t.word 0x248470E4\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.L8019DFE0:\n\t.word 0x1620005B\n\t.word 0x24040230\n\t.word 0x08067811\n\t.word 0x3C05801B\n\t.L8019DFF0:\n\t.word 0x2631FFEC\n\t.word 0x2A220016\n\t.word 0x1440001A\n\t.word 0x00000000\n\t.word 0x2631FFEA\n\t.word 0x2A220014\n\t.word 0x10400012\n\t.word 0x24020001\n\t.word 0x16220005\n\t.word 0x3C04801A\n\t.word 0x248471EC\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L8019E028:\n\t.word 0x16200049\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.word 0x24040231\n\t.word 0x3C05801B\n\t.L8019E044:\n\t.word 0x0C0314B4\n\t.word 0x24A58F10\n\t.word 0x08067854\n\t.word 0x00000000\n\t.L8019E054:\n\t.word 0x2631FFEC\n\t.word 0x2A22000A\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.L8019E064:\n\t.word 0x1620003A\n\t.word 0x00000000\n\t.L8019E06C:\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x04400054\n\t.word 0x3C04801B\n\t.word 0x24848F10\n\t.word 0x3C05801B\n\t.word 0x0C03126A\n\t.word 0x24A587E8\n\t.word 0x08067854\n\t.word 0x00000000\n\t.L8019E094:\n\t.word 0x2631FFF6\n\t.word 0x2A220028\n\t.word 0x10400008\n\t.word 0x24020001\n\t.word 0x1622002A\n\t.word 0x24040080\n\t.word 0x00002821\n\t.word 0x0C031280\n\t.word 0x24060060\n\t.word 0x08067854\n\t.word 0x00000000\n\t.L8019E0C0:\n\t.word 0x2631FFD8\n\t.word 0x2A220012\n\t.word 0x10400021\n\t.word 0x2402000C\n\t.word 0x16220005\n\t.word 0x3C04801A\n\t.word 0x248473BC\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L8019E0E8:\n\t.word 0x16200009\n\t.word 0x24020001\n\t.word 0x0C064EAA\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C428678\n\t.word 0x3C040001\n\t.word 0x0C02EC21\n\t.word 0x00442021\n\t.word 0x24020001\n\t.L8019E110:\n\t.word 0x16220005\n\t.word 0x2402000F\n\t.word 0x3C04801A\n\t.word 0x0C064DFE\n\t.word 0x2484D48C\n\t.word 0x2402000F\n\t.L8019E128:\n\t.word 0x16220009\n\t.word 0x3C10801B\n\t.word 0x8E0487E0\n\t.word 0x0C00C212\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E0487E0\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L8019E150:\n\t.word 0x8643000C\n\t.word 0x240201A4\n\t.word 0x14620009\n\t.word 0x3C02801A\n\t.word 0x8C427818\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L8019E180:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x284201A8\n\t.word 0x1440000B\n\t.word 0x00001021\n\t.word 0x0C064E12\n\t.word 0x00000000\n\t.word 0x0C064EBB\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x08067873\n\t.word 0x24020002\n\t.L8019E1C8:\n\t.word 0x00001021\n\t.L8019E1CC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5E8 */

s32 func_8019E1E8(s32 a) {
    extern u16 D_801A8668;
    s32 done = (func_800B2B68(&D_801A8668) == 0) * 2;
    *(u16 *)(a + 0xC) += 1;
    return done;
}
