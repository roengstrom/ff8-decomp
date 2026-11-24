/**
 * @file effect_169.c
 * @brief Gastric Juice
 */
#include "common.h"
#include "psxsdk/libgpu.h"
#include "battle.h"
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
extern void func_801A4068(void);
extern void func_801A421C(void);
extern u8 D_801A4288[];
extern u8 D_801A43D4[];
extern void *D_801CE238;
extern s32 D_801CE23C;
extern s32 D_801CE240;
extern u8 D_801CE248[];
extern u8 D_801CE258[];
extern u8 D_801CE268[];
extern u8 D_801CF078[];
extern u8 *D_801CF088;
extern u8 D_801D0158[];

void *func_801A0000(func_801A0000_arg0 *arg0) {
    func_801A0000_Alloc *alloc;
    s32 *p;
    s32 i;

    D_801CF088 = D_801A43D4;
    D_801CE238 = arg0;
    D_801CE23C = arg0->anims->parts->unk000;
    D_801CE240 = arg0->slot;
    func_800B2A00(D_801CE258, D_801CE248, 0x10, 1);
    ((func_801A0000_Alloc *)func_800B2A84(D_801CE258, (s32)func_801A421C))->unkC = 0;
    func_800B2A00(D_801CF078, D_801CE268, 0x24, 100);
    alloc = func_800B2A84(D_801CF078, (s32)func_801A4068);
    i = 0x63;
    p = (s32 *)D_801D0158;
    p = (s32 *)((u8 *)p + 0x948);
    alloc->unkC = 0;
    alloc->unkE = 0;
    do {
        *p = 0;
        i--;
        p -= 6;
    } while (i >= 0);
    func_800C3BE0(D_801A4288);
    func_800BB084(D_801A43D4);
    return D_801CE258;
}

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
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
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct { u32 tag; u32 rgb; u16 x0, y0, x1, y1, x2, y2; } func_801A0108_Tri;
typedef struct {
    s32 *stream;
    u32 *verts;
    u8 r, g, b, pad0B;
    s32 depth;
    u16 tpage, pad12, clut, pad16;
    s32 unk018;
    u32 flags;
    s32 *cursor;
    s32 nclip;
    u8 pad28[4];
    s32 otz;
    u32 gteFlag;
    u8 pad34[0x24];
    s32 unk058;
} func_801A0108_arg0;

typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} func_801A0108_uv;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    func_801A0108_uv uv0;
    u16 x1, y1;
    func_801A0108_uv uv1;
    u16 x2, y2;
    func_801A0108_uv uv2;
    u32 unk020;
} func_801A0108_prim;

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0;
    u32 uv1;
} func_801A0108_emit;

extern func_801A0108_Tri *func_801A0EF8(func_801A0108_arg0 *, u32 *, s32, func_801A0108_Tri *);

func_801A0108_Tri *func_801A0108(func_801A0108_arg0 *s, u32 *ot, s32 otShift, func_801A0108_Tri *poly) {
    func_801A0108_emit *tri;
    func_801A0108_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A0108_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A0108_emit *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 8);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & EFFECT_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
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
                        prim->unk020 = s->unk058;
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
    return (func_801A0108_Tri *)prim;
}

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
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

typedef struct { u32 tag; } func_801A0498_Tri;

typedef struct {
    u32 stream;
    u32 *verts;
    u8 r, g, b, pad00B;
    s32 depth;
    u16 tpage;
    u8 pad012[2];
    u16 clut;
    u8 pad016[2];
    s32 unk018;
    u32 flags;
    s32 *cursor;
    s32 nclip;
    u8 pad028[4];
    s32 otz;
    u32 gteFlag;
    u8 pad034[0x58 - 0x34];
    u32 unk058;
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
    u16 x0;
    u16 y0;
    func_801A0498_uv uv0;
    u16 x1;
    u16 y1;
    func_801A0498_uv uv1;
    u16 x2;
    u16 y2;
    func_801A0498_uv uv2;
    u16 x3;
    u16 y3;
    func_801A0498_uv uv3;
    u32 unk028;
} func_801A0498_prim;

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u16 idx2;
    u16 idx3;
    u32 uv0;
    u32 uv1;
    u32 uv23;
} func_801A0498_quad;

func_801A0498_Tri *func_801A0498(func_801A0498_arg0 *s, u32 *ot, s32 otShift, func_801A0498_Tri *poly) {
    func_801A0498_quad *quad;
    func_801A0498_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A0498_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A0498_quad *)next;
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
    return (func_801A0498_Tri *)prim;
}

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80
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
#define EFFECT_CLIP_Y0 0x10
#define EFFECT_CLIP_Y1 0x20
#define EFFECT_CLIP_Y2 0x40
#define EFFECT_CLIP_TRI_X (EFFECT_CLIP_X0 | EFFECT_CLIP_X1 | EFFECT_CLIP_X2)
#define EFFECT_CLIP_TRI_Y (EFFECT_CLIP_Y0 | EFFECT_CLIP_Y1 | EFFECT_CLIP_Y2)
#define EFFECT_EMIT_CLIP_X 0x141
#define EFFECT_EMIT_CLIP_Y 0xD9
#define EFFECT_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct { u32 tag; } func_801A088C_Tri;

typedef struct {
    u32 stream;
    u32 *verts;
    u8 r, g, b, pad00B;
    s32 depth;
    u16 tpage;
    u8 pad012[2];
    u16 clut;
    u8 pad016[2];
    s32 unk018;
    u32 flags;
    s32 *cursor;
    s32 nclip;
    u8 pad028[4];
    s32 otz;
    u32 gteFlag;
    u8 pad034[0x24];
    u32 unk058;
} func_801A088C_arg0;

typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} func_801A088C_uv;

typedef struct {
    u32 tag;
    u32 rgb0;
    u16 x0, y0;
    func_801A088C_uv uv0;
    u32 rgb1;
    u16 x1, y1;
    func_801A088C_uv uv1;
    u32 rgb2;
    u16 x2, y2;
    func_801A088C_uv uv2;
    u32 unk028;
} func_801A088C_prim;

typedef struct {
    u32 colour0;
    u16 idx0, idx1;
    u32 idx2uv2;
    u32 uv0, uv1, colour1, colour2;
} func_801A088C_emit;

extern func_801A088C_Tri *func_801A1B0C(func_801A088C_arg0 *, u32 *, s32, func_801A088C_Tri *);

func_801A088C_Tri *func_801A088C(func_801A088C_arg0 *s, u32 *ot,
                                           s32 otShift, func_801A088C_Tri *poly) {
    func_801A088C_emit *tri;
    func_801A088C_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A088C_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A088C_emit *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[(u16)tri->idx2uv2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 0xA);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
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
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED))) {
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
                        prim->unk028 = s->unk058;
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
    return (func_801A088C_Tri *)prim;
}

__asm__(".globl func_801A0C5C\nfunc_801A0C5C:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B200104\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0024\n\t.word 0x24E90034\n\t.L801A0CA4:\n\t.word 0x9564FFE4\n\t.word 0x9563FFE6\n\t.word 0x9562FFE8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000D\n\t.word 0xA122FFCF\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFD0\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFD0\n\t.L801A0D1C:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFD0\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFD0\n\t.L801A0D40:\n\t.word 0x8D62FFEC\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFD8\n\t.word 0x8D62FFF0\n\t.word 0x8D430018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22FFE4\n\t.word 0x8D430018\n\t.word 0x8D62FFF4\n\t.word 0x00032400\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xAD22FFF0\n\t.word 0x00021402\n\t.word 0xAD22FFFC\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000B8\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620400\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFE6\n\t.word 0x95430010\n\t.word 0x0806837B\n\t.word 0x00431021\n\t.L801A0DDC:\n\t.word 0x30620100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95420010\n\t.L801A0DEC:\n\t.word 0x00000000\n\t.word 0xA522FFE6\n\t.L801A0DF4:\n\t.word 0x8D43001C\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x9522FFDA\n\t.word 0x95430014\n\t.word 0x0806838A\n\t.word 0x00431021\n\t.L801A0E18:\n\t.word 0x30620200\n\t.word 0x10400005\n\t.word 0x00004021\n\t.word 0x95420014\n\t.L801A0E28:\n\t.word 0x00000000\n\t.word 0xA522FFDA\n\t.word 0x00004021\n\t.L801A0E34:\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400090\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400089\n\t.word 0x00000000\n\t.L801A0E68:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9562FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9522FFD4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A0EB8:\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A0ED0:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A0EE8:\n\t.word 0x9522FFD6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A0F00:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A0F18:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A0F30:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A0F58:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A0F74:\n\t.word 0x2402000F\n\t.word 0x10620043\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620040\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25A30018\n\t.word 0x25A2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9760000\n\t.word 0xC9660000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x0806840B\n\t.word 0x00000000\n\t.L801A1008:\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFDC\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.L801A102C:\n\t.word 0x8D420058\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290038\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70038\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1088:\n\t.word 0x25EF0001\n\t.word 0x256B0024\n\t.word 0x01F9102A\n\t.word 0x1440FF03\n\t.word 0x25AD0024\n\t.L801A109C:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x45C */

s32 func_801A10B8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(*(s32 *)(arg0 + 0x1C) & 0x2000)) {
        *(u8 **)(arg0 + 4) = *(u8 **)(arg0) + 8;
    }
    *(u8 **)(arg0 + 0x20) = *(u8 **)(arg0) + *(s32 *)*(u8 **)(arg0);
    if (!(*(s32 *)(arg0 + 0x1C) & 0x1000)) {
        *(s32 *)(arg0 + 0x18) = 0;
    }
    *(s32 *)(arg0 + 0x58) = 0xE1000220;
    gte_SetFarColor(arg0[8], arg0[9], arg0[10]);

    v1 = *(s32 **)(arg0 + 0x20);
    *(s32 **)(arg0 + 0x20) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = (s32)func_801A0108((func_801A0108_arg0 *)arg0, (u32 *)arg1, arg2, (func_801A0108_Tri *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x20))++;
    }

    v1 = *(s32 **)(arg0 + 0x20);
    if (v1[0] != 0) {
        arg3 = (s32)func_801A0498((func_801A0498_arg0 *)arg0, (u32 *)arg1, arg2,
                                  (func_801A0498_Tri *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x20))++;
    }

    v1 = *(s32 **)(arg0 + 0x20);
    *(s32 **)(arg0 + 0x20) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = (s32)func_801A088C((func_801A088C_arg0 *)arg0, (u32 *)arg1, arg2, (func_801A088C_Tri *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x20))++;
    }

    v1 = *(s32 **)(arg0 + 0x20);
    if (v1[0] != 0) {
        arg3 = func_801A0C5C(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x20))++;
    }
    return arg3;
}

__asm__(".globl func_801A1248\nfunc_801A1248:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB1001C\n\t.word 0x00E08821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFA50044\n\t.word 0xAFA60048\n\t.word 0x8E1E0000\n\t.word 0x96020008\n\t.word 0x8E080004\n\t.word 0x0000B821\n\t.word 0x10400144\n\t.word 0xAFA80010\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x27D50004\n\t.word 0x26330014\n\t.L801A12AC:\n\t.word 0x97C20000\n\t.word 0x8FA80010\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00481021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x96A2FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00481021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030063\n\t.word 0xBA030060\n\t.word 0xAA040067\n\t.word 0xBA040064\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00481021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x26040058\n\t.word 0x26030060\n\t.word 0x26020068\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020700\n\t.word 0x3C030200\n\t.word 0x3C042400\n\t.word 0xAE220000\n\t.word 0x8EA60008\n\t.word 0x8E02001C\n\t.word 0x00C31824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAE62FFF0\n\t.word 0x8EA20004\n\t.word 0x00C52824\n\t.word 0xAE650000\n\t.word 0xAE62FFF8\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020048\n\t.word 0xE8580000\n\t.word 0x8E020048\n\t.word 0x00000000\n\t.word 0x184000ED\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x86A20002\n\t.word 0x00000000\n\t.word 0xAE620008\n\t.word 0x26020050\n\t.word 0xE8470000\n\t.word 0x8E020050\n\t.word 0x8FA80048\n\t.word 0x8E230000\n\t.word 0x01023007\n\t.word 0x8FA80044\n\t.word 0x00061080\n\t.word 0x0048A021\n\t.word 0x3C08FF00\n\t.word 0x8E820000\n\t.word 0x00681824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8E820000\n\t.word 0x02361824\n\t.word 0x00481024\n\t.word 0x00431025\n\t.word 0xAE820000\n\t.word 0x96020058\n\t.word 0x960300A8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020058\n\t.word 0x86020058\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x960300AC\n\t.word 0x9602005A\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602005A\n\t.word 0x00002812\n\t.word 0x8602005A\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x9603005C\n\t.word 0x960200B0\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x26730020\n\t.word 0x00009021\n\t.word 0x26310020\n\t.word 0xA603005C\n\t.word 0x00A42021\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x8E0400B4\n\t.word 0x00401821\n\t.word 0x0064102A\n\t.word 0x10400010\n\t.word 0x00031B00\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1500:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1518:\n\t.word 0x00001812\n\t.word 0x24120001\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0xA602005E\n\t.L801A152C:\n\t.word 0x96020060\n\t.word 0x960300A8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020060\n\t.word 0x86020060\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x960300AC\n\t.word 0x96020062\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020062\n\t.word 0x00002812\n\t.word 0x86020062\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96030064\n\t.word 0x960200B0\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6030064\n\t.word 0x00A42021\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x8E0400B4\n\t.word 0x00401821\n\t.word 0x0064102A\n\t.word 0x10400010\n\t.word 0x00031B00\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A15C8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A15E0:\n\t.word 0x00001812\n\t.word 0x36520002\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0xA6020066\n\t.L801A15F4:\n\t.word 0x96020068\n\t.word 0x960300A8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020068\n\t.word 0x86020068\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x960300AC\n\t.word 0x9602006A\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602006A\n\t.word 0x00002812\n\t.word 0x8602006A\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x9603006C\n\t.word 0x960200B0\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA603006C\n\t.word 0x00A42021\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x8E0400B4\n\t.word 0x00401821\n\t.word 0x0064102A\n\t.word 0x10400010\n\t.word 0x00031B00\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1690:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A16A8:\n\t.word 0x00001812\n\t.word 0x36520004\n\t.word 0x24021000\n\t.word 0x00431023\n\t.word 0xA602006E\n\t.L801A16BC:\n\t.word 0x12400033\n\t.word 0x3C020600\n\t.word 0xAE220000\n\t.word 0x3C023200\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0xAE62FFF0\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x26230004\n\t.word 0xC8660000\n\t.word 0x2602005E\n\t.word 0x844C0000\n\t.word 0x00000000\n\t.word 0x488C4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8760000\n\t.word 0x26020066\n\t.word 0x844C0000\n\t.word 0x00000000\n\t.word 0x488C4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x2622000C\n\t.word 0xE8560000\n\t.word 0x2602006E\n\t.word 0x844C0000\n\t.word 0x00000000\n\t.word 0x488C4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xEA760000\n\t.word 0x2673001C\n\t.word 0x3C08FF00\n\t.word 0x8E230000\n\t.word 0x8E82FFFC\n\t.word 0x00681824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x02361824\n\t.word 0x8E82FFFC\n\t.word 0x2631001C\n\t.word 0x00481024\n\t.word 0x00431025\n\t.word 0xAE82FFFC\n\t.L801A178C:\n\t.word 0x26F70001\n\t.word 0x26B50010\n\t.word 0x96020008\n\t.word 0x00000000\n\t.word 0x02E2102A\n\t.word 0x1440FEC2\n\t.word 0x27DE0010\n\t.L801A17A8:\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x1040019A\n\t.word 0x0000B821\n\t.word 0x3C1600FF\n\t.word 0x36D6FFFF\n\t.word 0x27D40010\n\t.word 0x26330028\n\t.L801A17C8:\n\t.word 0x97C20000\n\t.word 0x8FA80010\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00481021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03005B\n\t.word 0xBA030058\n\t.word 0xAA04005F\n\t.word 0xBA04005C\n\t.word 0x9682FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00481021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030063\n\t.word 0xBA030060\n\t.word 0xAA040067\n\t.word 0xBA040064\n\t.word 0x9682FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00481021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA03006B\n\t.word 0xBA030068\n\t.word 0xAA04006F\n\t.word 0xBA04006C\n\t.word 0x26040058\n\t.word 0x26030060\n\t.word 0x26020068\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x9682FFF6\n\t.word 0x34A5FFFF\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00481021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xAA030073\n\t.word 0xBA030070\n\t.word 0xAA040077\n\t.word 0xBA040074\n\t.word 0x3C020900\n\t.word 0x3C030200\n\t.word 0x3C042C00\n\t.word 0xAE220000\n\t.word 0x8E86FFFC\n\t.word 0x8E02001C\n\t.word 0x00C31824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAE62FFDC\n\t.word 0x8E82FFF8\n\t.word 0x00C52824\n\t.word 0xAE65FFEC\n\t.word 0xAE62FFE4\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x26020048\n\t.word 0xE8580000\n\t.word 0x8E020048\n\t.word 0x00000000\n\t.word 0x18400137\n\t.word 0x26240008\n\t.word 0x26230010\n\t.word 0x26220018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x26020070\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8E830000\n\t.word 0x00000000\n\t.word 0x00031403\n\t.word 0xAE62FFFC\n\t.word 0x26220020\n\t.word 0xAE63FFF4\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x26020050\n\t.word 0xE8470000\n\t.word 0x8E020050\n\t.word 0x8FA80048\n\t.word 0x8E230000\n\t.word 0x01023007\n\t.word 0x8FA80044\n\t.word 0x00061080\n\t.word 0x0048A821\n\t.word 0x3C08FF00\n\t.word 0x8EA20000\n\t.word 0x00681824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE230000\n\t.word 0x8EA20000\n\t.word 0x02361824\n\t.word 0x00481024\n\t.word 0x00431025\n\t.word 0xAEA20000\n\t.word 0x96020058\n\t.word 0x960300A8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020058\n\t.word 0x86020058\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x960300AC\n\t.word 0x9602005A\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602005A\n\t.word 0x00002812\n\t.word 0x8602005A\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x9603005C\n\t.word 0x960200B0\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0x00009021\n\t.word 0xA603005C\n\t.word 0x00A42021\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x8E0400B4\n\t.word 0x00401821\n\t.word 0x0064102A\n\t.word 0x10400010\n\t.word 0x00031300\n\t.word 0x0044001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1A6C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1A84:\n\t.word 0x00001012\n\t.word 0x24120001\n\t.word 0x24081000\n\t.word 0x01021023\n\t.word 0xA602005E\n\t.L801A1A98:\n\t.word 0x96020060\n\t.word 0x960300A8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020060\n\t.word 0x86020060\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x960300AC\n\t.word 0x96020062\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020062\n\t.word 0x00002812\n\t.word 0x86020062\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96030064\n\t.word 0x960200B0\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6030064\n\t.word 0x00A42021\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x8E0400B4\n\t.word 0x00401821\n\t.word 0x0064102A\n\t.word 0x10400010\n\t.word 0x00031300\n\t.word 0x0044001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1B34:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1B4C:\n\t.word 0x00001012\n\t.word 0x36520002\n\t.word 0x24081000\n\t.word 0x01021023\n\t.word 0xA6020066\n\t.L801A1B60:\n\t.word 0x96020068\n\t.word 0x960300A8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020068\n\t.word 0x86020068\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x960300AC\n\t.word 0x9602006A\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA602006A\n\t.word 0x00002812\n\t.word 0x8602006A\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x9603006C\n\t.word 0x960200B0\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA603006C\n\t.word 0x00A42021\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x8E0400B4\n\t.word 0x00401821\n\t.word 0x0064102A\n\t.word 0x10400010\n\t.word 0x00031300\n\t.word 0x0044001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1BFC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1C14:\n\t.word 0x00001012\n\t.word 0x36520004\n\t.word 0x24081000\n\t.word 0x01021023\n\t.word 0xA602006E\n\t.L801A1C28:\n\t.word 0x96020070\n\t.word 0x960300A8\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020070\n\t.word 0x86020070\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x960300AC\n\t.word 0x96020072\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA6020072\n\t.word 0x00002812\n\t.word 0x86020072\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96030074\n\t.word 0x960200B0\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6030074\n\t.word 0x00A42021\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x8E0400B4\n\t.word 0x00401821\n\t.word 0x0064102A\n\t.word 0x10400010\n\t.word 0x00031300\n\t.word 0x0044001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1CC4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1CDC:\n\t.word 0x00001012\n\t.word 0x36520008\n\t.word 0x24081000\n\t.word 0x01021023\n\t.word 0xA6020076\n\t.L801A1CF0:\n\t.word 0x12400041\n\t.word 0x3C020800\n\t.word 0x26250028\n\t.word 0xAE620000\n\t.word 0x3C023A00\n\t.word 0x26240038\n\t.word 0xACA20004\n\t.word 0x8E62FFE0\n\t.word 0x26230040\n\t.word 0xACA20008\n\t.word 0x26220048\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2623002C\n\t.word 0xC8660000\n\t.word 0x2602005E\n\t.word 0x844C0000\n\t.word 0x00000000\n\t.word 0x488C4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8760000\n\t.word 0x26020066\n\t.word 0x844C0000\n\t.word 0x00000000\n\t.word 0x488C4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x26220034\n\t.word 0xE8560000\n\t.word 0x2602006E\n\t.word 0x844C0000\n\t.word 0x00000000\n\t.word 0x488C4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x2622003C\n\t.word 0xE8560000\n\t.word 0x26020076\n\t.word 0x844C0000\n\t.word 0x00000000\n\t.word 0x488C4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x26220044\n\t.word 0xE8560000\n\t.word 0x2631004C\n\t.word 0x3C08FF00\n\t.word 0x00B62824\n\t.word 0x8E630000\n\t.word 0x8EA2FFFC\n\t.word 0x00681824\n\t.word 0x00561024\n\t.word 0x00621825\n\t.word 0xAE630000\n\t.word 0x8EA2FFFC\n\t.word 0x2673004C\n\t.word 0x00481024\n\t.word 0x00451025\n\t.word 0x08068780\n\t.word 0xAEA2FFFC\n\t.L801A1DF8:\n\t.word 0x26730028\n\t.word 0x26310028\n\t.L801A1E00:\n\t.word 0x26F70001\n\t.word 0x26940014\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x02E2102A\n\t.word 0x1440FE6C\n\t.word 0x27DE0014\n\t.L801A1E1C:\n\t.word 0x02201021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0C */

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
    /* 0xC */ u8 pad[0x44];
    /* 0x50 */ s32 otz;
} Ctx;

s32 *func_801A1E54(Ctx *arg0, u32 *arg1, s32 arg2, s32 *arg3) {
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

#undef gte_ldv0
#undef gte_rtps
#undef gte_stsxy2
#undef gte_avsz4

extern u8 *D_801CF08C;

__asm__(".globl func_801A2120\nfunc_801A2120:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x00E0B821\n\t.word 0x8FA70048\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFBF0030\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x8EB20004\n\t.word 0x8EA20000\n\t.word 0x920900B8\n\t.word 0x920A00B9\n\t.word 0x920B00BA\n\t.word 0x8E540000\n\t.word 0x26520004\n\t.word 0x24530010\n\t.word 0x00096100\n\t.word 0x000A6900\n\t.word 0x000B7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x1A800076\n\t.word 0x00008821\n\t.L801A219C:\n\t.word 0x8EA30004\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0x8E030020\n\t.word 0x02221004\n\t.word 0x00621824\n\t.word 0x10600068\n\t.word 0x26520004\n\t.word 0x84860000\n\t.word 0x24840002\n\t.word 0x8E080004\n\t.word 0x18C0003A\n\t.word 0x00002821\n\t.L801A21D8:\n\t.word 0x84820000\n\t.word 0x24840002\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x02631821\n\t.word 0x24630010\n\t.word 0x8C6C0000\n\t.word 0x8C6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C6C0008\n\t.word 0x8C6D000C\n\t.word 0x8C6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C6C0014\n\t.word 0x8C6D0018\n\t.word 0x48CC2800\n\t.word 0x8C6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x848F0000\n\t.word 0x24840002\n\t.word 0x11E0001B\n\t.word 0x21EFFFFF\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.L801A2258:\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24840006\n\t.word 0x25080008\n\t.word 0x4A480012\n\t.word 0x948D0002\n\t.word 0x948C0000\n\t.word 0x480E4800\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x480D5000\n\t.word 0x31CEFFFF\n\t.word 0x000D6C00\n\t.word 0x01AE6825\n\t.word 0x480E5800\n\t.word 0xAD0DFFF8\n\t.word 0x31CEFFFF\n\t.word 0xAD0EFFFC\n\t.word 0x948E0004\n\t.word 0x15E0FFEC\n\t.word 0x21EFFFFF\n\t.L801A22AC:\n\t.word 0x24A50001\n\t.word 0x00A6102A\n\t.word 0x1440FFC8\n\t.word 0x00000000\n\t.L801A22BC:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0x3C09800F\n\t.word 0x252902C8\n\t.word 0xA6020008\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA602000A\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA602000C\n\t.word 0x94820000\n\t.word 0x24840006\n\t.word 0xAE040000\n\t.word 0xA602000E\n\t.word 0x8D2C0000\n\t.word 0x8D2D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D2C0008\n\t.word 0x8D2D000C\n\t.word 0x8D2E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0A800F\n\t.word 0x254A02C8\n\t.word 0x8D4C0014\n\t.word 0x8D4D0018\n\t.word 0x48CC2800\n\t.word 0x8D4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x02C02821\n\t.word 0x0C068492\n\t.word 0x02E03021\n\t.word 0x00403821\n\t.L801A2360:\n\t.word 0x26310001\n\t.word 0x0234102A\n\t.word 0x1440FF8C\n\t.word 0x00000000\n\t.L801A2370:\n\t.word 0x00E01021\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x284 */

__asm__(".globl func_801A23A4\nfunc_801A23A4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1440000A\n\t.word 0x26720060\n\t.word 0x02602021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0xAE02A5F0\n\t.L801A2404:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26700040\n\t.word 0x02002821\n\t.word 0x263400BC\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6220018\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA6200014\n\t.word 0xA6200016\n\t.word 0xA622001A\n\t.word 0xAE230004\n\t.word 0x8E620028\n\t.word 0x02202821\n\t.word 0xAE22001C\n\t.word 0x8E62007C\n\t.word 0x3C108010\n\t.word 0xAE220020\n\t.word 0x92620007\n\t.word 0x3C158010\n\t.word 0xA222002A\n\t.word 0xA2220029\n\t.word 0xA2220028\n\t.word 0x3C028010\n\t.word 0x8C42A4FC\n\t.word 0x8E03A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAE220010\n\t.word 0xAFA30010\n\t.word 0x8E440004\n\t.word 0x0C068848\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.word 0x8E640078\n\t.word 0x00000000\n\t.word 0x10800015\n\t.word 0x00000000\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400010\n\t.word 0x00809021\n\t.word 0x02802821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAE220020\n\t.word 0x02202821\n\t.word 0x8E02A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E440004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.L801A2510:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

void func_801A2538(SVECTOR *arg0, SVECTOR *arg1, u32 color) {
    u8 *prim;
    s32 otz;

    gte_SetRotMatrix(&D_800F02C8);
    gte_SetTransMatrix(&D_800F02C8);
    prim = D_801CF08C;
    gte_ldv3(arg0, arg1, arg1);
    gte_rtpt();
    *(u32 *)(prim + 4) = color;
    *(u32 *)(prim + 0xC) = color;
    setlen(prim, 4);
    setcode(prim, 0x52);
    gte_stsxy3(prim + 8, prim + 0x10, prim + 0x10);
    gte_avsz3();
    gte_stotz(&otz);
    addPrim(&D_800FA5E8->ot[otz >> 2], prim);
    prim += 0x14;
    D_801CF08C = prim;
}

__asm__(".globl func_801A2658\nfunc_801A2658:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8622000E\n\t.word 0x86230018\n\t.word 0x9626001C\n\t.word 0x00022100\n\t.word 0x00822021\n\t.word 0x00042100\n\t.word 0x3C02801D\n\t.word 0x2442F098\n\t.word 0x00822021\n\t.word 0x000318C0\n\t.word 0x24630030\n\t.word 0x00832021\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x000634C3\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x2442C9F4\n\t.word 0xACA20000\n\t.word 0x9622000C\n\t.word 0xA4A00024\n\t.word 0x30420007\n\t.word 0xA4A20004\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x1C60000B\n\t.word 0x00A02021\n\t.word 0x000321C0\n\t.word 0x000315C0\n\t.word 0x00031BC0\n\t.word 0x00431025\n\t.word 0x94A30024\n\t.word 0x00822025\n\t.word 0xACA4001C\n\t.word 0x34630004\n\t.word 0xA4A30024\n\t.word 0x00A02021\n\t.L801A2710:\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07F08C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0xAE02F08C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400015\n\t.word 0x00001021\n\t.word 0x96240018\n\t.word 0x9623001A\n\t.word 0x8622001A\n\t.word 0x00832021\n\t.word 0x28420002\n\t.word 0x14400007\n\t.word 0xA6240018\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x2842000E\n\t.word 0x10400002\n\t.word 0x2462FFFF\n\t.word 0xA622001A\n\t.L801A2784:\n\t.word 0x86220018\n\t.word 0x9623000C\n\t.word 0x2842001B\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.L801A27A0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801A27B8\nfunc_801A27B8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0054\n\t.word 0xAFB20050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x2452CD74\n\t.word 0x24022033\n\t.word 0xAE120000\n\t.word 0xAE000008\n\t.word 0xAE02001C\n\t.word 0x8624001A\n\t.word 0x8623000C\n\t.word 0x2482FFF8\n\t.word 0x0062102A\n\t.word 0x14400007\n\t.word 0x24620008\n\t.word 0x00441023\n\t.word 0x8E03001C\n\t.word 0x00021240\n\t.word 0xAE02000C\n\t.word 0x346300C0\n\t.word 0xAE03001C\n\t.L801A28A4:\n\t.word 0x8624000C\n\t.word 0x8622001A\n\t.word 0x00042280\n\t.word 0x0082001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A28C0:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A28D8:\n\t.word 0x00002012\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x00406021\n\t.word 0x264B0008\n\t.word 0x3C02801D\n\t.word 0x2447D79C\n\t.word 0x00004821\n\t.word 0x3C02801D\n\t.word 0x244DF5E8\n\t.word 0x24E60004\n\t.word 0x862A000E\n\t.word 0x2645000C\n\t.word 0x000A10C0\n\t.word 0x004A1021\n\t.word 0x000210C0\n\t.word 0x004A1021\n\t.word 0x000240C0\n\t.L801A2920:\n\t.word 0x84E20000\n\t.word 0x85630000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004C0018\n\t.word 0x010D2021\n\t.word 0x95620000\n\t.word 0x00007012\n\t.word 0x000E1B03\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.word 0x84C2FFFE\n\t.word 0x84A3FFFE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004C0018\n\t.word 0x94A2FFFE\n\t.word 0x00007012\n\t.word 0x000E1B03\n\t.word 0x00431021\n\t.word 0xA4820002\n\t.word 0x84C20000\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004C0018\n\t.word 0x25080008\n\t.word 0x25290001\n\t.word 0x24E70008\n\t.word 0x256B0008\n\t.word 0x24C60008\n\t.word 0x94A30000\n\t.word 0x24A50008\n\t.word 0x00007012\n\t.word 0x000E1303\n\t.word 0x00621821\n\t.word 0x29220049\n\t.word 0x1440FFDA\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x24060002\n\t.word 0x000A10C0\n\t.word 0x004A1021\n\t.word 0x000210C0\n\t.word 0x004A1021\n\t.word 0x000210C0\n\t.word 0x3C03801D\n\t.word 0x2463F5E8\n\t.word 0x00431021\n\t.word 0x3C10801D\n\t.word 0xAC820004\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07F08C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02F08C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000A\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x8624001A\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A2A48:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2AC */

__asm__(".globl func_801A2A64\nfunc_801A2A64:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xA7A00010\n\t.word 0x96420018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86420010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86420012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86420014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404005C\n\t.word 0x00408821\n\t.word 0x3C10801D\n\t.word 0x2610CD74\n\t.word 0x24022033\n\t.word 0xAE300000\n\t.word 0xAE200008\n\t.word 0xAE22001C\n\t.word 0x8644000C\n\t.word 0x0C00FB59\n\t.word 0x00042140\n\t.word 0x00405821\n\t.word 0x260A0008\n\t.word 0x3C02801D\n\t.word 0x2447D79C\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0x244CF5E8\n\t.word 0x24E60004\n\t.word 0x8649000E\n\t.word 0x2610000C\n\t.word 0x000910C0\n\t.word 0x00491021\n\t.word 0x000210C0\n\t.word 0x00491021\n\t.word 0x000240C0\n\t.L801A2B68:\n\t.word 0x84E20000\n\t.word 0x85430000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x010C2021\n\t.word 0x95420000\n\t.word 0x00006812\n\t.word 0x000D1B03\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.word 0x84C2FFFE\n\t.word 0x8603FFFE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x9602FFFE\n\t.word 0x00006812\n\t.word 0x000D1B03\n\t.word 0x00431021\n\t.word 0xA4820002\n\t.word 0x84C20000\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x25080008\n\t.word 0x24A50001\n\t.word 0x24E70008\n\t.word 0x254A0008\n\t.word 0x24C60008\n\t.word 0x96030000\n\t.word 0x26100008\n\t.word 0x00006812\n\t.word 0x000D1303\n\t.word 0x00621821\n\t.word 0x28A20049\n\t.word 0x1440FFDA\n\t.word 0xA4830004\n\t.word 0x000910C0\n\t.word 0x00491021\n\t.word 0x000210C0\n\t.word 0x00491021\n\t.word 0x000210C0\n\t.word 0x3C03801D\n\t.word 0x2463F5E8\n\t.word 0x00431021\n\t.word 0xAE220004\n\t.word 0x8645000C\n\t.word 0x00000000\n\t.word 0x28A20008\n\t.word 0x1040000A\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07F08C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x08068B45\n\t.word 0xAE02F08C\n\t.L801A2C60:\n\t.word 0x24A5FFF8\n\t.word 0x28A20008\n\t.word 0x1040000E\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x00051240\n\t.word 0xAC82000C\n\t.word 0x3C028010\n\t.word 0x8E07F08C\n\t.word 0x8C45A5E8\n\t.word 0x8C82001C\n\t.word 0x24A50044\n\t.word 0x344200C0\n\t.word 0x0C032F1A\n\t.word 0xAC82001C\n\t.word 0x08068B45\n\t.word 0xAE02F08C\n\t.L801A2CA4:\n\t.word 0x24A5FFF8\n\t.word 0x28A20008\n\t.word 0x10400007\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x00051A40\n\t.word 0x24021000\n\t.word 0x08068B39\n\t.word 0x00431023\n\t.L801A2CCC:\n\t.word 0x24A5FFF8\n\t.word 0x28A20008\n\t.word 0x1040000F\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x00051240\n\t.L801A2CE4:\n\t.word 0xAC82000C\n\t.word 0x24020020\n\t.word 0xAC820010\n\t.word 0x3C028010\n\t.word 0x8E07F08C\n\t.word 0x8C45A5E8\n\t.word 0x8C82001C\n\t.word 0x24A50044\n\t.word 0x344204C0\n\t.word 0x0C06842E\n\t.word 0xAC82001C\n\t.word 0xAE02F08C\n\t.L801A2D14:\n\t.word 0x0C02CDAE\n\t.word 0x2404005C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9643000C\n\t.word 0x3C04001F\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801A2D50:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x308 */

__asm__(".globl func_801A2D6C\nfunc_801A2D6C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0000B021\n\t.word 0x02C09821\n\t.word 0x3C15801D\n\t.word 0x3C03801D\n\t.word 0x24630158\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x2442CBC8\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A2DCC:\n\t.word 0x8683000E\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x1040002C\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7F08C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600015\n\t.word 0xAEA2F08C\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068BA4\n\t.word 0xAE000000\n\t.L801A2E68:\n\t.word 0x26D60001\n\t.word 0x96040012\n\t.word 0x9602000A\n\t.word 0x00801821\n\t.word 0x00441021\n\t.word 0xA602000A\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621823\n\t.word 0xA6030012\n\t.L801A2E90:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFCB\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440009A\n\t.word 0x00001021\n\t.word 0x9683000C\n\t.word 0x00000000\n\t.word 0x2C62000C\n\t.word 0x10400089\n\t.word 0x00031400\n\t.word 0x3C03801D\n\t.word 0x2463E1D8\n\t.word 0x00021383\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x18400081\n\t.word 0x00009821\n\t.word 0x3C02801D\n\t.word 0x24520158\n\t.word 0x3C115D9F\n\t.word 0x36317391\n\t.word 0x00001821\n\t.L801A2F0C:\n\t.word 0x02402021\n\t.L801A2F10:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A2F34:\n\t.word 0x10400070\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x8682000E\n\t.word 0x02128021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE020000\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420600\n\t.word 0xA6020006\n\t.word 0x8A820013\n\t.word 0x9A820010\n\t.word 0x8A830017\n\t.word 0x9A830014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FEA2\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x9606000A\n\t.word 0x00021FC3\n\t.word 0x24C6FF9C\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23023\n\t.word 0x0C011F3D\n\t.word 0xA606000A\n\t.word 0x00510018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FEA2\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000C\n\t.word 0x3C03EA0E\n\t.word 0x3463A0EB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042183\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420028\n\t.word 0x00021023\n\t.word 0x3C03801D\n\t.word 0xA6020012\n\t.word 0x8682000C\n\t.word 0x2463E1D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1440FF86\n\t.word 0x00001821\n\t.L801A30F8:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A3128:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E8 */

__asm__(".globl func_801A3154\nfunc_801A3154:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442D9E4\n\t.word 0xAC820000\n\t.word 0x240200F3\n\t.word 0xAC82001C\n\t.word 0x24020800\n\t.word 0xAC800008\n\t.word 0xAC82000C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x14400006\n\t.word 0x24060002\n\t.word 0x8C82001C\n\t.word 0x00031A00\n\t.word 0xAC83000C\n\t.word 0x344200C0\n\t.word 0xAC82001C\n\t.L801A323C:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07F08C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02F08C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C03000F\n\t.word 0x9624000C\n\t.word 0x9625001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x9623001C\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.L801A32A4:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x168 */

__asm__(".globl func_801A32BC\nfunc_801A32BC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x28620016\n\t.word 0x1040003E\n\t.word 0x28620008\n\t.word 0x10400004\n\t.word 0x24021000\n\t.word 0x00031A40\n\t.word 0x08068CC6\n\t.word 0x00439823\n\t.L801A3304:\n\t.word 0x2862000D\n\t.word 0x14400003\n\t.word 0x00009821\n\t.word 0x2462FFF3\n\t.word 0x00029A40\n\t.L801A3318:\n\t.word 0x3C11800F\n\t.word 0x3C12801D\n\t.word 0x8E43E23C\n\t.word 0x2631F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x94430000\n\t.word 0x240400DC\n\t.word 0x34630004\n\t.word 0x0C02CDA6\n\t.word 0xA4430000\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00408021\n\t.word 0x86830010\n\t.word 0x240204B0\n\t.word 0xAE0000AC\n\t.word 0xAE0300A8\n\t.word 0x86830014\n\t.word 0x00803021\n\t.word 0xAE0200B4\n\t.word 0x24020098\n\t.word 0xA20200B8\n\t.word 0x240200C0\n\t.word 0xA20200B9\n\t.word 0x24020028\n\t.word 0xA20200BA\n\t.word 0x0C010229\n\t.word 0xAE0300B0\n\t.word 0x260200B8\n\t.word 0xC8460000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x8E42E23C\n\t.word 0x02002021\n\t.word 0x00022880\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x0C0688E9\n\t.word 0x00B12821\n\t.word 0x0C02CDAE\n\t.word 0x240400DC\n\t.L801A33E4:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400018\n\t.word 0x00001021\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420017\n\t.word 0x1440000F\n\t.word 0x00001021\n\t.word 0x3C04800F\n\t.word 0x3C02801D\n\t.word 0x8C42E23C\n\t.word 0x2484F2D0\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94640000\n\t.word 0x24020002\n\t.word 0x3084FFFB\n\t.word 0xA4640000\n\t.L801A3458:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C0 */

__asm__(".globl func_801A347C\nfunc_801A347C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x3C03801D\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8682000E\n\t.word 0x2463F098\n\t.word 0x00022100\n\t.word 0x00822021\n\t.word 0x00042100\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0x00839021\n\t.word 0x08068E90\n\t.word 0x00001021\n\t.L801A34DC:\n\t.word 0x86820018\n\t.word 0x00000000\n\t.word 0x144000B0\n\t.word 0x240500F0\n\t.word 0x00003021\n\t.word 0x02403821\n\t.word 0x3C115D9F\n\t.word 0x3C02801D\n\t.word 0x36317391\n\t.word 0x3C10800F\n\t.word 0x8C42E240\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x3C02801D\n\t.word 0x8C42E23C\n\t.word 0x26450008\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C031B7B\n\t.word 0x00902021\n\t.word 0x0C011F3D\n\t.word 0x3C154BDA\n\t.word 0x00510018\n\t.word 0x96450008\n\t.word 0xA640000A\n\t.word 0x24A5FD44\n\t.word 0x00001810\n\t.word 0x00032243\n\t.word 0x00021FC3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6450008\n\t.word 0x00510018\n\t.word 0x9645000C\n\t.word 0x3C065555\n\t.word 0x24A5FD44\n\t.word 0x00001810\n\t.word 0x00032243\n\t.word 0x00021FC3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0xA645000C\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x8A42000B\n\t.word 0x9A420008\n\t.word 0x8A43000F\n\t.word 0x9A43000C\n\t.word 0xAA42002B\n\t.word 0xBA420028\n\t.word 0xAA43002F\n\t.word 0xBA43002C\n\t.word 0x86430008\n\t.word 0x86420000\n\t.word 0x34C65556\n\t.word 0x00621823\n\t.word 0x00660018\n\t.word 0x8650000C\n\t.word 0x86420004\n\t.word 0x00004810\n\t.word 0x02028023\n\t.word 0x00000000\n\t.word 0x02060018\n\t.word 0x00031FC3\n\t.word 0x96420000\n\t.word 0x01238823\n\t.word 0x00511021\n\t.word 0x001087C3\n\t.word 0xA6420018\n\t.word 0x00002010\n\t.word 0x0C011F3D\n\t.word 0x00908023\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x00112040\n\t.word 0x96430004\n\t.word 0x96450002\n\t.word 0x00701821\n\t.word 0xA643001C\n\t.word 0x96430000\n\t.word 0x24A5F768\n\t.word 0x00641821\n\t.word 0xA6430020\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x00092143\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22823\n\t.word 0x0C011F3D\n\t.word 0xA645001A\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x36B512F7\n\t.word 0x24130030\n\t.word 0x00008821\n\t.word 0x24040190\n\t.word 0x00108040\n\t.word 0x00022FC3\n\t.word 0x96430004\n\t.word 0x9646001A\n\t.word 0x00701821\n\t.word 0x24C6FF38\n\t.word 0xA6430024\n\t.word 0x00004810\n\t.word 0x00091983\n\t.word 0x00651823\n\t.word 0x00032880\n\t.word 0x00A32821\n\t.word 0x00051900\n\t.word 0x00651823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00C23023\n\t.word 0x0C02CDA6\n\t.word 0xA6460022\n\t.word 0x24040004\n\t.word 0x26450010\n\t.word 0x00408021\n\t.word 0x0C031C4D\n\t.word 0x02003021\n\t.word 0x00111300\n\t.L801A3760:\n\t.word 0x00550018\n\t.word 0x24040004\n\t.word 0x02002821\n\t.word 0x02533021\n\t.word 0x26730008\n\t.word 0x26310001\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x000838C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A22001C\n\t.word 0x1440FFF3\n\t.word 0x00111300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x24020001\n\t.word 0xA6820018\n\t.L801A37A8:\n\t.word 0x8682001A\n\t.word 0x9683001A\n\t.word 0x18400004\n\t.word 0x2462FFFF\n\t.word 0xA682001A\n\t.word 0x08068E90\n\t.word 0x00001021\n\t.L801A37C4:\n\t.word 0x8682000C\n\t.word 0x24160001\n\t.word 0x1456001A\n\t.word 0x3C04801D\n\t.word 0x2484F078\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52658\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x9683000E\n\t.word 0x24020004\n\t.word 0xA6200018\n\t.word 0xA622001A\n\t.word 0x0C011F3D\n\t.word 0xA623000E\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420140\n\t.word 0xA622001C\n\t.L801A3838:\n\t.word 0x8693000C\n\t.word 0x24020016\n\t.word 0x1662004B\n\t.word 0x3C02801D\n\t.word 0x2455F078\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52A64\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x9682000E\n\t.word 0x00000000\n\t.word 0xA622000E\n\t.word 0x8A42000B\n\t.word 0x9A420008\n\t.word 0x8A43000F\n\t.word 0x9A43000C\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A38AC:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x3C102AAA\n\t.word 0x3610AAAB\n\t.word 0x00500018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420010\n\t.word 0x0C011F3D\n\t.word 0xA622001A\n\t.word 0x00500018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0xA622001C\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14530012\n\t.word 0x02A02021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52D6C\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x8682000E\n\t.word 0x00000000\n\t.word 0x00561004\n\t.word 0xA622000E\n\t.word 0x8A42000B\n\t.word 0x9A420008\n\t.word 0x8A43000F\n\t.word 0x9A43000C\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.L801A3970:\n\t.word 0x8683000C\n\t.word 0x24020015\n\t.word 0x1462002A\n\t.word 0x3C04801D\n\t.word 0x2484F078\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53154\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x8A42000B\n\t.word 0x9A420008\n\t.word 0x8A43000F\n\t.word 0x9A43000C\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A39D4:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x00402021\n\t.word 0x04810002\n\t.word 0x3C036666\n\t.word 0x248207FF\n\t.L801A39F4:\n\t.word 0x34636667\n\t.word 0x000212C3\n\t.word 0x000212C0\n\t.word 0x00821023\n\t.word 0x24420D00\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081883\n\t.word 0x00621823\n\t.word 0xA623001E\n\t.word 0xA623001C\n\t.L801A3A24:\n\t.word 0x9683000C\n\t.word 0x3C040027\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA683000C\n\t.L801A3A40:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5F0 */

__asm__(".globl func_801A3A6C\nfunc_801A3A6C:\n\t.word 0x27BDFF70\n\t.word 0xAFBE0088\n\t.word 0x0080F021\n\t.word 0x240400B4\n\t.word 0xAFBF008C\n\t.word 0xAFB70084\n\t.word 0xAFB60080\n\t.word 0xAFB5007C\n\t.word 0xAFB40078\n\t.word 0xAFB30074\n\t.word 0xAFB20070\n\t.word 0xAFB1006C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00068\n\t.word 0x0040A021\n\t.word 0x3C02801D\n\t.word 0x2442CAD0\n\t.word 0xAE820000\n\t.word 0xA6800024\n\t.word 0x87C3000E\n\t.word 0x2402F000\n\t.word 0xAFA20014\n\t.word 0x3C02801D\n\t.word 0x2442F098\n\t.word 0x0000B021\n\t.word 0xAFA00010\n\t.word 0xAFA00018\n\t.word 0x00038100\n\t.word 0x02038021\n\t.word 0x00108100\n\t.word 0x02028021\n\t.word 0x86020040\n\t.word 0x86030030\n\t.word 0x27B10020\n\t.word 0x00431023\n\t.word 0xAFA20020\n\t.word 0x86020042\n\t.word 0x86030032\n\t.word 0x02202021\n\t.word 0x00431023\n\t.word 0xAFA20024\n\t.word 0x86020044\n\t.word 0x86030034\n\t.word 0x02202821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAFA20028\n\t.word 0x27A40010\n\t.word 0x02202821\n\t.word 0x27B20030\n\t.word 0x0C031BAB\n\t.word 0x02403021\n\t.word 0x00402021\n\t.word 0x27B10040\n\t.word 0x02202821\n\t.word 0x0C031BE2\n\t.word 0x02403021\n\t.word 0x3C04800F\n\t.word 0x86020038\n\t.word 0x248402C8\n\t.word 0xAFA20054\n\t.word 0x8602003A\n\t.word 0x02202821\n\t.word 0xAFA20058\n\t.word 0x8602003C\n\t.word 0x02203021\n\t.word 0x0C00FF09\n\t.word 0xAFA2005C\n\t.word 0x3C08801D\n\t.word 0x2508E218\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E2C0000\n\t.word 0x8E2D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E2C0008\n\t.word 0x8E2D000C\n\t.word 0x8E2E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E2C0014\n\t.word 0x8E2D0018\n\t.word 0x48CC6800\n\t.word 0x8E2E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09821\n\t.word 0x3C02801D\n\t.word 0x2457E22C\n\t.word 0x26F1FFEC\n\t.word 0x3C15801D\n\t.word 0x3C02801D\n\t.word 0x24420158\n\t.word 0x00408021\n\t.word 0x26120008\n\t.L801A3C10:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x1040006C\n\t.word 0x00000000\n\t.word 0xCA400000\n\t.word 0xCA410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x3C08801D\n\t.word 0x96020004\n\t.word 0x2508E22C\n\t.word 0xA6820004\n\t.word 0xE9190000\n\t.word 0xE91A0004\n\t.word 0xE91B0008\n\t.word 0x02E02021\n\t.word 0x0C00FD75\n\t.word 0x27A50010\n\t.word 0x96020006\n\t.word 0x8FA30010\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00022023\n\t.word 0x00640018\n\t.word 0x00001812\n\t.word 0x8FA20014\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00002812\n\t.word 0x8FA20018\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x3C08801D\n\t.word 0x2508E218\n\t.word 0x8E220014\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE220014\n\t.word 0x8E220018\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE220018\n\t.word 0x8E22001C\n\t.word 0x00002012\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE22001C\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7F08C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600027\n\t.word 0xAEA2F08C\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86820028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068F74\n\t.word 0xAE000000\n\t.L801A3D60:\n\t.word 0x26D60001\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A3DD0:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FF8C\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440008D\n\t.word 0x00001021\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C420002\n\t.word 0x1040007B\n\t.word 0x3C02801D\n\t.word 0x00009821\n\t.word 0x24540158\n\t.word 0x00002021\n\t.L801A3E28:\n\t.word 0x02801821\n\t.L801A3E2C:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28820064\n\t.word 0x24840001\n\t.word 0x28820064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x28820064\n\t.L801A3E50:\n\t.word 0x1040006C\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00549021\n\t.word 0x24020100\n\t.word 0xAE420000\n\t.word 0x0C011F3D\n\t.word 0xA6400004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x3C101B4E\n\t.word 0x361081B5\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420200\n\t.word 0x0C011F3D\n\t.word 0xA6420006\n\t.word 0x00500018\n\t.word 0x00021FC3\n\t.word 0xA640000A\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x2442FF6A\n\t.word 0x0C011F3D\n\t.word 0xA6420008\n\t.word 0x00500018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x2442FF6A\n\t.word 0x0C011F3D\n\t.word 0xA642000C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24620FFF\n\t.L801A3F38:\n\t.word 0x00028B03\n\t.word 0x00111300\n\t.word 0x0C011F3D\n\t.word 0x00628823\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00408021\n\t.word 0x02030018\n\t.word 0x02202021\n\t.word 0x001017C3\n\t.word 0x00004010\n\t.word 0x00081943\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x02028023\n\t.word 0x0C00FB8D\n\t.word 0x26100050\n\t.word 0x02020018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6420010\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022821\n\t.word 0x00052983\n\t.word 0x00A32823\n\t.word 0x00051900\n\t.word 0x00651823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420064\n\t.word 0x00021023\n\t.word 0x0C00FB59\n\t.word 0xA6420012\n\t.word 0x02020018\n\t.word 0x26730001\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6420014\n\t.word 0x2A62000C\n\t.word 0x1440FF8A\n\t.word 0x00002021\n\t.L801A4004:\n\t.word 0x97C2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A4034:\n\t.word 0x8FBF008C\n\t.word 0x8FBE0088\n\t.word 0x8FB70084\n\t.word 0x8FB60080\n\t.word 0x8FB5007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0090\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5FC */

__asm__(".globl func_801A4068\nfunc_801A4068:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00010\n\t.word 0x0806907F\n\t.word 0x00001021\n\t.L801A409C:\n\t.word 0x8643000C\n\t.word 0x24020006\n\t.word 0x14620026\n\t.word 0x2402001E\n\t.word 0x00008821\n\t.word 0x3C13801D\n\t.word 0x2664F078\n\t.L801A40B8:\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5347C\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x9642000E\n\t.word 0xA6000018\n\t.word 0x0C011F3D\n\t.word 0xA602000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A40F0:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0xA602001A\n\t.word 0x9642000E\n\t.word 0x26310001\n\t.word 0x24420001\n\t.word 0xA642000E\n\t.word 0x2A220005\n\t.word 0x1440FFE9\n\t.word 0x2664F078\n\t.word 0x3C04801D\n\t.word 0x2484F078\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53A6C\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0xA600000E\n\t.word 0x8643000C\n\t.word 0x2402001E\n\t.L801A4140:\n\t.word 0x14620013\n\t.word 0x3C05801A\n\t.word 0x3C04801D\n\t.word 0x2484F078\n\t.word 0x0C02CAA1\n\t.word 0x24A532BC\n\t.word 0x00408021\n\t.word 0x3C02801D\n\t.word 0x8C42E23C\n\t.word 0x26050010\n\t.word 0xA600000C\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C031B7B\n\t.word 0x00822021\n\t.L801A4190:\n\t.word 0x8643000C\n\t.word 0x24020023\n\t.word 0x1462000B\n\t.word 0x24020001\n\t.word 0x3C02801D\n\t.word 0x8C42E238\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.L801A41C8:\n\t.word 0x14620005\n\t.word 0x3C04801D\n\t.word 0x2484E0CC\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A41E0:\n\t.word 0x9643000C\n\t.word 0x3C040032\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801A41FC:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

__asm__(".globl func_801A421C\nfunc_801A421C:\n\t.word 0x3C02801D\n\t.word 0x8C43F088\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x34028000\n\t.word 0x00621821\n\t.L801A424C:\n\t.word 0x3C02801D\n\t.word 0x3C04801D\n\t.word 0x2484F078\n\t.word 0x0C02CADA\n\t.word 0xAC43F08C\n\t.word 0x2C420001\n\t.word 0x9603000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA603000C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */
