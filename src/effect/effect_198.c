/**
 * @file effect_198.c
 * @brief Shot - Hyper Shot
 */
#include "common.h"
#include "effect/shot_emitter.h"
#include "memlayout.h"
#include "psxsdk/inline_c.h"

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

typedef struct {
    /* 0x00 */ u32 tag;
} EffectTri;

typedef struct {
    /* 0x00 */ u32 stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B;
    /* 0x0C */ s32 depth;
    /* 0x10 */ u16 tpage;
    /* 0x12 */ u8 pad012[2];
    /* 0x14 */ u16 clut;
    /* 0x16 */ u8 pad016[2];
    /* 0x18 */ s32 unk018;
    /* 0x1C */ u32 flags;
    /* 0x20 */ s32 *cursor;
    /* 0x24 */ s32 nclip;
    /* 0x28 */ u8 pad028[4];
    /* 0x2C */ s32 otz;
    /* 0x30 */ u32 gteFlag;
    /* 0x34 */ u8 pad034[0x58 - 0x34];
    /* 0x58 */ u32 unk058;
} func_801A03D4_arg0;

typedef union {
    u32 word;
    struct {
        /* 0x00 */ u16 uv;
        /* 0x02 */ u16 id;
    } h;
} func_801A03D4_uv;

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ func_801A03D4_uv uv0;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ func_801A03D4_uv uv1;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
    /* 0x1C */ func_801A03D4_uv uv2;
    /* 0x20 */ u16 x3;
    /* 0x22 */ u16 y3;
    /* 0x24 */ func_801A03D4_uv uv3;
    /* 0x28 */ u32 unk028;
} func_801A03D4_prim;

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
} func_801A03D4_quad;


s32 func_801A7054();                                  /* extern */
extern s32 D_801A970C;
extern u8 *D_801CF934;
extern s32 D_801CF93C;
extern s32 D_801CF984;
extern s32 *D_801D15D4;
extern s32 D_801D15DC;

s32 *func_801A0000(u8 *arg0) {
    D_801D15D4 = &D_801A970C;
    D_801CF934 = arg0;
    D_801CF93C = (s32) *arg0;
    func_801A7054();
    return &D_801CF984;
}

typedef struct { u32 tag; } func_801A0044_Tri;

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
} func_801A0044_arg0;

typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} func_801A0044_uv;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    func_801A0044_uv uv0;
    u16 x1, y1;
    func_801A0044_uv uv1;
    u16 x2, y2;
    func_801A0044_uv uv2;
    u32 unk020;
} func_801A0044_prim;

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0;
    u32 uv1;
} func_801A0044_emit;

func_801A0044_Tri *func_801A0044(func_801A0044_arg0 *s, u32 *ot, s32 otShift, func_801A0044_Tri *poly) {
    func_801A0044_emit *tri;
    func_801A0044_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A0044_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A0044_emit *)next;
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
    return (func_801A0044_Tri *)prim;
}

EffectTri *func_801A03D4(func_801A03D4_arg0 *s, u32 *ot, s32 otShift,
                         EffectTri *poly) {
    func_801A03D4_quad *quad;
    func_801A03D4_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A03D4_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A03D4_quad *)next;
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
    return (EffectTri *)prim;
}

#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80

typedef struct { u32 tag; } func_801A07C8_Tri;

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
} func_801A07C8_arg0;

typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} func_801A07C8_uv;

typedef struct {
    u32 tag;
    u32 rgb0;
    u16 x0, y0;
    func_801A07C8_uv uv0;
    u32 rgb1;
    u16 x1, y1;
    func_801A07C8_uv uv1;
    u32 rgb2;
    u16 x2, y2;
    func_801A07C8_uv uv2;
    u32 unk028;
} func_801A07C8_prim;

typedef struct {
    u32 colour0;
    u16 idx0, idx1;
    u32 idx2uv2;
    u32 uv0, uv1, colour1, colour2;
} func_801A07C8_emit;

func_801A07C8_Tri *func_801A07C8(func_801A07C8_arg0 *s, u32 *ot, s32 otShift, func_801A07C8_Tri *poly) {
    func_801A07C8_emit *tri;
    func_801A07C8_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A07C8_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A07C8_emit *)next;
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
    return (func_801A07C8_Tri *)prim;
}

typedef struct { u32 tag; } func_801A0B98_Tri;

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
} func_801A0B98_arg0;

typedef union {
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} func_801A0B98_uv;

typedef struct {
    u32 tag;
    u32 rgb0;
    u16 x0, y0;
    func_801A0B98_uv uv0;
    u32 rgb1;
    u16 x1, y1;
    func_801A0B98_uv uv1;
    u32 rgb2;
    u16 x2, y2;
    func_801A0B98_uv uv2;
    u32 rgb3;
    u16 x3, y3;
    func_801A0B98_uv uv3;
    u32 unk034;
} func_801A0B98_prim;

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 uv0, uv1, uv23;
    u32 colour1, colour2, colour3;
} func_801A0B98_emit;

func_801A0B98_prim *func_801A0B98(func_801A0B98_arg0 *s, u32 *ot, s32 otShift, func_801A0B98_prim *poly) {
    func_801A0B98_emit *quad;
    func_801A0B98_prim *prim;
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
    quad = (func_801A0B98_emit *)next;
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

s32 func_801A0FF4(u8 *arg0, u32 *arg1, s32 arg2, s32 arg3) {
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
        arg3 = (s32)func_801A0044((func_801A0044_arg0 *)arg0, arg1, arg2,
                                  (func_801A0044_Tri *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x20))++;
    }

    v1 = *(s32 **)(arg0 + 0x20);
    if (v1[0] != 0) {
        arg3 = (s32)func_801A03D4((func_801A03D4_arg0 *)arg0, arg1, arg2,
                                  (EffectTri *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x20))++;
    }

    v1 = *(s32 **)(arg0 + 0x20);
    *(s32 **)(arg0 + 0x20) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = (s32)func_801A07C8((func_801A07C8_arg0 *)arg0, arg1, arg2,
                                  (func_801A07C8_Tri *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x20))++;
    }

    v1 = *(s32 **)(arg0 + 0x20);
    if (v1[0] != 0) {
        arg3 = (s32)func_801A0B98((func_801A0B98_arg0 *)arg0, arg1, arg2,
                                  (func_801A0B98_prim *)arg3);
    } else {
        (*(s32 **)(arg0 + 0x20))++;
    }
    return arg3;
}

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    u16 x1, y1;
    u16 x2, y2;
} func_801A1184_Tri;

typedef struct {
    u32 stream;
    u32 *verts;
    u8 r, g, b, pad00B;
    s32 depth;
    u16 tpage, pad12, clut, pad16;
    s32 unk018;
    u8 pad01C[4];
    u32 flags;
    s32 *cursor;
    s32 nclip;
    u8 pad02C[4];
    s32 otz;
    u32 gteFlag;
} func_801A1184_arg0;

typedef struct {
    u32 colour;
    u16 idx0, idx1, idx2;
    u8 pad00A[2];
} func_801A1184_emit;

func_801A1184_Tri *func_801A1184(func_801A1184_arg0 *s, u32 *ot, s32 otShift, func_801A1184_Tri *poly) {
    func_801A1184_emit *tri;
    func_801A1184_Tri *prim;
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
    tri = (func_801A1184_emit *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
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

typedef struct { u32 tag; } func_801A1458_Tri;

typedef struct {
    u32 stream;
    u32 *verts;
    u8 r, g, b, pad00B;
    s32 depth;
    u16 tpage, pad12, clut, pad16;
    s32 unk018;
    u8 pad01C[4];
    u32 flags;
    s32 *cursor;
    s32 nclip;
    u8 pad02C[4];
    s32 otz;
    u32 gteFlag;
} func_801A1458_arg0;

typedef struct {
    u32 tag;
    u32 rgb;
    u16 x0, y0;
    u16 x1, y1;
    u16 x2, y2;
    u16 x3, y3;
} func_801A1458_prim;

typedef struct {
    u32 colour;
    u16 idx0, idx1, idx2, idx3;
} func_801A1458_emit;

func_801A1458_Tri *func_801A1458(func_801A1458_arg0 *s, u32 *ot, s32 otShift, func_801A1458_Tri *poly) {
    func_801A1458_emit *quad;
    func_801A1458_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A1458_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A1458_emit *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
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
    return (func_801A1458_Tri *)prim;
}

__asm__(".globl func_801A1784\nfunc_801A1784:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D2F0004\n\t.word 0x852E001C\n\t.word 0x852D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C00128\n\t.word 0xAD380024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B000C\n\t.word 0x24EA0024\n\t.L801A17E0:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFDF\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD43FFE4\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFE4\n\t.L801A1858:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFE4\n\t.L801A187C:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A193C:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1823\n\t.word 0xAD230064\n\t.word 0x08068666\n\t.word 0x004E1023\n\t.L801A1960:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A1978:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1821\n\t.word 0xAD230064\n\t.word 0x004E1021\n\t.L801A1998:\n\t.word 0xAD220060\n\t.L801A199C:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A19C0:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A1A2C:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1823\n\t.word 0xAD230064\n\t.word 0x080686A2\n\t.word 0x004D1023\n\t.L801A1A50:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A1A68:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1821\n\t.word 0xAD230064\n\t.word 0x004D1021\n\t.L801A1A88:\n\t.word 0xAD220060\n\t.L801A1A8C:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A1AB4:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.L801A1AE8:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1B20:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1B38:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A1B50:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1B68:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A1B80:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1B9C:\n\t.word 0x24020007\n\t.word 0x1062002C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D33000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1BEC:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFE0\n\t.word 0x8D220078\n\t.word 0x00E52024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0028\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A1C54:\n\t.word 0x27390001\n\t.word 0x256B0014\n\t.word 0x0326102A\n\t.word 0x1440FEDF\n\t.word 0x27180014\n\t.L801A1C68:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x508 */

__asm__(".globl func_801A1C8C\nfunc_801A1C8C:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00002821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D380004\n\t.word 0x852F001C\n\t.word 0x852E001E\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C821\n\t.word 0x1A000164\n\t.word 0xAD390024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C11FF00\n\t.word 0x246D000E\n\t.word 0x24EA002C\n\t.L801A1CEC:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD43FFDC\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFDC\n\t.L801A1D64:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFDC\n\t.L801A1D88:\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A1E70:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1023\n\t.word 0x080687B9\n\t.word 0x006F1823\n\t.L801A1E9C:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A1EBC:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1021\n\t.word 0x006F1821\n\t.L801A1EE4:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L801A1EEC:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A1F1C:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A1FA8:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1023\n\t.word 0x08068807\n\t.word 0x006E1823\n\t.L801A1FD4:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A1FF4:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L801A201C:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L801A2024:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A2058:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400072\n\t.word 0x00000000\n\t.L801A208C:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A20DC:\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A20F4:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A210C:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2124:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A213C:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20024\n\t.word 0x35080040\n\t.L801A2154:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A217C:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2198:\n\t.word 0x2402000F\n\t.word 0x1062002C\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D34000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A21E8:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D220078\n\t.word 0x00E62024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0030\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2250:\n\t.word 0x24A50001\n\t.word 0x25AD0018\n\t.word 0x00B0102A\n\t.word 0x1440FEA3\n\t.word 0x27390018\n\t.L801A2264:\n\t.word 0xAD390024\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x600 */

typedef struct { u32 tag; } func_801A228C_TriFlat;

typedef struct {
    u32 stream;
    u32 *verts;
    u8 r, g, b, pad00B;
    s32 depth;
    u16 tpage, pad12, clut, pad16;
    s32 unk018;
    u8 pad01C[4];
    u32 flags;
    s32 *cursor;
    s32 nclip;
    u8 pad02C[4];
    s32 otz;
    u32 gteFlag;
} func_801A228C_arg0;

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2;
    u8 pad00A[2];
    u32 colour1, colour2;
} func_801A228C_emit;

typedef struct {
    u32 tag;
    u32 rgb0;
    u16 x0, y0;
    u32 rgb1;
    u16 x1, y1;
    u32 rgb2;
    u16 x2, y2;
} func_801A228C_prim;

func_801A228C_TriFlat *func_801A228C(func_801A228C_arg0 *s, u32 *ot, s32 otShift, func_801A228C_TriFlat *poly) {
    func_801A228C_emit *tri;
    func_801A228C_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A228C_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A228C_emit *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 6);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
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
    return (func_801A228C_TriFlat *)prim;
}

typedef struct { u32 tag; } func_801A259C_Tri;

typedef struct {
    u32 stream;
    u32 *verts;
    u8 r, g, b, pad00B;
    s32 depth;
    u16 tpage, pad12, clut, pad16;
    s32 unk018;
    u8 pad01C[4];
    u32 flags;
    s32 *cursor;
    s32 nclip;
    u8 pad02C[4];
    s32 otz;
    u32 gteFlag;
} func_801A259C_arg0;

typedef struct {
    u32 tag;
    u32 rgb0;
    u16 x0, y0;
    u32 rgb1;
    u16 x1, y1;
    u32 rgb2;
    u16 x2, y2;
    u32 rgb3;
    u16 x3, y3;
} func_801A259C_prim;

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 colour1, colour2, colour3;
} func_801A259C_emit;

func_801A259C_Tri *func_801A259C(func_801A259C_arg0 *s, u32 *ot, s32 otShift, func_801A259C_Tri *poly) {
    func_801A259C_emit *quad;
    func_801A259C_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A259C_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A259C_emit *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                         &verts[quad->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 8);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & EFFECT_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & EFFECT_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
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
    return (func_801A259C_Tri *)prim;
}

__asm__(".globl func_801A292C\nfunc_801A292C:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D430024\n\t.word 0x8D580004\n\t.word 0x854E001C\n\t.word 0x854D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C00138\n\t.word 0xAD4F0024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B001C\n\t.word 0x24E9002C\n\t.L801A2988:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA122FFD7\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A2A00:\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A2A24:\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x25420034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9122FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFC\n\t.word 0x8D42006C\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A2AE4:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1823\n\t.word 0xAD430064\n\t.word 0x08068AD0\n\t.word 0x004E1023\n\t.L801A2B08:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A2B20:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1821\n\t.word 0xAD430064\n\t.word 0x004E1021\n\t.L801A2B40:\n\t.word 0xAD420060\n\t.L801A2B44:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE4\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF0\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFC\n\t.L801A2B68:\n\t.word 0x8D430070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9122FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFD\n\t.word 0x8D420070\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A2BD4:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1823\n\t.word 0xAD430064\n\t.word 0x08068B0C\n\t.word 0x004D1023\n\t.L801A2BF8:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A2C10:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1821\n\t.word 0xAD430064\n\t.word 0x004D1021\n\t.L801A2C30:\n\t.word 0xAD420060\n\t.L801A2C34:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE5\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF1\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFD\n\t.word 0x00004021\n\t.L801A2C5C:\n\t.word 0x25420028\n\t.word 0xE8580000\n\t.word 0x8D420028\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006C\n\t.word 0x00000000\n\t.L801A2C90:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2CC8:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2CE0:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2CF8:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2D10:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2D28:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2D44:\n\t.word 0x24020007\n\t.word 0x1062003C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620039\n\t.word 0x25420030\n\t.word 0xE8470000\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25E20014\n\t.word 0x24E40008\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D53000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068B75\n\t.word 0x00000000\n\t.L801A2DBC:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.L801A2DD4:\n\t.word 0x8D420074\n\t.word 0x00000000\n\t.word 0xAD22FFD8\n\t.word 0x8D420078\n\t.word 0x00E52024\n\t.word 0xAD220000\n\t.word 0x8D420030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430030\n\t.word 0x25290030\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2E3C:\n\t.word 0x27390001\n\t.word 0x256B001C\n\t.word 0x0326102A\n\t.word 0x1440FECF\n\t.word 0x25EF001C\n\t.L801A2E50:\n\t.word 0xAD4F0024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x548 */

#include "common.h"

s32 func_801A2E74__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801A2E74");
s32 func_801A2E74__impl(void *a0, void *a1, s32 a2, s32 a3) {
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
        "\t.word 0x08068C33\n"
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
        "\t.word 0x08068C81\n"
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
        "\t.word 0x08068D0E\n"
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


__asm__(".globl func_801A34DC\nfunc_801A34DC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x8E020000\n\t.word 0x00A08821\n\t.word 0x00401821\n\t.word 0x24420008\n\t.word 0xAE020004\n\t.word 0x8C620000\n\t.word 0x00C09021\n\t.word 0x00621821\n\t.word 0x26020018\n\t.word 0xAE030024\n\t.word 0xA7A00012\n\t.word 0xA7A00010\n\t.word 0xA7A00016\n\t.word 0x10400016\n\t.word 0xA7A00014\n\t.word 0x3C03E200\n\t.word 0x9204001A\n\t.word 0x92020018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8603001E\n\t.word 0x8602001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068D62\n\t.word 0xAE040074\n\t.L801A3584:\n\t.word 0xAE000074\n\t.L801A3588:\n\t.word 0x8603001C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A35A4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A35BC:\n\t.word 0x00003010\n\t.word 0x8603001E\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A35DC:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A35F4:\n\t.word 0x00002810\n\t.word 0x93A40012\n\t.word 0x92080008\n\t.word 0x92090009\n\t.word 0x920A000A\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x93A20010\n\t.word 0x3C03E200\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x87A30016\n\t.word 0x87A20014\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0xAE040078\n\t.word 0xAE06006C\n\t.word 0xAE050070\n\t.word 0x00086100\n\t.word 0x00096900\n\t.word 0x000A7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8E030024\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068461\n\t.word 0x02403021\n\t.word 0x08068DAA\n\t.word 0x00403821\n\t.L801A36A0:\n\t.word 0x24620004\n\t.word 0xAE020024\n\t.L801A36A8:\n\t.word 0x8E030024\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068516\n\t.word 0x02403021\n\t.word 0x08068DB7\n\t.word 0x00403821\n\t.L801A36D4:\n\t.word 0x24620004\n\t.word 0xAE020024\n\t.L801A36DC:\n\t.word 0x8E030024\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0685E1\n\t.word 0x02403021\n\t.word 0x08068DC4\n\t.word 0x00403821\n\t.L801A3708:\n\t.word 0x24620004\n\t.word 0xAE020024\n\t.L801A3710:\n\t.word 0x8E030024\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068723\n\t.word 0x02403021\n\t.word 0x08068DD1\n\t.word 0x00403821\n\t.L801A373C:\n\t.word 0x24620004\n\t.word 0xAE020024\n\t.L801A3744:\n\t.word 0x8E030024\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C0688A3\n\t.word 0x02403021\n\t.word 0x08068DDE\n\t.word 0x00403821\n\t.L801A3770:\n\t.word 0x24620004\n\t.word 0xAE020024\n\t.L801A3778:\n\t.word 0x8E030024\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068967\n\t.word 0x02403021\n\t.word 0x08068DEB\n\t.word 0x00403821\n\t.L801A37A4:\n\t.word 0x24620004\n\t.word 0xAE020024\n\t.L801A37AC:\n\t.word 0x8E030024\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068A4B\n\t.word 0x02403021\n\t.word 0x08068DF8\n\t.word 0x00403821\n\t.L801A37D8:\n\t.word 0x24620004\n\t.word 0xAE020024\n\t.L801A37E0:\n\t.word 0x8E030024\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C068B9D\n\t.word 0x02403021\n\t.word 0x08068E05\n\t.word 0x00403821\n\t.L801A380C:\n\t.word 0x24620004\n\t.word 0xAE020024\n\t.L801A3814:\n\t.word 0x00E01021\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x358 */

s32 func_801A3834(s16 *arg0) {
    s32 v = arg0[0x13];
    if (v > 0x1100) v = 0x1100;
    if (v < 0x600) v = 0x600;
    return v;
}

void func_801A3864(u16 *arg0) {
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

void func_801A3888(void *arg0, s32 arg1, void *arg2, void *arg3) {
    u8 *holder = (u8 *)arg0;
    u8 *base   = *(u8 **)(holder + 0x04);
    u8 *list   = *(u8 **)base;
    u8 *base10 = list + 0x10;
    u8 *entry;
    s32 index = arg1;

    if (index >= 0xF0) {
        index = *(u8 *)((u8 *)(list + index) - 0xEC);
    }
    entry = base10 + index * 0x30;

    *(s32 *)((u8 *)arg2 + 0x04) = 0;
    *(s32 *)((u8 *)arg2 + 0x00) = 0;
    *(s32 *)((u8 *)arg2 + 0x08) = -0x1000;

    ApplyMatrixLV((void *)(entry + 0x10), arg2, arg2);
    VectorNormal(arg2, arg2);

    *(u16 *)((u8 *)arg3 + 0x00) = *(u16 *)(entry + 0x24);
    *(u16 *)((u8 *)arg3 + 0x02) = *(u16 *)(entry + 0x28);
    *(u16 *)((u8 *)arg3 + 0x04) = *(u16 *)(entry + 0x2C);
}

typedef struct {
    u8 pad0[0x78];
    s32 unk78;
} Input;

void func_801A3940(Input *arg0, u16 *arg1, VECTOR *arg2, SVECTOR *arg3) {
    MATRIX sp10;

    if (arg0->unk78 != 0) {
        func_801A3888((void *)arg0->unk78, (s32)arg1, (void *)arg2, (void *)arg3);
        CompMatrix((MATRIX *)((u8 *)arg0 + 0x40), (MATRIX *)(arg0->unk78 + 0x24), &sp10);
        ApplyMatrixLV(&sp10, arg2, arg2);
        VectorNormal(arg2, arg2);
        ApplyMatrixSV(&sp10, arg3, arg3);
        arg3->vx = (u16) arg3->vx + (u16) sp10.t[0];
        arg3->vy = (u16) arg3->vy + (u16) sp10.t[1];
        arg3->vz = (u16) arg3->vz + (u16) sp10.t[2];
    }
}

typedef struct {
    u8 pad0[0xC];
    s16 frame;
    s16 limit;
    u8 pad10[8];
    s16 value;
} FrameAdvanceEnt;

extern void func_800C6DB4(s32, s32);
extern s32 D_800EEC5C;

s32 func_801A3A0C(FrameAdvanceEnt *e) {
    func_800C6DB4((e->value / e->limit) * e->frame, 0);
    if (D_800EEC5C & 0x201) {
        return 0;
    }
    e->frame++;
    return ((s16)e->frame >= e->limit) << 1;
}

s32 func_801A3ABC(FrameAdvanceEnt *e) {
    s32 q = e->value / e->limit;

    func_800C6DB4(e->value - q * e->frame, 0);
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

typedef struct { s32 a, b, c, d; } Copy4;
typedef struct { Copy4 x, y; } Copy8;

typedef struct {
    u8 pad0[4];
    u8 **list;
} Head;

void func_801A3B80(Head *arg0, Copy8 *arg1) {
    u8 *base = *arg0->list;
    u8 *src = base + 0x10;
    s32 i;

    for (i = 0; i < (s32)*(u8 *)base; i++) {
        arg1[i] = *(Copy8 *)(src + i * 0x30 + 0x10);
    }
}

void func_801A3C08(Head *arg0, Copy8 *arg1) {
    u8 *base = *arg0->list;
    u8 *src = base + 0x10;
    s32 i;

    for (i = 0; i < (s32)*(u8 *)base; i++) {
        *(Copy8 *)(src + i * 0x30 + 0x10) = arg1[i];
    }
}

/**
 * @brief Build a shot primitive for @p arg0 and link it into the battle gfx list.
 */
void func_801A3C90(ShotEmitterArg *arg0) {
    ShotEmitterPrim *prim;
    u8 colour;

    prim = func_800B3698(0x4C);
    if (arg0->unk78 != NULL && !(arg0->unk0 & 0x200)) {
        void *unk78;

        CompMatrix(&D_800F02C8, (MATRIX *)((u8 *)arg0 + 0x40), (MATRIX *)prim);
        prim->unk38 = 0x140;
        prim->unk3A = 0xD8;
        prim->unk34 = 0;
        prim->unk36 = 0;
        unk78 = arg0->unk78;
        prim->unk24 = D_800F085C;
        prim->unk30 = D_800FA4FC;
        prim->unk3C = arg0->unk28;
        prim->unk40 = -1;
        colour = arg0->unk7;
        prim->unk4A = colour;
        prim->unk49 = colour;
        prim->unk48 = colour;
        CompMatrix((MATRIX *)prim, (MATRIX *)((u8 *)arg0->unk78 + 0x24), (MATRIX *)prim);
        func_800BD1B4(unk78, prim);
        D_800FA5F0 = func_800BB1B4(*(s32 *)((u8 *)unk78 + 4), (u8 *)prim + 0x20,
                                   (u8 *)D_800FA5E8 + 0x44, 4, D_800FA5F0);
    }
    func_800B36B8(0x4C);
}

__asm__(".globl func_801A3DA8\nfunc_801A3DA8:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20020\n\t.word 0x3C126666\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x9482000C\n\t.word 0x36526667\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00920018\n\t.word 0x3C06801D\n\t.word 0x24C65174\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00048C03\n\t.word 0x00112940\n\t.word 0x00B12821\n\t.word 0x00052880\n\t.word 0x00A61821\n\t.word 0x24020001\n\t.word 0x3C11801D\n\t.word 0xAC620000\n\t.word 0x8E23F93C\n\t.word 0x24C60004\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C068EE0\n\t.word 0x00A62821\n\t.word 0x8E23F93C\n\t.word 0x3C05801D\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C068EE0\n\t.word 0x24A55414\n\t.word 0x8FA70040\n\t.word 0x00000000\n\t.word 0x84E2000C\n\t.word 0x8E23F93C\n\t.word 0x2451FFFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x8E100028\n\t.word 0x06210003\n\t.word 0xAFB00010\n\t.word 0x08068FBE\n\t.word 0x00008821\n\t.L801A3ED8:\n\t.word 0x02320018\n\t.word 0x001117C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x02228823\n\t.L801A3EF8:\n\t.word 0x3C02801D\n\t.word 0x8FA70040\n\t.word 0x8C445494\n\t.word 0x84E3000C\n\t.word 0x00000000\n\t.word 0x0064102A\n\t.word 0x14400004\n\t.word 0x24140005\n\t.word 0x00641823\n\t.word 0x24020005\n\t.word 0x0043A023\n\t.L801A3F24:\n\t.word 0x1A80003D\n\t.word 0x00009821\n\t.word 0x3C15801D\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x3C02801D\n\t.word 0x24575174\n\t.word 0x26FE0004\n\t.word 0x00111140\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x005E9021\n\t.word 0x00578021\n\t.L801A3F58:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x1040002E\n\t.word 0x00000000\n\t.word 0x8EA3F93C\n\t.word 0x02402821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C440078\n\t.word 0x0C068F02\n\t.word 0x2652FF7C\n\t.word 0x2610FF7C\n\t.word 0x3C04801D\n\t.word 0x2484F920\n\t.word 0x3C07800F\n\t.word 0x8EA2F93C\n\t.word 0x24E7F2F8\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00131080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x00671821\n\t.word 0xAC620000\n\t.word 0x8EA2F93C\n\t.word 0x2631FFFF\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C068F24\n\t.word 0x00962021\n\t.word 0x06210004\n\t.word 0x00000000\n\t.word 0x27D20210\n\t.word 0x26F00210\n\t.word 0x24110004\n\t.L801A400C:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD0\n\t.word 0x00000000\n\t.L801A401C:\n\t.word 0x3C10800F\n\t.word 0x3C11801D\n\t.word 0x2610F2D0\n\t.word 0x8E23F93C\n\t.word 0x3C05801D\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C440078\n\t.word 0x0C068F02\n\t.word 0x24A55414\n\t.word 0x8E23F93C\n\t.word 0x8FA70010\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x3C02800F\n\t.word 0xAE070028\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000D\n\t.word 0x00001021\n\t.word 0x3C03801D\n\t.word 0x8FA70040\n\t.word 0x8C635494\n\t.word 0x94E4000C\n\t.word 0x24630005\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA4E4000C\n\t.L801A40C0:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x34C */

__asm__(".globl func_801A40F4\nfunc_801A40F4:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0x8643000E\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96420018\n\t.word 0x000380C0\n\t.word 0x02038023\n\t.word 0x001080C0\n\t.word 0xA7A20014\n\t.word 0x3C02801D\n\t.word 0x244215F4\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x26040018\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x2404007C\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442DD1C\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0x24030080\n\t.word 0xAC820020\n\t.word 0x24020040\n\t.word 0xAC800008\n\t.word 0xA4800018\n\t.word 0xA483001A\n\t.word 0xA482001C\n\t.word 0xA483001E\n\t.word 0xAC800010\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x00021023\n\t.word 0xAC820014\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFF8\n\t.word 0x8C830020\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC830020\n\t.L801A4234:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0715D8\n\t.word 0x0C068D37\n\t.word 0x24A50044\n\t.word 0x2404007C\n\t.word 0x0C02CDAE\n\t.word 0xAE0215D8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9642001C\n\t.word 0x9643001E\n\t.word 0x8644001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA642001C\n\t.word 0x24840003\n\t.L801A428C:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0x9644000C\n\t.word 0x3C03000F\n\t.word 0xA642001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA644000C\n\t.L801A42B4:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A42D0\nfunc_801A42D0:\n\t.word 0x27BDFF88\n\t.word 0xAFB20070\n\t.word 0x00809021\n\t.word 0x27A40010\n\t.word 0xAFB1006C\n\t.word 0x27B10018\n\t.word 0xAFBF0074\n\t.word 0xAFB00068\n\t.word 0x8643000E\n\t.word 0x02202821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x96420018\n\t.word 0x000380C0\n\t.word 0x02038023\n\t.word 0x001080C0\n\t.word 0xA7A20014\n\t.word 0x3C02801D\n\t.word 0x244215F4\n\t.word 0x0C01049D\n\t.word 0x02028021\n\t.word 0x26040018\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x86020000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86020002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86020004\n\t.word 0x02202021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x2404005C\n\t.word 0x00402021\n\t.word 0x3C02801D\n\t.word 0x2442EA14\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8643000C\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFE\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A43E0:\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0715D8\n\t.word 0x0C0683FD\n\t.word 0x24A50044\n\t.word 0x2404005C\n\t.word 0x0C02CDAE\n\t.word 0xAE0215D8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400026\n\t.word 0x00001021\n\t.word 0x3C046666\n\t.word 0x964B001A\n\t.word 0x34846667\n\t.word 0x000B5400\n\t.word 0x000A1403\n\t.word 0x00440018\n\t.word 0x3C030009\n\t.word 0x9647000C\n\t.word 0x9649001E\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x00094400\n\t.word 0x00081C03\n\t.word 0x01602821\n\t.word 0x01203021\n\t.word 0x00006010\n\t.word 0x000A57C3\n\t.word 0x000847C3\n\t.word 0x00640018\n\t.word 0xA647000C\n\t.word 0x96430018\n\t.word 0x9644001C\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6430018\n\t.word 0x000C1883\n\t.word 0x006A1823\n\t.word 0x01635823\n\t.word 0xA644001C\n\t.word 0xA64B001A\n\t.word 0x00007010\n\t.word 0x000E1843\n\t.word 0x00681823\n\t.word 0x01234823\n\t.word 0xA649001E\n\t.L801A44B0:\n\t.word 0x8FBF0074\n\t.word 0x8FB20070\n\t.word 0x8FB1006C\n\t.word 0x8FB00068\n\t.word 0x27BD0078\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

__asm__(".globl func_801A44CC\nfunc_801A44CC:\n\t.word 0x27BDFFC0\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x9482000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C02801D\n\t.word 0x08069148\n\t.word 0x24572BF4\n\t.L801A4518:\n\t.word 0x3C02801D\n\t.word 0x24573EB4\n\t.L801A4520:\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x00409021\n\t.word 0x3C02800F\n\t.word 0x8FA90040\n\t.word 0x8C42EC5C\n\t.word 0x8523000E\n\t.word 0x30420201\n\t.word 0x24630001\n\t.word 0x144000B9\n\t.word 0xAFA30010\n\t.word 0x8522000C\n\t.word 0x00000000\n\t.word 0x28420004\n\t.word 0x104000B4\n\t.word 0x3C156666\n\t.word 0x0000A021\n\t.word 0x36B56667\n\t.word 0x3C1E801D\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x3C1351EB\n\t.word 0x3673851F\n\t.L801A457C:\n\t.word 0x00008821\n\t.word 0x02E01821\n\t.L801A4584:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200C8\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A2200C8\n\t.L801A45A8:\n\t.word 0x104000A0\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x8FA90010\n\t.word 0x02178021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE090000\n\t.word 0x00550018\n\t.word 0x2405001D\n\t.word 0x24060C00\n\t.word 0x8FC3F93C\n\t.word 0x26070008\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x00962021\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x00094203\n\t.word 0x01034023\n\t.word 0x00081880\n\t.word 0x00681821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420320\n\t.word 0x0C02CE58\n\t.word 0xA6020006\n\t.word 0x0C011F3D\n\t.word 0x26310001\n\t.word 0x00530018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00530018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00530018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0xA605000C\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x8FA90010\n\t.word 0x02178021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE090000\n\t.word 0x00550018\n\t.word 0x2405001E\n\t.word 0x24060C00\n\t.word 0x8FC3F93C\n\t.word 0x26070008\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x00962021\n\t.word 0x00021FC3\n\t.word 0x00004810\n\t.word 0x00094203\n\t.word 0x01034023\n\t.word 0x00081880\n\t.word 0x00681821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420320\n\t.word 0x0C02CE58\n\t.word 0xA6020006\n\t.word 0x0C011F3D\n\t.word 0x26940001\n\t.word 0x00530018\n\t.word 0x96050008\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x00530018\n\t.word 0x9605000A\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000A\n\t.word 0x00530018\n\t.word 0x9605000C\n\t.word 0x00021FC3\n\t.word 0x24A5FFE7\n\t.word 0x00004810\n\t.word 0x00092103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x2A820002\n\t.word 0x1440FF55\n\t.word 0xA605000C\n\t.L801A482C:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x00409821\n\t.word 0x3C02801D\n\t.word 0x2442A53C\n\t.word 0xAE620000\n\t.word 0x3C02800F\n\t.word 0xA6600024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430008\n\t.word 0xAE44000C\n\t.word 0xAE450010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430020\n\t.word 0xAE440024\n\t.word 0x26420008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C08821\n\t.word 0x26550038\n\t.word 0x3C1E801D\n\t.word 0x02E08021\n\t.L801A48E8:\n\t.word 0x8E020000\n\t.word 0x8FA90010\n\t.word 0x00000000\n\t.word 0x14490055\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96090006\n\t.word 0x00000000\n\t.word 0x312CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26450028\n\t.word 0x96020006\n\t.word 0x8E430028\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x0002A023\n\t.word 0x00740018\n\t.word 0x00001812\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00002012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8E420038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420038\n\t.word 0x8E42003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE42003C\n\t.word 0x8E420040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC715D8\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600011\n\t.word 0xAFC215D8\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08069293\n\t.word 0xAE000000\n\t.L801A4A34:\n\t.word 0x96030006\n\t.word 0x26D60001\n\t.word 0x00031400\n\t.word 0x00021503\n\t.word 0x00621821\n\t.word 0xA6030006\n\t.L801A4A4C:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFA4\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA90040\n\t.word 0x2EC20001\n\t.word 0x9523000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA523000C\n\t.L801A4A9C:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x604 */

__asm__(".globl func_801A4AD0\nfunc_801A4AD0:\n\t.word 0x27BDFF50\n\t.word 0xAFB600A0\n\t.word 0x0080B021\n\t.word 0x27A40010\n\t.word 0xAFB5009C\n\t.word 0x27B50018\n\t.word 0xAFBF00AC\n\t.word 0xAFBE00A8\n\t.word 0xAFB700A4\n\t.word 0xAFB40098\n\t.word 0xAFB30094\n\t.word 0xAFB20090\n\t.word 0xAFB1008C\n\t.word 0xAFB00088\n\t.word 0x86C2000E\n\t.word 0x02A02821\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0xA7A00014\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x000318C0\n\t.word 0x3C02801D\n\t.word 0x244215F4\n\t.word 0x0C01049D\n\t.word 0x0062A021\n\t.word 0x3C04801D\n\t.word 0x2484F900\n\t.word 0x26850008\n\t.word 0x27B70078\n\t.word 0x0C031BAB\n\t.word 0x02E03021\n\t.word 0x00402021\n\t.word 0x27B00038\n\t.word 0x02002821\n\t.word 0x0C031BE2\n\t.word 0x02E03021\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02A02821\n\t.word 0x86820000\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86820002\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86820004\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x86C2001C\n\t.word 0x3C120576\n\t.word 0xAFA2005C\n\t.word 0xAFA20058\n\t.word 0x86C20020\n\t.word 0x365219F1\n\t.word 0x00021300\n\t.word 0x00520018\n\t.word 0x02A02021\n\t.word 0x27BE0058\n\t.word 0x03C02821\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x000819C3\n\t.word 0x00621823\n\t.word 0x0C010159\n\t.word 0xAFA30060\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x86C2001C\n\t.word 0x02A02821\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031100\n\t.word 0x00431023\n\t.word 0x00021243\n\t.word 0xAE82002C\n\t.word 0x86C20020\n\t.word 0x02A03021\n\t.word 0x0C00FF09\n\t.word 0xAE820034\n\t.word 0x0C0101A9\n\t.word 0x02A02021\n\t.word 0x0C0101CD\n\t.word 0x02A02021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00409821\n\t.word 0x3C02801D\n\t.word 0x2442A87C\n\t.word 0xAE620000\n\t.word 0x24020033\n\t.word 0xAE600008\n\t.word 0xAE62001C\n\t.word 0x86C3000C\n\t.word 0x00000000\n\t.word 0x28620008\n\t.word 0x14400006\n\t.word 0x2462FFF8\n\t.word 0x8E63001C\n\t.word 0x00021240\n\t.word 0xAE62000C\n\t.word 0x346300C0\n\t.word 0xAE63001C\n\t.L801A4C6C:\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C11801D\n\t.word 0x3C088010\n\t.word 0x8D05A5E8\n\t.word 0x8E2715D8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x8E830008\n\t.word 0x8E84000C\n\t.word 0x8E850010\n\t.word 0x8E860014\n\t.word 0xAFA30068\n\t.word 0xAFA4006C\n\t.word 0xAFA50070\n\t.word 0xAFA60074\n\t.word 0x27B00068\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE2215D8\n\t.word 0x0C00FD75\n\t.word 0xAFA0006C\n\t.word 0x3C04801D\n\t.word 0x2484F900\n\t.word 0x02002821\n\t.word 0x0C031BAB\n\t.word 0x02E03021\n\t.word 0x00402021\n\t.word 0x02A02821\n\t.word 0x0C031BE2\n\t.word 0x02E03021\n\t.word 0x86820000\n\t.word 0xAFA00030\n\t.word 0xAFA2002C\n\t.word 0x86820004\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x86C2001C\n\t.word 0x00000000\n\t.word 0xAFA2005C\n\t.word 0xAFA20058\n\t.word 0x86C20020\n\t.word 0x8E83000C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x86840002\n\t.word 0x00001812\n\t.word 0x00091303\n\t.word 0x00822021\n\t.word 0x00840018\n\t.word 0x00002012\n\t.word 0x0C00FD29\n\t.word 0x00642023\n\t.word 0x00021300\n\t.word 0x00520018\n\t.word 0x02A02021\n\t.word 0x03C02821\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x000819C3\n\t.word 0x00621823\n\t.word 0x0C010159\n\t.word 0xAFA30060\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02A02821\n\t.word 0x0C00FF09\n\t.word 0x02A03021\n\t.word 0x0C0101A9\n\t.word 0x02A02021\n\t.word 0x0C0101CD\n\t.word 0x02A02021\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C02801D\n\t.word 0x3C088010\n\t.word 0x8E2715D8\n\t.word 0x8D05A5E8\n\t.word 0x2442D214\n\t.word 0xAC820000\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE2215D8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001B\n\t.word 0x00001021\n\t.word 0x96C2001C\n\t.word 0x96C3001E\n\t.word 0x86C4001E\n\t.word 0x00431023\n\t.word 0x00602821\n\t.word 0x04810002\n\t.word 0xA6C2001C\n\t.word 0x24840007\n\t.L801A4E08:\n\t.word 0x000410C3\n\t.word 0x86C3000C\n\t.word 0x00A21021\n\t.word 0x28630004\n\t.word 0x10600006\n\t.word 0xA6C2001E\n\t.word 0x96C20020\n\t.word 0x96C30022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20020\n\t.L801A4E34:\n\t.word 0x96C3000C\n\t.word 0x3C04000F\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA6C3000C\n\t.L801A4E50:\n\t.word 0x8FBF00AC\n\t.word 0x8FBE00A8\n\t.word 0x8FB700A4\n\t.word 0x8FB600A0\n\t.word 0x8FB5009C\n\t.word 0x8FB40098\n\t.word 0x8FB30094\n\t.word 0x8FB20090\n\t.word 0x8FB1008C\n\t.word 0x8FB00088\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3B4 */

__asm__(".globl func_801A4E84\nfunc_801A4E84:\n\t.word 0x27BDFFC0\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x8482000E\n\t.word 0x8FA80040\n\t.word 0x000220C0\n\t.word 0x00822023\n\t.word 0x000420C0\n\t.word 0x3C02801D\n\t.word 0x244215F4\n\t.word 0x95030016\n\t.word 0x00000000\n\t.word 0x30630001\n\t.word 0x10600004\n\t.word 0x00828021\n\t.word 0x3C02801D\n\t.word 0x080693BE\n\t.word 0x24572BF4\n\t.L801A4EF0:\n\t.word 0x3C02801D\n\t.word 0x24573EB4\n\t.L801A4EF8:\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x00408821\n\t.word 0x3C02800F\n\t.word 0x8FA80040\n\t.word 0x8C42EC5C\n\t.word 0x85030016\n\t.word 0x30420201\n\t.word 0x24630001\n\t.word 0x144000E3\n\t.word 0xAFA30010\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x104000DE\n\t.word 0x0000A021\n\t.word 0x8A020003\n\t.word 0x9A020000\n\t.word 0x8A030007\n\t.word 0x9A030004\n\t.word 0xAA220003\n\t.word 0xBA220000\n\t.word 0xAA230007\n\t.word 0xBA230004\n\t.word 0x8E020008\n\t.word 0x8E03000C\n\t.word 0x8E040010\n\t.word 0x8E050014\n\t.word 0xAE220028\n\t.word 0xAE23002C\n\t.word 0xAE240030\n\t.word 0xAE250034\n\t.word 0x8E020018\n\t.word 0x8E03001C\n\t.word 0x8E040020\n\t.word 0x8E050024\n\t.word 0xAE220008\n\t.word 0xAE23000C\n\t.word 0xAE240010\n\t.word 0xAE250014\n\t.word 0x8E020028\n\t.word 0x8E03002C\n\t.word 0x8E040030\n\t.word 0x8E050034\n\t.word 0xAE220018\n\t.word 0xAE23001C\n\t.word 0xAE240020\n\t.word 0xAE250024\n\t.word 0x26330038\n\t.word 0x00009021\n\t.L801A4FC0:\n\t.word 0x02E01821\n\t.L801A4FC4:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A4200C8\n\t.word 0x26520001\n\t.word 0x2A4200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A4200C8\n\t.L801A4FE8:\n\t.word 0x104000B0\n\t.word 0x00121040\n\t.word 0x00521021\n\t.word 0x000210C0\n\t.word 0x8FA80010\n\t.word 0x00578021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE080000\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420300\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x8E230024\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A505C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A5074:\n\t.word 0x00002010\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x96220000\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x96220002\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA602000A\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x96220004\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x8E23001C\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A50F4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A510C:\n\t.word 0x00009010\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A512C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAE220038\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A5154:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAE22003C\n\t.word 0x3C034EC4\n\t.word 0x3463EC4F\n\t.word 0x00430018\n\t.word 0x02602021\n\t.word 0x02602821\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083243\n\t.word 0x00C33023\n\t.word 0x00061840\n\t.word 0x00661821\n\t.word 0x00031880\n\t.word 0x00661821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x2442FCC0\n\t.word 0x0C00FD75\n\t.word 0xAE220040\n\t.word 0x26240008\n\t.word 0x02602821\n\t.word 0x0C00FF61\n\t.word 0x02603021\n\t.word 0x8E220038\n\t.word 0x00000000\n\t.word 0x02420018\n\t.word 0x96020008\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x8E22003C\n\t.word 0x00000000\n\t.word 0x02420018\n\t.word 0x9602000A\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA602000A\n\t.word 0x8E220040\n\t.word 0x00000000\n\t.word 0x02420018\n\t.word 0x9602000C\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x3C036060\n\t.word 0x34636061\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x8E230038\n\t.word 0x2444000F\n\t.word 0x00830018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020010\n\t.word 0x8E22003C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020012\n\t.word 0x8E220040\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x26940001\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A820008\n\t.word 0x1440FF46\n\t.word 0x00009021\n\t.L801A52AC:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x00409821\n\t.word 0x3C02801D\n\t.word 0x2442A6E8\n\t.word 0xAE620000\n\t.word 0x3C02800F\n\t.word 0xA6600024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230008\n\t.word 0xAE24000C\n\t.word 0xAE250010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE230014\n\t.word 0xAE240018\n\t.word 0xAE25001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230020\n\t.word 0xAE240024\n\t.word 0x26220008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09021\n\t.word 0x26350038\n\t.word 0x8FA80040\n\t.word 0x3C1E801D\n\t.word 0x85020016\n\t.word 0x02E08021\n\t.word 0x0002A023\n\t.L801A5374:\n\t.word 0x8E020000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x14480059\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26250028\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00001812\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00002012\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8E220038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE220038\n\t.word 0x8E22003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE22003C\n\t.word 0x8E220040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE220040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC715D8\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600018\n\t.word 0xAFC215D8\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806953A\n\t.word 0xAE000000\n\t.L801A54B4:\n\t.word 0x26D60001\n\t.word 0x96020008\n\t.word 0x96030010\n\t.word 0x96040012\n\t.word 0x96050014\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x9602000A\n\t.word 0x9603000C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA602000A\n\t.word 0xA603000C\n\t.L801A54E8:\n\t.word 0x26520001\n\t.word 0x2A4200C8\n\t.word 0x1440FFA0\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80040\n\t.word 0x2EC20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A5538:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6E8 */

__asm__(".globl func_801A556C\nfunc_801A556C:\n\t.word 0x27BDFFC0\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x8482000E\n\t.word 0x8FA80040\n\t.word 0x000220C0\n\t.word 0x00822023\n\t.word 0x000420C0\n\t.word 0x3C02801D\n\t.word 0x244215F4\n\t.word 0x95030020\n\t.word 0x00000000\n\t.word 0x30630001\n\t.word 0x10600004\n\t.word 0x00828021\n\t.word 0x3C02801D\n\t.word 0x08069578\n\t.word 0x24572BF4\n\t.L801A55D8:\n\t.word 0x3C02801D\n\t.word 0x24573EB4\n\t.L801A55E0:\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x00408821\n\t.word 0x3C02800F\n\t.word 0x8FA80040\n\t.word 0x8C42EC5C\n\t.word 0x85030020\n\t.word 0x30420201\n\t.word 0x24630001\n\t.word 0x144000C9\n\t.word 0xAFA30010\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x2842000D\n\t.word 0x104000C4\n\t.word 0x0000A021\n\t.word 0x85030016\n\t.word 0x89020013\n\t.word 0x99020010\n\t.word 0x89040017\n\t.word 0x99040014\n\t.word 0xAA220003\n\t.word 0xBA220000\n\t.word 0xAA240007\n\t.word 0xBA240004\n\t.word 0x8E020008\n\t.word 0x00032023\n\t.word 0x00820018\n\t.word 0x96220000\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6220000\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x96220002\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6220002\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x26050008\n\t.word 0x26330038\n\t.word 0x3C151B4E\n\t.word 0x36B581B5\n\t.word 0x26300028\n\t.word 0x02003021\n\t.word 0x3C04801D\n\t.word 0x2484F900\n\t.word 0x96220004\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C031BAB\n\t.word 0xA6220004\n\t.word 0x00402021\n\t.word 0x26250008\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x00009021\n\t.L801A56DC:\n\t.word 0x02E01821\n\t.L801A56E0:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A4200C8\n\t.word 0x26520001\n\t.word 0x2A4200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A4200C8\n\t.L801A5704:\n\t.word 0x10400089\n\t.word 0x00121040\n\t.word 0x00521021\n\t.word 0x000210C0\n\t.word 0x8FA80010\n\t.word 0x00578021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE080000\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0xA6020006\n\t.word 0x8A220003\n\t.word 0x9A220000\n\t.word 0x8A230007\n\t.word 0x9A230004\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A5798:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAE220038\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A57C0:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x2442F800\n\t.word 0x0C011F3D\n\t.word 0xAE22003C\n\t.word 0x00401821\n\t.word 0x04610002\n\t.word 0x02602021\n\t.word 0x246203FF\n\t.L801A57E4:\n\t.word 0x02602821\n\t.word 0x00021283\n\t.word 0x00021280\n\t.word 0x00621023\n\t.word 0x24420080\n\t.word 0x00021023\n\t.word 0x0C00FD75\n\t.word 0xAE220040\n\t.word 0x26240008\n\t.word 0x02602821\n\t.word 0x0C00FF61\n\t.word 0x02603021\n\t.word 0x0C011F3D\n\t.word 0x26940001\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082983\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x8E230038\n\t.word 0x2444012C\n\t.word 0x00830018\n\t.word 0x96020008\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x8E22003C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x9602000A\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA602000A\n\t.word 0x8E220040\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x9602000C\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x00550018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x8E230038\n\t.word 0x244400C8\n\t.word 0x00830018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020010\n\t.word 0x8E22003C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020012\n\t.word 0x8E220040\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A820008\n\t.word 0x1440FF6D\n\t.word 0x00009021\n\t.L801A592C:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x00409821\n\t.word 0x3C02801D\n\t.word 0x2442A6E8\n\t.word 0xAE620000\n\t.word 0x3C02800F\n\t.word 0xA6600024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE230008\n\t.word 0xAE24000C\n\t.word 0xAE250010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE230014\n\t.word 0xAE240018\n\t.word 0xAE25001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE230020\n\t.word 0xAE240024\n\t.word 0x26220008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C09021\n\t.word 0x26350038\n\t.word 0x8FA80040\n\t.word 0x3C1E801D\n\t.word 0x85020016\n\t.word 0x02E08021\n\t.word 0x0002A023\n\t.L801A59F4:\n\t.word 0x8E020000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x14480068\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26250028\n\t.word 0x8E220028\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00001812\n\t.word 0x8E22002C\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00002012\n\t.word 0x8E220030\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8E220038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE220038\n\t.word 0x8E22003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE22003C\n\t.word 0x8E220040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE220040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC715D8\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600027\n\t.word 0xAFC215D8\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x080696E9\n\t.word 0xAE000000\n\t.L801A5B34:\n\t.word 0x26D60001\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A5BA4:\n\t.word 0x26520001\n\t.word 0x2A4200C8\n\t.word 0x1440FF91\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80040\n\t.word 0x2EC20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A5BF4:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6BC */

__asm__(".globl func_801A5C28\nfunc_801A5C28:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86E2000E\n\t.word 0x96E30020\n\t.word 0x000220C0\n\t.word 0x00822023\n\t.word 0x000420C0\n\t.word 0x3C02801D\n\t.word 0x244215F4\n\t.word 0x30630001\n\t.word 0x10600004\n\t.word 0x00828021\n\t.word 0x3C02801D\n\t.word 0x08069725\n\t.word 0x24552BF4\n\t.L801A5C8C:\n\t.word 0x3C02801D\n\t.word 0x24553EB4\n\t.L801A5C94:\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x00409021\n\t.word 0x3C02800F\n\t.word 0x86E30020\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x144000D9\n\t.word 0x247E0001\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x2842000D\n\t.word 0x104000D4\n\t.word 0x0000A021\n\t.word 0x86E30016\n\t.word 0x8AE20013\n\t.word 0x9AE20010\n\t.word 0x8AE40017\n\t.word 0x9AE40014\n\t.word 0xAA420003\n\t.word 0xBA420000\n\t.word 0xAA440007\n\t.word 0xBA440004\n\t.word 0x8E020008\n\t.word 0x00032023\n\t.word 0x00820018\n\t.word 0x96420000\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x96420002\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6420002\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x26050008\n\t.word 0x3C169249\n\t.word 0x36D62493\n\t.word 0x26530038\n\t.word 0x26500028\n\t.word 0x02003021\n\t.word 0x3C04801D\n\t.word 0x2484F900\n\t.word 0x96420004\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C031BAB\n\t.word 0xA6420004\n\t.word 0x00402021\n\t.word 0x26450008\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x00008821\n\t.L801A5D8C:\n\t.word 0x02A01821\n\t.L801A5D90:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200C8\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A2200C8\n\t.L801A5DB4:\n\t.word 0x10400099\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02158021\n\t.word 0xAE1E0000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C037878\n\t.word 0x34637879\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000822C3\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420680\n\t.word 0xA6020006\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x26940001\n\t.word 0x00560018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042283\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x2442FC80\n\t.word 0x0C011F3D\n\t.word 0xAE420038\n\t.word 0x00560018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042283\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x2442FC80\n\t.word 0x0C011F3D\n\t.word 0xAE42003C\n\t.word 0x3C0338E3\n\t.word 0x34638E39\n\t.word 0x00430018\n\t.word 0x02602021\n\t.word 0x02602821\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00083283\n\t.word 0x00C33023\n\t.word 0x000618C0\n\t.word 0x00661821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420400\n\t.word 0x00021023\n\t.word 0x0C00FD75\n\t.word 0xAE420040\n\t.word 0x26440008\n\t.word 0x02602821\n\t.word 0x0C00FF61\n\t.word 0x02603021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x8E430038\n\t.word 0x24440064\n\t.word 0x00830018\n\t.word 0x96020008\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA6020008\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x9602000A\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA602000A\n\t.word 0x8E420040\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x9602000C\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x3C035D9F\n\t.word 0x34637391\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x8E430038\n\t.word 0x24440064\n\t.word 0x00830018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020010\n\t.word 0x8E42003C\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020012\n\t.word 0x8E420040\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6020014\n\t.word 0x2A820002\n\t.word 0x1440FF5D\n\t.word 0x00008821\n\t.L801A601C:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000A021\n\t.word 0x00409821\n\t.word 0x3C02801D\n\t.word 0x2442A32C\n\t.word 0xAE620000\n\t.word 0x3C02800F\n\t.word 0xA6600024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430008\n\t.word 0xAE44000C\n\t.word 0xAE450010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430020\n\t.word 0xAE440024\n\t.word 0x26420008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02808821\n\t.word 0x3C12801D\n\t.word 0x02A08021\n\t.L801A60D4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x145E004A\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E4715D8\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600027\n\t.word 0xAE4215D8\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08069882\n\t.word 0xAE000000\n\t.L801A6198:\n\t.word 0x26940001\n\t.word 0x96020008\n\t.word 0x96040010\n\t.word 0x9603000A\n\t.word 0x96050012\n\t.word 0x00441021\n\t.word 0xA6020008\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00651821\n\t.word 0xA603000A\n\t.word 0x96030010\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00A02021\n\t.word 0x00621823\n\t.word 0x00041400\n\t.word 0x00021483\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00822023\n\t.word 0xA6040012\n\t.word 0x00031400\n\t.word 0x00021483\n\t.word 0x00621823\n\t.word 0xA6030014\n\t.L801A6208:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFB0\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2E820001\n\t.word 0x96E3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6E3000C\n\t.L801A6254:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x660 */

__asm__(".globl func_801A6288\nfunc_801A6288:\n\t.word 0x27BDFF68\n\t.word 0xAFB20090\n\t.word 0x00809021\n\t.word 0xAFB00088\n\t.word 0x27B00068\n\t.word 0x02002021\n\t.word 0xAFBF0094\n\t.word 0xAFB1008C\n\t.word 0x8643000E\n\t.word 0x02002821\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x000210C0\n\t.word 0x3C03801D\n\t.word 0x246315F4\n\t.word 0x00431021\n\t.word 0x8C430008\n\t.word 0x8C46000C\n\t.word 0x8C470010\n\t.word 0x8C480014\n\t.word 0xAFA30068\n\t.word 0xAFA6006C\n\t.word 0xAFA70070\n\t.word 0xAFA80074\n\t.word 0x0C00FD75\n\t.word 0xAFA0006C\n\t.word 0x3C04801D\n\t.word 0x2484F910\n\t.word 0x02002821\n\t.word 0x27B00078\n\t.word 0x0C031BAB\n\t.word 0x02003021\n\t.word 0x00402021\n\t.word 0x27B10018\n\t.word 0x02202821\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x86420016\n\t.word 0x8FA30068\n\t.word 0x00021023\n\t.word 0x00430018\n\t.word 0x00004812\n\t.word 0x8FA30070\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x86430010\n\t.word 0x00091303\n\t.word 0xAFA00030\n\t.word 0x00621821\n\t.word 0xAFA3002C\n\t.word 0x86420014\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAFA20034\n\t.word 0x8642001C\n\t.word 0x27A50058\n\t.word 0xAFA20060\n\t.word 0xAFA2005C\n\t.word 0x0C010159\n\t.word 0xAFA20058\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02202821\n\t.word 0x0C00FF09\n\t.word 0x02203021\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801D\n\t.word 0x2442F34C\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8644000C\n\t.word 0x00000000\n\t.word 0x28820004\n\t.word 0x1440000C\n\t.word 0x2484FFFC\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8CA3001C\n\t.word 0x00021040\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A6408:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801D\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E0715D8\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE0215D8\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400012\n\t.word 0x00001021\n\t.word 0x9642001C\n\t.word 0x9643001E\n\t.word 0x8644001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA642001C\n\t.word 0x24840003\n\t.L801A6468:\n\t.word 0x00041083\n\t.word 0x00621023\n\t.word 0x9644000C\n\t.word 0x3C030009\n\t.word 0xA642001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA644000C\n\t.L801A6490:\n\t.word 0x8FBF0094\n\t.word 0x8FB20090\n\t.word 0x8FB1008C\n\t.word 0x8FB00088\n\t.word 0x27BD0098\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x224 */

__asm__(".globl func_801A64AC\nfunc_801A64AC:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFB0\n\t.word 0xAFB30044\n\t.word 0x00809821\n\t.word 0xAFBF004C\n\t.word 0xAFB40048\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0xAFB00038\n\t.word 0x3C10801D\n\t.word 0x8E0315DC\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400003\n\t.word 0x00000000\n\t.L801A64F4:\n\t.word 0x08069B27\n\t.word 0x00001021\n\t.L801A64FC:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400013\n\t.word 0x30620004\n\t.word 0x144001E3\n\t.word 0x00001021\n\t.word 0x3C02801D\n\t.word 0x8C42F93C\n\t.word 0x86650018\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x8E0215DC\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xAE0215DC\n\t.L801A6554:\n\t.word 0x8663000C\n\t.word 0x24020016\n\t.word 0x14620009\n\t.word 0x3C02801D\n\t.word 0x8C43F934\n\t.word 0x24020001\n\t.word 0x3C04801D\n\t.word 0xA0620009\n\t.word 0x8C8215DC\n\t.word 0x2403FFFB\n\t.word 0x00431024\n\t.word 0xAC8215DC\n\t.L801A6584:\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x144000E3\n\t.word 0x24050002\n\t.word 0x3C02801D\n\t.word 0x27B00018\n\t.word 0x02003021\n\t.word 0x8C42F93C\n\t.word 0x27A70010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2452F2D0\n\t.word 0x8662000E\n\t.word 0x00922021\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x000318C0\n\t.word 0x3C02801D\n\t.word 0x244215F4\n\t.word 0x0C068E50\n\t.word 0x00628821\n\t.word 0x3C04801D\n\t.word 0x2484F900\n\t.word 0x8FA30018\n\t.word 0x02002821\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30010\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA6230000\n\t.word 0x8FA3001C\n\t.word 0x27B00028\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30012\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0xA6230002\n\t.word 0x8FA30020\n\t.word 0x02003021\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021100\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x97A30014\n\t.word 0x00021303\n\t.word 0x00621821\n\t.word 0x0C031BAB\n\t.word 0xA6230004\n\t.word 0x00402021\n\t.word 0x26250018\n\t.word 0x0C031BE2\n\t.word 0x02003021\n\t.word 0x8662001A\n\t.word 0x26650010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C031B7B\n\t.word 0x00922021\n\t.word 0x86630012\n\t.word 0x86220002\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x96230002\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA6630012\n\t.L801A66E4:\n\t.word 0x86620010\n\t.word 0x86230000\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAE220008\n\t.word 0x86620012\n\t.word 0x86230002\n\t.word 0x26240008\n\t.word 0x00431023\n\t.word 0xAE22000C\n\t.word 0x86620014\n\t.word 0x86230004\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE220010\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x8663001A\n\t.word 0x00408821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x84430026\n\t.word 0x00922021\n\t.word 0x00031140\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021203\n\t.word 0x0C068E0D\n\t.word 0xA6620016\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8664001A\n\t.word 0x00031A02\n\t.word 0xA663001C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8442003C\n\t.word 0x00000000\n\t.word 0x2842FE0D\n\t.word 0x14400003\n\t.word 0x24020001\n\t.word 0x080699F6\n\t.word 0xA662001E\n\t.L801A67D4:\n\t.word 0xA660001E\n\t.L801A67D8:\n\t.word 0x3C02801D\n\t.word 0x245407A4\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A540F4\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x9662000E\n\t.word 0x0C011F3D\n\t.word 0xA642000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A6818:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6420018\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x3C055555\n\t.word 0x34A55556\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420C80\n\t.word 0x00450018\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x24A544CC\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA642001E\n\t.word 0x0C02CAA1\n\t.word 0xA642001C\n\t.word 0x00409021\n\t.word 0x02802021\n\t.word 0x3C10801D\n\t.word 0x3C05801A\n\t.word 0x8E0215E8\n\t.word 0x24A54AD0\n\t.word 0xA640000C\n\t.word 0xA642000E\n\t.word 0x24420001\n\t.word 0x0C02CAA1\n\t.word 0xAE0215E8\n\t.word 0x00409021\n\t.word 0x02802021\n\t.word 0x3C05801A\n\t.word 0x24A54E84\n\t.word 0xA640000C\n\t.word 0x9663000E\n\t.word 0x24023400\n\t.word 0xA642001C\n\t.word 0x2402014C\n\t.word 0xA642001E\n\t.word 0x001117C2\n\t.word 0x02221021\n\t.word 0x00021043\n\t.word 0xA6420022\n\t.word 0xA6420020\n\t.word 0x0C02CAA1\n\t.word 0xA643000E\n\t.word 0x8E0315E8\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x9662000E\n\t.word 0xA6430016\n\t.word 0x24630001\n\t.word 0xA642000E\n\t.word 0xAE0315E8\n\t.L801A691C:\n\t.word 0x9663000C\n\t.word 0x00000000\n\t.word 0x2C620009\n\t.word 0x10400043\n\t.word 0x3C105555\n\t.word 0x36105556\n\t.word 0x00031400\n\t.word 0x00022403\n\t.word 0x00900018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x14800036\n\t.word 0x3C04801D\n\t.word 0x248407A4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A542D0\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x9662000E\n\t.word 0x0C011F3D\n\t.word 0xA642000E\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A699C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6420018\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x000227C3\n\t.word 0x00004010\n\t.word 0x00081903\n\t.word 0x00641823\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x2442006E\n\t.word 0x0C011F3D\n\t.word 0xA642001A\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420C80\n\t.word 0x00500018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA642001E\n\t.word 0xA642001C\n\t.L801A6A38:\n\t.word 0x8663000C\n\t.word 0x24020002\n\t.word 0x1462002B\n\t.word 0x3C10801D\n\t.word 0x261007A4\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5556C\n\t.word 0x00409021\n\t.word 0x3C11801D\n\t.word 0x02002021\n\t.word 0x8E2215E8\n\t.word 0x3C05801A\n\t.word 0xA640000C\n\t.word 0x9663000E\n\t.word 0x24A55C28\n\t.word 0xA643000E\n\t.word 0x8A630013\n\t.word 0x9A630010\n\t.word 0x8A660017\n\t.word 0x9A660014\n\t.word 0xAA430013\n\t.word 0xBA430010\n\t.word 0xAA460017\n\t.word 0xBA460014\n\t.word 0xA6420020\n\t.word 0x24420001\n\t.word 0x0C02CAA1\n\t.word 0xAE2215E8\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x9662000E\n\t.word 0x8E2315E8\n\t.word 0xA642000E\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A640017\n\t.word 0x9A640014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA440017\n\t.word 0xBA440014\n\t.word 0xA6430020\n\t.word 0x24630001\n\t.word 0xAE2315E8\n\t.L801A6AF0:\n\t.word 0x9663000C\n\t.word 0x00000000\n\t.word 0x2462FFFE\n\t.word 0x2C420009\n\t.word 0x10400043\n\t.word 0x3C105555\n\t.word 0x36105556\n\t.word 0x00031400\n\t.word 0x00022403\n\t.word 0x00900018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x14800036\n\t.word 0x00000000\n\t.word 0x8662001E\n\t.word 0x00000000\n\t.word 0x10400032\n\t.word 0x3C04801D\n\t.word 0x248407A4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56288\n\t.word 0x00409021\n\t.word 0xA640000C\n\t.word 0x9662000E\n\t.word 0x3C037728\n\t.word 0xA642000E\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A640017\n\t.word 0x9A640014\n\t.word 0xAA420013\n\t.word 0xBA420010\n\t.word 0xAA440017\n\t.word 0xBA440014\n\t.word 0x8662001C\n\t.word 0x34630773\n\t.word 0x00021300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081A83\n\t.word 0x0C011F3D\n\t.word 0x00628823\n\t.word 0x3C039249\n\t.word 0x34632493\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042243\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420A00\n\t.word 0x00510018\n\t.word 0x00001012\n\t.word 0x00021B03\n\t.word 0x00000000\n\t.word 0x00700018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA642001E\n\t.word 0xA642001C\n\t.L801A6C10:\n\t.word 0x8663000C\n\t.word 0x2402000A\n\t.word 0x1462000C\n\t.word 0x24020001\n\t.word 0x3C02801D\n\t.word 0x8C42F934\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x90450010\n\t.word 0x0C030036\n\t.word 0x00000000\n\t.word 0x8663000C\n\t.word 0x24020001\n\t.L801A6C4C:\n\t.word 0x1462000C\n\t.word 0x00000000\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x24110002\n\t.word 0x24110001\n\t.L801A6C6C:\n\t.word 0x3C04801D\n\t.word 0x2484F7E4\n\t.word 0x02202821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A6C80:\n\t.word 0x9663000C\n\t.word 0x3C040018\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801A6C9C:\n\t.word 0x8FBF004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x814 */

typedef struct { u8 pad[0xC]; s16 frame; } ShotSpawnEnt_a6CC0;
typedef struct { u8 pad[0xC]; u16 unkC; u16 unkE; u8 pad10[8]; u16 unk18; } ShotSpawnPrim_a6CC0;
typedef struct {
    u8 pad0[4];
    u8 *ptr4;
    s32 unk8;
    u8 padC[4];
    u8 unk10;
} ShotSpawnInner_a6CC0;
extern s32 D_801D15DC;
extern s32 D_801CF93C;
extern u8 D_801D07A4[];
extern s32 D_801D5494;
extern s32 D_801D5498;
extern u8 *D_801CF934;
extern void *func_800C2AB0(void *, s32);
extern void *func_800B2A84(void *, void *);
extern void func_800C00D8(s32, s32);

s32 func_801A6CC0(ShotSpawnEnt_a6CC0 *e) {
    if (!(D_800EEC5C & 0x201)) {
        if (!(D_801D15DC & 4)) {
            if (e->frame == 0) {
                ShotSpawnPrim_a6CC0 *n;

                func_800C2AB0(&D_800EF2D0[D_801CF93C], 2);
                n = func_800B2A84(&D_801D07A4, (void *)func_801A3ABC);
                n->unkE = 8;
                n->unkC = 0;
                n->unk18 = 0x800;
                D_801D5494 = D_801D5498;
            }
            if (e->frame == 10) {
                ShotSpawnInner_a6CC0 *inner = (ShotSpawnInner_a6CC0 *)*(u8 **)(D_801CF934 + 4);

                func_800C00D8(inner->unk8, inner->unk10);
            }
            e->frame++;
            if ((s16)e->frame >= 14) {
                D_801D15DC |= 2;
                *(D_801CF934 + 9) = 1;
                return 2;
            }
        }
    }
    return 0;
}

__asm__(".globl func_801A6E04\nfunc_801A6E04:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x30420201\n\t.word 0x1440004B\n\t.word 0xAFB00010\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x14400034\n\t.word 0x3C11801D\n\t.word 0x3C05801D\n\t.word 0x24A52BD4\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x3C06801A\n\t.word 0x8E22F93C\n\t.word 0x24C67340\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CED5\n\t.word 0x00902021\n\t.word 0x8E22F93C\n\t.word 0x24050001\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x3C10801D\n\t.word 0x261007A4\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A53A0C\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A53DA8\n\t.word 0x24030008\n\t.word 0xA443000E\n\t.word 0x24030800\n\t.word 0xA440000C\n\t.word 0x0C02CAA1\n\t.word 0xA4430018\n\t.word 0x3C04000F\n\t.word 0x3484423F\n\t.word 0x24050004\n\t.word 0x3C03801D\n\t.word 0x24635174\n\t.word 0x24630210\n\t.word 0xA440000C\n\t.word 0x3C02801D\n\t.word 0xAC445494\n\t.L801A6EF8:\n\t.word 0xAC600000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x2463FF7C\n\t.L801A6F08:\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420007\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C04801D\n\t.word 0x8C8315DC\n\t.word 0x24020002\n\t.word 0x34630001\n\t.word 0xAC8315DC\n\t.word 0x3C03801D\n\t.word 0x8C64F934\n\t.word 0x24030001\n\t.word 0x08069BD6\n\t.word 0xA0830009\n\t.L801A6F54:\n\t.word 0x00001021\n\t.L801A6F58:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

typedef struct {
    u8 pad0[0xC];
    s16 frame;
    s16 limit;
} ShotTickEnt;

s32 func_801A6F74(ShotTickEnt *e) {
    if ((D_800EEC5C & 0x201) || !(D_801D15DC & 1)) return 0;
    if (e->frame == 0) {
        register u8 *base asm("a0") = (u8 *)MUSIC_BUFFER_ADDR; // Pinned for the match.
        if (e->limit <= 0) {
            (*(u8 **)(base - 0x6CC))[8] = 2;
        } else {
            (*(u8 **)(base - 0x6CC))[8] = 1;
        }
        (*(u8 **)(base - 0x6CC))[9] = 0;
        func_801A7054();
    }
    if (D_801CF934[9] == 1) {
        e->frame = -1;
        e->limit++;
    }
    e->frame++;
    return ((e->limit < 2) ^ 1) * 2;
}

__asm__(".globl func_801A7054\nfunc_801A7054:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801D\n\t.word 0x8E02F934\n\t.word 0xAFBF0014\n\t.word 0x90430008\n\t.word 0x24020001\n\t.word 0x10620049\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x3C10801D\n\t.word 0x08069C96\n\t.word 0x00000000\n\t.L801A7090:\n\t.word 0x24020002\n\t.word 0x10620047\n\t.word 0x3C04801D\n\t.word 0x08069C96\n\t.word 0x00000000\n\t.L801A70A4:\n\t.word 0x2610F984\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A5F944\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070004\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5726C\n\t.word 0x3C04801D\n\t.word 0x248407A4\n\t.word 0x3C05801D\n\t.word 0x24A5F994\n\t.word 0x24060024\n\t.word 0x24070064\n\t.word 0x0C02CA80\n\t.word 0xA440000C\n\t.word 0x3C10801D\n\t.word 0x261015C4\n\t.word 0x02002021\n\t.word 0x3C05801D\n\t.word 0x24A507B4\n\t.word 0x24060024\n\t.word 0x0C02CA80\n\t.word 0x24070064\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56E04\n\t.word 0x00002821\n\t.word 0x3C03801D\n\t.word 0x24642BF4\n\t.word 0x3C03801D\n\t.word 0x24633EB4\n\t.word 0xA440000C\n\t.word 0x3C02801D\n\t.word 0xAC4015DC\n\t.word 0x3C02801D\n\t.word 0xAC4015E0\n\t.word 0x3C02801D\n\t.word 0xAC4015E4\n\t.word 0x3C02801D\n\t.word 0xAC4015E8\n\t.word 0x3C02801D\n\t.word 0xAC405498\n\t.L801A7160:\n\t.word 0xAC600000\n\t.word 0xAC800000\n\t.word 0x24840018\n\t.word 0x24A50001\n\t.word 0x28A200C8\n\t.word 0x1440FFFA\n\t.word 0x24630018\n\t.word 0x0C030DC1\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.word 0x0C02EC21\n\t.word 0x2484970C\n\t.word 0x08069C96\n\t.word 0x00000000\n\t.L801A7198:\n\t.word 0x3C04801D\n\t.word 0x2484F984\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56CC0\n\t.word 0x08069C96\n\t.word 0xA440000C\n\t.L801A71B4:\n\t.word 0x248415C4\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A564AC\n\t.word 0x00403021\n\t.word 0x10C00023\n\t.word 0x3C0251EB\n\t.word 0x3C05801D\n\t.word 0x8CA415E4\n\t.word 0x3442851F\n\t.word 0x00820018\n\t.word 0x3C07801D\n\t.word 0x94E215E0\n\t.word 0xA4C0000C\n\t.word 0x24420003\n\t.word 0xA4C20018\n\t.word 0x000417C3\n\t.word 0x00004010\n\t.word 0x00081943\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8E03F934\n\t.word 0x00821023\n\t.word 0xA4C2000E\n\t.word 0x8C620004\n\t.word 0x24840001\n\t.word 0xACA415E4\n\t.word 0x8C420008\n\t.word 0x8CE415E0\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA4C2001A\n\t.word 0x28820002\n\t.word 0x10400002\n\t.word 0x00001821\n\t.word 0x24830001\n\t.L801A7254:\n\t.word 0xACE315E0\n\t.L801A7258:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x218 */

typedef struct {
    u8 pad0[0xC];
    u16 unk0C;
} FrameEnt;

extern s32 func_801A726C_flag __asm__("D_800EEC5C");
extern s32 func_801A726C_base __asm__("D_801D15D4");
extern s32 func_801A726C_dest __asm__("D_801D15D8");
extern s32 func_801A726C_bits __asm__("D_801D15DC");
extern s32 func_801A726C_ctr __asm__("D_801D5498");
extern u8 func_801A726C_a __asm__("D_801D15C4");
extern u8 func_801A726C_b __asm__("D_801D07A4");
extern s32 func_800B2B68(void *);

s32 func_801A726C(FrameEnt *e) {
    s32 a;
    s32 b;

    func_801A726C_dest = (e->unk0C & 1) ? func_801A726C_base + 0xC000 : func_801A726C_base;
    a = func_800B2B68(&func_801A726C_a);
    b = func_800B2B68(&func_801A726C_b);
    if (!(func_801A726C_flag & 0x201)) {
        func_801A726C_ctr++;
    }
    e->unk0C++;
    if (b != 0 || a != 0 || !(func_801A726C_bits & 2)) {
        return 0;
    }
    return 2;
}
