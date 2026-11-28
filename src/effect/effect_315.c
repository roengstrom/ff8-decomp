/**
 * @file effect_315.c
 * @brief Fake President Death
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
    u16 unkE;
} func_801A0000_Alloc;

extern void func_800B2A00(void *, void *, s32, s32);
extern void *func_800B2A84(void *, s32);
extern u8 *func_800BB084(u8 *);
extern void func_800C3BE0(u8 *);
extern void func_801A6A44(void);
extern void func_801A744C(void);
extern u8 D_801A74E8[];
extern u8 D_801A7624[];
extern void *D_801DB208;
extern s32 D_801DB20C;
extern s32 D_801DB210;
extern u8 D_801DB218[];
extern u8 D_801DB238[];
extern u8 D_801DB248[];
extern u8 D_801DC058[];
extern u8 *D_801DC068;
extern u8 D_801DC078[];

void *func_801A0000(func_801A0000_arg0 *arg0) {
    func_801A0000_Alloc *alloc;
    s32 *p;
    s32 i;

    D_801DC068 = D_801A7624;
    D_801DB208 = arg0;
    D_801DB20C = arg0->anims->parts->unk000;
    D_801DB210 = arg0->slot;
    func_800B2A00(D_801DB238, D_801DB218, 0x10, 2);
    ((func_801A0000_Alloc *)func_800B2A84(D_801DB238, (s32)func_801A744C))->unkC = 0;
    func_800B2A00(D_801DC058, D_801DB248, 0x24, 100);
    alloc = func_800B2A84(D_801DC058, (s32)func_801A6A44);
    i = 0xC7;
    p = (s32 *)D_801DC078;
    p = (s32 *)((u8 *)p + 0x12A8);
    alloc->unkC = 0;
    do {
        *p = 0;
        i--;
        p -= 6;
    } while (i >= 0);
    func_800C3BE0(D_801A74E8);
    func_800BB084(D_801A7624);
    return D_801DB238;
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
#define E315_EMIT_G_SEMITRANS 0x2
#define E315_EMIT_G_OPAQUE 0x8
#define E315_EMIT_G_TWO_SIDED 0x20
#define E315_EMIT_G_DEPTH_CUE 0x80
#define E315_EMIT_TPAGE_SET 0x100
#define E315_EMIT_CLUT_SET 0x200
#define E315_EMIT_TPAGE_ADD 0x400
#define E315_EMIT_CLUT_ADD 0x800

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

EffectFlatTri *func_801A0104(EffectEmitterState *s, u32 *ot, s32 otShift,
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
EffectQuad *func_801A03EC(EffectEmitterState *s, u32 *ot, s32 otShift,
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
    u32 word;
    struct {
        u16 uv;
        u16 id;
    } h;
} E315PrimUV;

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ E315PrimUV uv0;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ E315PrimUV uv1;
    /* 0x1C */ u16 x2;
    /* 0x1E */ u16 y2;
    /* 0x20 */ E315PrimUV uv2;
    /* 0x24 */ u32 unk024;
} E315TexTri; /* 0x28 */

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0;
    u32 uv1;
} E315EmitTexTri;

E315TexTri *func_801A072C(EffectEmitterState *s, u32 *ot, s32 otShift,
                           E315TexTri *poly) {
    E315EmitTexTri *tri;
    E315TexTri *prim;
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
    tri = (E315EmitTexTri *)next;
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
                if (s->flags & E315_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E315_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E315_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E315_EMIT_CLUT_SET) {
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
    return prim;
}

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ E315PrimUV uv0;
    /* 0x14 */ u16 x1;
    /* 0x16 */ u16 y1;
    /* 0x18 */ E315PrimUV uv1;
    /* 0x1C */ u16 x2;
    /* 0x1E */ u16 y2;
    /* 0x20 */ E315PrimUV uv2;
    /* 0x24 */ u16 x3;
    /* 0x26 */ u16 y3;
    /* 0x28 */ E315PrimUV uv3;
    /* 0x2C */ u32 unk02C;
} E315TexQuad; /* 0x30 */

typedef struct {
    u32 colour;
    u16 idx0;
    u16 idx1;
    u16 idx2;
    u16 idx3;
    u32 uv0;
    u32 uv1;
    u32 uv23;
} E315EmitTexQuad;

E315TexQuad *func_801A0AC8(EffectEmitterState *s, u32 *ot, s32 otShift,
                            E315TexQuad *poly) {
    E315EmitTexQuad *quad;
    E315TexQuad *prim;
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
    quad = (E315EmitTexQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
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
                if (s->flags & E315_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E315_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E315_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E315_EMIT_CLUT_SET) {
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
    return prim;
}

__asm__(".globl func_801A0EC8\nfunc_801A0EC8:\n\t.word 0x27BDFFF8\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0x00007821\n\t.word 0xAFB10004\n\t.word 0x8D430020\n\t.word 0x8D4E0004\n\t.word 0x24620004\n\t.word 0x8C790000\n\t.word 0x00406821\n\t.word 0x1B2000B7\n\t.word 0xAD4D0020\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C05FF00\n\t.word 0x246B0014\n\t.word 0x24E90020\n\t.L801A0F10:\n\t.word 0x9564FFF4\n\t.word 0x9563FFF6\n\t.word 0x9562FFF8\n\t.word 0x00042080\n\t.word 0x01C42021\n\t.word 0x00031880\n\t.word 0x01C31821\n\t.word 0x00021080\n\t.word 0x01C21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020008\n\t.word 0xA122FFE3\n\t.word 0x8DA30000\n\t.word 0x00000000\n\t.word 0xAD23FFE8\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFE8\n\t.L801A0F88:\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFE8\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFE8\n\t.L801A0FAC:\n\t.word 0x25420030\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420030\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440007D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420024\n\t.word 0xE8580000\n\t.word 0x8D420024\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006C\n\t.word 0x00000000\n\t.L801A1014:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A104C:\n\t.word 0x9522FFF4\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1064:\n\t.word 0x9522FFFC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A107C:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1094:\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A10AC:\n\t.word 0x9522FFFE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A10C8:\n\t.word 0x24020007\n\t.word 0x1062003C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620039\n\t.word 0x2542002C\n\t.word 0xE8470000\n\t.word 0x8D42001C\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25A2000C\n\t.word 0x24E40008\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D51000C\n\t.word 0x00000000\n\t.word 0x48914000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068456\n\t.word 0x00000000\n\t.L801A1140:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF8\n\t.L801A1158:\n\t.word 0x8D420058\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D42005C\n\t.word 0x00F82024\n\t.word 0xAD220000\n\t.word 0x8D42002C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C420000\n\t.word 0x00651824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D43002C\n\t.word 0x25290024\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00701821\n\t.word 0x8C620000\n\t.word 0x24E70024\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A11C0:\n\t.word 0x25EF0001\n\t.word 0x256B0014\n\t.word 0x01F9102A\n\t.word 0x1440FF50\n\t.word 0x25AD0014\n\t.L801A11D4:\n\t.word 0xAD4D0020\n\t.word 0x00E01021\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x328 */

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
} E315GouraudQuad; /* 0x2C */

typedef struct {
    u32 colour0;
    u16 idx0;
    u16 idx1;
    u16 idx2;
    u16 idx3;
    u32 colour1;
    u32 colour2;
    u32 colour3;
} E315EmitGouraudQuad;

E315GouraudQuad *func_801A11F0(EffectEmitterState *s, u32 *ot, s32 otShift,
                                E315GouraudQuad *poly) {
    E315EmitGouraudQuad *quad;
    E315GouraudQuad *prim;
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
    quad = (E315EmitGouraudQuad *)next;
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
            if (s->flags & E315_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & E315_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & E315_EMIT_G_TWO_SIDED))) {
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
                        if (s->flags & E315_EMIT_G_DEPTH_CUE) {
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
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb0;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ E315PrimUV uv0;
    /* 0x14 */ u32 rgb1;
    /* 0x18 */ u16 x1;
    /* 0x1A */ u16 y1;
    /* 0x1C */ E315PrimUV uv1;
    /* 0x20 */ u32 rgb2;
    /* 0x24 */ u16 x2;
    /* 0x26 */ u16 y2;
    /* 0x28 */ E315PrimUV uv2;
    /* 0x2C */ u32 unk02C;
} E315GouraudTexTri; /* 0x30 */

typedef struct {
    u32 colour0;
    u16 idx0;
    u16 idx1;
    u32 idx2uv2;
    u32 uv0;
    u32 uv1;
    u32 colour1;
    u32 colour2;
} E315EmitGouraudTexTri;

E315GouraudTexTri *func_801A1598(EffectEmitterState *s, u32 *ot, s32 otShift,
                                  E315GouraudTexTri *poly) {
    E315EmitGouraudTexTri *tri;
    E315GouraudTexTri *prim;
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
    tri = (E315EmitGouraudTexTri *)next;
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
            if (s->flags & E315_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & E315_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            prim->uv0.word = tri->uv0 + s->unk018;
            prim->uv1.word = tri->uv1 + s->unk018;
            prim->uv2.word = (tri->idx2uv2 >> 16) + s->unk018;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & EFFECT_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                if (s->flags & E315_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E315_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E315_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E315_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & E315_EMIT_G_TWO_SIDED))) {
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
                        if (s->flags & E315_EMIT_G_DEPTH_CUE) {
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
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 unk004;
    /* 0x08 */ u32 rgb0;
    /* 0x0C */ u16 x0;
    /* 0x0E */ u16 y0;
    /* 0x10 */ E315PrimUV uv0;
    /* 0x14 */ u32 rgb1;
    /* 0x18 */ u16 x1;
    /* 0x1A */ u16 y1;
    /* 0x1C */ E315PrimUV uv1;
    /* 0x20 */ u32 rgb2;
    /* 0x24 */ u16 x2;
    /* 0x26 */ u16 y2;
    /* 0x28 */ E315PrimUV uv2;
    /* 0x2C */ u32 rgb3;
    /* 0x30 */ u16 x3;
    /* 0x32 */ u16 y3;
    /* 0x34 */ E315PrimUV uv3;
    /* 0x38 */ u32 unk038;
} E315GouraudTexQuad; /* 0x3C */

typedef struct {
    u32 colour0;
    u16 idx0;
    u16 idx1;
    u16 idx2;
    u16 idx3;
    u32 uv0;
    u32 uv1;
    u32 uv23;
    u32 colour1;
    u32 colour2;
    u32 colour3;
} E315EmitGouraudTexQuad;

E315GouraudTexQuad *func_801A1974(EffectEmitterState *s, u32 *ot, s32 otShift,
                                   E315GouraudTexQuad *poly) {
    E315EmitGouraudTexQuad *quad;
    E315GouraudTexQuad *prim;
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
    quad = (E315EmitGouraudTexQuad *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 0xE);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & E315_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & E315_EMIT_G_OPAQUE) {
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
                if (s->flags & E315_EMIT_TPAGE_ADD) {
                    prim->uv1.h.id = prim->uv1.h.id + s->tpage;
                } else if (s->flags & E315_EMIT_TPAGE_SET) {
                    prim->uv1.h.id = s->tpage;
                }
                if (s->flags & E315_EMIT_CLUT_ADD) {
                    prim->uv0.h.id = prim->uv0.h.id + s->clut;
                } else if (s->flags & E315_EMIT_CLUT_SET) {
                    prim->uv0.h.id = s->clut;
                }
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip != 0 &&
                    (s->nclip >= 0 || (s->flags & E315_EMIT_G_TWO_SIDED))) {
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
                        if (s->flags & E315_EMIT_G_DEPTH_CUE) {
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

extern s32 func_801A0104__e15(EffectEmitterState *, u32 *, s32) __asm__("func_801A0104");
extern s32 func_801A03EC__e15(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A03EC");
extern s32 func_801A072C__e15(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A072C");
extern s32 func_801A0AC8__e15(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A0AC8");
extern s32 func_801A0EC8__e15(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A0EC8");
extern s32 func_801A11F0__e15(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A11F0");
extern s32 func_801A1598__e15(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A1598");
extern s32 func_801A1974__e15(EffectEmitterState *, u32 *, s32, s32) __asm__("func_801A1974");

s32 func_801A1DDC(EffectEmitterState *prim, u32 *ot, s32 otShift, s32 head) {
    prim->verts = (u32 *)(prim->stream + 2);
    prim->cursor = (s32 *)((u8 *)prim->stream + prim->stream[0]);
    if (!(prim->flags & EFFECT_EMIT_KEEP_DEPTH)) {
        prim->unk018 = 0;
    }
    gte_ldfcb(prim->r, prim->g, prim->b);
    if (*prim->cursor != 0) {
        head = func_801A0104__e15(prim, ot, otShift);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A03EC__e15(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A072C__e15(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0AC8__e15(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A0EC8__e15(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A11F0__e15(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A1598__e15(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    if (*prim->cursor != 0) {
        head = func_801A1974__e15(prim, ot, otShift, head);
    } else {
        prim->cursor++;
    }
    return head;
}

__asm__(".globl func_801A200C\nfunc_801A200C:\n\t.word 0x27BDFFF0\n\t.word 0x00804821\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D2F0004\n\t.word 0x852E001C\n\t.word 0x852D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C021\n\t.word 0x18C00128\n\t.word 0xAD380024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B000C\n\t.word 0x24EA0024\n\t.L801A2068:\n\t.word 0x9564FFFC\n\t.word 0x9563FFFE\n\t.word 0x95620000\n\t.word 0x00042080\n\t.word 0x01E42021\n\t.word 0x00031880\n\t.word 0x01E31821\n\t.word 0x00021080\n\t.word 0x01E21021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA142FFDF\n\t.word 0x8F030000\n\t.word 0x00000000\n\t.word 0xAD43FFE4\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFE4\n\t.L801A20E0:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFE4\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFE4\n\t.L801A2104:\n\t.word 0x8D620004\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8D620008\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x95620002\n\t.word 0x00000000\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000E5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A21C4:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1823\n\t.word 0xAD230064\n\t.word 0x08068888\n\t.word 0x004E1023\n\t.L801A21E8:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A2200:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006E1821\n\t.word 0xAD230064\n\t.word 0x004E1021\n\t.L801A2220:\n\t.word 0xAD220060\n\t.L801A2224:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A2248:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D28005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD230064\n\t.word 0x8D240060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A22B4:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1023\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1823\n\t.word 0xAD230064\n\t.word 0x080688C4\n\t.word 0x004D1023\n\t.L801A22D8:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A22F0:\n\t.word 0x8D22005C\n\t.word 0x8D230064\n\t.word 0x004D1021\n\t.word 0xAD22005C\n\t.word 0x8D220060\n\t.word 0x006D1821\n\t.word 0xAD230064\n\t.word 0x004D1021\n\t.L801A2310:\n\t.word 0xAD220060\n\t.L801A2314:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A233C:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400063\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040005C\n\t.word 0x00000000\n\t.L801A2370:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A23A8:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A23C0:\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A23D8:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A23F0:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2408:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2424:\n\t.word 0x24020007\n\t.word 0x1062002C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D33000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A2474:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFE0\n\t.word 0x8D220078\n\t.word 0x00E52024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0028\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70028\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A24DC:\n\t.word 0x27390001\n\t.word 0x256B0014\n\t.word 0x0326102A\n\t.word 0x1440FEDF\n\t.word 0x27180014\n\t.L801A24F0:\n\t.word 0xAD380024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x508 */

__asm__(".globl func_801A2514\nfunc_801A2514:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0xAFB20008\n\t.word 0x00A09021\n\t.word 0xAFB3000C\n\t.word 0x00C09821\n\t.word 0x00002821\n\t.word 0xAFB40010\n\t.word 0xAFB10004\n\t.word 0xAFB00000\n\t.word 0x8D230024\n\t.word 0x8D380004\n\t.word 0x852F001C\n\t.word 0x852E001E\n\t.word 0x24620004\n\t.word 0x8C700000\n\t.word 0x0040C821\n\t.word 0x1A000164\n\t.word 0xAD390024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C11FF00\n\t.word 0x246D000E\n\t.word 0x24EA002C\n\t.L801A2574:\n\t.word 0x95A4FFFA\n\t.word 0x95A3FFFC\n\t.word 0x95A2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA142FFD7\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD43FFDC\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD42FFDC\n\t.L801A25EC:\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D42FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD42FFDC\n\t.L801A2610:\n\t.word 0x8DA20002\n\t.word 0x00000000\n\t.word 0xAD42FFE4\n\t.word 0x8DA20006\n\t.word 0x00000000\n\t.word 0xAD42FFEC\n\t.word 0x8DA2000A\n\t.word 0x00000000\n\t.word 0xAD42FFF4\n\t.word 0x00021402\n\t.word 0xAD42FFFC\n\t.word 0x25220034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D220034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440011F\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D23006C\n\t.word 0x00000000\n\t.word 0x1060004B\n\t.word 0x00000000\n\t.word 0x9142FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFEC\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFC\n\t.word 0x8D22006C\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A26F8:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1023\n\t.word 0x080689DB\n\t.word 0x006F1823\n\t.L801A2724:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A2744:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004F1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006F1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004F1021\n\t.word 0x006F1821\n\t.L801A276C:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L801A2774:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE4\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFEC\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF4\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFC\n\t.L801A27A4:\n\t.word 0x8D230070\n\t.word 0x00000000\n\t.word 0x1060004C\n\t.word 0x00004021\n\t.word 0x9142FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD22005C\n\t.word 0x9142FFED\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220060\n\t.word 0x9142FFF5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD220064\n\t.word 0x9143FFFD\n\t.word 0x8D220070\n\t.word 0x8D2B005C\n\t.word 0x00621821\n\t.word 0x29620100\n\t.word 0x1040000D\n\t.word 0xAD230068\n\t.word 0x8D280060\n\t.word 0x00000000\n\t.word 0x29020100\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8D240064\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400003\n\t.word 0x28620100\n\t.word 0x1440000C\n\t.word 0x00000000\n\t.L801A2830:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1023\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1823\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1023\n\t.word 0x08068A29\n\t.word 0x006E1823\n\t.L801A285C:\n\t.word 0x05600007\n\t.word 0x00000000\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000D\n\t.word 0x00000000\n\t.L801A287C:\n\t.word 0x8D22005C\n\t.word 0x8D230060\n\t.word 0x004E1021\n\t.word 0xAD22005C\n\t.word 0x8D220064\n\t.word 0x006E1821\n\t.word 0xAD230060\n\t.word 0x8D230068\n\t.word 0x004E1021\n\t.word 0x006E1821\n\t.L801A28A4:\n\t.word 0xAD220064\n\t.word 0xAD230068\n\t.L801A28AC:\n\t.word 0x9122005C\n\t.word 0x00000000\n\t.word 0xA142FFE5\n\t.word 0x91220060\n\t.word 0x00000000\n\t.word 0xA142FFED\n\t.word 0x91220064\n\t.word 0x00000000\n\t.word 0xA142FFF5\n\t.word 0x91220068\n\t.word 0x00000000\n\t.word 0xA142FFFD\n\t.word 0x00004021\n\t.L801A28E0:\n\t.word 0x25220028\n\t.word 0xE8580000\n\t.word 0x8D220028\n\t.word 0x00000000\n\t.word 0x10400079\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400072\n\t.word 0x00000000\n\t.L801A2914:\n\t.word 0x24E30014\n\t.word 0x24E2001C\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x9542FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2964:\n\t.word 0x9542FFE8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A297C:\n\t.word 0x9542FFF0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2994:\n\t.word 0x9542FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A29AC:\n\t.word 0x9542FFEA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A29C4:\n\t.word 0x9542FFF2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20024\n\t.word 0x35080040\n\t.L801A29DC:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9542FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2A04:\n\t.word 0x9542FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2A20:\n\t.word 0x2402000F\n\t.word 0x1062002C\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x10620029\n\t.word 0x25220030\n\t.word 0xE8470000\n\t.word 0x8D220020\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20008\n\t.word 0xC8460000\n\t.word 0x8D34000C\n\t.word 0x00000000\n\t.word 0x48944000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A2A70:\n\t.word 0x8D220074\n\t.word 0x00000000\n\t.word 0xAD42FFD8\n\t.word 0x8D220078\n\t.word 0x00E62024\n\t.word 0xAD420000\n\t.word 0x8D220030\n\t.word 0x8CE30000\n\t.word 0x02621007\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D230030\n\t.word 0x254A0030\n\t.word 0x02631807\n\t.word 0x00031880\n\t.word 0x00721821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A2AD8:\n\t.word 0x24A50001\n\t.word 0x25AD0018\n\t.word 0x00B0102A\n\t.word 0x1440FEA3\n\t.word 0x27390018\n\t.L801A2AEC:\n\t.word 0xAD390024\n\t.word 0x00E01021\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x600 */

__asm__(".globl func_801A2B14\nfunc_801A2B14:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB10004\n\t.word 0x00A08821\n\t.word 0xAFB20008\n\t.word 0x00C09021\n\t.word 0x0000C821\n\t.word 0xAFB3000C\n\t.word 0xAFB00000\n\t.word 0x8D430024\n\t.word 0x8D580004\n\t.word 0x854E001C\n\t.word 0x854D001E\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C00138\n\t.word 0xAD4F0024\n\t.word 0x3C0500FF\n\t.word 0x34A5FFFF\n\t.word 0x3C10FF00\n\t.word 0x246B001C\n\t.word 0x24E9002C\n\t.L801A2B70:\n\t.word 0x9564FFEC\n\t.word 0x9563FFEE\n\t.word 0x9562FFF0\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000B\n\t.word 0xA122FFD7\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD23FFDC\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD22FFDC\n\t.L801A2BE8:\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D22FFDC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD22FFDC\n\t.L801A2C0C:\n\t.word 0x8D62FFF4\n\t.word 0x00000000\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x00000000\n\t.word 0xAD22FFF0\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x25420034\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D420034\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x144000F5\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x8D43006C\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00000000\n\t.word 0x9122FFE4\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF0\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFC\n\t.word 0x8D42006C\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A2CCC:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1823\n\t.word 0xAD430064\n\t.word 0x08068B4A\n\t.word 0x004E1023\n\t.L801A2CF0:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A2D08:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004E1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006E1821\n\t.word 0xAD430064\n\t.word 0x004E1021\n\t.L801A2D28:\n\t.word 0xAD420060\n\t.L801A2D2C:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE4\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF0\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFC\n\t.L801A2D50:\n\t.word 0x8D430070\n\t.word 0x00000000\n\t.word 0x1060003A\n\t.word 0x00004021\n\t.word 0x9122FFE5\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD42005C\n\t.word 0x9122FFF1\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAD420060\n\t.word 0x9123FFFD\n\t.word 0x8D420070\n\t.word 0x8D48005C\n\t.word 0x00621821\n\t.word 0x29020100\n\t.word 0x10400009\n\t.word 0xAD430064\n\t.word 0x8D440060\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.L801A2DBC:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1023\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1823\n\t.word 0xAD430064\n\t.word 0x08068B86\n\t.word 0x004D1023\n\t.L801A2DE0:\n\t.word 0x05000005\n\t.word 0x00000000\n\t.word 0x04800003\n\t.word 0x00000000\n\t.word 0x0461000A\n\t.word 0x00000000\n\t.L801A2DF8:\n\t.word 0x8D42005C\n\t.word 0x8D430064\n\t.word 0x004D1021\n\t.word 0xAD42005C\n\t.word 0x8D420060\n\t.word 0x006D1821\n\t.word 0xAD430064\n\t.word 0x004D1021\n\t.L801A2E18:\n\t.word 0xAD420060\n\t.L801A2E1C:\n\t.word 0x9142005C\n\t.word 0x00000000\n\t.word 0xA122FFE5\n\t.word 0x91420060\n\t.word 0x00000000\n\t.word 0xA122FFF1\n\t.word 0x91420064\n\t.word 0x00000000\n\t.word 0xA122FFFD\n\t.word 0x00004021\n\t.L801A2E44:\n\t.word 0x25420028\n\t.word 0xE8580000\n\t.word 0x8D420028\n\t.word 0x00000000\n\t.word 0x10400073\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E4000C\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006C\n\t.word 0x00000000\n\t.L801A2E78:\n\t.word 0x24E30018\n\t.word 0x24E20024\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x9522FFE0\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2EB0:\n\t.word 0x9522FFEC\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2EC8:\n\t.word 0x9522FFF8\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2EE0:\n\t.word 0x9522FFE2\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2EF8:\n\t.word 0x9522FFEE\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2F10:\n\t.word 0x9522FFFA\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A2F2C:\n\t.word 0x24020007\n\t.word 0x1062003C\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x10620039\n\t.word 0x25420030\n\t.word 0xE8470000\n\t.word 0x8D420020\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400013\n\t.word 0x25E20014\n\t.word 0x24E40008\n\t.word 0xC8540000\n\t.word 0xC9750000\n\t.word 0xC8960000\n\t.word 0xC8860000\n\t.word 0x8D53000C\n\t.word 0x00000000\n\t.word 0x48934000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE8740000\n\t.word 0xE8550000\n\t.word 0xE8960000\n\t.word 0x08068BEF\n\t.word 0x00000000\n\t.L801A2FA4:\n\t.word 0x8D62FFFC\n\t.word 0x00000000\n\t.word 0xAD22FFE8\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFF4\n\t.L801A2FBC:\n\t.word 0x8D420074\n\t.word 0x00000000\n\t.word 0xAD22FFD8\n\t.word 0x8D420078\n\t.word 0x00E52024\n\t.word 0xAD220000\n\t.word 0x8D420030\n\t.word 0x8CE30000\n\t.word 0x02421007\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x8C420000\n\t.word 0x00701824\n\t.word 0x00451024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D430030\n\t.word 0x25290030\n\t.word 0x02431807\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x8C620000\n\t.word 0x24E70030\n\t.word 0x00501024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3024:\n\t.word 0x27390001\n\t.word 0x256B001C\n\t.word 0x0326102A\n\t.word 0x1440FECF\n\t.word 0x25EF001C\n\t.L801A3038:\n\t.word 0xAD4F0024\n\t.word 0x00E01021\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x548 */

#include "common.h"

s32 func_801A305C__impl(void *a0, void *a1, s32 a2, s32 a3) __asm__("func_801A305C");
s32 func_801A305C__impl(void *a0, void *a1, s32 a2, s32 a3) {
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
        "\t.word 0x08068CAD\n"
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
        "\t.word 0x08068CFB\n"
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
        "\t.word 0x08068D88\n"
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


typedef struct { u16 g, r; s16 y, x; } func_801A36C4_Color;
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

extern s32 func_801A200C(u8 *, s32, s32, s32);
extern s32 func_801A2514(u8 *, s32, s32, s32);
extern s32 func_801A2B14(u8 *, s32, s32, s32);
extern s32 func_801A305C(u8 *, s32, s32, s32);

s32 func_801A36C4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *v1;
    func_801A36C4_Color col;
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
        arg3 = func_801A200C(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801A2514(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    *(s32 **)(arg0 + 0x24) = v1 + 2;
    if (v1[2] != 0) {
        arg3 = func_801A2B14(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }

    v1 = *(s32 **)(arg0 + 0x24);
    if (v1[0] != 0) {
        arg3 = func_801A305C(arg0, arg1, arg2, arg3);
    } else {
        (*(s32 **)(arg0 + 0x24))++;
    }
    return arg3;
}

__asm__(".globl func_801A395C\nfunc_801A395C:\n\t.word 0x27BDFFE8\n\t.word 0x00804021\n\t.word 0x00A0C821\n\t.word 0xAFB00000\n\t.word 0x00C08021\n\t.word 0xAFB50014\n\t.word 0xAFB40010\n\t.word 0xAFB3000C\n\t.word 0xAFB20008\n\t.word 0xAFB10004\n\t.word 0x8D0B0000\n\t.word 0x95020008\n\t.word 0x8D0E0004\n\t.word 0x10400098\n\t.word 0x00006821\n\t.word 0x25140054\n\t.word 0x2513005C\n\t.word 0x25120064\n\t.word 0x3C110200\n\t.word 0x3C0F00FF\n\t.word 0x35EFFFFF\n\t.word 0x3C18FF00\n\t.word 0x256A0004\n\t.word 0x24E9001C\n\t.L801A39BC:\n\t.word 0x95620000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004E1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030057\n\t.word 0xB9030054\n\t.word 0xA904005B\n\t.word 0xB9040058\n\t.word 0x9542FFFE\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004E1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903005F\n\t.word 0xB903005C\n\t.word 0xA9040063\n\t.word 0xB9040060\n\t.word 0x95420000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004E1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030067\n\t.word 0xB9030064\n\t.word 0xA904006B\n\t.word 0xB9040068\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0xCA620000\n\t.word 0xCA630004\n\t.word 0xCA440000\n\t.word 0xCA450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x3C020700\n\t.word 0x34A5FFFF\n\t.word 0x3C042400\n\t.word 0xACE20000\n\t.word 0x8D460008\n\t.word 0x8D02001C\n\t.word 0x00D11824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD22FFE8\n\t.word 0x8D420004\n\t.word 0x00C52824\n\t.word 0xAD25FFF8\n\t.word 0xAD22FFF0\n\t.word 0x85020056\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x8502005E\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x85020066\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x25020050\n\t.L801A3AE8:\n\t.word 0x8D22FFE8\n\t.word 0x00000000\n\t.word 0x00511025\n\t.word 0xAD22FFE8\n\t.word 0x8D22FFF8\n\t.word 0x3C030020\n\t.word 0x00431021\n\t.word 0xAD22FFF8\n\t.word 0x25020050\n\t.L801A3B0C:\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020050\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440002C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25020044\n\t.word 0xE8580000\n\t.word 0x8D020044\n\t.word 0x00000000\n\t.word 0x18400023\n\t.word 0x24E40008\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x85420002\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x2502004C\n\t.word 0xE8470000\n\t.word 0x25290020\n\t.word 0x8D02004C\n\t.word 0x8CE30000\n\t.word 0x02021007\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00781824\n\t.word 0x004F1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8D03004C\n\t.word 0x00EF2024\n\t.word 0x02031807\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x24E70020\n\t.word 0x00581024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3BD8:\n\t.word 0x25AD0001\n\t.word 0x254A0010\n\t.word 0x95020008\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FF73\n\t.word 0x256B0010\n\t.L801A3BF4:\n\t.word 0x01607821\n\t.word 0x00E05021\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x104000B1\n\t.word 0x00006821\n\t.word 0x25150054\n\t.word 0x2514005C\n\t.word 0x25130064\n\t.word 0x3C120200\n\t.word 0x3C1800FF\n\t.word 0x3718FFFF\n\t.word 0x3C11FF00\n\t.word 0x25EB0010\n\t.word 0x25490020\n\t.L801A3C30:\n\t.word 0x95E20000\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004E1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030057\n\t.word 0xB9030054\n\t.word 0xA904005B\n\t.word 0xB9040058\n\t.word 0x9562FFF2\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004E1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903005F\n\t.word 0xB903005C\n\t.word 0xA9040063\n\t.word 0xB9040060\n\t.word 0x9562FFF4\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004E1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA9030067\n\t.word 0xB9030064\n\t.word 0xA904006B\n\t.word 0xB9040068\n\t.word 0xCAA00000\n\t.word 0xCAA10004\n\t.word 0xCA820000\n\t.word 0xCA830004\n\t.word 0xCA640000\n\t.word 0xCA650004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C0501FF\n\t.word 0x9562FFF6\n\t.word 0x34A5FFFF\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x004E1021\n\t.word 0x88430003\n\t.word 0x98430000\n\t.word 0x88440007\n\t.word 0x98440004\n\t.word 0xA903006F\n\t.word 0xB903006C\n\t.word 0xA9040073\n\t.word 0xB9040070\n\t.word 0x3C020900\n\t.word 0x3C042C00\n\t.word 0xAD420000\n\t.word 0x8D66FFFC\n\t.word 0x8D02001C\n\t.word 0x00D21824\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0xAD22FFE4\n\t.word 0x8D62FFF8\n\t.word 0x00C52824\n\t.word 0xAD25FFF4\n\t.word 0xAD22FFEC\n\t.word 0x85020056\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x8502005E\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x85020066\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8502006E\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x25020050\n\t.L801A3D9C:\n\t.word 0x8D22FFE4\n\t.word 0x00000000\n\t.word 0x00521025\n\t.word 0xAD22FFE4\n\t.word 0x8D22FFF4\n\t.word 0x3C030020\n\t.word 0x00431021\n\t.word 0xAD22FFF4\n\t.word 0x25020050\n\t.L801A3DC0:\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D020050\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400035\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x25020044\n\t.word 0xE8580000\n\t.word 0x8D020044\n\t.word 0x00000000\n\t.word 0x1840002C\n\t.word 0x25440008\n\t.word 0x25430010\n\t.word 0x25420018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x2502006C\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8D620000\n\t.word 0x00000000\n\t.word 0xAD22FFFC\n\t.word 0x00021403\n\t.word 0xAD220004\n\t.word 0xE92E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x2502004C\n\t.word 0xE8470000\n\t.word 0x25290028\n\t.word 0x8D02004C\n\t.word 0x8D430000\n\t.word 0x02021007\n\t.word 0x00021080\n\t.word 0x00591021\n\t.word 0x8C420000\n\t.word 0x00711824\n\t.word 0x00581024\n\t.word 0x00621825\n\t.word 0xAD430000\n\t.word 0x8D03004C\n\t.word 0x01582024\n\t.word 0x02031807\n\t.word 0x00031880\n\t.word 0x00791821\n\t.word 0x8C620000\n\t.word 0x254A0028\n\t.word 0x00511024\n\t.word 0x00441025\n\t.word 0xAC620000\n\t.L801A3EB0:\n\t.word 0x25AD0001\n\t.word 0x256B0014\n\t.word 0x9502000A\n\t.word 0x00000000\n\t.word 0x01A2102A\n\t.word 0x1440FF5A\n\t.word 0x25EF0014\n\t.L801A3ECC:\n\t.word 0x01401021\n\t.word 0x8FB50014\n\t.word 0x8FB40010\n\t.word 0x8FB3000C\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x598 */

__asm__(".globl func_801A3EF4\nfunc_801A3EF4:\n\t.word 0x00806821\n\t.word 0x8DAB0000\n\t.word 0x95A20008\n\t.word 0x8DAC0004\n\t.word 0x1040004E\n\t.word 0x00005021\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C0FFF00\n\t.word 0x25680004\n\t.word 0x24E9001C\n\t.L801A3F20:\n\t.word 0x95640000\n\t.word 0x9503FFFE\n\t.word 0x95020000\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01842021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01831821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01821021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C032480\n\t.word 0x34638080\n\t.word 0x3C020700\n\t.word 0xACE20000\n\t.word 0xAD23FFE8\n\t.word 0x8D020004\n\t.word 0x24E40008\n\t.word 0xAD22FFF0\n\t.word 0x8D020008\n\t.word 0x24E30010\n\t.word 0xAD22FFF8\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x85020002\n\t.word 0x00000000\n\t.word 0xAD220000\n\t.word 0x25A2004C\n\t.word 0xE8470000\n\t.word 0x25290020\n\t.word 0x25080010\n\t.word 0x256B0010\n\t.word 0x8DA2004C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420000\n\t.word 0x006F1824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8DA3004C\n\t.word 0x254A0001\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C640000\n\t.word 0x00EE1024\n\t.word 0x008F2024\n\t.word 0x00822025\n\t.word 0xAC640000\n\t.word 0x95A20008\n\t.word 0x00000000\n\t.word 0x0142102A\n\t.word 0x1440FFB9\n\t.word 0x24E70020\n\t.L801A4040:\n\t.word 0x95A2000A\n\t.word 0x00000000\n\t.word 0x1040005B\n\t.word 0x00005021\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C0FFF00\n\t.word 0x25690010\n\t.word 0x24E80020\n\t.L801A4064:\n\t.word 0x95640000\n\t.word 0x9523FFF2\n\t.word 0x9522FFF4\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x01842021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x01831821\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01821021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x3C032C80\n\t.word 0x34638080\n\t.word 0x3C020900\n\t.word 0xACE20000\n\t.word 0xAD03FFE4\n\t.word 0x8D22FFF8\n\t.word 0x24E40008\n\t.word 0xAD02FFEC\n\t.word 0x8D22FFFC\n\t.word 0x24E30010\n\t.word 0xAD02FFF4\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x9522FFF6\n\t.word 0x00000000\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x01821021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x8D220000\n\t.word 0x00000000\n\t.word 0xAD02FFFC\n\t.word 0x00021403\n\t.word 0xAD020004\n\t.word 0xE90E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x25A2004C\n\t.word 0xE8470000\n\t.word 0x25080028\n\t.word 0x25290014\n\t.word 0x256B0014\n\t.word 0x8DA2004C\n\t.word 0x8CE30000\n\t.word 0x00C21007\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C420000\n\t.word 0x006F1824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x8DA3004C\n\t.word 0x254A0001\n\t.word 0x00C31807\n\t.word 0x00031880\n\t.word 0x00651821\n\t.word 0x8C640000\n\t.word 0x00EE1024\n\t.word 0x008F2024\n\t.word 0x00822025\n\t.word 0xAC640000\n\t.word 0x95A2000A\n\t.word 0x00000000\n\t.word 0x0142102A\n\t.word 0x1440FFAC\n\t.word 0x24E70028\n\t.L801A41B8:\n\t.word 0x03E00008\n\t.word 0x00E01021"); /* 0x2CC */

__asm__(".globl func_801A41C0\nfunc_801A41C0:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB70034\n\t.word 0x0000B821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C960004\n\t.word 0x8C820000\n\t.word 0x8EC80000\n\t.word 0x26D60004\n\t.word 0x24420010\n\t.word 0xAFA20010\n\t.word 0x190000C7\n\t.word 0xAFA80014\n\t.L801A4220:\n\t.word 0x8FA80040\n\t.word 0x8EC20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x24020001\n\t.word 0x8E430020\n\t.word 0x02E21004\n\t.word 0x00621824\n\t.word 0x106000B7\n\t.word 0x26D60004\n\t.word 0x861E0000\n\t.word 0x26100002\n\t.word 0x8E530004\n\t.word 0x1BC00088\n\t.word 0x0000A821\n\t.L801A4260:\n\t.word 0x86030000\n\t.word 0x26100002\n\t.word 0x8FA80010\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x01021021\n\t.word 0x24420010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x86140000\n\t.word 0x00000000\n\t.word 0x1A800068\n\t.word 0x26100002\n\t.word 0x26710002\n\t.L801A42D4:\n\t.word 0x960C0000\n\t.word 0x960D0002\n\t.word 0x960E0004\n\t.word 0x000D6C00\n\t.word 0x018D6025\n\t.word 0x488C0000\n\t.word 0x488E0800\n\t.word 0x26100006\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x2694FFFF\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA66C0000\n\t.word 0xA66D0002\n\t.word 0x31CEFFFF\n\t.word 0xAE6E0004\n\t.word 0x86230000\n\t.word 0x86420076\n\t.word 0x96240000\n\t.word 0x0043102A\n\t.word 0x96430076\n\t.word 0x10400049\n\t.word 0x00831023\n\t.word 0x96620000\n\t.word 0x96430074\n\t.word 0x26440054\n\t.word 0xA6400056\n\t.word 0x00431023\n\t.word 0xA6420054\n\t.word 0x96220002\n\t.word 0x96430078\n\t.word 0x00802821\n\t.word 0x00431023\n\t.word 0x0C00FD81\n\t.word 0xA6420058\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x8E430034\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400024\n\t.word 0x00602021\n\t.word 0x86240000\n\t.word 0x8E420030\n\t.word 0x8E43003C\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801A43A8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801A43C0:\n\t.word 0x00002012\n\t.word 0x8E420038\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00004012\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00004012\n\t.word 0x86420054\n\t.word 0x00082303\n\t.word 0x00820018\n\t.word 0x96630000\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x00621821\n\t.word 0xA6630000\n\t.word 0x86420058\n\t.word 0x96230002\n\t.word 0x08069111\n\t.word 0x00820018\n\t.L801A4414:\n\t.word 0x86420054\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x96430074\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x00621821\n\t.word 0xA6630000\n\t.word 0x86420058\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x96430078\n\t.L801A4444:\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x00621821\n\t.word 0xA6230002\n\t.word 0x08069118\n\t.word 0xA6200000\n\t.L801A445C:\n\t.word 0xA6220000\n\t.L801A4460:\n\t.word 0x26310008\n\t.word 0x1E80FF9B\n\t.word 0x26730008\n\t.L801A446C:\n\t.word 0x26B50001\n\t.word 0x02BE102A\n\t.word 0x1440FF7A\n\t.word 0x00000000\n\t.L801A447C:\n\t.word 0x26030003\n\t.word 0x2402FFFC\n\t.word 0x00628024\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0xA6420008\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA642000A\n\t.word 0x96020000\n\t.word 0x26100002\n\t.word 0xA642000C\n\t.word 0x96020000\n\t.word 0x26100006\n\t.word 0xAE500000\n\t.word 0xA642000E\n\t.word 0x8D0C0000\n\t.word 0x8D0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8D0C0008\n\t.word 0x8D0D000C\n\t.word 0x8D0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x3C08800F\n\t.word 0x250802C8\n\t.word 0x8D0C0014\n\t.word 0x8D0D0018\n\t.word 0x48CC2800\n\t.word 0x8D0E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FA50048\n\t.word 0x8FA6004C\n\t.word 0x8FA70050\n\t.word 0x0C068E57\n\t.word 0x02402021\n\t.word 0xAFA20050\n\t.L801A4524:\n\t.word 0x8FA80014\n\t.word 0x26F70001\n\t.word 0x02E8102A\n\t.word 0x1440FF3B\n\t.word 0x00000000\n\t.L801A4538:\n\t.word 0x8FA20050\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3B0 */

__asm__(".globl func_801A4570\nfunc_801A4570:\n\t.word 0x27BDFFC8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFBF0030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1440000A\n\t.word 0x26720060\n\t.word 0x02602021\n\t.word 0x24060010\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x8C45A5E8\n\t.word 0x8E07A5F0\n\t.word 0x0C02F018\n\t.word 0x24A54064\n\t.word 0xAE02A5F0\n\t.L801A45D0:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x26700040\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x2626007C\n\t.word 0x02402021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x24020140\n\t.word 0xA6220018\n\t.word 0x3C02800F\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA6200014\n\t.word 0xA6200016\n\t.word 0xA622001A\n\t.word 0xAE230004\n\t.word 0x8E620028\n\t.word 0x02202821\n\t.word 0xAE22001C\n\t.word 0x8E62007C\n\t.word 0x3C148010\n\t.word 0xAE220020\n\t.word 0x92620007\n\t.word 0x3C158010\n\t.word 0xA222002A\n\t.word 0xA2220029\n\t.word 0xA2220028\n\t.word 0x3C028010\n\t.word 0x8C42A4FC\n\t.word 0x8E83A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAE220010\n\t.word 0xAFA30010\n\t.word 0x8E440004\n\t.word 0x0C069070\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE82A5F0\n\t.word 0x8E640078\n\t.word 0x00000000\n\t.word 0x10800015\n\t.word 0x00000000\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x14400010\n\t.word 0x00809021\n\t.word 0x02002821\n\t.word 0x2402FFFF\n\t.word 0x0C02F46D\n\t.word 0xAE220020\n\t.word 0x02202821\n\t.word 0x8E82A5F0\n\t.word 0x8EA6A5E8\n\t.word 0x24070002\n\t.word 0xAFA20010\n\t.word 0x8E440004\n\t.word 0x0C069070\n\t.word 0x24C60044\n\t.word 0x02402021\n\t.word 0x0C02F108\n\t.word 0xAE82A5F0\n\t.L801A46D8:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

__asm__(".globl func_801A4700\nfunc_801A4700:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86E2000E\n\t.word 0x96E3000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440018F\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x08069362\n\t.word 0xA6E2000E\n\t.L801A4760:\n\t.word 0x0C02CDA6\n\t.word 0x24040048\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x146000C4\n\t.word 0x00409021\n\t.word 0x86E2000C\n\t.word 0x00000000\n\t.word 0x28420015\n\t.word 0x104000BF\n\t.word 0x02402821\n\t.word 0x02403021\n\t.word 0x0000A021\n\t.word 0x3C02801E\n\t.word 0x2442B130\n\t.word 0x3C11801E\n\t.word 0x3C10800F\n\t.word 0x86E30018\n\t.word 0x2610F310\n\t.word 0x000318C0\n\t.word 0x00621821\n\t.word 0x8E22B210\n\t.word 0x88640003\n\t.word 0x98640000\n\t.word 0x88670007\n\t.word 0x98670004\n\t.word 0xAA440003\n\t.word 0xBA440000\n\t.word 0xAA470007\n\t.word 0xBA470004\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C010135\n\t.word 0x00902021\n\t.word 0x26450028\n\t.word 0x96420000\n\t.word 0x96E30010\n\t.word 0x00A03021\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.word 0x96420002\n\t.word 0x96E40012\n\t.word 0x8E23B210\n\t.word 0x00441021\n\t.word 0x00032080\n\t.word 0x00832021\n\t.word 0x000420C0\n\t.word 0x00832023\n\t.word 0x00042080\n\t.word 0xA6420002\n\t.word 0x96420004\n\t.word 0x96E30014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801E\n\t.word 0xA6420004\n\t.word 0x86E20018\n\t.word 0x2463B148\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x8C470004\n\t.word 0x8C480008\n\t.word 0x8C49000C\n\t.word 0xAE430028\n\t.word 0xAE47002C\n\t.word 0xAE480030\n\t.word 0xAE490034\n\t.word 0x0C00FF61\n\t.word 0x00902021\n\t.word 0x00008821\n\t.L801A4890:\n\t.word 0x3C03801E\n\t.word 0x2463C078\n\t.L801A4898:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200C8\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A2200C8\n\t.L801A48BC:\n\t.word 0x10400073\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x000210C0\n\t.word 0x3C08801E\n\t.word 0x2508C078\n\t.word 0x86E3001A\n\t.word 0x00488021\n\t.word 0xA6000004\n\t.word 0x0C011F3D\n\t.word 0xAE030000\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420300\n\t.word 0xA6020006\n\t.word 0x8A420003\n\t.word 0x9A420000\n\t.word 0x8A430007\n\t.word 0x9A430004\n\t.word 0xAA02000B\n\t.word 0xBA020008\n\t.word 0xAA03000F\n\t.word 0xBA03000C\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x96020008\n\t.word 0x00602021\n\t.word 0x04610002\n\t.word 0x2445FFF8\n\t.word 0x2464000F\n\t.L801A495C:\n\t.word 0x00041103\n\t.word 0x00021100\n\t.word 0x00621023\n\t.word 0x00A21021\n\t.word 0x0C011F3D\n\t.word 0xA6020008\n\t.word 0x00401821\n\t.word 0x9602000A\n\t.word 0x00602021\n\t.word 0x04610002\n\t.word 0x2445FFF8\n\t.word 0x2464000F\n\t.L801A498C:\n\t.word 0x00041103\n\t.word 0x00021100\n\t.word 0x00621023\n\t.word 0x00A21021\n\t.word 0x0C011F3D\n\t.word 0xA602000A\n\t.word 0x00401821\n\t.word 0x9602000C\n\t.word 0x00602021\n\t.word 0x04610002\n\t.word 0x2445FFF8\n\t.word 0x2464000F\n\t.L801A49BC:\n\t.word 0x00041103\n\t.word 0x00021100\n\t.word 0x00621023\n\t.word 0x00A21021\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x3C0391A2\n\t.word 0x3463B3C5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x01022021\n\t.word 0x00042203\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x00031940\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x8E430028\n\t.word 0x2442008C\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030010\n\t.word 0x8E43002C\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0xA6030012\n\t.word 0x8E430030\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C011F3D\n\t.word 0xA6020014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x000210C3\n\t.word 0x24620007\n\t.word 0x000210C3\n\t.L801A4A6C:\n\t.word 0x000210C0\n\t.word 0x00621023\n\t.word 0x2442000C\n\t.word 0xA6020016\n\t.word 0x26940001\n\t.word 0x2A820002\n\t.word 0x1440FF82\n\t.word 0x00008821\n\t.L801A4A8C:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B021\n\t.word 0x00409821\n\t.word 0x3C02801E\n\t.word 0x24428244\n\t.word 0xAE620000\n\t.word 0x2402000A\n\t.word 0xA6620024\n\t.word 0x24021000\n\t.word 0xAE62000C\n\t.word 0x24020A00\n\t.word 0xAE620010\n\t.word 0x3C02800F\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE430008\n\t.word 0xAE44000C\n\t.word 0xAE450010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE430014\n\t.word 0xAE440018\n\t.word 0xAE45001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE430020\n\t.word 0xAE440024\n\t.word 0x26420008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02C08821\n\t.word 0x26550038\n\t.word 0x3C1E801E\n\t.word 0x3C10801E\n\t.word 0x2610C078\n\t.L801A4B60:\n\t.word 0x86E3001A\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x10400071\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6620004\n\t.word 0xEAB90000\n\t.word 0xEABA0004\n\t.word 0xEABB0008\n\t.word 0x02A02021\n\t.word 0x0C00FD75\n\t.word 0x26450028\n\t.word 0x96020006\n\t.word 0x8E430028\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x0002A023\n\t.word 0x00740018\n\t.word 0x00001812\n\t.word 0x8E42002C\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00002012\n\t.word 0x8E420030\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8E420038\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE420038\n\t.word 0x8E42003C\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE42003C\n\t.word 0x8E420040\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE420040\n\t.word 0x8EAC0000\n\t.word 0x8EAD0004\n\t.word 0x8EAE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x02602021\n\t.word 0x24060002\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8FC7C06C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460002D\n\t.word 0xAFC2C06C\n\t.word 0x86620028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806934E\n\t.word 0xAE000000\n\t.L801A4CA0:\n\t.word 0x26D60001\n\t.word 0x96020004\n\t.word 0x96040006\n\t.word 0x96030008\n\t.word 0x96050010\n\t.word 0x24420001\n\t.word 0xA6020004\n\t.word 0x00041400\n\t.word 0x00021503\n\t.word 0x00651821\n\t.word 0xA6030008\n\t.word 0x96030012\n\t.word 0x00822021\n\t.word 0xA6040006\n\t.word 0x96040016\n\t.word 0x9602000A\n\t.word 0x00641821\n\t.word 0x00431021\n\t.word 0xA602000A\n\t.word 0x9602000C\n\t.word 0x96040014\n\t.word 0x00A01821\n\t.word 0x00441021\n\t.word 0xA602000C\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x96040012\n\t.word 0x00621823\n\t.word 0xA6030010\n\t.word 0x96030014\n\t.word 0x00041400\n\t.word 0x000214C3\n\t.word 0x00822023\n\t.word 0x00031400\n\t.word 0x000214C3\n\t.word 0x00621823\n\t.word 0xA6040012\n\t.word 0xA6030014\n\t.L801A4D38:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FF87\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x2EC20001\n\t.word 0x96E3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0x08069363\n\t.word 0xA6E3000C\n\t.L801A4D88:\n\t.word 0x00001021\n\t.L801A4D8C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C0 */

__asm__(".globl func_801A4DC0\nfunc_801A4DC0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0x24040048\n\t.word 0x3C02801E\n\t.word 0xAFB60028\n\t.word 0x2456C078\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460006D\n\t.word 0x0040B821\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x28420029\n\t.word 0x10400068\n\t.word 0x00009021\n\t.word 0x3C1438E3\n\t.word 0x36948E39\n\t.word 0x3C1351EB\n\t.word 0x3673851F\n\t.word 0x00008821\n\t.L801A4E3C:\n\t.word 0x02C01821\n\t.L801A4E40:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200C8\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A2200C8\n\t.L801A4E64:\n\t.word 0x10400057\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02168021\n\t.word 0x24020010\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x00540018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x000319C0\n\t.word 0x00431023\n\t.word 0x24420200\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00530018\n\t.word 0x96A50010\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x3C0344FC\n\t.word 0x34633A35\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420096\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA602000A\n\t.word 0x00530018\n\t.word 0x96A50014\n\t.word 0x00021FC3\n\t.word 0x24A5FE70\n\t.word 0x00004010\n\t.word 0x00082203\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031940\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000C\n\t.word 0x00540018\n\t.word 0x26520001\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x000418C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420006\n\t.word 0x00021023\n\t.word 0xA6020012\n\t.word 0x2A420002\n\t.word 0x1440FF9F\n\t.word 0x00008821\n\t.L801A4FC4:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00009821\n\t.word 0x00409021\n\t.word 0x3C02801E\n\t.word 0x244283F0\n\t.word 0xAE420000\n\t.word 0x3C02800F\n\t.word 0xA6400024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAEE30008\n\t.word 0xAEE4000C\n\t.word 0xAEE50010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAEE30014\n\t.word 0xAEE40018\n\t.word 0xAEE5001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAEE30020\n\t.word 0xAEE40024\n\t.word 0x26E20008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02608821\n\t.word 0x3C14801E\n\t.word 0x02C08021\n\t.L801A507C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400032\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E87C06C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000F\n\t.word 0xAE82C06C\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08069455\n\t.word 0xAE000000\n\t.L801A5134:\n\t.word 0x26730001\n\t.word 0x96020004\n\t.word 0x9603000A\n\t.word 0x96040012\n\t.word 0x24420001\n\t.word 0x00641821\n\t.word 0xA6020004\n\t.word 0xA603000A\n\t.L801A5154:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFC7\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2E620001\n\t.word 0x96A3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A51A0:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x410 */

__asm__(".globl func_801A51D0\nfunc_801A51D0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0x24040048\n\t.word 0x3C02801E\n\t.word 0xAFB60028\n\t.word 0x2456C078\n\t.word 0xAFBF002C\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600071\n\t.word 0x0040A021\n\t.word 0x86A2000C\n\t.word 0x00000000\n\t.word 0x28420060\n\t.word 0x1040006C\n\t.word 0x00009021\n\t.word 0x3C131062\n\t.word 0x36734DD3\n\t.word 0x00008821\n\t.L801A5240:\n\t.word 0x02C01821\n\t.L801A5244:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A2200C8\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A2200C8\n\t.L801A5268:\n\t.word 0x1040005D\n\t.word 0x00118040\n\t.word 0x02118021\n\t.word 0x001080C0\n\t.word 0x02168021\n\t.word 0x24020040\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082243\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x96A4000C\n\t.word 0x00431023\n\t.word 0x000420C0\n\t.word 0x24840180\n\t.word 0x00441021\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00530018\n\t.word 0x96A50010\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6050008\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082943\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x24030096\n\t.word 0x00621823\n\t.word 0x0C011F3D\n\t.word 0xA603000A\n\t.word 0x00530018\n\t.word 0x96A50014\n\t.word 0x00021FC3\n\t.word 0x24A5FE0C\n\t.word 0x00004010\n\t.word 0x00082183\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA605000C\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x26520001\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000820C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x24420005\n\t.word 0x00021023\n\t.word 0xA6020012\n\t.word 0x2A420003\n\t.word 0x1440FF99\n\t.word 0x00008821\n\t.L801A53E0:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x00009821\n\t.word 0x00409021\n\t.word 0x3C02801E\n\t.word 0x244283F0\n\t.word 0xAE420000\n\t.word 0x3C02800F\n\t.word 0xA6400024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE830008\n\t.word 0xAE84000C\n\t.word 0xAE850010\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE830014\n\t.word 0xAE840018\n\t.word 0xAE85001C\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE830020\n\t.word 0xAE840024\n\t.word 0x26820008\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02608821\n\t.word 0x3C14801E\n\t.word 0x02C08021\n\t.L801A5498:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400032\n\t.word 0x26020008\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96080006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96020004\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02402021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8E87C06C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x1460000F\n\t.word 0xAE82C06C\n\t.word 0x86420028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x0806955C\n\t.word 0xAE000000\n\t.L801A5550:\n\t.word 0x26730001\n\t.word 0x96020004\n\t.word 0x9603000A\n\t.word 0x96040012\n\t.word 0x24420001\n\t.word 0x00641821\n\t.word 0xA6020004\n\t.word 0xA603000A\n\t.L801A5570:\n\t.word 0x26310001\n\t.word 0x2A2200C8\n\t.word 0x1440FFC7\n\t.word 0x26100018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040048\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400006\n\t.word 0x00001021\n\t.word 0x2E620001\n\t.word 0x96A3000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA6A3000C\n\t.L801A55BC:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x418 */

__asm__(".globl func_801A55E8\nfunc_801A55E8:\n\t.word 0x27BDFFB0\n\t.word 0xAFB00040\n\t.word 0x00808021\n\t.word 0xAFBF0048\n\t.word 0xAFB10044\n\t.word 0x8602000C\n\t.word 0x8611000E\n\t.word 0x28420041\n\t.word 0x10400034\n\t.word 0x3C02800F\n\t.word 0x0C02CDA6\n\t.word 0x2404009C\n\t.word 0x8603000C\n\t.word 0x00403021\n\t.word 0x28620046\n\t.word 0x1040000A\n\t.word 0x3C02EA0E\n\t.word 0x3442A0EB\n\t.word 0x00031B00\n\t.word 0x00620018\n\t.word 0x00003810\n\t.word 0x00E31021\n\t.word 0x00021183\n\t.word 0x00031FC3\n\t.word 0x08069595\n\t.word 0x00431023\n\t.L801A5650:\n\t.word 0x24021000\n\t.L801A5654:\n\t.word 0xACC2002C\n\t.word 0x86030020\n\t.word 0x240202BC\n\t.word 0xACC20034\n\t.word 0x2402000A\n\t.word 0xACC20038\n\t.word 0xACC30030\n\t.word 0x86020022\n\t.word 0x00000000\n\t.word 0xACC2003C\n\t.word 0x8A020013\n\t.word 0x9A020010\n\t.word 0x8A030017\n\t.word 0x9A030014\n\t.word 0xA8C20077\n\t.word 0xB8C20074\n\t.word 0xA8C3007B\n\t.word 0xB8C30078\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00112880\n\t.word 0x00B12821\n\t.word 0x000528C0\n\t.word 0x00B12823\n\t.word 0x00052880\n\t.word 0x00A22821\n\t.word 0x94A20000\n\t.word 0x00C02021\n\t.word 0x34420004\n\t.word 0x0C06915C\n\t.word 0xA4A20000\n\t.word 0x0C02CDAE\n\t.word 0x2404009C\n\t.word 0x3C02800F\n\t.L801A56DC:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400020\n\t.word 0x00001021\n\t.word 0x8602000C\n\t.word 0x00000000\n\t.word 0x28420046\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x96020012\n\t.word 0x96030022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020012\n\t.L801A5718:\n\t.word 0x9602000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA602000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420042\n\t.word 0x1440000D\n\t.word 0x00001021\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00111880\n\t.word 0x00711821\n\t.word 0x000318C0\n\t.word 0x00711823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x94640000\n\t.word 0x24020002\n\t.word 0x34840004\n\t.word 0xA4640000\n\t.L801A576C:\n\t.word 0x8FBF0048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

__asm__(".globl func_801A5784\nfunc_801A5784:\n\t.word 0x27BDFFB0\n\t.word 0xAFB10044\n\t.word 0x00808821\n\t.word 0xAFBF0048\n\t.word 0xAFB00040\n\t.word 0x8622000C\n\t.word 0x8630000E\n\t.word 0x2842006E\n\t.word 0x1040003F\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00101080\n\t.word 0x00501021\n\t.word 0x000210C0\n\t.word 0x00501023\n\t.word 0x00021080\n\t.word 0x96240010\n\t.word 0x00431021\n\t.word 0xA444001C\n\t.word 0x96230014\n\t.word 0x2404009C\n\t.word 0x0C02CDA6\n\t.word 0xA4430020\n\t.word 0x8624000C\n\t.word 0x00403021\n\t.word 0x2882001E\n\t.word 0x1440000C\n\t.word 0x24021000\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x2482FFE2\n\t.word 0x00021300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00003810\n\t.word 0x00071943\n\t.word 0x00621823\n\t.word 0x24021000\n\t.word 0x00431023\n\t.L801A5820:\n\t.word 0xACC2002C\n\t.word 0x86230020\n\t.word 0x24020384\n\t.word 0xACC20034\n\t.word 0x2402000B\n\t.word 0xACC20038\n\t.word 0xACC30030\n\t.word 0x86220022\n\t.word 0x00000000\n\t.word 0xACC2003C\n\t.word 0x8A220013\n\t.word 0x9A220010\n\t.word 0x8A230017\n\t.word 0x9A230014\n\t.word 0xA8C20077\n\t.word 0xB8C20074\n\t.word 0xA8C3007B\n\t.word 0xB8C30078\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00102880\n\t.word 0x00B02821\n\t.word 0x000528C0\n\t.word 0x00B02823\n\t.word 0x00052880\n\t.word 0x00A22821\n\t.word 0x94A20000\n\t.word 0x00C02021\n\t.word 0x34420004\n\t.word 0x0C06915C\n\t.word 0xA4A20000\n\t.word 0x0C02CDAE\n\t.word 0x2404009C\n\t.L801A58A4:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400020\n\t.word 0x00001021\n\t.word 0x8622000C\n\t.word 0x00000000\n\t.word 0x2842001E\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x96220012\n\t.word 0x96230022\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6220012\n\t.L801A58E4:\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA622000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x2842006F\n\t.word 0x1440000D\n\t.word 0x00001021\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x00101880\n\t.word 0x00701821\n\t.word 0x000318C0\n\t.word 0x00701823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x94640000\n\t.word 0x24020002\n\t.word 0x3084FFFB\n\t.word 0xA4640000\n\t.L801A5938:\n\t.word 0x8FBF0048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1CC */

__asm__(".globl func_801A5950\nfunc_801A5950:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x24429508\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x14800005\n\t.word 0x24030800\n\t.word 0x344200C0\n\t.word 0xACA3000C\n\t.word 0x08069699\n\t.word 0xACA2001C\n\t.L801A5A30:\n\t.word 0x28820004\n\t.word 0x1440000B\n\t.word 0x2484FFFC\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8CA3001C\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A5A64:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07C06C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02C06C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440001C\n\t.word 0x00001021\n\t.word 0x3C052AAA\n\t.word 0x34A5AAAB\n\t.word 0x3C03000F\n\t.word 0x9629001E\n\t.word 0x9627000C\n\t.word 0x00094400\n\t.word 0x00082403\n\t.word 0x24E70001\n\t.word 0x00071400\n\t.word 0x0062102A\n\t.word 0x00850018\n\t.word 0x00021040\n\t.word 0x01203021\n\t.word 0x96230018\n\t.word 0x9625001A\n\t.word 0x9624001C\n\t.word 0x000847C3\n\t.word 0xA627000C\n\t.word 0x00651821\n\t.word 0x00862021\n\t.word 0xA6230018\n\t.word 0xA624001C\n\t.word 0x00005010\n\t.word 0x000A1883\n\t.word 0x00681823\n\t.word 0x01234823\n\t.word 0xA629001E\n\t.L801A5B14:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801A5B2C\nfunc_801A5B2C:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x2404007C\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x24429DB0\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA20020\n\t.word 0x240200C0\n\t.word 0xA4A2001A\n\t.word 0x24020080\n\t.word 0xA4A2001C\n\t.word 0x24020040\n\t.word 0xACA00008\n\t.word 0xA4A00018\n\t.word 0xA4A2001E\n\t.word 0x8622000C\n\t.word 0xACA00014\n\t.word 0x00021080\n\t.word 0xACA20010\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820010\n\t.word 0x10400008\n\t.word 0x00041200\n\t.word 0x24031000\n\t.word 0x8CA40020\n\t.word 0x00621823\n\t.word 0xACA3000C\n\t.word 0x348400C0\n\t.word 0x0806971F\n\t.word 0xACA40020\n\t.L801A5C48:\n\t.word 0x28820044\n\t.word 0x1440000B\n\t.word 0x2484FFBC\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8CA30020\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA30020\n\t.L801A5C7C:\n\t.word 0x00A02021\n\t.word 0x24060003\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07C06C\n\t.word 0x0C068DB1\n\t.word 0x24A50044\n\t.word 0x2404007C\n\t.word 0x0C02CDAE\n\t.word 0xAE02C06C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400010\n\t.word 0x00001021\n\t.word 0x3C03004F\n\t.word 0x9625000C\n\t.word 0x9626001E\n\t.word 0x96240020\n\t.word 0x96270022\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x0062102A\n\t.word 0x00021040\n\t.word 0x9623001C\n\t.word 0x00872023\n\t.word 0xA6240020\n\t.word 0xA625000C\n\t.word 0x00661821\n\t.word 0xA623001C\n\t.L801A5CFC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E8 */

__asm__(".globl func_801A5D14\nfunc_801A5D14:\n\t.word 0x27BDFFC8\n\t.word 0xAFA40038\n\t.word 0x24040050\n\t.word 0x3C02801E\n\t.word 0xAFB10014\n\t.word 0x2451C078\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600083\n\t.word 0x00409821\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8502000C\n\t.word 0x00000000\n\t.word 0x2842003D\n\t.word 0x1040007C\n\t.word 0x00009021\n\t.word 0x0000A021\n\t.L801A5D8C:\n\t.word 0x02201821\n\t.L801A5D90:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x2A4200C8\n\t.word 0x26520001\n\t.word 0x2A4200C8\n\t.word 0x1440FFF9\n\t.word 0x24630018\n\t.word 0x2A4200C8\n\t.L801A5DB4:\n\t.word 0x1040006F\n\t.word 0x00121040\n\t.word 0x00521021\n\t.word 0x000210C0\n\t.word 0x00518021\n\t.word 0x24020020\n\t.word 0xAE020000\n\t.word 0x0C011F3D\n\t.word 0xA6000004\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031A00\n\t.word 0x00431023\n\t.word 0x24420200\n\t.word 0x0C011F3D\n\t.word 0xA6020006\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A5E24:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6020008\n\t.word 0x3C031B4E\n\t.word 0x346381B5\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082903\n\t.word 0x00A32823\n\t.word 0x00052080\n\t.word 0x00852021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420032\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA602000A\n\t.word 0x3C031062\n\t.word 0x34634DD3\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041940\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420064\n\t.word 0x0C011F3D\n\t.word 0xA602000C\n\t.word 0x3C037E07\n\t.word 0x3463E07F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082143\n\t.word 0x00832023\n\t.word 0x00041980\n\t.word 0x00641821\n\t.word 0x00431023\n\t.word 0x2442000F\n\t.word 0x0C011F3D\n\t.word 0xA6020010\n\t.word 0x3C0351EB\n\t.word 0x3463851F\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082103\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x24420005\n\t.word 0x00021023\n\t.word 0x0C011F3D\n\t.word 0xA6020012\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x26940001\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000820C3\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x24420005\n\t.word 0xA6020014\n\t.word 0x2A820004\n\t.word 0x1440FF87\n\t.word 0x00009021\n\t.L801A5F74:\n\t.word 0x0C02CDA6\n\t.word 0x240400B4\n\t.word 0x0000B821\n\t.word 0x0040A821\n\t.word 0x3C02801E\n\t.word 0x24428568\n\t.word 0xAEA20000\n\t.word 0x3C02800F\n\t.word 0xA6A00024\n\t.word 0x244602C8\n\t.word 0x8CC30000\n\t.word 0x8CC40004\n\t.word 0x8CC50008\n\t.word 0xAE630010\n\t.word 0xAE640014\n\t.word 0xAE650018\n\t.word 0x8CC3000C\n\t.word 0x8CC40010\n\t.word 0x8CC50014\n\t.word 0xAE63001C\n\t.word 0xAE640020\n\t.word 0xAE650024\n\t.word 0x8CC30018\n\t.word 0x8CC4001C\n\t.word 0xAE630028\n\t.word 0xAE64002C\n\t.word 0x26620010\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC4000\n\t.word 0x48CD4800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC5000\n\t.word 0x48CD5800\n\t.word 0x48CE6000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC6800\n\t.word 0x8C4E001C\n\t.word 0x48CD7000\n\t.word 0x48CE7800\n\t.word 0x02E09021\n\t.word 0x26760040\n\t.word 0x8FA80038\n\t.word 0x3C1E801E\n\t.word 0x89020013\n\t.word 0x99020010\n\t.word 0x89030017\n\t.word 0x99030014\n\t.word 0xAA62000B\n\t.word 0xBA620008\n\t.word 0xAA63000F\n\t.word 0xBA63000C\n\t.L801A6050:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x1040006F\n\t.word 0x00000000\n\t.word 0x86340008\n\t.word 0x8630000C\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x02020018\n\t.word 0x96620008\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA6620000\n\t.word 0x9622000A\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0xA6620002\n\t.word 0x02020018\n\t.word 0x9662000C\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA6620004\n\t.word 0xCA600000\n\t.word 0xCA610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A4A2012\n\t.word 0x96280006\n\t.word 0x00000000\n\t.word 0x310CFFFF\n\t.word 0x48CC0000\n\t.word 0x48CC1000\n\t.word 0x48CC2000\n\t.word 0x48C00800\n\t.word 0x48C01800\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6A20004\n\t.word 0xEAD90000\n\t.word 0xEADA0004\n\t.word 0xEADB0008\n\t.word 0x02C02021\n\t.word 0x0C00FD75\n\t.word 0x26650030\n\t.word 0x96220006\n\t.word 0x8E630030\n\t.word 0x00021400\n\t.word 0x000214C3\n\t.word 0x0002A023\n\t.word 0x00740018\n\t.word 0x00001812\n\t.word 0x8E620034\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x00002012\n\t.word 0x8E620038\n\t.word 0x00000000\n\t.word 0x00540018\n\t.word 0x8E620040\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xAE620040\n\t.word 0x8E620044\n\t.word 0x00041B03\n\t.word 0x00431021\n\t.word 0xAE620044\n\t.word 0x8E620048\n\t.word 0x00002812\n\t.word 0x00051B03\n\t.word 0x00431021\n\t.word 0xAE620048\n\t.word 0x8ECC0000\n\t.word 0x8ECD0004\n\t.word 0x8ECE0008\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C028010\n\t.word 0x02A02021\n\t.word 0x24060002\n\t.word 0x8C45A5E8\n\t.word 0x8FC7C06C\n\t.word 0x0C032784\n\t.word 0x24A50044\n\t.word 0x3C03800F\n\t.word 0x8C63EC5C\n\t.word 0x00000000\n\t.word 0x30630201\n\t.word 0x14600017\n\t.word 0xAFC2C06C\n\t.word 0x86A20028\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0x08069887\n\t.word 0xAE200000\n\t.L801A61DC:\n\t.word 0x96220004\n\t.word 0x96230008\n\t.word 0x96240010\n\t.word 0x96250014\n\t.word 0x24420001\n\t.word 0x00641821\n\t.word 0xA6220004\n\t.word 0x9622000A\n\t.word 0x96240012\n\t.word 0x26F70001\n\t.word 0xA6230008\n\t.word 0x9623000C\n\t.word 0x00441021\n\t.word 0x00651821\n\t.word 0xA622000A\n\t.word 0xA623000C\n\t.L801A621C:\n\t.word 0x26520001\n\t.word 0x2A4200C8\n\t.word 0x1440FF8A\n\t.word 0x26310018\n\t.word 0x0C02CDAE\n\t.word 0x240400B4\n\t.word 0x0C02CDAE\n\t.word 0x24040050\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x8FA80038\n\t.word 0x2EE20001\n\t.word 0x9503000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA503000C\n\t.L801A626C:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58C */

__asm__(".globl func_801A62A0\nfunc_801A62A0:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0xAFBF0050\n\t.word 0xAFB00048\n\t.word 0x8622000E\n\t.word 0x9623000E\n\t.word 0x18400009\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440006B\n\t.word 0x00001021\n\t.word 0x2462FFFF\n\t.word 0x0806991F\n\t.word 0xA622000E\n\t.L801A62E4:\n\t.word 0x27A40010\n\t.word 0x27B00018\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x00000000\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x02002021\n\t.word 0xAFA20040\n\t.word 0xAFA20038\n\t.word 0x86220020\n\t.word 0x27A50038\n\t.word 0x0C010159\n\t.word 0xAFA2003C\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040060\n\t.word 0x3C03E100\n\t.word 0x34630220\n\t.word 0x00402821\n\t.word 0x3C02801E\n\t.word 0x24429048\n\t.word 0xACA20000\n\t.word 0x24020033\n\t.word 0xACA00008\n\t.word 0xACA2001C\n\t.word 0xACA30058\n\t.word 0xACA3005C\n\t.word 0x8624000C\n\t.word 0x00000000\n\t.word 0x28820008\n\t.word 0x1440000B\n\t.word 0x2484FFF8\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x8CA3001C\n\t.word 0x00441021\n\t.word 0xACA2000C\n\t.word 0x346300C0\n\t.word 0xACA3001C\n\t.L801A63DC:\n\t.word 0x00A02021\n\t.word 0x24060002\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07C06C\n\t.word 0x0C068777\n\t.word 0x24A50044\n\t.word 0x24040060\n\t.word 0x0C02CDAE\n\t.word 0xAE02C06C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x14400019\n\t.word 0x00001021\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x96270022\n\t.word 0x9625000C\n\t.word 0x00073400\n\t.word 0x00061403\n\t.word 0x00430018\n\t.word 0x24A50001\n\t.word 0x00051400\n\t.word 0x3C030013\n\t.word 0x0062102A\n\t.word 0x00E02021\n\t.word 0x00021040\n\t.word 0x96230020\n\t.word 0x000637C3\n\t.word 0xA625000C\n\t.word 0x00641821\n\t.word 0xA6230020\n\t.word 0x00004010\n\t.word 0x01063023\n\t.word 0x00E63823\n\t.word 0x08069920\n\t.word 0xA6270022\n\t.L801A647C:\n\t.word 0x00001021\n\t.L801A6480:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

__asm__(".globl func_801A6498\nfunc_801A6498:\n\t.word 0x27BDFFA8\n\t.word 0xAFB1004C\n\t.word 0x00808821\n\t.word 0x27A40010\n\t.word 0xAFB00048\n\t.word 0x27B00018\n\t.word 0xAFBF0050\n\t.word 0xA7A00010\n\t.word 0x96220018\n\t.word 0x02002821\n\t.word 0xA7A00014\n\t.word 0x0C01049D\n\t.word 0xA7A20012\n\t.word 0x86220010\n\t.word 0x00000000\n\t.word 0xAFA2002C\n\t.word 0x86220012\n\t.word 0x00000000\n\t.word 0xAFA20030\n\t.word 0x86220014\n\t.word 0x02002021\n\t.word 0xAFA20034\n\t.word 0x8622001C\n\t.word 0x27A50038\n\t.word 0xAFA20040\n\t.word 0xAFA2003C\n\t.word 0x0C010159\n\t.word 0xAFA20038\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x0C02CDA6\n\t.word 0x24040058\n\t.word 0x00402021\n\t.word 0x3C02801E\n\t.word 0x24428798\n\t.word 0xAC820000\n\t.word 0x24020800\n\t.word 0xAC82000C\n\t.word 0x240200F3\n\t.word 0xAC800008\n\t.word 0xAC82001C\n\t.word 0x8623000C\n\t.word 0x00000000\n\t.word 0x28620010\n\t.word 0x10400004\n\t.word 0x24021000\n\t.word 0x000319C0\n\t.word 0x08069963\n\t.word 0x00431023\n\t.L801A6578:\n\t.word 0x28620048\n\t.word 0x14400005\n\t.word 0x24060002\n\t.word 0x000311C0\n\t.word 0x2442E400\n\t.L801A658C:\n\t.word 0xAC82000C\n\t.word 0x24060002\n\t.L801A6594:\n\t.word 0x3C10801E\n\t.word 0x3C028010\n\t.word 0x8C45A5E8\n\t.word 0x8E07C06C\n\t.word 0x0C032F1A\n\t.word 0x24A50044\n\t.word 0x24040058\n\t.word 0x0C02CDAE\n\t.word 0xAE02C06C\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420201\n\t.word 0x1440000C\n\t.word 0x00001021\n\t.word 0x3C030057\n\t.word 0x9624000C\n\t.word 0x9625001A\n\t.word 0x24840001\n\t.word 0x00041400\n\t.word 0x0062102A\n\t.word 0x96230018\n\t.word 0x00021040\n\t.word 0xA624000C\n\t.word 0x00651821\n\t.word 0xA6230018\n\t.L801A65FC:\n\t.word 0x8FBF0050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C */

__asm__(".globl func_801A6614\nfunc_801A6614:\n\t.word 0x00804021\n\t.word 0x8503000C\n\t.word 0x8507000E\n\t.word 0x28620004\n\t.word 0x10400020\n\t.word 0x24021000\n\t.word 0x00031A80\n\t.word 0x00433023\n\t.word 0x3C02800E\n\t.word 0x24423D10\n\t.word 0x90490000\n\t.word 0x904A0001\n\t.word 0x904B0002\n\t.word 0x00096100\n\t.word 0x000A6900\n\t.word 0x000B7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x3C09801E\n\t.word 0x2529B178\n\t.word 0xC9260000\n\t.word 0x48864000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x00071080\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00471023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2F8\n\t.word 0x00431021\n\t.word 0xE8560000\n\t.word 0x080699ED\n\t.word 0x3C03800F\n\t.L801A66A8:\n\t.word 0x28620069\n\t.word 0x14400026\n\t.word 0x3C022AAA\n\t.word 0x2464FF97\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00443021\n\t.word 0x00005021\n\t.word 0x01405821\n\t.word 0x01404821\n\t.word 0x000A6100\n\t.word 0x000B6900\n\t.word 0x00097100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x8503001C\n\t.word 0x3C02801E\n\t.word 0x2442B178\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0xC8660000\n\t.word 0x48864000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x00071080\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00471023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2F8\n\t.word 0x00431021\n\t.word 0xE8560000\n\t.word 0x080699ED\n\t.word 0x3C03800F\n\t.L801A6748:\n\t.word 0x3442AAAB\n\t.word 0x2463FFFC\n\t.word 0x00620018\n\t.word 0x000317C3\n\t.word 0x3C05800F\n\t.word 0x24A5F2F8\n\t.word 0x00005010\n\t.word 0x000A2043\n\t.word 0x00823023\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x00021080\n\t.word 0x00623023\n\t.word 0x00071880\n\t.word 0x00671821\n\t.word 0x000318C0\n\t.word 0x00671823\n\t.word 0x00031880\n\t.word 0x3C04801E\n\t.word 0x2484B178\n\t.word 0x00061080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x00651821\n\t.word 0xAC620000\n\t.word 0xA506001C\n\t.word 0x3C03800F\n\t.L801A67B4:\n\t.word 0x2463F2D0\n\t.word 0x00071080\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x00471023\n\t.word 0x00021080\n\t.word 0x00432021\n\t.word 0x3C03800F\n\t.word 0x94820000\n\t.word 0x8C63EC5C\n\t.word 0x34420800\n\t.word 0x30630201\n\t.word 0x1460000F\n\t.word 0xA4820000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA502000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420075\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x94830000\n\t.word 0x24020002\n\t.word 0x3063F7FF\n\t.word 0x08069A0A\n\t.word 0xA4830000\n\t.L801A6824:\n\t.word 0x00001021\n\t.L801A6828:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

__asm__(".globl func_801A6830\nfunc_801A6830:\n\t.word 0x00804021\n\t.word 0x9502000C\n\t.word 0x8506000E\n\t.word 0x00022C00\n\t.word 0x00052403\n\t.word 0x28820008\n\t.word 0x1040001E\n\t.word 0x00041A40\n\t.word 0x24021000\n\t.word 0x00433823\n\t.word 0x00004821\n\t.word 0x01205021\n\t.word 0x01205821\n\t.word 0x00096100\n\t.word 0x000A6900\n\t.word 0x000B7100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x3C09801E\n\t.word 0x2529B1A8\n\t.word 0xC9260000\n\t.word 0x48874000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x000210C0\n\t.word 0x00461023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2F8\n\t.word 0x00431021\n\t.word 0xE8560000\n\t.word 0x08069A72\n\t.word 0x3C03800F\n\t.L801A68C4:\n\t.word 0x2882006E\n\t.word 0x14400023\n\t.word 0x3C022AAA\n\t.word 0x2482FF92\n\t.word 0x00023A40\n\t.word 0x3C02800E\n\t.word 0x24423D10\n\t.word 0x904A0000\n\t.word 0x904B0001\n\t.word 0x90490002\n\t.word 0x000A6100\n\t.word 0x000B6900\n\t.word 0x00097100\n\t.word 0x48CCA800\n\t.word 0x48CDB000\n\t.word 0x48CEB800\n\t.word 0x3C02801E\n\t.word 0x8503001C\n\t.word 0x2442B1A8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0xC8660000\n\t.word 0x48874000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x000210C0\n\t.word 0x00461023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2F8\n\t.word 0x00431021\n\t.word 0xE8560000\n\t.word 0x08069A72\n\t.word 0x3C03800F\n\t.L801A6958:\n\t.word 0x3442AAAB\n\t.word 0x00820018\n\t.word 0x000517C3\n\t.word 0x3C05800F\n\t.word 0x24A5F2F8\n\t.word 0x00005010\n\t.word 0x000A1883\n\t.word 0x00621823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00821023\n\t.word 0x00021400\n\t.word 0x00023C03\n\t.word 0x00061880\n\t.word 0x00661821\n\t.word 0x000318C0\n\t.word 0x00661823\n\t.word 0x00031880\n\t.word 0x3C04801E\n\t.word 0x2484B1A8\n\t.word 0x00071080\n\t.word 0x00441021\n\t.word 0x8C420000\n\t.word 0x00651821\n\t.word 0xAC620000\n\t.word 0xA507001C\n\t.word 0x3C03800F\n\t.L801A69C8:\n\t.word 0x2463F2D0\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x000210C0\n\t.word 0x00461023\n\t.word 0x00021080\n\t.word 0x00432021\n\t.word 0x3C03800F\n\t.word 0x94820000\n\t.word 0x8C63EC5C\n\t.word 0x34420800\n\t.word 0x30630201\n\t.word 0x1460000F\n\t.word 0xA4820000\n\t.word 0x9502000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA502000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28420076\n\t.word 0x14400007\n\t.word 0x00001021\n\t.word 0x94830000\n\t.word 0x24020002\n\t.word 0x3063F7FF\n\t.word 0x08069A8F\n\t.word 0xA4830000\n\t.L801A6A38:\n\t.word 0x00001021\n\t.L801A6A3C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x214 */

__asm__(".globl func_801A6A44\nfunc_801A6A44:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x30420201\n\t.word 0x14400257\n\t.word 0xAFB00010\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14400041\n\t.word 0x240500F1\n\t.word 0x3C11801E\n\t.word 0x24060800\n\t.word 0x3C10800F\n\t.word 0x2610F2D0\n\t.word 0x8E22B210\n\t.word 0x26870010\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02CE58\n\t.word 0x00902021\n\t.word 0x8E23B210\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x8C430008\n\t.word 0x8C440074\n\t.word 0x34638000\n\t.word 0xAC430008\n\t.word 0x90830002\n\t.word 0x00000000\n\t.word 0xA683000E\n\t.word 0x8C430074\n\t.word 0x00000000\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0xA0620002\n\t.word 0x8E24B210\n\t.word 0x24050001\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x94430000\n\t.word 0x24840001\n\t.word 0x3063FFFB\n\t.word 0xA4430000\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x00501021\n\t.word 0x94430000\n\t.word 0x24060080\n\t.word 0x34630004\n\t.word 0xA4430000\n\t.word 0x96830010\n\t.word 0x3C04801E\n\t.word 0xA4430014\n\t.word 0x96830014\n\t.word 0x2484ADA0\n\t.word 0x0C00C24F\n\t.word 0xA4430018\n\t.word 0x3C03801E\n\t.word 0xAC62D338\n\t.L801A6B84:\n\t.word 0x8683000C\n\t.word 0x24020001\n\t.word 0x1462000D\n\t.word 0x24020052\n\t.word 0x3C04801E\n\t.word 0x2484C058\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56614\n\t.word 0x3C03801E\n\t.word 0x9463B210\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0xA663000E\n\t.word 0x8683000C\n\t.word 0x24020052\n\t.L801A6BC4:\n\t.word 0x1462000B\n\t.word 0x3C04801E\n\t.word 0x2484C058\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A56830\n\t.word 0x3C03801E\n\t.word 0x9463B210\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x24630001\n\t.word 0xA663000E\n\t.L801A6BF4:\n\t.word 0x8683000C\n\t.word 0x2402000D\n\t.word 0x14620029\n\t.word 0x2402001C\n\t.word 0x00008021\n\t.word 0x3C04801E\n\t.L801A6C0C:\n\t.word 0x2484C058\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54700\n\t.word 0x00409821\n\t.word 0x0C011F3D\n\t.word 0xA660000C\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082083\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031840\n\t.word 0x00431023\n\t.word 0x02021021\n\t.word 0xA662000E\n\t.word 0x8A820013\n\t.word 0x9A820010\n\t.word 0x8A830017\n\t.word 0x9A830014\n\t.word 0xAA620013\n\t.word 0xBA620010\n\t.word 0xAA630017\n\t.word 0xBA630014\n\t.word 0x24020001\n\t.word 0x02021004\n\t.word 0xA6700018\n\t.word 0x26100001\n\t.word 0xA662001A\n\t.word 0x2A020003\n\t.word 0x1440FFDD\n\t.word 0x3C04801E\n\t.word 0x8683000C\n\t.word 0x2402001C\n\t.L801A6CA4:\n\t.word 0x1462000F\n\t.word 0x3C04801E\n\t.word 0x2484C058\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A54DC0\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x8A820013\n\t.word 0x9A820010\n\t.word 0x8A830017\n\t.word 0x9A830014\n\t.word 0xAA620013\n\t.word 0xBA620010\n\t.word 0xAA630017\n\t.word 0xBA630014\n\t.L801A6CE4:\n\t.word 0x8683000C\n\t.word 0x2402005F\n\t.word 0x14620012\n\t.word 0x24020020\n\t.word 0x3C04801E\n\t.word 0x2484C058\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A551D0\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x8A820013\n\t.word 0x9A820010\n\t.word 0x8A830017\n\t.word 0x9A830014\n\t.word 0xAA620013\n\t.word 0xBA620010\n\t.word 0xAA630017\n\t.word 0xBA630014\n\t.word 0x8683000C\n\t.word 0x24020020\n\t.L801A6D38:\n\t.word 0x14620026\n\t.word 0x3C04801E\n\t.word 0x2484C058\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A555E8\n\t.word 0x3C03801E\n\t.word 0x00409821\n\t.word 0x9463B210\n\t.word 0x3C05EA0E\n\t.word 0xA660000C\n\t.word 0xA663000E\n\t.word 0x96820010\n\t.word 0x8663000E\n\t.word 0x3C04800F\n\t.word 0xA6600012\n\t.word 0xA6620010\n\t.word 0x96820014\n\t.word 0x2484F2D0\n\t.word 0xA6620014\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x94430036\n\t.word 0x34A5A0EB\n\t.word 0x2463FED4\n\t.word 0x00032400\n\t.word 0x00041403\n\t.word 0x00450018\n\t.word 0x000427C3\n\t.word 0xA6630020\n\t.word 0x00004010\n\t.word 0x01021021\n\t.word 0x00021183\n\t.word 0x00441023\n\t.word 0xA6620022\n\t.L801A6DD4:\n\t.word 0x8683000C\n\t.word 0x24020052\n\t.word 0x14620014\n\t.word 0x3C04801E\n\t.word 0x2484C058\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55784\n\t.word 0x3C03801E\n\t.word 0x9463B210\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x24630001\n\t.word 0xA663000E\n\t.word 0x96830010\n\t.word 0x2402F830\n\t.word 0xA6620012\n\t.word 0xA6630010\n\t.word 0x96830014\n\t.word 0xA6620020\n\t.word 0x24020019\n\t.word 0xA6620022\n\t.word 0xA6630014\n\t.L801A6E30:\n\t.word 0x9683000C\n\t.word 0x00000000\n\t.word 0x2462FFE2\n\t.word 0x2C420035\n\t.word 0x10400035\n\t.word 0x00031400\n\t.word 0x00021C03\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x24620003\n\t.L801A6E58:\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x24030001\n\t.word 0x14430029\n\t.word 0x3C04801E\n\t.word 0x2484C058\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55950\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x96830010\n\t.word 0x2402FF9C\n\t.word 0xA6620012\n\t.word 0xA6630010\n\t.word 0x96820014\n\t.word 0x0C011F3D\n\t.word 0xA6620014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A6EC0:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6620018\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00430018\n\t.word 0x24030180\n\t.word 0xA663001E\n\t.word 0xA663001C\n\t.word 0x24030900\n\t.word 0xA6630020\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x000820C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031900\n\t.word 0x00431023\n\t.word 0x24420010\n\t.word 0xA662001A\n\t.L801A6F18:\n\t.word 0x8690000C\n\t.word 0x2402001E\n\t.word 0x1602002D\n\t.word 0x3C02801E\n\t.word 0x2451C058\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55B2C\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x96820010\n\t.word 0xA6600012\n\t.word 0xA6620010\n\t.word 0x96820014\n\t.word 0x0C011F3D\n\t.word 0xA6620014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A6F70:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0xA6620018\n\t.word 0x24021000\n\t.word 0xA662001C\n\t.word 0x2402004F\n\t.word 0xA662001E\n\t.word 0x24022000\n\t.word 0xA6620020\n\t.word 0x24020094\n\t.word 0xA6620022\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x1450000C\n\t.word 0x02202021\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A55D14\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x96820010\n\t.word 0xA6600012\n\t.word 0xA6620010\n\t.word 0x96820014\n\t.word 0x00000000\n\t.word 0xA6620014\n\t.L801A6FD8:\n\t.word 0x9684000C\n\t.word 0x00000000\n\t.word 0x2482FF90\n\t.word 0x2C420047\n\t.word 0x10400060\n\t.word 0x3C035555\n\t.word 0x34635556\n\t.word 0x00041400\n\t.word 0x00022403\n\t.word 0x00830018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x01021023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00832023\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0x24020001\n\t.word 0x14820051\n\t.word 0x3C04801E\n\t.word 0x2484C058\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A562A0\n\t.word 0x00409821\n\t.word 0x0C011F3D\n\t.word 0xA660000C\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021083\n\t.word 0x24620003\n\t.word 0x00021083\n\t.L801A705C:\n\t.word 0x00021080\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA662000E\n\t.word 0x3C101346\n\t.word 0x361079AD\n\t.word 0x00500018\n\t.word 0x96850010\n\t.word 0x00021FC3\n\t.word 0xA6600012\n\t.word 0x24A5FCAE\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6650010\n\t.word 0x00500018\n\t.word 0x96850014\n\t.word 0x00021FC3\n\t.word 0x24A5FCAE\n\t.word 0x00004010\n\t.word 0x000821C3\n\t.word 0x00832023\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x00032100\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x00431023\n\t.word 0x00A22821\n\t.word 0x0C011F3D\n\t.word 0xA6650014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A711C:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6620018\n\t.word 0x3C036666\n\t.word 0x34636667\n\t.word 0x00430018\n\t.word 0x24030A00\n\t.word 0xA6630022\n\t.word 0xA6630020\n\t.word 0x00021FC3\n\t.word 0x00004010\n\t.word 0x00082283\n\t.word 0x00832023\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x00031A40\n\t.word 0x00431023\n\t.word 0x24420800\n\t.word 0xA662001C\n\t.L801A716C:\n\t.word 0x8683000C\n\t.word 0x2402007E\n\t.word 0x1462004B\n\t.word 0x3C02801E\n\t.word 0x2451C058\n\t.word 0x02202021\n\t.word 0x3C02801A\n\t.word 0x24506498\n\t.word 0x0C02CAA1\n\t.word 0x02002821\n\t.word 0x00409821\n\t.word 0xA660000C\n\t.word 0x96820010\n\t.word 0xA6600012\n\t.word 0xA6620010\n\t.word 0x96820014\n\t.word 0x0C011F3D\n\t.word 0xA6620014\n\t.word 0x00401821\n\t.word 0x04610003\n\t.word 0x00021303\n\t.word 0x24620FFF\n\t.word 0x00021303\n\t.L801A71C8:\n\t.word 0x00021300\n\t.word 0x00621023\n\t.word 0x0C011F3D\n\t.word 0xA6620018\n\t.word 0x3C12B60B\n\t.word 0x365260B7\n\t.word 0x00520018\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x24111A00\n\t.word 0x000237C3\n\t.word 0xA671001C\n\t.word 0x00004010\n\t.word 0x01021821\n\t.word 0x00031943\n\t.word 0x00661823\n\t.word 0x00033040\n\t.word 0x00C33021\n\t.word 0x00061900\n\t.word 0x00661823\n\t.word 0x00431023\n\t.word 0x24420014\n\t.word 0x00021023\n\t.word 0x0C02CAA1\n\t.word 0xA662001A\n\t.word 0x00408021\n\t.word 0xA600000C\n\t.word 0x8A620013\n\t.word 0x9A620010\n\t.word 0x8A630017\n\t.word 0x9A630014\n\t.word 0xAA020013\n\t.word 0xBA020010\n\t.word 0xAA030017\n\t.word 0xBA030014\n\t.word 0x96620018\n\t.word 0x00000000\n\t.word 0x24420200\n\t.word 0x0C011F3D\n\t.word 0xA6020018\n\t.word 0x00520018\n\t.word 0x000227C3\n\t.word 0xA611001C\n\t.word 0x00004010\n\t.word 0x01021821\n\t.word 0x00031943\n\t.word 0x00641823\n\t.word 0x00032040\n\t.word 0x00832021\n\t.word 0x00041900\n\t.word 0x00641823\n\t.word 0x00431023\n\t.word 0x24420014\n\t.word 0x00021023\n\t.word 0xA602001A\n\t.L801A72A4:\n\t.word 0x8682000C\n\t.word 0x24100070\n\t.word 0x14500008\n\t.word 0x3C02801E\n\t.word 0x8C42B208\n\t.word 0x00000000\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x8C440008\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L801A72D0:\n\t.word 0x8683000C\n\t.word 0x24020001\n\t.word 0x14620005\n\t.word 0x3C04801E\n\t.word 0x2484AEBC\n\t.word 0x00002821\n\t.word 0x0C0311E1\n\t.word 0x26860010\n\t.L801A72F0:\n\t.word 0x8682000C\n\t.word 0x00000000\n\t.word 0x14500005\n\t.word 0x3C04801E\n\t.word 0x2484B010\n\t.word 0x00002821\n\t.word 0x0C0311E1\n\t.word 0x26860010\n\t.L801A7310:\n\t.word 0x8683000C\n\t.word 0x2402009D\n\t.word 0x14620009\n\t.word 0x3C10801E\n\t.word 0x8E04D338\n\t.word 0x0C00C212\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E04D338\n\t.word 0x0C00C22C\n\t.word 0x00000000\n\t.L801A7340:\n\t.word 0x9682000C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA682000C\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x284200A1\n\t.word 0x1440001B\n\t.word 0x3C06FFFF\n\t.word 0x3C04800F\n\t.word 0x3C05801E\n\t.word 0x8CA3B210\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C430008\n\t.word 0x34C67FFF\n\t.word 0x00661824\n\t.word 0xAC430008\n\t.word 0x8C430074\n\t.word 0x9282000E\n\t.word 0x00000000\n\t.word 0xA0620002\n\t.word 0x94A4B210\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x00042400\n\t.word 0x0C02AC47\n\t.word 0x00042403\n\t.word 0x08069CF4\n\t.word 0x24020002\n\t.L801A73CC:\n\t.word 0x00001021\n\t.L801A73D0:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9B0 */

extern void func_800B2FF8(void *, u8 *);
extern u8 *D_801DC068;
s32 func_801A73F4(u8 *arg0) {
    if (*(s16 *)(arg0 + 0xC) == 1) {
        func_800B2FF8(D_801DC068, arg0 + 0xE);
    }
    *(s16 *)(arg0 + 0xC) = *(u16 *)(arg0 + 0xC) + 1;
    return (*(s16 *)(arg0 + 0xE) != 0) * 2;
}

__asm__(".globl func_801A744C\nfunc_801A744C:\n\t.word 0x3C02801E\n\t.word 0x8C43C068\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9622000C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x3402C000\n\t.word 0x00621821\n\t.L801A7480:\n\t.word 0x3C02801E\n\t.word 0xAC43C06C\n\t.word 0x3C04801E\n\t.word 0x0C02CADA\n\t.word 0x2484C058\n\t.word 0x00408021\n\t.word 0x16000009\n\t.word 0x2E020001\n\t.word 0x3C04801E\n\t.word 0x2484B238\n\t.word 0x3C05801A\n\t.word 0x0C02CAA1\n\t.word 0x24A573F4\n\t.word 0xA440000C\n\t.word 0xA440000E\n\t.word 0x2E020001\n\t.L801A74C0:\n\t.word 0x9623000C\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA623000C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */
