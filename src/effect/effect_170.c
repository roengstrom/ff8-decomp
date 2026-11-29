/**
 * @file effect_170.c
 * @brief Acid
 */
#include "common.h"
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "battle.h"
#include "psxsdk/inline_c.h"

extern u8 *D_801CE9A8;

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
extern s32 func_801A3CD8(func_801A0000_Alloc *task);
extern void func_801A3B34(void);
extern u8 D_801CDB74[];
extern u8 D_801CDB64[];
extern u8 D_801CE994[];
extern u8 D_801CDB84[];
extern u8 D_801CED14[];
extern u8 D_801A3D44[];
extern u8 D_801A3E30[];
extern func_801A0000_arg0 *D_801CDB54;
extern s32 D_801CDB58;
extern s32 D_801CDB5C;
extern u8 *D_801CE9A4;

void *func_801A0000(func_801A0000_arg0 *arg0) {
    func_801A0000_Alloc *alloc;
    u8 *base;
    s32 *p;
    s32 i;

    D_801CE9A4 = D_801A3E30;
    D_801CDB54 = arg0;
    D_801CDB58 = arg0->anims->parts->unk000;
    D_801CDB5C = arg0->slot;
    func_800B2A00(D_801CDB74, D_801CDB64, 0x10, 1);
    ((func_801A0000_Alloc *)func_800B2A84(D_801CDB74, (s32)func_801A3CD8))->unkC = 0;
    func_800B2A00(D_801CE994, D_801CDB84, 0x24, 100);
    alloc = (func_801A0000_Alloc *)func_800B2A84(D_801CE994, (s32)func_801A3B34);
    i = 0x63;
    base = D_801CED14;
    p = (s32 *)(base + 0x948);
    alloc->unkC = 0;
    alloc->unkE = 0;
    do {
        *p = 0;
        p -= 6;
    } while (--i >= 0);
    func_800C3BE0(D_801A3D44);
    func_800BB084(D_801A3E30);
    return D_801CDB74;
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

typedef struct { u32 tag; } func_801A0108_Tri;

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

#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80

typedef struct { u32 tag; } func_801A088C_Tri;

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
    u8 pad34[0x58 - 0x34];
    s32 unk058;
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

func_801A088C_Tri *func_801A088C(func_801A088C_arg0 *s, u32 *ot, s32 otShift, func_801A088C_Tri *poly) {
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

typedef struct { u32 tag; } func_801A0C5C_Tri;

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
    u8 pad34[0x58 - 0x34];
    s32 unk058;
} func_801A0C5C_arg0;

typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} func_801A0C5C_uv;

typedef struct {
    u32 tag;
    u32 rgb0;
    u16 x0, y0;
    func_801A0C5C_uv uv0;
    u32 rgb1;
    u16 x1, y1;
    func_801A0C5C_uv uv1;
    u32 rgb2;
    u16 x2, y2;
    func_801A0C5C_uv uv2;
    u32 rgb3;
    u16 x3, y3;
    func_801A0C5C_uv uv3;
    u32 unk034;
} func_801A0C5C_prim;

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} func_801A0C5C_emit;

func_801A0C5C_prim *func_801A0C5C(func_801A0C5C_arg0 *s, u32 *ot, s32 otShift, func_801A0C5C_prim *poly) {
    func_801A0C5C_emit *quad;
    func_801A0C5C_prim *prim;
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
    quad = (func_801A0C5C_emit *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 0xD);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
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
                    (s->nclip >= 0 || (s->flags & EFFECT_EMIT_G_TWO_SIDED))) {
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
                        if (s->flags & EFFECT_EMIT_G_DEPTH_CUE) {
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
                        prim->unk034 = s->unk058;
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

s32 func_801A10B8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(*(s32 *)(arg0 + 0x1C) & 0x2000)) {
        *(u8 **)(arg0 + 4) = *(u8 **)arg0 + 8;
    }
    *(u8 **)(arg0 + 0x20) = *(u8 **)arg0 + *(s32 *)*(u8 **)arg0;
    if (!(*(s32 *)(arg0 + 0x1C) & 0x1000)) {
        *(s32 *)(arg0 + 0x18) = 0;
    }
    *(s32 *)(arg0 + 0x58) = 0xE1000220;
    gte_SetFarColor(arg0[8], arg0[9], arg0[10]);

    v1 = *(s32 **)(arg0 + 0x20);
    *(s32 **)(arg0 + 0x20) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = (s32)func_801A0108((func_801A0108_arg0 *)arg0, (u32 *)arg1, arg2,
                                  (func_801A0108_Tri *)arg3);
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
        arg3 = (s32)func_801A088C((func_801A088C_arg0 *)arg0, (u32 *)arg1, arg2,
                                  (func_801A088C_Tri *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x20))++;
    }

    v1 = *(s32 **)(arg0 + 0x20);
    if (v1[0] != 0) {
        arg3 = (s32)func_801A0C5C((func_801A0C5C_arg0 *)arg0, (u32 *)arg1, arg2,
                                  (func_801A0C5C_prim *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x20))++;
    }
    return arg3;
}

__asm__(".globl func_801A1248\nfunc_801A1248:\n\t.word 0x27BDFFF8\n\t.word 0x00805821\n\t.word 0x00A0C821\n\t.word 0xAFB00000\n\t.word 0x8D6E0000\n\t.word 0x95620008\n\t.word 0x8D6F0004\n\t.word 0x10400066\n\t.word 0x00006821\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x25C90004\n\t.word 0x24EA001C\n\t.L801A1280:\n\t.word 0x95C40000\n\t.word 0x9523FFFE\n\t.word 0x95220000\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01E42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01E31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020700\n\t.word 0x3C030200\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x8D280008\n\t.word 0x8D62001C\n\t.word 0x01031824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD42FFE8\n\t.word 0x8D220004\n\t.word 0x01052824\n\t.word 0xAD45FFF8\n\t.word 0xAD42FFF0\n\t.word 0x25620050\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620050\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440002C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25620044\n\t.word 0xE8580000\n\t.word 0x8D620044\n\t.word 0x00000000\n\t.word 0x18400023\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x85220002\n\t.word 0x00000000\n\t.word 0xAD420000\n\t.word 0x2562004C\n\t.word 0xE8470000\n\t.word 0x254A0020\n\t.word 0x8D62004C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63004C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A13E4:\n\t.word 0x25AD0001\n\t.word 0x25290010\n\t.word 0x95620008\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FFA1\n\t.word 0x25CE0010\n\t.L801A1400:\n\t.word 0x9562000A\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00006821\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C10FF00\n\t.word 0x25CA0010\n\t.word 0x24E90020\n\t.L801A1424:\n\t.word 0x95C40000\n\t.word 0x9543FFF2\n\t.word 0x9542FFF4\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01E42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01E31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020900\n\t.word 0x3C030200\n\t.word 0x3C042C00\n\t.word 0xACE20000\n\t.word 0x8D48FFFC\n\t.word 0x8D62001C\n\t.word 0x01031824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD22FFE4\n\t.word 0x8D42FFF8\n\t.word 0x01052824\n\t.word 0xAD25FFF4\n\t.word 0xAD22FFEC\n\t.word 0x25620050\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D620050\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400039\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25620044\n\t.word 0xE8580000\n\t.word 0x8D620044\n\t.word 0x00000000\n\t.word 0x18400030\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9542FFF6\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01E21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8D420000\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x00021403\n\t.word 0xAD220004\n\t.word 0xE92E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2562004C\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D62004C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D63004C\n\t.word 0x00F82024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A15BC:\n\t.word 0x25AD0001\n\t.word 0x254A0014\n\t.word 0x9562000A\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FF94\n\t.word 0x25CE0014\n\t.L801A15D8:\n\t.word 0x00E01021\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A4 */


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
    /* 0xC */ u8 pad[0x40];
    /* 0x4C */ s32 otz;
} Ctx;

s32 *func_801A15EC__impl(Ctx *arg0, u32 *arg1, s32 arg2, s32 *arg3) __asm__("func_801A15EC");

s32 *func_801A15EC__impl(Ctx *arg0, u32 *arg1, s32 arg2, s32 *arg3) {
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

__asm__(".globl func_801A18B8\nfunc_801A18B8:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00A08021\n\t.word 0xAFA70054\n\t.word 0x8FA70058\n\t.word 0x26020074\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFA40048\n\t.word 0xAFA60050\n\t.word 0x8C4D0004\n\t.word 0x8C4C0000\n\t.word 0x000D7403\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x48CE6800\n\t.word 0x0000B821\n\t.word 0x8C960004\n\t.word 0x8C820000\n\t.word 0x8EC80000\n\t.word 0x26D60004\n\t.word 0x24420010\n\t.word 0xAFA20010\n\t.word 0x19000101\n\t.word 0xAFA80014\n\t.L801A1938:\n\t.word 0x8FA80048\n\t.word 0x8EC20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x8E030020\n\t.word 0x02E21004\n\t.word 0x00621824\n\t.word 0x106000F1\n\t.word 0x26D60004\n\t.word 0x863E0000\n\t.word 0x26310002\n\t.word 0x8E130004\n\t.word 0x1BC000C3\n\t.word 0x0000A821\n\t.L801A1978:\n\t.word 0x86230000\n\t.word 0x26310002\n\t.word 0x8FA80010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A8000A3\n\t.word 0x26310002\n\t.word 0x26720004\n\t.L801A19EC:\n\t.word 0x962C0000\n\t.word 0x962D0002\n\t.word 0x962E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x26310006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x2694FFFF\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0002\n\t.word 0x31CEFFFF\n\t.word 0xAE6E0004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4BE012\n\t.word 0x2602002C\n\t.word 0x480CC800\n\t.word 0x00000000\n\t.word 0x000C6300\n\t.word 0xAC4C0000\n\t.word 0x8E02002C\n\t.word 0x8603007A\n\t.word 0x00021303\n\t.word 0x00431021\n\t.word 0x1840007E\n\t.word 0xAE020038\n\t.word 0x96630000\n\t.word 0x9602007C\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0xA6030054\n\t.word 0x86020054\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x9643FFFE\n\t.word 0x9602007E\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0xA6030056\n\t.word 0x00002812\n\t.word 0x86020056\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x96430000\n\t.word 0x96020080\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00002012\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x00420018\n\t.word 0xA6030058\n\t.word 0x8E030040\n\t.word 0x00A41021\n\t.word 0x00004812\n\t.word 0x00492821\n\t.word 0x00A3102A\n\t.word 0x1040005D\n\t.word 0x3C020009\n\t.word 0x3442C3FF\n\t.word 0x0045102A\n\t.word 0x14400004\n\t.word 0x00052B00\n\t.word 0x3C050009\n\t.word 0x34A5C400\n\t.word 0x00052B00\n\t.L801A1B10:\n\t.word 0x00A3001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1B20:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1B38:\n\t.word 0x00002812\n\t.word 0x8E030030\n\t.word 0x8E04002C\n\t.word 0x8E020034\n\t.word 0x00641823\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A1B5C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A1B74:\n\t.word 0x00001812\n\t.word 0x8E02003C\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00004012\n\t.word 0x00082A43\n\t.word 0x00000000\n\t.word 0x00650018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x04410003\n\t.word 0xAE020038\n\t.word 0x00021023\n\t.word 0xAE020038\n\t.L801A1BAC:\n\t.word 0x8E040038\n\t.word 0x96030038\n\t.word 0x9642FFFE\n\t.word 0x00042043\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xA642FFFE\n\t.word 0x00021400\n\t.word 0x18400025\n\t.word 0x00000000\n\t.word 0xA640FFFE\n\t.word 0x8602008A\n\t.word 0x00000000\n\t.word 0x10400020\n\t.word 0x26040054\n\t.word 0x96620000\n\t.word 0x96030084\n\t.word 0xA6000056\n\t.word 0x00431023\n\t.word 0xA6020054\n\t.word 0x96420000\n\t.word 0x96030088\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0xA6020058\n\t.word 0x0C00FD81\n\t.word 0xAFA70018\n\t.word 0x86030054\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x96630000\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x00621821\n\t.word 0xA6630000\n\t.word 0x86030058\n\t.word 0x8E020038\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x96430000\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x00621821\n\t.word 0xA6430000\n\t.word 0x8FA70018\n\t.L801A1C64:\n\t.word 0x26520008\n\t.word 0x1E80FF60\n\t.word 0x26730008\n\t.L801A1C70:\n\t.word 0x26B50001\n\t.word 0x02BE102A\n\t.word 0x1440FF3F\n\t.word 0x00000000\n\t.L801A1C80:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0xA6020008\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA602000A\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA602000C\n\t.word 0x96220000\n\t.word 0x26310006\n\t.word 0xAE110000\n\t.word 0xA602000E\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FA50050\n\t.word 0x8FA60054\n\t.word 0x0C068492\n\t.word 0x02002021\n\t.word 0x00403821\n\t.L801A1D24:\n\t.word 0x8FA80014\n\t.word 0x26F70001\n\t.word 0x02E8102A\n\t.word 0x1440FF01\n\t.word 0x00000000\n\t.L801A1D38:\n\t.word 0x00E01021\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4B8 */

__asm__(".globl func_801A1D70\nfunc_801A1D70:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1440000A\n\t.word 0x26720060\n\t.word 0x02602021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0xAE02A5F0\n\t.L801A1DD0:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26700040\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x2626008C\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6220018\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0x02202821\n\t.word 0xA6200014\n\t.word 0xA6200016\n\t.word 0xA622001A\n\t.word 0xAE230004\n\t.word 0x8E620028\n\t.word 0x24070002\n\t.word 0xAE22001C\n\t.word 0x8E62007C\n\t.word 0x3C148010\n\t.word 0xAE220020\n\t.word 0x92620007\n\t.word 0x3C158010\n\t.word 0xA222002A\n\t.word 0xA2220029\n\t.word 0xA2220028\n\t.word 0x3C028010\n\t.word 0x8C43A4FC\n\t.word 0x8E84A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24020001\n\t.word 0xA622008A\n\t.word 0xAE230010\n\t.word 0xAFA40010\n\t.word 0x8E440004\n\t.word 0x0C06862E\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE82A5F0\n\t.word 0x8E640078\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x00000000\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400011\n\t.word 0x00809021\n\t.word 0x02002821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAE220020\n\t.word 0x02202821\n\t.word 0x8E82A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xA4A0008A\n\t.word 0xAFA20010\n\t.word 0x8E440004\n\t.word 0x0C06862E\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE82A5F0\n\t.L801A1EE4:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

void func_801A1F0C(SVECTOR *arg0, SVECTOR *arg1, u32 color) {
    u8 *prim;
    s32 otz;

    gte_SetRotMatrix(&D_800F02C8);
    gte_SetTransMatrix(&D_800F02C8);
    prim = (u8 *)D_801CE9A8;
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
    D_801CE9A8 = prim;
}

__asm__(".globl func_801A202C\nfunc_801A202C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86A2000E\n\t.word 0x240400B4\n\t.word 0x00021900\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x3C02801D\n\t.word 0x2442E9B4\n\t.word 0x0C02CDA6\n\t.word 0x0062B821\n\t.word 0x3C052AAA\n\t.word 0x0040A021\n\t.word 0x3C02801D\n\t.word 0x2442C450\n\t.word 0xAE820000\n\t.word 0x96A3000C\n\t.word 0x34A5AAAB\n\t.word 0x00031C00\n\t.word 0x00032403\n\t.word 0x00850018\n\t.word 0x00009821\n\t.word 0x3C16801D\n\t.word 0xA6800024\n\t.word 0x00031FC3\n\t.word 0x00004010\n\t.word 0x01031823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00822023\n\t.word 0xA6840004\n\t.word 0x86B00018\n\t.word 0x86B1001C\n\t.word 0x001010C0\n\t.word 0x24520030\n\t.L801A20E0:\n\t.word 0x2A02001C\n\t.word 0x10400010\n\t.word 0x00000000\n\t.word 0x06000014\n\t.word 0x02F22021\n\t.word 0x00112C00\n\t.word 0x00052C03\n\t.word 0x001130C3\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EC7E9A8\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0xAEC2E9A8\n\t.L801A2128:\n\t.word 0x26730001\n\t.word 0x2652FFF8\n\t.word 0x2610FFFF\n\t.word 0x2A620004\n\t.word 0x1440FFE9\n\t.word 0x2631FF90\n\t.L801A2140:\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400015\n\t.word 0x00001021\n\t.word 0x96A40018\n\t.word 0x96A3001A\n\t.word 0x86A2001A\n\t.word 0x00832021\n\t.word 0x28420003\n\t.word 0x14400007\n\t.word 0xA6A40018\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x2842000E\n\t.word 0x10400002\n\t.word 0x2462FFFF\n\t.word 0xA6A2001A\n\t.L801A2194:\n\t.word 0x86A20018\n\t.word 0x96A3000C\n\t.word 0x28420020\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A21B0:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

__asm__(".globl func_801A21E0\nfunc_801A21E0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB20050\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0054\n\t.word 0xAFB1004C\n\t.word 0xA7A00010\n\t.word 0x96420018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86420010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86420012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86420014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404005C\n\t.word 0x00408821\n\t.word 0x3C10801D\n\t.word 0x2610C6A4\n\t.word 0x24022033\n\t.word 0xAE300000\n\t.word 0xAE200008\n\t.word 0xAE22001C\n\t.word 0x8644000C\n\t.word 0x0C00FB59\n\t.word 0x00042140\n\t.word 0x00405821\n\t.word 0x260A0008\n\t.word 0x3C02801D\n\t.word 0x2447D0CC\n\t.word 0x00002821\n\t.word 0x3C02801D\n\t.word 0x244CEAC4\n\t.word 0x24E60004\n\t.word 0x8649000E\n\t.word 0x2610000C\n\t.word 0x000910C0\n\t.word 0x00491021\n\t.word 0x000210C0\n\t.word 0x00491021\n\t.word 0x000240C0\n\t.L801A22E4:\n\t.word 0x84E20000\n\t.word 0x85430000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x010C2021\n\t.word 0x95420000\n\t.word 0x00006812\n\t.word 0x000D1B03\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.word 0x84C2FFFE\n\t.word 0x8603FFFE\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x9602FFFE\n\t.word 0x00006812\n\t.word 0x000D1B03\n\t.word 0x00431021\n\t.word 0xA4820002\n\t.word 0x84C20000\n\t.word 0x86030000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x004B0018\n\t.word 0x25080008\n\t.word 0x24A50001\n\t.word 0x24E70008\n\t.word 0x254A0008\n\t.word 0x24C60008\n\t.word 0x96030000\n\t.word 0x26100008\n\t.word 0x00006812\n\t.word 0x000D1303\n\t.word 0x00621821\n\t.word 0x28A20049\n\t.word 0x1440FFDA\n\t.word 0xA4830004\n\t.word 0x000910C0\n\t.word 0x00491021\n\t.word 0x000210C0\n\t.word 0x00491021\n\t.word 0x000210C0\n\t.word 0x3C03801D\n\t.word 0x2463EAC4\n\t.word 0x00431021\n\t.word 0xAE220004\n\t.word 0x8645000C\n\t.word 0x00000000\n\t.word 0x28A20008\n\t.word 0x1040000A\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E9A8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x08068924\n\t.word 0xAE02E9A8\n\t.L801A23DC:\n\t.word 0x24A5FFF8\n\t.word 0x28A20008\n\t.word 0x1040000E\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x00051240\n\t.word 0xAC82000C\n\t.word 0x3C028010\n\t.word 0x8E07E9A8\n\t.word 0x8C45A5E8\n\t.word 0x8C82001C\n\t.word 0x24A50044\n\t.word 0x344200C0\n\t.word 0x0C032F1A\n\t.word 0xAC82001C\n\t.word 0x08068924\n\t.word 0xAE02E9A8\n\t.L801A2420:\n\t.word 0x24A5FFF8\n\t.word 0x28A20008\n\t.word 0x10400007\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x00051A40\n\t.word 0x24021000\n\t.word 0x08068918\n\t.word 0x00431023\n\t.L801A2448:\n\t.word 0x24A5FFF8\n\t.word 0x28A20008\n\t.word 0x1040000F\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x00051240\n\t.L801A2460:\n\t.word 0xAC82000C\n\t.word 0x24020020\n\t.word 0xAC820010\n\t.word 0x3C028010\n\t.word 0x8E07E9A8\n\t.word 0x8C45A5E8\n\t.word 0x8C82001C\n\t.word 0x24A50044\n\t.word 0x344204C0\n\t.word 0x0C06842E\n\t.word 0xAC82001C\n\t.word 0xAE02E9A8\n\t.L801A2490:\n\t.word 0x0C02CDAE\n\t.word 0x2404005C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x28420008\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x9643001E\n\t.word 0x9642001C\n\t.word 0x00602021\n\t.word 0x00431021\n\t.word 0xA642001C\n\t.word 0x00041400\n\t.word 0x00021C03\n\t.word 0x000217C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x00832023\n\t.word 0xA644001E\n\t.L801A24F4:\n\t.word 0x9643000C\n\t.word 0x3C04001F\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801A2510:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34C */

__asm__(".globl func_801A252C\nfunc_801A252C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x240400B4\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0000B021\n\t.word 0x02C09821\n\t.word 0x3C15801D\n\t.word 0x3C03801D\n\t.word 0x2463ED14\n\t.word 0x00608021\n\t.word 0x26120008\n\t.word 0x00408821\n\t.word 0x3C02801D\n\t.word 0x2442C4F8\n\t.word 0xAE220000\n\t.word 0xA6200024\n\t.L801A258C:\n\t.word 0x8683000E\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x1040002E\n\t.word 0x02402021\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021443\n\t.word 0xA6220004\n\t.word 0x96060006\n\t.word 0x00000000\n\t.word 0x00063400\n\t.word 0x00062C03\n\t.word 0x00063503\n\t.word 0x0C0325B9\n\t.word 0x00063023\n\t.word 0x02202021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8EA7E9A8\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600015\n\t.word 0xAEA2E9A8\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86220028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08068996\n\t.word 0xAE000000\n\t.L801A2630:\n\t.word 0x26D60001\n\t.word 0x96040012\n\t.word 0x9602000A\n\t.word 0x00801821\n\t.word 0x00441021\n\t.word 0xA602000A\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621823\n\t.word 0xA6030012\n\t.L801A2658:\n\t.word 0x26100018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FFC9\n\t.word 0x26520018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400099\n\t.word 0x00001021\n\t.word 0x9683000C\n\t.word 0x00000000\n\t.word 0x2C62000D\n\t.word 0x10400088\n\t.word 0x00031400\n\t.word 0x3C03801D\n\t.word 0x2463DAF4\n\t.word 0x00021383\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x18400080\n\t.word 0x00009821\n\t.word 0x3C02801D\n\t.word 0x2452ED14\n\t.word 0x3C115D9F\n\t.word 0x36317391\n\t.word 0x00001821\n\t.L801A26D4:\n\t.word 0x02402021\n\t.L801A26D8:\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28620064\n\t.word 0x24630001\n\t.word 0x28620064\n\t.word 0x1440FFF9\n\t.word 0x24840018\n\t.word 0x28620064\n\t.L801A26FC:\n\t.word 0x1040006F\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x8682000E\n\t.word 0x02128021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE020000\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420700\n\t.word 0xA6020006\n\t.word 0x8A820013\n\t.word 0x9A820010\n\t.word 0x8A830017\n\t.word 0x9A830014\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26730001\n\t.word 0x00510018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FD44\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x9606000A\n\t.word 0x00021FC3\n\t.word 0x24C6FF9C\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23023\n\t.word 0x0C011F3D\n\t.word 0xA606000A\n\t.word 0x00510018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FD44\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000C\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420014\n\t.word 0x00021023\n\t.word 0x3C03801D\n\t.word 0xA6020012\n\t.word 0x8682000C\n\t.word 0x2463DAF4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1440FF87\n\t.word 0x00001821\n\t.L801A28BC:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x16C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A28EC:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3EC */

__asm__(".globl func_801A2918\nfunc_801A2918:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400055\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x08068AA7\n\t.word 0xA622000E\n\t.L801A295C:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442D314\n\t.word 0xAC820000\n\t.word 0x240200F3\n\t.word 0xAC82001C\n\t.word 0x24020800\n\t.word 0xAC800008\n\t.word 0xAC82000C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x14400006\n\t.word 0x24060002\n\t.word 0x8C82001C\n\t.word 0x00031A00\n\t.word 0xAC83000C\n\t.word 0x344200C0\n\t.word 0xAC82001C\n\t.L801A2A30:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E9A8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02E9A8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000E\n\t.word 0x00001021\n\t.word 0x3C03000F\n\t.word 0x9624000C\n\t.word 0x9625001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x9623001C\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0x08068AA8\n\t.word 0xA623001C\n\t.L801A2A9C:\n\t.word 0x00001021\n\t.L801A2AA0:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A0 */

__asm__(".globl func_801A2AB8\nfunc_801A2AB8:\n\t.word 0x27BDFFA8\n\t.word 0xAFB00050\n\t.word 0x00808021\n\t.word 0xAFBF0054\n\t.word 0x8602000E\n\t.word 0x00000000\n\t.word 0x00021900\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x3C02801D\n\t.word 0x2442E9B4\n\t.word 0x00621821\n\t.word 0x88620003\n\t.word 0x98620000\n\t.word 0x88640007\n\t.word 0x98640004\n\t.word 0xABA20043\n\t.word 0xBBA20040\n\t.word 0xABA40047\n\t.word 0xBBA40044\n\t.word 0x8862000B\n\t.word 0x98620008\n\t.word 0x8864000F\n\t.word 0x9864000C\n\t.word 0xABA2004B\n\t.word 0xBBA20048\n\t.word 0xABA4004F\n\t.word 0xBBA4004C\n\t.word 0x8602000C\n\t.word 0x00000000\n\t.word 0x28420022\n\t.word 0x10400080\n\t.word 0x3C02800F\n\t.word 0x27A40010\n\t.word 0x00802821\n\t.word 0x87A20040\n\t.word 0x87A30048\n\t.word 0x87A6004A\n\t.word 0x87A7004C\n\t.word 0x00431023\n\t.word 0xAFA20010\n\t.word 0x87A20042\n\t.word 0x87A30044\n\t.word 0x00461023\n\t.word 0x00671823\n\t.word 0xAFA20014\n\t.word 0x0C00FD75\n\t.word 0xAFA30018\n\t.word 0x0C02CDA6\n\t.word 0x240400AC\n\t.word 0x3C03005F\n\t.word 0x34635E10\n\t.word 0x00403021\n\t.word 0xACC30040\n\t.word 0x8A020013\n\t.word 0x9A020010\n\t.word 0x8A030017\n\t.word 0x9A030014\n\t.word 0xA8C20087\n\t.word 0xB8C20084\n\t.word 0xA8C3008B\n\t.word 0xB8C30088\n\t.word 0x8BA2004B\n\t.word 0x9BA20048\n\t.word 0x8BA3004F\n\t.word 0x9BA3004C\n\t.word 0xA8C2007F\n\t.word 0xB8C2007C\n\t.word 0xA8C30083\n\t.word 0xB8C30080\n\t.word 0x97A20010\n\t.word 0x00000000\n\t.word 0xA4C20074\n\t.word 0x97A20014\n\t.word 0x00000000\n\t.word 0xA4C20076\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0xA4C20078\n\t.word 0x87A30048\n\t.word 0x8FA20010\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3004A\n\t.word 0x00002812\n\t.word 0x8FA20014\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3004C\n\t.word 0x00002012\n\t.word 0x8FA20018\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00A41021\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0x00021303\n\t.word 0x00021023\n\t.word 0xA4C2007A\n\t.word 0x87A30048\n\t.word 0x84C20074\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3004A\n\t.word 0x00002812\n\t.word 0x84C20076\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x87A3004C\n\t.word 0x00002012\n\t.word 0x84C20078\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84C20076\n\t.word 0x00000000\n\t.word 0x00021300\n\t.word 0x00021023\n\t.word 0x00021303\n\t.word 0xACC20034\n\t.word 0x00A41021\n\t.word 0x00001812\n\t.word 0x00431021\n\t.word 0xACC20030\n\t.word 0x8603000C\n\t.word 0x00000000\n\t.word 0x2862001C\n\t.word 0x10400006\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x08068B3C\n\t.word 0xACC2003C\n\t.L801A2CCC:\n\t.word 0x2403088B\n\t.word 0xACC3003C\n\t.word 0x8602000C\n\t.word 0x2404016C\n\t.word 0x2442FFE4\n\t.word 0x00440018\n\t.word 0x00004012\n\t.word 0x00681823\n\t.word 0xACC3003C\n\t.L801A2CF0:\n\t.word 0x3C03800F\n\t.word 0x3C02801D\n\t.word 0x8C42DB58\n\t.word 0x2463F2D0\n\t.word 0x00022880\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x00A32821\n\t.word 0x94A20000\n\t.word 0x00C02021\n\t.word 0x34420004\n\t.word 0x0C06875C\n\t.word 0xA4A20000\n\t.word 0x0C02CDAE\n\t.word 0x240400AC\n\t.word 0x3C02800F\n\t.L801A2D38:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA602000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420023\n\t.word 0x14400013\n\t.word 0x00001021\n\t.word 0x3C04800F\n\t.word 0x3C02801D\n\t.word 0x8C42DB58\n\t.word 0x2484F2D0\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94640000\n\t.word 0x00000000\n\t.word 0x3084FFFB\n\t.word 0xA4640000\n\t.word 0x9605001A\n\t.word 0x24020002\n\t.word 0x00852025\n\t.word 0xA4640000\n\t.L801A2DB8:\n\t.word 0x8FBF0054\n\t.word 0x8FB00050\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x314 */

__asm__(".globl func_801A2DCC\nfunc_801A2DCC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x3C03801D\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86C2000E\n\t.word 0x2463E9B4\n\t.word 0x00022100\n\t.word 0x00822021\n\t.word 0x00042100\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0x0083A021\n\t.word 0x08068D38\n\t.word 0x00001021\n\t.L801A2E2C:\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x144000AF\n\t.word 0x24130001\n\t.word 0x24050029\n\t.word 0x24060600\n\t.word 0x02803821\n\t.word 0x3C115D9F\n\t.word 0x3C02801D\n\t.word 0x36317391\n\t.word 0x3C10800F\n\t.word 0x8C42DB5C\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x3C02801D\n\t.word 0x8C42DB58\n\t.word 0x26850008\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C031B7B\n\t.word 0x00902021\n\t.word 0x0C011F3D\n\t.word 0x3C124BDA\n\t.word 0x00510018\n\t.word 0x96850008\n\t.word 0xA680000A\n\t.word 0x24A5FEA2\n\t.word 0x00001810\n\t.word 0x00032203\n\t.word 0x00021FC3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6850008\n\t.word 0x00510018\n\t.word 0x9685000C\n\t.word 0x3C065555\n\t.word 0x24A5FEA2\n\t.word 0x00001810\n\t.word 0x00032203\n\t.word 0x00021FC3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0xA685000C\n\t.word 0x8A820003\n\t.word 0x9A820000\n\t.word 0x8A830007\n\t.word 0x9A830004\n\t.word 0xAA820013\n\t.word 0xBA820010\n\t.word 0xAA830017\n\t.word 0xBA830014\n\t.word 0x8A82000B\n\t.word 0x9A820008\n\t.word 0x8A83000F\n\t.word 0x9A83000C\n\t.word 0xAA82002B\n\t.word 0xBA820028\n\t.word 0xAA83002F\n\t.word 0xBA83002C\n\t.word 0x86830008\n\t.word 0x86820000\n\t.word 0x34C65556\n\t.word 0x00621823\n\t.word 0x00660018\n\t.word 0x8690000C\n\t.word 0x86820004\n\t.word 0x00004810\n\t.word 0x02028023\n\t.word 0x00000000\n\t.word 0x02060018\n\t.word 0x3C1151EB\n\t.word 0x3631851F\n\t.word 0x00031FC3\n\t.word 0x96820000\n\t.word 0x01239823\n\t.word 0x00531021\n\t.word 0x001087C3\n\t.word 0xA6820018\n\t.word 0x00002010\n\t.word 0x0C011F3D\n\t.word 0x00908023\n\t.word 0x00510018\n\t.word 0x00132040\n\t.word 0x96830004\n\t.word 0x96850002\n\t.word 0x00701821\n\t.word 0xA683001C\n\t.word 0x96830000\n\t.word 0x24A5FFCE\n\t.word 0x00641821\n\t.word 0xA6830020\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x00092143\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22823\n\t.word 0x0C011F3D\n\t.word 0xA685001A\n\t.word 0x00510018\n\t.word 0x365212F7\n\t.word 0x24110030\n\t.word 0x00009821\n\t.word 0x24040190\n\t.word 0x00108040\n\t.word 0x96830004\n\t.word 0x9686001A\n\t.word 0x00701821\n\t.word 0x24C6FFCE\n\t.word 0xA6830024\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x00092943\n\t.word 0x00A32823\n\t.word 0x00051840\n\t.word 0x00651821\n\t.word 0x000318C0\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00C23023\n\t.word 0x0C02CDA6\n\t.word 0xA6860022\n\t.word 0x24040004\n\t.word 0x26850010\n\t.word 0x00408021\n\t.word 0x0C031C4D\n\t.word 0x02003021\n\t.word 0x00131300\n\t.L801A30AC:\n\t.word 0x00520018\n\t.word 0x24040004\n\t.word 0x02002821\n\t.word 0x02913021\n\t.word 0x26310008\n\t.word 0x26730001\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x000838C3\n\t.word 0x0C031C76\n\t.word 0x00E23823\n\t.word 0x2A62001C\n\t.word 0x1440FFF3\n\t.word 0x00131300\n\t.word 0x0C02CDAE\n\t.word 0x24040190\n\t.word 0x86C2000C\n\t.word 0x24130001\n\t.L801A30F4:\n\t.word 0x1453001A\n\t.word 0x3C04801D\n\t.word 0x2484E994\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5202C\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x96C3000E\n\t.word 0x24020005\n\t.word 0xA6400018\n\t.word 0xA642001A\n\t.word 0x0C011F3D\n\t.word 0xA643000E\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x24420300\n\t.word 0xA642001C\n\t.L801A3160:\n\t.word 0x86D0000C\n\t.word 0x2402000D\n\t.word 0x1602004F\n\t.word 0x3C02801D\n\t.word 0x2451E994\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A521E0\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x96C2000E\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x8A82000B\n\t.word 0x9A820008\n\t.word 0x8A83000F\n\t.word 0x9A83000C\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A31D4:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6420018\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420010\n\t.word 0x0C011F3D\n\t.word 0xA642001A\n\t.word 0x00402021\n\t.word 0x04810002\n\t.word 0x3C035555\n\t.word 0x248203FF\n\t.L801A3228:\n\t.word 0x34635556\n\t.word 0x00021283\n\t.word 0x00021280\n\t.word 0x00821023\n\t.word 0x24420B00\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA642001E\n\t.word 0xA642001C\n\t.word 0x86C2000C\n\t.word 0x00000000\n\t.word 0x14500012\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5252C\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x86C2000E\n\t.word 0x00000000\n\t.word 0x00531004\n\t.word 0xA642000E\n\t.word 0x8A82000B\n\t.word 0x9A820008\n\t.word 0x8A83000F\n\t.word 0x9A83000C\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA430017\n\t.word 0xBA430014\n\t.L801A32A8:\n\t.word 0x86C3000C\n\t.word 0x2402000C\n\t.word 0x14620084\n\t.word 0x3C112AAA\n\t.word 0x00009821\n\t.word 0x3631AAAB\n\t.word 0x3C1051EB\n\t.word 0x3610851F\n\t.L801A32C8:\n\t.word 0x3C15801D\n\t.word 0x26A4E994\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52918\n\t.word 0x00409021\n\t.word 0x0C011F3D\n\t.word 0xA640000C\n\t.word 0x00510018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x01042023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x02621021\n\t.word 0x0C011F3D\n\t.word 0xA642000E\n\t.word 0x00500018\n\t.word 0x96850008\n\t.word 0x00021FC3\n\t.word 0x24A5FCE0\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0xA6450010\n\t.word 0x9682000A\n\t.word 0x0C011F3D\n\t.word 0xA6420012\n\t.word 0x00500018\n\t.word 0x9685000C\n\t.word 0x00021FC3\n\t.word 0x24A5FCE0\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031980\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6450014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A33B0:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6420018\n\t.word 0x00510018\n\t.word 0x3C056666\n\t.word 0x34A56667\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0x00450018\n\t.word 0x26730001\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081883\n\t.word 0x00621823\n\t.word 0x2A620004\n\t.word 0xA643001E\n\t.word 0x1440FFAD\n\t.word 0xA643001C\n\t.word 0x86C3000C\n\t.word 0x2402000C\n\t.word 0x14620028\n\t.word 0x26A4E994\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A52AB8\n\t.word 0x00409021\n\t.word 0x3C11801D\n\t.word 0x26450010\n\t.word 0x3C10800F\n\t.word 0x8E22DB58\n\t.word 0x2610F2D0\n\t.word 0xA640000C\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x96C2000E\n\t.word 0x00902021\n\t.word 0x0C031B7B\n\t.word 0xA642000E\n\t.word 0x96440016\n\t.word 0x96420012\n\t.word 0x00801821\n\t.word 0x00441026\n\t.word 0x8E24DB58\n\t.word 0x00621826\n\t.word 0xA6420012\n\t.word 0x00431026\n\t.word 0xA6430016\n\t.word 0xA6420012\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0xA642001A\n\t.L801A34C4:\n\t.word 0x96C3000C\n\t.word 0x3C040027\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6C3000C\n\t.L801A34E0:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x740 */

__asm__(".globl func_801A350C\nfunc_801A350C:\n\t.word 0x27BDFF70\n\t.word 0xAFB70084\n\t.word 0x0080B821\n\t.word 0x240400B4\n\t.word 0xAFBF008C\n\t.word 0xAFBE0088\n\t.word 0xAFB60080\n\t.word 0xAFB5007C\n\t.word 0xAFB40078\n\t.word 0xAFB30074\n\t.word 0xAFB20070\n\t.word 0xAFB1006C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00068\n\t.word 0x0000F021\n\t.word 0x27B00020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0x0040A021\n\t.word 0x3C02801D\n\t.word 0x2442C450\n\t.word 0xAE820000\n\t.word 0x24020004\n\t.word 0x3C13801D\n\t.word 0x3C06801D\n\t.word 0xA6820024\n\t.word 0x2402F000\n\t.word 0x2672F674\n\t.word 0x8663F674\n\t.word 0x84C7F67C\n\t.word 0x24C6F67C\n\t.word 0xAFA00010\n\t.word 0xAFA20014\n\t.word 0xAFA00018\n\t.word 0x00671823\n\t.word 0xAFA30020\n\t.word 0x86420002\n\t.word 0x84C70002\n\t.word 0x86430004\n\t.word 0x84C60004\n\t.word 0x00471023\n\t.word 0x00661823\n\t.word 0xAFA20024\n\t.word 0x0C00FD75\n\t.word 0xAFA30028\n\t.word 0x27A40010\n\t.word 0x02002821\n\t.word 0x27B10030\n\t.word 0x0C031BAB\n\t.word 0x02203021\n\t.word 0x00402021\n\t.word 0x27B00040\n\t.word 0x02002821\n\t.word 0x0C031BE2\n\t.word 0x02203021\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x8662F674\n\t.word 0x86430002\n\t.word 0x86470004\n\t.word 0x02003021\n\t.word 0xAFA20054\n\t.word 0xAFA30058\n\t.word 0x0C00FF09\n\t.word 0xAFA7005C\n\t.word 0x3C08801D\n\t.word 0x2508DB34\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8E0C0014\n\t.word 0x8E0D0018\n\t.word 0x48CC6800\n\t.word 0x8E0E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x03C09821\n\t.word 0x3C08801D\n\t.word 0x2508DB48\n\t.word 0x2515FFEC\n\t.word 0x3C02801D\n\t.word 0x2442ED14\n\t.word 0x00408821\n\t.word 0x26360008\n\t.L801A36A4:\n\t.word 0x86E3000E\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400080\n\t.word 0x00000000\n\t.word 0x86320004\n\t.word 0x00000000\n\t.word 0x2A420003\n\t.word 0x1440000B\n\t.word 0x3C020080\n\t.word 0x2642FFFD\n\t.word 0x00021100\n\t.word 0x24030080\n\t.word 0x00628023\n\t.word 0x00101400\n\t.word 0x00101A00\n\t.word 0x00431025\n\t.word 0x02028025\n\t.word 0x08068DC0\n\t.word 0xAE90001C\n\t.L801A36F8:\n\t.word 0x34428080\n\t.word 0xAE82001C\n\t.L801A3700:\n\t.word 0xCAC00000\n\t.word 0xCAC10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96280006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x00121043\n\t.word 0x3C08801D\n\t.word 0x2508DB48\n\t.word 0xA6820004\n\t.word 0xE9190000\n\t.word 0xE91A0004\n\t.word 0xE91B0008\n\t.word 0x3C04801D\n\t.word 0x2484DB48\n\t.word 0x0C00FD75\n\t.word 0x27A50010\n\t.word 0x96220006\n\t.word 0x8FA30010\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00022023\n\t.word 0x00640018\n\t.word 0x00001812\n\t.word 0x8FA20014\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x00002812\n\t.word 0x8FA20018\n\t.word 0x00000000\n\t.word 0x00440018\n\t.word 0x3C08801D\n\t.word 0x2508DB34\n\t.word 0x8EA20014\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAEA20014\n\t.word 0x8EA20018\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAEA20018\n\t.word 0x8EA2001C\n\t.word 0x00002012\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAEA2001C\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02802021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07E9A8\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600028\n\t.word 0xAE02E9A8\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220004\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842000B\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08068E2E\n\t.word 0xAE200000\n\t.L801A3848:\n\t.word 0x27DE0001\n\t.word 0x96220008\n\t.word 0x96240010\n\t.word 0x9623000A\n\t.word 0x96250012\n\t.word 0x00441021\n\t.word 0xA6220008\n\t.word 0x9622000C\n\t.word 0x96240014\n\t.word 0x00651821\n\t.word 0xA623000A\n\t.word 0x96230010\n\t.word 0x00441021\n\t.word 0xA622000C\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0xA6230010\n\t.word 0x96230014\n\t.word 0x00822023\n\t.word 0xA6240012\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA6230014\n\t.L801A38B8:\n\t.word 0x26310018\n\t.word 0x26730001\n\t.word 0x2A620064\n\t.word 0x1440FF77\n\t.word 0x26D60018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400086\n\t.word 0x00001021\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x14400076\n\t.word 0x3C02801D\n\t.word 0x00009821\n\t.word 0x2454ED14\n\t.word 0x00002021\n\t.L801A3908:\n\t.word 0x02801821\n\t.L801A390C:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x28820064\n\t.word 0x24840001\n\t.word 0x28820064\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x28820064\n\t.L801A3930:\n\t.word 0x10400067\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x86E3000E\n\t.word 0x00548821\n\t.word 0xA6200004\n\t.word 0x0C011F3D\n\t.word 0xAE230000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021183\n\t.word 0x2462003F\n\t.word 0x00021183\n\t.L801A3968:\n\t.word 0x00021180\n\t.word 0x00621023\n\t.word 0x24420060\n\t.word 0x0C011F3D\n\t.word 0xA6220006\n\t.word 0x3C1051EB\n\t.word 0x3610851F\n\t.word 0x00500018\n\t.word 0x00021FC3\n\t.word 0xA620000A\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x2442FF9C\n\t.word 0x0C011F3D\n\t.word 0xA6220008\n\t.word 0x00500018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x2442FF9C\n\t.word 0x0C011F3D\n\t.word 0xA622000C\n\t.word 0x00402821\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x24A20FFF\n\t.L801A3A08:\n\t.word 0x00028303\n\t.word 0x00101300\n\t.word 0x0C011F3D\n\t.word 0x00A28023\n\t.word 0x3C03EA0E\n\t.word 0x3463A0EB\n\t.word 0x00430018\n\t.word 0x02002021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022821\n\t.word 0x00052983\n\t.word 0x00A32823\n\t.word 0x000518C0\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00651823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x0C00FB8D\n\t.word 0x24520032\n\t.word 0x02420018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6220010\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x02002021\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00051880\n\t.word 0x00651821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x2442003C\n\t.word 0x00021023\n\t.word 0x0C00FB59\n\t.word 0xA6220012\n\t.word 0x02420018\n\t.word 0x26730001\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6220014\n\t.word 0x2A620010\n\t.word 0x1440FF8F\n\t.word 0x00002021\n\t.L801A3AD0:\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6E2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420004\n\t.word 0x14400004\n\t.word 0x00001021\n\t.word 0x17C00002\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L801A3B00:\n\t.word 0x8FBF008C\n\t.word 0x8FBE0088\n\t.word 0x8FB70084\n\t.word 0x8FB60080\n\t.word 0x8FB5007C\n\t.word 0x8FB40078\n\t.word 0x8FB30074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0090\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x628 */

__asm__(".globl func_801A3B34\nfunc_801A3B34:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x30420201\n\t.word 0x10400003\n\t.word 0xAFB00010\n\t.word 0x08068F2E\n\t.word 0x00001021\n\t.L801A3B68:\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x14620039\n\t.word 0x2402002E\n\t.word 0x00008021\n\t.word 0x3C13801D\n\t.word 0x3C11801A\n\t.L801A3B84:\n\t.word 0x2664E994\n\t.word 0x0C02CAA1\n\t.word 0x26252DCC\n\t.word 0x00402021\n\t.word 0xA480000C\n\t.word 0x9642000E\n\t.word 0x00000000\n\t.word 0xA482000E\n\t.word 0x9642000E\n\t.word 0x26100001\n\t.word 0x24420001\n\t.word 0x1A00FFF4\n\t.word 0xA642000E\n\t.word 0x24050028\n\t.word 0x00003021\n\t.word 0x3C11801D\n\t.word 0x3C07801D\n\t.word 0x24E7F674\n\t.word 0x3C10800F\n\t.word 0x8E22DB5C\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x24050026\n\t.word 0x00003021\n\t.word 0x3C07801D\n\t.word 0x8E22DB5C\n\t.word 0x24E7F67C\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x3C04801D\n\t.word 0x2484E994\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5350C\n\t.word 0x00402021\n\t.word 0xA480000C\n\t.word 0x8643000E\n\t.word 0x24020001\n\t.word 0x00621004\n\t.word 0xA482000E\n\t.word 0x8643000C\n\t.word 0x2402002E\n\t.L801A3C58:\n\t.word 0x14620008\n\t.word 0x3C02801D\n\t.word 0x8C42DB54\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A3C7C:\n\t.word 0x8643000C\n\t.word 0x24020001\n\t.word 0x14620005\n\t.word 0x3C04801D\n\t.word 0x2484D9FC\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A3C9C:\n\t.word 0x9643000C\n\t.word 0x3C040037\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA643000C\n\t.L801A3CB8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A4 */

extern u8 *D_801CE9A8__a3cd8 __asm__("D_801CE9A8");
extern s32 func_800B2B68(void *);

s32 func_801A3CD8(func_801A0000_Alloc *task) {
    s32 done;

    D_801CE9A8__a3cd8 = (u8 *)((task->unkC & 1) ? D_801CE9A4 + 0x8000 : D_801CE9A4);
    done = (func_800B2B68(D_801CE994) == 0) * 2;
    task->unkC++;
    return done;
}
