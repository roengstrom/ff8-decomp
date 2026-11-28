/**
 * @file effect_209.c
 * @brief "Sorceress" Spawn
 */
#include "common.h"


typedef struct {
    u8 unk000;
    u8 pad001[0x17];
} func_801A0000_Part;

typedef struct {
    u8 unk000;
    u8 pad001[7];
    func_801A0000_Part *parts;
    u8 pad00C[8];
} func_801A0000_Anim;

typedef struct {
    u8 slot;
    u8 flags;
    u8 pad002[2];
    func_801A0000_Anim *anims;
} func_801A0000_arg0;

typedef struct {
    u16 flags;
    u16 unk02;
    u8 unk4;
    u8 pad5[0x9C - 5];
} func_801A0000_slot;

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern void func_800C3BE0(void *);
extern void func_800BB084(void *);
extern void func_801A7950(void);
extern void func_801A709C(void);
extern void func_801A692C(void);
extern func_801A0000_slot D_800EF2D0[7];
extern u8 *D_801AE73C;
extern u8 *D_801B1D1C;
extern void *D_801AD8E0;
extern u32 D_801AD8E4;
extern u32 D_801AD8E8;
extern u8 D_801AD90C[];
extern u8 D_801AD8EC[];
extern u8 D_801AE72C[];
extern u8 D_801AD91C[];
extern u8 D_801B1D34;
extern u8 D_801A79EC;

void *func_801A0000(func_801A0000_arg0 *animSet) {
    u8 *pool;
    void *child;

    D_801AE73C = &D_801B1D34;
    D_801B1D1C = &D_801B1D34;
    D_801AD8E0 = animSet;
    D_801AD8E4 = animSet->anims->parts->unk000;
    D_801AD8E8 = animSet->slot;
    func_800B2A00(&D_801AD90C, &D_801AD8EC, 16, 2);
    ((u16 *)func_800B2A84(&D_801AD90C, (s32)func_801A7950))[6] = 0;
    pool = D_801AE72C;
    func_800B2A00(pool, &D_801AD91C, 36, 100);
    if (D_800EF2D0[D_801AD8E8].unk4 == 0x85) {
        child = func_800B2A84(pool, (s32)func_801A709C);
    } else {
        child = func_800B2A84(pool, (s32)func_801A692C);
    }
    ((u16 *)child)[6] = 0;
    func_800C3BE0(&D_801A79EC);
    func_800BB084(&D_801B1D34);
    return &D_801AD90C;
}

#define EFFECT_PRIM_CODE(code) ((u32)(code) << 24)
#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define EFFECT_EMIT_SEMITRANS 0x1
#define EFFECT_EMIT_OPAQUE 0x4
#define EFFECT_EMIT_TWO_SIDED 0x10
#define EFFECT_EMIT_TPAGE_SET 0x100
#define EFFECT_EMIT_CLUT_SET 0x200
#define EFFECT_EMIT_TPAGE_ADD 0x400
#define EFFECT_EMIT_CLUT_ADD 0x800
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

EffectFlatTri *func_801A0138(EffectEmitterState *s, u32 *ot, s32 otShift,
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
EffectQuad *func_801A0420(EffectEmitterState *s, u32 *ot, s32 otShift,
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

typedef union {
    /* 0x00 */ u32 word;
    struct {
        /* 0x00 */ u16 uv;
        /* 0x02 */ u16 id;
    } h;
} func_801A0760_UV;

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ func_801A0760_UV uv0;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ func_801A0760_UV uv1;
    /* 0x1C */ u16 x2;
    /* 0x1E */ u16 y2;
    /* 0x20 */ func_801A0760_UV uv2;
    /* 0x24 */ u32 unk024;
} func_801A0760_prim; /* 0x28 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u32 idx2uv2;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
} func_801A0760_emit; /* 0x14 */

s32 func_801A0760(EffectEmitterState *s, u32 *ot, s32 otShift, s32 poly) {
    func_801A0760_emit *tri;
    func_801A0760_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A0760_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A0760_emit *)next;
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
    return (s32)prim;
}

typedef union {
    /* 0x00 */ u32 word;
    struct {
        /* 0x00 */ u16 uv;
        /* 0x02 */ u16 id;
    } h;
} func_801A0AFC_UV;

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ func_801A0AFC_UV uv0;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ func_801A0AFC_UV uv1;
    /* 0x1C */ u16 x2;
    /* 0x1E */ u16 y2;
    /* 0x20 */ func_801A0AFC_UV uv2;
    /* 0x24 */ u16 x3;
    /* 0x26 */ u16 y3;
    /* 0x28 */ func_801A0AFC_UV uv3;
    /* 0x2C */ u32 unk02C;
} func_801A0AFC_prim; /* 0x30 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
} func_801A0AFC_emit; /* 0x18 */

s32 func_801A0AFC(EffectEmitterState *s, u32 *ot, s32 otShift, s32 poly) {
    func_801A0AFC_emit *quad;
    func_801A0AFC_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A0AFC_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A0AFC_emit *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 0xB);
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
    return (s32)prim;
}

__asm__(".globl func_801A0EFC\nfunc_801A0EFC:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B7\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0014\n\t.word 0x24E90020\n\t.L801A0F44:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE3\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A0FBC:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A0FE0:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006C\n\t.word 0x00000000\n\t.L801A1048:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A1080:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1098:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A10B0:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A10C8:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A10E0:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A10FC:\n\t.word 0x24020007\n\t.word 0x1062003C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620039\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A2000C\n\t.word 0x24E40008\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068463\n\t.word 0x00000000\n\t.L801A1174:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.L801A118C:\n\t.word 0x8D420058\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D42005C\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A11F4:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF50\n\t.word 0x25AD0014\n\t.L801A1208:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

#define EFFECT_EMIT_G_SEMITRANS 0x2
#define EFFECT_EMIT_G_OPAQUE 0x8
#define EFFECT_EMIT_G_TWO_SIDED 0x20
#define EFFECT_EMIT_G_DEPTH_CUE 0x80

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb0;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ u32 rgb1;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ u32 rgb2;
    /* 0x1C */ u16 x2;
    /* 0x1E */ u16 y2;
    /* 0x20 */ u32 rgb3;
    /* 0x24 */ u16 x3;
    /* 0x26 */ u16 y3;
    /* 0x28 */ u32 unk028;
} func_801A1224_prim; /* 0x2C */

typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
    /* 0x14 */ u32 colour3;
} func_801A1224_emit; /* 0x18 */

s32 func_801A1224(EffectEmitterState *s, u32 *ot, s32 otShift, s32 poly) {
    func_801A1224_emit *quad;
    func_801A1224_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A1224_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A1224_emit *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                         &verts[quad->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 0xA);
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
    return (s32)prim;
}

typedef union {
    /* 0x00 */ u32 word;
    struct {
        /* 0x00 */ u16 uv;
        /* 0x02 */ u16 id;
    } h;
} func_801A15CC_UV;

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb0;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ func_801A15CC_UV uv0;
    /* 0x14 */ u32 rgb1;
    /* 0x18 */ u16 x1;
    /* 0x1A */ u16 y1;
    /* 0x1C */ func_801A15CC_UV uv1;
    /* 0x20 */ u32 rgb2;
    /* 0x24 */ u16 x2;
    /* 0x26 */ u16 y2;
    /* 0x28 */ func_801A15CC_UV uv2;
    /* 0x2C */ u32 unk02C;
} func_801A15CC_prim; /* 0x30 */

typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u32 idx2uv2;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 colour1;
    /* 0x18 */ u32 colour2;
} func_801A15CC_emit; /* 0x1C */

s32 func_801A15CC(EffectEmitterState *s, u32 *ot, s32 otShift, s32 poly) {
    func_801A15CC_emit *tri;
    func_801A15CC_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A15CC_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A15CC_emit *)next;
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
    return (s32)prim;
}

typedef union {
    /* 0x00 */ u32 word;
    struct {
        /* 0x00 */ u16 uv;
        /* 0x02 */ u16 id;
    } h;
} func_801A19A8_UV;

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb0;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ func_801A19A8_UV uv0;
    /* 0x14 */ u32 rgb1;
    /* 0x18 */ u16 x1;
    /* 0x1A */ u16 y1;
    /* 0x1C */ func_801A19A8_UV uv1;
    /* 0x20 */ u32 rgb2;
    /* 0x24 */ u16 x2;
    /* 0x26 */ u16 y2;
    /* 0x28 */ func_801A19A8_UV uv2;
    /* 0x2C */ u32 rgb3;
    /* 0x30 */ u16 x3;
    /* 0x32 */ u16 y3;
    /* 0x34 */ func_801A19A8_UV uv3;
    /* 0x38 */ u32 unk038;
} func_801A19A8_prim; /* 0x3C */

typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 idx3;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ u32 uv1;
    /* 0x14 */ u32 uv23;
    /* 0x18 */ u32 colour1;
    /* 0x1C */ u32 colour2;
    /* 0x20 */ u32 colour3;
} func_801A19A8_emit; /* 0x24 */

s32 func_801A19A8(EffectEmitterState *s, u32 *ot, s32 otShift, s32 poly) {
    func_801A19A8_emit *quad;
    func_801A19A8_prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    u32 uv;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A19A8_prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A19A8_emit *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 0xE);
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
    return (s32)prim;
}






#define EFFECT_EMIT_KEEP_DEPTH 0x1000

extern s32 func_801A0138__e10(EffectEmitterState *, u32 *, s32) __asm__("func_801A0138");
extern s32 func_801A0420__e10(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A0420");
extern s32 func_801A0760(EffectEmitterState *, u32 *, s32, s32);
extern s32 func_801A0AFC(EffectEmitterState *, u32 *, s32, s32);
extern s32 func_801A0EFC(EffectEmitterState *, u32 *, s32, s32);
extern s32 func_801A1224(EffectEmitterState *, u32 *, s32, s32);
extern s32 func_801A15CC(EffectEmitterState *, u32 *, s32, s32);
extern s32 func_801A19A8(EffectEmitterState *, u32 *, s32, s32);

s32 func_801A1E10(EffectEmitterState *prim, u32 *ot, s32 otShift, s32 head) {
    prim->verts = (u32 *)(prim->stream + 2);
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    if (!(prim->flags & EFFECT_EMIT_KEEP_DEPTH)) {
        prim->unk018 = 0;
    }
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = func_801A0138__e10(prim, ot, otShift);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0420__e10(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0760(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0AFC(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0EFC(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A1224(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A15CC(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A19A8(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

__asm__(".globl func_801A2040\nfunc_801A2040:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C021\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D230028\n\t.word 0x8D2F0004\n\t.word 0x852E001C\n\t.word 0x852D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00402821\n\t.word 0x18C00129\n\t.word 0xAD250028\n\t.word 0x3C1900FF\n\t.word 0x3739FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B000C\n\t.word 0x24EA0024\n\t.L801A209C:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFDF\n\t.word 0x8D230024\n\t.word 0x3C022400\n\t.word 0x00621825\n\t.word 0xAD43FFE4\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFE4\n\t.L801A2118:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFE4\n\t.L801A213C:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A21FC:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004E1023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006E1823\n\t.word 0xAD230078\n\t.word 0x08068896\n\t.word 0x004E1023\n\t.L801A2220:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A2238:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004E1021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006E1821\n\t.word 0xAD230078\n\t.word 0x004E1021\n\t.L801A2258:\n\t.word 0xAD220074\n\t.L801A225C:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A2280:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A22EC:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004D1023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006D1823\n\t.word 0xAD230078\n\t.word 0x080688D2\n\t.word 0x004D1023\n\t.L801A2310:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A2328:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x004D1021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x006D1821\n\t.word 0xAD230078\n\t.word 0x004D1021\n\t.L801A2348:\n\t.word 0xAD220074\n\t.L801A234C:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A2374:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.L801A23A8:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A23E0:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A23F8:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2410:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2428:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2440:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A245C:\n\t.word 0x24020007\n\t.word 0x1062002C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620029\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D33000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A24AC:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFE0\n\t.word 0x8D22008C\n\t.word 0x00F92024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00591024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A0028\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2514:\n\t.word 0x27180001\n\t.word 0x256B0014\n\t.word 0x0306102A\n\t.word 0x1440FEDE\n\t.word 0x24A50014\n\t.L801A2528:\n\t.word 0xAD250028\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50C */

__asm__(".globl func_801A254C\nfunc_801A254C:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x0000C821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230028\n\t.word 0x8D380004\n\t.word 0x852F001C\n\t.word 0x852E001E\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x00403021\n\t.word 0x1A000165\n\t.word 0xAD260028\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C11FF00\n\t.word 0x246D000E\n\t.word 0x24EA002C\n\t.L801A25AC:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8D230024\n\t.word 0x3C022C00\n\t.word 0x00621825\n\t.word 0xAD43FFDC\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFDC\n\t.L801A2628:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFDC\n\t.L801A264C:\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A2734:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004F1023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006F1823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004F1023\n\t.word 0x080689EA\n\t.word 0x006F1823\n\t.L801A2760:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A2780:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004F1021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006F1821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004F1021\n\t.word 0x006F1821\n\t.L801A27A8:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L801A27B0:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A27E0:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A286C:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004E1023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006E1823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004E1023\n\t.word 0x08068A38\n\t.word 0x006E1823\n\t.L801A2898:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A28B8:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x004E1021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x006E1821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L801A28E0:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L801A28E8:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A291C:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400072\n\t.word 0x00000000\n\t.L801A2950:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A29A0:\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A29B8:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A29D0:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A29E8:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2A00:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20024\n\t.word 0x35080040\n\t.L801A2A18:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2A40:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2A5C:\n\t.word 0x2402000F\n\t.word 0x1062002C\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620029\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D34000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A2AAC:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D22008C\n\t.word 0x00E52024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A0030\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2B14:\n\t.word 0x27390001\n\t.word 0x25AD0018\n\t.word 0x0330102A\n\t.word 0x1440FEA2\n\t.word 0x24C60018\n\t.L801A2B28:\n\t.word 0xAD260028\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x604 */

__asm__(".globl func_801A2B50\nfunc_801A2B50:\n\t.word 0x27BDFFD8\n\t.word 0x00804821\n\t.word 0xAFB5001C\n\t.word 0x00A0A821\n\t.word 0xAFB60020\n\t.word 0x00C0B021\n\t.word 0xAFB1000C\n\t.word 0x00008821\n\t.word 0xAFB70024\n\t.word 0xAFB40018\n\t.word 0xAFB30014\n\t.word 0xAFB20010\n\t.word 0xAFB00008\n\t.word 0x8D230028\n\t.word 0x8D260004\n\t.word 0x8525001C\n\t.word 0x8539001E\n\t.word 0x24620004\n\t.word 0x8C730000\n\t.word 0x00408021\n\t.word 0x1A600182\n\t.word 0xAD300028\n\t.word 0x3C1200FF\n\t.word 0x3652FFFF\n\t.word 0x3C14FF00\n\t.word 0x2478001C\n\t.word 0x24EA002C\n\t.L801A2BBC:\n\t.word 0x9704FFEC\n\t.word 0x9703FFEE\n\t.word 0x9702FFF0\n\t.word 0x00042080\n\t.word 0x00C42021\n\t.word 0x00031880\n\t.word 0x00C31821\n\t.word 0x00021080\n\t.word 0x00C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8D220020\n\t.word 0x8E030000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD230060\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220060\n\t.L801A2C2C:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220060\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220060\n\t.L801A2C50:\n\t.word 0x8F02FFF4\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8F02FFF8\n\t.word 0x00000000\n\t.word 0xAD42FFF0\n\t.word 0x9702FFF2\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x8F02FFFC\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x8F020000\n\t.word 0x00000000\n\t.word 0xAD220068\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440013B\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A2D28:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00451023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00651823\n\t.word 0xAD230078\n\t.word 0x08068B61\n\t.word 0x00451023\n\t.L801A2D4C:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A2D64:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00451021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00651821\n\t.word 0xAD230078\n\t.word 0x00451021\n\t.L801A2D84:\n\t.word 0xAD220074\n\t.L801A2D88:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF0\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A2DAC:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D280070\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230078\n\t.word 0x8D240074\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A2E18:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00591023\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00791823\n\t.word 0xAD230078\n\t.word 0x08068B9D\n\t.word 0x00591023\n\t.L801A2E3C:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A2E54:\n\t.word 0x8D220070\n\t.word 0x8D230078\n\t.word 0x00591021\n\t.word 0xAD220070\n\t.word 0x8D220074\n\t.word 0x00791821\n\t.word 0xAD230078\n\t.word 0x00591021\n\t.L801A2E74:\n\t.word 0xAD220074\n\t.L801A2E78:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFF1\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A2EA0:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x104000B9\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000B2\n\t.word 0x00000000\n\t.L801A2ED4:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2F0C:\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2F24:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2F3C:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2F54:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2F6C:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2F88:\n\t.word 0x24020007\n\t.word 0x10620082\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x1062007F\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220024\n\t.word 0x91230060\n\t.word 0xAD22005C\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x00002012\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x0000B812\n\t.word 0xAFB70000\n\t.word 0x91230062\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00007012\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230065\n\t.word 0x00007812\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230066\n\t.word 0x00006812\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230068\n\t.word 0x00006012\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230069\n\t.word 0x00005812\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000411C3\n\t.word 0xA1220060\n\t.word 0x8FB70000\n\t.word 0x9124006A\n\t.word 0x9123005E\n\t.word 0x001711C3\n\t.word 0xA1220061\n\t.word 0x000E11C3\n\t.word 0x00004012\n\t.word 0xA1220062\n\t.word 0x000F11C3\n\t.word 0x00830018\n\t.word 0xA1220064\n\t.word 0x000D11C3\n\t.word 0xA1220065\n\t.word 0x000C11C3\n\t.word 0xA1220066\n\t.word 0x000B11C3\n\t.word 0xA1220068\n\t.word 0x8D230020\n\t.word 0x000811C3\n\t.word 0xA1220069\n\t.word 0x30630080\n\t.word 0x00007012\n\t.word 0x000E11C3\n\t.word 0x10600016\n\t.word 0xA122006A\n\t.word 0x25240064\n\t.word 0x25230068\n\t.word 0x25220060\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D37000C\n\t.word 0x00000000\n\t.word 0x48974000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40014\n\t.word 0x24E30020\n\t.word 0x24E20008\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x08068C4C\n\t.word 0x00000000\n\t.L801A310C:\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFDC\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D220068\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.L801A3130:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D22008C\n\t.word 0x00F22024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x02C21007\n\t.word 0x00021080\n\t.word 0x00551021\n\t.word 0x8C420000\n\t.word 0x00741824\n\t.word 0x00521024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A0030\n\t.word 0x02C31807\n\t.word 0x00031880\n\t.word 0x00751821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00541024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3198:\n\t.word 0x26310001\n\t.word 0x2718001C\n\t.word 0x0233102A\n\t.word 0x1440FE85\n\t.word 0x2610001C\n\t.L801A31AC:\n\t.word 0xAD300028\n\t.word 0x00E01021\n\t.word 0x8FB70024\n\t.word 0x8FB60020\n\t.word 0x8FB5001C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x690 */

__asm__(".globl func_801A31E0\nfunc_801A31E0:\n\t.word 0x27BDFFD0\n\t.word 0x00804821\n\t.word 0xAFB70024\n\t.word 0x00A0B821\n\t.word 0xAFBE0028\n\t.word 0x00C0F021\n\t.word 0xAFB30014\n\t.word 0x00009821\n\t.word 0xAFB60020\n\t.word 0xAFB5001C\n\t.word 0xAFB40018\n\t.word 0xAFB20010\n\t.word 0xAFB1000C\n\t.word 0xAFB00008\n\t.word 0x8D230028\n\t.word 0x8D310004\n\t.word 0x8530001C\n\t.word 0x8526001E\n\t.word 0x24620004\n\t.word 0x8C750000\n\t.word 0x00409021\n\t.word 0x1AA001E4\n\t.word 0xAD320028\n\t.word 0x3C1400FF\n\t.word 0x3694FFFF\n\t.word 0x3C16FF00\n\t.word 0x2479000E\n\t.word 0x24EA0038\n\t.L801A3250:\n\t.word 0x9724FFFA\n\t.word 0x9723FFFC\n\t.word 0x9722FFFE\n\t.word 0x00042080\n\t.word 0x02242021\n\t.word 0x00031880\n\t.word 0x02231821\n\t.word 0x00021080\n\t.word 0x02221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000E\n\t.word 0xA142FFCB\n\t.word 0x8D220020\n\t.word 0x8E430000\n\t.word 0x30420002\n\t.word 0x10400004\n\t.word 0xAD230060\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220060\n\t.L801A32C0:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220060\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220060\n\t.L801A32E4:\n\t.word 0x8F220002\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8F220006\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8F22000A\n\t.word 0x00000000\n\t.word 0xAD42FFF0\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x8F22000E\n\t.word 0x00000000\n\t.word 0xAD220064\n\t.word 0x8F220012\n\t.word 0x00000000\n\t.word 0xAD220068\n\t.word 0x8F220016\n\t.word 0x00000000\n\t.word 0xAD22006C\n\t.word 0x25220038\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220038\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400198\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D230080\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFD8\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFC\n\t.word 0x8D220080\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A33F0:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00501023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00701823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00501023\n\t.word 0x08068D19\n\t.word 0x00701823\n\t.L801A341C:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A343C:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00501021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00701821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00501021\n\t.word 0x00701821\n\t.L801A3464:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L801A346C:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFD8\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF0\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A349C:\n\t.word 0x8D230084\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFD9\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220070\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220074\n\t.word 0x9142FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220078\n\t.word 0x9143FFFD\n\t.word 0x8D220084\n\t.word 0x8D2B0070\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD23007C\n\t.word 0x8D280074\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240078\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A3528:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00461023\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00661823\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00461023\n\t.word 0x08068D67\n\t.word 0x00661823\n\t.L801A3554:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A3574:\n\t.word 0x8D220070\n\t.word 0x8D230074\n\t.word 0x00461021\n\t.word 0xAD220070\n\t.word 0x8D220078\n\t.word 0x00661821\n\t.word 0xAD230074\n\t.word 0x8D23007C\n\t.word 0x00461021\n\t.word 0x00661821\n\t.L801A359C:\n\t.word 0xAD220078\n\t.word 0xAD23007C\n\t.L801A35A4:\n\t.word 0x91220070\n\t.word 0x00000000\n\t.word 0xA142FFD9\n\t.word 0x91220074\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220078\n\t.word 0x00000000\n\t.word 0xA142FFF1\n\t.word 0x9122007C\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A35D8:\n\t.word 0x2522002C\n\t.word 0xE8580000\n\t.word 0x8D22002C\n\t.word 0x00000000\n\t.word 0x104000F2\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x104000EB\n\t.word 0x00000000\n\t.L801A360C:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x97220000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x02221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFD4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A365C:\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A3674:\n\t.word 0x9542FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A368C:\n\t.word 0x9542FFD6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A36A4:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A36BC:\n\t.word 0x9542FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20030\n\t.word 0x35080040\n\t.L801A36D4:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A36FC:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A3718:\n\t.word 0x2402000F\n\t.word 0x106200A5\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200A2\n\t.word 0x25220034\n\t.word 0xE8470000\n\t.word 0x8D220024\n\t.word 0x91230060\n\t.word 0xAD22005C\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230061\n\t.word 0x00002812\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230062\n\t.word 0x0000C012\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230064\n\t.word 0x00002012\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00006812\n\t.word 0xAFAD0004\n\t.word 0x91230065\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230066\n\t.word 0x00007012\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x91230068\n\t.word 0x00007812\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00006812\n\t.word 0xAFAD0000\n\t.word 0x91230069\n\t.word 0x9122005D\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123006A\n\t.word 0x00006012\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x9123006C\n\t.word 0x00005812\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x000511C3\n\t.word 0xA1220060\n\t.word 0x001811C3\n\t.word 0xA1220061\n\t.word 0x000411C3\n\t.word 0xA1220062\n\t.word 0x8FAD0004\n\t.word 0x9124006D\n\t.word 0x000D11C3\n\t.word 0xA1220064\n\t.word 0x9122005D\n\t.word 0x00004012\n\t.word 0x000E19C3\n\t.word 0xA1230065\n\t.word 0x00820018\n\t.word 0x000F11C3\n\t.word 0xA1220066\n\t.word 0x8FAD0000\n\t.word 0x00000000\n\t.word 0x000D11C3\n\t.word 0xA1220068\n\t.word 0x000C11C3\n\t.word 0xA1220069\n\t.word 0x000B11C3\n\t.word 0xA122006A\n\t.word 0x000811C3\n\t.word 0xA122006C\n\t.word 0x00007012\n\t.word 0x000E11C3\n\t.word 0xA122006D\n\t.word 0x9123006E\n\t.word 0x9122005E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8D230020\n\t.word 0x00000000\n\t.word 0x30630080\n\t.word 0x00004012\n\t.word 0x000811C3\n\t.word 0x1060001D\n\t.word 0xA122006E\n\t.word 0x25240064\n\t.word 0x25230068\n\t.word 0x2522006C\n\t.word 0xC8940000\n\t.word 0xC8750000\n\t.word 0xC8560000\n\t.word 0xC8460000\n\t.word 0x8D2D000C\n\t.word 0x00000000\n\t.word 0x488D4000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40014\n\t.word 0x24E30020\n\t.word 0x24E2002C\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x25220060\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x24E20008\n\t.word 0xE8560000\n\t.word 0x08068E53\n\t.word 0x00000000\n\t.L801A391C:\n\t.word 0x8D220060\n\t.word 0x00000000\n\t.word 0xAD42FFD0\n\t.word 0x8D220064\n\t.word 0x00000000\n\t.word 0xAD42FFDC\n\t.word 0x8D220068\n\t.word 0x00000000\n\t.word 0xAD42FFE8\n\t.word 0x8D22006C\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.L801A394C:\n\t.word 0x8D220088\n\t.word 0x00000000\n\t.word 0xAD42FFCC\n\t.word 0x8D22008C\n\t.word 0x00F42024\n\t.word 0xAD420000\n\t.word 0x8D220034\n\t.word 0x8CE30000\n\t.word 0x03C21007\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00761824\n\t.word 0x00541024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230034\n\t.word 0x254A003C\n\t.word 0x03C31807\n\t.word 0x00031880\n\t.word 0x00771821\n\t.word 0x8C620000\n\t.word 0x24E7003C\n\t.word 0x00561024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A39B4:\n\t.word 0x26730001\n\t.word 0x27390024\n\t.word 0x0275102A\n\t.word 0x1440FE23\n\t.word 0x26520024\n\t.L801A39C8:\n\t.word 0xAD320028\n\t.word 0x00E01021\n\t.word 0x8FBE0028\n\t.word 0x8FB70024\n\t.word 0x8FB60020\n\t.word 0x8FB5001C\n\t.word 0x8FB40018\n\t.word 0x8FB30014\n\t.word 0x8FB20010\n\t.word 0x8FB1000C\n\t.word 0x8FB00008\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x820 */

typedef struct { u16 g, r; s16 y, x; } func_801A3A00_Color;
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

extern s32 func_801A2040(u8 *, s32, s32, s32);
extern s32 func_801A254C(u8 *, s32, s32, s32);
extern s32 func_801A2B50(u8 *, s32, s32, s32);
extern s32 func_801A31E0(u8 *, s32, s32, s32);

s32 func_801A3A00(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;
    func_801A3A00_Color col;
    s32 c;

    *(u8 **)(arg0 + 4) = *(u8 **)arg0 + 8;
    *(u8 **)(arg0 + 0x28) = *(u8 **)arg0 + *(s32 *)*(u8 **)arg0;
    col.r = 0;
    col.g = 0;
    col.x = 0;
    col.y = 0;
    if (&arg0[0x18] != NULL) {
        c = 0xE2000000 | ((s32)((arg0[0x1A] >> 3) << 15)) | ((s32)((arg0[0x18] >> 3) << 10)) |
            ((-(s32)*(s16 *)(arg0 + 0x1E) * 4) & 0x3E0) |
            ((s32)(-(s32)*(s16 *)(arg0 + 0x1C) & 0xFF) >> 3);
        *(s32 *)(arg0 + 0x88) = c;
    } else {
        *(s32 *)(arg0 + 0x88) = 0;
    }
    *(s32 *)(arg0 + 0x8C) = 0xE2000000 | ((s32)((*(u8 *)&col.r >> 3) << 15)) | ((s32)((*(u8 *)&col.g >> 3) << 10)) |
        ((-(s32)*(s16 *)&col.x * 4) & 0x3E0) | ((-(s32)*(s16 *)&col.y & 0xFF) >> 3);
    *(s32 *)(arg0 + 0x80) = *(s32 *)(arg0 + 0x10) % *(s16 *)(arg0 + 0x1C);
    *(s32 *)(arg0 + 0x84) = *(s32 *)(arg0 + 0x14) % *(s16 *)(arg0 + 0x1E);
    UVB_SetFarColor(arg0[8], arg0[9], arg0[10]);

    v1 = *(s32 **)(arg0 + 0x28);
    *(s32 **)(arg0 + 0x28) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A2040(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x28))++;
    }

    v1 = *(s32 **)(arg0 + 0x28);
    if (v1[0] != 0) {
        arg3 = func_801A254C(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x28))++;
    }

    v1 = *(s32 **)(arg0 + 0x28);
    *(s32 **)(arg0 + 0x28) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A2B50(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x28))++;
    }

    v1 = *(s32 **)(arg0 + 0x28);
    if (v1[0] != 0) {
        arg3 = func_801A31E0(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x28))++;
    }
    return arg3;
}

__asm__(".globl func_801A3C98\nfunc_801A3C98:\n\t.word 0x27BDFFE8\n\t.word 0x00804021\n\t.word 0xAFB3000C\n\t.word 0x00A09821\n\t.word 0xAFB40010\n\t.word 0x00C0A021\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D180000\n\t.word 0x8D0D0004\n\t.word 0x85110038\n\t.word 0x95020008\n\t.word 0x8510003A\n\t.word 0x10400136\n\t.word 0x0000C821\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C12FF00\n\t.word 0x240FFF00\n\t.word 0x270A0004\n\t.word 0x24E90020\n\t.L801A3CF0:\n\t.word 0x97040000\n\t.word 0x9543FFFE\n\t.word 0x95420000\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01A42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01A31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020700\n\t.word 0x3C030200\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x8D460008\n\t.word 0x8D02001C\n\t.word 0x00C31824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD22FFE4\n\t.word 0x8D420004\n\t.word 0x00C52824\n\t.word 0xAD25FFF4\n\t.word 0xAD22FFEC\n\t.word 0x25020048\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020048\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000FB\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x184000F2\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x85420002\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x25020044\n\t.word 0xE8470000\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x02825807\n\t.word 0x000B2080\n\t.word 0x00932021\n\t.word 0x8C820000\n\t.word 0x00721824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8C820000\n\t.word 0x00EE1824\n\t.word 0x00521024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x97020000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903004F\n\t.word 0xB903004C\n\t.word 0xA9040053\n\t.word 0xB9040050\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030057\n\t.word 0xB9030054\n\t.word 0xA904005B\n\t.word 0xB9040058\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903005F\n\t.word 0xB903005C\n\t.word 0xA9040063\n\t.word 0xB9040060\n\t.word 0x8503004C\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A3EF4:\n\t.word 0x85040054\n\t.word 0x8D03002C\n\t.word 0x000210C3\n\t.word 0xAD020070\n\t.word 0x00831021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A3F14:\n\t.word 0x8504005C\n\t.word 0x8D03002C\n\t.word 0x000210C3\n\t.word 0xAD020074\n\t.word 0x00831021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A3F34:\n\t.word 0x000210C3\n\t.word 0xAD020078\n\t.word 0x95020070\n\t.word 0x95030074\n\t.word 0x004F1024\n\t.word 0xA5020050\n\t.word 0x95020078\n\t.word 0x85040050\n\t.word 0x006F1824\n\t.word 0xA5030058\n\t.word 0x85030058\n\t.word 0x004F1024\n\t.word 0x14830005\n\t.word 0xA5020060\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x10820019\n\t.word 0x00000000\n\t.L801A3F7C:\n\t.word 0x95030052\n\t.word 0x95020070\n\t.word 0x006F1824\n\t.word 0x00511023\n\t.word 0x304200FF\n\t.word 0xA5030052\n\t.word 0x00621825\n\t.word 0xA5030052\n\t.word 0x9503005A\n\t.word 0x95020074\n\t.word 0x006F1824\n\t.word 0x00511023\n\t.word 0x304200FF\n\t.word 0xA503005A\n\t.word 0x00621825\n\t.word 0xA503005A\n\t.word 0x95030062\n\t.word 0x95020078\n\t.word 0x006F1824\n\t.word 0x00511023\n\t.word 0x304200FF\n\t.word 0xA5030062\n\t.word 0x00621825\n\t.word 0xA5030062\n\t.L801A3FDC:\n\t.word 0x8503004E\n\t.word 0x8D020030\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A3FF8:\n\t.word 0x85040056\n\t.word 0x8D030030\n\t.word 0x000210C3\n\t.word 0xAD020070\n\t.word 0x00831021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A4018:\n\t.word 0x8504005E\n\t.word 0x8D030030\n\t.word 0x000210C3\n\t.word 0xAD020074\n\t.word 0x00831021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A4038:\n\t.word 0x000210C3\n\t.word 0xAD020078\n\t.word 0x95020070\n\t.word 0x95030074\n\t.word 0x004F1024\n\t.word 0xA5020050\n\t.word 0x95020078\n\t.word 0x85040050\n\t.word 0x006F1824\n\t.word 0xA5030058\n\t.word 0x85030058\n\t.word 0x004F1024\n\t.word 0x14830005\n\t.word 0xA5020060\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x10820019\n\t.word 0x00000000\n\t.L801A4080:\n\t.word 0x91040052\n\t.word 0x95020070\n\t.word 0x9105005A\n\t.word 0x95030074\n\t.word 0x00501023\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0xA5040052\n\t.word 0x00822025\n\t.word 0x00701823\n\t.word 0x306300FF\n\t.word 0xA5040052\n\t.word 0x91040062\n\t.word 0x95020078\n\t.word 0x00031A00\n\t.word 0xA505005A\n\t.word 0x00A32825\n\t.word 0xA505005A\n\t.word 0x00501023\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0xA5040062\n\t.word 0x00822025\n\t.word 0xA5040062\n\t.L801A40E0:\n\t.word 0x19600002\n\t.word 0x3C020900\n\t.word 0x256BFFFF\n\t.L801A40EC:\n\t.word 0x3C032600\n\t.word 0xAD220000\n\t.word 0x8D02006C\n\t.word 0x8D24FFE8\n\t.word 0x00431025\n\t.word 0xAD220008\n\t.word 0x95020052\n\t.word 0x8D23FFF8\n\t.word 0xA5220010\n\t.word 0x9502005A\n\t.word 0x00000000\n\t.word 0xA5220018\n\t.word 0x95050062\n\t.word 0x8D22FFF0\n\t.word 0xAD23001C\n\t.word 0x8D230000\n\t.word 0x24E70048\n\t.word 0xAD24000C\n\t.word 0xAD220014\n\t.word 0x24023F54\n\t.word 0xA5220012\n\t.word 0x240200B6\n\t.word 0xA522001A\n\t.word 0xA5250020\n\t.word 0x8D020088\n\t.word 0x000B2080\n\t.word 0xAD220004\n\t.word 0x8D02008C\n\t.word 0x00932021\n\t.word 0xAD220024\n\t.word 0x8C820000\n\t.word 0x00721824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x012E1824\n\t.word 0x8C820000\n\t.word 0x25290048\n\t.word 0x00521024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A4190:\n\t.word 0x27390001\n\t.word 0x254A0010\n\t.word 0x95020008\n\t.word 0x00000000\n\t.word 0x0322102A\n\t.word 0x1440FED2\n\t.word 0x27180010\n\t.L801A41AC:\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x10400182\n\t.word 0x0000C821\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C12FF00\n\t.word 0x240EFF00\n\t.word 0x270A0006\n\t.word 0x24E90028\n\t.L801A41D4:\n\t.word 0x97040000\n\t.word 0x9543FFFC\n\t.word 0x9542FFFE\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01A42021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01A31821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01A21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x34A5FFFF\n\t.word 0x3C020900\n\t.word 0x3C030200\n\t.word 0x3C042C00\n\t.word 0xACE20000\n\t.word 0x8D460006\n\t.word 0x8D02001C\n\t.word 0x00C31824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD22FFDC\n\t.word 0x8D420002\n\t.word 0x00C52824\n\t.word 0xAD25FFEC\n\t.word 0xAD22FFE4\n\t.word 0x25020048\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020048\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400147\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x2502003C\n\t.word 0xE8580000\n\t.word 0x8D02003C\n\t.word 0x00000000\n\t.word 0x1840013E\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01A21021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8D4B000A\n\t.word 0x00000000\n\t.word 0x000B1403\n\t.word 0xAD22FFFC\n\t.word 0x24E20020\n\t.word 0xAD2BFFF4\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25020044\n\t.word 0xE8470000\n\t.word 0x8D020044\n\t.word 0x8CE30000\n\t.word 0x02825807\n\t.word 0x000B2080\n\t.word 0x00932021\n\t.word 0x8C820000\n\t.word 0x00721824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8C820000\n\t.word 0x00EF1824\n\t.word 0x00521024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x97020000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903004F\n\t.word 0xB903004C\n\t.word 0xA9040053\n\t.word 0xB9040050\n\t.word 0x9542FFFC\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030057\n\t.word 0xB9030054\n\t.word 0xA904005B\n\t.word 0xB9040058\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903005F\n\t.word 0xB903005C\n\t.word 0xA9040063\n\t.word 0xB9040060\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004D1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030067\n\t.word 0xB9030064\n\t.word 0xA904006B\n\t.word 0xB9040068\n\t.word 0x8503004C\n\t.word 0x8D02002C\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A4444:\n\t.word 0x85040054\n\t.word 0x8D03002C\n\t.word 0x000210C3\n\t.word 0xAD020070\n\t.word 0x00831021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A4464:\n\t.word 0x8504005C\n\t.word 0x8D03002C\n\t.word 0x000210C3\n\t.word 0xAD020074\n\t.word 0x00831021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A4484:\n\t.word 0x85040064\n\t.word 0x8D03002C\n\t.word 0x000210C3\n\t.word 0xAD020078\n\t.word 0x00831021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A44A4:\n\t.word 0x95030070\n\t.word 0x000210C3\n\t.word 0xAD02007C\n\t.word 0x95020074\n\t.word 0x006E1824\n\t.word 0xA5030050\n\t.word 0x95030078\n\t.word 0x004E1024\n\t.word 0xA5020058\n\t.word 0x9502007C\n\t.word 0x85040050\n\t.word 0x006E1824\n\t.word 0xA5030060\n\t.word 0x85030058\n\t.word 0x004E2824\n\t.word 0x14830008\n\t.word 0xA5050068\n\t.word 0x85020060\n\t.word 0x00000000\n\t.word 0x14820004\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x10820021\n\t.word 0x00000000\n\t.L801A4504:\n\t.word 0x95030052\n\t.word 0x95020070\n\t.word 0x006E1824\n\t.word 0x00511023\n\t.word 0x304200FF\n\t.word 0xA5030052\n\t.word 0x00621825\n\t.word 0xA5030052\n\t.word 0x9503005A\n\t.word 0x95020074\n\t.word 0x006E1824\n\t.word 0x00511023\n\t.word 0x304200FF\n\t.word 0xA503005A\n\t.word 0x00621825\n\t.word 0xA503005A\n\t.word 0x95030062\n\t.word 0x95020078\n\t.word 0x006E1824\n\t.word 0x00511023\n\t.word 0x304200FF\n\t.word 0xA5030062\n\t.word 0x00621825\n\t.word 0xA5030062\n\t.word 0x9503006A\n\t.word 0x9502007C\n\t.word 0x006E1824\n\t.word 0x00511023\n\t.word 0x304200FF\n\t.word 0xA503006A\n\t.word 0x00621825\n\t.word 0xA503006A\n\t.L801A4584:\n\t.word 0x8503004E\n\t.word 0x8D020030\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A45A0:\n\t.word 0x85040056\n\t.word 0x8D030030\n\t.word 0x000210C3\n\t.word 0xAD020070\n\t.word 0x00831021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A45C0:\n\t.word 0x8504005E\n\t.word 0x8D030030\n\t.word 0x000210C3\n\t.word 0xAD020074\n\t.word 0x00831021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A45E0:\n\t.word 0x85040066\n\t.word 0x8D030030\n\t.word 0x000210C3\n\t.word 0xAD020078\n\t.word 0x00831021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A4600:\n\t.word 0x95030070\n\t.word 0x000210C3\n\t.word 0xAD02007C\n\t.word 0x95020074\n\t.word 0x006E1824\n\t.word 0xA5030050\n\t.word 0x95030078\n\t.word 0x004E1024\n\t.word 0xA5020058\n\t.word 0x9502007C\n\t.word 0x85040050\n\t.word 0x006E1824\n\t.word 0xA5030060\n\t.word 0x85030058\n\t.word 0x004E2824\n\t.word 0x14830008\n\t.word 0xA5050068\n\t.word 0x85020060\n\t.word 0x00000000\n\t.word 0x14820004\n\t.word 0x00051400\n\t.word 0x00021403\n\t.word 0x10820021\n\t.word 0x00000000\n\t.L801A4660:\n\t.word 0x91040052\n\t.word 0x95020070\n\t.word 0x9105005A\n\t.word 0x95030074\n\t.word 0x91060062\n\t.word 0x00501023\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0xA5040052\n\t.word 0x00822025\n\t.word 0x00701823\n\t.word 0x306300FF\n\t.word 0x00031A00\n\t.word 0xA505005A\n\t.word 0x00A32825\n\t.word 0xA5040052\n\t.word 0x95040078\n\t.word 0x9103006A\n\t.word 0x9502007C\n\t.word 0xA505005A\n\t.word 0xA5060062\n\t.word 0x00902023\n\t.word 0x308400FF\n\t.word 0x00042200\n\t.word 0x00C43025\n\t.word 0x00501023\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0xA503006A\n\t.word 0x00621825\n\t.word 0xA5060062\n\t.word 0xA503006A\n\t.L801A46E0:\n\t.word 0x19600002\n\t.word 0x3C020B00\n\t.word 0x256BFFFF\n\t.L801A46EC:\n\t.word 0x3C032E00\n\t.word 0xAD220000\n\t.word 0x8D02006C\n\t.word 0x8D25FFE0\n\t.word 0x8D24FFF8\n\t.word 0x00431025\n\t.word 0xAD220008\n\t.word 0x95020052\n\t.word 0x8D23FFF0\n\t.word 0xA5220010\n\t.word 0x9502005A\n\t.word 0x00000000\n\t.word 0xA5220018\n\t.word 0x95020062\n\t.word 0x00000000\n\t.word 0xA5220020\n\t.word 0x9506006A\n\t.word 0x8D22FFE8\n\t.word 0xAD23001C\n\t.word 0x8D230000\n\t.word 0x24E70058\n\t.word 0xAD25000C\n\t.word 0xAD240024\n\t.word 0xAD220014\n\t.word 0x24023F54\n\t.word 0xA5220012\n\t.word 0x240200B6\n\t.word 0xA522001A\n\t.word 0xA5260028\n\t.word 0x8D020088\n\t.word 0x000B2080\n\t.word 0xAD220004\n\t.word 0x8D02008C\n\t.word 0x00932021\n\t.word 0xAD22002C\n\t.word 0x8C820000\n\t.word 0x00721824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xAD230000\n\t.word 0x012F1824\n\t.word 0x8C820000\n\t.word 0x25290058\n\t.word 0x00521024\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.L801A47A4:\n\t.word 0x27390001\n\t.word 0x254A0014\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x0322102A\n\t.word 0x1440FE86\n\t.word 0x27180014\n\t.L801A47C0:\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4C */

__asm__(".globl func_801A47E4\nfunc_801A47E4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x00E0B821\n\t.word 0x8FA70048\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFBF0030\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0x8EB10004\n\t.word 0x8EA20000\n\t.word 0x8E340000\n\t.word 0x26310004\n\t.word 0x1A800089\n\t.word 0x24530010\n\t.L801A483C:\n\t.word 0x8EA30004\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00622021\n\t.word 0x24020001\n\t.word 0x8E030020\n\t.word 0x02421004\n\t.word 0x00621824\n\t.word 0x1060007B\n\t.word 0x26310004\n\t.word 0x848A0000\n\t.word 0x24840002\n\t.word 0x8E080004\n\t.word 0x1940004D\n\t.word 0x00004821\n\t.L801A4878:\n\t.word 0x84830000\n\t.word 0x24840002\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02621021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x84860000\n\t.word 0x00000000\n\t.word 0x18C0002E\n\t.word 0x24840002\n\t.word 0x25050006\n\t.L801A48E8:\n\t.word 0x948C0000\n\t.word 0x948D0002\n\t.word 0x948E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x24840006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x24C6FFFF\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA50C0000\n\t.word 0xA50D0002\n\t.word 0x31CEFFFF\n\t.word 0xAD0E0004\n\t.word 0x85030000\n\t.word 0x8E02002C\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A4950:\n\t.word 0x000210C3\n\t.word 0x84A3FFFC\n\t.word 0x304200FF\n\t.word 0xA4A20000\n\t.word 0x8E020030\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420007\n\t.L801A4978:\n\t.word 0x00021140\n\t.word 0x25080008\n\t.word 0x94A30000\n\t.word 0x3042FF00\n\t.word 0x00621825\n\t.word 0xA4A30000\n\t.word 0x1CC0FFD5\n\t.word 0x24A50008\n\t.L801A4998:\n\t.word 0x25290001\n\t.word 0x012A102A\n\t.word 0x1440FFB5\n\t.word 0x00000000\n\t.L801A49A8:\n\t.word 0x24830003\n\t.word 0x2402FFFC\n\t.word 0x00622024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0x3C0B800F\n\t.word 0x256B02C8\n\t.word 0xA6020008\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA602000A\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xA602000C\n\t.word 0x94820000\n\t.word 0x24840006\n\t.word 0xAE040000\n\t.word 0xA602000E\n\t.word 0x8D6C0000\n\t.word 0x8D6D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D6C0008\n\t.word 0x8D6D000C\n\t.word 0x8D6E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C0B800F\n\t.word 0x256B02C8\n\t.word 0x8D6C0014\n\t.word 0x8D6D0018\n\t.word 0x48CC2800\n\t.word 0x8D6E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02002021\n\t.word 0x02C02821\n\t.word 0x0C068F26\n\t.word 0x02E03021\n\t.word 0x00403821\n\t.L801A4A4C:\n\t.word 0x26520001\n\t.word 0x0254102A\n\t.word 0x1440FF79\n\t.word 0x00000000\n\t.L801A4A5C:\n\t.word 0x00E01021\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2AC */

__asm__(".globl func_801A4A90\nfunc_801A4A90:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFB3002C\n\t.word 0x00A09821\n\t.word 0x26220034\n\t.word 0xAFBF0038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0xA7A0001A\n\t.word 0xA7A00018\n\t.word 0xA7A0001E\n\t.word 0x10400016\n\t.word 0xA7A0001C\n\t.word 0x3C03E200\n\t.word 0x92240036\n\t.word 0x92220034\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8623003A\n\t.word 0x86220038\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080692CA\n\t.word 0xAE240088\n\t.L801A4B24:\n\t.word 0xAE200088\n\t.L801A4B28:\n\t.word 0x3C03E200\n\t.word 0x93A4001A\n\t.word 0x93A20018\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x87A3001E\n\t.word 0x87A2001C\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0xAE24008C\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1440000A\n\t.word 0x26720060\n\t.word 0x02602021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0xAE02A5F0\n\t.L801A4BB0:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26700040\n\t.word 0x02002821\n\t.word 0x26340090\n\t.word 0x0C00FF09\n\t.word 0x02803021\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6220018\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA6200014\n\t.word 0xA6200016\n\t.word 0xA622001A\n\t.word 0xAE230004\n\t.word 0x8E620028\n\t.word 0x02202821\n\t.word 0xAE22001C\n\t.word 0x8E62007C\n\t.word 0x3C108010\n\t.word 0xAE220020\n\t.word 0x92620007\n\t.word 0x3C158010\n\t.word 0xA222002A\n\t.word 0xA2220029\n\t.word 0xA2220028\n\t.word 0x3C028010\n\t.word 0x8C42A4FC\n\t.word 0x8E03A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAE220010\n\t.word 0xAFA30010\n\t.word 0x8E440004\n\t.word 0x0C0691F9\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.word 0x8E640078\n\t.word 0x00000000\n\t.word 0x10800015\n\t.word 0x00000000\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400010\n\t.word 0x00809021\n\t.word 0x02802821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAE220020\n\t.word 0x02202821\n\t.word 0x8E02A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8E440004\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE02A5F0\n\t.L801A4CBC:\n\t.word 0x8FBF0038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x254 */

void func_801A4CE4(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p |= 0x200;
    }
}

void func_801A4D14(void) {
    extern u32 D_800EF738[];
    s32 i = 0;
    s32 mask = ~0x200;
    u32 *p = D_800EF738;

    for (; i < 4; i++, p += 11) {
        *p &= mask;
    }
}
typedef struct { u32 value; } __attribute__((packed)) func_801A4D48_Unaligned4;
typedef struct {
    u16 flags;
    u8 pad2[0x2A];
    u8 unk2C[4];
    u8 pad30[0x6C];
} func_801A4D48_Slot;
extern func_801A4D48_Unaligned4 D_800E3E80__a4d48 __asm__("D_800E3E80");
extern func_801A4D48_Slot D_800EF2D0__a4d48[7] __asm__("D_800EF2D0");
#define BATTLE_SLOT_FLAG_UNK02 0x2

void func_801A4D48(func_801A4D48_Unaligned4 arg) {
    func_801A4D48_Slot *slot;
    register s32 i asm("a3"); // keeps the slot pointer in a2

    D_800E3E80__a4d48 = arg;
    i = 0;
    slot = D_800EF2D0__a4d48;
    for (; i < 7; i++) {
        if (slot->flags & BATTLE_SLOT_FLAG_UNK02) {
            *(func_801A4D48_Unaligned4 *)slot->unk2C = arg;
        }
        slot++;
    }
}


__asm__(".globl func_801A4DB4\nfunc_801A4DB4:\n\t.word 0x27BDFFB0\n\t.word 0xAFB1002C\n\t.word 0x3C11801B\n\t.word 0x24020180\n\t.word 0xA7A20018\n\t.word 0x24020100\n\t.word 0xA7A2001A\n\t.word 0x3C02800E\n\t.word 0xAFB00028\n\t.word 0x8E30E740\n\t.word 0x90423F78\n\t.word 0xAFB70044\n\t.word 0x0000B821\n\t.word 0xAFB30034\n\t.word 0x24130140\n\t.word 0xAFB20030\n\t.word 0x241200D8\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xA7B3001C\n\t.word 0xA7B2001E\n\t.word 0x02002021\n\t.word 0x38420001\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x0C0126DE\n\t.word 0x00A22821\n\t.word 0x02002821\n\t.word 0x3C088010\n\t.word 0x8D04A5E8\n\t.word 0x26100040\n\t.word 0x0C013561\n\t.word 0x2484406C\n\t.word 0x27A40020\n\t.word 0x27A50024\n\t.word 0x0C010219\n\t.word 0xAE30E740\n\t.word 0x97A2001C\n\t.word 0x3C1E8010\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x000217C2\n\t.word 0x00822021\n\t.word 0x97A2001E\n\t.word 0x00042043\n\t.word 0x00021400\n\t.word 0x00022C03\n\t.word 0x000217C2\n\t.word 0x00A22821\n\t.word 0x0C010231\n\t.word 0x00052843\n\t.word 0x0C02CDA6\n\t.word 0x24040054\n\t.word 0x3C03801B\n\t.word 0x2475D86C\n\t.word 0x3C03800F\n\t.word 0x2463F74C\n\t.word 0x2464FFEC\n\t.word 0x24960004\n\t.word 0x00808821\n\t.word 0x0060A021\n\t.word 0x00408021\n\t.word 0x3C02800F\n\t.word 0x3C038010\n\t.word 0x8C44085C\n\t.word 0x8C63A4FC\n\t.word 0x2402FFFF\n\t.word 0xA600003C\n\t.word 0xA600003E\n\t.word 0xA6130040\n\t.word 0xA6120042\n\t.word 0xAE020048\n\t.word 0xAE04002C\n\t.word 0xAE030038\n\t.L801A4EFC:\n\t.word 0x0C02F108\n\t.word 0x02802021\n\t.word 0x02802021\n\t.word 0x3C05800F\n\t.word 0x0C02F46D\n\t.word 0x24A502C8\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0x30420001\n\t.word 0x10400013\n\t.word 0x3C088010\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x00000000\n\t.word 0xAA020047\n\t.word 0xBA020044\n\t.word 0x02C02021\n\t.word 0x96220002\n\t.word 0x8D06A5E8\n\t.word 0x26050028\n\t.word 0xA602004C\n\t.word 0x8EA30000\n\t.word 0x8FC2A5F0\n\t.word 0x00031880\n\t.word 0xAFA20010\n\t.word 0x8EA70004\n\t.word 0x0C02EC6D\n\t.word 0x00C33021\n\t.word 0xAFC2A5F0\n\t.L801A4F74:\n\t.word 0x26B50008\n\t.word 0x26D6002C\n\t.word 0x2631002C\n\t.word 0x26F70001\n\t.word 0x2AE20004\n\t.word 0x1440FFDC\n\t.word 0x2694002C\n\t.word 0x0C02CDAE\n\t.word 0x24040054\n\t.word 0x8FA40020\n\t.word 0x8FA50024\n\t.word 0x0C010231\n\t.word 0x3C118010\n\t.word 0x3C02800E\n\t.word 0x3C05801B\n\t.word 0x24A5D88C\n\t.word 0x8E24A5E8\n\t.word 0x90433F78\n\t.word 0x24844484\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x0C013561\n\t.word 0x00452821\n\t.word 0x3C12801B\n\t.word 0x8E50E740\n\t.word 0x27A50018\n\t.word 0x0C012685\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0x8E24A5E8\n\t.word 0x2610000C\n\t.word 0x0C013561\n\t.word 0x24844484\n\t.word 0x02002021\n\t.word 0x3C06801B\n\t.word 0x97A20018\n\t.word 0x97A3001A\n\t.word 0x24C5D8DC\n\t.word 0xA4C2D8DC\n\t.word 0x0C0126A5\n\t.word 0xA4A30002\n\t.word 0x8E24A5E8\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24844484\n\t.word 0x2610000C\n\t.word 0xAE50E740\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2B4 */

__asm__(".globl func_801A5068\nfunc_801A5068:\n\t.word 0x27BDFFC0\n\t.word 0x2404002C\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x0000A821\n\t.word 0x3C178010\n\t.word 0x3C168010\n\t.word 0x3C03801B\n\t.word 0x2473D8BC\n\t.word 0x3C03800F\n\t.word 0x2463F74C\n\t.word 0x2464FFEC\n\t.word 0x24940004\n\t.word 0x00808821\n\t.word 0x00609021\n\t.word 0x00408021\n\t.word 0x24020140\n\t.word 0xA6020018\n\t.word 0x240200D8\n\t.word 0xA602001A\n\t.word 0x3C02800F\n\t.word 0x3C038010\n\t.word 0x8C44085C\n\t.word 0x8C63A4FC\n\t.word 0x2402FFFF\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xAE020020\n\t.word 0xAE040004\n\t.word 0xAE030010\n\t.L801A5100:\n\t.word 0x0C02F108\n\t.word 0x02402021\n\t.word 0x02402021\n\t.word 0x3C05800F\n\t.word 0x0C02F46D\n\t.word 0x24A502C8\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x00021202\n\t.word 0x30420001\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x8A22002B\n\t.word 0x9A220028\n\t.word 0x00000000\n\t.word 0xAA02001F\n\t.word 0xBA02001C\n\t.word 0x02802021\n\t.word 0x96220002\n\t.word 0x8EE6A5E8\n\t.word 0x02002821\n\t.word 0xA6020024\n\t.word 0x8E630000\n\t.word 0x8EC2A5F0\n\t.word 0x00031880\n\t.word 0xAFA20010\n\t.word 0x8E670004\n\t.word 0x0C02EC6D\n\t.word 0x00C33021\n\t.word 0xAEC2A5F0\n\t.L801A5178:\n\t.word 0x26730008\n\t.word 0x2694002C\n\t.word 0x2631002C\n\t.word 0x26B50001\n\t.word 0x2AA20004\n\t.word 0x1440FFDC\n\t.word 0x2652002C\n\t.word 0x0C02CDAE\n\t.word 0x2404002C\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x164 */

__asm__(".globl func_801A51CC\nfunc_801A51CC:\n\t.word 0x3C02801B\n\t.word 0x2449E74C\n\t.word 0x00007021\n\t.word 0x240CFF90\n\t.word 0x2406001B\n\t.word 0x24050001\n\t.word 0x24040028\n\t.L801A51E8:\n\t.word 0x00005821\n\t.word 0x2408FF5C\n\t.word 0x2523000A\n\t.L801A51F4:\n\t.word 0xA468FFFA\n\t.word 0xA46CFFFC\n\t.word 0xA460FFFE\n\t.word 0x11C00003\n\t.word 0xA4600000\n\t.word 0x15C60002\n\t.word 0x00000000\n\t.L801A5210:\n\t.word 0xA4650000\n\t.L801A5214:\n\t.word 0x11600003\n\t.word 0x00000000\n\t.word 0x15640005\n\t.word 0x00000000\n\t.L801A5224:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA4620000\n\t.L801A5234:\n\t.word 0x2463000C\n\t.word 0x2529000C\n\t.word 0x256B0001\n\t.word 0x29620029\n\t.word 0x1440FFEB\n\t.word 0x25080008\n\t.word 0x25CE0001\n\t.word 0x29C2001C\n\t.word 0x1440FFE4\n\t.word 0x258C0008\n\t.word 0x3C02801B\n\t.word 0x2449E74C\n\t.word 0x3C02801B\n\t.word 0x8C4D1D1C\n\t.word 0x00007021\n\t.word 0x01C06021\n\t.word 0x3C190900\n\t.word 0x3C182C80\n\t.word 0x37188080\n\t.L801A5280:\n\t.word 0x00005821\n\t.word 0x01604021\n\t.word 0x258F0007\n\t.word 0x25AA0038\n\t.L801A5290:\n\t.word 0x2522000C\n\t.word 0x252301EC\n\t.word 0x252401F8\n\t.word 0xADA90000\n\t.word 0x00404821\n\t.word 0x01001021\n\t.word 0xAD49FFCC\n\t.word 0xAD43FFD0\n\t.word 0x05010002\n\t.word 0xAD44FFD4\n\t.word 0x2502003F\n\t.L801A52BC:\n\t.word 0x00021983\n\t.word 0x00031180\n\t.word 0x24630019\n\t.word 0x34630120\n\t.word 0x25A40010\n\t.word 0x25050008\n\t.word 0x01023823\n\t.word 0x28A20140\n\t.word 0xAD59FFD8\n\t.word 0xAC980004\n\t.word 0xA087001C\n\t.word 0x14400003\n\t.word 0xA087000C\n\t.word 0x080694BF\n\t.word 0x24E20007\n\t.L801A52F8:\n\t.word 0x24E20008\n\t.L801A52FC:\n\t.word 0xA0820024\n\t.word 0x25850008\n\t.word 0x90820024\n\t.word 0xA08C0015\n\t.word 0xA08C000D\n\t.word 0xA0820014\n\t.word 0x28A200D8\n\t.word 0x14400002\n\t.word 0x00A03021\n\t.word 0x01E03021\n\t.L801A5324:\n\t.word 0xA0860025\n\t.word 0xA086001D\n\t.word 0xA4830016\n\t.word 0x25A40038\n\t.word 0x25050008\n\t.word 0x28A20140\n\t.word 0xAD590000\n\t.word 0xAC980004\n\t.word 0xA087001C\n\t.word 0x14400003\n\t.word 0xA087000C\n\t.word 0x080694D7\n\t.word 0x24E20007\n\t.L801A5358:\n\t.word 0x24E20008\n\t.L801A535C:\n\t.word 0xA0820024\n\t.word 0x25850008\n\t.word 0x90820024\n\t.word 0xA08C0015\n\t.word 0xA08C000D\n\t.word 0xA0820014\n\t.word 0x28A200D8\n\t.word 0x14400002\n\t.word 0x00A03021\n\t.word 0x01E03021\n\t.L801A5384:\n\t.word 0x254A0060\n\t.word 0x25AD0060\n\t.word 0x256B0001\n\t.word 0x25080008\n\t.word 0x29620028\n\t.word 0xA0860025\n\t.word 0xA086001D\n\t.word 0x1440FFBB\n\t.word 0xA4830016\n\t.word 0x2529000C\n\t.word 0x25CE0001\n\t.word 0x29C2001B\n\t.word 0x1440FFB2\n\t.word 0x00A06021\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

__asm__(".globl func_801A53C4\nfunc_801A53C4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x2404000C\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB20018\n\t.word 0x3C03801B\n\t.word 0x0040A821\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x8C63D8E8\n\t.word 0x02A03821\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x0C02CE58\n\t.word 0x00832021\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x26A20008\n\t.word 0xE84E0000\n\t.word 0x001022C0\n\t.word 0x0091001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A54BC:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A54D4:\n\t.word 0x00002012\n\t.word 0x0000B021\n\t.word 0x96A20008\n\t.word 0x96A3000A\n\t.word 0x2442FF5C\n\t.word 0x2463FF90\n\t.word 0xA6A20008\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x000211C0\n\t.word 0x0050F021\n\t.word 0x0C00FB59\n\t.word 0xA6A3000A\n\t.word 0x00021940\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x0003BB03\n\t.word 0x001010C0\n\t.word 0x00501021\n\t.word 0x24030258\n\t.word 0x00629823\n\t.word 0x3C02801B\n\t.word 0x2454E74C\n\t.L801A5538:\n\t.word 0x00009021\n\t.word 0x26910008\n\t.L801A5540:\n\t.word 0x96220002\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x1440002A\n\t.word 0x00000000\n\t.word 0x8623FFFC\n\t.word 0x86A20008\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x00630018\n\t.word 0x8622FFFE\n\t.word 0x86A3000A\n\t.word 0x00002012\n\t.word 0x00431023\n\t.word 0x00000000\n\t.word 0x00420018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00832021\n\t.word 0x00401821\n\t.word 0x02631023\n\t.word 0x02E20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0053001A\n\t.word 0x16600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A55B4:\n\t.word 0x2401FFFF\n\t.word 0x16610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A55CC:\n\t.word 0x00008012\n\t.word 0x00032040\n\t.word 0x00832021\n\t.word 0x00042140\n\t.word 0x0C00FB8D\n\t.word 0x009E2023\n\t.word 0x2442F000\n\t.word 0x02020018\n\t.word 0x00001812\n\t.word 0x00031343\n\t.word 0xA6220000\n\t.L801A55F8:\n\t.word 0x26520001\n\t.word 0x2631000C\n\t.word 0x2A420029\n\t.word 0x1440FFCE\n\t.word 0x2694000C\n\t.word 0x26D60001\n\t.word 0x2AC2001C\n\t.word 0x1440FFC8\n\t.word 0x00000000\n\t.word 0x0C02CDAE\n\t.word 0x2404000C\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x294 */

void func_801A5658(u16 *arg0) {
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

__asm__(".globl func_801A567C\nfunc_801A567C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB00030\n\t.word 0x00808021\n\t.word 0xAFB10034\n\t.word 0x00A08821\n\t.word 0xAFBF0038\n\t.word 0x0C069596\n\t.word 0x27A40010\n\t.word 0x27A40010\n\t.word 0x24020004\n\t.word 0xAFA20024\n\t.word 0xAFA20028\n\t.word 0x24020800\n\t.word 0x0C0101A9\n\t.word 0xAFA2002C\n\t.word 0x0C0101CD\n\t.word 0x27A40010\n\t.word 0x0C010239\n\t.word 0x24040800\n\t.word 0x00005021\n\t.word 0x3C02801B\n\t.word 0x2448E74C\n\t.word 0x01403021\n\t.L801A56D8:\n\t.word 0x00003821\n\t.word 0x00C02821\n\t.word 0x01002021\n\t.L801A56E4:\n\t.word 0x00A41021\n\t.word 0x24430004\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xE84E0000\n\t.word 0x24E70001\n\t.word 0x28E20029\n\t.word 0x1440FFF5\n\t.word 0x2484000C\n\t.word 0x254A0001\n\t.word 0x2942001C\n\t.word 0x1440FFEE\n\t.word 0x24C601EC\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x00005021\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x000210C0\n\t.word 0x244D0010\n\t.word 0x3C0F2C00\n\t.word 0x3C02801B\n\t.word 0x8C481D1C\n\t.word 0x00003821\n\t.L801A5758:\n\t.word 0x022F6025\n\t.word 0x3C0E8010\n\t.word 0x3C0900FF\n\t.word 0x3529FFFF\n\t.word 0x3C0BFF00\n\t.word 0x2506000C\n\t.L801A5770:\n\t.word 0x010D2021\n\t.word 0xAC8C0004\n\t.word 0x8D020000\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8CC2FFF8\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAC820010\n\t.word 0x8CC2FFFC\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x25080060\n\t.word 0xAC820018\n\t.word 0x8CC20000\n\t.word 0x24E70001\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAC820020\n\t.word 0x8DC5A5E8\n\t.word 0x8C820000\n\t.word 0x8CA34068\n\t.word 0x004B1024\n\t.word 0x00691824\n\t.word 0x00431025\n\t.word 0xAC820000\n\t.word 0x8CA24068\n\t.word 0x00892024\n\t.word 0x004B1024\n\t.word 0x00441025\n\t.word 0xACA24068\n\t.word 0x28E20028\n\t.word 0x1440FFDC\n\t.word 0x24C60060\n\t.word 0x254A0001\n\t.word 0x2942001B\n\t.word 0x1440FFD2\n\t.word 0x00003821\n\t.word 0x8FBF0038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_801A582C\nfunc_801A582C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C118010\n\t.word 0x3C02800E\n\t.word 0x3C058010\n\t.word 0x24A5A5C0\n\t.word 0x24060240\n\t.word 0xAFB00010\n\t.word 0x8E30A5F0\n\t.word 0x90433F78\n\t.word 0x24070100\n\t.word 0xAFBF0018\n\t.word 0x02002021\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x0C0135D5\n\t.word 0x00452821\n\t.word 0x02002821\n\t.word 0x3C028010\n\t.word 0x8C44A5E8\n\t.word 0x26100018\n\t.word 0x0C013561\n\t.word 0x24844070\n\t.word 0xAE30A5F0\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

#define EFFECT_SPRITE_LEN 0x04000000
#define EFFECT_TPAGE_LEN 0x01000000
#define EFFECT_TPAGE_BASE 0x139
#define EFFECT_TPAGE_MASK 0x9FF
#define EFFECT_DRAW_MODE 0xE1000200

typedef struct {
    u32 tag;
    u32 colour;
    s16 x0;
    s16 y0;
    u8 u0;
    u8 v0;
    u16 pad00E;
    s16 w;
    s16 h;
} func_801A58A8_Prim;

typedef struct {
    u8 pad000[0x4068];
    u32 unk4068;
} func_801A58A8_Ctx;

extern s32 D_800FA5F0;
extern func_801A58A8_Ctx *D_800FA5E8;

void func_801A58A8(u32 arg0) {
    register u32 color asm("$4") = arg0; // keep the colour word in a0 for the prim stores
    func_801A58A8_Prim *prim = (func_801A58A8_Prim *)D_800FA5F0;
    s32 i;
    s32 j;

    for (i = 0; i < 10; i++) {
        for (j = 0; j < 7; j++) {
            prim->tag = EFFECT_SPRITE_LEN;
            prim->colour = color;
            prim->x0 = i * 32;
            prim->y0 = j * 32;
            prim->u0 = (i & 1) ? 32 : 0;
            prim->v0 = j * 32;
            prim->h = 32;
            prim->w = 32;
            addPrim(&D_800FA5E8->unk4068, prim);
            prim++;
        }
        j = EFFECT_TPAGE_BASE + i / 2;
        prim->tag = EFFECT_TPAGE_LEN;
        prim->colour = EFFECT_DRAW_MODE | (j & EFFECT_TPAGE_MASK);
        addPrim(&D_800FA5E8->unk4068, prim);
        prim = (func_801A58A8_Prim *)((u8 *)prim + 8);
    }
    D_800FA5F0 = (s32)prim;
}

__asm__(".globl func_801A59D0\nfunc_801A59D0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB30034\n\t.word 0x00809821\n\t.word 0xAFBF0038\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x8664000C\n\t.word 0x00000000\n\t.word 0x28820008\n\t.word 0x10400007\n\t.word 0x3C03801B\n\t.word 0x2463D7A4\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C510000\n\t.word 0x08069697\n\t.word 0x00000000\n\t.L801A5A18:\n\t.word 0x3C022AAA\n\t.word 0x3442AAAB\n\t.word 0x2484FFF8\n\t.word 0x00820018\n\t.word 0x000417C3\n\t.word 0x00003010\n\t.word 0x00061883\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00822023\n\t.word 0x3C02801B\n\t.word 0x2442D7C4\n\t.word 0x00042080\n\t.word 0x00822021\n\t.word 0x8C910000\n\t.L801A5A5C:\n\t.word 0x8663000C\n\t.word 0x00000000\n\t.word 0x28620064\n\t.word 0x104000CB\n\t.word 0x00608021\n\t.word 0x2A020024\n\t.word 0x10400016\n\t.word 0x2610FFDC\n\t.word 0x0C06960B\n\t.word 0x00000000\n\t.word 0x3C046400\n\t.word 0x0C06962A\n\t.word 0x02242025\n\t.word 0x3C02801B\n\t.word 0x24461D20\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x00000000\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0x3C02801B\n\t.word 0x24461D24\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x08069748\n\t.word 0x00000000\n\t.L801A5AD0:\n\t.word 0x2A020002\n\t.word 0x10400013\n\t.word 0x3C046400\n\t.word 0x0C06962A\n\t.word 0x02242025\n\t.word 0x3C02801B\n\t.word 0x24461D20\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x00000000\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0x3C02801B\n\t.word 0x24461D24\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x080696E7\n\t.word 0x24041000\n\t.L801A5B24:\n\t.word 0x2470FFDA\n\t.word 0x2A02002C\n\t.word 0x1040001F\n\t.word 0x02002021\n\t.word 0x16000004\n\t.word 0x3C02801B\n\t.word 0x0C069473\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801A5B48:\n\t.word 0x24461D20\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x00000000\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0x3C02801B\n\t.word 0x24461D24\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x02002021\n\t.word 0x0C0694F1\n\t.word 0x2405003C\n\t.word 0x3C02800E\n\t.word 0x90443F78\n\t.word 0x0C06959F\n\t.word 0x02202821\n\t.word 0x24041000\n\t.L801A5B9C:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.word 0x0806974B\n\t.word 0x3C02800E\n\t.L801A5BAC:\n\t.word 0x2470FFAE\n\t.word 0x2A020010\n\t.word 0x10400049\n\t.word 0x00101200\n\t.word 0x00409021\n\t.word 0x3C020200\n\t.word 0x02221025\n\t.word 0x00003821\n\t.word 0x00E04021\n\t.word 0x00E03021\n\t.word 0xAFA20020\n\t.word 0x00076100\n\t.word 0x00086900\n\t.word 0x00067100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x27A20020\n\t.word 0xC8460000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x3C02801B\n\t.word 0x24421D28\n\t.word 0x90470000\n\t.word 0x90480001\n\t.word 0x90460002\n\t.word 0x00076100\n\t.word 0x00086900\n\t.word 0x00067100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x3C07801B\n\t.word 0x24E71D20\n\t.word 0xC8E60000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x27A20010\n\t.word 0xE8560000\n\t.word 0x3C02801B\n\t.word 0x24421D2C\n\t.word 0x90480000\n\t.word 0x90460001\n\t.word 0x90470002\n\t.word 0x00086100\n\t.word 0x00066900\n\t.word 0x00077100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x3C08801B\n\t.word 0x25081D24\n\t.word 0xC9060000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x27A20018\n\t.word 0xE8560000\n\t.word 0x0C0694F1\n\t.word 0x2405003C\n\t.word 0x3C02800E\n\t.word 0x90443F78\n\t.word 0x8FA50020\n\t.word 0x0C06959F\n\t.word 0x00000000\n\t.word 0x00101280\n\t.word 0x00521021\n\t.word 0x00021240\n\t.word 0x00029303\n\t.word 0x24041000\n\t.word 0x08069746\n\t.word 0x00922023\n\t.L801A5CDC:\n\t.word 0x3C02801B\n\t.word 0x24461D28\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x00000000\n\t.word 0xABA30013\n\t.word 0xBBA30010\n\t.word 0x3C02801B\n\t.word 0x24461D2C\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x00000000\n\t.word 0xABA3001B\n\t.word 0xBBA30018\n\t.word 0x24040600\n\t.L801A5D18:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A5D20:\n\t.word 0x0C06941A\n\t.word 0x00000000\n\t.word 0x3C02800E\n\t.L801A5D2C:\n\t.word 0x24463D10\n\t.word 0x8BA30013\n\t.word 0x9BA30010\n\t.word 0x00000000\n\t.word 0xA8C30003\n\t.word 0xB8C30000\n\t.word 0x2402FF00\n\t.word 0x00A22824\n\t.word 0x3C03FFFF\n\t.word 0x346300FF\n\t.word 0x3C04FF00\n\t.word 0x93A20018\n\t.word 0x3484FFFF\n\t.word 0x00A22825\n\t.word 0x93A20019\n\t.word 0x00A32824\n\t.word 0x00021200\n\t.word 0x00A22825\n\t.word 0x00A42824\n\t.word 0x30A3FFFF\n\t.word 0x93A2001A\n\t.word 0x93A4001B\n\t.word 0x00021400\n\t.word 0x00622825\n\t.word 0x00042600\n\t.word 0x0C069352\n\t.word 0x00A42025\n\t.L801A5D98:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400014\n\t.word 0x00001021\n\t.word 0x8662000C\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C069345\n\t.word 0x00000000\n\t.L801A5DC8:\n\t.word 0x8663000C\n\t.word 0x24020064\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C069339\n\t.word 0x00000000\n\t.L801A5DE0:\n\t.word 0x9663000C\n\t.word 0x3C040064\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA663000C\n\t.L801A5DFC:\n\t.word 0x8FBF0038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x44C */

__asm__(".globl func_801A5E1C\nfunc_801A5E1C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040060\n\t.word 0x3C04E100\n\t.word 0x34840240\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x00402821\n\t.word 0x3C02801B\n\t.word 0x2442A7EC\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0xACA40058\n\t.word 0xACA3005C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620066\n\t.word 0x14400007\n\t.word 0x00A02021\n\t.word 0x2462FF9A\n\t.word 0x8CA3001C\n\t.word 0x00021240\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A5F14:\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C068784\n\t.word 0x24A50044\n\t.word 0x24040060\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400017\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420010\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x24840007\n\t.L801A5F84:\n\t.word 0x000410C3\n\t.word 0x00621023\n\t.word 0xA622001E\n\t.L801A5F90:\n\t.word 0x9623000C\n\t.word 0x3C04006D\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A5FAC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A8 */

__asm__(".globl func_801A5FC4\nfunc_801A5FC4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0054\n\t.word 0xAFB20050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x3C04801B\n\t.word 0x8623000E\n\t.word 0x2484D774\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00402021\n\t.word 0x8C630000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0xAC830000\n\t.word 0x86220016\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2412006E\n\t.word 0x24120037\n\t.L801A60AC:\n\t.word 0x8625000C\n\t.word 0x2643FFF8\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x00A31023\n\t.word 0x8C83001C\n\t.word 0x00021240\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A60D8:\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440002A\n\t.word 0x00001021\n\t.word 0x96220018\n\t.word 0x9624001A\n\t.word 0x8623000C\n\t.word 0x00441021\n\t.word 0x28630010\n\t.word 0x1060000B\n\t.word 0xA6220018\n\t.word 0x9622001C\n\t.word 0x9623001E\n\t.word 0x8624001E\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA622001C\n\t.word 0x24840007\n\t.L801A614C:\n\t.word 0x000410C3\n\t.word 0x00621023\n\t.word 0xA622001E\n\t.L801A6158:\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x28420020\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x96220020\n\t.word 0x96230022\n\t.word 0x86240022\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA6220020\n\t.word 0x24840007\n\t.L801A6188:\n\t.word 0x000410C3\n\t.word 0x00621023\n\t.word 0xA6220022\n\t.L801A6194:\n\t.word 0x9623000C\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0052102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A61B8:\n\t.word 0x8FBF0054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_801A61D4\nfunc_801A61D4:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0x02002821\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0xA7A00012\n\t.word 0x0C01049D\n\t.word 0xA7A00014\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x3C02801B\n\t.word 0x8C42D8E8\n\t.word 0x27A70010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x86220010\n\t.word 0x87A30012\n\t.word 0xAFA2002C\n\t.word 0xAFA30030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040090\n\t.word 0x00402821\n\t.word 0x3C02801B\n\t.word 0x2442823C\n\t.word 0xACA20000\n\t.word 0x24020600\n\t.word 0xACA2000C\n\t.word 0x240200F3\n\t.word 0xACA20020\n\t.word 0x24020040\n\t.word 0xA4A2001C\n\t.word 0x24020080\n\t.word 0xACA00008\n\t.word 0xA4A00018\n\t.word 0xA4A0001A\n\t.word 0xA4A2001E\n\t.word 0xACA00010\n\t.word 0x8622000C\n\t.word 0x3C0338E3\n\t.word 0x000210C0\n\t.word 0xACA20014\n\t.word 0x9622000C\n\t.word 0x34638E39\n\t.word 0x00021400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081883\n\t.word 0x00621823\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x2442D824\n\t.word 0x00042383\n\t.word 0x00822021\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xACA20024\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620066\n\t.word 0x14400008\n\t.word 0x00A02021\n\t.word 0x2462FF9A\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x8CA2000C\n\t.word 0x00031980\n\t.word 0x00431021\n\t.word 0xACA2000C\n\t.L801A6370:\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C068E80\n\t.word 0x24A50044\n\t.word 0x24040090\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x9623000C\n\t.word 0x3C04006D\n\t.word 0x24630001\n\t.word 0x00031400\n\t.word 0x0082102A\n\t.word 0x00021040\n\t.word 0xA623000C\n\t.L801A63CC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_801A63E4\nfunc_801A63E4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x2862006E\n\t.word 0x1040003E\n\t.word 0x28620008\n\t.word 0x10400004\n\t.word 0x24021000\n\t.word 0x00031A40\n\t.word 0x0806990D\n\t.word 0x00438023\n\t.L801A6420:\n\t.word 0x28620066\n\t.word 0x14400003\n\t.word 0x00008021\n\t.word 0x2462FF9A\n\t.word 0x00028240\n\t.L801A6434:\n\t.word 0x0C02CDA6\n\t.word 0x240400B0\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x00003021\n\t.word 0x00C03821\n\t.word 0x00C04021\n\t.word 0xAC43006C\n\t.word 0x00066100\n\t.word 0x00076900\n\t.word 0x00087100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x2443006C\n\t.word 0xC8660000\n\t.word 0x48904000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8760000\n\t.word 0x24030040\n\t.word 0xA4430034\n\t.word 0xA4430038\n\t.word 0x24030080\n\t.word 0xA4400036\n\t.word 0xA443003A\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x00031880\n\t.word 0xAC43002C\n\t.word 0x8623000C\n\t.word 0x3C04800F\n\t.word 0x00031900\n\t.word 0xAC430030\n\t.word 0x3C03801B\n\t.word 0x8C63D8E8\n\t.word 0x2484F2D0\n\t.word 0x00032880\n\t.word 0x00A32821\n\t.word 0x000528C0\n\t.word 0x00A32823\n\t.word 0x00052880\n\t.word 0x00A42821\n\t.word 0x94A30000\n\t.word 0x00402021\n\t.word 0x34630004\n\t.word 0x0C0692A4\n\t.word 0xA4A30000\n\t.word 0x0C02CDAE\n\t.word 0x240400B0\n\t.L801A6500:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842006F\n\t.word 0x14400013\n\t.word 0x00001021\n\t.word 0x3C04800F\n\t.word 0x3C02801B\n\t.word 0x8C42D8E8\n\t.word 0x2484F2D0\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94640000\n\t.word 0x00000000\n\t.word 0x3084FFFB\n\t.word 0xA4640000\n\t.word 0x9625001A\n\t.word 0x24020002\n\t.word 0x00852025\n\t.word 0xA4640000\n\t.L801A6584:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801A659C\nfunc_801A659C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801B\n\t.word 0x244296B4\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x10400008\n\t.word 0x000312C0\n\t.word 0x24031000\n\t.word 0x8CA4001C\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0x080699AA\n\t.word 0xACA4001C\n\t.L801A6684:\n\t.word 0x28620008\n\t.word 0x14400008\n\t.word 0x00A02021\n\t.word 0x2462FFF8\n\t.word 0x8CA3001C\n\t.word 0x00021200\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A66A8:\n\t.word 0x00A02021\n\t.L801A66AC:\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400022\n\t.word 0x00001021\n\t.word 0x8626001E\n\t.word 0x96220018\n\t.word 0x9624001A\n\t.word 0x9623001C\n\t.word 0x9625001E\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0x00A03821\n\t.word 0xA6220018\n\t.word 0x04C10002\n\t.word 0xA623001C\n\t.word 0x24C6000F\n\t.L801A671C:\n\t.word 0x00061103\n\t.word 0x86250022\n\t.word 0x96230020\n\t.word 0x96240022\n\t.word 0x00E21023\n\t.word 0xA622001E\n\t.word 0x00641821\n\t.word 0xA6230020\n\t.word 0x04A10002\n\t.word 0x00801821\n\t.word 0x24A5000F\n\t.L801A6748:\n\t.word 0x00051103\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C030017\n\t.word 0xA6220022\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801A6770:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

__asm__(".globl func_801A6788\nfunc_801A6788:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801B\n\t.word 0x2442AFDC\n\t.word 0xAC820000\n\t.word 0x24020033\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620004\n\t.word 0x14400007\n\t.word 0x24060002\n\t.word 0x2462FFFC\n\t.word 0x8C83001C\n\t.word 0x00021200\n\t.word 0xAC82000C\n\t.word 0x346300C0\n\t.word 0xAC83001C\n\t.L801A686C:\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02A5F0\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x8626001E\n\t.word 0x96220018\n\t.word 0x9623001A\n\t.word 0x9625001E\n\t.word 0x00602021\n\t.word 0x00431021\n\t.word 0xA6220018\n\t.word 0x00041400\n\t.word 0x00021503\n\t.word 0x9623001C\n\t.word 0x00822023\n\t.word 0xA624001A\n\t.word 0x00651821\n\t.word 0xA623001C\n\t.word 0x04C10002\n\t.word 0x00A01821\n\t.word 0x24C6000F\n\t.L801A68EC:\n\t.word 0x00061103\n\t.word 0x00621023\n\t.word 0x9624000C\n\t.word 0x3C030013\n\t.word 0xA622001E\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.L801A6914:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A4 */

__asm__(".globl func_801A692C\nfunc_801A692C:\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x30620201\n\t.word 0x10400008\n\t.word 0xAFB00010\n\t.word 0x30620001\n\t.word 0x144001C3\n\t.word 0x00001021\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044001BF\n\t.word 0x00001021\n\t.L801A697C:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14400021\n\t.word 0x3C02801B\n\t.word 0x8C42D8E8\n\t.word 0x26A50010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C031B7B\n\t.word 0x00822021\n\t.word 0x96A20012\n\t.word 0x3C03801B\n\t.word 0x2442F8F8\n\t.word 0xA6A20012\n\t.word 0x3C02800E\n\t.word 0x24473D10\n\t.word 0x24661D20\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x00000000\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0x3C03801B\n\t.word 0x3C02800E\n\t.word 0x24473E80\n\t.word 0x24661D24\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x00000000\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.L801A6A0C:\n\t.word 0x86A3000C\n\t.word 0x24020002\n\t.word 0x14620006\n\t.word 0x24020034\n\t.word 0x3C04801B\n\t.word 0x0C04FADF\n\t.word 0x24841D34\n\t.word 0x86A3000C\n\t.word 0x24020034\n\t.L801A6A30:\n\t.word 0x14620019\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x0440018B\n\t.word 0x3C04801B\n\t.word 0x0C04FAEF\n\t.word 0x24841D34\n\t.word 0x3C03801B\n\t.word 0x3C02800E\n\t.word 0x24473D10\n\t.word 0x24661D28\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x00000000\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0x3C03801B\n\t.word 0x3C02800E\n\t.word 0x24473E80\n\t.word 0x24661D2C\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x00000000\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.L801A6A98:\n\t.word 0x86A3000C\n\t.word 0x24020010\n\t.word 0x14620006\n\t.word 0x3C04801B\n\t.word 0x2484E72C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A559D0\n\t.word 0xA440000C\n\t.L801A6ABC:\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x1440000E\n\t.word 0x3C04800F\n\t.word 0x3C02801B\n\t.word 0x8C43D8E8\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630008\n\t.word 0xA4430000\n\t.L801A6B00:\n\t.word 0x86A3000C\n\t.word 0x24020014\n\t.word 0x1462000E\n\t.word 0x3C04800F\n\t.word 0x3C02801B\n\t.word 0x8C43D8E8\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFF7\n\t.word 0xA4430000\n\t.L801A6B44:\n\t.word 0x86B1000C\n\t.word 0x24020001\n\t.word 0x1622005E\n\t.word 0x3C04801B\n\t.word 0x2484E72C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55E1C\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x8AA20013\n\t.word 0x9AA20010\n\t.word 0x8AA30017\n\t.word 0x9AA30014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x240203AA\n\t.word 0xA602001E\n\t.word 0xA602001C\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x14510049\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00029303\n\t.word 0x24620FFF\n\t.word 0x00029303\n\t.L801A6BC4:\n\t.word 0x00121300\n\t.word 0x00629023\n\t.word 0x00008821\n\t.word 0x24130100\n\t.L801A6BD4:\n\t.word 0x3C14801B\n\t.word 0x2684E72C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55FC4\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0xA611000E\n\t.word 0x8AA20013\n\t.word 0x9AA20010\n\t.word 0x8AA30017\n\t.word 0x9AA30014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x2402001E\n\t.word 0xA6000016\n\t.word 0xA6120018\n\t.word 0xA602001A\n\t.word 0xA613001E\n\t.word 0x0C011F3D\n\t.word 0xA613001C\n\t.word 0x00402021\n\t.word 0x04810002\n\t.word 0x3C032AAA\n\t.word 0x248203FF\n\t.L801A6C40:\n\t.word 0x3463AAAB\n\t.word 0x00021283\n\t.word 0x00021280\n\t.word 0x00821023\n\t.word 0x24420C00\n\t.word 0x00430018\n\t.word 0x26310001\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA6020022\n\t.word 0xA6020020\n\t.word 0x2A22000C\n\t.word 0x1440FFD7\n\t.word 0x24020001\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x14620010\n\t.word 0x2684E72C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A561D4\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x8AA20013\n\t.word 0x9AA20010\n\t.word 0x8AA30017\n\t.word 0x9AA30014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x24021800\n\t.word 0xA602001C\n\t.L801A6CC8:\n\t.word 0x96A4000C\n\t.word 0x00000000\n\t.word 0x2482FFE2\n\t.word 0x2C420047\n\t.word 0x1040006F\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00041400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081883\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x24020001\n\t.word 0x1482005E\n\t.word 0x3C04801B\n\t.word 0x2484E72C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5659C\n\t.word 0x00408021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x3C02801B\n\t.word 0x8C42D8E8\n\t.word 0x26070010\n\t.word 0xA600000C\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00832023\n\t.word 0x000420C0\n\t.word 0x96030012\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6030012\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A6DD4:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042183\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420028\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA602001A\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A6E38:\n\t.word 0x000212C0\n\t.word 0x00621823\n\t.word 0x24620E00\n\t.word 0x04410003\n\t.word 0x000210C3\n\t.word 0x24620E07\n\t.word 0x000210C3\n\t.L801A6E54:\n\t.word 0xA602001E\n\t.word 0x0C011F3D\n\t.word 0xA602001C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A6E74:\n\t.word 0x000212C0\n\t.word 0x00621823\n\t.word 0x24620600\n\t.word 0x04410003\n\t.word 0x000210C3\n\t.word 0x24620607\n\t.word 0x000210C3\n\t.L801A6E90:\n\t.word 0xA6020022\n\t.word 0xA6020020\n\t.L801A6E98:\n\t.word 0x86A3000C\n\t.word 0x24020073\n\t.word 0x14620042\n\t.word 0x28620010\n\t.word 0x3C04801B\n\t.word 0x2484E72C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56788\n\t.word 0x00408021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x3C02801B\n\t.word 0x8C42D8E8\n\t.word 0x26070010\n\t.word 0xA600000C\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x0C011F3D\n\t.word 0xA6000012\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A6F18:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420032\n\t.word 0x0C011F3D\n\t.word 0xA602001A\n\t.word 0x00402021\n\t.word 0x04810002\n\t.word 0x3C032AAA\n\t.word 0x248203FF\n\t.L801A6F70:\n\t.word 0x3463AAAB\n\t.word 0x00021283\n\t.word 0x00021280\n\t.word 0x00821023\n\t.word 0x24422000\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081843\n\t.word 0x00621823\n\t.word 0xA603001E\n\t.word 0xA603001C\n\t.word 0x86A3000C\n\t.word 0x00000000\n\t.word 0x28620010\n\t.L801A6FAC:\n\t.word 0x10400004\n\t.word 0x00032040\n\t.word 0x00832021\n\t.word 0x08069BF8\n\t.word 0x00042140\n\t.L801A6FC0:\n\t.word 0x2862007A\n\t.word 0x14400008\n\t.word 0x2462FF86\n\t.word 0x00022040\n\t.word 0x00822021\n\t.word 0x00042180\n\t.word 0x24020600\n\t.word 0x00442023\n\t.L801A6FE0:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A6FE8:\n\t.word 0x86A3000C\n\t.word 0x2402007C\n\t.word 0x1462000B\n\t.word 0x24020001\n\t.word 0x3C02801B\n\t.word 0x8C42D8E0\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x86A3000C\n\t.word 0x24020001\n\t.L801A7020:\n\t.word 0x14620005\n\t.word 0x3C04801B\n\t.word 0x2484D2F0\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A7038:\n\t.word 0x96A2000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6A2000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420083\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x08069C1D\n\t.word 0x24020002\n\t.L801A7070:\n\t.word 0x00001021\n\t.L801A7074:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x770 */

__asm__(".globl func_801A709C\nfunc_801A709C:\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x30620201\n\t.word 0x10400008\n\t.word 0xAFB00010\n\t.word 0x30620001\n\t.word 0x14400200\n\t.word 0x00001021\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044001FC\n\t.word 0x00001021\n\t.L801A70E8:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400028\n\t.word 0x3C02801B\n\t.word 0x8C42D8E8\n\t.word 0x26850010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C031B7B\n\t.word 0x00822021\n\t.word 0x3C04801B\n\t.word 0x2484D1C4\n\t.word 0x24050001\n\t.word 0x96820012\n\t.word 0x3C03801B\n\t.word 0x2442F8F8\n\t.word 0xA6820012\n\t.word 0x3C02800E\n\t.word 0x244A3D10\n\t.word 0x24691D20\n\t.word 0x89470003\n\t.word 0x99470000\n\t.word 0x00000000\n\t.word 0xA9270003\n\t.word 0xB9270000\n\t.word 0x3C03801B\n\t.word 0x3C02800E\n\t.word 0x244A3E80\n\t.word 0x24691D24\n\t.word 0x89470003\n\t.word 0x99470000\n\t.word 0x00000000\n\t.word 0xA9270003\n\t.word 0xB9270000\n\t.word 0x0C00C24F\n\t.word 0x24060080\n\t.word 0x3C03801B\n\t.word 0xAC621D30\n\t.L801A7194:\n\t.word 0x8683000C\n\t.word 0x24020002\n\t.word 0x14620006\n\t.word 0x24020034\n\t.word 0x3C04801B\n\t.word 0x0C04FADF\n\t.word 0x24841D34\n\t.word 0x8683000C\n\t.word 0x24020034\n\t.L801A71B8:\n\t.word 0x14620019\n\t.word 0x00000000\n\t.word 0x0C031524\n\t.word 0x00000000\n\t.word 0x044001C1\n\t.word 0x3C04801B\n\t.word 0x0C04FAEF\n\t.word 0x24841D34\n\t.word 0x3C03801B\n\t.word 0x3C02800E\n\t.word 0x24473D10\n\t.word 0x24661D28\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x00000000\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0x3C03801B\n\t.word 0x3C02800E\n\t.word 0x24473E80\n\t.word 0x24661D2C\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x00000000\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.L801A7220:\n\t.word 0x8683000C\n\t.word 0x24020010\n\t.word 0x14620006\n\t.word 0x3C04801B\n\t.word 0x2484E72C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A559D0\n\t.word 0xA440000C\n\t.L801A7244:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x1440000E\n\t.word 0x3C04800F\n\t.word 0x3C02801B\n\t.word 0x8C43D8E8\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x34630008\n\t.word 0xA4430000\n\t.L801A7288:\n\t.word 0x8683000C\n\t.word 0x24020041\n\t.word 0x1462000E\n\t.word 0x3C04800F\n\t.word 0x3C02801B\n\t.word 0x8C43D8E8\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430000\n\t.word 0x00000000\n\t.word 0x3063FFF7\n\t.word 0xA4430000\n\t.L801A72CC:\n\t.word 0x8690000C\n\t.word 0x24020001\n\t.word 0x1602004C\n\t.word 0x3C04801B\n\t.word 0x2484E72C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55E1C\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0x8A820013\n\t.word 0x9A820010\n\t.word 0x8A830017\n\t.word 0x9A830014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x240203AA\n\t.word 0xA622001E\n\t.word 0xA622001C\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14500037\n\t.word 0x00000000\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00029303\n\t.word 0x24620FFF\n\t.word 0x00029303\n\t.L801A734C:\n\t.word 0x00121300\n\t.word 0x00629023\n\t.word 0x00008021\n\t.word 0x24130100\n\t.word 0x3C04801B\n\t.L801A7360:\n\t.word 0x2484E72C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55FC4\n\t.word 0x00408821\n\t.word 0xA620000C\n\t.word 0xA630000E\n\t.word 0x8A820013\n\t.word 0x9A820010\n\t.word 0x8A830017\n\t.word 0x9A830014\n\t.word 0xAA220013\n\t.word 0xBA220010\n\t.word 0xAA230017\n\t.word 0xBA230014\n\t.word 0x24020001\n\t.word 0xA6220016\n\t.word 0x2402001E\n\t.word 0xA6320018\n\t.word 0xA622001A\n\t.word 0xA633001E\n\t.word 0x0C011F3D\n\t.word 0xA633001C\n\t.word 0x00402021\n\t.word 0x04810002\n\t.word 0x3C032AAA\n\t.word 0x248203FF\n\t.L801A73CC:\n\t.word 0x3463AAAB\n\t.word 0x00021283\n\t.word 0x00021280\n\t.word 0x00821023\n\t.word 0x24420C00\n\t.word 0x00430018\n\t.word 0x26100001\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0xA6220022\n\t.word 0xA6220020\n\t.word 0x2A02000C\n\t.word 0x1440FFD7\n\t.word 0x3C04801B\n\t.L801A7408:\n\t.word 0x9684000C\n\t.word 0x00000000\n\t.word 0x2482FFBA\n\t.word 0x2C420015\n\t.word 0x1040006F\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00041400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x24020001\n\t.word 0x1482005E\n\t.word 0x3C04801B\n\t.word 0x2484E72C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A5659C\n\t.word 0x00408821\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x3C02801B\n\t.word 0x8C42D8E8\n\t.word 0x26270010\n\t.word 0xA620000C\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00832023\n\t.word 0x000420C0\n\t.word 0x96230012\n\t.word 0x00441023\n\t.word 0x00621821\n\t.word 0x0C011F3D\n\t.word 0xA6230012\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A7510:\n\t.word 0x000212C0\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x3C038888\n\t.word 0x34638889\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042183\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420028\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA622001A\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A7574:\n\t.word 0x000212C0\n\t.word 0x00621823\n\t.word 0x24620E00\n\t.word 0x04410003\n\t.word 0x000210C3\n\t.word 0x24620E07\n\t.word 0x000210C3\n\t.L801A7590:\n\t.word 0xA622001E\n\t.word 0x0C011F3D\n\t.word 0xA622001C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000212C3\n\t.word 0x246207FF\n\t.word 0x000212C3\n\t.L801A75B0:\n\t.word 0x000212C0\n\t.word 0x00621823\n\t.word 0x24620600\n\t.word 0x04410003\n\t.word 0x000210C3\n\t.word 0x24620607\n\t.word 0x000210C3\n\t.L801A75CC:\n\t.word 0xA6220022\n\t.word 0xA6220020\n\t.L801A75D4:\n\t.word 0x9684000C\n\t.L801A75D8:\n\t.word 0x00000000\n\t.word 0x2482FFA3\n\t.word 0x2C420012\n\t.word 0x1040004B\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00041400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x1480003D\n\t.word 0x3C04801B\n\t.word 0x2484E72C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56788\n\t.word 0x00408821\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x3C02801B\n\t.word 0x8C42D8E8\n\t.word 0x26270010\n\t.word 0xA620000C\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C02CE58\n\t.word 0x00822021\n\t.word 0x0C011F3D\n\t.word 0xA6200012\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A7690:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6220018\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x24420032\n\t.word 0x00021040\n\t.word 0x0C011F3D\n\t.word 0xA622001A\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021283\n\t.word 0x246203FF\n\t.word 0x00021283\n\t.L801A76F0:\n\t.word 0x00021280\n\t.word 0x00621823\n\t.word 0x24622000\n\t.word 0x04410003\n\t.word 0x00021083\n\t.word 0x24622003\n\t.word 0x00021083\n\t.L801A770C:\n\t.word 0xA622001E\n\t.word 0xA622001C\n\t.L801A7714:\n\t.word 0x8683000C\n\t.word 0x24020016\n\t.word 0x14620008\n\t.word 0x2402001C\n\t.word 0x00002021\n\t.word 0x24050002\n\t.word 0x24060004\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.word 0x8683000C\n\t.word 0x2402001C\n\t.L801A7740:\n\t.word 0x14620005\n\t.word 0x00002021\n\t.word 0x24050002\n\t.word 0x24060004\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.L801A7758:\n\t.word 0x8683000C\n\t.word 0x24020032\n\t.word 0x14620005\n\t.word 0x00002021\n\t.word 0x24050002\n\t.word 0x24060008\n\t.word 0x0C031B4F\n\t.word 0x240700FF\n\t.L801A7778:\n\t.word 0x9684000C\n\t.word 0x00000000\n\t.word 0x2482FFA3\n\t.word 0x2C420008\n\t.word 0x10400011\n\t.word 0x00042400\n\t.word 0x00042243\n\t.word 0x0C00FB59\n\t.word 0x2484EC00\n\t.word 0x00021900\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00038303\n\t.word 0x02002021\n\t.word 0x3C03800F\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400002\n\t.word 0x246302C0\n\t.word 0x00102023\n\t.L801A77CC:\n\t.word 0xA4640002\n\t.L801A77D0:\n\t.word 0x8683000C\n\t.word 0x00000000\n\t.word 0x28620010\n\t.word 0x10400004\n\t.word 0x00032040\n\t.word 0x00832021\n\t.word 0x08069E04\n\t.word 0x00042140\n\t.L801A77F0:\n\t.word 0x2862007A\n\t.word 0x14400008\n\t.word 0x2462FF86\n\t.word 0x00022040\n\t.word 0x00822021\n\t.word 0x00042180\n\t.word 0x24020600\n\t.word 0x00442023\n\t.L801A7810:\n\t.word 0x0C031B6D\n\t.word 0x00002821\n\t.L801A7818:\n\t.word 0x8683000C\n\t.word 0x2402007C\n\t.word 0x1462000B\n\t.word 0x24020001\n\t.word 0x3C02801B\n\t.word 0x8C42D8E0\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.word 0x8683000C\n\t.word 0x24020001\n\t.L801A7850:\n\t.word 0x14620005\n\t.word 0x3C04801B\n\t.word 0x2484D4E4\n\t.word 0x00002821\n\t.word 0x0C0311D9\n\t.word 0x24060080\n\t.L801A7868:\n\t.word 0x8683000C\n\t.word 0x2402007F\n\t.word 0x14620009\n\t.word 0x3C10801B\n\t.word 0x8E041D30\n\t.word 0x0C00C212\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E041D30\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L801A7898:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420083\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x00002021\n\t.word 0x0C031B6D\n\t.word 0x00802821\n\t.word 0x08069E35\n\t.word 0x24020002\n\t.L801A78D0:\n\t.word 0x00001021\n\t.L801A78D4:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x85C */

extern void func_800B2FF8(void *, u8 *);
s32 func_801A78F8(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801AE73C, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801A7950\nfunc_801A7950:\n\t.word 0x3C02801B\n\t.word 0x8C43E73C\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3C020001\n\t.word 0x00621821\n\t.L801A7984:\n\t.word 0x3C02801B\n\t.word 0xAC43E740\n\t.word 0x3C04801B\n\t.word 0x0C02CADA\n\t.word 0x2484E72C\n\t.word 0x00408021\n\t.word 0x16000009\n\t.word 0x2E020001\n\t.word 0x3C04801B\n\t.word 0x2484D90C\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A578F8\n\t.word 0xA440000C\n\t.word 0xA440000E\n\t.word 0x2E020001\n\t.L801A79C4:\n\t.word 0x9623000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */
