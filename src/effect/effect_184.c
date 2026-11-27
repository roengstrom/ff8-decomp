/**
 * @file effect_184.c
 * @brief Ultra Waves (Quistis)
 */
#include "common.h"
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

typedef struct {
    u8 pad0[4];
    struct func_801A0000_inner *unk4;
} func_801A0000_arg0;

typedef struct func_801A0000_inner {
    u8 pad0[8];
    u8 *unk8;
} func_801A0000_inner;

extern u8 *D_801A8D40;
extern s32 D_801A8D44;
extern s32 D_801A8D48;
extern u8 D_801A8D4C[];
extern u8 D_801A8D6C[];
extern u8 D_801A8D7C[];
extern u8 D_801A9B8C[];
extern u8 D_801A2934[];
extern u8 D_801A460C[];
extern u8 D_801DE67C[];
extern void func_801A2898(void);
extern void func_801A2518(void);
extern void *func_800B2A00(void *, void *, s32, s32);
extern u16 *func_800B2A84(void *, void *);
extern void func_800C3BE0(void *);
extern void func_800BB084(void *);

u8 *func_801A0000(u8 *arg0) {
    s32 i;
    u8 *q;

    D_801A8D40 = arg0;
    D_801A8D44 = *(u8 *)((func_801A0000_arg0 *)arg0)->unk4->unk8;
    D_801A8D48 = *arg0;
    func_800B2A00(D_801A8D6C, D_801A8D4C, 16, 2);
    func_800B2A84(D_801A8D6C, func_801A2898)[6] = 0;
    func_800B2A00(D_801A9B8C, D_801A8D7C, 36, 100);
    func_800B2A84(D_801A9B8C, func_801A2518)[6] = 0;
    i = 99;
    q = (u8 *)&D_801DE67C;
    q += 2376;
    do {
        *(u16 *)q = 0;
        i--;
        q -= 24;
    } while (i >= 0);
    func_800C3BE0(D_801A2934);
    func_800BB084(D_801A460C);
    return D_801A8D6C;
}


#define E184_PRIM_CODE(code) ((u32)(code) << 24)

#define E184_EMIT_SEMITRANS 0x1
#define E184_EMIT_OPAQUE 0x4
#define E184_EMIT_TWO_SIDED 0x10
#define E184_EMIT_DEPTH_CUE 0x40
#define E184_EMIT_TPAGE_SET 0x100
#define E184_EMIT_CLUT_SET 0x200
#define E184_EMIT_TPAGE_ADD 0x400
#define E184_EMIT_CLUT_ADD 0x800
#define E184_CLIP_X0 0x1
#define E184_CLIP_X1 0x2
#define E184_CLIP_X2 0x4
#define E184_CLIP_X3 0x8
#define E184_CLIP_Y0 0x10
#define E184_CLIP_Y1 0x20
#define E184_CLIP_Y2 0x40
#define E184_CLIP_Y3 0x80
#define E184_CLIP_QUAD_X (E184_CLIP_X0 | E184_CLIP_X1 | E184_CLIP_X2 | E184_CLIP_X3)
#define E184_CLIP_QUAD_Y (E184_CLIP_Y0 | E184_CLIP_Y1 | E184_CLIP_Y2 | E184_CLIP_Y3)
#define E184_EMIT_CLIP_X 0x141
#define E184_EMIT_CLIP_Y 0xD9
#define E184_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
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
} E184PrimUV;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    E184PrimUV uv0;
    u16 x1, y1;
    E184PrimUV uv1;
    u16 x2, y2;
    E184PrimUV uv2;
    u16 x3, y3;
    E184PrimUV uv3;
} E184TexQuad;

typedef struct {
    u32 colour;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
} E184EmitTexQuad;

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
} E184PrimBuild;

#define E184_CLIP_TRI_X (E184_CLIP_X0 | E184_CLIP_X1 | E184_CLIP_X2)
#define E184_CLIP_TRI_Y (E184_CLIP_Y0 | E184_CLIP_Y1 | E184_CLIP_Y2)

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    E184PrimUV uv0;
    u16 x1, y1;
    E184PrimUV uv1;
    u16 x2, y2;
    E184PrimUV uv2;
} E184TexTri;

typedef struct {
    u32 colour;
    u16 idx0, idx1;
    u32 idx2uv2;
    u32 uv0, uv1;
} E184EmitTexTri;

E184TexTri *func_801A00F4(E184PrimBuild *s, u32 *ot, s32 otShift, E184TexTri *poly) {
    E184EmitTexTri *tri;
    E184TexTri *prim;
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
    tri = (E184EmitTexTri *)next;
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
            if (s->flags & E184_EMIT_SEMITRANS) {
                prim->rgb = colour | E184_PRIM_CODE(2);
            }
            if (s->flags & E184_EMIT_OPAQUE) {
                prim->rgb &= ~E184_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & E184_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & E184_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E184_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E184_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E184_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & E184_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= E184_EMIT_CLIP_X) {
                        reject = E184_CLIP_X0;
                    }
                    if (prim->x1 >= E184_EMIT_CLIP_X) {
                        reject |= E184_CLIP_X1;
                    }
                    if (prim->x2 >= E184_EMIT_CLIP_X) {
                        reject |= E184_CLIP_X2;
                    }
                    if (prim->y0 >= E184_EMIT_CLIP_Y) {
                        reject |= E184_CLIP_Y0;
                    }
                    if (prim->y1 >= E184_EMIT_CLIP_Y) {
                        reject |= E184_CLIP_Y1;
                    }
                    if (prim->y2 >= E184_EMIT_CLIP_Y) {
                        reject |= E184_CLIP_Y2;
                    }
                    if ((reject & E184_CLIP_TRI_X) != E184_CLIP_TRI_X &&
                        (reject & E184_CLIP_TRI_Y) != E184_CLIP_TRI_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & E184_EMIT_DEPTH_CUE) {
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



E184TexQuad *func_801A0488(E184PrimBuild *s, u32 *ot, s32 otShift, E184TexQuad *poly) {
    E184EmitTexQuad *quad;
    E184TexQuad *prim;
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
    quad = (E184EmitTexQuad *)next;
    if (count > new_var) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 9);
            colour = s->unk020 | 0x2C000000;
            prim->rgb = colour;
            if (s->flags & E184_EMIT_SEMITRANS) {
                prim->rgb = colour | 0x02000000;
            }
            if (s->flags & E184_EMIT_OPAQUE) {
                prim->rgb &= 0xFDFFFFFF;
            }
            prim->uv0.word = quad->uv0 + s->unk018;
            prim->uv1.word = quad->uv1 + s->unk018;
            uv = quad->uv23 + (s->unk018 + (s->unk018 << 16));
            prim->uv2.word = uv;
            prim->uv3.word = uv >> 16;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & E184_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & E184_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E184_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E184_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E184_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 && (s->nclip >= 0 || (s->flags & E184_EMIT_TWO_SIDED))) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= E184_EMIT_CLIP_X) {
                        reject = E184_CLIP_X0;
                    }
                    if (prim->x1 >= E184_EMIT_CLIP_X) {
                        reject |= E184_CLIP_X1;
                    }
                    if (prim->x2 >= E184_EMIT_CLIP_X) {
                        reject |= E184_CLIP_X2;
                    }
                    if (prim->y0 >= E184_EMIT_CLIP_Y) {
                        reject |= E184_CLIP_Y0;
                    }
                    if (prim->y1 >= E184_EMIT_CLIP_Y) {
                        reject |= E184_CLIP_Y1;
                    }
                    if (prim->y2 >= E184_EMIT_CLIP_Y) {
                        reject |= E184_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= E184_EMIT_CLIP_X) {
                        reject |= E184_CLIP_X3;
                    }
                    if (prim->y3 >= E184_EMIT_CLIP_Y) {
                        reject |= E184_CLIP_Y3;
                    }
                    if ((reject & E184_CLIP_QUAD_X) != E184_CLIP_QUAD_X &&
                        (reject & E184_CLIP_QUAD_Y) != E184_CLIP_QUAD_Y) {
                        gte_stotz(&s->otz);
                        if (s->flags & E184_EMIT_DEPTH_CUE) {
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

s32 func_801A0878(u8 *arg0p, s32 arg1, s32 arg2, s32 arg3) {
    S878 *arg0 = (S878 *)arg0p;
    s32 *arg3p = (s32 *)arg3;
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
    return (s32)a3;
}

typedef union { u32 word; struct { u16 uv, id; } h; } func_801A0D88_UV;
typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} func_801A0D88_Emit;
typedef struct {
    u32 tag, rgb0;
    u16 x0, y0;
    func_801A0D88_UV uv0;
    u32 rgb1;
    u16 x1, y1;
    func_801A0D88_UV uv1;
    u32 rgb2;
    u16 x2, y2;
    func_801A0D88_UV uv2;
    u32 rgb3;
    u16 x3, y3;
    func_801A0D88_UV uv3;
} func_801A0D88_Prim;

E184TexQuad *func_801A0D88(E184PrimBuild *s, u32 *ot, s32 otShift,
                           E184TexQuad *poly) {
    func_801A0D88_Emit *emit;
    func_801A0D88_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    s32 i;
    s32 count;
    s32 shade0;
    u32 uv;
    s32 reject;

    i = 0;
    prim = (func_801A0D88_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    emit = (func_801A0D88_Emit *)next;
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
    return (E184TexQuad *)prim;
}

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


extern E184TexQuad *func_801A0D88(E184PrimBuild *, u32 *, s32, E184TexQuad *);

s32 func_801A1398(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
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
        arg3 = (s32)func_801A00F4((E184PrimBuild *)arg0, (u32 *)arg1, arg2,
                                  (E184TexTri *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = (s32)func_801A0488((E184PrimBuild *)arg0, (u32 *)arg1, arg2,
                                          (E184TexQuad *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A0878(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = (s32)func_801A0D88((E184PrimBuild *)arg0, (u32 *)arg1, arg2, (E184TexQuad *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }
    return arg3;
}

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

__asm__(".globl func_801A1580\nfunc_801A1580:\n\t.word 0x27BDFFB0\n\t.word 0xAFB1002C\n\t.word 0x3C11801C\n\t.word 0x24020180\n\t.word 0xA7A20018\n\t.word 0x24020100\n\t.word 0xA7A2001A\n\t.word 0x3C02800E\n\t.word 0xAFB00028\n\t.word 0x8E301B9C\n\t.word 0x90423F78\n\t.word 0xAFB70044\n\t.word 0x0000B821\n\t.word 0xAFB30034\n\t.word 0x24130140\n\t.word 0xAFB20030\n\t.word 0x241200D8\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xA7B3001C\n\t.word 0xA7B2001E\n\t.word 0x02002021\n\t.word 0x38420001\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x0C0126DE\n\t.word 0x00A22821\n\t.word 0x02002821\n\t.word 0x3C088010\n\t.word 0x8D04A5E8\n\t.word 0x26100040\n\t.word 0x0C013561\n\t.word 0x2484406C\n\t.word 0x27A40020\n\t.word 0x27A50024\n\t.word 0x0C010219\n\t.word 0xAE301B9C\n\t.word 0x97A2001C\n\t.word 0x3C1E8010\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x000217C2\n\t.word 0x00822021\n\t.word 0x97A2001E\n\t.word 0x00042043\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x0C010231\n\t.word 0x00052843\n\t.word 0x0C02CDA6\n\t.word 0x24040054\n\t.word 0x3C03801B\n\t.word 0x24758C7C\n\t.word 0x3C03800F\n\t.word 0x2463F74C\n\t.word 0x2464FFEC\n\t.word 0x24960004\n\t.word 0x00808821\n\t.word 0x0060A021\n\t.word 0x00408021\n\t.word 0x3C02800F\n\t.word 0x3C038010\n\t.word 0x8C44085C\n\t.word 0x8C63A4FC\n\t.word 0x2402FFFF\n\t.word 0xA600003C\n\t.word 0xA600003E\n\t.word 0xA6130040\n\t.word 0xA6120042\n\t.word 0xAE020048\n\t.word 0xAE04002C\n\t.word 0xAE030038\n\t.L801A16C8:\n\t.word 0x0C02F108\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x3C05800F\n\t.word 0x0C02F46D\n\t.word 0x24A502C8\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0x30420001\n\t.word 0x10400013\n\t.word 0x3C088010\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x00000000\n\t.word 0xAA020047\n\t.word 0xBA020044\n\t.word 0x02C02021\n\t.word 0x96220002\n\t.word 0x8D06A5E8\n\t.word 0x26050028\n\t.word 0xA602004C\n\t.word 0x8EA30000\n\t.word 0x8FC2A5F0\n\t.word 0x00031880\n\t.word 0xAFA20010\n\t.word 0x8EA70004\n\t.word 0x0C02EC6D\n\t.word 0x00C33021\n\t.word 0xAFC2A5F0\n\t.L801A1740:\n\t.word 0x26B50008\n\t.word 0x26D6002C\n\t.word 0x2631002C\n\t.word 0x26F70001\n\t.word 0x2AE20004\n\t.word 0x1440FFDC\n\t.word 0x2694002C\n\t.word 0x0C02CDAE\n\t.word 0x24040054\n\t.word 0x8FA40020\n\t.word 0x8FA50024\n\t.word 0x0C010231\n\t.word 0x3C118010\n\t.word 0x3C02800E\n\t.word 0x3C05801B\n\t.word 0x24A58CEC\n\t.word 0x8E24A5E8\n\t.word 0x90433F78\n\t.word 0x24844484\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C013561\n\t.word 0x00452821\n\t.word 0x3C12801C\n\t.word 0x8E501B9C\n\t.word 0x27A50018\n\t.word 0x0C012685\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0x8E24A5E8\n\t.word 0x2610000C\n\t.word 0x0C013561\n\t.word 0x24844484\n\t.word 0x02002021\n\t.word 0x3C06801B\n\t.word 0x97A20018\n\t.word 0x97A3001A\n\t.word 0x24C58D3C\n\t.word 0xA4C28D3C\n\t.word 0x0C0126A5\n\t.word 0xA4A30002\n\t.word 0x8E24A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24844484\n\t.word 0x2610000C\n\t.word 0xAE501B9C\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2B4 */

__asm__(".globl func_801A1834\nfunc_801A1834:\n\t.word 0x27BDFFC0\n\t.word 0x2404002C\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x0000A821\n\t.word 0x3C178010\n\t.word 0x3C168010\n\t.word 0x3C03801B\n\t.word 0x24738D1C\n\t.word 0x3C03800F\n\t.word 0x2463F74C\n\t.word 0x2464FFEC\n\t.word 0x24940004\n\t.word 0x00808821\n\t.word 0x00609021\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020018\n\t.word 0x240200D8\n\t.word 0xA602001A\n\t.word 0x3C02800F\n\t.word 0x3C038010\n\t.word 0x8C44085C\n\t.word 0x8C63A4FC\n\t.word 0x2402FFFF\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xAE020020\n\t.word 0xAE040004\n\t.word 0xAE030010\n\t.L801A18CC:\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x3C05800F\n\t.word 0x0C02F46D\n\t.word 0x24A502C8\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0x30420001\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x00000000\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0x02802021\n\t.word 0x96220002\n\t.word 0x8EE6A5E8\n\t.word 0x02002821\n\t.word 0xA6020024\n\t.word 0x8E630000\n\t.word 0x8EC2A5F0\n\t.word 0x00031880\n\t.word 0xAFA20010\n\t.word 0x8E670004\n\t.word 0x0C02EC6D\n\t.word 0x00C33021\n\t.word 0xAEC2A5F0\n\t.L801A1944:\n\t.word 0x26730008\n\t.word 0x2694002C\n\t.word 0x2631002C\n\t.word 0x26B50001\n\t.word 0x2AA20004\n\t.word 0x1440FFDC\n\t.word 0x2652002C\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

__asm__(".globl func_801A1998\nfunc_801A1998:\n\t.word 0x27BDFFF8\n\t.word 0x3C02801C\n\t.word 0x24481BAC\n\t.word 0x00006021\n\t.word 0x240BFF90\n\t.word 0x2406001B\n\t.word 0x24050001\n\t.word 0x24040028\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.L801A19C0:\n\t.word 0x00005021\n\t.word 0x2407FF5C\n\t.word 0x2503000A\n\t.L801A19CC:\n\t.word 0xA467FFFA\n\t.word 0xA46BFFFC\n\t.word 0xA460FFFE\n\t.word 0x11800003\n\t.word 0xA4600000\n\t.word 0x15860002\n\t.word 0x00000000\n\t.L801A19E8:\n\t.word 0xA4650000\n\t.L801A19EC:\n\t.word 0x11400003\n\t.word 0x00000000\n\t.word 0x15440005\n\t.word 0x00000000\n\t.L801A19FC:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA4620000\n\t.L801A1A0C:\n\t.word 0x2463000C\n\t.word 0x2508000C\n\t.word 0x254A0001\n\t.word 0x29420029\n\t.word 0x1440FFEB\n\t.word 0x24E70008\n\t.word 0x258C0001\n\t.word 0x2982001C\n\t.word 0x1440FFE4\n\t.word 0x256B0008\n\t.word 0x3C02801C\n\t.word 0x24481BAC\n\t.word 0x00006021\n\t.word 0x01805821\n\t.word 0x3C02801C\n\t.word 0x2451517C\n\t.word 0x3C100900\n\t.word 0x3C192C80\n\t.word 0x37398080\n\t.word 0x01607021\n\t.L801A1A5C:\n\t.word 0x00005021\n\t.word 0x01403821\n\t.word 0x25780007\n\t.word 0x02206821\n\t.word 0x01C07821\n\t.L801A1A70:\n\t.word 0x01F11021\n\t.word 0x2503000C\n\t.word 0x250401EC\n\t.word 0x250501F8\n\t.word 0xAC480000\n\t.word 0x00604021\n\t.word 0x00E01821\n\t.word 0xAC480004\n\t.word 0xAC440008\n\t.word 0x04E10002\n\t.word 0xAC45000C\n\t.word 0x24E3003F\n\t.L801A1AA0:\n\t.word 0x00034983\n\t.word 0x00091980\n\t.word 0x25220016\n\t.word 0x34490120\n\t.word 0x01CD1021\n\t.word 0x24440010\n\t.word 0x24E50008\n\t.word 0x00E33023\n\t.word 0xAC500010\n\t.word 0x28A20140\n\t.word 0xAC990004\n\t.word 0xA086001C\n\t.word 0x14400003\n\t.word 0xA086000C\n\t.word 0x080686B9\n\t.word 0x24C20007\n\t.L801A1AE0:\n\t.word 0x24C20008\n\t.L801A1AE4:\n\t.word 0xA0820024\n\t.word 0x25650008\n\t.word 0x90820024\n\t.word 0xA08B0015\n\t.word 0xA08B000D\n\t.word 0xA0820014\n\t.word 0x28A200D8\n\t.word 0x14400002\n\t.word 0x00A01821\n\t.word 0x03001821\n\t.L801A1B0C:\n\t.word 0x01CD1021\n\t.word 0xA0830025\n\t.word 0xA083001D\n\t.word 0xA4890016\n\t.word 0x24440038\n\t.word 0x24E50008\n\t.word 0xAC500038\n\t.word 0x28A20140\n\t.word 0xAC990004\n\t.word 0xA086001C\n\t.word 0x14400003\n\t.word 0xA086000C\n\t.word 0x080686D2\n\t.word 0x24C20007\n\t.L801A1B44:\n\t.word 0x24C20008\n\t.L801A1B48:\n\t.word 0xA0820024\n\t.word 0x25650008\n\t.word 0x90820024\n\t.word 0xA08B0015\n\t.word 0xA08B000D\n\t.word 0xA0820014\n\t.word 0x28A200D8\n\t.word 0x14400002\n\t.word 0x00A01821\n\t.word 0x03001821\n\t.L801A1B70:\n\t.word 0x25AD0060\n\t.word 0x25EF0060\n\t.word 0x254A0001\n\t.word 0x24E70008\n\t.word 0x29420028\n\t.word 0xA0830025\n\t.word 0xA083001D\n\t.word 0x1440FFB8\n\t.word 0xA4890016\n\t.word 0x2508000C\n\t.word 0x25CE0F00\n\t.word 0x258C0001\n\t.word 0x2982001B\n\t.word 0x1440FFAD\n\t.word 0x00A05821\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x228 */

__asm__(".globl func_801A1BC0\nfunc_801A1BC0:\n\t.word 0x27BDFFC8\n\t.word 0x00801821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0x00032280\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1BE4:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1BFC:\n\t.word 0x00002012\n\t.word 0x00031043\n\t.word 0x244200D0\n\t.word 0x00620018\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0000F012\n\t.word 0x0C00FB59\n\t.word 0xAFB10014\n\t.word 0x02020018\n\t.word 0x00001812\n\t.word 0x0003BB03\n\t.word 0x00172300\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1C58:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1C70:\n\t.word 0x00002012\n\t.word 0x0C00FB59\n\t.word 0x0000B021\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x0003BB03\n\t.word 0x3C02801C\n\t.word 0x24551BAC\n\t.word 0x0000A021\n\t.L801A1C98:\n\t.word 0x26B30008\n\t.word 0x02809021\n\t.L801A1CA0:\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x1440002C\n\t.word 0x3C0263E7\n\t.word 0x3442063F\n\t.word 0x02420018\n\t.word 0x001217C3\n\t.word 0x00003010\n\t.word 0x00061903\n\t.word 0x00628823\n\t.word 0x0C00FB8D\n\t.word 0x02202021\n\t.word 0x00022040\n\t.word 0x00822021\n\t.word 0x00042240\n\t.word 0x0C00FB59\n\t.word 0x00042303\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x000319C0\n\t.word 0x00031B03\n\t.word 0x00161280\n\t.word 0x00628021\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x000217C3\n\t.word 0x00003010\n\t.word 0x00061843\n\t.word 0x0C00FB59\n\t.word 0x00628023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621823\n\t.word 0x000319C0\n\t.word 0x00038B03\n\t.word 0x03D02021\n\t.word 0x0C00FB59\n\t.word 0x00912021\n\t.word 0x02E20018\n\t.word 0x00003012\n\t.word 0x00061303\n\t.word 0xA6620000\n\t.L801A1D60:\n\t.word 0x26521800\n\t.word 0x26940001\n\t.word 0x2673000C\n\t.word 0x2A820029\n\t.word 0x1440FFCB\n\t.word 0x26B5000C\n\t.word 0x26D60001\n\t.word 0x2AC2001C\n\t.word 0x1440FFC5\n\t.word 0x0000A021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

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

__asm__(".globl func_801A1DE0\nfunc_801A1DE0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0xAFB10034\n\t.word 0x00A08821\n\t.word 0xAFBF0038\n\t.word 0x0C06876F\n\t.word 0x27A40010\n\t.word 0x27A40010\n\t.word 0x3C028010\n\t.word 0x8443A500\n\t.word 0x24020004\n\t.word 0xAFA20024\n\t.word 0xAFA20028\n\t.word 0x0C0101A9\n\t.word 0xAFA3002C\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x00005021\n\t.word 0x3C02801C\n\t.word 0x24481BAC\n\t.word 0x01403021\n\t.L801A1E38:\n\t.word 0x00003821\n\t.word 0x00C02821\n\t.word 0x01002021\n\t.L801A1E44:\n\t.word 0x00A41021\n\t.word 0x24430004\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xE84E0000\n\t.word 0x24E70001\n\t.word 0x28E20029\n\t.word 0x1440FFF5\n\t.word 0x2484000C\n\t.word 0x254A0001\n\t.word 0x2942001C\n\t.word 0x1440FFEE\n\t.word 0x24C601EC\n\t.word 0x3C02801C\n\t.word 0x2449517C\n\t.word 0x00005021\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x000210C0\n\t.word 0x244D0010\n\t.word 0x3C0F2C00\n\t.word 0x00003821\n\t.L801A1EA8:\n\t.word 0x022F6025\n\t.word 0x3C0E8010\n\t.word 0x3C0800FF\n\t.word 0x3508FFFF\n\t.word 0x3C0BFF00\n\t.word 0x2526000C\n\t.L801A1EC0:\n\t.word 0x012D2021\n\t.word 0xAC8C0004\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8CC2FFF8\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAC820010\n\t.word 0x8CC2FFFC\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x25290060\n\t.word 0xAC820018\n\t.word 0x8CC20000\n\t.word 0x24E70001\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8DC5A5E8\n\t.word 0x8C820000\n\t.word 0x8CA34068\n\t.word 0x004B1024\n\t.word 0x00681824\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x8CA24068\n\t.word 0x00882024\n\t.word 0x004B1024\n\t.word 0x00441025\n\t.word 0xACA24068\n\t.word 0x28E20028\n\t.word 0x1440FFDC\n\t.word 0x24C60060\n\t.word 0x254A0001\n\t.word 0x2942001B\n\t.word 0x1440FFD2\n\t.word 0x00003821\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

extern u32 D_801A8B50[];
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
        func_801A1DE0(D_800E3F78[0], D_801A8B50[*(s16 *)(arg0 + 0xC)]);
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

__asm__(".globl func_801A2054\nfunc_801A2054:\n\t.word 0x27BDFFC0\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0x2404006C\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x24040088\n\t.word 0x0C02CDA6\n\t.word 0x0040A021\n\t.word 0x0000B021\n\t.word 0x00409021\n\t.word 0x265E0068\n\t.word 0x3C02801B\n\t.word 0x24428854\n\t.word 0xAFA00010\n\t.word 0xAE820000\n\t.word 0x24020033\n\t.word 0xAE82001C\n\t.word 0x2402F000\n\t.word 0xAE800008\n\t.word 0xAE400058\n\t.word 0xAE40005C\n\t.word 0xAE420060\n\t.word 0x86A20018\n\t.word 0x26530008\n\t.word 0xAE420068\n\t.word 0x86A2001A\n\t.word 0x26570028\n\t.word 0xAE42006C\n\t.word 0x3C02801E\n\t.word 0x86A3001C\n\t.word 0x2451E67C\n\t.word 0xAE430070\n\t.L801A20F8:\n\t.word 0x96220000\n\t.word 0x96A3000E\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400090\n\t.word 0x26440058\n\t.word 0x86220008\n\t.word 0x03C02821\n\t.word 0xAE42001C\n\t.word 0x8622000A\n\t.word 0x26500078\n\t.word 0xAE420020\n\t.word 0x8622000C\n\t.word 0x02003021\n\t.word 0x0C031BAB\n\t.word 0xAE420024\n\t.word 0x00402021\n\t.word 0x02602821\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x02E02821\n\t.word 0x8624000E\n\t.word 0x0C031BE2\n\t.word 0x03C03021\n\t.word 0x02E02021\n\t.word 0x0C010099\n\t.word 0x02602821\n\t.word 0x02E02021\n\t.word 0x02402821\n\t.word 0x96220016\n\t.word 0x02403021\n\t.word 0xA6400002\n\t.word 0xA6400004\n\t.word 0x0C010135\n\t.word 0xA6420000\n\t.word 0x02602021\n\t.word 0x86430000\n\t.word 0x8E42001C\n\t.word 0x86450002\n\t.word 0x86460004\n\t.word 0x00431021\n\t.word 0xAE42001C\n\t.word 0x8E420020\n\t.word 0x8E430024\n\t.word 0x00451021\n\t.word 0x00661821\n\t.word 0xAE420020\n\t.word 0xAE430024\n\t.word 0x86220006\n\t.word 0x26450048\n\t.word 0xAE420050\n\t.word 0xAE42004C\n\t.word 0x0C010159\n\t.word 0xAE420048\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02602821\n\t.word 0x0C00FF09\n\t.word 0x02603021\n\t.word 0x0C0101A9\n\t.word 0x02602021\n\t.word 0x0C0101CD\n\t.word 0x02602021\n\t.word 0x3C03801B\n\t.word 0x86220002\n\t.word 0x24638C3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE820020\n\t.word 0x86240004\n\t.word 0x00000000\n\t.word 0x28820006\n\t.word 0x1440000C\n\t.word 0x2484FFFA\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8E83001C\n\t.word 0x00021040\n\t.word 0xAE82000C\n\t.word 0x346300C0\n\t.word 0xAE83001C\n\t.L801A2254:\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C10801C\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E071B9C\n\t.word 0x0C0684E6\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600031\n\t.word 0xAE021B9C\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220004\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000C\n\t.word 0x10400027\n\t.word 0x3C059249\n\t.word 0x34A52493\n\t.word 0x8FA90010\n\t.word 0x96220002\n\t.word 0x25290001\n\t.word 0x24420001\n\t.word 0x3042000F\n\t.word 0xAFA90010\n\t.word 0xA6220002\n\t.word 0x96220008\n\t.word 0x96230010\n\t.word 0x96280006\n\t.word 0x96260014\n\t.word 0x00431021\n\t.word 0x00083C00\n\t.word 0x00072403\n\t.word 0x00073FC3\n\t.word 0x00850018\n\t.word 0xA6220008\n\t.word 0x9622000A\n\t.word 0x96250012\n\t.word 0x9623000C\n\t.word 0x00451021\n\t.word 0xA622000A\n\t.word 0x9622000E\n\t.word 0x00661821\n\t.word 0xA623000C\n\t.word 0x96230016\n\t.word 0x24420200\n\t.word 0x2463000A\n\t.word 0xA622000E\n\t.word 0xA6230016\n\t.word 0x00004810\n\t.word 0x01242021\n\t.word 0x00042083\n\t.word 0x00872023\n\t.word 0x01044021\n\t.word 0x080688D3\n\t.word 0xA6280006\n\t.L801A2348:\n\t.word 0xA6200000\n\t.L801A234C:\n\t.word 0x26D60001\n\t.word 0x2AC20064\n\t.word 0x1440FF68\n\t.word 0x26310018\n\t.word 0x0C02CDAE\n\t.word 0x24040088\n\t.word 0x0C02CDAE\n\t.word 0x2404006C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400059\n\t.word 0x00001021\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x2C420015\n\t.word 0x10400040\n\t.word 0x3C02801E\n\t.word 0x0000B021\n\t.word 0x2447E67C\n\t.L801A23A0:\n\t.word 0x00001821\n\t.word 0x00E02021\n\t.L801A23A8:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A23CC:\n\t.word 0x10400031\n\t.word 0x00000000\n\t.word 0x00032040\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x96A2000E\n\t.word 0x00872021\n\t.word 0xA4820000\n\t.word 0x96A30022\n\t.word 0x24020300\n\t.word 0xA4800004\n\t.word 0xA4820006\n\t.word 0xA4830002\n\t.word 0x8AA20013\n\t.word 0x9AA20010\n\t.word 0x8AA30017\n\t.word 0x9AA30014\n\t.word 0xA882000B\n\t.word 0xB8820008\n\t.word 0xA883000F\n\t.word 0xB883000C\n\t.word 0x96A20020\n\t.word 0x00000000\n\t.word 0xA482000E\n\t.word 0x86A20018\n\t.word 0x00000000\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000212C3\n\t.word 0xA4820010\n\t.word 0x86A2001A\n\t.word 0x26D60001\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000212C3\n\t.word 0xA4820012\n\t.word 0x86A5001C\n\t.word 0x24020064\n\t.word 0xA4820016\n\t.word 0x00051880\n\t.word 0x00651821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x000212C3\n\t.word 0x1AC0FFC4\n\t.word 0xA4820014\n\t.L801A2494:\n\t.word 0x96A20020\n\t.word 0x96A30022\n\t.word 0x24420100\n\t.word 0x2463FFFF\n\t.word 0xA6A20020\n\t.word 0x96A2000C\n\t.word 0x3063000F\n\t.word 0xA6A30022\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000C\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x8FA90010\n\t.word 0x00000000\n\t.word 0x15200002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A24E4:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C4 */

__asm__(".globl func_801A2518\nfunc_801A2518:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFC0\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00018\n\t.word 0x08068A04\n\t.word 0x00001021\n\t.L801A255C:\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C068666\n\t.word 0x00000000\n\t.L801A2574:\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x1462001B\n\t.word 0x24020006\n\t.word 0x3C05801E\n\t.word 0x24A5EFDC\n\t.word 0x3C11801B\n\t.word 0x3C06801A\n\t.word 0x24C62A98\n\t.word 0x3C10800F\n\t.word 0x8E228D48\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CED5\n\t.word 0x00902021\n\t.word 0x8E228D48\n\t.word 0x24050001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x8643000C\n\t.word 0x24020006\n\t.L801A25EC:\n\t.word 0x14620063\n\t.word 0x3C02800F\n\t.word 0x00008821\n\t.word 0x3C15801B\n\t.word 0x2457F2D0\n\t.word 0x26F60040\n\t.word 0x3C02801B\n\t.word 0x24428BFC\n\t.word 0x24540008\n\t.word 0x00409821\n\t.L801A2614:\n\t.word 0x3C04801B\n\t.word 0x24849B8C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52054\n\t.word 0x240500F1\n\t.word 0x24060800\n\t.word 0x00408021\n\t.word 0x24020001\n\t.word 0x02221004\n\t.word 0x8EA38D48\n\t.word 0x26470010\n\t.word 0xA600000C\n\t.word 0xA602000E\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00972021\n\t.word 0x02602821\n\t.word 0x8EA28D48\n\t.word 0x27A60010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C010135\n\t.word 0x00962021\n\t.word 0x02802821\n\t.word 0x27A60010\n\t.word 0x96420010\n\t.word 0x97A30010\n\t.word 0x8EA78D48\n\t.word 0x00431021\n\t.word 0x00072080\n\t.word 0x00872021\n\t.word 0x000420C0\n\t.word 0x00872023\n\t.word 0xA6020010\n\t.word 0x96420012\n\t.word 0x97A30012\n\t.word 0x00042080\n\t.word 0x00431021\n\t.word 0xA6020012\n\t.word 0x96420014\n\t.word 0x97A30014\n\t.word 0x00962021\n\t.word 0x00431021\n\t.word 0x0C010135\n\t.word 0xA6020014\n\t.word 0x26040018\n\t.word 0x00802821\n\t.word 0x96420010\n\t.word 0x97A30010\n\t.word 0x96060010\n\t.word 0x00431021\n\t.word 0x00461023\n\t.word 0xA6020018\n\t.word 0x96420012\n\t.word 0x97A30012\n\t.word 0x96060012\n\t.word 0x00431021\n\t.word 0x00461023\n\t.word 0xA602001A\n\t.word 0x96420014\n\t.word 0x97A30014\n\t.word 0x96060014\n\t.word 0x00431021\n\t.word 0x00461023\n\t.word 0x0C00FD81\n\t.word 0xA602001C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801A2754:\n\t.word 0x26940010\n\t.word 0x26730010\n\t.word 0x26310002\n\t.word 0x00021303\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6020020\n\t.word 0x2A220008\n\t.word 0x1440FFA7\n\t.word 0xA6000022\n\t.L801A277C:\n\t.word 0x8643000C\n\t.word 0x2402000E\n\t.word 0x14620009\n\t.word 0x24020029\n\t.word 0x3C04801B\n\t.word 0x24849B8C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A51F7C\n\t.word 0xA440000C\n\t.word 0x8643000C\n\t.word 0x24020029\n\t.L801A27AC:\n\t.word 0x14620009\n\t.word 0x3C02801B\n\t.word 0x8C428D40\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.L801A27D4:\n\t.word 0x8643000C\n\t.word 0x24020006\n\t.word 0x14620005\n\t.word 0x3C04801B\n\t.word 0x24848AC4\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A27F4:\n\t.word 0x9643000C\n\t.word 0x3C04002D\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801A2810:\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

s32 func_801A2840(u8 *arg0) {
    extern u8 D_801A9B9C[];
    extern void func_800B2FF8(void *, u8 *);
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801A9B9C, arg0 + 0xE);
    }
    *(u16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801A2898\nfunc_801A2898:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C02801B\n\t.word 0x24439B9C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3402C000\n\t.word 0x00621821\n\t.L801A28CC:\n\t.word 0x3C02801C\n\t.word 0xAC431B9C\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x24849B8C\n\t.word 0x00408021\n\t.word 0x16000009\n\t.word 0x2E020001\n\t.word 0x3C04801B\n\t.word 0x24848D6C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52840\n\t.word 0xA440000C\n\t.word 0xA440000E\n\t.word 0x2E020001\n\t.L801A290C:\n\t.word 0x9623000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */
