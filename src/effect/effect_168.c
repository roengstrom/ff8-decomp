/**
 * @file effect_168.c
 * @brief Sleeping Gas
 */
#include "common.h"

extern s32 rsin();

typedef struct {
    u32 unk0;
    u32 unk4;
    u16 unk8;
    u16 unkA;
    u16 unkC;
    s16 unkE;
    s16 unk10;
    u16 unk12;
    s16 unk14;
    u16 unk16;
    s16 unk18;
    u8 pad[2];
} Unk168Struct;

extern Unk168Struct D_801D3550[];
extern s32 D_801D3710[][2];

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
extern void func_801A1A34(void);
extern void func_801A214C(void);
extern u8 D_801A21BC[];
extern u8 D_801A2334[];
extern void *D_801CE620;
extern s32 D_801CE624;
extern s32 D_801CE628;
extern u8 D_801CE630[];
extern u8 D_801CE640[];
extern u8 D_801CE650[];
extern u8 D_801CF460[];
extern u8 *D_801CF470;
extern u8 D_801D55A0[];
extern u8 D_801D5F00[];

void *func_801A0000(func_801A0000_arg0 *arg0) {
    func_801A0000_Alloc *alloc;
    s32 *p;
    s32 *q;
    s32 i;

    D_801CF470 = D_801A2334;
    D_801CE620 = arg0;
    D_801CE624 = arg0->anims->parts->unk000;
    D_801CE628 = arg0->slot;
    func_800B2A00(D_801CE640, D_801CE630, 0x10, 1);
    ((func_801A0000_Alloc *)func_800B2A84(D_801CE640, (s32)func_801A214C))->unkC = 0;
    func_800B2A00(D_801CF460, D_801CE650, 0x24, 100);
    alloc = func_800B2A84(D_801CF460, (s32)func_801A1A34);
    i = 0x63;
    p = (s32 *)D_801D55A0;
    p = (s32 *)((u8 *)p + 0x948);
    alloc->unkC = 0;
    alloc->unkE = 0;
    do {
        *p = 0;
        i--;
        p -= 6;
    } while (i >= 0);
    i = 0x31;
    q = (s32 *)D_801D5F00;
    q = (s32 *)((u8 *)q + 0x498);
    do {
        *q = 0;
        i--;
        q -= 6;
    } while (i >= 0);
    func_800C3BE0(D_801A21BC);
    func_800BB084(D_801A2334);
    return D_801CE640;
}

#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define gte_ldv0( r0 ) __asm__ volatile (                \
    "lwc2   $0, 0( %0 );"                                \
    "lwc2   $1, 4( %0 )"                                 \
    :                                                    \
    : "r"( r0 ) )

#define gte_stflg( r0 ) __asm__ volatile (               \
    "cfc2   $12, $31;"                                   \
    "nop    ;"                                           \
    "sw     $12, 0( %0 )"                                \
    :                                                    \
    : "r"( r0 )                                          \
    : "$12", "memory" )

#define gte_lddp( r0 ) __asm__ volatile (                \
    "mtc2   %0, $8"                                      \
    :                                                    \
    : "r"( r0 ) )

#define gte_strgb( r0 ) __asm__ volatile (               \
    "swc2   $22, 0( %0 )"                                \
    :                                                    \
    : "r"( r0 )                                          \
    : "memory" )

#define gte_ldv3( r0, r1, r2 ) __asm__ volatile (        \
    "lwc2   $0,  0( %0 );"                               \
    "lwc2   $1,  4( %0 );"                               \
    "lwc2   $2,  0( %1 );"                               \
    "lwc2   $3,  4( %1 );"                               \
    "lwc2   $4,  0( %2 );"                               \
    "lwc2   $5,  4( %2 )"                                \
    :                                                    \
    : "r"( r0 ), "r"( r1 ), "r"( r2 ) )

#define gte_stsxy3( r0, r1, r2 ) __asm__ volatile (      \
    "swc2   $12, 0( %0 );"                               \
    "swc2   $13, 0( %1 );"                               \
    "swc2   $14, 0( %2 )"                                \
    :                                                    \
    : "r"( r0 ), "r"( r1 ), "r"( r2 )                    \
    : "memory" )

#define gte_stsxy( r0 ) __asm__ volatile (               \
    "swc2   $14, 0( %0 )"                                \
    :                                                    \
    : "r"( r0 )                                          \
    : "memory" )

#define gte_stotz( r0 ) __asm__ volatile (               \
    "swc2   $7, 0( %0 )"                                 \
    :                                                    \
    : "r"( r0 )                                          \
    : "memory" )

#define gte_rtpt() __asm__ volatile (                    \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4A280030"                                  \
    : : )

#define gte_rtps() __asm__ volatile (                    \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4A180001"                                  \
    : : )

#define gte_avsz3() __asm__ volatile (                   \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4B58002D"                                  \
    : : )

#define gte_avsz4() __asm__ volatile (                   \
    "nop;"                                               \
    "nop;"                                               \
    ".word  0x4B68002E"                                  \
    : : )



#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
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
#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_DEPTH_CUE 0x40
#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800

typedef union { u32 word; struct { u16 uv; u16 id; } h; } TexTriUV;
typedef struct {
    u32 tag; u32 rgb; u16 x0, y0; TexTriUV uv0;
    u16 x1, y1; TexTriUV uv1; u16 x2, y2; TexTriUV uv2;
    u16 x3, y3; TexTriUV uv3;
} TexTriPrim;
typedef struct {
    s32 *stream; u32 *verts; u8 r, g, b, pad0B; s32 depth;
    u16 tpage, pad12, clut, pad16; s32 unk018; u32 flags; s32 *cursor;
    s32 nclip; u8 pad28[4]; s32 otz; u32 gteFlag;
} TexTriBuild;
typedef struct {
    u32 tag; u32 rgb; u16 x0, y0; TexTriUV uv0;
    u16 x1, y1; TexTriUV uv1; u16 x2, y2; TexTriUV uv2;
    u16 x3, y3; TexTriUV uv3;
} func_801A2A0C_TexQuad;
typedef struct {
    u32 colour; u16 idx0, idx1, idx2, idx3; u32 uv0, uv1, uv23;
} func_801A2A0C_EmitTexQuad;

TexTriPrim *func_801A0128(TexTriBuild *s, u32 *ot, s32 otShift,
                         TexTriPrim *poly) {
    func_801A2A0C_EmitTexQuad *quad;
    func_801A2A0C_TexQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A2A0C_TexQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A2A0C_EmitTexQuad *)next;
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
            do {
                i++;
            } while (0);
            quad++;
        } while (i < count);
    }
    s->cursor = (s32 *)quad;
    return (TexTriPrim *)prim;
}

__asm__(".globl func_801A0514\nfunc_801A0514:\n\t.word 0x27BDFFE8\n\t.word 0x00804021\n\t.word 0xAFBF0010\n\t.word 0x8D02001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x8D020000\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAD020004\n\t.L801A0544:\n\t.word 0x8D020000\n\t.word 0x8D03001C\n\t.word 0x8C440000\n\t.word 0x30631000\n\t.word 0x00441021\n\t.word 0x14600002\n\t.word 0xAD020020\n\t.word 0xAD000018\n\t.L801A0564:\n\t.word 0x91090008\n\t.word 0x910A0009\n\t.word 0x910B000A\n\t.word 0x00096100\n\t.word 0x000A6900\n\t.word 0x000B7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8D020020\n\t.word 0x01002021\n\t.word 0x2442000C\n\t.word 0x0C06804A\n\t.word 0xAD020020\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

typedef struct {
    u32 unk0;
    u32 unk4;
} func_801A05AC_Pair;

typedef struct {
    u8 pad[4];
    s16 unk4;
} func_801A05AC_Item;

extern func_801A05AC_Pair D_801CDB58[];
extern func_801A05AC_Pair D_801CF480[];
extern func_801A05AC_Pair D_801D3180[];

void func_801A05AC(void) {
    func_801A05AC_Pair *a = D_801CDB58;
    func_801A05AC_Pair *b = D_801CF480;
    func_801A05AC_Pair *dst = D_801D3180;
    s32 i, j;

    for (i = 0; i < 0x3D; i++) {
        for (j = 0; j < 2; j++) {
            dst->unk0 = (u32)a++;
            dst->unk4 = (u32)b++;
            dst++;
        }
    }

    {
        s32 limit = 0x7A;

        i = 0;
        do {
            for (j = i + 1; j < limit; j++) {
                func_801A05AC_Item *p = (func_801A05AC_Item *)D_801D3180[i].unk0;
                func_801A05AC_Item *q = (func_801A05AC_Item *)D_801D3180[j].unk0;

                if (p->unk4 < q->unk4) {
                    D_801D3180[i].unk0 ^= D_801D3180[j].unk0;
                    D_801D3180[j].unk0 ^= D_801D3180[i].unk0;
                    D_801D3180[i].unk0 ^= D_801D3180[j].unk0;
                    D_801D3180[i].unk4 ^= D_801D3180[j].unk4;
                    D_801D3180[j].unk4 ^= D_801D3180[i].unk4;
                    D_801D3180[i].unk4 ^= D_801D3180[j].unk4;
                }
            }
            i++;
        } while (i < limit - 1);
    }
}

void func_801A06C8(s32 arg0) {
    Unk168Struct *temp_s0 = &D_801D3550[arg0];
    s32 (*var_s1)[2] = &D_801D3710[arg0 * 61];
    s32 var_s4 = temp_s0->unkE;
    s32 var_s3 = temp_s0->unk18;
    s32 var_s2 = 0;
    s32 temp_a1;

    temp_s0->unkC = temp_s0->unk8;
    temp_s0->unk16 = temp_s0->unk12;
    do {
        var_s2++;
        var_s1[0][0] = (rsin((s16)temp_s0->unk8) * var_s4) >> 12;
        var_s4 += temp_s0->unk10;
        temp_a1 = temp_s0->unkA;
        temp_s0->unk8 += temp_a1;
        temp_s0->unkA -= (temp_s0->unkA << 16) >> 21;
        var_s1[0][1] = (rsin((s16)temp_s0->unk12, temp_a1) * var_s3) >> 12;
        var_s3 += temp_s0->unk14;
        var_s1++;
    } while (var_s2 < 0x3D);
    temp_s0->unk8 = temp_s0->unkC + 100;
    temp_s0->unk12 = temp_s0->unk16;
}

__asm__(".globl func_801A07E8\nfunc_801A07E8:\n\t.word 0x27BDFFF8\n\t.word 0x3C02801D\n\t.word 0x24473180\n\t.word 0x00005021\n\t.word 0x3C02801D\n\t.word 0x848B000E\n\t.word 0x24423550\n\t.word 0x000B18C0\n\t.word 0x006B1823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x000B1100\n\t.word 0x004B1023\n\t.word 0x00021080\n\t.word 0x004B2821\n\t.word 0x00056840\n\t.word 0x000520C0\n\t.word 0x3C02801D\n\t.word 0x24423710\n\t.word 0x8C6C0000\n\t.word 0x00000000\n\t.word 0x19800025\n\t.word 0x00821021\n\t.word 0x00054900\n\t.word 0x00402821\n\t.L801A084C:\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xA7A20000\n\t.word 0x94A20004\n\t.word 0x00003021\n\t.word 0xA7A20004\n\t.L801A0864:\n\t.word 0x24C60001\n\t.word 0x8CE20000\n\t.word 0x8CE40004\n\t.word 0x97A30000\n\t.word 0x94420000\n\t.word 0x00894021\n\t.word 0x00431021\n\t.word 0xA5020000\n\t.word 0x97A20000\n\t.word 0x8CE30000\n\t.word 0x00021400\n\t.word 0x94630002\n\t.word 0x00021443\n\t.word 0x00621821\n\t.word 0xA5030002\n\t.word 0x8CE20000\n\t.word 0x97A30004\n\t.word 0x94420004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA5020004\n\t.word 0x28C20002\n\t.word 0x1440FFE9\n\t.word 0x24E70008\n\t.word 0x254A0001\n\t.word 0x014C102A\n\t.word 0x1440FFDF\n\t.word 0x24A50008\n\t.L801A08D4:\n\t.word 0x89020003\n\t.word 0x99020000\n\t.word 0x89030007\n\t.word 0x99030004\n\t.word 0xABA20003\n\t.word 0xBBA20000\n\t.word 0xABA30007\n\t.word 0xBBA30004\n\t.word 0x2942003D\n\t.word 0x10400015\n\t.word 0x3C02800F\n\t.word 0x000D48C0\n\t.L801A0904:\n\t.word 0x00003021\n\t.L801A0908:\n\t.word 0x8CE20004\n\t.word 0x24C60001\n\t.word 0x00494021\n\t.word 0x8BA20003\n\t.word 0x9BA20000\n\t.word 0x8BA30007\n\t.word 0x9BA30004\n\t.word 0xA9020003\n\t.word 0xB9020000\n\t.word 0xA9030007\n\t.word 0xB9030004\n\t.word 0x28C20002\n\t.word 0x1440FFF3\n\t.word 0x24E70008\n\t.word 0x254A0001\n\t.word 0x2942003D\n\t.word 0x1440FFEE\n\t.word 0x3C02800F\n\t.L801A0950:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x3C03801D\n\t.word 0x24633550\n\t.word 0x000B10C0\n\t.word 0x004B1023\n\t.word 0x00021080\n\t.word 0x00432021\n\t.word 0x8C820000\n\t.word 0x8C830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820000\n\t.word 0x2842003E\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x2402003D\n\t.word 0xAC820000\n\t.word 0x00001021\n\t.L801A09A8:\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1CC */

__asm__(".globl func_801A09B4\nfunc_801A09B4:\n\t.word 0x27BDFF78\n\t.word 0xAFB5007C\n\t.word 0x0080A821\n\t.word 0xAFBF0080\n\t.word 0xAFB40078\n\t.word 0xAFB30074\n\t.word 0xAFB20070\n\t.word 0xAFB1006C\n\t.word 0xAFB00068\n\t.word 0x86A4000E\n\t.word 0x0C0681B2\n\t.word 0x3C14801D\n\t.word 0x0C0681FA\n\t.word 0x02A02021\n\t.word 0x26935590\n\t.word 0x86A20010\n\t.word 0x86835590\n\t.word 0x27B00048\n\t.word 0x00431023\n\t.word 0xAFA20048\n\t.word 0x86A20012\n\t.word 0x86630002\n\t.word 0x02002021\n\t.word 0x00431023\n\t.word 0xAFA2004C\n\t.word 0x86A20014\n\t.word 0x86630004\n\t.word 0x02002821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAFA20050\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x3C04801D\n\t.word 0x2484E610\n\t.word 0x02002821\n\t.word 0x27B10058\n\t.word 0x02203021\n\t.word 0x0C031BAB\n\t.word 0x00408021\n\t.word 0x00402021\n\t.word 0x27B20018\n\t.word 0x02402821\n\t.word 0x0C031BE2\n\t.word 0x02203021\n\t.word 0x3C0551EB\n\t.word 0x34A5851F\n\t.word 0x02402021\n\t.word 0x00108300\n\t.word 0x86825590\n\t.word 0x02050018\n\t.word 0xAFA2002C\n\t.word 0x86620002\n\t.word 0x86630004\n\t.word 0x27A50038\n\t.word 0xAFA20030\n\t.word 0xAFA30034\n\t.word 0x96A3001C\n\t.word 0x001087C3\n\t.word 0x00031C00\n\t.word 0x00031403\n\t.word 0x00031C43\n\t.word 0xAFA2003C\n\t.word 0xAFA20038\n\t.word 0x00431021\n\t.word 0xAFA2003C\n\t.word 0x00004010\n\t.word 0x00081243\n\t.word 0x00501023\n\t.word 0x0C010159\n\t.word 0xAFA20040\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02402821\n\t.word 0x0C00FF09\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02402021\n\t.word 0x0C0101CD\n\t.word 0x02402021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x2442DB50\n\t.word 0xACA20000\n\t.word 0x86A3000E\n\t.word 0x24022033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x3C03801D\n\t.word 0x2463F480\n\t.word 0x00431021\n\t.word 0xACA20004\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x28620018\n\t.word 0x1040000C\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0x080682E9\n\t.word 0xACA4001C\n\t.L801A0B80:\n\t.word 0x28620034\n\t.word 0x14400008\n\t.word 0x00A02021\n\t.word 0x2462FFCC\n\t.word 0x8CA3001C\n\t.word 0x00021240\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A0BA4:\n\t.word 0x00A02021\n\t.L801A0BA8:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07F474\n\t.word 0x0C068145\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02F474\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x96A3000C\n\t.word 0x3C04003B\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6A3000C\n\t.L801A0C04:\n\t.word 0x8FBF0080\n\t.word 0x8FB5007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0088\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x278 */

__asm__(".globl func_801A0C2C\nfunc_801A0C2C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x86220020\n\t.word 0x96230020\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA6220020\n\t.L801A0C68:\n\t.word 0x0806837E\n\t.word 0x00001021\n\t.L801A0C70:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x24020003\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400008\n\t.word 0x00031280\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0x08068357\n\t.word 0xACA4001C\n\t.L801A0D38:\n\t.word 0x28620018\n\t.word 0x14400008\n\t.word 0x00A02021\n\t.word 0x2462FFE8\n\t.word 0x8CA3001C\n\t.word 0x00021240\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A0D5C:\n\t.word 0x00A02021\n\t.L801A0D60:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07F474\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02F474\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x8626001E\n\t.word 0x96220018\n\t.word 0x9624001A\n\t.word 0x9623001C\n\t.word 0x9625001E\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x00A01821\n\t.word 0x04C10002\n\t.word 0xA6220018\n\t.word 0x24C6000F\n\t.L801A0DD0:\n\t.word 0x00061103\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C03001F\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801A0DF8:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801A0E10\nfunc_801A0E10:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x86220020\n\t.word 0x96230020\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA6220020\n\t.L801A0E4C:\n\t.word 0x0806843C\n\t.word 0x00001021\n\t.L801A0E54:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x2442AD00\n\t.word 0xAE020000\n\t.word 0x24022033\n\t.word 0xAE000008\n\t.word 0xAE02001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x10400008\n\t.word 0x00031280\n\t.word 0x24031000\n\t.word 0x8E04001C\n\t.word 0x00621823\n\t.word 0xAE03000C\n\t.word 0x348400C0\n\t.word 0x080683D2\n\t.word 0xAE04001C\n\t.L801A0F28:\n\t.word 0x28620018\n\t.word 0x14400006\n\t.word 0x2462FFE8\n\t.word 0x8E03001C\n\t.word 0x00021240\n\t.word 0xAE02000C\n\t.word 0x346300C0\n\t.word 0xAE03001C\n\t.L801A0F48:\n\t.word 0x8624000C\n\t.word 0x0C00FB59\n\t.word 0x00042140\n\t.word 0x00406021\n\t.word 0x3C02801D\n\t.word 0x2448AD08\n\t.word 0x3C02801D\n\t.word 0x2447D2C0\n\t.word 0x00005021\n\t.word 0x3C02801D\n\t.word 0x244D63B0\n\t.word 0x24E60004\n\t.word 0x862B000E\n\t.word 0x25050004\n\t.word 0x000B1100\n\t.word 0x004B1021\n\t.word 0x000210C0\n\t.word 0x004B1021\n\t.word 0x00024900\n\t.L801A0F94:\n\t.word 0x84E20000\n\t.word 0x85030000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004C0018\n\t.word 0x012D2021\n\t.word 0x95020000\n\t.word 0x00007012\n\t.word 0x000E1B03\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.word 0x84C2FFFE\n\t.word 0x84A3FFFE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004C0018\n\t.word 0x94A2FFFE\n\t.word 0x00007012\n\t.word 0x000E1B03\n\t.word 0x00431021\n\t.word 0xA4820002\n\t.word 0x84C20000\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004C0018\n\t.word 0x25290008\n\t.word 0x254A0001\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0x24C60008\n\t.word 0x94A30000\n\t.word 0x24A50008\n\t.word 0x00007012\n\t.word 0x000E1303\n\t.word 0x00621821\n\t.word 0x29420112\n\t.word 0x1440FFDA\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x000B1100\n\t.word 0x004B1021\n\t.word 0x000210C0\n\t.word 0x004B1021\n\t.word 0x00021100\n\t.word 0x3C03801D\n\t.word 0x246363B0\n\t.word 0x00431021\n\t.word 0x3C10801D\n\t.word 0xAC820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07F474\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02F474\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x8626001E\n\t.word 0x96220018\n\t.word 0x9624001A\n\t.word 0x9623001C\n\t.word 0x9625001E\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x00A01821\n\t.word 0x04C10002\n\t.word 0xA6220018\n\t.word 0x24C6000F\n\t.L801A10C8:\n\t.word 0x00061103\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C03001F\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801A10F0:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F8 */

__asm__(".globl func_801A1108\nfunc_801A1108:\n\t.word 0x27BDFFB8\n\t.word 0xAFB40030\n\t.word 0x0080A021\n\t.word 0x240400B4\n\t.word 0xAFBF0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x00409021\n\t.word 0x3C02801D\n\t.word 0x2442AB54\n\t.word 0x0000B821\n\t.word 0x3C16801D\n\t.word 0xAE420000\n\t.word 0x3C02801D\n\t.word 0x245555A0\n\t.word 0x02A08021\n\t.word 0x26B30008\n\t.L801A1164:\n\t.word 0x8683000E\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400059\n\t.word 0x00000000\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x10400021\n\t.word 0x00000000\n\t.word 0x8684000C\n\t.word 0x86030016\n\t.word 0x00000000\n\t.word 0x0083102A\n\t.word 0x1040001A\n\t.word 0x24020080\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A11C0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A11D8:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6420024\n\t.word 0x00008812\n\t.word 0x00111400\n\t.word 0x00111A00\n\t.word 0x00431025\n\t.word 0x02228825\n\t.word 0x08068487\n\t.word 0xAE51001C\n\t.L801A1214:\n\t.word 0xA600000E\n\t.L801A1218:\n\t.word 0xA6400024\n\t.L801A121C:\n\t.word 0x96060006\n\t.word 0x02602021\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EC7F474\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460001D\n\t.word 0xAEC2F474\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080684B7\n\t.word 0xAE000000\n\t.L801A1294:\n\t.word 0x26F70001\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x00A01821\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021543\n\t.word 0x00621823\n\t.word 0xA6030012\n\t.L801A12DC:\n\t.word 0x26100018\n\t.word 0x26A20960\n\t.word 0x0202102A\n\t.word 0x1440FF9E\n\t.word 0x26730018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000B6\n\t.word 0x00001021\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x2442FFFE\n\t.word 0x2C420021\n\t.word 0x104000A4\n\t.word 0x3C06801D\n\t.word 0x27A40010\n\t.word 0x00802821\n\t.word 0x00009021\n\t.word 0x86820010\n\t.word 0x84C35590\n\t.word 0x24C65590\n\t.word 0x00431023\n\t.word 0xAFA20010\n\t.word 0x86820012\n\t.word 0x84C30002\n\t.word 0x3C131062\n\t.word 0x00431023\n\t.word 0xAFA20014\n\t.word 0x86820014\n\t.word 0x84C30004\n\t.word 0x36734DD3\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAFA20018\n\t.word 0x3C02801D\n\t.word 0x245555A0\n\t.L801A137C:\n\t.word 0x00008821\n\t.word 0x02A01821\n\t.L801A1384:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A220064\n\t.word 0x26310001\n\t.word 0x2A220064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A220064\n\t.L801A13A8:\n\t.word 0x10400082\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x8683000E\n\t.word 0x00558021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE030000\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00530018\n\t.word 0x96850010\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x96830012\n\t.word 0x00441023\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA603000A\n\t.word 0x00530018\n\t.word 0x96850014\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000C\n\t.word 0x3C03EA0E\n\t.word 0x3463A0EB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042183\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420032\n\t.word 0x00021023\n\t.word 0xA6020012\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x28420010\n\t.word 0x10400007\n\t.word 0x24020001\n\t.word 0xA602000E\n\t.word 0x9683000C\n\t.word 0x24020010\n\t.word 0x00431023\n\t.word 0x0806854F\n\t.word 0xA6020016\n\t.L801A1538:\n\t.word 0xA600000E\n\t.L801A153C:\n\t.word 0x0C011F3D\n\t.word 0x26520001\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000820C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x8FA30010\n\t.word 0x24420014\n\t.word 0x00430018\n\t.word 0x00112040\n\t.word 0x00912021\n\t.word 0x000420C0\n\t.word 0x00952021\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA4830010\n\t.word 0x8FA30018\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x1A40FF73\n\t.word 0xA4820014\n\t.L801A15B4:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16E00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A15E4:\n\t.word 0x8FBF0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50C */

__asm__(".globl func_801A1614\nfunc_801A1614:\n\t.word 0x27BDFFC0\n\t.word 0xAFB40030\n\t.word 0x0080A021\n\t.word 0x240400B4\n\t.word 0xAFBF003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x0C02CDA6\n\t.word 0xAFB00020\n\t.word 0x0000B021\n\t.word 0x02C09821\n\t.word 0x3C15801D\n\t.word 0x3C03801D\n\t.word 0x24635F00\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x2442AB54\n\t.word 0xAE220000\n\t.word 0x24020008\n\t.word 0xA6220024\n\t.L801A1678:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040002E\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x000634C3\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7F474\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600017\n\t.word 0xAEA2F474\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080685D0\n\t.word 0xAE000000\n\t.L801A1710:\n\t.word 0x26D60001\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x96040014\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x9602000A\n\t.word 0x9603000C\n\t.word 0x2442FFFF\n\t.word 0x00641821\n\t.word 0xA602000A\n\t.word 0xA603000C\n\t.L801A1740:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620032\n\t.word 0x1440FFCA\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000A6\n\t.word 0x00001021\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x2C420033\n\t.word 0x10400095\n\t.word 0x240500F0\n\t.word 0x24061000\n\t.word 0x26870010\n\t.word 0x3C02801D\n\t.word 0x8C42E628\n\t.word 0x00009821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x3C1151EB\n\t.word 0x3C03801D\n\t.word 0x3631851F\n\t.word 0x96820012\n\t.word 0x86840010\n\t.word 0x2442FF60\n\t.word 0xA6820012\n\t.word 0x84625598\n\t.word 0x24635598\n\t.word 0x00441023\n\t.word 0xAFA20010\n\t.word 0x84620002\n\t.word 0x86850012\n\t.word 0x27A40010\n\t.word 0x00451023\n\t.word 0xAFA20014\n\t.word 0x84620004\n\t.word 0x86830014\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAFA20018\n\t.word 0x3C02801D\n\t.word 0x24525F00\n\t.L801A1820:\n\t.word 0x00001821\n\t.word 0x02402021\n\t.L801A1828:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620032\n\t.word 0x24630001\n\t.word 0x28620032\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620032\n\t.L801A184C:\n\t.word 0x10400062\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00528021\n\t.word 0x24020001\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A1884:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x24420600\n\t.word 0xA6020006\n\t.word 0x8A820013\n\t.word 0x9A820010\n\t.word 0x8A830017\n\t.word 0x9A830014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FFCE\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00510018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FFCE\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00510018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FFCE\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000C\n\t.word 0x00510018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000820C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x8FA30010\n\t.word 0x2442000F\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030010\n\t.word 0x8FA30018\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x1A60FF93\n\t.word 0xA6020014\n\t.L801A19D8:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A1A08:\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x420 */

__asm__(".globl func_801A1A34\nfunc_801A1A34:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFB8\n\t.word 0xAFB60038\n\t.word 0x0080B021\n\t.word 0xAFBF0040\n\t.word 0xAFB7003C\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0x30420201\n\t.word 0x144001AB\n\t.word 0xAFB00020\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x1440004A\n\t.word 0x240500F0\n\t.word 0x24061000\n\t.word 0x3C02801D\n\t.word 0x3C13801D\n\t.word 0x26705590\n\t.word 0x8C42E628\n\t.word 0x02003821\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x3C03801D\n\t.word 0x3C12801D\n\t.word 0x26515598\n\t.word 0x96020002\n\t.word 0x8C63E620\n\t.word 0x2442FF60\n\t.word 0xA6020002\n\t.word 0x94640002\n\t.word 0x0C02CDF8\n\t.word 0x02202821\n\t.word 0x27A40010\n\t.word 0x86425598\n\t.word 0x86635590\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0xAFA20010\n\t.word 0x86220002\n\t.word 0x86060002\n\t.word 0x86230004\n\t.word 0x86070004\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA20014\n\t.word 0x0C00FD75\n\t.word 0xAFA30018\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x0040A821\n\t.word 0x00151040\n\t.word 0x00551021\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x00021200\n\t.word 0x8FA30010\n\t.word 0x0002A303\n\t.word 0x02830018\n\t.word 0x00001812\n\t.word 0x8FA20014\n\t.word 0x00000000\n\t.word 0x02820018\n\t.word 0x00002012\n\t.word 0x8FA20018\n\t.word 0x00000000\n\t.word 0x02820018\n\t.word 0x96625590\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA6425598\n\t.word 0x96020002\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xA6220002\n\t.word 0x96020004\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0x0C06816B\n\t.word 0xA6220004\n\t.L801A1BA4:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x2442FFFA\n\t.word 0x2C420006\n\t.word 0x104000DF\n\t.word 0x3C02801D\n\t.word 0x0000A821\n\t.word 0x3C1368DB\n\t.word 0x36738BAD\n\t.word 0x24513550\n\t.word 0x3C126666\n\t.word 0x36526667\n\t.word 0x3C04801D\n\t.L801A1BD8:\n\t.word 0x2484F460\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A509B4\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x96C2000E\n\t.word 0x00000000\n\t.word 0xA602000E\n\t.word 0x3C02801D\n\t.word 0x24465598\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x88C40007\n\t.word 0x98C40004\n\t.word 0xAA030013\n\t.word 0xBA030010\n\t.word 0xAA040017\n\t.word 0xBA040014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x96050010\n\t.word 0x00021FC3\n\t.word 0x24A5F63C\n\t.word 0x00004010\n\t.word 0x000822C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050010\n\t.word 0x3C031346\n\t.word 0x346379AD\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x244200C8\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x00530018\n\t.word 0x96050014\n\t.word 0x00021FC3\n\t.word 0x24A5FB1E\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050014\n\t.word 0x3C034EC4\n\t.word 0x3463EC4F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x8603000E\n\t.word 0x24420500\n\t.word 0xA602001C\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x24030002\n\t.word 0xAC430004\n\t.word 0x0C011F3D\n\t.word 0xAC430000\n\t.word 0x00402021\n\t.word 0x8603000E\n\t.word 0x00802821\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x04810002\n\t.word 0x00511821\n\t.word 0x24850FFF\n\t.L801A1D8C:\n\t.word 0x00051303\n\t.word 0x00021300\n\t.word 0x00821023\n\t.word 0x0C011F3D\n\t.word 0xA4620008\n\t.word 0x00520018\n\t.word 0x8603000E\n\t.word 0x00000000\n\t.word 0x000328C0\n\t.word 0x00A32823\n\t.word 0x00052880\n\t.word 0x00B12821\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x24420096\n\t.word 0xA4A2000A\n\t.word 0x8603000E\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x0C011F3D\n\t.word 0xA440000E\n\t.word 0x00520018\n\t.word 0x8603000E\n\t.word 0x00000000\n\t.word 0x000328C0\n\t.word 0x00A32823\n\t.word 0x00052880\n\t.word 0x00B12821\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000820C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x24420005\n\t.word 0xA4A20010\n\t.word 0x8603000E\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x24030800\n\t.word 0x0C011F3D\n\t.word 0xA4430012\n\t.word 0x00402021\n\t.word 0x8603000E\n\t.word 0x00802821\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x04810002\n\t.word 0x00513021\n\t.word 0x248503FF\n\t.L801A1E90:\n\t.word 0x3C034325\n\t.word 0x3463C53F\n\t.word 0x00051283\n\t.word 0x00021280\n\t.word 0x00821023\n\t.word 0x24420640\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081903\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA4C30014\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x8603000E\n\t.word 0x00000000\n\t.word 0x000330C0\n\t.word 0x00C33023\n\t.word 0x00063080\n\t.word 0x00D13021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082983\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420384\n\t.word 0xA4C20018\n\t.word 0x96C2000E\n\t.word 0x26B50001\n\t.word 0x24420001\n\t.word 0xA6C2000E\n\t.word 0x2AA20002\n\t.word 0x1440FF2A\n\t.word 0x3C04801D\n\t.L801A1F34:\n\t.word 0x86C3000C\n\t.word 0x24020017\n\t.word 0x14620035\n\t.word 0x24020004\n\t.word 0x3C03801D\n\t.word 0x8C62E620\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x00000000\n\t.word 0x1040002A\n\t.word 0x0000A821\n\t.word 0x00609821\n\t.word 0x3C02800F\n\t.word 0x2457F2D0\n\t.word 0x02A09021\n\t.L801A1F78:\n\t.word 0x3C04801D\n\t.word 0x8E62E620\n\t.word 0x2484F460\n\t.word 0x8C420004\n\t.word 0x3C05801A\n\t.word 0x8C420008\n\t.word 0x00000000\n\t.word 0x02421021\n\t.word 0x90540000\n\t.word 0x0C02CAA1\n\t.word 0x24A51108\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x00408821\n\t.word 0x26270010\n\t.word 0x24020001\n\t.word 0x02A21004\n\t.word 0xA620000C\n\t.word 0xA622000E\n\t.word 0x00148080\n\t.word 0x02148021\n\t.word 0x001080C0\n\t.word 0x02148023\n\t.word 0x00108080\n\t.word 0x02178021\n\t.word 0x0C02CE58\n\t.word 0x02002021\n\t.word 0x9602003C\n\t.word 0x8E63E620\n\t.word 0xA6220012\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x90420010\n\t.word 0x26B50001\n\t.word 0x02A2102A\n\t.word 0x1440FFDC\n\t.word 0x26520018\n\t.L801A200C:\n\t.word 0x86C3000C\n\t.word 0x24020004\n\t.L801A2014:\n\t.word 0x14620006\n\t.word 0x3C04801D\n\t.word 0x2484F460\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51614\n\t.word 0xA440000C\n\t.L801A2030:\n\t.word 0x86C3000C\n\t.word 0x2402003C\n\t.word 0x14620009\n\t.word 0x3C02801D\n\t.word 0x8C42E620\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A2060:\n\t.word 0x96C3000C\n\t.word 0x00000000\n\t.word 0x2462FFFC\n\t.word 0x2C420009\n\t.word 0x10400007\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x2442FFFC\n\t.word 0x00022040\n\t.word 0x00822021\n\t.word 0x0806882D\n\t.word 0x00042180\n\t.L801A2090:\n\t.word 0x00021C03\n\t.word 0x2862003E\n\t.word 0x14400009\n\t.word 0x2462FFC2\n\t.word 0x00022040\n\t.word 0x00822021\n\t.word 0x00042180\n\t.word 0x24020600\n\t.word 0x00442023\n\t.L801A20B4:\n\t.word 0x3C050030\n\t.word 0x0C031B6D\n\t.word 0x34A52060\n\t.L801A20C0:\n\t.word 0x86C3000C\n\t.word 0x24020001\n\t.word 0x14620005\n\t.word 0x3C04801D\n\t.word 0x2484E4E8\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A20E0:\n\t.word 0x96C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420047\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x08068847\n\t.word 0x24020002\n\t.L801A2118:\n\t.word 0x00001021\n\t.L801A211C:\n\t.word 0x8FBF0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x718 */

__asm__(".globl func_801A214C\nfunc_801A214C:\n\t.word 0x3C02801D\n\t.word 0x8C43F470\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020001\n\t.word 0x34424000\n\t.word 0x00621821\n\t.L801A2180:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x2484F460\n\t.word 0x0C02CADA\n\t.word 0xAC43F474\n\t.word 0x2C420001\n\t.word 0x9603000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA603000C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */
