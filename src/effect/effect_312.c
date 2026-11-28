/**
 * @file effect_312.c
 * @brief Megiddo Flame (Mobile Type 8)
 */
#include "common.h"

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
extern void func_800C3BE0(u8 *);
extern void func_801AA204(void);
extern void func_801A96FC(void);
extern u8 D_801D1908[];
extern u8 D_801D18E8[];
extern u8 D_801D2728[];
extern u8 D_801D1918[];
extern u8 D_801D4598[];
extern u8 D_801D4EF8[];
extern u8 D_801AA2A0[];
extern u8 D_801AA3CC[];
extern func_801A0000_arg0 *D_801D18D8;
extern s32 D_801D18DC;
extern s32 D_801D18E0;
extern u8 *D_801D2738;

void *func_801A0000(func_801A0000_arg0 *arg0) {
    func_801A0000_Alloc *alloc;
    u8 *base;
    s32 *p;
    u8 *base2;
    s32 *p2;
    s32 i;

    D_801D2738 = D_801AA3CC;
    D_801D18D8 = arg0;
    D_801D18DC = arg0->anims->parts->unk000;
    D_801D18E0 = arg0->slot;
    func_800B2A00(D_801D1908, D_801D18E8, 0x10, 2);
    ((func_801A0000_Alloc *)func_800B2A84(D_801D1908, (s32)func_801AA204))->unkC = 0;
    func_800B2A00(D_801D2728, D_801D1918, 0x24, 100);
    alloc = (func_801A0000_Alloc *)func_800B2A84(D_801D2728, (s32)func_801A96FC);
    i = 0x63;
    base = D_801D4598;
    p = (s32 *)(base + 0x948);
    alloc->unkC = 0;
    do {
        *p = 0;
        p -= 6;
    } while (--i >= 0);
    i = 0x63;
    base2 = D_801D4EF8;
    p2 = (s32 *)(base2 + 0xAD4);
    do {
        *p2 = 0;
        p2 -= 7;
    } while (--i >= 0);
    func_800C3BE0(D_801AA2A0);
    func_800BB084(D_801AA3CC);
    return D_801D1908;
}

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
#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80
#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800
#define EFFECT_CLIP_X3 0x8
#define EFFECT_CLIP_Y3 0x80
#define EFFECT_CLIP_QUAD_X (EFFECT_CLIP_TRI_X | EFFECT_CLIP_X3)
#define EFFECT_CLIP_QUAD_Y (EFFECT_CLIP_TRI_Y | EFFECT_CLIP_Y3)

typedef struct {
    s32 *stream;
    u32 *verts;
    u8 r, g, b, pad00B;
    s32 depth;
    u8 pad010[8];
    s32 unk018;
    u32 flags;
    u32 colour;
    s32 *cursor;
    s32 nclip;
    u8 pad02C[4];
    s32 otz;
    u32 gteFlag;
} func_801A0124_arg0;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0, x1, y1, x2, y2;
} func_801A0124_prim;

typedef struct {
    u8 pad000[4];
    u16 idx0, idx1, idx2;
    u8 pad00A[2];
} func_801A0124_step;

func_801A0124_prim *func_801A0124(func_801A0124_arg0 *s, u32 *ot, s32 otShift, func_801A0124_prim *poly) {
    func_801A0124_step *tri;
    func_801A0124_prim *prim;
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
    tri = (func_801A0124_step *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1], &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = s->colour | 0x20000000;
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
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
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

#define E312_PRIM_CODE(code) ((u32)(code) << 24)

#define E312_EMIT_SEMITRANS 0x1
#define E312_EMIT_OPAQUE 0x4
#define E312_EMIT_TWO_SIDED 0x10
#define E312_EMIT_DEPTH_CUE 0x40
#define E312_EMIT_TPAGE_SET 0x100
#define E312_EMIT_CLUT_SET 0x200
#define E312_EMIT_TPAGE_ADD 0x400
#define E312_EMIT_CLUT_ADD 0x800
#define E312_CLIP_X0 0x1
#define E312_CLIP_X1 0x2
#define E312_CLIP_X2 0x4
#define E312_CLIP_X3 0x8
#define E312_CLIP_Y0 0x10
#define E312_CLIP_Y1 0x20
#define E312_CLIP_Y2 0x40
#define E312_CLIP_Y3 0x80
#define E312_CLIP_QUAD_X (E312_CLIP_X0 | E312_CLIP_X1 | E312_CLIP_X2 | E312_CLIP_X3)
#define E312_CLIP_QUAD_Y (E312_CLIP_Y0 | E312_CLIP_Y1 | E312_CLIP_Y2 | E312_CLIP_Y3)
#define E312_EMIT_CLIP_X 0x141
#define E312_EMIT_CLIP_Y 0xD9
#define E312_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))


#define E312_CLIP_X3_03FC 0x8
#define E312_CLIP_Y3_03FC 0x80
#define E312_CLIP_QUAD_X_03FC (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2 | E312_CLIP_X3_03FC)
#define E312_CLIP_QUAD_Y_03FC (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2 | E312_CLIP_Y3_03FC)

typedef struct {
    u8 pad000[4];
    u16 idx0, idx1, idx2, idx3;
} E312QuadIn03FC;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0, x1, y1, x2, y2, x3, y3;
} E312QuadPrim03FC;

func_801A0124_prim *func_801A03FC(func_801A0124_arg0 *s, u32 *ot, s32 otShift,
                                  func_801A0124_prim *poly) {
    E312QuadIn03FC *quad;
    E312QuadPrim03FC *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (E312QuadPrim03FC *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (E312QuadIn03FC *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = s->colour | 0x28000000;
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
                        reject |= E312_CLIP_X3_03FC;
                    }
                    if (prim->y3 >= EFFECT_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y3_03FC;
                    }
                    if ((reject & E312_CLIP_QUAD_X_03FC) != E312_CLIP_QUAD_X_03FC &&
                        (reject & E312_CLIP_QUAD_Y_03FC) != E312_CLIP_QUAD_Y_03FC) {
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
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (func_801A0124_prim *)prim;
}





typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} E312PrimUV072C;
typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    E312PrimUV072C uv0;
    u16 x1, y1;
    E312PrimUV072C uv1;
    u16 x2, y2;
    E312PrimUV072C uv2;
} E312TexTri072C;

typedef struct {
    u32 colour;
    u16 idx0, idx1;
    u32 idx2uv2;
    u32 uv0, uv1;
} E312EmitTexTri072C;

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
    u32 colour;
    s32 *cursor;
    s32 nclip;
    u8 pad2C[4];
    s32 otz;
    u32 gteFlag;
} E312PrimBuild072C;

E312TexTri072C *func_801A072C(E312PrimBuild072C *s, u32 *ot, s32 otShift,
                              E312TexTri072C *poly) {
    E312EmitTexTri072C *tri;
    E312TexTri072C *prim;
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
    tri = (E312EmitTexTri072C *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 7);
            colour = s->colour | 0x24000000;
            prim->rgb = colour;
            if (s->flags & E312_EMIT_SEMITRANS) {
                prim->rgb = colour | E312_PRIM_CODE(2);
            }
            if (s->flags & E312_EMIT_OPAQUE) {
                prim->rgb &= ~E312_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & E312_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & E312_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E312_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E312_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E312_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & E312_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= E312_EMIT_CLIP_X) {
                        reject = E312_CLIP_X0;
                    }
                    if (prim->x1 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X1;
                    }
                    if (prim->x2 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X2;
                    }
                    if (prim->y0 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y0;
                    }
                    if (prim->y1 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y1;
                    }
                    if (prim->y2 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y2;
                    }
                    if ((reject & EFFECT_CLIP_TRI_X) != EFFECT_CLIP_TRI_X &&
                        (reject & EFFECT_CLIP_TRI_Y) != EFFECT_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & E312_EMIT_DEPTH_CUE) {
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
typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} E312PrimUV;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    E312PrimUV uv0;
    u16 x1, y1;
    E312PrimUV uv1;
    u16 x2, y2;
    E312PrimUV uv2;
    u16 x3, y3;
    E312PrimUV uv3;
} E312TexQuad;

typedef struct {
    u32 colour;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
} E312EmitTexQuad;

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
} E312PrimBuild;



E312TexQuad *func_801A0AC0(E312PrimBuild *s, u32 *ot, s32 otShift, E312TexQuad *poly) {
    E312EmitTexQuad *quad;
    E312TexQuad *prim;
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
    quad = (E312EmitTexQuad *)next;
    if (count > new_var) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 9);
            colour = s->unk020 | 0x2C000000;
            prim->rgb = colour;
            if (s->flags & E312_EMIT_SEMITRANS) {
                prim->rgb = colour | 0x02000000;
            }
            if (s->flags & E312_EMIT_OPAQUE) {
                prim->rgb &= 0xFDFFFFFF;
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & E312_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & E312_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E312_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E312_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E312_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & E312_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= E312_EMIT_CLIP_X) {
                        reject = E312_CLIP_X0;
                    }
                    if (prim->x1 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X1;
                    }
                    if (prim->x2 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X2;
                    }
                    if (prim->y0 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y0;
                    }
                    if (prim->y1 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y1;
                    }
                    if (prim->y2 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X3;
                    }
                    if (prim->y3 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y3;
                    }
                    if ((reject & E312_CLIP_QUAD_X) != E312_CLIP_QUAD_X &&
                        (reject & E312_CLIP_QUAD_Y) != E312_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & E312_EMIT_DEPTH_CUE) {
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

__asm__(".globl func_801A0EB0\nfunc_801A0EB0:\n\t.word 0x27BDFFE0\n\t.word 0x00804821\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0x00003021\n\t.word 0xAFB60018\n\t.word 0xAFB50014\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D390004\n\t.word 0x24620004\n\t.word 0x8C710000\n\t.word 0x00402821\n\t.word 0x1A2000F9\n\t.word 0xAD250024\n\t.word 0x3C1000FF\n\t.word 0x3610FFFF\n\t.word 0x3C12FF00\n\t.word 0x24780014\n\t.word 0x24EA0014\n\t.L801A0F10:\n\t.word 0x9704FFF4\n\t.word 0x9703FFF6\n\t.word 0x9702FFF8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020006\n\t.word 0xA142FFEF\n\t.word 0x8D22001C\n\t.word 0x8CA30000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD23005C\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22005C\n\t.L801A0F80:\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22005C\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22005C\n\t.L801A0FA4:\n\t.word 0x8F02FFFC\n\t.word 0x00000000\n\t.word 0xAD220060\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000BB\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x104000B1\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D22001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000AA\n\t.word 0x00000000\n\t.L801A1024:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A105C:\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1074:\n\t.word 0x95420004\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A108C:\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A10A4:\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A10BC:\n\t.word 0x95420006\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A10D8:\n\t.word 0x24020007\n\t.word 0x1062007A\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620077\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x9123005C\n\t.word 0xAD220058\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005D\n\t.word 0x00002012\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123005E\n\t.word 0x0000B012\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230060\n\t.word 0x00007012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x00007812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x00006812\n\t.word 0x9122005A\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00006012\n\t.word 0x91220058\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00005812\n\t.word 0x91220059\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA122005C\n\t.word 0x001611C3\n\t.word 0xA122005D\n\t.word 0x000E11C3\n\t.word 0x91240066\n\t.word 0x9123005A\n\t.word 0x00004012\n\t.word 0xA122005E\n\t.word 0x000F11C3\n\t.word 0x00830018\n\t.word 0xA1220060\n\t.word 0x000D11C3\n\t.word 0xA1220061\n\t.word 0x000C11C3\n\t.word 0xA1220062\n\t.word 0x000B11C3\n\t.word 0xA1220064\n\t.word 0x8D23001C\n\t.word 0x000811C3\n\t.word 0xA1220065\n\t.word 0x30630080\n\t.word 0x00007012\n\t.word 0x000E11C3\n\t.word 0x10600015\n\t.word 0xA1220066\n\t.word 0x25240060\n\t.word 0x25230064\n\t.word 0x2522005C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D35000C\n\t.word 0x00000000\n\t.word 0x48954000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E3000C\n\t.word 0x24E20004\n\t.word 0xE8740000\n\t.word 0xE9550000\n\t.word 0xE8560000\n\t.word 0x0806849E\n\t.word 0x254A001C\n\t.L801A1250:\n\t.word 0x8D22005C\n\t.word 0x00000000\n\t.word 0xAD42FFF0\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFF8\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x254A001C\n\t.L801A1278:\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02821007\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x8C420000\n\t.word 0x00721824\n\t.word 0x00501024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x00F02024\n\t.word 0x02831807\n\t.word 0x00031880\n\t.word 0x00731821\n\t.word 0x8C620000\n\t.word 0x24E7001C\n\t.word 0x00521024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A12C8:\n\t.word 0x24C60001\n\t.word 0x27180014\n\t.word 0x00D1102A\n\t.word 0x1440FF0E\n\t.word 0x24A50014\n\t.L801A12DC:\n\t.word 0xAD250024\n\t.word 0x00E01021\n\t.word 0x8FB60018\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x45C */

typedef struct { u32 tag, rgb0; u16 x0, y0; u32 rgb1; u16 x1, y1; u32 rgb2; u16 x2, y2; u32 rgb3; u16 x3, y3; } func_801A130C_Prim;

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 colour1, colour2, colour3;
} func_801A130C_Emit;

func_801A0124_prim *func_801A130C(E312PrimBuild *s, u32 *ot, s32 otShift, func_801A0124_prim *poly) {
    func_801A130C_Emit *emit;
    func_801A130C_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    s32 i;
    s32 count;
    s32 shade0;
    s32 reject;

    i = 0;
    prim = (func_801A130C_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    emit = (func_801A130C_Emit *)next;
    while (i < count) {
        gte_ldv3(&verts[emit->idx0], &verts[emit->idx1], &verts[emit->idx2]);
        gte_rtpt();
        setlen(prim, 8);
        *(u32 *)&s->shade[1] = emit->colour0;
        if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
            *(u32 *)&s->shade[1] |= 0x02000000;
        }
        if (s->flags & EFFECT_EMIT_G_OPAQUE) {
            *(u32 *)&s->shade[1] &= 0xFDFFFFFF;
        }
        *(u32 *)&s->shade[2] = emit->colour1;
        *(u32 *)&s->shade[3] = emit->colour2;
        *(u32 *)&s->shade[4] = emit->colour3;
        gte_stflg(&s->gteFlag);
        if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
            gte_nclip();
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
    return (func_801A0124_prim *)prim;
}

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
    struct { u8 b, g, r, code; } shade[4];
} S878;

void *func_801A185C(void *arg0p, void *arg1p, s32 arg2, void *arg3prim) {
    S878 *arg0 = (S878 *)arg0p;
    s32 arg1 = (s32)arg1p;
    s32 *arg3p = (s32 *)arg3prim;
    register S878 *t1 asm("t1") = arg0;
    register s32 a2 asm("a2");
    register s32 s4 asm("s4") = arg2;
    register s32 s3 asm("s3") = arg1;
    register s32 *v1 asm("v1");
    register s32 *v0 asm("v0");
    register u32 *t9 asm("t9");
    register s32 *a1 asm("a1");
    register u8 *t5 asm("t5");
    register u8 *t2 asm("t2");
    register s32 s1 asm("s1");
    register s32 t0 asm("t0");
    register s32 *a3 asm("a3") = arg3p;

    REGALLOC_BARRIER(t1);
    REGALLOC_BARRIER(s3);
    a2 = 0;
    v1 = t1->cursor;
    t9 = (u32 *)t1->verts;
    v0 = v1 + 1;
    s1 = *v1;
    a1 = v0;
    t1->cursor = a1;
    if (s1 > 0) {
        register u32 s0 asm("s0") = 0x00FFFFFF;
        register u32 s2 asm("s2") = 0xFF000000;

        t5 = (u8 *)(v1 + 7);
        t2 = (u8 *)(a3 + 7);
        do {
            __asm__ volatile(
                "lhu   $a0,-0x14($t5)\n\t"
                "lhu   $v1,-0x12($t5)\n\t"
                "lhu   $v0,-0x10($t5)\n\t"
                "sll   $a0,$a0,2\n\t"
                "addu  $a0,$t9,$a0\n\t"
                "sll   $v1,$v1,2\n\t"
                "addu  $v1,$t9,$v1\n\t"
                "sll   $v0,$v0,2\n\t"
                "addu  $v0,$t9,$v0\n\t"
                "lwc2  $0,($a0)\n\t"
                "lwc2  $1,4($a0)\n\t"
                "lwc2  $2,($v1)\n\t"
                "lwc2  $3,4($v1)\n\t"
                "lwc2  $4,($v0)\n\t"
                "lwc2  $5,4($v0)"
                : : "r"(t5), "r"(t9)
                : "a0", "v0", "v1", "memory");
            gte_rtpt();
            *(u8 *)(t2 - 0x19) = 9;
            *(u32 *)&t1->shade[1] = *a1;
            if (t1->flags & 0x2) {
                *(u32 *)&t1->shade[1] |= 0x02000000;
            }
            if (t1->flags & 0x8) {
                *(u32 *)&t1->shade[1] &= 0xFDFFFFFF;
            }
            *(u32 *)(t2 - 0x10) = *(u32 *)(t5 - 0xC) + t1->unk018;
            *(u32 *)(t2 - 4) = *(u32 *)(t5 - 8) + t1->unk018;
            *(u32 *)(t2 + 8) = *(u16 *)(t5 - 0xE) + t1->unk018;
            *(u32 *)&t1->shade[2] = *(u32 *)(t5 - 4);
            *(u32 *)&t1->shade[3] = *(u32 *)t5;
            gte_stflg(&t1->gteFlag);
            if (!(t1->gteFlag & 0x60000)) {
                gte_nclip();
                if (t1->flags & 0x400) {
                    *(u16 *)(t2 - 2) = *(u16 *)(t2 - 2) + t1->tpage;
                } else if (t1->flags & 0x100) {
                    *(u16 *)(t2 - 2) = t1->tpage;
                }
                if (t1->flags & 0x800) {
                    *(u16 *)(t2 - 0xE) = *(u16 *)(t2 - 0xE) + t1->clut;
                } else if (t1->flags & 0x200) {
                    *(u16 *)(t2 - 0xE) = t1->clut;
                }
                t0 = 0;
                gte_stopz(&t1->nclip);
                if (t1->nclip != 0 && (t1->nclip >= 0 || (t1->flags & 0x20))) {
                    gte_stsxy3((s16 *)((u8 *)a3 + 8), (s16 *)((u8 *)a3 + 0x14), (s16 *)((u8 *)a3 + 0x20));
                    gte_avsz3();
                    if (*(u16 *)(t2 - 0x14) >= 0x141) {
                        t0 = 1;
                    }
                    if (*(u16 *)(t2 - 8) >= 0x141) {
                        t0 |= 2;
                    }
                    if (*(u16 *)(t2 + 4) >= 0x141) {
                        t0 |= 4;
                    }
                    if (*(u16 *)(t2 - 0x12) >= 0xD9) {
                        t0 |= 0x10;
                    }
                    if (*(u16 *)(t2 - 6) >= 0xD9) {
                        t0 |= 0x20;
                    }
                    if (*(u16 *)(t2 + 6) >= 0xD9) {
                        t0 |= 0x40;
                    }
                    {
                        register s32 v1tmp asm("v1");
                        if ((t0 & 7) == 7) goto skip;
                        v1tmp = t0 & 0x70;
                        if (v1tmp == 0x70) goto skip;
                    }
                    {
                        register s32 flag asm("v1");
                        register s32 shade3r asm("v0");
                        register s32 depth asm("s5");
                        gte_stotz(&t1->otz);
                        __asm__ volatile(
                            "lw   $v0,0x20($t1)\n\t"
                            "lbu  $v1,0x5c($t1)\n\t"
                            "sw   $v0,0x58($t1)\n\t"
                            "lbu  $v0,0x58($t1)\n\t"
                            "nop\n\t"
                            "mult $v1,$v0\n\t"
                            "lbu  $v1,0x5d($t1)\n\t"
                            "mflo $a0\n\t"
                            "lbu  $v0,0x59($t1)\n\t"
                            "nop\n\t"
                            "mult $v1,$v0\n\t"
                            "lbu  $v1,0x5e($t1)\n\t"
                            "mflo $s6\n\t"
                            "lbu  $v0,0x5a($t1)\n\t"
                            "nop\n\t"
                            "mult $v1,$v0\n\t"
                            "lbu  $v1,0x60($t1)\n\t"
                            "mflo $t7\n\t"
                            "lbu  $v0,0x58($t1)\n\t"
                            "nop\n\t"
                            "mult $v1,$v0\n\t"
                            "lbu  $v1,0x61($t1)\n\t"
                            "mflo $t8\n\t"
                            "lbu  $v0,0x59($t1)\n\t"
                            "nop\n\t"
                            "mult $v1,$v0\n\t"
                            "lbu  $v1,0x62($t1)\n\t"
                            "mflo $t6\n\t"
                            "lbu  $v0,0x5a($t1)\n\t"
                            "nop\n\t"
                            "mult $v1,$v0\n\t"
                            "lbu  $v1,0x64($t1)\n\t"
                            "mflo $t4\n\t"
                            "lbu  $v0,0x58($t1)\n\t"
                            "nop\n\t"
                            "mult $v1,$v0\n\t"
                            "lbu  $v1,0x65($t1)\n\t"
                            "mflo $t3\n\t"
                            "lbu  $v0,0x59($t1)\n\t"
                            "nop\n\t"
                            "mult $v1,$v0\n\t"
                            "sra  $v0,$a0,7\n\t"
                            "sb   $v0,0x5c($t1)\n\t"
                            "sra  $v0,$s6,7\n\t"
                            "sb   $v0,0x5d($t1)\n\t"
                            "sra  $v0,$t7,7\n\t"
                            "lbu  $a0,0x66($t1)\n\t"
                            "lbu  $v1,0x5a($t1)\n\t"
                            "mflo $t0\n\t"
                            "sb   $v0,0x5e($t1)\n\t"
                            "sra  $v0,$t8,7\n\t"
                            "mult $a0,$v1\n\t"
                            "sb   $v0,0x60($t1)\n\t"
                            "sra  $v0,$t6,7\n\t"
                            "sb   $v0,0x61($t1)\n\t"
                            "sra  $v0,$t4,7\n\t"
                            "sb   $v0,0x62($t1)\n\t"
                            "sra  $v0,$t3,7\n\t"
                            "sb   $v0,0x64($t1)\n\t"
                            "lw   $v1,0x1c($t1)\n\t"
                            "sra  $v0,$t0,7\n\t"
                            "sb   $v0,0x65($t1)\n\t"
                            "andi $v1,$v1,0x80\n\t"
                            "mflo $t7\n\t"
                            "sra  $v0,$t7,7"
                            : "=r"(flag), "=r"(shade3r)
                            : "r"(t1)
                            : "a0", "s6", "t7", "t8", "t6", "t4", "t3", "t0", "memory");
                        t1->shade[3].r = shade3r;
                        if (flag) {
                            gte_ldrgb3(&t1->shade[2], &t1->shade[3], &t1->shade[1]);
                            depth = t1->depth;
                            gte_lddp(depth);
                            gte_dpct();
                            gte_strgb3((u32 *)((u8 *)a3 + 0x10), (u32 *)t2, (u32 *)((u8 *)a3 + 4));
                        } else {
                            *(u32 *)(t2 - 0x18) = *(u32 *)&t1->shade[1];
                            *(u32 *)(t2 - 0xC) = *(u32 *)&t1->shade[2];
                            *(u32 *)t2 = *(u32 *)&t1->shade[3];
                        }
                        t2 += 0x28;
                        v0 = (s32 *)((t1->otz >> s4) * 4 + s3);
                        *a3 = (*a3 & s2) | (*v0 & s0);
                        {
                            register s32 a0 asm("a0");
                            v1 = (s32 *)t1->otz;
                            __asm__ volatile("" ::: "memory");
                            __asm__ volatile("and %0,%1,%2" : "=r"(a0) : "r"(a3), "r"(s0));
                            v1 = (s32 *)(((s32)v1 >> s4) * 4 + s3);
                            a3 += 10;
                            *v1 = (*v1 & s2) | a0;
                            __asm__ volatile("" ::: "memory");
                        }
                    }
                }
            }
            skip:
            a2++;
            t5 += 0x1C;
            a1 += 7;
        } while (a2 < s1);
    }
    t1->cursor = a1;
    return a3;
}

typedef union { u32 word; struct { u16 uv, id; } h; } func_801A1D6C_UV;
typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} func_801A1D6C_Emit;
typedef struct {
    u32 tag, rgb0;
    u16 x0, y0;
    func_801A1D6C_UV uv0;
    u32 rgb1;
    u16 x1, y1;
    func_801A1D6C_UV uv1;
    u32 rgb2;
    u16 x2, y2;
    func_801A1D6C_UV uv2;
    u32 rgb3;
    u16 x3, y3;
    func_801A1D6C_UV uv3;
} func_801A1D6C_Prim;

E312TexQuad *func_801A1D6C(E312PrimBuild *s, u32 *ot, s32 otShift,
                           E312TexQuad *poly) {
    func_801A1D6C_Emit *emit;
    func_801A1D6C_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    s32 i;
    s32 count;
    s32 shade0;
    u32 uv;
    s32 reject;

    i = 0;
    prim = (func_801A1D6C_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    emit = (func_801A1D6C_Emit *)next;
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
    return (E312TexQuad *)prim;
}

extern func_801A0124_prim *func_801A03FC(func_801A0124_arg0 *, u32 *, s32,
                                          func_801A0124_prim *);

extern func_801A0124_prim *func_801A0EB0(func_801A0124_arg0 *, u32 *, s32,
                                          func_801A0124_prim *);
extern func_801A0124_prim *func_801A130C(E312PrimBuild *, u32 *, s32,
                                          func_801A0124_prim *);
extern E312TexQuad *func_801A1D6C(E312PrimBuild *, u32 *, s32, E312TexQuad *);

func_801A0124_prim *func_801A237C(func_801A0124_arg0 *s, u32 *ot, s32 otShift,
                                  func_801A0124_prim *head) {
    if (!(s->flags & 0x2000)) {
        s->verts = (u32 *)(s->stream + 2);
    }
    s->cursor = (s32 *)((u8 *)s->stream + s->stream[0]);
    if (!(s->flags & 0x1000)) {
        s->unk018 = 0;
    }
    gte_ldfcb(s->r, s->g, s->b);
    if (*s->cursor != 0) {
        head = func_801A0124(s, ot, otShift, head);
    } else {
        s->cursor++;
    }
    if (*s->cursor != 0) {
        head = func_801A03FC(s, ot, otShift, head);
    } else {
        s->cursor++;
    }
    if (*s->cursor != 0) {
        head = (func_801A0124_prim *)func_801A072C((E312PrimBuild072C *)s, ot,
                                                    otShift, (E312TexTri072C *)head);
    } else {
        s->cursor++;
    }
    if (*s->cursor != 0) {
        head = (func_801A0124_prim *)func_801A0AC0((E312PrimBuild *)s, ot, otShift,
                                                    (E312TexQuad *)head);
    } else {
        s->cursor++;
    }
    if (*s->cursor != 0) {
        head = func_801A0EB0(s, ot, otShift, head);
    } else {
        s->cursor++;
    }
    if (*s->cursor != 0) {
        head = func_801A130C((E312PrimBuild *)s, ot, otShift, head);
    } else {
        s->cursor++;
    }
    if (*s->cursor != 0) {
        head = func_801A185C(s, ot, otShift, head);
    } else {
        s->cursor++;
    }
    if (*s->cursor != 0) {
        head = (func_801A0124_prim *)func_801A1D6C((E312PrimBuild *)s, ot, otShift, (E312TexQuad *)head);
    } else {
        s->cursor++;
    }
    return head;
}

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ u16 x2;
    /* 0x16 */ u16 y2;
    /* 0x18 */ u32 unk018;
} EffectFlatTri; /* 0x1C */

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
    /* 0x58 */ u32 unk058;
    /* 0x5C */ u32 unk05C;
} EffectEmitterState; /* 0x60 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} EffectEmitTri; /* 0xC */

EffectFlatTri *func_801A25C0(EffectEmitterState *s, u32 *ot, s32 otShift,
                             EffectFlatTri *poly) {
    EffectEmitTri *tri;
    EffectFlatTri *prim;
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
            setlen(prim, 6);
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
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_TWO_SIDED))) {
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
                        prim->unk004 = s->unk058;
                        prim->unk018 = s->unk05C;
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

/** @brief One flat quad: eight words including the OT tag and link fields. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ u16 x2;
    /* 0x16 */ u16 y2;
    /* 0x18 */ u16 x3;
    /* 0x1A */ u16 y3;
    /* 0x1C */ u32 unk01C;
} EffectQuad; /* 0x20 */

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
 * build supplies the two packet link words carried alongside the quad.
 */
EffectQuad *func_801A28A8(EffectEmitterState *s, u32 *ot, s32 otShift,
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
            setlen(prim, 7);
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
                        prim->unk004 = s->unk058;
                        prim->unk01C = s->unk05C;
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

#define E312_CLIP_TRI_X (E312_CLIP_X0 | E312_CLIP_X1 | E312_CLIP_X2)
#define E312_CLIP_TRI_Y (E312_CLIP_Y0 | E312_CLIP_Y1 | E312_CLIP_Y2)

typedef struct {
    u32 tag;
    u32 unk004;
    u32 rgb;
    u16 x0, y0;
    E312PrimUV uv0;
    u16 x1, y1;
    E312PrimUV uv1;
    u16 x2, y2;
    E312PrimUV uv2;
    u32 unk024;
} E312TexTri;

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0, uv1;
} E312EmitTexTri;

E312TexTri *func_801A2BE8(EffectEmitterState *s, u32 *ot, s32 otShift, E312TexTri *poly) {
    E312EmitTexTri *tri;
    E312TexTri *prim;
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
    tri = (E312EmitTexTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 9);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & E312_EMIT_SEMITRANS) {
                prim->rgb = colour | E312_PRIM_CODE(2);
            }
            if (s->flags & E312_EMIT_OPAQUE) {
                prim->rgb &= ~E312_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & E312_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & E312_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E312_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E312_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E312_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & E312_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= E312_EMIT_CLIP_X) {
                        reject = E312_CLIP_X0;
                    }
                    if (prim->x1 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X1;
                    }
                    if (prim->x2 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X2;
                    }
                    if (prim->y0 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y0;
                    }
                    if (prim->y1 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y1;
                    }
                    if (prim->y2 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y2;
                    }
                    if ((reject & E312_CLIP_TRI_X) != E312_CLIP_TRI_X &&
                        (reject & E312_CLIP_TRI_Y) != E312_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & E312_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        prim->unk004 = s->unk058;
                        prim->unk024 = s->unk05C;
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

typedef struct {
    u32 tag;
    u32 unk004;
    u32 rgb;
    u16 x0, y0;
    E312PrimUV uv0;
    u16 x1, y1;
    E312PrimUV uv1;
    u16 x2, y2;
    E312PrimUV uv2;
    u16 x3, y3;
    E312PrimUV uv3;
    u32 unk02C;
} func_801A2F84_TexQuad;

typedef struct {
    u32 colour;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
} func_801A2F84_EmitTexQuad;

func_801A2F84_TexQuad *func_801A2F84(EffectEmitterState *s, u32 *ot, s32 otShift, func_801A2F84_TexQuad *poly) {
    func_801A2F84_EmitTexQuad *quad;
    func_801A2F84_TexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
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
    quad = (func_801A2F84_EmitTexQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 0xB);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & E312_EMIT_SEMITRANS) {
                prim->rgb = colour | E312_PRIM_CODE(2);
            }
            if (s->flags & E312_EMIT_OPAQUE) {
                prim->rgb &= ~E312_PRIM_CODE(2);
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & E312_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & E312_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E312_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E312_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E312_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & E312_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= E312_EMIT_CLIP_X) {
                        reject = E312_CLIP_X0;
                    }
                    if (prim->x1 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X1;
                    }
                    if (prim->x2 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X2;
                    }
                    if (prim->y0 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y0;
                    }
                    if (prim->y1 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y1;
                    }
                    if (prim->y2 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X3;
                    }
                    if (prim->y3 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y3;
                    }
                    if ((reject & E312_CLIP_QUAD_X) != E312_CLIP_QUAD_X &&
                        (reject & E312_CLIP_QUAD_Y) != E312_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & E312_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        prim->unk004 = s->unk058;
                        prim->unk02C = s->unk05C;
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

__asm__(".globl func_801A3384\nfunc_801A3384:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B7\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0014\n\t.word 0x24E90020\n\t.L801A33CC:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE3\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A3444:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A3468:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006C\n\t.word 0x00000000\n\t.L801A34D0:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A3508:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3520:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A3538:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A3550:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A3568:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A3584:\n\t.word 0x24020007\n\t.word 0x1062003C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620039\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A2000C\n\t.word 0x24E40008\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068D85\n\t.word 0x00000000\n\t.L801A35FC:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.L801A3614:\n\t.word 0x8D420058\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D42005C\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A367C:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF50\n\t.word 0x25AD0014\n\t.L801A3690:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */
#define E312_EMIT_G_SEMITRANS 0x2
#define E312_EMIT_G_OPAQUE 0x8
#define E312_EMIT_G_TWO_SIDED 0x20
#define E312_EMIT_G_DEPTH_CUE 0x80


typedef struct {
    u32 tag;
    u32 unk004;
    u32 rgb0;
    u16 x0, y0;
    u32 rgb1;
    u16 x1, y1;
    u32 rgb2;
    u16 x2, y2;
    u32 rgb3;
    u16 x3, y3;
    u32 unk028;
} E312GouraudQuad;

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 colour1, colour2, colour3;
} E312EmitGouraudQuad;

E312GouraudQuad *func_801A36AC(EffectEmitterState *s, u32 *ot, s32 otShift, E312GouraudQuad *poly) {
    E312EmitGouraudQuad *quad;
    E312GouraudQuad *prim;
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
    quad = (E312EmitGouraudQuad *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 0xA);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & E312_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | E312_PRIM_CODE(2);
            }
            if (s->flags & E312_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~E312_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & E312_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & E312_EMIT_G_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= E312_EMIT_CLIP_X) {
                        reject = E312_CLIP_X0;
                    }
                    if (prim->x1 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X1;
                    }
                    if (prim->x2 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X2;
                    }
                    if (prim->y0 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y0;
                    }
                    if (prim->y1 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y1;
                    }
                    if (prim->y2 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X3;
                    }
                    if (prim->y3 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y3;
                    }
                    if ((reject & E312_CLIP_QUAD_X) != E312_CLIP_QUAD_X &&
                        (reject & E312_CLIP_QUAD_Y) != E312_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & E312_EMIT_G_DEPTH_CUE) {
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
                        prim->unk004 = s->unk058;
                        prim->unk028 = s->unk05C;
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

typedef struct {
    u32 tag;
    u32 unk004;
    u32 rgb0;
    u16 x0, y0;
    E312PrimUV uv0;
    u32 rgb1;
    u16 x1, y1;
    E312PrimUV uv1;
    u32 rgb2;
    u16 x2, y2;
    E312PrimUV uv2;
    u32 unk02C;
} E312GouraudTexTri;

typedef struct {
    u32 colour0;
    u16 idx0, idx1;
    u32 idx2uv2;
    u32 uv0, uv1, colour1, colour2;
} E312EmitGouraudTexTri;

E312GouraudTexTri *func_801A3A54(EffectEmitterState *s, u32 *ot, s32 otShift, E312GouraudTexTri *poly) {
    E312EmitGouraudTexTri *tri;
    E312GouraudTexTri *prim;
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
    tri = (E312EmitGouraudTexTri *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 0xB);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & E312_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | E312_PRIM_CODE(2);
            }
            if (s->flags & E312_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~E312_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & E312_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & E312_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E312_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E312_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E312_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & E312_EMIT_G_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= E312_EMIT_CLIP_X) {
                        reject = E312_CLIP_X0;
                    }
                    if (prim->x1 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X1;
                    }
                    if (prim->x2 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X2;
                    }
                    if (prim->y0 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y0;
                    }
                    if (prim->y1 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y1;
                    }
                    if (prim->y2 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y2;
                    }
                    if ((reject & E312_CLIP_TRI_X) != E312_CLIP_TRI_X &&
                        (reject & E312_CLIP_TRI_Y) != E312_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & E312_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&tri->colour1, &tri->colour2,
                                       &prim->rgb0);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb0);
                        } else {
                            prim->rgb1 = tri->colour1;
                            prim->rgb2 = tri->colour2;
                        }
                        prim->unk004 = s->unk058;
                        prim->unk02C = s->unk05C;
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

typedef struct {
    u32 tag;
    u32 unk004;
    u32 rgb0;
    u16 x0, y0;
    E312PrimUV uv0;
    u32 rgb1;
    u16 x1, y1;
    E312PrimUV uv1;
    u32 rgb2;
    u16 x2, y2;
    E312PrimUV uv2;
    u32 rgb3;
    u16 x3, y3;
    E312PrimUV uv3;
    u32 unk038;
} E312GouraudTexQuad;

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} E312EmitGouraudTexQuad;

E312GouraudTexQuad *func_801A3E30(EffectEmitterState *s, u32 *ot, s32 otShift, E312GouraudTexQuad *poly) {
    E312EmitGouraudTexQuad *quad;
    E312GouraudTexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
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
    quad = (E312EmitGouraudTexQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 0xE);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & E312_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | E312_PRIM_CODE(2);
            }
            if (s->flags & E312_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~E312_PRIM_CODE(2);
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & E312_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & E312_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E312_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E312_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E312_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & E312_EMIT_G_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= E312_EMIT_CLIP_X) {
                        reject = E312_CLIP_X0;
                    }
                    if (prim->x1 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X1;
                    }
                    if (prim->x2 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X2;
                    }
                    if (prim->y0 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y0;
                    }
                    if (prim->y1 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y1;
                    }
                    if (prim->y2 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= E312_EMIT_CLIP_X) {
                        reject |= E312_CLIP_X3;
                    }
                    if (prim->y3 >= E312_EMIT_CLIP_Y) {
                        reject |= E312_CLIP_Y3;
                    }
                    if ((reject & E312_CLIP_QUAD_X) != E312_CLIP_QUAD_X &&
                        (reject & E312_CLIP_QUAD_Y) != E312_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & E312_EMIT_G_DEPTH_CUE) {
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
                        prim->unk004 = s->unk058;
                        prim->unk038 = s->unk05C;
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

#define EFFECT_EMIT_KEEP_DEPTH 0x1000

extern s32 func_801A25C0__e12(EffectEmitterState *, u32 *, s32) __asm__("func_801A25C0");
extern s32 func_801A28A8__e12(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A28A8");
extern s32 func_801A2BE8__e12(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A2BE8");
extern s32 func_801A2F84__e12(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A2F84");
extern s32 func_801A3384__e12(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A3384");
extern s32 func_801A36AC__e12(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A36AC");
extern s32 func_801A3A54__e12(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A3A54");
extern s32 func_801A3E30__e12(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A3E30");

s32 func_801A4298(EffectEmitterState *prim, u32 *ot, s32 otShift, s32 head) {
    prim->verts = (u32 *)(prim->stream + 2);
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    if (!(prim->flags & EFFECT_EMIT_KEEP_DEPTH)) {
        prim->unk018 = 0;
    }
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = func_801A25C0__e12(prim, ot, otShift);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A28A8__e12(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2BE8__e12(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A2F84__e12(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3384__e12(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A36AC__e12(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3A54__e12(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A3E30__e12(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

__asm__(".globl func_801A44C8\nfunc_801A44C8:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D2F0004\n\t.word 0x852E001C\n\t.word 0x852D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C00128\n\t.word 0xAD380024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B000C\n\t.word 0x24EA0024\n\t.L801A4524:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFDF\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD43FFE4\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFE4\n\t.L801A459C:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFE4\n\t.L801A45C0:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A4680:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1823\n\t.word 0xAD230064\n\t.word 0x080691B7\n\t.word 0x004E1023\n\t.L801A46A4:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A46BC:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1821\n\t.word 0xAD230064\n\t.word 0x004E1021\n\t.L801A46DC:\n\t.word 0xAD220060\n\t.L801A46E0:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A4704:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A4770:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1823\n\t.word 0xAD230064\n\t.word 0x080691F3\n\t.word 0x004D1023\n\t.L801A4794:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A47AC:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1821\n\t.word 0xAD230064\n\t.word 0x004D1021\n\t.L801A47CC:\n\t.word 0xAD220060\n\t.L801A47D0:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A47F8:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.L801A482C:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A4864:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A487C:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A4894:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A48AC:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A48C4:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A48E0:\n\t.word 0x24020007\n\t.word 0x1062002C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D33000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A4930:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFE0\n\t.word 0x8D220078\n\t.word 0x00E52024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0028\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A4998:\n\t.word 0x27390001\n\t.word 0x256B0014\n\t.word 0x0326102A\n\t.word 0x1440FEDF\n\t.word 0x27180014\n\t.L801A49AC:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x508 */

__asm__(".globl func_801A49D0\nfunc_801A49D0:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00002821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D380004\n\t.word 0x852F001C\n\t.word 0x852E001E\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C821\n\t.word 0x1A000164\n\t.word 0xAD390024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C11FF00\n\t.word 0x246D000E\n\t.word 0x24EA002C\n\t.L801A4A30:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD43FFDC\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFDC\n\t.L801A4AA8:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFDC\n\t.L801A4ACC:\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A4BB4:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1023\n\t.word 0x0806930A\n\t.word 0x006F1823\n\t.L801A4BE0:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A4C00:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1021\n\t.word 0x006F1821\n\t.L801A4C28:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L801A4C30:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A4C60:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A4CEC:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1023\n\t.word 0x08069358\n\t.word 0x006E1823\n\t.L801A4D18:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A4D38:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L801A4D60:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L801A4D68:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A4D9C:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400072\n\t.word 0x00000000\n\t.L801A4DD0:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A4E20:\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A4E38:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A4E50:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A4E68:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A4E80:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20024\n\t.word 0x35080040\n\t.L801A4E98:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A4EC0:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A4EDC:\n\t.word 0x2402000F\n\t.word 0x1062002C\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D34000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A4F2C:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D220078\n\t.word 0x00E62024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0030\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A4F94:\n\t.word 0x24A50001\n\t.word 0x25AD0018\n\t.word 0x00B0102A\n\t.word 0x1440FEA3\n\t.word 0x27390018\n\t.L801A4FA8:\n\t.word 0xAD390024\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x600 */

__asm__(".globl func_801A4FD0\nfunc_801A4FD0:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D430024\n\t.word 0x8D580004\n\t.word 0x854E001C\n\t.word 0x854D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C00138\n\t.word 0xAD4F0024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B001C\n\t.word 0x24E9002C\n\t.L801A502C:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA122FFD7\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A50A4:\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A50C8:\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x25420034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9122FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFC\n\t.word 0x8D42006C\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A5188:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1823\n\t.word 0xAD430064\n\t.word 0x08069479\n\t.word 0x004E1023\n\t.L801A51AC:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A51C4:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1821\n\t.word 0xAD430064\n\t.word 0x004E1021\n\t.L801A51E4:\n\t.word 0xAD420060\n\t.L801A51E8:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE4\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF0\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFC\n\t.L801A520C:\n\t.word 0x8D430070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9122FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFD\n\t.word 0x8D420070\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A5278:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1823\n\t.word 0xAD430064\n\t.word 0x080694B5\n\t.word 0x004D1023\n\t.L801A529C:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A52B4:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1821\n\t.word 0xAD430064\n\t.word 0x004D1021\n\t.L801A52D4:\n\t.word 0xAD420060\n\t.L801A52D8:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE5\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF1\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFD\n\t.word 0x00004021\n\t.L801A5300:\n\t.word 0x25420028\n\t.word 0xE8580000\n\t.word 0x8D420028\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006C\n\t.word 0x00000000\n\t.L801A5334:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A536C:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A5384:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A539C:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A53B4:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A53CC:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A53E8:\n\t.word 0x24020007\n\t.word 0x1062003C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620039\n\t.word 0x25420030\n\t.word 0xE8470000\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25E20014\n\t.word 0x24E40008\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D53000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x0806951E\n\t.word 0x00000000\n\t.L801A5460:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.L801A5478:\n\t.word 0x8D420074\n\t.word 0x00000000\n\t.word 0xAD22FFD8\n\t.word 0x8D420078\n\t.word 0x00E52024\n\t.word 0xAD220000\n\t.word 0x8D420030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430030\n\t.word 0x25290030\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A54E0:\n\t.word 0x27390001\n\t.word 0x256B001C\n\t.word 0x0326102A\n\t.word 0x1440FECF\n\t.word 0x25EF001C\n\t.L801A54F4:\n\t.word 0xAD4F0024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x548 */

#include "common.h"

s32 func_801A5518__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801A5518");
s32 func_801A5518__impl(void *a0, void *a1, s32 a2, s32 a3) {
    __asm__ volatile(".set noreorder\n"
        "\t.word 0x27BDFFE8\n"
        "\t.word 0x00804821\n"
        "\t.word 0xAFB20008\n"
        "\t.word 0x00A09021\n"
        "\t.word 0xAFB3000C\n"
        "\t.word 0x00C09821\n"
        "\t.word 0x00002821\n"
        "\t.word 0xAFB40010\n"
        "\t.word 0xAFB10004\n"
        "\t.word 0xAFB00000\n"
        "\t.word 0x8D230024\n"
        "\t.word 0x8D390004\n"
        "\t.word 0x852F001C\n"
        "\t.word 0x852E001E\n"
        "\t.word 0x24620004\n"
        "\t.word 0x8C700000\n"
        "\t.word 0x0040C021\n"
        "\t.word 0x1A00017E\n"
        "\t.word 0xAD380024\n"
        "\t.word 0x3C0600FF\n"
        "\t.word 0x34C6FFFF\n"
        "\t.word 0x3C11FF00\n"
        "\t.word 0x246D0024\n"
        "\t.word 0x24EA0038\n"
        "\t.word 0x95A4FFE4\n"
        "\t.word 0x95A3FFE6\n"
        "\t.word 0x95A2FFE8\n"
        "\t.word 0x00042080\n"
        "\t.word 0x03242021\n"
        "\t.word 0x00031880\n"
        "\t.word 0x03231821\n"
        "\t.word 0x00021080\n"
        "\t.word 0x03221021\n"
        "\t.word 0xC8800000\n"
        "\t.word 0xC8810004\n"
        "\t.word 0xC8620000\n"
        "\t.word 0xC8630004\n"
        "\t.word 0xC8440000\n"
        "\t.word 0xC8450004\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4A280030\n"
        "\t.word 0x2402000E\n"
        "\t.word 0xA142FFCB\n"
        "\t.word 0x8F030000\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD43FFD0\n"
        "\t.word 0x8D220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420002\n"
        "\t.word 0x10400003\n"
        "\t.word 0x3C020200\n"
        "\t.word 0x00621025\n"
        "\t.word 0xAD42FFD0\n"
        "\t.word 0x8D220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420008\n"
        "\t.word 0x10400005\n"
        "\t.word 0x3C03FDFF\n"
        "\t.word 0x8D42FFD0\n"
        "\t.word 0x3463FFFF\n"
        "\t.word 0x00431024\n"
        "\t.word 0xAD42FFD0\n"
        "\t.word 0x8DA2FFEC\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFD8\n"
        "\t.word 0x8DA2FFF0\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFE4\n"
        "\t.word 0x8DA2FFF4\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFF0\n"
        "\t.word 0x00021402\n"
        "\t.word 0xAD42FFFC\n"
        "\t.word 0x25220034\n"
        "\t.word 0x484CF800\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAC4C0000\n"
        "\t.word 0x8D220034\n"
        "\t.word 0x3C030006\n"
        "\t.word 0x00431024\n"
        "\t.word 0x14400139\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4B400006\n"
        "\t.word 0x8D23006C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x1060004B\n"
        "\t.word 0x00000000\n"
        "\t.word 0x9142FFD8\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x9142FFE4\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD220060\n"
        "\t.word 0x9142FFF0\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD220064\n"
        "\t.word 0x9143FFFC\n"
        "\t.word 0x8D22006C\n"
        "\t.word 0x8D2B005C\n"
        "\t.word 0x00621821\n"
        "\t.word 0x29620100\n"
        "\t.word 0x1040000D\n"
        "\t.word 0xAD230068\n"
        "\t.word 0x8D280060\n"
        "\t.word 0x00000000\n"
        "\t.word 0x29020100\n"
        "\t.word 0x10400008\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D240064\n"
        "\t.word 0x00000000\n"
        "\t.word 0x28820100\n"
        "\t.word 0x10400003\n"
        "\t.word 0x28620100\n"
        "\t.word 0x1440000C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D22005C\n"
        "\t.word 0x8D230060\n"
        "\t.word 0x004F1023\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x8D220064\n"
        "\t.word 0x006F1823\n"
        "\t.word 0xAD230060\n"
        "\t.word 0x8D230068\n"
        "\t.word 0x004F1023\n"
        "\t.word 0x080695DC\n"
        "\t.word 0x006F1823\n"
        "\t.word 0x05600007\n"
        "\t.word 0x00000000\n"
        "\t.word 0x05000005\n"
        "\t.word 0x00000000\n"
        "\t.word 0x04800003\n"
        "\t.word 0x00000000\n"
        "\t.word 0x0461000D\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D22005C\n"
        "\t.word 0x8D230060\n"
        "\t.word 0x004F1021\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x8D220064\n"
        "\t.word 0x006F1821\n"
        "\t.word 0xAD230060\n"
        "\t.word 0x8D230068\n"
        "\t.word 0x004F1021\n"
        "\t.word 0x006F1821\n"
        "\t.word 0xAD220064\n"
        "\t.word 0xAD230068\n"
        "\t.word 0x9122005C\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFD8\n"
        "\t.word 0x91220060\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFE4\n"
        "\t.word 0x91220064\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFF0\n"
        "\t.word 0x91220068\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFFC\n"
        "\t.word 0x8D230070\n"
        "\t.word 0x00000000\n"
        "\t.word 0x1060004C\n"
        "\t.word 0x00004021\n"
        "\t.word 0x9142FFD9\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x9142FFE5\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD220060\n"
        "\t.word 0x9142FFF1\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00431021\n"
        "\t.word 0xAD220064\n"
        "\t.word 0x9143FFFD\n"
        "\t.word 0x8D220070\n"
        "\t.word 0x8D2B005C\n"
        "\t.word 0x00621821\n"
        "\t.word 0x29620100\n"
        "\t.word 0x1040000D\n"
        "\t.word 0xAD230068\n"
        "\t.word 0x8D280060\n"
        "\t.word 0x00000000\n"
        "\t.word 0x29020100\n"
        "\t.word 0x10400008\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D240064\n"
        "\t.word 0x00000000\n"
        "\t.word 0x28820100\n"
        "\t.word 0x10400003\n"
        "\t.word 0x28620100\n"
        "\t.word 0x1440000C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D22005C\n"
        "\t.word 0x8D230060\n"
        "\t.word 0x004E1023\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x8D220064\n"
        "\t.word 0x006E1823\n"
        "\t.word 0xAD230060\n"
        "\t.word 0x8D230068\n"
        "\t.word 0x004E1023\n"
        "\t.word 0x0806962A\n"
        "\t.word 0x006E1823\n"
        "\t.word 0x05600007\n"
        "\t.word 0x00000000\n"
        "\t.word 0x05000005\n"
        "\t.word 0x00000000\n"
        "\t.word 0x04800003\n"
        "\t.word 0x00000000\n"
        "\t.word 0x0461000D\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8D22005C\n"
        "\t.word 0x8D230060\n"
        "\t.word 0x004E1021\n"
        "\t.word 0xAD22005C\n"
        "\t.word 0x8D220064\n"
        "\t.word 0x006E1821\n"
        "\t.word 0xAD230060\n"
        "\t.word 0x8D230068\n"
        "\t.word 0x004E1021\n"
        "\t.word 0x006E1821\n"
        "\t.word 0xAD220064\n"
        "\t.word 0xAD230068\n"
        "\t.word 0x9122005C\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFD9\n"
        "\t.word 0x91220060\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFE5\n"
        "\t.word 0x91220064\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFF1\n"
        "\t.word 0x91220068\n"
        "\t.word 0x00000000\n"
        "\t.word 0xA142FFFD\n"
        "\t.word 0x00004021\n"
        "\t.word 0x25220028\n"
        "\t.word 0xE8580000\n"
        "\t.word 0x8D220028\n"
        "\t.word 0x00000000\n"
        "\t.word 0x10400093\n"
        "\t.word 0x00000000\n"
        "\t.word 0x04410006\n"
        "\t.word 0x24E4000C\n"
        "\t.word 0x8D220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420020\n"
        "\t.word 0x1040008C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x24E30018\n"
        "\t.word 0x24E20024\n"
        "\t.word 0xE88C0000\n"
        "\t.word 0xE86D0000\n"
        "\t.word 0xE84E0000\n"
        "\t.word 0x95A2FFEA\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00021080\n"
        "\t.word 0x03221021\n"
        "\t.word 0xC8400000\n"
        "\t.word 0xC8410004\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4A180001\n"
        "\t.word 0x9542FFD4\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x24080001\n"
        "\t.word 0x9542FFE0\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080002\n"
        "\t.word 0x9542FFEC\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080004\n"
        "\t.word 0x9542FFD6\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080010\n"
        "\t.word 0x9542FFE2\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080020\n"
        "\t.word 0x9542FFEE\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400002\n"
        "\t.word 0x24E20030\n"
        "\t.word 0x35080040\n"
        "\t.word 0xE84E0000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4B68002E\n"
        "\t.word 0x9542FFF8\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C420141\n"
        "\t.word 0x14400002\n"
        "\t.word 0x00000000\n"
        "\t.word 0x35080008\n"
        "\t.word 0x9542FFFA\n"
        "\t.word 0x00000000\n"
        "\t.word 0x2C4200D9\n"
        "\t.word 0x14400003\n"
        "\t.word 0x3103000F\n"
        "\t.word 0x35080080\n"
        "\t.word 0x3103000F\n"
        "\t.word 0x2402000F\n"
        "\t.word 0x10620046\n"
        "\t.word 0x310300F0\n"
        "\t.word 0x240200F0\n"
        "\t.word 0x10620043\n"
        "\t.word 0x25220030\n"
        "\t.word 0xE8470000\n"
        "\t.word 0x8D220020\n"
        "\t.word 0x00000000\n"
        "\t.word 0x30420080\n"
        "\t.word 0x1040001A\n"
        "\t.word 0x27030018\n"
        "\t.word 0x2702001C\n"
        "\t.word 0xC8740000\n"
        "\t.word 0xC8550000\n"
        "\t.word 0xC9B60000\n"
        "\t.word 0xC9A60000\n"
        "\t.word 0x8D34000C\n"
        "\t.word 0x00000000\n"
        "\t.word 0x48944000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4AF8002A\n"
        "\t.word 0x24E40014\n"
        "\t.word 0x24E30020\n"
        "\t.word 0x24E2002C\n"
        "\t.word 0xE8940000\n"
        "\t.word 0xE8750000\n"
        "\t.word 0xE8560000\n"
        "\t.word 0x24E20008\n"
        "\t.word 0xC8460000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x00000000\n"
        "\t.word 0x4A780010\n"
        "\t.word 0xE8560000\n"
        "\t.word 0x080696B7\n"
        "\t.word 0x00000000\n"
        "\t.word 0x8DA2FFF8\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFDC\n"
        "\t.word 0x8DA2FFFC\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFE8\n"
        "\t.word 0x8DA20000\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFF4\n"
        "\t.word 0x8D220074\n"
        "\t.word 0x00000000\n"
        "\t.word 0xAD42FFCC\n"
        "\t.word 0x8D220078\n"
        "\t.word 0x00E62024\n"
        "\t.word 0xAD420000\n"
        "\t.word 0x8D220030\n"
        "\t.word 0x8CE30000\n"
        "\t.word 0x02621007\n"
        "\t.word 0x00021080\n"
        "\t.word 0x00521021\n"
        "\t.word 0x8C420000\n"
        "\t.word 0x00711824\n"
        "\t.word 0x00461024\n"
        "\t.word 0x00621825\n"
        "\t.word 0xACE30000\n"
        "\t.word 0x8D230030\n"
        "\t.word 0x254A003C\n"
        "\t.word 0x02631807\n"
        "\t.word 0x00031880\n"
        "\t.word 0x00721821\n"
        "\t.word 0x8C620000\n"
        "\t.word 0x24E7003C\n"
        "\t.word 0x00511024\n"
        "\t.word 0x00441025\n"
        "\t.word 0xAC620000\n"
        "\t.word 0x24A50001\n"
        "\t.word 0x25AD0024\n"
        "\t.word 0x00B0102A\n"
        "\t.word 0x1440FE89\n"
        "\t.word 0x27180024\n"
        "\t.word 0xAD380024\n"
        "\t.word 0x00E01021\n"
        "\t.word 0x8FB40010\n"
        "\t.word 0x8FB3000C\n"
        "\t.word 0x8FB20008\n"
        "\t.word 0x8FB10004\n"
        "\t.word 0x8FB00000\n"
        "\t.word 0x27BD0018\n"
        : : : "memory");
}


typedef struct { u16 g, r; s16 y, x; } func_801A5B80_Color;

#define UVB_SetFarColor(r0, r1, r2) __asm__ volatile ( \
    "sll    $t4, %0, 4;" \
    "sll    $t5, %1, 4;" \
    "sll    $t6, %2, 4;" \
    "ctc2   $t4, $21;" \
    "ctc2   $t5, $22;" \
    "ctc2   $t6, $23" \
    : \
    : "r"(r0), "r"(r1), "r"(r2) \
    : "$12", "$13", "$14")

extern s32 func_801A44C8__e12(u8 *, s32, s32, s32) __asm__("func_801A44C8");
extern s32 func_801A49D0__e12(u8 *, s32, s32, s32) __asm__("func_801A49D0");
extern s32 func_801A4FD0__e12(u8 *, s32, s32, s32) __asm__("func_801A4FD0");
extern s32 func_801A5518__e12(u8 *, s32, s32, s32) __asm__("func_801A5518");

s32 func_801A5B80(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;
    func_801A5B80_Color col;
    s32 c;

    *(u8 **)(arg0 + 4) = *(u8 **)arg0 + 8;
    *(u8 **)(arg0 + 0x24) = *(u8 **)arg0 + *(s32 *)*(u8 **)arg0;
    col.r = 0;
    col.g = 0;
    col.x = 0;
    col.y = 0;
    if (&arg0[0x18] != NULL) {
        c = 0xE2000000 | ((s32)((arg0[0x1A] >> 3) << 15)) | ((s32)((arg0[0x18] >> 3) << 10)) |
            ((-(s32)*(s16 *)(arg0 + 0x1E) * 4) & 0x3E0) |
            ((s32)(-(s32)*(s16 *)(arg0 + 0x1C) & 0xFF) >> 3);
        *(s32 *)(arg0 + 0x74) = c;
    } else {
        *(s32 *)(arg0 + 0x74) = 0;
    }
    *(s32 *)(arg0 + 0x78) = 0xE2000000 | ((s32)((*(u8 *)&col.r >> 3) << 15)) | ((s32)((*(u8 *)&col.g >> 3) << 10)) |
        ((-(s32)*(s16 *)&col.x * 4) & 0x3E0) | ((-(s32)*(s16 *)&col.y & 0xFF) >> 3);
    *(s32 *)(arg0 + 0x6C) = *(s32 *)(arg0 + 0x10) % *(s16 *)(arg0 + 0x1C);
    *(s32 *)(arg0 + 0x70) = *(s32 *)(arg0 + 0x14) % *(s16 *)(arg0 + 0x1E);
    UVB_SetFarColor(arg0[8], arg0[9], arg0[10]);

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A44C8__e12(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801A49D0__e12(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A4FD0__e12(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801A5518__e12(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }
    return arg3;
}

#define EFFECT_FRAME_TABLE_THRESHOLD 0xF0
#define EFFECT_FRAME_INDEX_FLAG 0x80
#define EFFECT_FRAME_INDEX_MASK 0x7F

typedef struct {
    u8 pad0[4];
    u8 **unk4;
} func_801A5E18_arg0;

typedef struct {
    u8 pad0[4];
    u8 index[16];
} func_801A5E18_Header;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_801A5E18_Vec;

typedef struct {
    func_801A5E18_Vec unk0;
    func_801A5E18_Vec unk10;
    func_801A5E18_Vec unk20;
} func_801A5E18_Frame;

typedef struct {
    u8 pad0[0x10];
    func_801A5E18_Frame frames[1];
} func_801A5E18_Table;

typedef struct {
    func_801A5E18_Vec unk0;
    func_801A5E18_Vec unk10;
} func_801A5E18_Dest;

void func_801A5E18(func_801A5E18_arg0 *arg0, s32 arg1, func_801A5E18_Dest *arg2) {
    u8 *base = *arg0->unk4;
    func_801A5E18_Frame *frames = ((func_801A5E18_Table *)base)->frames;
    s32 frame;
    func_801A5E18_Frame *src;

    if (arg1 < EFFECT_FRAME_TABLE_THRESHOLD) {
        frame = arg1;
    } else {
        frame = ((func_801A5E18_Header *)base)->index[arg1 - EFFECT_FRAME_TABLE_THRESHOLD];
        if (frame & EFFECT_FRAME_INDEX_FLAG) {
            frame &= EFFECT_FRAME_INDEX_MASK;
        }
    }
    /* Adding the integer first keeps the compiled address sum in this order. */
    src = (func_801A5E18_Frame *)(frame * sizeof(func_801A5E18_Frame) + (s32)frames);
    arg2->unk0 = src->unk10;
    arg2->unk10 = src->unk20;
}

__asm__(".globl func_801A5EA4\nfunc_801A5EA4:\n\t.word 0x00804021\n\t.word 0x24040023\n\t.word 0x24070100\n\t.word 0x0087001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5EC0:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5ED8:\n\t.word 0x00003012\n\t.word 0x00001810\n\t.word 0x27BDFF78\n\t.word 0x24050017\n\t.word 0x24020180\n\t.word 0xA7A20050\n\t.word 0x00E01021\n\t.word 0xAFB00060\n\t.word 0x3C100100\n\t.word 0xAFBF0080\n\t.word 0xAFB7007C\n\t.word 0xAFB60078\n\t.word 0xAFB50074\n\t.word 0xAFB40070\n\t.word 0xAFB3006C\n\t.word 0xAFB20068\n\t.word 0xAFB10064\n\t.word 0xA7A20052\n\t.word 0xA7A20054\n\t.word 0x10600002\n\t.word 0xA7A20056\n\t.word 0x24040024\n\t.L801A5F30:\n\t.word 0x00A7001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5F40:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5F58:\n\t.word 0x00001010\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24050018\n\t.L801A5F6C:\n\t.word 0x00C4001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5F7C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5F94:\n\t.word 0x00001812\n\t.word 0x24020400\n\t.word 0xA7A20018\n\t.word 0xA7A0001A\n\t.word 0xA7A0001C\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x0044001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5FC0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5FD8:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00C5001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A5FF4:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A600C:\n\t.word 0x00003012\n\t.word 0x00621823\n\t.word 0xAFA30034\n\t.word 0x85030004\n\t.word 0x00000000\n\t.word 0x0065001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6030:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6048:\n\t.word 0x00001812\n\t.word 0x27B10020\n\t.word 0x27A40018\n\t.word 0x02202821\n\t.word 0x24027FFF\n\t.word 0xAFA2003C\n\t.word 0x00661823\n\t.word 0x0C0103F9\n\t.word 0xAFA30038\n\t.word 0x3C060237\n\t.word 0x87A20054\n\t.word 0x34C68000\n\t.word 0x00C2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6088:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14C10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A60A0:\n\t.word 0x00003012\n\t.word 0x3C03017A\n\t.word 0x87A20056\n\t.word 0x34634000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A60C0:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A60D8:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0206001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A60F4:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x16010002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A610C:\n\t.word 0x00003012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0203001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A6128:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x16010002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A6140:\n\t.word 0x00001812\n\t.word 0x24160001\n\t.word 0x3C17801D\n\t.word 0x02202021\n\t.word 0x27A50040\n\t.word 0x24021000\n\t.word 0xAFA20044\n\t.word 0xAFA60040\n\t.word 0x0C010159\n\t.word 0xAFA30048\n\t.word 0x3C10801D\n\t.word 0x26101878\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x02002021\n\t.word 0x38420001\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x0C0126DE\n\t.word 0x00A22821\n\t.word 0x3C028010\n\t.word 0x8C44A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x27A40058\n\t.word 0x0C010219\n\t.word 0x27A5005C\n\t.word 0x97A20054\n\t.word 0x2414002C\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x000217C2\n\t.word 0x00822021\n\t.word 0x97A20056\n\t.word 0x00042043\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x0C010231\n\t.word 0x00052843\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x02802021\n\t.word 0x24047FFF\n\t.word 0x00409021\n\t.word 0x24020140\n\t.word 0xA6420018\n\t.word 0x240200D8\n\t.word 0xA642001A\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x2402FFFF\n\t.word 0xA6400014\n\t.word 0xA6400016\n\t.word 0xAE420010\n\t.word 0xAE420020\n\t.word 0x0C010239\n\t.word 0xAE430004\n\t.word 0x3C02800F\n\t.word 0x2455F738\n\t.word 0x26B30030\n\t.word 0x26B1002C\n\t.L801A6260:\n\t.word 0x8E230000\n\t.word 0x00000000\n\t.word 0x00031202\n\t.word 0x30420001\n\t.word 0x1040001B\n\t.word 0x00031242\n\t.word 0x30420001\n\t.word 0x10400018\n\t.word 0x26B00014\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x00000000\n\t.word 0xAA42001F\n\t.word 0xBA42001C\n\t.word 0x02908021\n\t.word 0x96220002\n\t.word 0x02002021\n\t.word 0x0C02F108\n\t.word 0xA6420024\n\t.word 0x02002021\n\t.word 0x0C02F46D\n\t.word 0x27A50020\n\t.word 0x02602021\n\t.word 0x3C028010\n\t.word 0x02402821\n\t.word 0x24070010\n\t.word 0x8C46A5E8\n\t.word 0x8EE2273C\n\t.word 0x24C60044\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0xAEE2273C\n\t.L801A62E0:\n\t.word 0x2673FFD4\n\t.word 0x2631FFD4\n\t.word 0x26D6FFFF\n\t.word 0x06C1FFDC\n\t.word 0x2694FFD4\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x3C118010\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FA40058\n\t.word 0x8FA5005C\n\t.word 0x0C010231\n\t.word 0x3C10801D\n\t.word 0x3C05801D\n\t.word 0x8E24A5E8\n\t.word 0x24A51860\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x261018B8\n\t.word 0x02002021\n\t.word 0x0C012685\n\t.word 0x27A50050\n\t.word 0x8E24A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x3C10801D\n\t.word 0x261018C8\n\t.word 0x02002021\n\t.word 0x3C06801D\n\t.word 0x97A20050\n\t.word 0x97A30052\n\t.word 0x24C518D4\n\t.word 0xA4C218D4\n\t.word 0x0C0126A5\n\t.word 0xA4A30002\n\t.word 0x8E24A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840044\n\t.word 0x8FBF0080\n\t.word 0x8FB7007C\n\t.word 0x8FB60078\n\t.word 0x8FB50074\n\t.word 0x8FB40070\n\t.word 0x8FB3006C\n\t.word 0x8FB20068\n\t.word 0x8FB10064\n\t.word 0x8FB00060\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x514 */

__asm__(".globl func_801A63B8\nfunc_801A63B8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x3C02801D\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x24462758\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30018\n\t.word 0xAFA4001C\n\t.word 0xAFA50020\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAFA30030\n\t.word 0xAFA40034\n\t.word 0x27B00018\n\t.word 0x02002021\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442FDCC\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x14600005\n\t.word 0x344200C0\n\t.word 0x24030800\n\t.word 0xAC83000C\n\t.word 0x08069930\n\t.word 0xAC82001C\n\t.L801A649C:\n\t.word 0x2862000C\n\t.word 0x14400008\n\t.word 0x24060002\n\t.word 0x2462FFF4\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A64C0:\n\t.word 0x24060002\n\t.L801A64C4:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07273C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02273C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001B\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420008\n\t.word 0x1040000F\n\t.word 0x3C032AAA\n\t.word 0x9625001E\n\t.word 0x3463AAAB\n\t.word 0x00052400\n\t.word 0x00041403\n\t.word 0x00430018\n\t.word 0x00A01821\n\t.word 0x9622001C\n\t.word 0x000427C3\n\t.word 0x00431023\n\t.word 0xA622001C\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00A42823\n\t.word 0xA625001E\n\t.L801A654C:\n\t.word 0x9623000C\n\t.word 0x3C040013\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A6568:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

__asm__(".globl func_801A6580\nfunc_801A6580:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1004C\n\t.word 0x27B10018\n\t.word 0xAFBF0054\n\t.word 0xAFB00048\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96420018\n\t.word 0x02202821\n\t.word 0x0C01049D\n\t.word 0xA7A20014\n\t.word 0x3C10801D\n\t.word 0x26102758\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x8E020014\n\t.word 0x8E030018\n\t.word 0x8E04001C\n\t.word 0x8E050020\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0xAFA40034\n\t.word 0xAFA50038\n\t.word 0x02202021\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442FCFC\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400006\n\t.word 0x24021000\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x344200C0\n\t.word 0x080699A7\n\t.word 0xAC82000C\n\t.L801A6678:\n\t.word 0x28620012\n\t.word 0x14400008\n\t.word 0x24060002\n\t.word 0x2462FFEE\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A669C:\n\t.word 0x24060002\n\t.L801A66A0:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07273C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02273C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x96420018\n\t.word 0x9643001A\n\t.word 0x8644001A\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA6420018\n\t.word 0x24840007\n\t.L801A66F8:\n\t.word 0x000410C3\n\t.word 0x00621023\n\t.word 0x9644000C\n\t.word 0x3C030019\n\t.word 0xA642001A\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA644000C\n\t.L801A6720:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

__asm__(".globl func_801A673C\nfunc_801A673C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x3C02801D\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x24462758\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAFA30018\n\t.word 0xAFA4001C\n\t.word 0xAFA50020\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAFA30024\n\t.word 0xAFA40028\n\t.word 0xAFA5002C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAFA30030\n\t.word 0xAFA40034\n\t.word 0x27B00018\n\t.word 0x02002021\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442066C\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x1860000A\n\t.word 0x2463FFFF\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x8C82001C\n\t.word 0x00031880\n\t.word 0xAC83000C\n\t.word 0x344200C0\n\t.word 0xAC82001C\n\t.L801A6834:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07273C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02273C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x9627001E\n\t.word 0x9625000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x3C03000B\n\t.word 0x0062102A\n\t.word 0x00E02021\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x000637C3\n\t.word 0xA625000C\n\t.word 0x00641821\n\t.word 0xA623001C\n\t.word 0x00004010\n\t.word 0x01063023\n\t.word 0x00E63823\n\t.word 0xA627001E\n\t.L801A68CC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A8 */

__asm__(".globl func_801A68E4\nfunc_801A68E4:\n\t.word 0x27BDFF58\n\t.word 0xAFB5009C\n\t.word 0x0080A821\n\t.word 0xAFBF00A0\n\t.word 0xAFB40098\n\t.word 0xAFB30094\n\t.word 0xAFB20090\n\t.word 0xAFB1008C\n\t.word 0xAFB00088\n\t.word 0x86A4000E\n\t.word 0x3C13801D\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031100\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x3C02801D\n\t.word 0x24422778\n\t.word 0x86A40018\n\t.word 0x00621821\n\t.word 0x000420C0\n\t.word 0x00642021\n\t.word 0x84820038\n\t.word 0x86642740\n\t.word 0x26722740\n\t.word 0x00441023\n\t.word 0xAFA20068\n\t.word 0x86A20018\n\t.word 0x86440002\n\t.word 0x000210C0\n\t.word 0x00621021\n\t.word 0x8442003A\n\t.word 0x27B00068\n\t.word 0x00441023\n\t.word 0xAFA2006C\n\t.word 0x86A20018\n\t.word 0x02002821\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x8462003C\n\t.word 0x86430004\n\t.word 0x02002021\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAFA20070\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x3C04801D\n\t.word 0x24841814\n\t.word 0x02002821\n\t.word 0x27B10078\n\t.word 0x02203021\n\t.word 0x0C031BAB\n\t.word 0x00408021\n\t.word 0x00402021\n\t.word 0x27B40038\n\t.word 0x02802821\n\t.word 0x0C031BE2\n\t.word 0x02203021\n\t.word 0x27A40010\n\t.word 0x27B10018\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x3C0261FF\n\t.word 0x34426D01\n\t.word 0x00108300\n\t.word 0x02202021\n\t.word 0x02020018\n\t.word 0x86622740\n\t.word 0x86430002\n\t.word 0x86450004\n\t.word 0x001087C3\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0xAFA50034\n\t.word 0x86A2001C\n\t.word 0x27A50058\n\t.word 0xAFA2005C\n\t.word 0xAFA20058\n\t.word 0x00004010\n\t.word 0x000812C3\n\t.word 0x00501023\n\t.word 0x0C010159\n\t.word 0xAFA20060\n\t.word 0x02802021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x2404006C\n\t.word 0x3C030030\n\t.word 0x3463307F\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442AF24\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0xAC830020\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x14600005\n\t.word 0x344200C0\n\t.word 0x24030800\n\t.word 0xAC83000C\n\t.word 0x08069ABB\n\t.word 0xAC82001C\n\t.L801A6AC8:\n\t.word 0x28620010\n\t.word 0x14400008\n\t.word 0x24060002\n\t.word 0x2462FFF0\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A6AEC:\n\t.word 0x24060002\n\t.L801A6AF0:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07273C\n\t.word 0x0C0688DF\n\t.word 0x24A50044\n\t.word 0x2404006C\n\t.word 0x0C02CDAE\n\t.word 0xAE02273C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069ADE\n\t.word 0x00001021\n\t.L801A6B34:\n\t.word 0x96A20018\n\t.word 0x96A4001A\n\t.word 0x86A3001A\n\t.word 0x00441021\n\t.word 0x28630003\n\t.word 0xA6A20018\n\t.word 0x14600003\n\t.word 0x00801021\n\t.word 0x2442FFFF\n\t.word 0xA6A2001A\n\t.L801A6B5C:\n\t.word 0x86A20018\n\t.word 0x96A3000C\n\t.word 0x28420030\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A6B78:\n\t.word 0x8FBF00A0\n\t.word 0x8FB5009C\n\t.word 0x8FB40098\n\t.word 0x8FB30094\n\t.word 0x8FB20090\n\t.word 0x8FB1008C\n\t.word 0x8FB00088\n\t.word 0x27BD00A8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2BC */

__asm__(".globl func_801A6BA0\nfunc_801A6BA0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86E5000E\n\t.word 0x24040040\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x00021080\n\t.word 0x3C03801D\n\t.word 0x24632778\n\t.word 0x0C02CDA6\n\t.word 0x0043A821\n\t.word 0x3C035555\n\t.word 0x96E4000C\n\t.word 0x34635556\n\t.word 0x00042400\n\t.word 0x00042C03\n\t.word 0x00A30018\n\t.word 0x000427C3\n\t.word 0x0000C010\n\t.word 0x03042023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00A32823\n\t.word 0x00052C00\n\t.word 0x00058C03\n\t.word 0x00112080\n\t.word 0x00912021\n\t.word 0x00042080\n\t.word 0x02A42021\n\t.word 0x24030001\n\t.word 0xAC8301B8\n\t.word 0x3C03801D\n\t.word 0x24682740\n\t.word 0x89050003\n\t.word 0x99050000\n\t.word 0x89060007\n\t.word 0x99060004\n\t.word 0xA88501BF\n\t.word 0xB88501BC\n\t.word 0xA88601C3\n\t.word 0xB88601C0\n\t.word 0x86E30018\n\t.word 0x00000000\n\t.word 0x000318C0\n\t.word 0x00751821\n\t.word 0x8865003B\n\t.word 0x98650038\n\t.word 0x8866003F\n\t.word 0x9866003C\n\t.word 0xA88501C7\n\t.word 0xB88501C4\n\t.word 0xA88601CB\n\t.word 0xB88601C8\n\t.word 0x86E3000C\n\t.word 0x00409021\n\t.word 0x28620015\n\t.word 0x14400003\n\t.word 0x24080003\n\t.word 0x24020018\n\t.word 0x00434023\n\t.L801A6CC4:\n\t.word 0x19000023\n\t.word 0x00009821\n\t.word 0x02A03821\n\t.word 0x00111080\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x00553021\n\t.L801A6CE0:\n\t.word 0x8CC201B8\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x2A620002\n\t.word 0x88C201BF\n\t.word 0x98C201BC\n\t.word 0x88C301C3\n\t.word 0x98C301C0\n\t.word 0xA8E201F7\n\t.word 0xB8E201F4\n\t.word 0xA8E301FB\n\t.word 0xB8E301F8\n\t.word 0x88C201C7\n\t.word 0x98C201C4\n\t.word 0x88C301CB\n\t.word 0x98C301C8\n\t.word 0xA8E20217\n\t.word 0xB8E20214\n\t.word 0xA8E3021B\n\t.word 0xB8E30218\n\t.word 0x2631FFFF\n\t.word 0x06210003\n\t.word 0x24C6FFEC\n\t.word 0x26A60028\n\t.word 0x24110002\n\t.L801A6D44:\n\t.word 0x26730001\n\t.word 0x0268102A\n\t.word 0x1440FFE4\n\t.word 0x24E70008\n\t.L801A6D54:\n\t.word 0x2A620002\n\t.L801A6D58:\n\t.word 0x144000F0\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040190\n\t.word 0x02602021\n\t.word 0x26A501F4\n\t.word 0x0040A021\n\t.word 0x0C031C4D\n\t.word 0x02803021\n\t.word 0x00008821\n\t.word 0x3C168888\n\t.word 0x36D68889\n\t.word 0x24100234\n\t.word 0x00111300\n\t.L801A6D90:\n\t.word 0x00560018\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02B03021\n\t.word 0x26100008\n\t.word 0x26310001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x000738C3\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A220010\n\t.word 0x1440FFF2\n\t.word 0x00111300\n\t.word 0x02602021\n\t.word 0x26A50214\n\t.word 0x0C031C4D\n\t.word 0x02803021\n\t.word 0x00008821\n\t.word 0x3C168888\n\t.word 0x36D68889\n\t.word 0x241002B4\n\t.word 0x00111300\n\t.L801A6DF0:\n\t.word 0x00560018\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02B03021\n\t.word 0x26100008\n\t.word 0x26310001\n\t.word 0x0000C010\n\t.word 0x03023821\n\t.word 0x000738C3\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A220010\n\t.word 0x1440FFF2\n\t.word 0x00111300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010229\n\t.word 0x00803021\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x00008821\n\t.word 0x3C140800\n\t.word 0x3C0B00FF\n\t.word 0x96E5000C\n\t.word 0x356BFFFF\n\t.word 0x00052C00\n\t.word 0x00052403\n\t.word 0x00820018\n\t.word 0x3C13FF00\n\t.word 0x241002BC\n\t.word 0x240F02B4\n\t.word 0x240E023C\n\t.word 0x240D0234\n\t.word 0x3C02801D\n\t.word 0x8C47273C\n\t.word 0x00052FC3\n\t.word 0x24EA0024\n\t.word 0x24E90044\n\t.word 0x24E60020\n\t.word 0x0000C010\n\t.word 0x00181843\n\t.word 0x00651823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x3C02801D\n\t.word 0x24421824\n\t.word 0x00042383\n\t.word 0x00822021\n\t.word 0x8C820000\n\t.word 0x3C033A00\n\t.word 0x00431025\n\t.word 0xAE420014\n\t.word 0xAE42001C\n\t.L801A6EF4:\n\t.word 0x02AD2021\n\t.word 0x8E420014\n\t.word 0x02AE1821\n\t.word 0xAE420010\n\t.word 0x02AF1021\n\t.word 0xACF40000\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2642000C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E42000C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440006A\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x02B01021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x3C029249\n\t.word 0x34422493\n\t.word 0x00111B00\n\t.word 0x00620018\n\t.word 0x0000C010\n\t.word 0x03031021\n\t.word 0x000210C3\n\t.word 0x00031FC3\n\t.word 0x00434023\n\t.word 0xE8CE0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26420008\n\t.word 0xE8470000\n\t.word 0x48884000\n\t.word 0x2642001C\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x26420014\n\t.word 0xE8560000\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xACC2FFF4\n\t.word 0xACC2FFE4\n\t.word 0x8E420014\n\t.word 0x3C038010\n\t.word 0xACC2FFFC\n\t.word 0xACC2FFEC\n\t.word 0x8E420008\n\t.word 0x8C65A5E8\n\t.word 0x8CE30000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00731824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430044\n\t.word 0x00EB2024\n\t.word 0x00731824\n\t.word 0x00641825\n\t.word 0xAC430044\n\t.word 0x3C023A00\n\t.word 0xAD540000\n\t.word 0xAD22FFEC\n\t.word 0xAD22FFE4\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x8CC2FFE8\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8CC2FFF0\n\t.word 0x24E70048\n\t.word 0xAD22FFF0\n\t.word 0x8CC2FFF8\n\t.word 0x014B2024\n\t.word 0xAD22FFF8\n\t.word 0x8CC20000\n\t.word 0x24C60048\n\t.word 0xAD220000\n\t.word 0x8E420008\n\t.word 0x8D430000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00731824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8E430008\n\t.word 0x25290048\n\t.word 0x00031883\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620044\n\t.word 0x254A0048\n\t.word 0x00531024\n\t.word 0x00441025\n\t.word 0xAC620044\n\t.L801A70F8:\n\t.word 0x26100008\n\t.word 0x25EF0008\n\t.word 0x25CE0008\n\t.word 0x26310001\n\t.word 0x2A22000E\n\t.word 0x1440FF79\n\t.word 0x25AD0008\n\t.word 0x3C02801D\n\t.word 0xAC4A273C\n\t.L801A711C:\n\t.word 0x0C02CDAE\n\t.word 0x24040040\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08069C62\n\t.word 0x00001021\n\t.L801A7144:\n\t.word 0x96E20018\n\t.word 0x96E4001A\n\t.word 0x86E3001A\n\t.word 0x00441021\n\t.word 0x28630003\n\t.word 0xA6E20018\n\t.word 0x14600003\n\t.word 0x00801021\n\t.word 0x2442FFFF\n\t.word 0xA6E2001A\n\t.L801A716C:\n\t.word 0x86E20018\n\t.word 0x96E3000C\n\t.word 0x28420030\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6E3000C\n\t.L801A7188:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x618 */

__asm__(".globl func_801A71B8\nfunc_801A71B8:\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAFA40038\n\t.word 0x8485000E\n\t.word 0x24040090\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x00021080\n\t.word 0x3C03801D\n\t.word 0x24632778\n\t.word 0x0C02CDA6\n\t.word 0x0043B821\n\t.word 0x8FB80038\n\t.word 0x00000000\n\t.word 0x87030018\n\t.word 0x00408821\n\t.word 0x247E0001\n\t.word 0x2BC20002\n\t.word 0x14400160\n\t.word 0x3C02801D\n\t.word 0x24461814\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230040\n\t.word 0xAE240044\n\t.word 0xAE250048\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0xAE23004C\n\t.word 0x00009821\n\t.word 0x2402005A\n\t.word 0xA6220030\n\t.word 0xA6200032\n\t.word 0x1BC00068\n\t.word 0xA6200034\n\t.word 0x26340050\n\t.word 0x26360060\n\t.word 0x26350070\n\t.word 0x3C02801D\n\t.word 0x24504118\n\t.word 0x02E09021\n\t.L801A7294:\n\t.word 0x12600017\n\t.word 0x00000000\n\t.word 0x8A42003B\n\t.word 0x9A420038\n\t.word 0x8A43003F\n\t.word 0x9A43003C\n\t.word 0xAA220023\n\t.word 0xBA220020\n\t.word 0xAA230027\n\t.word 0xBA230024\n\t.word 0x8A420033\n\t.word 0x9A420030\n\t.word 0x8A430037\n\t.word 0x9A430034\n\t.word 0xAA22002B\n\t.word 0xBA220028\n\t.word 0xAA23002F\n\t.word 0xBA23002C\n\t.word 0x86220020\n\t.word 0x86240028\n\t.word 0x86230024\n\t.word 0x8625002C\n\t.word 0x08069CD2\n\t.word 0x00441023\n\t.L801A72F4:\n\t.word 0x8AE2003B\n\t.word 0x9AE20038\n\t.word 0x8AE3003F\n\t.word 0x9AE3003C\n\t.word 0xAA220023\n\t.word 0xBA220020\n\t.word 0xAA230027\n\t.word 0xBA230024\n\t.word 0x8AE20043\n\t.word 0x9AE20040\n\t.word 0x8AE30047\n\t.word 0x9AE30044\n\t.word 0xAA22002B\n\t.word 0xBA220028\n\t.word 0xAA23002F\n\t.word 0xBA23002C\n\t.word 0x86220028\n\t.word 0x86240020\n\t.word 0x8623002C\n\t.word 0x86250024\n\t.word 0x00441023\n\t.L801A7348:\n\t.word 0x00651823\n\t.word 0xAE220050\n\t.word 0xAE230058\n\t.word 0x02802021\n\t.word 0x02802821\n\t.word 0x0C00FD75\n\t.word 0xAE200054\n\t.word 0x26240040\n\t.word 0x02802821\n\t.word 0x0C031BAB\n\t.word 0x02C03021\n\t.word 0x00402021\n\t.word 0x02A02821\n\t.word 0x0C031BE2\n\t.word 0x02C03021\n\t.word 0x02A02021\n\t.word 0x26250030\n\t.word 0x0C010135\n\t.word 0x26260038\n\t.word 0x8A220023\n\t.word 0x9A220020\n\t.word 0x8A230027\n\t.word 0x9A230024\n\t.word 0xAA020003\n\t.word 0xBA020000\n\t.word 0xAA030007\n\t.word 0xBA030004\n\t.word 0x96220020\n\t.word 0x96230038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x96220020\n\t.word 0x96230038\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020010\n\t.word 0x96220024\n\t.word 0x9623003C\n\t.word 0x26520008\n\t.word 0x00431021\n\t.word 0xA602000C\n\t.word 0x96220024\n\t.word 0x9623003C\n\t.word 0x26730001\n\t.word 0xA6000012\n\t.word 0xA600000A\n\t.word 0x00431023\n\t.word 0xA6020014\n\t.word 0x027E102A\n\t.word 0x1440FFA0\n\t.word 0x26100018\n\t.L801A7418:\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010229\n\t.word 0x00803021\n\t.word 0x3C053A20\n\t.word 0x34A52080\n\t.word 0x3C043A04\n\t.word 0x34840430\n\t.word 0x3C033A04\n\t.word 0x3C02801D\n\t.word 0x3463040E\n\t.word 0x3C063A00\n\t.word 0xAE250010\n\t.word 0xAE240014\n\t.word 0xAE230018\n\t.word 0xAE26001C\n\t.word 0x8FB80038\n\t.word 0x8C48273C\n\t.word 0x8704000C\n\t.word 0x00000000\n\t.word 0x28820018\n\t.word 0x1440001C\n\t.word 0x25090024\n\t.word 0x2484FFE8\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00442821\n\t.word 0x26240010\n\t.word 0x26230014\n\t.word 0x26220018\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x48854000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x8E220010\n\t.word 0x8E230014\n\t.word 0x00461025\n\t.word 0x00661825\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.L801A74F8:\n\t.word 0x27DEFFFF\n\t.word 0x1BC000AC\n\t.word 0x00009821\n\t.word 0x3C0B00FF\n\t.word 0x356BFFFF\n\t.word 0x3C10FF00\n\t.word 0x3C02801D\n\t.word 0x244D4130\n\t.word 0x25AF0010\n\t.word 0x01A07021\n\t.word 0x02605021\n\t.word 0x25070030\n\t.word 0x2506000C\n\t.L801A752C:\n\t.word 0x3C020800\n\t.word 0x25A3FFF0\n\t.word 0x01431821\n\t.word 0xAD220000\n\t.word 0xAD020000\n\t.word 0x25A2FFF8\n\t.word 0x01421021\n\t.word 0xC9C00000\n\t.word 0xC9C10004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2622000C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8E22000C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400083\n\t.word 0x25040010\n\t.word 0x25030018\n\t.word 0x25220020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0xACE2FFFC\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x26220008\n\t.word 0xE8470000\n\t.word 0x25A3FFE8\n\t.word 0x01431821\n\t.word 0x25A20008\n\t.word 0x01421021\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0xC8420000\n\t.word 0xC8430004\n\t.word 0xC9E40000\n\t.word 0xC9E50004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25040020\n\t.word 0x25030008\n\t.word 0x25220010\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x8CC20014\n\t.word 0x16600010\n\t.word 0xACE2000C\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0xACC2FFF8\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0xACC20008\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xACE2FFF8\n\t.word 0xACC20000\n\t.word 0x8E220018\n\t.word 0x08069DA8\n\t.word 0xACE20008\n\t.L801A7658:\n\t.word 0x27C2FFFF\n\t.word 0x16620012\n\t.word 0x00000000\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0xACC2FFF8\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0xACC20008\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0xACE2FFF8\n\t.word 0xACC20000\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xACE20008\n\t.L801A76A0:\n\t.word 0x08069DBA\n\t.word 0xACC20010\n\t.L801A76A8:\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0xACC20008\n\t.word 0xACC2FFF8\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xACC20010\n\t.word 0xACC20000\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xACE20008\n\t.word 0xACE2FFF8\n\t.word 0x8E220014\n\t.word 0x00000000\n\t.word 0xACE20010\n\t.word 0xACE20000\n\t.L801A76E8:\n\t.word 0x3C038010\n\t.word 0x24C60048\n\t.word 0x24E70048\n\t.word 0x8E220008\n\t.word 0x8C65A5E8\n\t.word 0x8D030000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00701824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8E220008\n\t.word 0x010B1824\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C440044\n\t.word 0x25080048\n\t.word 0x00902024\n\t.word 0x00832025\n\t.word 0xAC440044\n\t.word 0x8E220008\n\t.word 0x8D230000\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420044\n\t.word 0x00701824\n\t.word 0x004B1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x8E230008\n\t.word 0x012B2024\n\t.word 0x00031883\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C620044\n\t.word 0x25290048\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620044\n\t.L801A7798:\n\t.word 0x25EF0018\n\t.word 0x25CE0018\n\t.word 0x26730001\n\t.word 0x027E102A\n\t.word 0x1440FF60\n\t.word 0x254A0018\n\t.L801A77B0:\n\t.word 0x3C02801D\n\t.word 0xAC49273C\n\t.L801A77B8:\n\t.word 0x0C02CDAE\n\t.word 0x24040090\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001F\n\t.word 0x00001021\n\t.word 0x8FB80038\n\t.word 0x00000000\n\t.word 0x97020018\n\t.word 0x9703001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA7020018\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420030\n\t.word 0x14400002\n\t.word 0x2402002F\n\t.word 0xA7020018\n\t.L801A780C:\n\t.word 0x8FB80038\n\t.word 0x00000000\n\t.word 0x8702001A\n\t.word 0x9703001A\n\t.word 0x28420003\n\t.word 0x14400003\n\t.word 0x2462FFFF\n\t.word 0xA702001A\n\t.word 0x8FB80038\n\t.L801A7830:\n\t.word 0x00000000\n\t.word 0x9703000C\n\t.word 0x3C040023\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA703000C\n\t.L801A7850:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6CC */

__asm__(".globl func_801A7884\nfunc_801A7884:\n\t.word 0x27BDFFC0\n\t.word 0xAFB50034\n\t.word 0x0080A821\n\t.word 0xAFBF0038\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x86A4000E\n\t.word 0x00000000\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x3C04801D\n\t.word 0x24842778\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00448821\n\t.word 0x30630201\n\t.word 0x1460015C\n\t.word 0x00001021\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400151\n\t.word 0x3C02801D\n\t.word 0x24462748\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA23000B\n\t.word 0xBA230008\n\t.word 0xAA24000F\n\t.word 0xBA24000C\n\t.word 0x8A22000B\n\t.word 0x9A220008\n\t.word 0x8A23000F\n\t.word 0x9A23000C\n\t.word 0xAA220003\n\t.word 0xBA220000\n\t.word 0xAA230007\n\t.word 0xBA230004\n\t.word 0x0C011F3D\n\t.word 0x3C108DB3\n\t.word 0x36100FC7\n\t.word 0x00500018\n\t.word 0x96260000\n\t.word 0x00021FC3\n\t.word 0x24C6F18C\n\t.word 0x00004810\n\t.word 0x01222021\n\t.word 0x00042303\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00032940\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA6260000\n\t.word 0x00500018\n\t.word 0x96260004\n\t.word 0x00021FC3\n\t.word 0x24C6F18C\n\t.word 0x00004810\n\t.word 0x01222021\n\t.word 0x00042303\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00032940\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA6260004\n\t.word 0x00500018\n\t.word 0x96260008\n\t.word 0x00021FC3\n\t.word 0x24C6F18C\n\t.word 0x00004810\n\t.word 0x01222021\n\t.word 0x00042303\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00032940\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA6260008\n\t.word 0x00500018\n\t.word 0x00021FC3\n\t.word 0x9628000C\n\t.word 0x86250008\n\t.word 0x86260000\n\t.word 0x2508F18C\n\t.word 0x00A62823\n\t.word 0x00004810\n\t.word 0x01222021\n\t.word 0x00042303\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00A50018\n\t.word 0x00033940\n\t.word 0x00671821\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x01024021\n\t.word 0xA628000C\n\t.word 0xAFA50010\n\t.word 0x8622000C\n\t.word 0x86230004\n\t.word 0x00003012\n\t.word 0x00431023\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0xAFA20018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00C32021\n\t.word 0x8A230003\n\t.word 0x9A230000\n\t.word 0x8A240007\n\t.word 0x9A240004\n\t.word 0xAA230013\n\t.word 0xBA230010\n\t.word 0xAA240017\n\t.word 0xBA240014\n\t.word 0x8A23000B\n\t.word 0x9A230008\n\t.word 0x8A24000F\n\t.word 0x9A24000C\n\t.word 0xAA230033\n\t.word 0xBA230030\n\t.word 0xAA240037\n\t.word 0xBA240034\n\t.word 0x00409021\n\t.word 0x86230000\n\t.word 0x86240008\n\t.word 0x86220004\n\t.word 0xA620002A\n\t.word 0xA6200022\n\t.word 0xA620001A\n\t.word 0x00641821\n\t.word 0x8624000C\n\t.word 0x00031843\n\t.word 0xA6230020\n\t.word 0x86230020\n\t.word 0x00441021\n\t.word 0x86240000\n\t.word 0x00021043\n\t.word 0xA6220024\n\t.word 0x86220024\n\t.word 0x00641821\n\t.word 0x86240004\n\t.word 0x00031843\n\t.word 0xA6230018\n\t.word 0x86230020\n\t.word 0x00441021\n\t.word 0x86240008\n\t.word 0x00021043\n\t.word 0xA622001C\n\t.word 0x86220024\n\t.word 0x00641821\n\t.word 0x8624000C\n\t.word 0x00031843\n\t.word 0xA6230028\n\t.word 0x00441021\n\t.word 0x00021043\n\t.word 0x0C011F3D\n\t.word 0xA622002C\n\t.word 0x00128040\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7B94:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7BAC:\n\t.word 0x00001810\n\t.word 0x96220018\n\t.word 0x00721823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7BD4:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7BEC:\n\t.word 0x00001810\n\t.word 0x9622001C\n\t.word 0x00721823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA622001C\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7C14:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7C2C:\n\t.word 0x00001810\n\t.word 0x96220020\n\t.word 0x00721823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6220020\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7C54:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7C6C:\n\t.word 0x00001810\n\t.word 0x96220024\n\t.word 0x00721823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6220024\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7C94:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7CAC:\n\t.word 0x00001810\n\t.word 0x96220028\n\t.word 0x00721823\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA6220028\n\t.word 0x0050001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A7CD4:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A7CEC:\n\t.word 0x00001810\n\t.word 0x3C14AE4C\n\t.word 0x3694415D\n\t.word 0x24100038\n\t.word 0x24040190\n\t.word 0x9622002C\n\t.word 0x00721823\n\t.word 0x00431021\n\t.word 0x0C02CDA6\n\t.word 0xA622002C\n\t.word 0x24040005\n\t.word 0x26250010\n\t.word 0x00409821\n\t.word 0x0C031C4D\n\t.word 0x02603021\n\t.word 0x00009021\n\t.word 0x00121300\n\t.L801A7D30:\n\t.word 0x00540018\n\t.word 0x24040005\n\t.word 0x02602821\n\t.word 0x02303021\n\t.word 0x26100008\n\t.word 0x26520001\n\t.word 0x00004810\n\t.word 0x01223821\n\t.word 0x00073943\n\t.word 0x000217C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A420030\n\t.word 0x1440FFF2\n\t.word 0x00121300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x3C02801D\n\t.word 0x24522728\n\t.word 0x02402021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A568E4\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x96A2000E\n\t.word 0x24130002\n\t.word 0xA6000018\n\t.word 0xA613001A\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02402021\n\t.word 0x246201FF\n\t.L801A7DBC:\n\t.word 0x3C05801A\n\t.word 0x24A56BA0\n\t.word 0x00021243\n\t.word 0x00021240\n\t.word 0x00621023\n\t.word 0x24420200\n\t.word 0x0C02CAA1\n\t.word 0xA602001C\n\t.word 0x00408021\n\t.word 0x24120002\n\t.word 0xA600000C\n\t.word 0x96A2000E\n\t.word 0x26250028\n\t.word 0xA6000018\n\t.word 0xA613001A\n\t.word 0xA602000E\n\t.L801A7DFC:\n\t.word 0xACA001B8\n\t.word 0x2652FFFF\n\t.word 0x0641FFFD\n\t.word 0x24A5FFEC\n\t.word 0x3C04801D\n\t.word 0x24842728\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A571B8\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x96A3000E\n\t.word 0x24020002\n\t.word 0xA6000018\n\t.word 0xA602001A\n\t.word 0xA603000E\n\t.L801A7E3C:\n\t.word 0x96A3000C\n\t.word 0x3C04000F\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6A3000C\n\t.L801A7E58:\n\t.word 0x8FBF0038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5FC */

__asm__(".globl func_801A7E80\nfunc_801A7E80:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x02002021\n\t.word 0xAFA20030\n\t.word 0x86230014\n\t.word 0x24021000\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0xAFA30034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040060\n\t.word 0x3C05E100\n\t.word 0x34A50020\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442CECC\n\t.word 0x3C10801D\n\t.word 0xAC820000\n\t.word 0x3C028010\n\t.word 0xAC800008\n\t.word 0xAC850058\n\t.word 0x8C45A5E8\n\t.word 0x8E07273C\n\t.word 0x24060002\n\t.word 0xAC80001C\n\t.word 0xAC83005C\n\t.word 0x0C0690A6\n\t.word 0x24A50044\n\t.word 0x24040060\n\t.word 0x0C02CDAE\n\t.word 0xAE02273C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x2C420008\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.L801A7FB0:\n\t.word 0x9623000C\n\t.word 0x3C040007\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A7FCC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

__asm__(".globl func_801A7FE4\nfunc_801A7FE4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0054\n\t.word 0xAFB20050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x02002021\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x24121000\n\t.word 0xAFB20040\n\t.word 0xAFB20038\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442EBE4\n\t.word 0xAC820000\n\t.word 0x24020800\n\t.word 0xAC82000C\n\t.word 0x240200C3\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x10400003\n\t.word 0x00031200\n\t.word 0x02421023\n\t.word 0xAC82000C\n\t.L801A80C0:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07273C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02273C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x2C420008\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622001C\n\t.L801A8128:\n\t.word 0x9623000C\n\t.word 0x3C040007\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A8144:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C */

__asm__(".globl func_801A8160\nfunc_801A8160:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442B824\n\t.word 0xAC820000\n\t.word 0x240200F3\n\t.word 0xAC80000C\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x04600006\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0xAC82000C\n\t.L801A8244:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07273C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02273C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400018\n\t.word 0x00001021\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x96270022\n\t.word 0x9624000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x3C030013\n\t.word 0x0062102A\n\t.word 0x00E02821\n\t.word 0x00021040\n\t.word 0x96230020\n\t.word 0x000637C3\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0xA6230020\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00661823\n\t.word 0x00E33823\n\t.word 0xA6270022\n\t.L801A82E0:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_801A82F8\nfunc_801A82F8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400073\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x0806A13D\n\t.word 0xA622000E\n\t.L801A833C:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404007C\n\t.word 0x00402821\n\t.word 0x24020033\n\t.word 0x24040040\n\t.word 0xACA20020\n\t.word 0x24020080\n\t.word 0xACA00008\n\t.word 0xA4A0001A\n\t.word 0xA4A4001C\n\t.word 0xA4A2001E\n\t.word 0xACA00010\n\t.word 0x8623000C\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00004012\n\t.word 0xACA80014\n\t.word 0x8622001A\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x3C02801D\n\t.word 0x2442B6BC\n\t.word 0xACA20000\n\t.word 0x0806A10F\n\t.word 0xA4A40018\n\t.L801A842C:\n\t.word 0x3C02801D\n\t.word 0x2442B554\n\t.word 0xACA20000\n\t.word 0xA4A00018\n\t.L801A843C:\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400008\n\t.word 0x00031280\n\t.word 0x24031000\n\t.word 0x8CA40020\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0x0806A124\n\t.word 0xACA40020\n\t.L801A846C:\n\t.word 0x2862000A\n\t.word 0x14400008\n\t.word 0x00A02021\n\t.word 0x2462FFF6\n\t.word 0x8CA30020\n\t.word 0x00021240\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA30020\n\t.L801A8490:\n\t.word 0x00A02021\n\t.L801A8494:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07273C\n\t.word 0x0C0696E0\n\t.word 0x24A50044\n\t.word 0x2404007C\n\t.word 0x0C02CDAE\n\t.word 0xAE02273C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C040011\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0x0806A13E\n\t.word 0xA623000C\n\t.L801A84F4:\n\t.word 0x00001021\n\t.L801A84F8:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

__asm__(".globl func_801A8510\nfunc_801A8510:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x24040048\n\t.word 0x3C02801D\n\t.word 0xAFB50024\n\t.word 0x24554598\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600068\n\t.word 0x0040A021\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x28420011\n\t.word 0x10400063\n\t.word 0x00009021\n\t.word 0x3C131B4E\n\t.word 0x367381B5\n\t.L801A857C:\n\t.word 0x00008821\n\t.word 0x02A01821\n\t.L801A8584:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220064\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220064\n\t.L801A85A8:\n\t.word 0x10400054\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02158021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A80\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0xA6020006\n\t.word 0x8AC20013\n\t.word 0x9AC20010\n\t.word 0x8AC30017\n\t.word 0x9AC30014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x00530018\n\t.word 0x96060008\n\t.word 0x00021FC3\n\t.word 0x24C6F6A0\n\t.word 0x00004010\n\t.word 0x00082A43\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA6060008\n\t.word 0x3C037728\n\t.word 0x34630773\n\t.word 0x00430018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22823\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00530018\n\t.word 0x9606000C\n\t.word 0x00021FC3\n\t.word 0x24C6FB50\n\t.word 0x00004010\n\t.word 0x00082A03\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x2A420002\n\t.word 0x1440FFA1\n\t.word 0xA606000C\n\t.L801A86FC:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00009821\n\t.word 0x00409021\n\t.word 0x3C02801D\n\t.word 0x2442ADEC\n\t.word 0xAE420000\n\t.word 0x3C02800F\n\t.word 0xA6400024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE830008\n\t.word 0xAE84000C\n\t.word 0xAE850010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE830014\n\t.word 0xAE840018\n\t.word 0xAE85001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE830020\n\t.word 0xAE840024\n\t.word 0x26820008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02608821\n\t.word 0x3C14801D\n\t.word 0x02A08021\n\t.L801A87B4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040002F\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E87273C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000C\n\t.word 0xAE82273C\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806A220\n\t.word 0xAE000000\n\t.L801A887C:\n\t.word 0x26730001\n\t.L801A8880:\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFCA\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2E620001\n\t.word 0x96C3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6C3000C\n\t.L801A88CC:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E8 */

__asm__(".globl func_801A88F8\nfunc_801A88F8:\n\t.word 0x27BDFFB8\n\t.word 0xAFB7003C\n\t.word 0x0080B821\n\t.word 0x24040058\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x24040088\n\t.word 0x0C02CDA6\n\t.word 0x0040A021\n\t.word 0x0000B021\n\t.word 0x00408821\n\t.word 0x3C02800F\n\t.word 0xAE800008\n\t.word 0xAE80001C\n\t.word 0xA6200002\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230028\n\t.word 0xAE24002C\n\t.word 0xAE250030\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE230034\n\t.word 0xAE240038\n\t.word 0xAE25003C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230040\n\t.word 0xAE240044\n\t.word 0x02C09821\n\t.word 0x3C02801D\n\t.word 0x245E1854\n\t.word 0x26320008\n\t.word 0x3C15801D\n\t.word 0x3C02801D\n\t.word 0x24504EF8\n\t.L801A89B4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400058\n\t.word 0x02202021\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x005E1021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE820000\n\t.word 0x96020016\n\t.word 0x00000000\n\t.word 0xA6220000\n\t.word 0x9602001A\n\t.word 0x02402821\n\t.word 0x0C01049D\n\t.word 0xA6220004\n\t.word 0x8602000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x86020010\n\t.word 0x02402021\n\t.word 0xAE220024\n\t.word 0x86020006\n\t.word 0x26250048\n\t.word 0xAE220050\n\t.word 0xAE22004C\n\t.word 0x0C010159\n\t.word 0xAE220048\n\t.word 0x26240028\n\t.word 0x02402821\n\t.word 0x0C00FF09\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7273C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600026\n\t.word 0xAEA2273C\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x28620010\n\t.word 0x1040001C\n\t.word 0x2862000C\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x96030006\n\t.word 0x00000000\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6030006\n\t.L801A8AD4:\n\t.word 0x9602000E\n\t.word 0x96040012\n\t.word 0x96050018\n\t.word 0x00801821\n\t.word 0x00441021\n\t.word 0xA602000E\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0x96020016\n\t.word 0x96040014\n\t.word 0x26D60001\n\t.word 0xA6030012\n\t.word 0x9603001A\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA6020016\n\t.word 0x0806A2C9\n\t.word 0xA603001A\n\t.L801A8B20:\n\t.word 0xAE000000\n\t.L801A8B24:\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFA1\n\t.word 0x2610001C\n\t.word 0x0C02CDAE\n\t.word 0x24040088\n\t.word 0x0C02CDAE\n\t.word 0x24040058\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000BF\n\t.word 0x00001021\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x2C420006\n\t.word 0x104000AE\n\t.word 0x00001821\n\t.word 0x00009821\n\t.word 0x3C128888\n\t.word 0x36528889\n\t.word 0x3C111B4E\n\t.word 0x363181B5\n\t.L801A8B84:\n\t.word 0x3C02801D\n\t.word 0x24454EF8\n\t.word 0x00A02021\n\t.L801A8B90:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x2484001C\n\t.word 0x28620064\n\t.L801A8BB4:\n\t.word 0x1040009B\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00458021\n\t.word 0x24020002\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x24420280\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0xAE020008\n\t.word 0x8AE20013\n\t.word 0x9AE20010\n\t.word 0x8AE30017\n\t.word 0x9AE30014\n\t.word 0xAA02000F\n\t.word 0xBA02000C\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x9606000C\n\t.word 0x00021FC3\n\t.word 0x24C6F6A0\n\t.word 0x00004010\n\t.word 0x00082A43\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA606000C\n\t.word 0x00510018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA603000E\n\t.word 0x00510018\n\t.word 0x96060010\n\t.word 0x00021FC3\n\t.word 0x24C6FB50\n\t.word 0x00004010\n\t.word 0x00082A03\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0x0C011F3D\n\t.word 0xA6060010\n\t.word 0x3C03A80A\n\t.word 0x346380A9\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00032180\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x244200B9\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042183\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x2443003C\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA6030014\n\t.word 0x00031023\n\t.word 0xA6020014\n\t.L801A8D98:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042143\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x2443001E\n\t.word 0x30620001\n\t.word 0x10400003\n\t.word 0xA6030018\n\t.word 0x00031023\n\t.word 0xA6020018\n\t.L801A8DE0:\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801A8DF8:\n\t.word 0x26730001\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020016\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xA602001A\n\t.word 0x2A620003\n\t.word 0x1440FF59\n\t.word 0x00001821\n\t.L801A8E24:\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A8E54:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x590 */

__asm__(".globl func_801A8E88\nfunc_801A8E88:\n\t.word 0x00804821\n\t.word 0x8522000C\n\t.word 0x8528000E\n\t.word 0x14400023\n\t.word 0x27BDFFD8\n\t.word 0x3C05801D\n\t.word 0x24A559F8\n\t.word 0x000820C0\n\t.word 0x00882023\n\t.word 0x00042080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00081080\n\t.word 0x00481021\n\t.word 0x000210C0\n\t.word 0x00481023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x94430000\n\t.word 0x00852021\n\t.word 0x30631000\n\t.word 0xA4830000\n\t.word 0x8843001F\n\t.word 0x9843001C\n\t.word 0x88450023\n\t.word 0x98450020\n\t.word 0xA883000F\n\t.word 0xB883000C\n\t.word 0xA8850013\n\t.word 0xB8850010\n\t.word 0x8843000F\n\t.word 0x9843000C\n\t.word 0x88450013\n\t.word 0x98450010\n\t.word 0xA8830007\n\t.word 0xB8830004\n\t.word 0xA885000B\n\t.word 0xB8850008\n\t.word 0x8522000C\n\t.L801A8F24:\n\t.word 0x00000000\n\t.word 0x28420008\n\t.word 0x1040001D\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00081080\n\t.word 0x00481021\n\t.word 0x000210C0\n\t.word 0x00481023\n\t.word 0x00021080\n\t.word 0x00432821\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x34421000\n\t.word 0xA4A20000\n\t.word 0x85230020\n\t.word 0x8522000C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3C03801D\n\t.word 0x24840007\n\t.L801A8F80:\n\t.word 0x246359F8\n\t.word 0x000810C0\n\t.word 0x00481023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x9442000E\n\t.word 0x000418C3\n\t.word 0x00431023\n\t.word 0xA4A2001E\n\t.L801A8FA4:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400031\n\t.word 0x00001021\n\t.word 0x9522000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA522000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420009\n\t.word 0x14400027\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00082080\n\t.word 0x00882021\n\t.word 0x000420C0\n\t.word 0x00882023\n\t.word 0x00042080\n\t.word 0x00822021\n\t.word 0x3C02801D\n\t.word 0x244259F8\n\t.word 0x000818C0\n\t.word 0x00681823\n\t.word 0x00031880\n\t.word 0x94850000\n\t.word 0x00621821\n\t.word 0x30A5EFFF\n\t.word 0xA4850000\n\t.word 0x94660000\n\t.word 0x00000000\n\t.word 0x00A62825\n\t.word 0xA4850000\n\t.word 0x8865000F\n\t.word 0x9865000C\n\t.word 0x88660013\n\t.word 0x98660010\n\t.word 0xA885001F\n\t.word 0xB885001C\n\t.word 0xA8860023\n\t.word 0xB8860020\n\t.word 0x88650007\n\t.word 0x98650004\n\t.word 0x8866000B\n\t.word 0x98660008\n\t.word 0xA885000F\n\t.word 0xB885000C\n\t.word 0xA8860013\n\t.word 0xB8860010\n\t.word 0x0806A41F\n\t.word 0x24020002\n\t.L801A9078:\n\t.word 0x00001021\n\t.L801A907C:\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x200 */

__asm__(".globl func_801A9088\nfunc_801A9088:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0x24020400\n\t.word 0xAFBF0050\n\t.word 0xA7A20010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x2442066C\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820002\n\t.word 0x1440000B\n\t.word 0x2484FFFE\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x8CA3001C\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A917C:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07273C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02273C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400018\n\t.word 0x00001021\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x9627001E\n\t.word 0x9624000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x3C03000B\n\t.word 0x0062102A\n\t.word 0x00E02821\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x000637C3\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00661823\n\t.word 0x00E33823\n\t.word 0xA627001E\n\t.L801A921C:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_801A9234\nfunc_801A9234:\n\t.word 0x27BDFFA8\n\t.word 0xAFB5004C\n\t.word 0x0080A821\n\t.word 0xAFBF0050\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x86A2000C\n\t.word 0x86B4000E\n\t.word 0x14400024\n\t.word 0x00148080\n\t.word 0x02148021\n\t.word 0x001080C0\n\t.word 0x02148023\n\t.word 0x00108080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02028021\n\t.word 0x02002021\n\t.word 0x0C031B7B\n\t.word 0x26A50010\n\t.word 0x3C04801D\n\t.word 0x248459F8\n\t.word 0x001410C0\n\t.word 0x00541023\n\t.word 0x00021080\n\t.word 0x96030000\n\t.word 0x00441021\n\t.word 0x30631000\n\t.word 0xA4430000\n\t.word 0x8A03001F\n\t.word 0x9A03001C\n\t.word 0x8A040023\n\t.word 0x9A040020\n\t.word 0xA843000F\n\t.word 0xB843000C\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0x8A03000F\n\t.word 0x9A03000C\n\t.word 0x8A040013\n\t.word 0x9A040010\n\t.word 0xA8430007\n\t.word 0xB8430004\n\t.word 0xA844000B\n\t.word 0xB8440008\n\t.L801A92F4:\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x28620015\n\t.word 0x1040005B\n\t.word 0x3C13800F\n\t.word 0x2673F2D0\n\t.word 0x00148080\n\t.word 0x02148021\n\t.word 0x001080C0\n\t.word 0x02148023\n\t.word 0x00108080\n\t.word 0x02139021\n\t.word 0x96420000\n\t.word 0x3C116666\n\t.word 0x34421000\n\t.word 0xA6420000\n\t.word 0x86A4000C\n\t.word 0x36316667\n\t.word 0x000422C0\n\t.word 0x00910018\n\t.word 0x000427C3\n\t.word 0x00003810\n\t.word 0x000710C3\n\t.word 0x0C00FB59\n\t.word 0x00442023\n\t.word 0x86A30018\n\t.word 0x86A4000C\n\t.word 0x00000000\n\t.word 0x00640018\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00710018\n\t.word 0x86A50020\n\t.word 0x00031FC3\n\t.word 0x00003810\n\t.word 0x000720C3\n\t.word 0x00832023\n\t.word 0xA644000C\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x00031B40\n\t.word 0x00710018\n\t.word 0x2673000C\n\t.word 0x00031FC3\n\t.word 0x00003810\n\t.word 0x000720C3\n\t.word 0x00832023\n\t.word 0xA644000E\n\t.word 0x3C04801D\n\t.word 0x248459F8\n\t.word 0x001418C0\n\t.word 0x00741823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00450018\n\t.word 0x96A20010\n\t.word 0x9465000C\n\t.word 0x02132021\n\t.word 0x00451023\n\t.word 0xA7A20010\n\t.word 0x96A20012\n\t.word 0x9466000E\n\t.word 0x27B00018\n\t.word 0x00461023\n\t.word 0xA7A20012\n\t.word 0x96A20014\n\t.word 0x94630010\n\t.word 0x02002821\n\t.word 0x00431023\n\t.word 0xA7A20014\n\t.word 0x00004012\n\t.word 0x0C01049D\n\t.word 0x00088B03\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x0C010135\n\t.word 0x00A03021\n\t.word 0x96A20010\n\t.word 0x97A30010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA642001C\n\t.word 0x96A20012\n\t.word 0x97A30012\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00511021\n\t.word 0xA642001E\n\t.word 0x96A20014\n\t.word 0x97A30014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x0806A537\n\t.word 0xA6420020\n\t.L801A9470:\n\t.word 0x2862001D\n\t.word 0x10400019\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00148080\n\t.word 0x02148021\n\t.word 0x001080C0\n\t.word 0x02148023\n\t.word 0x00108080\n\t.word 0x02028021\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34421000\n\t.word 0xA6020000\n\t.word 0x86A4000C\n\t.word 0x00000000\n\t.word 0x2484FFEC\n\t.word 0x0C00FB59\n\t.word 0x00042200\n\t.word 0x96A30020\n\t.word 0x00000000\n\t.word 0x00031C00\n\t.word 0x00031CC3\n\t.word 0x00430018\n\t.word 0x00003812\n\t.word 0x00078B03\n\t.word 0xA611001E\n\t.L801A94DC:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400079\n\t.word 0x00001021\n\t.word 0x86A3000C\n\t.word 0x24020014\n\t.word 0x14620029\n\t.word 0x3C04801D\n\t.word 0x24842728\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A59088\n\t.word 0x00408021\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00141080\n\t.word 0x00541021\n\t.word 0x000210C0\n\t.word 0x00541023\n\t.word 0x00021080\n\t.word 0x00438821\n\t.word 0xA600000C\n\t.word 0x9622001C\n\t.word 0xA6000012\n\t.word 0xA6020010\n\t.word 0x96220020\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A9568:\n\t.word 0x00021280\n\t.word 0x00621823\n\t.word 0x24620C00\n\t.word 0x04410003\n\t.word 0x00021083\n\t.word 0x24620C03\n\t.word 0x00021083\n\t.L801A9584:\n\t.word 0xA602001E\n\t.word 0xA602001C\n\t.word 0x86A2001A\n\t.word 0x00000000\n\t.word 0x04400003\n\t.word 0x02202021\n\t.word 0x0C030AAC\n\t.word 0x24050006\n\t.L801A95A4:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842001C\n\t.word 0x14400044\n\t.word 0x00001021\n\t.word 0x86A2001A\n\t.word 0x00000000\n\t.word 0x0440000E\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00141080\n\t.word 0x00541021\n\t.word 0x000210C0\n\t.word 0x00541023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x24020006\n\t.word 0x10620033\n\t.word 0x00001021\n\t.L801A960C:\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00141880\n\t.word 0x00741821\n\t.word 0x000318C0\n\t.word 0x00741823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x3C04801D\n\t.word 0x248459F8\n\t.word 0x001410C0\n\t.word 0x00541023\n\t.word 0x00021080\n\t.word 0x94650000\n\t.word 0x00441021\n\t.word 0x30A5EFFF\n\t.word 0xA4650000\n\t.word 0x94440000\n\t.word 0x00000000\n\t.word 0x00A42825\n\t.word 0xA4650000\n\t.word 0x8844000F\n\t.word 0x9844000C\n\t.word 0x88450013\n\t.word 0x98450010\n\t.word 0xA864001F\n\t.word 0xB864001C\n\t.word 0xA8650023\n\t.word 0xB8650020\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0x8845000B\n\t.word 0x98450008\n\t.word 0xA864000F\n\t.word 0xB864000C\n\t.word 0xA8650013\n\t.word 0xB8650010\n\t.word 0x86A5001A\n\t.word 0x00000000\n\t.word 0x04A00009\n\t.word 0x3C02801D\n\t.word 0x8C4218D8\n\t.word 0x00052040\n\t.word 0x8C420004\n\t.word 0x00852021\n\t.word 0x8C420008\n\t.word 0x000420C0\n\t.word 0x0C02FF87\n\t.word 0x00442021\n\t.L801A96D0:\n\t.word 0x24020002\n\t.L801A96D4:\n\t.word 0x8FBF0050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C8 */

__asm__(".globl func_801A96FC\nfunc_801A96FC:\n\t.word 0x27BDFF90\n\t.word 0xAFB50064\n\t.word 0x0080A821\n\t.word 0x2405000A\n\t.word 0xAFB10054\n\t.word 0x3C11801D\n\t.word 0x27A60010\n\t.word 0xAFB00050\n\t.word 0x3C10800F\n\t.word 0x8E2218E0\n\t.word 0x2610F330\n\t.word 0xAFBF0068\n\t.word 0xAFB40060\n\t.word 0xAFB3005C\n\t.word 0xAFB20058\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C069786\n\t.word 0x00902021\n\t.word 0x27A50010\n\t.word 0x00A03021\n\t.word 0x8E2218E0\n\t.word 0x2610FFE0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C00FF09\n\t.word 0x00902021\n\t.word 0x27A40010\n\t.word 0x3C05801D\n\t.word 0x24A5180C\n\t.word 0x3C13801D\n\t.word 0x26712740\n\t.word 0x0C010135\n\t.word 0x02203021\n\t.word 0x27B00030\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0x96632740\n\t.word 0x97A20024\n\t.word 0x97A8002C\n\t.word 0x00621821\n\t.word 0xA6632740\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x96260002\n\t.word 0x97A20028\n\t.word 0x96270004\n\t.word 0x00C23021\n\t.word 0x00E83821\n\t.word 0x3C08801D\n\t.word 0x25142748\n\t.word 0xA6260002\n\t.word 0x00063400\n\t.word 0xA6270004\n\t.word 0x85022748\n\t.word 0x00063403\n\t.word 0x00431023\n\t.word 0xAFA20030\n\t.word 0x86820002\n\t.word 0x00073C00\n\t.word 0x00461023\n\t.word 0xAFA20034\n\t.word 0x86820004\n\t.word 0x00073C03\n\t.word 0x00471023\n\t.word 0x0C00FD75\n\t.word 0xAFA20038\n\t.word 0x3C04801D\n\t.word 0x24841814\n\t.word 0x02002821\n\t.word 0x27B20040\n\t.word 0x0C031BAB\n\t.word 0x02403021\n\t.word 0x00402021\n\t.word 0x3C10801D\n\t.word 0x26102758\n\t.word 0x02002821\n\t.word 0x0C031BE2\n\t.word 0x02403021\n\t.word 0x3C02800F\n\t.word 0x86632740\n\t.word 0x86240002\n\t.word 0x8C42EC5C\n\t.word 0x86250004\n\t.word 0x30420201\n\t.word 0xAE030014\n\t.word 0xAE040018\n\t.word 0x10400003\n\t.word 0xAE05001C\n\t.word 0x0806A861\n\t.word 0x00001021\n\t.L801A9880:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C02801D\n\t.word 0x8C4218D8\n\t.word 0x00000000\n\t.word 0x94440002\n\t.word 0x0C02CDF8\n\t.word 0x02802821\n\t.word 0x3C02801D\n\t.word 0xAC4059E8\n\t.L801A98AC:\n\t.word 0x86A3000C\n\t.word 0x2402002B\n\t.word 0x14620005\n\t.word 0x24020001\n\t.word 0x0C0697A9\n\t.word 0x02802021\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.L801A98CC:\n\t.word 0x1462000B\n\t.word 0x3C04801D\n\t.word 0x24842728\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A563B8\n\t.word 0x00408821\n\t.word 0x24026800\n\t.word 0xA622001C\n\t.word 0x240214CC\n\t.word 0xA620000C\n\t.word 0xA622001E\n\t.L801A98FC:\n\t.word 0x86A3000C\n\t.word 0x24020008\n\t.word 0x14620034\n\t.word 0x3C02801D\n\t.word 0x24522728\n\t.word 0x02402021\n\t.word 0x3C02801A\n\t.word 0x24506580\n\t.word 0x0C02CAA1\n\t.word 0x02002821\n\t.word 0x00408821\n\t.word 0x0C011F3D\n\t.word 0xA620000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A9944:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x24122000\n\t.word 0x00021FC3\n\t.word 0xA632001C\n\t.word 0x00004810\n\t.word 0x00093103\n\t.word 0x00C33023\n\t.word 0x00061880\n\t.word 0x00661821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420014\n\t.word 0x0C02CAA1\n\t.word 0xA622001A\n\t.word 0x00408021\n\t.word 0x0C011F3D\n\t.word 0xA600000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A99BC:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020018\n\t.word 0x96220018\n\t.word 0xA612001C\n\t.word 0x00021023\n\t.word 0xA602001A\n\t.L801A99D8:\n\t.word 0x96A4000C\n\t.word 0x00000000\n\t.word 0x2482FFFA\n\t.word 0x2C420019\n\t.word 0x1040001A\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00041400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00004810\n\t.word 0x01221023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x24020002\n\t.word 0x1482000A\n\t.word 0x3C04801D\n\t.word 0x24842728\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5673C\n\t.word 0x00408821\n\t.word 0x24020340\n\t.word 0xA620000C\n\t.word 0xA622001E\n\t.word 0xA622001C\n\t.L801A9A54:\n\t.word 0x86A3000C\n\t.word 0x24020008\n\t.word 0x1462000C\n\t.word 0x3C10801A\n\t.word 0x00009021\n\t.word 0x3C13801D\n\t.L801A9A6C:\n\t.word 0x26642728\n\t.word 0x0C02CAA1\n\t.word 0x26057884\n\t.word 0x00408821\n\t.word 0xA632000E\n\t.word 0x26520001\n\t.word 0x2A420006\n\t.word 0x1440FFF8\n\t.word 0xA620000C\n\t.L801A9A90:\n\t.word 0x86B0000C\n\t.word 0x2402002C\n\t.word 0x16020029\n\t.word 0x3C02801D\n\t.word 0x24542728\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A57FE4\n\t.word 0x00408821\n\t.word 0x3C13801D\n\t.word 0xA620000C\n\t.word 0x26652748\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x24120200\n\t.word 0xA620001C\n\t.word 0xA632001E\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14500011\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A57E80\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x26652748\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0xA620001C\n\t.word 0xA632001E\n\t.L801A9B40:\n\t.word 0x86A3000C\n\t.word 0x24020006\n\t.word 0x14620008\n\t.word 0x24020033\n\t.word 0x24040002\n\t.word 0x24050001\n\t.word 0x2406000A\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x86A3000C\n\t.word 0x24020033\n\t.L801A9B6C:\n\t.word 0x14620005\n\t.word 0x00002021\n\t.word 0x24050002\n\t.word 0x24060004\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.L801A9B84:\n\t.word 0x86B0000C\n\t.word 0x24020036\n\t.word 0x1602008C\n\t.word 0x24020037\n\t.word 0x3C04801D\n\t.word 0x24842728\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A58160\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0xA620000C\n\t.word 0x24462748\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA230013\n\t.word 0xBA230010\n\t.word 0xAA240017\n\t.word 0xBA240014\n\t.word 0x24021000\n\t.word 0xA622001C\n\t.word 0x24020555\n\t.word 0xA6220022\n\t.word 0xA6220020\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14500070\n\t.word 0x3C105D9F\n\t.word 0x00009021\n\t.word 0x36107391\n\t.word 0x3C04801D\n\t.L801A9C08:\n\t.word 0x24842728\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A582F8\n\t.word 0x00408821\n\t.word 0x0C011F3D\n\t.word 0xA620000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A9C38:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x02421021\n\t.word 0xA622000E\n\t.word 0x3C02801D\n\t.word 0x24462748\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA230013\n\t.word 0xBA230010\n\t.word 0xAA240017\n\t.word 0xBA240014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x96250010\n\t.word 0x00021FC3\n\t.word 0x24A5F510\n\t.word 0x00004810\n\t.word 0x000922C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250010\n\t.word 0x00500018\n\t.word 0x96250014\n\t.word 0x00021FC3\n\t.word 0x24A5FA88\n\t.word 0x00004810\n\t.word 0x00092283\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6250014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A9D1C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6220018\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA622001A\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x24034000\n\t.word 0xA6230020\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x00092283\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031AC0\n\t.word 0x00431023\n\t.word 0x24421C00\n\t.word 0x0C011F3D\n\t.word 0xA622001C\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x26520001\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x00092083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420006\n\t.word 0xA6220022\n\t.word 0x2A420010\n\t.word 0x1440FF95\n\t.word 0x3C04801D\n\t.L801A9DB8:\n\t.word 0x86B0000C\n\t.word 0x24020037\n\t.L801A9DC0:\n\t.word 0x16020024\n\t.word 0x3C02801D\n\t.word 0x24532728\n\t.word 0x02602021\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A58510\n\t.word 0x00408821\n\t.word 0x3C12801D\n\t.word 0xA620000C\n\t.word 0x26452748\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x1450000F\n\t.word 0x02602021\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A588F8\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x26452748\n\t.word 0x88A20003\n\t.word 0x98A20000\n\t.word 0x88A30007\n\t.word 0x98A30004\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.L801A9E54:\n\t.word 0x86A3000C\n\t.word 0x2402002C\n\t.word 0x14620034\n\t.word 0x24020036\n\t.word 0x00009021\n\t.word 0x3C14801D\n\t.word 0x3C02800F\n\t.word 0x2453F2D0\n\t.L801A9E74:\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400025\n\t.word 0x3C04801D\n\t.word 0x24842728\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A58E88\n\t.word 0x00408821\n\t.word 0x8E8318D8\n\t.word 0x240201F4\n\t.word 0xA620000C\n\t.word 0xA632000E\n\t.word 0xA6220020\n\t.word 0x8C630004\n\t.word 0x2404FFFF\n\t.word 0x90620010\n\t.word 0x00000000\n\t.word 0x1040000E\n\t.word 0x00008021\n\t.word 0x00402821\n\t.word 0x8C630008\n\t.L801A9ED0:\n\t.word 0x00000000\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x16420003\n\t.word 0x00000000\n\t.word 0x0806A7BF\n\t.word 0x02002021\n\t.L801A9EEC:\n\t.word 0x26100001\n\t.word 0x0205102A\n\t.word 0x1440FFF6\n\t.word 0x24630018\n\t.L801A9EFC:\n\t.word 0x04810006\n\t.word 0xA624001A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xA6220020\n\t.L801A9F18:\n\t.word 0x26520001\n\t.word 0x2A420003\n\t.word 0x1440FFD4\n\t.word 0x2673009C\n\t.word 0x86A3000C\n\t.word 0x24020036\n\t.L801A9F30:\n\t.word 0x1462004F\n\t.word 0x3C02800F\n\t.word 0x00009021\n\t.word 0x3C14801D\n\t.word 0x2453F2D0\n\t.L801A9F44:\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400043\n\t.word 0x3C04801D\n\t.word 0x24842728\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A59234\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x0C011F3D\n\t.word 0xA632000E\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00004810\n\t.word 0x01242023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x24420001\n\t.word 0x00021300\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x3C030576\n\t.word 0x346319F1\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x00092143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x24420BB8\n\t.word 0x8E8318D8\n\t.word 0x00021023\n\t.word 0xA6220020\n\t.word 0x8C630004\n\t.word 0x00008021\n\t.word 0x90620010\n\t.word 0x00000000\n\t.word 0x1040000E\n\t.word 0x2404FFFF\n\t.word 0x00402821\n\t.word 0x8C630008\n\t.L801AA018:\n\t.word 0x00000000\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x16420003\n\t.word 0x00000000\n\t.word 0x0806A811\n\t.word 0x02002021\n\t.L801AA034:\n\t.word 0x26100001\n\t.word 0x0205102A\n\t.word 0x1440FFF6\n\t.word 0x24630018\n\t.L801AA044:\n\t.word 0x04810006\n\t.word 0xA624001A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xA6220020\n\t.L801AA060:\n\t.word 0x26520001\n\t.word 0x2A420003\n\t.word 0x1440FFB6\n\t.word 0x2673009C\n\t.L801AA070:\n\t.word 0x86A4000C\n\t.word 0x96A3000C\n\t.word 0x28820008\n\t.word 0x10400003\n\t.word 0x00002821\n\t.word 0x0806A847\n\t.word 0x00042200\n\t.L801AA08C:\n\t.word 0x2462FFE5\n\t.word 0x2C420008\n\t.word 0x10400017\n\t.word 0x2482FFE5\n\t.word 0x00028240\n\t.word 0x24040030\n\t.word 0x24050010\n\t.word 0x0C010229\n\t.word 0x00A03021\n\t.word 0x3C02801D\n\t.word 0x00404821\n\t.word 0x252959E8\n\t.word 0xAC4059E8\n\t.word 0xC9260000\n\t.word 0x48904000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x00404821\n\t.word 0x252959E8\n\t.word 0xE9360000\n\t.word 0x86A4000C\n\t.word 0x8C4559E8\n\t.word 0x000421C0\n\t.word 0x0806A847\n\t.word 0x2484FA80\n\t.L801AA0F4:\n\t.word 0x2882005A\n\t.word 0x1440000A\n\t.word 0x2482FFA6\n\t.word 0x00022040\n\t.word 0x00822021\n\t.word 0x000421C0\n\t.word 0x24020C00\n\t.word 0x00442023\n\t.word 0x3C050010\n\t.word 0x34A51030\n\t.L801AA11C:\n\t.word 0x0C031B6D\n\t.word 0x00000000\n\t.L801AA124:\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.word 0x14620008\n\t.word 0x24020030\n\t.word 0x3C04801D\n\t.word 0x2484157C\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.word 0x86A3000C\n\t.word 0x24020030\n\t.L801AA150:\n\t.word 0x14620005\n\t.word 0x3C04801D\n\t.word 0x24841728\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801AA168:\n\t.word 0x96A3000C\n\t.word 0x3C040062\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6A3000C\n\t.L801AA184:\n\t.word 0x8FBF0068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAB0 */

extern void func_800B2FF8(void *, u8 *);
extern u8 *D_801D2738;
s32 func_801AA1AC(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801D2738, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801AA204\nfunc_801AA204:\n\t.word 0x3C02801D\n\t.word 0x8C432738\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3402C000\n\t.word 0x00621821\n\t.L801AA238:\n\t.word 0x3C02801D\n\t.word 0xAC43273C\n\t.word 0x3C04801D\n\t.word 0x0C02CADA\n\t.word 0x24842728\n\t.word 0x00408021\n\t.word 0x16000009\n\t.word 0x2E020001\n\t.word 0x3C04801D\n\t.word 0x24841908\n\t.word 0x3C05801B\n\t.word 0x0C02CAA1\n\t.word 0x24A5A1AC\n\t.word 0xA440000C\n\t.word 0xA440000E\n\t.word 0x2E020001\n\t.L801AA278:\n\t.word 0x9623000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */
