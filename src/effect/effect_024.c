/**
 * @file effect_024.c
 * @brief Esuna
 */
#include "common.h"
#include "effect.h"
#include "battle.h"
#include "psxsdk/libc.h"
#include "psxsdk/libgte.h"
#include "game.h"
#include "effect/lib/entity.h"
extern s32 D_801D519C__b24 __asm__("D_801D519C");
extern s32 D_801D50CC__b24 __asm__("D_801D50CC");
extern s32 D_801D45DC__b24 __asm__("D_801D45DC");
extern s32 D_801D45E0__b24 __asm__("D_801D45E0");
extern u8 D_801AA694__b24 __asm__("D_801AA694");
extern u8 D_801AB1BC__b24 __asm__("D_801AB1BC");
extern s32 D_801D51AC__b24 __asm__("D_801D51AC");
extern u8 *D_801D45EC__b24 __asm__("D_801D45EC");
extern u8 *D_801D50B4__b24 __asm__("D_801D50B4");
extern u8 *D_801D50BC__b24 __asm__("D_801D50BC");
extern u8 *D_801D50B8__b24 __asm__("D_801D50B8");
extern u8 *D_801D50C0__b24 __asm__("D_801D50C0");
extern s32 D_801D530C__b24 __asm__("D_801D530C");
extern s32 D_801D509C__b24 __asm__("D_801D509C");
extern s32 D_801D48AC__b24 __asm__("D_801D48AC");
extern s32 D_801D487C__b24 __asm__("D_801D487C");
extern s32 D_801D45FC__b24 __asm__("D_801D45FC");
extern void func_801AA320(void);
extern void *effectSpawnTask__b24(void *, void *, s32, EffectEntity *) __asm__("func_801A3248");

#define EFFECT_BANK_SIZE 0xA000

void *func_801A0000(EffectAnimSet *animSet) {
    u8 *bank0;
    EffectEntity *entity;
    u8 *bank1;
    u8 *frames;

    D_801D45DC__b24 = 0;
    D_801D45E0__b24 = 0;
    func_800B2A00(&D_801D519C__b24, &D_801D50CC__b24, 0x64, 2);
    entity = effectSpawnTask__b24(&D_801D519C__b24, func_801AA320, 0x64, NULL);
    entity->animSet = animSet;
    entity->unk02C = animSet->anims[entity->unk02A].unk000;
    entity->unk02D =
        entity->animSet->anims[entity->unk02A].parts[entity->unk02B].unk000;
    entity->pc = 0;
    entity->unk05A = animSet->anims->unk010;
    entity->unk058 = animSet->anims->unk011;
    entity->unk02F = entity->unk05A - 1;
    if (entity->unk02F < entity->unk058) {
        entity->unk02F = entity->unk058;
    }
    if (!(animSet->flags & EFFECT_ANIMSET_FLAG_LOADED)) {
        func_800C3BE0(&D_801AA694__b24);
        func_800BB084(&D_801AB1BC__b24);
    }
    D_801D45EC__b24 = &D_801AB1BC__b24;
    bank0 = &D_801AB1BC__b24;
    D_801D50B4__b24 = bank0;
    bank1 = bank0 + EFFECT_BANK_SIZE;
    D_801D50BC__b24 = bank0 + EFFECT_BANK_SIZE;
    D_801D45EC__b24 = bank0 + EFFECT_BANK_SIZE;
    frames = bank1;
    D_801D50B8__b24 = frames;
    frames += EFFECT_BANK_SIZE;
    D_801D45EC__b24 = frames;
    D_801D50C0__b24 = frames;
    func_800B2A00(&D_801D530C__b24, &D_801D51AC__b24, 0x58, 4);
    func_800B2A00(&D_801D509C__b24, &D_801D48AC__b24, 0x2A4, 3);
    func_800B2A00(&D_801D487C__b24, &D_801D45FC__b24, 0x40, 0xA);
    return &D_801D519C__b24;
}


extern u8 D_801D531C[];
extern void *D_801D50AC;
extern s32 D_801D5330;
extern s32 D_801D5334;
extern s32 D_801D5338;
extern void *func_8002C56C(void *, void *, s32, s32, u8 *, s32);

/** @brief Cache the hex digit glyphs and reset the debug text cursor. */
void func_801A01F0(void) {
    u8 last;

    D_801D531C[0] = getMenuString(11)[1];
    D_801D531C[1] = getMenuString(11)[2];
    D_801D531C[2] = getMenuString(11)[3];
    D_801D531C[3] = getMenuString(11)[4];
    D_801D531C[4] = getMenuString(11)[5];
    D_801D531C[5] = getMenuString(11)[6];
    D_801D531C[6] = getMenuString(11)[7];
    D_801D531C[7] = getMenuString(11)[8];
    D_801D531C[8] = getMenuString(11)[9];
    D_801D531C[9] = getMenuString(11)[10];
    D_801D531C[10] = getMenuString(11)[11];
    D_801D531C[11] = getMenuString(11)[12];
    D_801D531C[12] = getMenuString(11)[13];
    D_801D531C[13] = getMenuString(11)[14];
    D_801D531C[14] = getMenuString(11)[15];
    last = getMenuString(11)[16];
    D_801D531C[16] = 0;
    D_801D5330 = 10;
    D_801D5334 = 20;
    D_801D5338 = 3;
    D_801D531C[15] = last;
}

void func_801A0340(u32 arg0) {
    u8 sp18[0x10];
    void *ot = D_800FA5E8->frontOT;
    s32 var_a1;

    var_a1 = 7;
    do {
        sp18[var_a1] = D_801D531C[arg0 & 0xF];
        arg0 >>= 4;
        var_a1 -= 1;
    } while (var_a1 >= 0);
    sp18[8] = 0;
    D_801D50AC = func_8002C56C(ot, D_801D50AC, D_801D5330, D_801D5334, sp18, D_801D5338);
    D_801D5330 += 0x48;
}


void func_801A03EC(void) {
    D_801D5330 = 0xA;
    D_801D5334 += 0xA;
}

void func_801A040C(void) {
}

extern void *D_801D50AC;

void func_801A0414(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = D_801D50AC;

    setPolyFT4(poly);
    setSemiTrans(poly, 1);
    setShadeTex(poly, 1);
    poly->tpage = getTPage(1, abr, tx, ty);
    poly->clut = getClut(clutX, clutY);
    poly->u0 = poly->u2 = 0;
    poly->u1 = poly->u3 = 0xFF;
    poly->v0 = poly->v1 = 0;
    poly->v2 = poly->v3 = 0xFF;
    poly->x0 = poly->x2 = x;
    poly->x1 = poly->x3 = x + 0x7F;
    poly->y0 = poly->y1 = y;
    poly->y2 = poly->y3 = y + 0x7F;
    AddPrim(D_800FA5E8, poly);
    poly++;
    D_801D50AC = poly;
}


void func_801A0510(s16 x, s16 y, s16 tx, s16 ty, u32 clutX, s32 clutY, s32 abr) {
    POLY_FT4 *poly = D_801D50AC;

    setPolyFT4(poly);
    setSemiTrans(poly, 1);
    setShadeTex(poly, 1);
    poly->tpage = getTPage(1, abr, tx, ty);
    poly->clut = getClut(clutX, clutY);
    poly->u0 = poly->u2 = 0;
    poly->u1 = poly->u3 = 0xFF;
    poly->v0 = poly->v1 = 0;
    poly->v2 = poly->v3 = 0xFF;
    poly->x0 = poly->x2 = x;
    poly->x1 = poly->x3 = x + 0xFF;
    poly->y0 = poly->y1 = y;
    poly->y2 = poly->y3 = y + 0xFF;
    AddPrim(D_800FA5E8, poly);
    poly++;
    D_801D50AC = poly;
}

void func_801A060C(u16 *arg0) {
    arg0[0] = 0x1000;
    arg0[3] = 0;
    arg0[6] = 0;
    arg0[1] = 0;
    arg0[4] = 0x1000;
    arg0[7] = 0;
    arg0[2] = 0;
    arg0[5] = 0;
    arg0[8] = 0x1000;
    *(u32 *)((u8 *)arg0 + 0x14) = 0;
    *(u32 *)((u8 *)arg0 + 0x18) = 0;
    *(u32 *)((u8 *)arg0 + 0x1C) = 0;
}

void func_801A0644(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = ONE;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = -rot->sin;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = rot->sin;
    rot->m.m[2][2] = rot->cos;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A07D4(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = 0;
    rot->m.m[0][2] = rot->sin;
    rot->m.m[1][0] = 0;
    rot->m.m[1][1] = ONE;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = -rot->sin;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = rot->cos;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

void func_801A0960(MATRIX *m, s32 angle) {
    EffectRotScratch *rot = func_800B3698(sizeof(EffectRotScratch));

    rot->sin = rsin(angle);
    rot->cos = rsin((angle + 0x400) & 0xFFF);
    rot->m.m[0][0] = rot->cos;
    rot->m.m[0][1] = -rot->sin;
    rot->m.m[0][2] = 0;
    rot->m.m[1][0] = rot->sin;
    rot->m.m[1][1] = rot->cos;
    rot->m.m[1][2] = 0;
    rot->m.m[2][0] = 0;
    rot->m.m[2][1] = 0;
    rot->m.m[2][2] = ONE;
    gte_MulMatrix0(m, &rot->m, m);
    func_800B36B8(sizeof(EffectRotScratch));
}

typedef struct {
    u8 pad[4];
    s16 unk4;
    u8 pad2[0xA];
    s16 unk10;
} Heading59;

s32 func_801A0AEC(Heading59 *arg0) {
    return (ratan2(arg0->unk10, arg0->unk4) + 0x400) & 0xFFF;
}

#define UVB_EMIT_TRI func_801A0B1C
#define UVB_EMIT_QUAD func_801A0E04
#include "psxsdk/libgpu.h"
#include "psxsdk/inline_c.h"

#define UVB_EMIT_SEMITRANS 0x1
#define UVB_EMIT_OPAQUE 0x4
#define UVB_EMIT_TWO_SIDED 0x10
#define UVB_EMIT_DEPTH_CUE 0x40
#define UVB_CLIP_X0 0x1
#define UVB_CLIP_X1 0x2
#define UVB_CLIP_X2 0x4
#define UVB_CLIP_X3 0x8
#define UVB_CLIP_Y0 0x10
#define UVB_CLIP_Y1 0x20
#define UVB_CLIP_Y2 0x40
#define UVB_CLIP_Y3 0x80
#define UVB_CLIP_TRIX (UVB_CLIP_X0 | UVB_CLIP_X1 | UVB_CLIP_X2)
#define UVB_CLIP_TRIY (UVB_CLIP_Y0 | UVB_CLIP_Y1 | UVB_CLIP_Y2)
#define UVB_CLIP_QUADX (UVB_CLIP_TRIX | UVB_CLIP_X3)
#define UVB_CLIP_QUADY (UVB_CLIP_TRIY | UVB_CLIP_Y3)
#define UVB_EMIT_CLIP_X 0x141
#define UVB_EMIT_CLIP_Y 0xD9
#define UVB_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))

typedef struct {
    /* 0x00 */ s32 *stream;
    /* 0x04 */ u32 *verts;
    /* 0x08 */ u8 r;
    /* 0x09 */ u8 g;
    /* 0x0A */ u8 b;
    /* 0x0B */ u8 pad00B[0xC - 0xB];
    /* 0x0C */ s32 depth;
    /* 0x10 */ s32 unk010;
    /* 0x14 */ u32 flags;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;
    /* 0x1C */ u8 unk1C;
    /* 0x1D */ u8 pad01D;
    /* 0x1E */ u8 unk1E;
    /* 0x1F */ u8 pad01F;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ u8 unk24;
    /* 0x25 */ u8 pad025;
    /* 0x26 */ u8 unk26;
    /* 0x27 */ u8 pad027;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ s32 *cursor;
    /* 0x30 */ s32 nclip;
    /* 0x34 */ u8 pad034[0x38 - 0x34];
    /* 0x38 */ s32 otz;
    /* 0x3C */ u32 gteFlag;
} UvbBuild; /* 0x40 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
} UvbTriIn; /* 0xC */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0, y0, x1, y1, x2, y2;
} UvbTri; /* 0x14 */

typedef struct {
    /* 0x00 */ u32 colour;
    /* 0x04 */ u16 idx0, idx1, idx2, idx3;
} UvbQuadIn; /* 0xC */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb;
    /* 0x08 */ u16 x0, y0, x1, y1, x2, y2, x3, y3;
} UvbQuad; /* 0x18 */

/** Project flat triangles, clip them, and link survivors into the OT. */
UvbTri *UVB_EMIT_TRI(UvbBuild *s, u32 *ot, s32 otShift, UvbTri *poly) {
    UvbTriIn *tri;
    UvbTri *prim;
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
    tri = (UvbTriIn *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1], &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 4);
            colour = tri->colour;
            prim->rgb = colour;
            if (s->flags & UVB_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & UVB_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & UVB_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & UVB_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= UVB_EMIT_CLIP_X) {
                        reject = UVB_CLIP_X0;
                    }
                    if (prim->x1 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X1;
                    }
                    if (prim->x2 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X2;
                    }
                    if (prim->y0 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y0;
                    }
                    if (prim->y1 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y1;
                    }
                    if (prim->y2 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y2;
                    }
                    if ((reject & UVB_CLIP_TRIX) != UVB_CLIP_TRIX &&
                        (reject & UVB_CLIP_TRIY) != UVB_CLIP_TRIY) {
                        gte_stotz(&s->otz);
                        if (s->flags & UVB_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk010;
                        if (s->otz < 0) {
                            s->otz = 0;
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

/** Project flat quads, clip them, and link survivors into the OT. */
UvbQuad *UVB_EMIT_QUAD(UvbBuild *s, u32 *ot, s32 otShift, UvbQuad *poly) {
    UvbQuadIn *quad;
    UvbQuad *prim;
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
    quad = (UvbQuadIn *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1], &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 5);
            colour = quad->colour;
            prim->rgb = colour;
            if (s->flags & UVB_EMIT_SEMITRANS) {
                prim->rgb = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & UVB_EMIT_OPAQUE) {
                prim->rgb &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & UVB_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & UVB_EMIT_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= UVB_EMIT_CLIP_X) {
                        reject = UVB_CLIP_X0;
                    }
                    if (prim->x1 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X1;
                    }
                    if (prim->x2 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X2;
                    }
                    if (prim->y0 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y0;
                    }
                    if (prim->y1 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y1;
                    }
                    if (prim->y2 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X3;
                    }
                    if (prim->y3 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y3;
                    }
                    if ((reject & UVB_CLIP_QUADX) != UVB_CLIP_QUADX &&
                        (reject & UVB_CLIP_QUADY) != UVB_CLIP_QUADY) {
                        gte_stotz(&s->otz);
                        if (s->flags & UVB_EMIT_DEPTH_CUE) {
                            gte_ldrgb(&prim->rgb);
                            gte_lddp(s->depth);
                            gte_dpcs();
                            gte_strgb(&prim->rgb);
                        }
                        s->otz += s->unk010;
                        if (s->otz < 0) {
                            s->otz = 0;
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
    return prim;
}
#undef UVB_EMIT_QUAD
#undef UVB_EMIT_TRI

__asm__(".globl func_801A1144\nfunc_801A1144:\n\t.word 0x27BDFFF0\n\t.word 0x00805021\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D43002C\n\t.word 0x8D580004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C0014A\n\t.word 0xAD59002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000C\n\t.word 0x00E04821\n\t.L801A1194:\n\t.word 0x95C4FFFC\n\t.word 0x95C3FFFE\n\t.word 0x95C20000\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020007\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A120C:\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A1230:\n\t.word 0x8DC20004\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20008\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x95C20002\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x2542003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D42003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400107\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25420030\n\t.word 0xE8580000\n\t.word 0x8D420030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x104000F8\n\t.word 0x00000000\n\t.L801A12B4:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A12EC:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A1304:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A131C:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A1334:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A134C:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x31030007\n\t.word 0x35080040\n\t.word 0x31030007\n\t.L801A1368:\n\t.word 0x24020007\n\t.word 0x106200C8\n\t.word 0x31030070\n\t.word 0x24020070\n\t.word 0x106200C5\n\t.word 0x25420038\n\t.word 0xE8470000\n\t.word 0x8D420014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D52000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A13B8:\n\t.word 0x8D430038\n\t.word 0x8D420010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD430038\n\t.word 0xAD400038\n\t.L801A13D4:\n\t.word 0x8D420038\n\t.word 0x9543001A\n\t.word 0x95440018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x1060009B\n\t.word 0x02025821\n\t.word 0x1080001D\n\t.word 0x00000000\n\t.word 0x9123000C\n\t.word 0x95420018\n\t.word 0x9124001C\n\t.word 0x00624021\n\t.word 0x91230014\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220014\n\t.word 0x91420028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806851B\n\t.word 0xA122001C\n\t.L801A1460:\n\t.word 0xA128000C\n\t.word 0xA1230014\n\t.word 0xA124001C\n\t.L801A146C:\n\t.word 0x9542001A\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x9123000D\n\t.word 0x9124001D\n\t.word 0x00624021\n\t.word 0x91230015\n\t.word 0x00822021\n\t.word 0x00621821\n\t.word 0x01031025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x1440000E\n\t.word 0x00000000\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220015\n\t.word 0x9142002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806853A\n\t.word 0xA122001D\n\t.L801A14DC:\n\t.word 0xA128000D\n\t.word 0xA1230015\n\t.word 0xA124001D\n\t.L801A14E8:\n\t.word 0x24E70020\n\t.word 0x00E04021\n\t.word 0x01206021\n\t.word 0x2529002C\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2542001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9144001E\n\t.word 0x9142001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85430022\n\t.word 0x85420020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068559\n\t.word 0xAD040004\n\t.L801A1560:\n\t.word 0xAD000004\n\t.L801A1564:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D630000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD630000\n\t.word 0x8D820000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.word 0x8D630000\n\t.word 0x018D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD630000\n\t.word 0xA1020003\n\t.word 0x25420024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91440026\n\t.word 0x91420024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8543002A\n\t.word 0x85420028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x0806858D\n\t.word 0xAD040004\n\t.L801A1630:\n\t.word 0xAD000004\n\t.L801A1634:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D620000\n\t.word 0x080685A1\n\t.word 0x010D1824\n\t.L801A165C:\n\t.word 0x25290020\n\t.word 0x8CE30000\n\t.word 0x8D620000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D620000\n\t.word 0x24E70020\n\t.L801A1684:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD620000\n\t.L801A1690:\n\t.word 0x24A50001\n\t.word 0x25CE0014\n\t.word 0x00A6102A\n\t.word 0x1440FEBD\n\t.word 0x27390014\n\t.L801A16A4:\n\t.word 0xAD59002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x580 */

__asm__(".globl func_801A16C4\nfunc_801A16C4:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D63002C\n\t.word 0x8D780004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x0040C821\n\t.word 0x18C00172\n\t.word 0xAD79002C\n\t.word 0x3C0D00FF\n\t.word 0x35ADFFFF\n\t.word 0x3C0FFF00\n\t.word 0x246E000E\n\t.word 0x00E04821\n\t.L801A1714:\n\t.word 0x95C4FFFA\n\t.word 0x95C3FFFC\n\t.word 0x95C2FFFE\n\t.word 0x00042080\n\t.word 0x03042021\n\t.word 0x00031880\n\t.word 0x03031821\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x24020009\n\t.word 0xA1220003\n\t.word 0x8F230000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A178C:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A17B0:\n\t.word 0x8DC20002\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DC20006\n\t.word 0x00000000\n\t.word 0xAD220014\n\t.word 0x8DC2000A\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x00021402\n\t.word 0xAD220024\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x1440012D\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1040011E\n\t.word 0x00000000\n\t.L801A183C:\n\t.word 0x24E30010\n\t.word 0x24E20018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95C20000\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03021021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A188C:\n\t.word 0x95220010\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A18A4:\n\t.word 0x95220018\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A18BC:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A18D4:\n\t.word 0x95220012\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A18EC:\n\t.word 0x9522001A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E20020\n\t.word 0x35080040\n\t.L801A1904:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A192C:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A1948:\n\t.word 0x2402000F\n\t.word 0x106200D8\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200D5\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400009\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.L801A1998:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L801A19B4:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620018\n\t.word 0x91230014\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001C\n\t.word 0x91240024\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220014\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x0806869B\n\t.word 0xA1220024\n\t.L801A1A5C:\n\t.word 0xA128000C\n\t.word 0xA12A0014\n\t.word 0xA123001C\n\t.word 0xA1240024\n\t.L801A1A6C:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230015\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x9123001D\n\t.word 0x91240025\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220015\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA122001D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x080686C2\n\t.word 0xA1220025\n\t.L801A1AF8:\n\t.word 0xA128000D\n\t.word 0xA12A0015\n\t.word 0xA123001D\n\t.word 0xA1240025\n\t.L801A1B08:\n\t.word 0x24E70028\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290034\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x080686E1\n\t.word 0xAD040004\n\t.L801A1B80:\n\t.word 0xAD000004\n\t.L801A1B84:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0x010D1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006D1824\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014D1024\n\t.word 0x006F1824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068715\n\t.word 0xAD040004\n\t.L801A1C50:\n\t.word 0xAD000004\n\t.L801A1C54:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068729\n\t.word 0x010D1824\n\t.L801A1C7C:\n\t.word 0x25290028\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x006F1824\n\t.word 0x004D1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00ED1824\n\t.word 0x8D820000\n\t.word 0x24E70028\n\t.L801A1CA4:\n\t.word 0x004F1024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A1CB0:\n\t.word 0x24A50001\n\t.word 0x25CE0018\n\t.word 0x00A6102A\n\t.word 0x1440FE95\n\t.word 0x27390018\n\t.L801A1CC4:\n\t.word 0xAD79002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x620 */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0;
    /* 0x0A */ u16 y0;
    /* 0x0C */ u32 rgb1;
    /* 0x10 */ u16 x1;
    /* 0x12 */ u16 y1;
    /* 0x14 */ u32 rgb2;
    /* 0x18 */ u16 x2;
    /* 0x1A */ u16 y2;
} UvbGouraudTri; /* 0x1C */

typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u8 pad00A[0xC - 0xA];
    /* 0x0C */ u32 colour1;
    /* 0x10 */ u32 colour2;
} UvbGouraudTriIn; /* 0x14 */

#define UVB_EMIT_G_SEMITRANS 0x2
#define UVB_EMIT_G_OPAQUE 0x8
#define UVB_EMIT_G_TWO_SIDED 0x20
#define UVB_EMIT_G_DEPTH_CUE 0x80

UvbTri *func_801A1CE4(UvbBuild *s, u32 *ot, s32 otShift, UvbTri *poly) {
    UvbGouraudTriIn *tri;
    UvbGouraudTri *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (UvbGouraudTri *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (UvbGouraudTriIn *)next;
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
            if (s->flags & UVB_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & UVB_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & UVB_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & UVB_EMIT_G_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= UVB_EMIT_CLIP_X) {
                        reject = UVB_CLIP_X0;
                    }
                    if (prim->x1 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X1;
                    }
                    if (prim->x2 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X2;
                    }
                    if (prim->y0 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y0;
                    }
                    if (prim->y1 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y1;
                    }
                    if (prim->y2 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y2;
                    }
                    if ((reject & UVB_CLIP_TRIX) != UVB_CLIP_TRIX &&
                        (reject & UVB_CLIP_TRIY) != UVB_CLIP_TRIY) {
                        gte_stotz(&s->otz);
                        if (s->flags & UVB_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&tri->colour1, &tri->colour2,
                                       &prim->rgb0);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->rgb1, &prim->rgb2, &prim->rgb0);
                        } else {
                            prim->rgb1 = tri->colour1;
                            prim->rgb2 = tri->colour2;
                        }
                        s->otz += s->unk010;
                        if (s->otz < 0) {
                            s->otz = 0;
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
    return (UvbTri *)prim;
}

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
} func_801A2008_GouraudQuad;

typedef struct {
    u32 colour0;
    u16 idx0, idx1, idx2, idx3;
    u32 colour1;
    u32 colour2;
    u32 colour3;
} func_801A2008_GouraudQuadIn;

s32 func_801A2008(UvbBuild *s, u32 *ot, s32 otShift, s32 poly) {
    func_801A2008_GouraudQuadIn *quad;
    func_801A2008_GouraudQuad *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A2008_GouraudQuad *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    quad = (func_801A2008_GouraudQuadIn *)next;
    if (count > 0) {
        do {
            gte_ldv3(&verts[quad->idx0], &verts[quad->idx1],
                     &verts[quad->idx2]);
            gte_rtpt();
            setlen(prim, 8);
            colour = quad->colour0;
            prim->rgb0 = colour;
            if (s->flags & 0x2) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & 0x8) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & UVB_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & 0x20)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_ldv0(&verts[quad->idx3]);
                    gte_rtps();
                    if (prim->x0 >= UVB_EMIT_CLIP_X) {
                        reject = UVB_CLIP_X0;
                    }
                    if (prim->x1 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X1;
                    }
                    if (prim->x2 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X2;
                    }
                    if (prim->y0 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y0;
                    }
                    if (prim->y1 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y1;
                    }
                    if (prim->y2 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y2;
                    }
                    gte_stsxy(&prim->x3);
                    gte_avsz4();
                    if (prim->x3 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X3;
                    }
                    if (prim->y3 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y3;
                    }
                    if ((reject & UVB_CLIP_QUADX) != UVB_CLIP_QUADX &&
                        (reject & UVB_CLIP_QUADY) != UVB_CLIP_QUADY) {
                        gte_stotz(&s->otz);
                        if (s->flags & 0x80) {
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
                        s->otz += s->unk010;
                        if (s->otz < 0) {
                            s->otz = 0;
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
    return (s32)prim;
}

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u16 x0, y0;
    /* 0x0C */ u32 unk0C;
    /* 0x10 */ u32 unk10;
    /* 0x14 */ u16 x1, y1;
    /* 0x18 */ u32 unk18;
    /* 0x1C */ u32 unk1C;
    /* 0x20 */ u16 x2, y2;
    /* 0x24 */ u32 unk24;
} func_801A23AC_Prim; /* 0x28 */

typedef struct {
    /* 0x00 */ u32 colour0;
    /* 0x04 */ u16 idx0;
    /* 0x06 */ u16 idx1;
    /* 0x08 */ u16 idx2;
    /* 0x0A */ u16 unk0A;
    /* 0x0C */ u32 unk0C;
    /* 0x10 */ u32 unk10;
    /* 0x14 */ u32 colour1;
    /* 0x18 */ u32 colour2;
} func_801A23AC_PrimIn; /* 0x1C */

typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 rgb0;
    /* 0x08 */ u32 unk08;
} func_801A23AC_Card; /* 0xC */

typedef struct {
    /* 0x00 */ u8 pad00[0x0C];
    /* 0x0C */ u8 idx0;
    /* 0x0D */ u8 idx1;
    /* 0x0E */ u8 pad0E[0x0A];
    /* 0x18 */ u8 idx2;
    /* 0x19 */ u8 idx3;
    /* 0x1A */ u8 pad1A[0x0A];
    /* 0x24 */ u8 idx4;
    /* 0x25 */ u8 idx5;
    /* 0x26 */ u8 pad26[0x02];
} func_801A23AC_PrimBytes; /* 0x28 */

s32 func_801A23AC(UvbBuild *s, u32 *ot, s32 otShift, s32 poly) {
    func_801A23AC_PrimIn *tri;
    func_801A23AC_Prim *prim;
    s32 *cursor;
    s32 *next;
    u32 *verts;
    u32 colour;
    s32 count;
    s32 reject;
    s32 i;

    i = 0;
    prim = (func_801A23AC_Prim *)poly;
    cursor = s->cursor;
    verts = s->verts;
    count = cursor[0];
    next = cursor + 1;
    s->cursor = next;
    tri = (func_801A23AC_PrimIn *)next;
    if (count > 0) {
        do {
            do {
                gte_ldv3(&verts[tri->idx0], &verts[tri->idx1],
                         &verts[tri->idx2]);
            } while (0);
            gte_rtpt();
            setlen(prim, 9);
            colour = tri->colour0;
            prim->rgb0 = colour;
            if (s->flags & UVB_EMIT_G_SEMITRANS) {
                prim->rgb0 = colour | EFFECT_PRIM_CODE(2);
            }
            if (s->flags & UVB_EMIT_G_OPAQUE) {
                prim->rgb0 &= ~EFFECT_PRIM_CODE(2);
            }
            prim->unk0C = tri->unk0C;
            prim->unk18 = tri->unk10;
            prim->unk24 = tri->unk0A;
            gte_stflg(&s->gteFlag);
            if (!(s->gteFlag & UVB_GTE_OUT_OF_RANGE)) {
                gte_nclip();
                reject = 0;
                gte_stopz(&s->nclip);
                if (s->nclip >= 0 || (s->flags & UVB_EMIT_G_TWO_SIDED)) {
                    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);
                    gte_avsz3();
                    if (prim->x0 >= UVB_EMIT_CLIP_X) {
                        reject = UVB_CLIP_X0;
                    }
                    if (prim->x1 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X1;
                    }
                    if (prim->x2 >= UVB_EMIT_CLIP_X) {
                        reject |= UVB_CLIP_X2;
                    }
                    if (prim->y0 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y0;
                    }
                    if (prim->y1 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y1;
                    }
                    if (prim->y2 >= UVB_EMIT_CLIP_Y) {
                        reject |= UVB_CLIP_Y2;
                    }
                    if ((reject & UVB_CLIP_TRIX) != UVB_CLIP_TRIX &&
                        (reject & UVB_CLIP_TRIY) != UVB_CLIP_TRIY) {
                        u32 *otSlot;

                        gte_stotz(&s->otz);
                        if (s->flags & UVB_EMIT_G_DEPTH_CUE) {
                            gte_ldrgb3(&tri->colour1, &tri->colour2,
                                       &prim->rgb0);
                            gte_lddp(s->depth);
                            gte_dpct();
                            gte_strgb3(&prim->unk10, &prim->unk1C,
                                       &prim->rgb0);
                        } else {
                            prim->unk10 = tri->colour1;
                            prim->unk1C = tri->colour2;
                        }
                        s->otz += s->unk010;
                        if (s->otz < 0) {
                            s->otz = 0;
                        }
                        otSlot = &ot[s->otz >> otShift];
                        if (s->unk18 | s->unk1A) {
                            func_801A23AC_PrimBytes *bytes;
                            func_801A23AC_Card *card2;
                            func_801A23AC_Card *card3;
                            s32 sum0;
                            s32 sum1;
                            s32 sum2;

                            bytes = (func_801A23AC_PrimBytes *)prim;
                            card2 = (func_801A23AC_Card *)(prim + 1);
                            card3 = card2 + 1;
                            if (s->unk18 != 0) {
                                sum0 = bytes->idx0 + s->unk18;
                                sum1 = bytes->idx2 + s->unk18;
                                sum2 = bytes->idx4 + s->unk18;
                                if ((sum0 | sum1 | sum2) < 0x100) {
                                    bytes->idx0 = sum0;
                                    bytes->idx2 = sum1;
                                    bytes->idx4 = sum2;
                                } else {
                                    bytes->idx0 = sum0 - (u8)s->unk28;
                                    bytes->idx2 = sum1 - (u8)s->unk28;
                                    bytes->idx4 = sum2 - (u8)s->unk28;
                                }
                            }
                            if (s->unk1A != 0) {
                                sum0 = bytes->idx1 + s->unk1A;
                                sum1 = bytes->idx3 + s->unk1A;
                                sum2 = bytes->idx5 + s->unk1A;
                                if ((sum0 | sum1 | sum2) < 0x100) {
                                    bytes->idx1 = sum0;
                                    bytes->idx3 = sum1;
                                    bytes->idx5 = sum2;
                                } else {
                                    bytes->idx1 = sum0 - (u8)s->unk2A;
                                    bytes->idx3 = sum1 - (u8)s->unk2A;
                                    bytes->idx5 = sum2 - (u8)s->unk2A;
                                }
                            }
                            setlen(card2, 2);
                            if (&s->unk1C != NULL) {
                                card2->rgb0 = ((s->unk1E >> 3) << 15) |
                                    (((s->unk1C >> 3) << 10) | 0xE2000000) |
                                    ((-s->unk22) << 2) & 0x3E0 |
                                    ((-s->unk20 & 0xFF) >> 3);
                            } else {
                                card2->rgb0 = 0;
                            }
                            card2->unk08 = 0;
                            addPrim(otSlot, card2);
                            addPrim(otSlot, prim);
                            setlen(card3, 2);
                            if (&s->unk24 != NULL) {
                                card3->rgb0 = ((s->unk26 >> 3) << 15) |
                                    (((s->unk24 >> 3) << 10) | 0xE2000000) |
                                    ((-s->unk2A) << 2) & 0x3E0 |
                                    ((-s->unk28 & 0xFF) >> 3);
                            } else {
                                card3->rgb0 = 0;
                            }
                            card3->unk08 = 0;
                            addPrim(otSlot, card3);
                            prim = (func_801A23AC_Prim *)(card3 + 1);
                        } else {
                            addPrim(otSlot, prim);
                            prim++;
                        }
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


__asm__(".globl func_801A296C\nfunc_801A296C:\n\t.word 0x27BDFFF0\n\t.word 0x00805821\n\t.word 0xAFB00000\n\t.word 0x00A08021\n\t.word 0xAFB10004\n\t.word 0x00C08821\n\t.word 0x00002821\n\t.word 0xAFB20008\n\t.word 0x8D63002C\n\t.word 0x8D790004\n\t.word 0x24620004\n\t.word 0x8C660000\n\t.word 0x00407821\n\t.word 0x18C0018C\n\t.word 0xAD6F002C\n\t.word 0x3C0E00FF\n\t.word 0x35CEFFFF\n\t.word 0x3C18FF00\n\t.word 0x246D0024\n\t.word 0x00E04821\n\t.L801A29BC:\n\t.word 0x95A4FFE4\n\t.word 0x95A3FFE6\n\t.word 0x95A2FFE8\n\t.word 0x00042080\n\t.word 0x03242021\n\t.word 0x00031880\n\t.word 0x03231821\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x2402000C\n\t.word 0xA1220003\n\t.word 0x8DE30000\n\t.word 0x00000000\n\t.word 0xAD230004\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400003\n\t.word 0x3C020200\n\t.word 0x00621025\n\t.word 0xAD220004\n\t.L801A2A34:\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x3C03FDFF\n\t.word 0x8D220004\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAD220004\n\t.L801A2A58:\n\t.word 0x8DA2FFEC\n\t.word 0x00000000\n\t.word 0xAD22000C\n\t.word 0x8DA2FFF0\n\t.word 0x00000000\n\t.word 0xAD220018\n\t.word 0x8DA2FFF4\n\t.word 0x00000000\n\t.word 0xAD220024\n\t.word 0x00021402\n\t.word 0xAD220030\n\t.word 0x2562003C\n\t.word 0x484CF800\n\t.word 0x00000000\n\t.word 0xAC4C0000\n\t.word 0x8D62003C\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400147\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00004021\n\t.word 0x25620030\n\t.word 0xE8580000\n\t.word 0x8D620030\n\t.word 0x00000000\n\t.word 0x04410006\n\t.word 0x24E40008\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400138\n\t.word 0x00000000\n\t.L801A2AE4:\n\t.word 0x24E30014\n\t.word 0x24E20020\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x95A2FFEA\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x03221021\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x95220008\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24080001\n\t.L801A2B34:\n\t.word 0x95220014\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080002\n\t.L801A2B4C:\n\t.word 0x95220020\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080004\n\t.L801A2B64:\n\t.word 0x9522000A\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080010\n\t.L801A2B7C:\n\t.word 0x95220016\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080020\n\t.L801A2B94:\n\t.word 0x95220022\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400002\n\t.word 0x24E2002C\n\t.word 0x35080040\n\t.L801A2BAC:\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B68002E\n\t.word 0x9522002C\n\t.word 0x00000000\n\t.word 0x2C420141\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x35080008\n\t.L801A2BD4:\n\t.word 0x9522002E\n\t.word 0x00000000\n\t.word 0x2C4200D9\n\t.word 0x14400003\n\t.word 0x3103000F\n\t.word 0x35080080\n\t.word 0x3103000F\n\t.L801A2BF0:\n\t.word 0x2402000F\n\t.word 0x106200F2\n\t.word 0x310300F0\n\t.word 0x240200F0\n\t.word 0x106200EF\n\t.word 0x25620038\n\t.word 0xE8470000\n\t.word 0x8D620014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040001A\n\t.word 0x25E30018\n\t.word 0x25E2001C\n\t.word 0xC8740000\n\t.word 0xC8550000\n\t.word 0xC9B60000\n\t.word 0xC9A60000\n\t.word 0x8D72000C\n\t.word 0x00000000\n\t.word 0x48924000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x24E40010\n\t.word 0x24E3001C\n\t.word 0x24E20028\n\t.word 0xE8940000\n\t.word 0xE8750000\n\t.word 0xE8560000\n\t.word 0x24E20004\n\t.word 0xC8460000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A780010\n\t.word 0xE8560000\n\t.word 0x08068B2A\n\t.word 0x00000000\n\t.L801A2C84:\n\t.word 0x8DA2FFF8\n\t.word 0x00000000\n\t.word 0xAD220010\n\t.word 0x8DA2FFFC\n\t.word 0x00000000\n\t.word 0xAD22001C\n\t.word 0x8DA20000\n\t.word 0x00000000\n\t.word 0xAD220028\n\t.L801A2CA8:\n\t.word 0x8D630038\n\t.word 0x8D620010\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x04610002\n\t.word 0xAD630038\n\t.word 0xAD600038\n\t.L801A2CC4:\n\t.word 0x8D620038\n\t.word 0x9563001A\n\t.word 0x95640018\n\t.word 0x02221007\n\t.word 0x00021080\n\t.word 0x00641825\n\t.word 0x106000AB\n\t.word 0x02026021\n\t.word 0x10800025\n\t.word 0x00000000\n\t.word 0x9124000C\n\t.word 0x95620018\n\t.word 0x91230018\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230024\n\t.word 0x91240030\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000C\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220018\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220024\n\t.word 0x91620028\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068B5F\n\t.word 0xA1220030\n\t.L801A2D6C:\n\t.word 0xA128000C\n\t.word 0xA12A0018\n\t.word 0xA1230024\n\t.word 0xA1240030\n\t.L801A2D7C:\n\t.word 0x9562001A\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x00000000\n\t.word 0x9124000D\n\t.word 0x91230019\n\t.word 0x00824021\n\t.word 0x00625021\n\t.word 0x91230025\n\t.word 0x91240031\n\t.word 0x00621821\n\t.word 0x00822021\n\t.word 0x010A1025\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x28420100\n\t.word 0x14400012\n\t.word 0x00000000\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01021023\n\t.word 0xA122000D\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x01421023\n\t.word 0xA1220019\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00621023\n\t.word 0xA1220025\n\t.word 0x9162002A\n\t.word 0x00000000\n\t.word 0x00821023\n\t.word 0x08068B86\n\t.word 0xA1220031\n\t.L801A2E08:\n\t.word 0xA128000D\n\t.word 0xA12A0019\n\t.word 0xA1230025\n\t.word 0xA1240031\n\t.L801A2E18:\n\t.word 0x24E70034\n\t.word 0x00E04021\n\t.word 0x01205021\n\t.word 0x25290040\n\t.word 0x24020002\n\t.word 0xA1020003\n\t.word 0x2562001C\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x9164001E\n\t.word 0x9162001C\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x85630022\n\t.word 0x85620020\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068BA5\n\t.word 0xAD040004\n\t.L801A2E90:\n\t.word 0xAD000004\n\t.L801A2E94:\n\t.word 0x8D030000\n\t.word 0x2529000C\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0x010E1024\n\t.word 0xAD030000\n\t.word 0x00E04021\n\t.word 0x8D830000\n\t.word 0x00000000\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0xAD830000\n\t.word 0x8D420000\n\t.word 0x006E1824\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD420000\n\t.word 0x8D830000\n\t.word 0x014E1024\n\t.word 0x00781824\n\t.word 0x00621825\n\t.word 0x24020002\n\t.word 0xAD830000\n\t.word 0xA1020003\n\t.word 0x25620024\n\t.word 0x10400016\n\t.word 0x24E7000C\n\t.word 0x3C03E200\n\t.word 0x91640026\n\t.word 0x91620024\n\t.word 0x000420C2\n\t.word 0x000423C0\n\t.word 0x000210C2\n\t.word 0x00021280\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x8563002A\n\t.word 0x85620028\n\t.word 0x00031823\n\t.word 0x00031880\n\t.word 0x306303E0\n\t.word 0x00832025\n\t.word 0x00021023\n\t.word 0x304200FF\n\t.word 0x000210C3\n\t.word 0x00822025\n\t.word 0x08068BD9\n\t.word 0xAD040004\n\t.L801A2F60:\n\t.word 0xAD000004\n\t.L801A2F64:\n\t.word 0x8D030000\n\t.word 0xAD000008\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xAD030000\n\t.word 0x8D820000\n\t.word 0x08068BED\n\t.word 0x010E1824\n\t.L801A2F8C:\n\t.word 0x25290034\n\t.word 0x8CE30000\n\t.word 0x8D820000\n\t.word 0x00781824\n\t.word 0x004E1024\n\t.word 0x00621825\n\t.word 0xACE30000\n\t.word 0x00EE1824\n\t.word 0x8D820000\n\t.word 0x24E70034\n\t.L801A2FB4:\n\t.word 0x00581024\n\t.word 0x00431025\n\t.word 0xAD820000\n\t.L801A2FC0:\n\t.word 0x24A50001\n\t.word 0x25AD0024\n\t.word 0x00A6102A\n\t.word 0x1440FE7B\n\t.word 0x25EF0024\n\t.L801A2FD4:\n\t.word 0xAD6F002C\n\t.word 0x00E01021\n\t.word 0x8FB20008\n\t.word 0x8FB10004\n\t.word 0x8FB00000\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x688 */


/* $t4-$t6 hold the shifted far-colour components in this overlay. */
#define UVB_SetFarColor(r0, r1, r2) __asm__ volatile ( \
    "sll    $t4, %0, 4;"                              \
    "sll    $t5, %1, 4;"                              \
    "sll    $t6, %2, 4;"                              \
    "ctc2   $t4, $21;"                                \
    "ctc2   $t5, $22;"                                \
    "ctc2   $t6, $23"                                 \
    :                                                 \
    : "r"(r0), "r"(r1), "r"(r2)                       \
    : "$12", "$13", "$14")

extern UvbTri *func_801A0B1C(UvbBuild *, u32 *, s32, UvbTri *);
extern UvbQuad *func_801A0E04(UvbBuild *, u32 *, s32, UvbQuad *);
extern s32 func_801A1144(UvbBuild *, u32 *, s32, s32);
extern s32 func_801A16C4(UvbBuild *, u32 *, s32, s32);
extern UvbTri *func_801A1CE4(UvbBuild *, u32 *, s32, UvbTri *);
extern s32 func_801A2008(UvbBuild *, u32 *, s32, s32);
extern s32 func_801A23AC(UvbBuild *, u32 *, s32, s32);
extern s32 func_801A296C(UvbBuild *, u32 *, s32, s32);

s32 func_801A2FF4(UvbBuild *arg0, u32 *arg1, s32 arg2, s32 arg3) {
    s32 *v1;

    if (!(arg0->flags & 0x2000)) {
        arg0->verts = (u32 *)((u8 *)arg0->stream + 8);
    }
    v1 = (s32 *)((u8 *)arg0->stream + *(s32 *)arg0->stream);
    arg0->cursor = v1;
    UVB_SetFarColor(arg0->r, arg0->g, arg0->b);

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_801A0B1C(arg0, arg1, arg2, (UvbTri *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = (s32)func_801A0E04(arg0, arg1, arg2, (UvbQuad *)arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A1144(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A16C4(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A1CE4(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A2008(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A23AC(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }

    v1 = arg0->cursor;
    if (*v1 != 0) {
        arg3 = func_801A296C(arg0, arg1, arg2, arg3);
    } else {
        arg0->cursor = v1 + 1;
    }
    return arg3;
}

#undef UVB_SetFarColor

void func_801A3220(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x18);

    if (p != NULL) {
        p[0x28]--;
    }
}

extern void *func_800B2A84(void *, s32);
extern void *func_801A3248__clone(void *, void *, s32, EffectEntity *) __asm__("func_801A3248");
void *func_801A3248__clone(void *pool, void *task, s32 stride,
                      EffectEntity *owner) {
    EffectEntity *node = func_800B2A84(pool, task);
    s32 *clear;
    s32 words;
    s32 i;

    if (node == NULL) {
        return NULL;
    }
    clear = (s32 *)&node->animSet;
    stride = stride - 0xC;
    words = stride / 4;
    for (i = 0; i < words; i++) {
        *clear = 0;
        clear++;
    }
    if (owner == NULL) {
        node->unk018 = NULL;
        node->unk014 = NULL;
        /* A root drives its own geometry, so it is its own model. */
        node->unk010 = (EffectModel *)node;
    } else {
        if (owner->unk014 == NULL) {
            node->unk014 = (EffectModel *)node;
        } else {
            node->unk014 = owner->unk014;
        }
        node->unk018 = owner;
        node->unk010 = owner->unk010;
        node->animSet = owner->animSet;
        node->pos = owner->pos;
        node->unk02A = owner->unk02A;
        node->unk02B = owner->unk02B;
        node->unk02E = owner->unk02E;
        node->unk02F = owner->unk02F;
        owner->wait++;
        node->unk02C = node->animSet->anims[node->unk02A].unk000;
        node->unk02D =
            node->animSet->anims[node->unk02A].parts[node->unk02B].unk000;
    }
    return node;
}

void func_801A33D4(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    SVECTOR top;
    SVECTOR bottom;

    if (!(slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
        return;
    }
    func_800B3960(slot, 0xF0, 0, &top);
    func_800B3960(slot, 0xF1, 0, &bottom);
    entity->unk040.vx = top.vx;
    entity->unk040.vy = top.vy;
    entity->unk040.vz = top.vz;
    entity->unk038.vx = (top.vx + bottom.vx) / 2;
    entity->unk038.vy = (top.vy + bottom.vy) / 2;
    entity->unk038.vz = (top.vz + bottom.vz) / 2;
    entity->unk030.vx = bottom.vx;
    entity->unk030.vy = slot->unk024;
    entity->unk030.vz = bottom.vz;
}

void func_801A3508(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A3538(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A3568(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A3598(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->animSet->slot];
    SVECTOR top;
    SVECTOR bottom;

    if (!(slot->flags & BATTLE_SLOT_FLAG_UNK02)) {
        return;
    }
    func_800B3960(slot, 0xF0, 0, &top);
    func_800B3960(slot, 0xF1, 0, &bottom);
    entity->unk040.vx = top.vx;
    entity->unk040.vy = top.vy;
    entity->unk040.vz = top.vz;
    entity->unk038.vx = (top.vx + bottom.vx) / 2;
    entity->unk038.vy = (top.vy + bottom.vy) / 2;
    entity->unk038.vz = (top.vz + bottom.vz) / 2;
    entity->unk030.vx = bottom.vx;
    entity->unk030.vy = slot->unk024;
    entity->unk030.vz = bottom.vz;
}

void func_801A36D4(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x30, 8);
}

void func_801A3704(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x38, 8);
}

void func_801A3734(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x10);

    memcpy(arg1, p + 0x40, 8);
}

void func_801A3764(u8* arg0) {
    EffectEntity *entity = (EffectEntity *)arg0;
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectSkeleton *skeleton = slot->mesh->skeleton;
    EffectJoint *joint = skeleton->joints;
    EffectBoundsScratch *b = func_800B3698(sizeof(EffectBoundsScratch));
    SVECTOR *bounds;
    s32 i;
    s16 x = joint->mtx.t[0];
    s16 y;
    s16 z;

    b->max.vx = x;
    b->min.vx = x;
    y = joint->mtx.t[1];
    b->max.vy = y;
    b->min.vy = y;
    z = joint->mtx.t[2];
    b->max.vz = z;
    b->min.vz = z;
    b->v.vx = 0;
    b->v.vy = 0;
    joint = &skeleton->joints[1];
    for (i = 1; i < skeleton->count; i++) {
        SetRotMatrix(&joint->mtx);
        SetTransMatrix(&joint->mtx);
        b->v.vz = -joint->unk002;
        gte_ldv0(&b->v);
        gte_mvmva(1, 0, 0, 0, 0);
        gte_stlvnl(&b->pos);
        gte_stflg(&b->flag);
        if (b->pos.vx < b->min.vx) {
            b->min.vx = b->pos.vx;
        } else if (b->max.vx < b->pos.vx) {
            b->max.vx = b->pos.vx;
        }
        if (b->pos.vy < b->min.vy) {
            b->min.vy = b->pos.vy;
        } else if (b->max.vy < b->pos.vy) {
            b->max.vy = b->pos.vy;
        }
        if (b->pos.vz < b->min.vz) {
            b->min.vz = b->pos.vz;
        } else if (b->max.vz < b->pos.vz) {
            b->max.vz = b->pos.vz;
        }
        joint++;
    }
    bounds = (SVECTOR *)entity->unk048;
    bounds[0] = b->min;
    bounds[1] = b->max;
    func_800B36B8(sizeof(EffectBoundsScratch));
}

void func_801A39B0(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    memcpy(arg1, p + 0x48, 8);
    memcpy(arg2, p + 0x50, 8);
}

s32 func_801A3A00(void *arg0) {
    typedef struct { u16 pad[0x24]; u16 f48, f4A, f4C, pad4E, f50, f52, f54; } Inner;
    Inner *p = *(Inner **)((u8 *)arg0 + 0x14);
    s16 x = (s16) (p->f50 - p->f48);
    s16 y = (s16) (p->f52 - p->f4A);
    s16 z = (s16) (p->f54 - p->f4C);

    if (x > y) {
        if (x > z) {
            return x / 2;
        }
        return z / 2;
    }
    if (y > z) {
        return y / 2;
    }
    return z / 2;
}

s16 func_801A3AA4(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);
    s16 diff = *(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A);

    return diff / 2;
}

s32 func_801A3AD4(void *arg0) {
    typedef struct { u8 pad[0x48]; u32 unk48, unk4C, unk50, unk54; } Inner;
    typedef struct { u8 pad[0x14]; Inner *unk14; } Outer;
    Outer *o = arg0;
    s32 temp_v1 = (u16) o->unk14->unk50 - (u16) o->unk14->unk48;
    s32 temp_a0 = (u16) o->unk14->unk54 - (u16) o->unk14->unk4C;
    s32 val_v1 = (s16) temp_v1;
    s32 val_a0 = (s16) temp_a0;

    if (val_v1 > val_a0) {
        return (val_v1 + (s32) ((u32) (temp_v1 << 0x10) >> 0x1F)) >> 1;
    }
    return (val_a0 + (s32) ((u32) (temp_a0 << 0x10) >> 0x1F)) >> 1;
}

s16 func_801A3B2C(u8 *arg0) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    return (s16)(*(u16 *)(p + 0x52) - *(u16 *)(p + 0x4A));
}

s16 func_801A3B50(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMax.vy;
}

s16 func_801A3B98(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];

    return slot->pos.vy + entity->unk014->boundsMin.vy;
}

s16 func_801A3BE0(EffectEntity *entity) {
    BattleEffectSlot *slot = &D_800EF2D0[entity->unk02D];
    EffectModel *model = entity->unk014;
    s16 height = model->boundsMax.vy - model->boundsMin.vy;
    s16 offset = (rand() & 0xFFF) * height / 4096;

    return slot->pos.vy + model->boundsMax.vy - offset / 2;
}

s16 func_801A3C98(EffectEntity *arg0) {
    EffectModel *model = arg0->unk014;

    return D_800EF2D0[arg0->unk02D].pos.vy +
           (model->boundsMax.vy + model->boundsMin.vy) / 2;
}

void func_801A3CEC(u8 *arg0, u8 *arg1) {
    u8 *p = *(u8 **)(arg0 + 0x14);

    *(s16 *)(arg1 + 0x00) = (*(s16 *)(p + 0x50) + *(s16 *)(p + 0x48)) / 2;
    *(s16 *)(arg1 + 0x02) = (*(s16 *)(p + 0x52) + *(s16 *)(p + 0x4A)) / 2;
    *(s16 *)(arg1 + 0x04) = (*(s16 *)(p + 0x54) + *(s16 *)(p + 0x4C)) / 2;
}

void func_801A3D58(s32 *dst, s32 count) {
    s32 i;
    for (i = 0; i < count / 4; i++) {
        *dst++ = 0;
    }
}

extern s32 rand(void);
s32 func_801A3D90(s32 arg0, s32 arg1) {
    s32 delta;
    s32 rem;

    if (arg0 == arg1) {
        return arg0;
    }
    delta = arg1 - arg0;
    rem = rand() % delta;
    if (delta >= 0) {
        rem = rem + arg0;
    } else {
        rem = arg0 - rem;
    }
    return rem;
}

s32 func_801A3E14(s32 arg0, s32 arg1) {
    register s32 var_s1 asm("s1");
    s32 temp_s0;

    if (arg0 == arg1) {
        return arg0;
    }
    temp_s0 = arg1 - arg0;
    var_s1 = rand();
    var_s1 = (s32) (var_s1 * rand()) % temp_s0;
    if (temp_s0 >= 0) {
        var_s1 += arg0;
    } else {
        var_s1 = arg0 - var_s1;
    }
    return var_s1;
}

void func_801A3EB8(s32 *arg0, s32 *arg1, s32 *arg2) {
    arg0[0] = func_801A3E14(arg1[0], arg2[0]);
    arg0[1] = func_801A3E14(arg1[1], arg2[1]);
    arg0[2] = func_801A3E14(arg1[2], arg2[2]);
}

void func_801A3F30(s32 *arg0, MATRIX *m) {
    s16 rot[3];
    s32 v;

    v = arg0[0];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[0] = v >> 16;
    v = arg0[1];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[1] = v >> 16;
    v = arg0[2];
    if (v < 0) {
        v = v + 0xFFFF;
    }
    rot[2] = v >> 16;
    func_801A060C((u16 *)m);
    if (rot[2]) {
        func_801A0960(m, rot[2]);
    }
    if (rot[0]) {
        func_801A0644(m, rot[0]);
    }
    if (rot[1]) {
        func_801A07D4(m, rot[1]);
    }
}

s32 func_801A3FFC(s32 arg0, u32 arg1) {
    s32 half = (s32) ((arg1 >> 0x1F) + arg1) >> 1;
    s32 v = func_801A3E14(-half, half) + arg0;

    if (v >= 0) {
        while (v > 0x0FFFFFFF) {
            v -= 0x10000000;
        }
    } else {
        while (v <= 0) {
            v += 0x10000000;
        }
    }
    return v;
}

void func_801A4090(s32 *out, s32 *a, s32 *b) {
    out[0] = func_801A3FFC(a[0], b[0]);
    out[1] = func_801A3FFC(a[1], b[1]);
    out[2] = func_801A3FFC(a[2], b[2]);
}

s32 func_801A4108(s16 arg0, s16 arg1) {
    s32 half = arg1 / 2;
    s32 v = func_801A3D90(-half, half) + arg0;

    if (v >= 0) {
        while (v >= 0x1000) {
            v -= 0x1000;
        }
    } else {
        while (v <= 0) {
            v += 0x1000;
        }
    }
    return v;
}

void func_801A4198(s16 *out, s16 *a, s16 *b) {
    out[0] = func_801A4108(a[0], b[0]);
    out[1] = func_801A4108(a[1], b[1]);
    out[2] = func_801A4108(a[2], b[2]);
}

void func_801A4210(s32 *arg0, s32 *arg1) {
    volatile s32 unused[4];

    arg1[0] = arg0[0];
    arg1[1] = arg0[1];
    arg1[2] = arg0[2];
}

void func_801A4240(s32 arg0, s32 *arg1) {
    s32 temp_v1;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;

    var_a0 = arg0;
    if (var_a0 > 0x10000) {
        var_a0 = 0x10000;
    }
    if (var_a0 < 0) {
        var_a0 = 0;
    }
    temp_v1 = *arg1;
    var_v0 = temp_v1;
    if (temp_v1 < 0) {
        var_v0 = temp_v1 + 0xFF;
    }
    var_v0_2 = (var_v0 >> 8) * var_a0;
    if (var_v0_2 < 0) {
        var_v0_2 += 0xFF;
    }
    *arg1 = temp_v1 - (var_v0_2 >> 8);
}

void func_801A429C(s32 arg0, s32 *arg1) {
    volatile s32 unused[4];
    s32 temp_a2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_a0;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;

    var_a0 = arg0;
    if (var_a0 > 0x10000) var_a0 = 0x10000;
    if (var_a0 < 0) var_a0 = 0;
    temp_v1 = arg1[0];
    var_v0 = temp_v1;
    if (temp_v1 < 0) var_v0 = temp_v1 + 0xFF;
    var_v0_2 = (var_v0 >> 8) * var_a0;
    if (var_v0_2 < 0) var_v0_2 += 0xFF;
    arg1[0] = temp_v1 - (var_v0_2 >> 8);

    temp_a2 = arg1[1];
    var_v0_3 = temp_a2;
    if (temp_a2 < 0) var_v0_3 = temp_a2 + 0xFF;
    var_v0_4 = (var_v0_3 >> 8) * var_a0;
    if (var_v0_4 < 0) var_v0_4 += 0xFF;
    arg1[1] = temp_a2 - (var_v0_4 >> 8);

    temp_v1_2 = arg1[2];
    var_v0_5 = temp_v1_2;
    if (temp_v1_2 < 0) var_v0_5 = temp_v1_2 + 0xFF;
    var_v0_6 = (var_v0_5 >> 8) * var_a0;
    if (var_v0_6 < 0) var_v0_6 += 0xFF;
    arg1[2] = temp_v1_2 - (var_v0_6 >> 8);
}

typedef struct {
    u8 pad000[0x1CA];
    s16 idx;
} func_801A4368_Particle;

typedef struct {
    u8 pad000[0x12C];
    u8 *targets;
    u8 *framesA;
    u8 *framesB;
    s16 *weights;
} func_801A4368_Step;

typedef struct {
    s32 unk000;
    s32 count;
    SVECTOR points[1];
} func_801A4368_PointSet;

typedef struct {
    u8 pad000[0x22C];
    func_801A4368_PointSet **targets;
    func_801A4368_PointSet **frames;
} func_801A4368_DrawList;

extern func_801A4368_DrawList *D_801D4894__801A4368 __asm__("D_801D4894");

void func_801A4368(func_801A4368_Particle *particle, func_801A4368_Step *step) {
    u8 *dstId = &step->targets[particle->idx];
    u8 *srcAId = &step->framesA[particle->idx];
    u8 *srcBId = &step->framesB[particle->idx];
    func_801A4368_PointSet *target = D_801D4894__801A4368->targets[*dstId];
    func_801A4368_PointSet *a = D_801D4894__801A4368->frames[*srcAId];
    func_801A4368_PointSet *b = D_801D4894__801A4368->frames[*srcBId];

    if (a != NULL && b != NULL) {
        s32 *weight = func_800B3698(8);
        SVECTOR *out = target->points;
        SVECTOR *pa = a->points;
        SVECTOR *pb = b->points;
        s32 i = 0;
        s32 t = step->weights[particle->idx];
        s32 n = target->count;

        weight[1] = t;
        weight[0] = ONE - t;
        for (; i < n; i++) {
            gte_lddp(weight[0]);
            gte_ldsv(pa);
            gte_gpf1();
            pa++;
            gte_lddp(weight[1]);
            gte_ldsv(pb);
            gte_gpl1();
            pb++;
            gte_stsv(out);
            out++;
        }
        func_800B36B8(8);
    }
}


typedef struct func_801A4788_particle {
    u8 pad000[0x4];
    struct func_801A4788_particle *next;
    s16 unk008;
    u8 pad00A[0x170 - 0xA];
    void *stream;
    u8 pad174[0x1D6 - 0x174];
    u8 idx;
} func_801A4788_particle;

typedef struct {
    u8 pad000[0x16];
    u8 mode;
} func_801A4788_step;

typedef struct {
    u8 pad000[0x2C];
    func_801A4788_particle *head;
    u8 pad030[0x224 - 0x30];
    func_801A4788_step **sources;
} func_801A4788_list;

extern func_801A4788_list *D_801D4894__late __asm__("D_801D4894");
extern void func_801A44FC(func_801A4788_particle *, func_801A4788_step *);
typedef struct { /* local view of one func_801A44FC emit frame */
    /* 0x00 */ s32 unk000; // word copied in from below the particle stream pointer at entry
    /* 0x04 */ u8 pad004[0x8]; // gap covering four up through twelve keeps the unaligned transfer region and every later member on its binary offset
    /* 0x0C */ s32 unk00C; // duplicate of particle field near 0x1CE on that branch
    /* 0x10 */ s32 unk010;
    /* 0x14 */ u32 flags; // zero, plus 0x30 when the step record at 0x3A is clear
    /* 0x18 */ u16 unk018;
    /* 0x1A */ u16 unk01A; // frame counter updated from D_801D4894 on one path
    /* 0x1C */ u16 unk01C;
    /* 0x1E */ u16 unk01E;
    /* 0x20 */ u16 unk020; // shared prefix writes 0x100 here and below the branches
    /* 0x22 */ u16 unk022;
    /* 0x24 */ u16 unk024;
    /* 0x26 */ u16 unk026;
    /* 0x28 */ u16 unk028; // 0x80 on the frame-copy path, otherwise 0x100
    /* 0x2A */ u16 unk02A;
    u8 pad02C[0x94];
    /* 0xC0 */ s32 unk0C0; // per-copy group values written once for each iteration of the alternating loop
    /* 0xC4 */ s32 unk0C4;
    /* 0xC8 */ s32 unk0C8;
} func_801A44FC_frame; // one slot per emit at D_801D45E8 cursor - 0x68, stride 0x68

typedef struct { /* local view of the caller's step record */
    /* 0x3A */ s16 unk03A; // signed half like the target load for it
} func_801A44FC_stepView;

typedef struct { /* local view of the caller's particle record */
    /* 0xAC */ MATRIX matrix; // rotation and translation uploaded to the GTE per emit
    u8 pad0CC[0x62];
    /* 0x16C */ s32 unk16C; // copied into frame bytes eight through eleven unaligned
    /* 0x170 */ s32 unk170; // first word stored into a fresh frame at entry
    /* 0x1CE */ u16 unk1CE;
    /* 0x1D6 */ u8 pathFlag; // selects the shared emitter block versus its alternate path
    /* 0x1D8 */ u8 copies; // number of GTE uploads to run in the alternating loop
} func_801A4788_particleView;

typedef struct { /* view of D_801D4894 for the frame counter field used here */
    u8 pad000[0x2A];
    /* 0x2A */ u16 unk02A; // incremented by two and masked with 0x7F per copy-path emit
} func_801A44FC_counterView;

extern u8 *D_frame_a44fc __asm__("D_801D45E8");
extern func_801A44FC_counterView *D_list4894_view __asm__("D_801D4894");
extern s32 D_primCursor_a44fc __asm__("D_801D50AC"); // one word that holds a cursor value like every traffic site reads and writes directly through its address view below; binary's own saved register walk proves this pairing.

void func_801A44FC(func_801A4788_particle *arg0, func_801A4788_step *step) {
    u8 *frameBytes;
    func_801A44FC_frame *frame;
    func_801A4788_particleView *pv = (func_801A4788_particleView *)arg0;
    u8 *cursor;
    func_801A4788_particleView *pvAlt;             // aliases the search kept to reproduce target's duplicated register paths through both base pointers instead of rebuilding every site from one variable
    func_801A44FC_frame *frameAlt;
    s32 *primSlot;                   // carries the slot's address in the callee saved register pattern binary keeps between load and both call sites; single star because every dereference feeds scalar traffic here instead of another level of pointer.
    u32 val;
    s32 i;

    cursor = D_frame_a44fc;               // one loaded pointer value stays live in a register from here on, like binary carrying it whole across every store below  // hoisted back ahead of every reader matching binary which carries this shared value from entry onward under register pressure below
    frameBytes = cursor - 0x68;
    D_frame_a44fc = frameBytes; // the cursor tracks this frame while its fields fill in, then advances again at exit
    frame = (func_801A44FC_frame *)frameBytes;
    frame->unk000 = pv->unk170;
    frame->flags = 0;
    if (!((const func_801A44FC_stepView *)step)->unk03A) {
        frame->flags = 0x30;
    }
    pvAlt = pv;                     // same duplication for the particle base one statement later in target's schedule

    if (pv->unk1CE != 0) {
        {   u32 merged_;                    // the full unaligned word rides this one register between target's paired half moves exactly as v0 spans them in binary
            __asm__ __volatile__("lwl %0, 367(%1)\n\tlwr %0, 364(%1)"
                : "=&r"(merged_)
                : "r"((const char *)arg0));
            __asm__ __volatile__("swl %0, -93(%1)\n\tswr %0, -96(%1)"
                : : "r"(merged_), "r"((const char *)cursor));
        }
        frame->flags |= 0xC0;
        frame->unk00C = pv->unk1CE; // stored once more below, after reloading it from the particle
    }

    frameAlt = frame;               // mirror assignment placed exactly where binary carries a second copy into the following stores
    frame->unk010 = 0;
    frame->unk01E = 0;
    frame->unk01C = 0;
        val = 0x80;
    frame->unk022 = (u16)val;
    frame->unk020 = (u16)val;

    if ((pvAlt->pathFlag == 1) || (pv->pathFlag == 2)) { // both halves of the select read through different aliases because that is how binary tests them with separate compares against constants
        frame->unk024 = 0;
        frame->unk026 = 0;
    val = 0x100;
        frame->unk028 = (u16)val;
        frame->unk02A = (u16)val;
        frame->unk018 = 0;

        val = D_list4894_view->unk02A + 2; // per-emit counter lives in the shared list record at 0x2A, wrapped into seven bits
        val = val & 0x7F;           // written the way the search found it instead of compound assignment, unchanged semantics either way
        D_list4894_view->unk02A = (u16)val;
        frame->unk01A = (u16)val;
    } else {
        frame->unk018 = 0;
        frameAlt->unk01A = 0;       // rejection path stores through the duplicate alias like target's block does at its matching position
        frame->unk026 = 0;
        frame->unk024 = 0;
        val = 0x100;
        frame->unk02A = (u16)val;
        frame->unk028 = (u16)val;
    }

            primSlot = &D_primCursor_a44fc; // bound exactly where binary loads its own before dispatching on copy counts

    if (pv->copies == 1) { // single emit uploads one matrix straight from the particle payload and allocates through it
        __asm__ __volatile__("lw $12, 0(%0)\n\tlw $13, 4(%0)\n\tctc2 $12, $0\n\tctc2 $13, $1\n\tlw $12, 8(%0)\n\tlw $13, 12(%0)\n\tlw $14, 16(%0)\n\tctc2 $12, $2\n\tctc2 $13, $3\n\tctc2 $14, $4"
            : : "r"(&pv->matrix) : "$12", "$13", "$14");                   // upload pair pinned to absolute registers as binary's region does instead of through the SDK macros free choice
        __asm__ __volatile__("lw $12, 20(%0)\n\tlw $13, 24(%0)\n\tctc2 $12, $5\n\tlw $14, 28(%0)\n\tctc2 $13, $6\n\tctc2 $14, $7"
            : : "r"(&pv->matrix) : "$12", "$13", "$14");                   // second half of the same pinned pattern for both upload sites below and above this block alike
        *primSlot = func_801A2FF4((UvbBuild *)frame, &D_800FA5E8->ot[0], 2, *primSlot); // single emit direct global traffic restored after the address hoist proved unnecessary beside these shapes
    } else if (pv->copies != 0) { // a zero count exits straight to advancing the cursor; the binary tests it separately before entering its loop
        for (i = 0; i < pv->copies; i++) { // the limit reloads each pass because allocator calls may alias it
            frame->unk0C0 = *(const s16 *)(((const u8 *)arg0 + 0x19C) + (i * 8)); // three sign extended shorts per eight byte group fill this iteration's slot fields, written through the extra parenthesization binary keeps in its address arithmetic
            frame->unk0C4 = *(const s16 *)(((const u8 *)arg0 + 0x19E) + (i * 8)); // same grouping on the middle halfword of each group
            frame->unk0C8 = *(const s16 *)(((const u8 *)arg0 + 0x1A0) + (i * 8)); // and the last one per iteration likewise
            __asm__ __volatile__("lw $12, 0(%0)\n\tlw $13, 4(%0)\n\tctc2 $12, $0\n\tctc2 $13, $1\n\tlw $12, 8(%0)\n\tlw $13, 12(%0)\n\tlw $14, 16(%0)\n\tctc2 $12, $2\n\tctc2 $13, $3\n\tctc2 $14, $4"
                : : "r"(&pv->matrix) : "$12", "$13", "$14");                   // identical pinned upload pair inside the alternating copy loop where binary loads through its saved walk register every pass
            __asm__ __volatile__("lw $12, 20(%0)\n\tlw $13, 24(%0)\n\tctc2 $12, $5\n\tlw $14, 28(%0)\n\tctc2 $13, $6\n\tctc2 $14, $7"
                : : "r"(&pv->matrix) : "$12", "$13", "$14");                   // remaining register pair closes the loop upload exactly as measured in target words
            *primSlot = func_801A2FF4((UvbBuild *)frame, &D_800FA5E8->ot[0], 2, *primSlot); // direct global read and write here too replacing the hoisted slot variable that measured against these other shapes
        }
    }
    D_frame_a44fc += 0x68; // advance the emit cursor past this frame, mirroring the reload add store pair at binary exit
}


void func_801A4788(void) {
    func_801A4788_particle *particle = D_801D4894__late->head;

    while (particle != NULL) {
        if (particle->unk008 == 1) {
            func_801A4788_step *step = D_801D4894__late->sources[particle->idx];

            if ((u32)(step->mode - 4) < 2 && particle->stream != NULL) {
                func_801A44FC(particle, step);
            }
        }
        particle = particle->next;
    }
}

extern void func_801A060C(u16 *arg0);
extern void func_801A0644(MATRIX *m, s32 angle);
extern void func_801A07D4(MATRIX *m, s32 angle);
extern void func_801A0960(MATRIX *m, s32 angle);
extern void func_801A4240(s32 arg0, s32 *arg1);
extern void func_801A429C(s32 arg0, s32 *arg1);

typedef struct {
    /* 0x00 */ u8 pad000[0x2C];
    /* 0x2C */ MATRIX mtx;
    /* 0x4C */ VECTOR pos;
} func_801A4840_Emitter;

typedef struct func_801A4840_Particle {
    /* 0x000 */ u8 pad000[0xC];
    /* 0x00C */ MATRIX poses[2];
    /* 0x04C */ u8 pad04C[0xCC - 0x4C];
    /* 0x0CC */ SVECTOR angle;
    /* 0x0D4 */ u8 pad0D4[0xDC - 0xD4];
    /* 0x0DC */ VECTOR pos[4];
    /* 0x11C */ VECTOR lastPos;
    /* 0x12C */ VECTOR offset[4];
    /* 0x16C */ u8 pad16C[0x174 - 0x16C];
    /* 0x174 */ s32 spin[4];
    /* 0x184 */ s32 spinRate[4];
    /* 0x194 */ SVECTOR angleBase;
    /* 0x19C */ u8 pad19C[0x1BC - 0x19C];
    /* 0x1BC */ func_801A4840_Emitter *owner;
    /* 0x1C0 */ u8 pad1C0[0x1CA - 0x1C0];
    /* 0x1CA */ s16 unk1CA;
    /* 0x1CC */ u8 pad1CC[0x1D8 - 0x1CC];
    /* 0x1D8 */ u8 copies;
    /* 0x1D9 */ u8 pad1D9;
    /* 0x1DA */ s16 unk1DA;
    /* 0x1DC */ s32 unk1DC;
    /* 0x1E0 */ VECTOR vel[4];
    /* 0x220 */ VECTOR accel[4];
    /* 0x260 */ VECTOR jerk[4];
} func_801A4840_Particle; /* 0x2A0 */

typedef struct {
    /* 0x00 */ u8 pad000[0x1B];
    /* 0x1B */ u8 unk01B;
    /* 0x1C */ u8 pad01C[0x1D - 0x1C];
    /* 0x1D */ u8 unk01D;
    /* 0x1E */ u8 pad01E[0x22 - 0x1E];
    /* 0x22 */ u8 unk022;
    /* 0x23 */ u8 pad023[0x26 - 0x23];
    /* 0x26 */ u8 unk026;
    /* 0x27 */ u8 unk027;
    /* 0x28 */ u8 pad028[0xD8 - 0x28];
    /* 0xD8 */ u16 *unk0D8, *unk0DC, *unk0E0;
    /* 0xE4 */ u8 pad0E4[0x13C - 0xE4];
    /* 0x13C */ s16 *unk13C, *unk140, *unk144;
} func_801A4840_Step; /* 0x148 */

extern void func_801A4840_FadeVector(s32, VECTOR *) __asm__("func_801A429C");
extern void func_801A4840_Identity(MATRIX *) __asm__("func_801A060C");
extern MATRIX *D_801D45E4;

void func_801A4840(func_801A4840_Particle *particle, func_801A4840_Step *step) {
    VECTOR posed[4];
    VECTOR spinOffset;
    VECTOR spun;
    MATRIX m;
    s32 i;

    particle->angle = particle->angleBase;
    particle->angle.vx += step->unk0D8[particle->unk1CA];
    particle->angle.vy += step->unk0DC[particle->unk1CA];
    particle->angle.vz += step->unk0E0[particle->unk1CA];
    particle->angle.vx &= 0xFFF;
    particle->angle.vy &= 0xFFF;
    particle->angle.vz &= 0xFFF;
    particle->lastPos = particle->pos[0];
    switch (step->unk027) {
    case 0:
        for (i = 0; i < particle->copies; i++) {
            if (particle->spinRate != NULL || particle->spin != NULL) {
                particle->spin[i] += particle->spinRate[i];
                if (particle->unk1DA != 0) {
                    func_801A4240(particle->unk1DA, &particle->spin[i]);
                }
                spinOffset.vx = 0;
                spinOffset.vy = -particle->spin[i];
                spinOffset.vz = 0;
                ApplyMatrixLV(&particle->poses[i], &spinOffset, &spun);
                particle->offset[i].vx += spun.vx;
                particle->offset[i].vy += spun.vy;
                particle->offset[i].vz += spun.vz;
            }
            particle->accel[i].vx += particle->jerk[i].vx;
            particle->accel[i].vy += particle->jerk[i].vy;
            particle->accel[i].vz += particle->jerk[i].vz;
            particle->vel[i].vx += particle->accel[i].vx;
            particle->vel[i].vy += particle->accel[i].vy;
            particle->vel[i].vz += particle->accel[i].vz;
            particle->vel[i].vy += particle->unk1DC;
            if (particle->unk1DA != 0) {
                func_801A4840_FadeVector(particle->unk1DA, &particle->vel[i]);
            }
            particle->offset[i].vx += particle->vel[i].vx;
            particle->offset[i].vy += particle->vel[i].vy;
            particle->offset[i].vz += particle->vel[i].vz;
        }
        break;
    case 1:
        for (i = 0; i < particle->copies; i++) {
            particle->offset[i].vx = step->unk13C[particle->unk1CA] << 16;
            particle->offset[i].vy = step->unk140[particle->unk1CA] << 16;
            particle->offset[i].vz = step->unk144[particle->unk1CA] << 16;
            if (particle->owner != NULL) {
                m = particle->owner->mtx;
            }
            func_801A4840_Identity(&m);
            ApplyMatrixLV(&m, &particle->offset[i], &particle->offset[i]);
        }
        break;
    }
    if (step->unk026 == 1) {
        func_801A4840_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            func_801A4840_Identity(&m);
            if (owner != NULL) {
                m = owner->mtx;
            }
            if (particle->angle.vz != 0) {
                func_801A0960(&m, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A0644(&m, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A07D4(&m, particle->angle.vy);
            }
            break;
        case 1:
            func_801A4840_Identity(&m);
            if (owner != NULL) {
                m = owner->mtx;
            }
            if (particle->angle.vy != 0) {
                func_801A07D4(&m, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A0644(&m, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A0960(&m, particle->angle.vz);
            }
            break;
        case 2:
            TransposeMatrix(D_801D45E4, &m);
            if (particle->angle.vz != 0) {
                func_801A0960(&m, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A0644(&m, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A07D4(&m, particle->angle.vy);
            }
            break;
        case 3:
            TransposeMatrix(D_801D45E4, &m);
            if (particle->angle.vy != 0) {
                func_801A07D4(&m, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A0644(&m, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A0960(&m, particle->angle.vz);
            }
            break;
        }
        for (i = 0; i < particle->copies; i++) {
            ApplyMatrixLV(&m, &particle->offset[i], &posed[i]);
        }
    } else {
        for (i = 0; i < particle->copies; i++) {
            posed[i] = particle->offset[i];
        }
    }
    switch (step->unk022) {
    case 0:
        for (i = 0; i < particle->copies; i++) {
            particle->pos[i] = posed[i];
        }
        break;
    case 1: {
        func_801A4840_Emitter *owner = particle->owner;

        if (owner != NULL) {
            for (i = 0; i < particle->copies; i++) {
                particle->pos[i] = owner->pos;
                particle->pos[i].vx += posed[i].vx;
                particle->pos[i].vy += posed[i].vy;
                particle->pos[i].vz += posed[i].vz;
            }
        }
        break;
    }
    }
    if (step->unk01B == 1) {
        for (i = 0; i < particle->copies; i++) {
            particle->pos[i].vy = 0;
        }
    }
}

typedef struct { u8 pad[0x16]; u8 mode; } func_801A5048_arg1;
typedef struct { u8 pad[0x1D0]; u8 unk1D0; u8 unk1D1; u8 unk1D2; u8 unk1D3; u8 unk1D4; u8 unk1D5; } func_801A5048_arg0;

void func_801A5048(func_801A5048_arg0 *particle, func_801A5048_arg1 *step) {
    switch (step->mode) {
    case 0:
        particle->unk1D0++;
        if (particle->unk1D1 < particle->unk1D0) {
            particle->unk1D0 = 0;
            particle->unk1D2 = 1;
        }
        break;
    case 2:
        particle->unk1D0++;
        if (particle->unk1D4 < particle->unk1D0) {
            if (particle->unk1D5 != 0) {
                particle->unk1D5--;
                particle->unk1D0 = particle->unk1D3;
            }
        }
        if (particle->unk1D0 > particle->unk1D1) {
            particle->unk1D0 = 0;
            particle->unk1D2 = 1;
        }
        break;
    case 1:
        particle->unk1D0++;
        if (particle->unk1D1 < particle->unk1D0) {
            particle->unk1D0 = 0;
        }
        break;
    }
}

typedef struct {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 code;
} func_801A513C_Color; /* 0x04 */
typedef struct {
    /* 0x00 */ s32 offsetX;   /**< Offset added to the point, 16.16. */
    /* 0x04 */ s32 offsetY;
    /* 0x08 */ s32 offsetZ;
    /* 0x0C */ u8 pad00C[0x11 - 0xC];
    /* 0x11 */ u8 unk011;
    /* 0x12 */ u8 unk012;     /**< Frames an emitter allocated from this source lives. */
    /* 0x13 */ u8 unk013;  /**< Frame of the list's life the source fires on. */
    /* 0x14 */ u8 pad014[0x16 - 0x14];
    /* 0x16 */ u8 mode;       /**< 4 and 5 take the late step. */
    /* 0x17 */ u8 unk017;
    /* 0x18 */ u8 unk018;
    /* 0x19 */ u8 unk019;
    /* 0x1A */ u8 unk01A;
    /* 0x1B */ u8 unk01B;     /**< Set, the pose's Y is flattened every frame. */
    /* 0x1C */ u8 unk01C;
    /* 0x1D */ u8 unk01D;     /**< Which order the pose's three turns are applied in. */
    /* 0x1E */ u8 kind;       /**< Selects which of the four steps runs. */
    /* 0x1F */ u8 unk01F;
    /* 0x20 */ u8 unk020;
    /* 0x21 */ u8 unk021;     /**< Where a spawned node's own spin comes from. */
    /* 0x22 */ u8 unk022;     /**< Where the posed offsets are written back to. */
    /* 0x23 */ u8 pad023[0x25 - 0x23];
    /* 0x25 */ u8 anchor;     /**< Which of the trail's points the motes start at. */
    /* 0x26 */ u8 unk026;     /**< Set, the pose is turned before it is applied. */
    /* 0x27 */ u8 unk027;     /**< Which way the pose's offsets are built. */
    /* 0x28 */ u8 unk028;
    /* 0x29 */ u8 unk029;
    /* 0x2A */ u8 unk02A;
    /* 0x2B */ u8 unk02B;
    /* 0x2C */ u8 unk02C;
    /* 0x2D */ u8 unk02D;
    /* 0x2E */ u8 unk02E;
    /* 0x2F */ u8 unk02F;
    /* 0x30 */ u8 unk030;
    /* 0x31 */ u8 unk031;
    /* 0x32 */ u8 pad032;
    /* 0x33 */ u8 unk033;     /**< Set, the spawn speeds are taken as they come. */
    /* 0x34 */ u8 unk034;     /**< Which way a spawned node is aimed. */
    /* 0x35 */ u8 midpoint;   /**< Set, motes start midway along the node. */
    /* 0x36 */ u8 unk036;     /**< Splits a frame's work into chunks this big. */
    /* 0x37 */ u8 unk037;     /**< Set, the source fires once per strand point. */
    /* 0x038 */ s16 unk038;   /**< Added to the node's Z once it is placed. */
    /* 0x03A */ s16 unk03A;
    /* 0x03C */ SVECTOR unk03C;
    /* 0x044 */ SVECTOR unk044;
    /* 0x04C */ s32 unk04C;
    /* 0x050 */ s32 unk050;
    /* 0x054 */ s32 unk054;
    /* 0x058 */ s32 unk058;
    /* 0x05C */ s32 unk05C;
    /* 0x060 */ s32 unk060;
    /* 0x064 */ u16 unk064;   /**< Drag a spawned node keeps its motion with. */
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ VECTOR unk068;
    /* 0x078 */ VECTOR unk078;
    /* 0x088 */ VECTOR unk088;
    /* 0x098 */ VECTOR unk098;
    /* 0x0A8 */ VECTOR unk0A8;
    /* 0x0B8 */ VECTOR unk0B8;
    /*
     * 0x0C8 to 0x144 is one table per animated property, each indexed by the
     * frame the node is showing. They are stored as offsets from the pose
     * tables' own start; @ref func_801A8CE4 turns all thirty-two into
     * addresses the first time a script uses them.
     */
    /* 0x0C8 */ u8 *unk0C8;   /**< How many motes the source takes that frame. */
    /* 0x0CC */ u16 *unk0CC;
    /* 0x0D0 */ u16 *unk0D0;
    /* 0x0D4 */ u16 *unk0D4;
    /* 0x0D8 */ u16 *unk0D8;
    /* 0x0DC */ u16 *unk0DC;
    /* 0x0E0 */ u16 *unk0E0;
    /* 0x0E4 */ u16 *unk0E4;
    /* 0x0E8 */ u16 *unk0E8;
    /* 0x0EC */ u16 *unk0EC;
    /* 0x0F0 */ u8 *unk0F0;
    /* 0x0F4 */ u8 *unk0F4;
    /* 0x0F8 */ u8 *unk0F8;
    /* 0x0FC */ u16 *unk0FC;
    /* 0x100 */ u8 *unk100;
    /* 0x104 */ u8 *unk104;
    /* 0x108 */ u8 *unk108;
    /* 0x10C */ u8 *unk10C;
    /* 0x110 */ u16 *unk110;
    /* 0x114 */ u16 *unk114;
    /* 0x118 */ u16 *unk118;
    /* 0x11C */ u16 *unk11C;
    /* 0x120 */ u16 *unk120;
    /* 0x124 */ u16 *unk124;
    /* 0x128 */ s16 *unk128;
    /* 0x12C */ u8 *targets;  /**< One target point set per frame. */
    /* 0x130 */ u8 *framesA;  /**< First source point set per frame. */
    /* 0x134 */ u8 *framesB;  /**< Second source point set per frame. */
    /* 0x138 */ s16 *weights; /**< Weight of the second source, per frame. */
    /* 0x13C */ s16 *unk13C;
    /* 0x140 */ s16 *unk140;
    /* 0x144 */ s16 *unk144;
    /* 0x148 */ SVECTOR unk148;
    /* 0x150 */ SVECTOR unk150;
} func_801A513C_Step; /* 0x158 */
typedef struct func_801A513C_Emitter {
    /* 0x00 */ struct func_801A513C_Particle *prev;
    /* 0x04 */ struct func_801A513C_Particle *next;
    /* 0x08 */ u16 unk008;
    /* 0x0A */ u8 pad00A[0x2C - 0xA];
    /* 0x2C */ MATRIX mtx;   /**< Turns the step's offset into world space. */
    /* 0x4C */ VECTOR pos;   /**< Where the mote sits, 16.16. */
    /* 0x5C */ struct func_801A513C_Particle *owner;
    /* 0x60 */ s16 unk060;    /**< Frames this spark has been drawn for. */
    /* 0x62 */ s16 unk062;    /**< Zero until it has been set up once. */
    /* 0x64 */ s16 life;      /**< Counts down; the spark unlinks at zero. */
    /* 0x66 */ u8 pad066[0x68 - 0x66];
    /* 0x68 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x69 */ u8 inUse;      /**< Cleared when the life runs out, freeing the slot. */
    /* 0x6A */ u8 unk06A;     /**< Which of the list's sources drives it. */
    /* 0x6B */ u8 unk06B;
} func_801A513C_Emitter; /* 0x6C */
typedef struct func_801A513C_Particle {
    /* 0x000 */ struct func_801A513C_Particle *prev;
    /* 0x004 */ struct func_801A513C_Particle *next;
    /* 0x008 */ s16 unk008;
    /* 0x00A */ u8 pad00A[0xC - 0xA];
    /* 0x00C */ MATRIX poses[2]; /**< One per copy; only two fit before the header. */
    /* 0x04C */ u8 pad04C[0x60 - 0x4C];
    /* 0x060 */ u16 unk060;    /**< Frames this node has been drawn for. */
    /* 0x062 */ s16 unk062;    /**< Zero until the node has been set up once. */
    /* 0x064 */ s16 life;      /**< Counts down; the node unlinks at zero. */
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x069 */ u8 unk069;
    /* 0x06A */ u8 unk06A;     /**< Which of the list's sources drives the emitter. */
    /* 0x06B */ u8 pad06B[0x8C - 0x6B];
    /* 0x08C */ MATRIX orient; /**< Turn the particles hung off this emitter inherit. */
    /* 0x0AC */ MATRIX mtx;    /**< Pose the node's model is drawn with. */
    /* 0x0CC */ SVECTOR angle; /**< This frame's turn, wrapped to a whole circle. */
    /* 0x0D4 */ s16 scaleX;    /**< This frame's scale, before it is applied. */
    /* 0x0D6 */ s16 scaleY;
    /* 0x0D8 */ s16 scaleZ;
    /* 0x0DA */ u8 pad0DA[0xDC - 0xDA];
    /* 0x0DC */ VECTOR pos[4]; /**< Where each copy sits. */
    /* 0x11C */ VECTOR lastPos; /**< Where the first copy sat last frame. */
    /* 0x12C */ VECTOR offset[4]; /**< The turned offset each copy is drawn at. */
    /* 0x16C */ func_801A513C_Color color;
    /* 0x170 */ void *stream;  /**< What the node draws -- a mesh stream or a
                                    sprite animation, by kind -- or NULL. */
    /* 0x174 */ s32 spin[4];   /**< How far each copy has spun about its pose. */
    /* 0x184 */ s32 spinRate[4];
    /* 0x194 */ SVECTOR angleBase; /**< The turn this frame's angle starts from. */
    /* 0x19C */ SVECTOR offsets[1]; /**< Where each copy past the first is placed. */
    /* 0x1A4 */ u8 pad1A4[0x1BC - 0x1A4];
    /* 0x1BC */ struct func_801A513C_Emitter *owner;
    /* 0x1C0 */ u8 pad1C0[0x1C8 - 0x1C0];
    /* 0x1C8 */ s16 unk1C8;   /**< Counts down; a step fires when it goes negative. */
    /* 0x1CA */ s16 unk1CA;   /**< Which frame of the pose the node is showing. */
    /* 0x1CC */ s16 unk1CC;   /**< Which phase of its life the node is in. */
    /* 0x1CE */ s16 unk1CE;   /**< Depth cue: zero leaves the node unshaded. */
    /* 0x1D0 */ u8 unk1D0;    /**< Frames the current step has held for. */
    /* 0x1D1 */ u8 unk1D1;    /**< How long it holds before advancing. */
    /* 0x1D2 */ u8 unk1D2;
    /* 0x1D3 */ u8 unk1D3;
    /* 0x1D4 */ u8 unk1D4;
    /* 0x1D5 */ u8 unk1D5;    /**< Repeats left before the hold gives up. */
    /* 0x1D6 */ u8 unk1D6;    /**< Which of the list's sources this node came from. */
    /* 0x1D7 */ u8 inUse;     /**< Cleared when the phase ends, freeing the slot. */
    /* 0x1D8 */ u8 copies;    /**< How many times the node draws its model. */
    /* 0x1D9 */ u8 unk1D9;
    /* 0x1DA */ s16 unk1DA;   /**< Drag: how much of each frame's motion is kept. */
    /* 0x1DC */ s32 unk1DC;   /**< Added to every copy's Y velocity each frame. */
    /* 0x1E0 */ VECTOR vel[4];
    /* 0x220 */ VECTOR accel[4];
    /* 0x260 */ VECTOR jerk[4];
} func_801A513C_Particle; /* 0x2A0 */
typedef struct func_801A513C_PointSet {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 count;
    /* 0x08 */ SVECTOR points[1];
} func_801A513C_PointSet;
typedef struct {
    /* 0x000 */ s32 spread;    /**< Distance between the two slots the effect spans. */
    /* 0x004 */ s32 parts[4];  /**< The model part each strand is built from. */
    /* 0x014 */ u16 count;
    /* 0x016 */ u16 live;      /**< Nodes still on the list. */
    /* 0x018 */ s16 age;       /**< Frames this list has been running. */
    /* 0x01A */ s16 span;      /**< How long it runs before it may finish. */
    /* 0x01C */ s16 strandLen; /**< How many points of each strand are used. */
    /* 0x01E */ s16 slot;      /**< Battle slot the effect is aimed at. */
    /* 0x020 */ s16 phase;     /**< Which stage of its life the list is in. */
    /* 0x022 */ u16 held;      /**< One bit per source: set, the source is held off. */
    /* 0x024 */ s16 unk024;
    /* 0x026 */ u8 pad026[0x2C - 0x26];
    /* 0x02C */ func_801A513C_Particle *head;
    /* 0x030 */ func_801A513C_Particle *tail;
    /* 0x034 */ u8 pad034[0x54 - 0x34];
    /* 0x054 */ VECTOR strands[5][4]; /**< The five strands the effect draws. */
    /* 0x194 */ VECTOR strandSeed;    /**< The point every strand starts from. */
    /* 0x1A4 */ VECTOR strandHead;    /**< The newest point, pushed on each frame. */
    /* 0x1B4 */ VECTOR trail[6];   /**< Where the head has been, newest first. */
    /* 0x214 */ s32 unk214;
    /* 0x218 */ s32 unk218;
    /* 0x21C */ s32 unk21C;
    /* 0x220 */ u8 pad220[0x224 - 0x220];
    /* 0x224 */ func_801A513C_Step **sources;
    /* 0x228 */ void **unk228;
    /* 0x22C */ struct func_801A513C_PointSet **targets; /**< Point sets the poses write. */
    /* 0x230 */ struct func_801A513C_PointSet **frames;  /**< Point sets the poses read. */
} func_801A513C_DrawList; /* 0x234 */

extern func_801A513C_DrawList *func_801A513C_List __asm__("D_801D4894");
extern MATRIX *func_801A513C_Stack __asm__("D_801D45E4");
extern void func_801A513C_Blend(void) __asm__("func_801A4368");
extern void func_801A513C_Identity(MATRIX *) __asm__("func_801A060C");
extern void func_801A513C_RotX(MATRIX *, s32) __asm__("func_801A0644");
extern void func_801A513C_RotY(MATRIX *, s32) __asm__("func_801A07D4");
extern void func_801A513C_RotZ(MATRIX *, s32) __asm__("func_801A0960");
extern s16 func_801A513C_Heading(MATRIX *) __asm__("func_801A0AEC");

void func_801A513C(func_801A513C_Particle *particle, func_801A513C_Step *step) {
    VECTOR scale;
    /* The original reserved a second slot here and never read it. */
    VECTOR unused;
    s32 i;

    if (step->mode == 4 || step->mode == 5) {
        u8 *target = &step->targets[particle->unk1CA];

        particle->stream = func_801A513C_List->targets[*target];
        if (step->mode == 5) {
            /* Called with no arguments: particle and step are already in $a0/$a1. */
            ((void (*)())func_801A513C_Blend)();
        }
    }
    switch (step->unk01B) {
    case 0:
        TransposeMatrix(func_801A513C_Stack, &particle->orient);
        if (particle->angle.vz != 0) {
            func_801A513C_RotZ(&particle->orient, particle->angle.vz);
        }
        break;
    case 3: {
        func_801A513C_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A513C_Identity(&particle->orient);
            }
            if (particle->angle.vz != 0) {
                func_801A513C_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A513C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A513C_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 1:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A513C_Identity(&particle->orient);
            }
            if (particle->angle.vy != 0) {
                func_801A513C_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A513C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A513C_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        case 2:
                TransposeMatrix(func_801A513C_Stack, &particle->orient);
            if (particle->angle.vz != 0) {
                func_801A513C_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A513C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A513C_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 3:
                TransposeMatrix(func_801A513C_Stack, &particle->orient);
            if (particle->angle.vy != 0) {
                func_801A513C_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A513C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A513C_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        }
        break;
    }
    case 1:
        func_801A513C_Identity(&particle->orient);
        func_801A513C_RotX(&particle->orient, 0x400);
        break;
    case 2: {
        s16 angle = func_801A513C_Heading(func_801A513C_Stack);

        func_801A513C_Identity(&particle->orient);
        if (angle != 0) {
            func_801A513C_RotY(&particle->orient, angle);
        }
        break;
    }
    case 4: {
        func_801A513C_Emitter *owner = particle->owner;

        switch (step->unk01D) {
        case 0:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A513C_Identity(&particle->orient);
            }
            if (particle->angle.vz != 0) {
                func_801A513C_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A513C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A513C_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 1:
            if (owner != NULL) {
                particle->orient = owner->mtx;
            } else {
                func_801A513C_Identity(&particle->orient);
            }
            if (particle->angle.vy != 0) {
                func_801A513C_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A513C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A513C_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        case 2:
                TransposeMatrix(func_801A513C_Stack, &particle->orient);
            if (particle->angle.vz != 0) {
                func_801A513C_RotZ(&particle->orient, particle->angle.vz);
            }
            if (particle->angle.vx != 0) {
                func_801A513C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vy != 0) {
                func_801A513C_RotY(&particle->orient, particle->angle.vy);
            }
            break;
        case 3:
                TransposeMatrix(func_801A513C_Stack, &particle->orient);
            if (particle->angle.vy != 0) {
                func_801A513C_RotY(&particle->orient, particle->angle.vy);
            }
            if (particle->angle.vx != 0) {
                func_801A513C_RotX(&particle->orient, particle->angle.vx);
            }
            if (particle->angle.vz != 0) {
                func_801A513C_RotZ(&particle->orient, particle->angle.vz);
            }
            break;
        }
        break;
    }
    }
    if (step->mode == 4 || step->mode == 5) {
        particle->color.r = step->unk0F0[particle->unk1CA];
        particle->color.g = step->unk0F4[particle->unk1CA];
        particle->color.b = step->unk0F8[particle->unk1CA];
        particle->unk1CE = step->unk0FC[particle->unk1CA];
        particle->scaleX = step->unk0E4[particle->unk1CA];
        particle->scaleY = step->unk0E8[particle->unk1CA];
        particle->scaleZ = step->unk0EC[particle->unk1CA];
        scale.vx = particle->scaleX;
        scale.vy = particle->scaleY;
        scale.vz = particle->scaleZ;
        ScaleMatrix(&particle->orient, &scale);
    }
    if (particle->copies == 1) {
        particle->orient.t[0] = particle->pos[0].vx / 0x10000;
        particle->orient.t[1] = particle->pos[0].vy / 0x10000;
        particle->orient.t[2] = particle->pos[0].vz / 0x10000;
        gte_MulMatrix0(func_801A513C_Stack, &particle->orient, &particle->mtx);
        gte_SetTransMatrix(func_801A513C_Stack);
        gte_ldlv0(particle->orient.t);
        gte_rt();
        gte_stlvnl(particle->mtx.t);
        particle->mtx.t[2] += step->unk038;
    } else {
        for (i = 0; i < particle->copies; i++) {
            particle->orient.t[0] = particle->pos[i].vx / 0x10000;
            particle->orient.t[1] = particle->pos[i].vy / 0x10000;
            particle->orient.t[2] = particle->pos[i].vz / 0x10000;
            gte_MulMatrix0(func_801A513C_Stack, &particle->orient, &particle->mtx);
            gte_SetTransMatrix(func_801A513C_Stack);
            gte_ldlv0(particle->orient.t);
            gte_rt();
            gte_stlvnl(particle->mtx.t);
            particle->offsets[i].vx = particle->mtx.t[0];
            particle->offsets[i].vy = particle->mtx.t[1];
            particle->offsets[i].vz = particle->mtx.t[2];
            particle->offsets[i].vz += step->unk038;
        }
    }
}


extern s32 D_801D4890;
extern void *D_801D4894__k8 __asm__("D_801D4894");
extern s16 D_801D489A;
void func_801A86C8(void *, u16);
void *func_801A5A7C(void *arg0, s32 arg1) {
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    u8 *p;
    void *result = 0;

    var_s0 = D_801D489A;
    var_a1 = 0;
    var_a0 = var_s0 * 0x2A0;
loop_1:
    p = (u8 *)(var_a0 + D_801D4890);
    if (*(u8 *)(p + 0x1D7) == 0) {
        result = p;
        func_801A3D58((s32 *)p, 0x2A0);
        // Keep these stores in one block: gcc schedules them differently otherwise.
        do {
            *(u8 *)(p + 0x1D7) = 1;
            *(s8 *)(p + 0x1D6) = arg1;
            *(s32 *)(p + 0x1BC) = (s32)arg0;
            *(u8 *)(p + 0x1D9) = *(u8 *)((u8 *)arg0 + 0x6B);
            (*(u16 *)((u8 *)D_801D4894__k8 + 0x16))++;
            func_801A86C8(p, 1);
        } while (0);
        var_s0++;
        goto check;
    } else {
        var_s0++;
        var_a0 += 0x2A0;
        if (var_s0 >= 0x63) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
        if (var_a1 >= 0x64) {
            var_s0++;
        } else {
            goto loop_1;
        }
    }
check:
    if (var_s0 >= 0x63) {
        var_s0 = 0;
    }
    D_801D489A = var_s0;
    return result;
}

void func_801A5B98(u8* arg0, u8* arg1) {
    extern s32 func_801A67F4(u8*, u8, u8);
    if (arg1[0x30] == 1) {
        func_801A67F4(arg0, arg1[0x31], arg0[0x1D9]);
    }
}

typedef struct { u8 pad[0x1C8]; s16 unk1C8; u8 pad2[8]; u8 unk1D2; } func_801A5BD0_Particle;
typedef struct { u8 pad[0x1E]; u8 kind; } func_801A5BD0_Step;

extern void func_801A5B98__b5(u8 *, u8 *) __asm__("func_801A5B98");

s32 func_801A5BD0(func_801A5BD0_Particle *particle, func_801A5BD0_Step *step) {
    switch (step->kind) {
    case 0:
        if (particle->unk1D2 != 1) {
            return 0;
        }
        break;
    case 1:
        particle->unk1C8--;
        if (particle->unk1C8 >= 0) {
            return 0;
        }
        func_801A5B98__b5((u8 *)particle, (u8 *)step);
        return 1;
    case 2:
        particle->unk1C8--;
        if (particle->unk1C8 < 0) {
            break;
        }
        if (particle->unk1D2 != 1) {
            return 0;
        }
        break;
    default:
        return 0;
    }
    func_801A5B98__b5((u8 *)particle, (u8 *)step);
    return 1;
}

void func_801A5C7C(u8 *arg0) {
    extern u8 *D_801D4894__b5 __asm__("D_801D4894");
    extern void func_801A5048__b5(u8 *, u8 *) __asm__("func_801A5048");
    extern s32 func_801A5BD0__b5(u8 *, u8 *) __asm__("func_801A5BD0");
    extern void func_801A4840__b5(u8 *, u8 *) __asm__("func_801A4840");
    extern void func_801A513C__b5(u8 *, u8 *) __asm__("func_801A513C");
    extern void func_801A8704__b5(u8 *) __asm__("func_801A8704");
    s16 mode;
    u8 *step;

    mode = *(s16 *)(arg0 + 0x1CC);
    step = *(u8 **)((*(u8 **)(D_801D4894__b5 + 0x224)) + (*(u8 *)(arg0 + 0x1D6) * 4));
    switch (mode) {
    case 0:
        func_801A5048__b5(arg0, step);
        if (func_801A5BD0__b5(arg0, step) == 0) {
            func_801A4840__b5(arg0, step);
            func_801A513C__b5(arg0, step);
            *(u16 *)(arg0 + 0x1CA) = *(u16 *)(arg0 + 0x1CA) + 1;
            return;
        }
        *(u32 *)(arg0 + 0x170) = 0;
        *(u16 *)(arg0 + 0x1CC) = *(u16 *)(arg0 + 0x1CC) + 1;
        return;
    case 1:
        func_801A8704__b5(arg0);
        *(u8 *)(arg0 + 0x1D7) = 0;
        *(u16 *)(D_801D4894__b5 + 0x16) = *(u16 *)(D_801D4894__b5 + 0x16) - 1;
        return;
    }
}

typedef struct {
    u8 pad[8];
    s16 unk8;
} UnkStruct8;

s16 func_801A5D68(UnkStruct8 *arg0) {
    return arg0->unk8 - 1;
}

#define BATTLE_SPRITE_GTE_OUT_OF_RANGE ((1 << 18) | (1 << 17))
#define BATTLE_SPRITE_ADDITIVE_MODE (0xE1000000 | (1 << 9) | getTPage(0, 1, 0, 0))
#define BATTLE_SPRITE_UV_MAX 0xFF

void *func_801A5D80(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    POLY_FT4 *p = head;
    POLY_FT4 *next;
    BattleSprite *sprite = prim->sprites;
    s32 count = prim->spriteCount;
    s32 i;
    s32 flags;
    s32 value; /* angle, then each scale: one local, the target keeps all three in s0 */
    s32 w;
    s32 h;
    s32 uv;
    u32 shade;
    DR_MODE *tp;

    for (i = 0; i < count; i++, sprite++) {
        prim->m.m[2][1] = 0;
        prim->m.m[2][0] = 0;
        prim->m.m[1][2] = 0;
        prim->m.m[1][0] = 0;
        prim->m.m[0][2] = 0;
        prim->m.m[0][1] = 0;
        prim->m.m[2][2] = ONE;
        flags = sprite->flags;
        if (flags & BATTLE_SPRITE_TRANSFORMED) {
            value = sprite->angle;
            if (value == 0) {
                prim->cos = ONE;
                prim->sin = 0;
                prim->lastAngle = 0;
            } else if (value != prim->lastAngle) {
                prim->cos = rcos(value);
                prim->sin = rsin(value);
                prim->lastAngle = value;
            }
            value = sprite->scaleX;
            prim->m.m[0][0] = prim->cos * value >> 12;
            prim->m.m[1][0] = prim->sin * value >> 12;
            value = sprite->scaleY;
            prim->m.m[0][1] = -prim->sin * value >> 12;
            prim->m.m[1][1] = prim->cos * value >> 12;
        } else {
            prim->m.m[1][1] = ONE;
            prim->m.m[0][0] = ONE;
        }
        w = sprite->w;
        h = sprite->h;
        prim->corners[2].vx = -(w << 3);
        prim->corners[0].vx = -(w << 3);
        prim->corners[3].vx = w << 3;
        prim->corners[1].vx = w << 3;
        prim->corners[1].vy = -(h << 3);
        prim->corners[0].vy = -(h << 3);
        prim->corners[3].vy = h << 3;
        prim->corners[2].vy = h << 3;
        prim->m.t[0] = (sprite->x << 4) + (w << 3);
        prim->m.t[1] = (sprite->y << 4) + (h << 3);
        prim->m.t[2] = 0;
        /* m = mtx * m, a column at a time, with the packet filled in the GTE's shadow. */
        gte_SetRotMatrix(&prim->mtx);
        gte_ldclmv(&prim->m.m[0][0]);
        gte_rtir();
        setlen(p, 9);
        /* One word each: w, shade, h, code and u, v, clut are laid out as the packet's. */
        *(u32 *)&p->r0 = *(u32 *)&sprite->w;
        *(u32 *)&p->u0 = *(u32 *)&sprite->u;
        gte_stclmv(&prim->m.m[0][0]);
        gte_ldclmv(&prim->m.m[0][1]);
        gte_rtir();
        p->r0 = p->b0 = p->g0;
        shade = p->r0 * prim->colour.r;
        p->r0 = shade >> 7;
        gte_stclmv(&prim->m.m[0][1]);
        gte_ldclmv(&prim->m.m[0][2]);
        gte_rtir();
        p->u2 = sprite->u;
        shade = p->g0 * prim->colour.g;
        p->g0 = shade >> 7;
        gte_stclmv(&prim->m.m[0][2]);
        gte_SetTransMatrix(&prim->mtx);
        gte_ldlv0(prim->m.t);
        gte_rt();
        p->v1 = sprite->v;
        shade = p->b0 * prim->colour.b;
        p->b0 = shade >> 7;
        gte_stlvnl(prim->m.t);
        gte_SetRotMatrix(&prim->m);
        gte_SetTransMatrix(&prim->m);
        gte_ldv3(&prim->corners[0], &prim->corners[1], &prim->corners[2]);
        gte_rtpt();
        uv = sprite->u + w - prim->uvInset;
        if (uv > BATTLE_SPRITE_UV_MAX) {
            uv = BATTLE_SPRITE_UV_MAX;
        }
        p->u3 = uv;
        p->u1 = uv;
        /* The row select is the flag word's top nibble, unsigned. */
        p->clut += getClut(0, prim->clutRow[(u16)flags >> BATTLE_SPRITE_CLUT_ROW_SHIFT]);
        gte_stflg(&prim->gteFlag);
        if (!(prim->gteFlag & BATTLE_SPRITE_GTE_OUT_OF_RANGE)) {
            p->tpage = flags & BATTLE_SPRITE_TPAGE_MASK;
            gte_stsxy3(&p->x0, &p->x1, &p->x2);
            gte_ldv0(&prim->corners[3]);
            gte_rtps();
            uv = sprite->v + h - prim->uvInset;
            if (uv > BATTLE_SPRITE_UV_MAX) {
                uv = BATTLE_SPRITE_UV_MAX;
            }
            p->v3 = uv;
            p->v2 = uv;
            gte_stsxy(&p->x3);
            if (prim->otz >= 0) {
                addPrim(&ot[otShift], p);
                p++;
            } else {
                gte_avsz4();
                gte_stotz(&prim->otz);
                otShift = prim->otz >> otShift;
                if (prim->flags & BATTLE_SPRITE_FLAG_ADDITIVE) {
                    next = p + 1;
                    setlen(next, 1);
                    tp = (DR_MODE *)next;
                    next = (POLY_FT4 *)(tp + 1);
                    tp->code[0] = BATTLE_SPRITE_ADDITIVE_MODE;
                    addPrim(&ot[otShift], tp);
                    addPrim(&ot[otShift], p);
                    p = next;
                } else {
                    addPrim(&ot[otShift], p);
                    p++;
                }
            }
        }
    }
    return p;
}


void *func_801A63AC(BattleSpritePrim *prim, u32 *ot, s32 otShift, void *head) {
    BattleSpriteAnim *anim = prim->anim;
    u16 *offsets = anim->offsets;
    u8 *frame;

    prim->frameCount = anim->frameCount;
    /* Frames are byte offsets into the table; each starts with its count. */
    frame = (u8 *)anim + offsets[prim->frame];
    /* A byte cursor bumped past the count word; re-reading it through the
     * field (not frame + 4) is what the codegen wants. */
    prim->sprites = (BattleSprite *)frame;
    prim->spriteCount = *(s32 *)frame;
    prim->sprites = (BattleSprite *)((s32 *)prim->sprites + 1);
    prim->nextOffset = offsets[prim->frame + 1];
    if (prim->spriteCount < 0) {
        prim->spriteCount &= ~BATTLE_SPRITE_COUNT_FLAG;
        prim->flags |= BATTLE_SPRITE_FLAG_ADDITIVE;
    }
    prim->corners[3].vz = 0;
    prim->corners[2].vz = 0;
    prim->corners[1].vz = 0;
    prim->corners[0].vz = 0;
    gte_ReadRotMatrix(&prim->mtx);
    if (prim->flags & BATTLE_SPRITE_FLAG_ROTATE) {
        RotMatrixZ(prim->angle - D_800F02A0, &prim->mtx);
    } else if (!(prim->flags & BATTLE_SPRITE_FLAG_NO_ROLL)) {
        RotMatrixZ(-D_800F02A0, &prim->mtx);
    }
    if (prim->flags & BATTLE_SPRITE_FLAG_SCALE) {
        prim->scale.vz = ONE;
        ScaleMatrixL(&prim->mtx, &prim->scale);
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_COLOUR)) {
        /* One word: the reset does not touch the four channels separately. */
        *(u32 *)&prim->colour = BATTLE_SPRITE_COLOUR_DEFAULT;
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT0)) {
        prim->clutRow[0] = anim->clutRow[0];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT1)) {
        prim->clutRow[1] = anim->clutRow[1];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT2)) {
        prim->clutRow[2] = anim->clutRow[2];
    }
    if (!(prim->flags & BATTLE_SPRITE_FLAG_KEEP_CLUT3)) {
        prim->clutRow[3] = anim->clutRow[3];
    }
    if (prim->flags & BATTLE_SPRITE_FLAG_UV_INSET) {
        prim->uvInset = 1;
    } else {
        prim->uvInset = 0;
    }
    prim->cos = ONE;
    prim->lastAngle = 0;
    prim->sin = 0;
    prim->otz = -1;
    return func_801A5D80(prim, ot, otShift, head);
}

typedef struct { s32 unk0; u16 unk4; u8 pad[0x1E]; u16 unk24; u8 pad2[0x8E]; } func_801A6614_arg0;

void func_801A6614(u8 *arg0) {
    extern func_801A6614_arg0 *D_alloc_6614 __asm__("D_801D45E8");
    extern s32 D_out_6614 __asm__("D_801D50AC");
    extern s32 emit_6614(void *, void *, s32, s32) __asm__("func_801A63AC");
    func_801A6614_arg0 *p;
    func_801A6614_arg0 *q;

    p = D_alloc_6614;
    q = p - 1;
    D_alloc_6614 = q;
    gte_SetRotMatrix((MATRIX *)(arg0 + 0xAC));
    gte_SetTransMatrix((MATRIX *)(arg0 + 0xAC));
    q->unk0 = *(s32 *)(arg0 + 0x170);
    q->unk4 = *(u8 *)(arg0 + 0x1D0);
    q->unk24 = 0;
    D_out_6614 = emit_6614(q, D_800FA5E8->ot, 2, D_out_6614);
    D_alloc_6614 = D_alloc_6614 + 1;
}

void func_801A66D4(void) {
    extern u8 *D_801D4894;
    extern void func_801A6614__b2(u8 *, u8 *) __asm__("func_801A6614");
    u8 *q;
    u8 *p;
    u8 *item;
    u8 *new_var;
    s16 kind;
    s32 i;
    u8 count;

    p = *(u8 **)(D_801D4894 + 0x2C);
    if (p != NULL) {
        do {
            kind = *(s16 *)(p + 8);
            if (kind == 1) {
                item = *(u8 **)(*(u32 *)(D_801D4894 + 0x224) + *(u8 *)(p + 0x1D6) * 4);
                q = p;
                if (*(u8 *)(item + 0x16) < 3 && *(u32 *)(p + 0x170) != 0) {
                    count = *(u8 *)(p + 0x1D8);
                    if (count == kind) {
                        func_801A6614__b2(q, item);
                    } else {
                        // Keep the initialisation in one block: gcc schedules it differently otherwise.
                        do {
                            i = 0;
                            new_var = p;
                            if (count != 0) {
                                do {
                                    *(s32 *)(q + 0xC0) = *(s16 *)((new_var + i * 8) + 0x19C);
                                    *(s32 *)(q + 0xC4) = *(s16 *)((new_var + i * 8) + 0x19E);
                                    *(s32 *)(q + 0xC8) = *(s16 *)((new_var + i * 8) + 0x1A0);
                                    func_801A6614__b2(q, item);
                                    i++;
                                } while (i < *(u8 *)(q + 0x1D8));
                            }
                        } while (0);
                    }
                }
            }
            p = *(u8 **)(p + 4);
        } while (p != NULL);
    }
}


typedef struct {
    u8 unk00[0x5C];
    s32 unk5C;
    u8 unk60[9];
    u8 unk69;
    u8 unk6A;
    u8 unk6B;
} func_801A67F4_slot;

extern s32 D_801D488C__b11d __asm__("D_801D488C");
extern void *D_801D4894__b11d __asm__("D_801D4894");
extern s16 D_801D4898__b11d __asm__("D_801D4898");
extern void func_801A3D58__b11d(s32, s32) __asm__("func_801A3D58");
extern void func_801A86C8__b11d(void *, s16) __asm__("func_801A86C8");

s32 func_801A67F4(u8 *arg0, u8 arg1, u8 arg2) {
    s32 var_s0;
    s32 var_a0;
    s32 var_a1;
    func_801A67F4_slot *temp_v1;
    func_801A67F4_slot *var_s1;

    var_s1 = NULL;
    var_s0 = D_801D4898__b11d;
    var_a1 = 0;
    var_a0 = var_s0 * 0x6C;
    while (var_a1 < 0x28) {
        temp_v1 = (func_801A67F4_slot *)((u32)var_a0 + (u32)D_801D488C__b11d);
        if (temp_v1->unk69 == 0) {
            var_s1 = temp_v1;
            func_801A3D58__b11d((s32)temp_v1, 0x6C);
            var_s1->unk69 = 1;
            var_s1->unk6A = arg1;
            var_s1->unk6B = arg2;
            var_s1->unk5C = (s32)arg0;
            *(u16 *)((u8 *)D_801D4894__b11d + 0x14) = *(u16 *)((u8 *)D_801D4894__b11d + 0x14) + 1;
            func_801A86C8__b11d(var_s1, 0);
            break;
        }
        var_s0++;
        var_a0 += 0x6C;
        if (var_s0 >= 0x27) {
            var_a0 = 0;
            var_s0 = 0;
        }
        var_a1++;
    }
    var_s0++;
    if (var_s0 >= 0x27) {
        var_s0 = 0;
    }
    D_801D4898__b11d = var_s0;
    return (s32)var_s1;
}


void func_801A6914(u8* arg0) {
    extern void func_801A8704();
    extern u16 *D_801D4894;
    u16 temp = *(u16*)(arg0 + 0x64) - 1;
    *(u16*)(arg0 + 0x64) = temp;
    if ((s16)temp <= 0) {
        func_801A8704(arg0);
        arg0[0x69] = 0;
        D_801D4894[0xA]--;
    }
}

extern u8 *D_801D45E8__emit __asm__("D_801D45E8");
extern void func_801A8A18(u8 *, u8 *);

typedef struct {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 code;
} func_801A7C58_Color; /* 0x04 */
typedef struct func_801A7C58_Step {
    /* 0x00 */ s32 offsetX;   /**< Offset added to the point, 16.16. */
    /* 0x04 */ s32 offsetY;
    /* 0x08 */ s32 offsetZ;
    /* 0x0C */ u8 pad00C[0x11 - 0xC];
    /* 0x11 */ u8 unk011;
    /* 0x12 */ u8 unk012;     /**< Frames an emitter allocated from this source lives. */
    /* 0x13 */ u8 unk013;  /**< Frame of the list's life the source fires on. */
    /* 0x14 */ u8 pad014[0x16 - 0x14];
    /* 0x16 */ u8 mode;       /**< 4 and 5 take the late step. */
    /* 0x17 */ u8 unk017;
    /* 0x18 */ u8 unk018;
    /* 0x19 */ u8 unk019;
    /* 0x1A */ u8 unk01A;
    /* 0x1B */ u8 unk01B;     /**< Set, the pose's Y is flattened every frame. */
    /* 0x1C */ u8 unk01C;
    /* 0x1D */ u8 unk01D;     /**< Which order the pose's three turns are applied in. */
    /* 0x1E */ u8 kind;       /**< Selects which of the four steps runs. */
    /* 0x1F */ u8 unk01F;
    /* 0x20 */ u8 unk020;
    /* 0x21 */ u8 unk021;     /**< Where a spawned node's own spin comes from. */
    /* 0x22 */ u8 unk022;     /**< Where the posed offsets are written back to. */
    /* 0x23 */ u8 pad023[0x25 - 0x23];
    /* 0x25 */ u8 anchor;     /**< Which of the trail's points the motes start at. */
    /* 0x26 */ u8 unk026;     /**< Set, the pose is turned before it is applied. */
    /* 0x27 */ u8 unk027;     /**< Which way the pose's offsets are built. */
    /* 0x28 */ u8 unk028;
    /* 0x29 */ u8 unk029;
    /* 0x2A */ u8 unk02A;
    /* 0x2B */ u8 unk02B;
    /* 0x2C */ u8 unk02C;
    /* 0x2D */ u8 unk02D;
    /* 0x2E */ u8 unk02E;
    /* 0x2F */ u8 unk02F;
    /* 0x30 */ u8 unk030;
    /* 0x31 */ u8 unk031;
    /* 0x32 */ u8 pad032;
    /* 0x33 */ u8 unk033;     /**< Set, the spawn speeds are taken as they come. */
    /* 0x34 */ u8 unk034;     /**< Which way a spawned node is aimed. */
    /* 0x35 */ u8 midpoint;   /**< Set, motes start midway along the node. */
    /* 0x36 */ u8 unk036;     /**< Splits a frame's work into chunks this big. */
    /* 0x37 */ u8 unk037;     /**< Set, the source fires once per strand point. */
    /* 0x038 */ s16 unk038;   /**< Added to the node's Z once it is placed. */
    /* 0x03A */ s16 unk03A;
    /* 0x03C */ SVECTOR unk03C;
    /* 0x044 */ SVECTOR unk044;
    /* 0x04C */ s32 unk04C;
    /* 0x050 */ s32 unk050;
    /* 0x054 */ s32 unk054;
    /* 0x058 */ s32 unk058;
    /* 0x05C */ s32 unk05C;
    /* 0x060 */ s32 unk060;
    /* 0x064 */ u16 unk064;   /**< Drag a spawned node keeps its motion with. */
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ VECTOR unk068;
    /* 0x078 */ VECTOR unk078;
    /* 0x088 */ VECTOR unk088;
    /* 0x098 */ VECTOR unk098;
    /* 0x0A8 */ VECTOR unk0A8;
    /* 0x0B8 */ VECTOR unk0B8;
    /*
     * 0x0C8 to 0x144 is one table per animated property, each indexed by the
     * frame the node is showing. They are stored as offsets from the pose
     * tables' own start; @ref func_801A8CE4 turns all thirty-two into
     * addresses the first time a script uses them.
     */
    /* 0x0C8 */ u8 *unk0C8;   /**< How many motes the source takes that frame. */
    /* 0x0CC */ u16 *unk0CC;
    /* 0x0D0 */ u16 *unk0D0;
    /* 0x0D4 */ u16 *unk0D4;
    /* 0x0D8 */ u16 *unk0D8;
    /* 0x0DC */ u16 *unk0DC;
    /* 0x0E0 */ u16 *unk0E0;
    /* 0x0E4 */ u16 *unk0E4;
    /* 0x0E8 */ u16 *unk0E8;
    /* 0x0EC */ u16 *unk0EC;
    /* 0x0F0 */ u8 *unk0F0;
    /* 0x0F4 */ u8 *unk0F4;
    /* 0x0F8 */ u8 *unk0F8;
    /* 0x0FC */ u16 *unk0FC;
    /* 0x100 */ u8 *unk100;
    /* 0x104 */ u8 *unk104;
    /* 0x108 */ u8 *unk108;
    /* 0x10C */ u8 *unk10C;
    /* 0x110 */ u16 *unk110;
    /* 0x114 */ u16 *unk114;
    /* 0x118 */ u16 *unk118;
    /* 0x11C */ u16 *unk11C;
    /* 0x120 */ u16 *unk120;
    /* 0x124 */ u16 *unk124;
    /* 0x128 */ s16 *unk128;
    /* 0x12C */ u8 *targets;  /**< One target point set per frame. */
    /* 0x130 */ u8 *framesA;  /**< First source point set per frame. */
    /* 0x134 */ u8 *framesB;  /**< Second source point set per frame. */
    /* 0x138 */ s16 *weights; /**< Weight of the second source, per frame. */
    /* 0x13C */ s16 *unk13C;
    /* 0x140 */ s16 *unk140;
    /* 0x144 */ s16 *unk144;
    /* 0x148 */ SVECTOR unk148;
    /* 0x150 */ SVECTOR unk150;
} func_801A7C58_Step; /* 0x158 */
typedef struct func_801A7C58_Emitter {
    /* 0x00 */ struct func_801A7C58_Particle *prev;
    /* 0x04 */ struct func_801A7C58_Particle *next;
    /* 0x08 */ u16 unk008;
    /* 0x0A */ u8 pad00A[0x2C - 0xA];
    /* 0x2C */ MATRIX mtx;   /**< Turns the step's offset into world space. */
    /* 0x4C */ VECTOR pos;   /**< Where the mote sits, 16.16. */
    /* 0x5C */ struct func_801A7C58_Particle *owner;
    /* 0x60 */ s16 unk060;    /**< Frames this spark has been drawn for. */
    /* 0x62 */ s16 unk062;    /**< Zero until it has been set up once. */
    /* 0x64 */ s16 life;      /**< Counts down; the spark unlinks at zero. */
    /* 0x66 */ u8 pad066[0x68 - 0x66];
    /* 0x68 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x69 */ u8 inUse;      /**< Cleared when the life runs out, freeing the slot. */
    /* 0x6A */ u8 unk06A;     /**< Which of the list's sources drives it. */
    /* 0x6B */ u8 unk06B;
} func_801A7C58_Emitter; /* 0x6C */
typedef struct func_801A7C58_Particle {
    /* 0x000 */ struct func_801A7C58_Particle *prev;
    /* 0x004 */ struct func_801A7C58_Particle *next;
    /* 0x008 */ s16 unk008;
    /* 0x00A */ u8 pad00A[0xC - 0xA];
    /* 0x00C */ MATRIX poses[2]; /**< One per copy; only two fit before the header. */
    /* 0x04C */ u8 pad04C[0x60 - 0x4C];
    /* 0x060 */ u16 unk060;    /**< Frames this node has been drawn for. */
    /* 0x062 */ s16 unk062;    /**< Zero until the node has been set up once. */
    /* 0x064 */ s16 life;      /**< Counts down; the node unlinks at zero. */
    /* 0x066 */ u8 pad066[0x68 - 0x66];
    /* 0x068 */ u8 kind;       /**< Selects the per-frame step below. */
    /* 0x069 */ u8 unk069;
    /* 0x06A */ u8 unk06A;     /**< Which of the list's sources drives the emitter. */
    /* 0x06B */ u8 pad06B[0x8C - 0x6B];
    /* 0x08C */ MATRIX orient; /**< Turn the particles hung off this emitter inherit. */
    /* 0x0AC */ MATRIX mtx;    /**< Pose the node's model is drawn with. */
    /* 0x0CC */ SVECTOR angle; /**< This frame's turn, wrapped to a whole circle. */
    /* 0x0D4 */ s16 scaleX;    /**< This frame's scale, before it is applied. */
    /* 0x0D6 */ s16 scaleY;
    /* 0x0D8 */ s16 scaleZ;
    /* 0x0DA */ u8 pad0DA[0xDC - 0xDA];
    /* 0x0DC */ VECTOR pos[4]; /**< Where each copy sits. */
    /* 0x11C */ VECTOR lastPos; /**< Where the first copy sat last frame. */
    /* 0x12C */ VECTOR offset[4]; /**< The turned offset each copy is drawn at. */
    /* 0x16C */ func_801A7C58_Color color;
    /* 0x170 */ void *stream;  /**< What the node draws -- a mesh stream or a
                                    sprite animation, by kind -- or NULL. */
    /* 0x174 */ s32 spin[4];   /**< How far each copy has spun about its pose. */
    /* 0x184 */ s32 spinRate[4];
    /* 0x194 */ SVECTOR angleBase; /**< The turn this frame's angle starts from. */
    /* 0x19C */ SVECTOR offsets[1]; /**< Where each copy past the first is placed. */
    /* 0x1A4 */ u8 pad1A4[0x1BC - 0x1A4];
    /* 0x1BC */ struct func_801A7C58_Emitter *owner;
    /* 0x1C0 */ u8 pad1C0[0x1C8 - 0x1C0];
    /* 0x1C8 */ s16 unk1C8;   /**< Counts down; a step fires when it goes negative. */
    /* 0x1CA */ s16 unk1CA;   /**< Which frame of the pose the node is showing. */
    /* 0x1CC */ s16 unk1CC;   /**< Which phase of its life the node is in. */
    /* 0x1CE */ s16 unk1CE;   /**< Depth cue: zero leaves the node unshaded. */
    /* 0x1D0 */ u8 unk1D0;    /**< Frames the current step has held for. */
    /* 0x1D1 */ u8 unk1D1;    /**< How long it holds before advancing. */
    /* 0x1D2 */ u8 unk1D2;
    /* 0x1D3 */ u8 unk1D3;
    /* 0x1D4 */ u8 unk1D4;
    /* 0x1D5 */ u8 unk1D5;    /**< Repeats left before the hold gives up. */
    /* 0x1D6 */ u8 unk1D6;    /**< Which of the list's sources this node came from. */
    /* 0x1D7 */ u8 inUse;     /**< Cleared when the phase ends, freeing the slot. */
    /* 0x1D8 */ u8 copies;    /**< How many times the node draws its model. */
    /* 0x1D9 */ u8 unk1D9;
    /* 0x1DA */ s16 unk1DA;   /**< Drag: how much of each frame's motion is kept. */
    /* 0x1DC */ s32 unk1DC;   /**< Added to every copy's Y velocity each frame. */
    /* 0x1E0 */ VECTOR vel[4];
    /* 0x220 */ VECTOR accel[4];
    /* 0x260 */ VECTOR jerk[4];
} func_801A7C58_Particle; /* 0x2A0 */

typedef struct {
    u8 pad000[0x228];
    void **unk228;
} func_801A697C_List;
extern func_801A697C_List *g_func_801A697C_List __asm__("D_801D4894");

typedef struct {
    /* 0x00 */ MATRIX m;
    /* 0x20 */ SVECTOR dir;    /**< Straight down, then turned by @c m. */
    /* 0x28 */ SVECTOR angle;  /**< The turn @c m was built from. */
    /* 0x30 */ SVECTOR spin;   /**< The turn the particle's own pose takes. */
    /* 0x38 */ VECTOR vel;
    /* 0x48 */ s16 speedX;
    /* 0x4A */ s16 speedY;
    /* 0x4C */ s16 speedZ;
    /* 0x4E */ s16 frame;      /**< The mote's age, which indexes the tables. */
} func_801A697C_Scratch; /* 0x50 */
void func_801A697C(func_801A7C58_Emitter *emitter, func_801A7C58_Step *step, s32 copies) {
    func_801A697C_Scratch *s;
    func_801A7C58_Particle *particle;
    s32 i;

    D_801D45E8__emit -= sizeof(func_801A697C_Scratch);
    s = (func_801A697C_Scratch *)D_801D45E8__emit;
    particle = func_801A5A7C(emitter, emitter->unk06A);
    particle->copies = copies;
    s->frame = emitter->unk060;
    if (step->mode < 3) {
        particle->stream = g_func_801A697C_List->unk228[emitter->unk06A];
        particle->unk1D1 = func_801A5D68(particle->stream);
        if (step->mode == 2) {
            particle->unk1D3 = step->unk017;
            particle->unk1D4 = step->unk018;
            particle->unk1D5 = func_801A3D90(step->unk019, step->unk01A);
        }
    }
    particle->unk1DA = step->unk064;
    for (i = 0; i < copies; i++) {
        particle->pos[i] = emitter->pos;
        if (step->unk022 == 0) {
            particle->offset[i] = emitter->pos;
        }
        if (step->unk034 == 1) {
            s->angle.vx = rand() & 0xFFF;
            s->angle.vy = rand() & 0xFFF;
            s->angle.vz = rand() & 0xFFF;
            func_801A060C((u16 *)&s->m);
            if (s->angle.vz != 0) {
                func_801A0960(&s->m, s->angle.vz);
            }
            if (s->angle.vx != 0) {
                func_801A0644(&s->m, s->angle.vx);
            }
            if (s->angle.vy != 0) {
                func_801A07D4(&s->m, s->angle.vy);
            }
            if (step->unk033 == 0) {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
                if (s->speedX != 0) {
                    s->speedX = rand() % s->speedX;
                }
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                if (s->speedZ != 0) {
                    s->speedZ = rand() % s->speedZ;
                }
            } else {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
            }
            s->dir.vx = 0;
            s->dir.vy = -0x1000;
            s->dir.vz = 0;
            gte_SetRotMatrix(&s->m);
            gte_ldv0(&s->dir);
            gte_mvmva(1, 0, 0, 3, 0);
            gte_stsv(&s->dir);
            s->vel.vx = s->dir.vx * s->speedX << 4;
            s->vel.vy = s->dir.vy * s->speedY << 4;
            s->vel.vz = s->dir.vz * s->speedZ << 4;
            particle->offset[i].vx += s->vel.vx;
            particle->offset[i].vy += s->vel.vy;
            particle->offset[i].vz += s->vel.vz;
        } else if (step->unk034 == 2) {
            s->angle.vx = rand() & 0xFFF;
            s->angle.vy = 0;
            s->angle.vz = 0x400;
            func_801A060C((u16 *)&s->m);
            if (s->angle.vz != 0) {
                func_801A0960(&s->m, s->angle.vz);
            }
            if (s->angle.vx != 0) {
                func_801A0644(&s->m, s->angle.vx);
            }
            if (s->angle.vy != 0) {
                func_801A07D4(&s->m, s->angle.vy);
            }
            if (step->unk033 == 0) {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
                if (s->speedX != 0) {
                    s->speedX = rand() % s->speedX;
                }
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                if (s->speedZ != 0) {
                    s->speedZ = rand() % s->speedZ;
                }
            } else if (step->unk033 != 1) {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                s->speedZ = step->unk0D4[s->frame];
                if (s->speedX != 0) {
                    s->speedX = rand() % s->speedX;
                }
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                if (s->speedZ != 0) {
                    s->speedZ = rand() % s->speedZ;
                }
            } else {
                s->speedX = step->unk0CC[s->frame];
                s->speedY = step->unk0D0[s->frame];
                if (s->speedY != 0) {
                    s->speedY = rand() % s->speedY;
                }
                s->speedZ = step->unk0D4[s->frame];
            }
            if (rand() & 1) {
                s32 speed = s->speedY;

                s->speedY = -speed;
            }
            s->dir.vx = 0;
            s->dir.vy = -0x1000;
            s->dir.vz = 0;
            gte_SetRotMatrix(&s->m);
            gte_ldv0(&s->dir);
            gte_mvmva(1, 0, 0, 3, 0);
            gte_stsv(&s->dir);
            s->vel.vx = s->dir.vx * s->speedX << 4;
            s->vel.vy = s->speedY << 16;
            s->vel.vz = s->dir.vz * s->speedZ << 4;
            particle->offset[i].vx += s->vel.vx;
            particle->offset[i].vy += s->vel.vy;
            particle->offset[i].vz += s->vel.vz;
        }
        switch (step->unk021) {
        case 0:
            func_801A4198((s16 *)&s->spin, (s16 *)&step->unk03C, (s16 *)&step->unk044);
            break;
        case 1:
            s->spin = s->angle;
            break;
        }
        func_801A060C((u16 *)&particle->poses[i]);
        if (s->spin.vz != 0) {
            func_801A0960(&particle->poses[i], s->spin.vz);
        }
        if (s->spin.vx != 0) {
            func_801A0644(&particle->poses[i], s->spin.vx);
        }
        if (s->spin.vy != 0) {
            func_801A07D4(&particle->poses[i], s->spin.vy);
        }
        gte_MulMatrix0(&emitter->mtx, &particle->poses[i], &particle->poses[i]);
        if (step->unk027 == 0) {
            particle->spin[i] = func_801A3E14(step->unk04C, step->unk050);
            particle->spinRate[i] = func_801A3E14(step->unk054, step->unk058);
        }
    }
    func_801A4198((s16 *)&particle->angleBase, (s16 *)&step->unk148, (s16 *)&step->unk150);
    if (step->kind == 1 || step->kind == 2) {
        particle->unk1C8 = func_801A3D90(step->unk01F, step->unk020);
    }
    if (step->unk027 == 0) {
        particle->unk1DC = func_801A3E14(step->unk05C, step->unk060);
        for (i = 0; i < copies; i++) {
            func_801A3EB8((s32 *)&particle->vel[i], (s32 *)&step->unk068, (s32 *)&step->unk078);
            func_801A3EB8((s32 *)&particle->accel[i], (s32 *)&step->unk088, (s32 *)&step->unk098);
            func_801A3EB8((s32 *)&particle->jerk[i], (s32 *)&step->unk0A8, (s32 *)&step->unk0B8);
        }
    }
    func_801A8A18((u8 *)particle, (u8 *)step);
    D_801D45E8__emit += sizeof(func_801A697C_Scratch);
}

extern void *D_801D4894__l4 __asm__("D_801D4894");

void func_801A7418(u8 *arg0) {
    u8 *s1;
    s32 num;
    s32 quot;
    s32 rem;
    s32 i;
    s16 idx;

    s1 = *(u8 **)(*(u8 **)((u8 *)D_801D4894__l4 + 0x224) + (u32)*(u8 *)(arg0 + 0x6A) * 4);
    idx = *(s16 *)(arg0 + 0x60);
    if (idx < 0x28) {
        num = *(u8 *)(*(u8 **)(s1 + 0xC8) + idx);
        if (num != 0) {
            quot = num / *(u8 *)(s1 + 0x36);
            rem = num % *(u8 *)(s1 + 0x36);
            for (i = 0; i < quot; i++) {
                func_801A697C((func_801A7C58_Emitter *)arg0, (func_801A7C58_Step *)s1, *(u8 *)(s1 + 0x36));
            }
            if (rem > 0) {
                func_801A697C((func_801A7C58_Emitter *)arg0, (func_801A7C58_Step *)s1, rem);
            }
        }
    }
}

extern void func_801A87E4(u8*);
extern void func_801A7A48(u8*);
extern void func_801A7518__slide(u8 *) __asm__("func_801A7C58");
extern void func_801A7418(u8*);


void func_801A7518(u8* arg0) {
    typedef struct { u8 pad[0x62]; s16 unk62; } E;
    if (((E*)arg0)->unk62 == 0) {
        func_801A87E4(arg0);
        ((E*)arg0)->unk62++;
    }
    switch (arg0[0x68]) {
    case 3:
        func_801A7A48(arg0);
        break;
    case 4:
        func_801A7518__slide(arg0);
        break;
    }
    func_801A7418(arg0);
    (*(u16*)(arg0 + 0x60))++;
    func_801A6914(arg0);
}

typedef struct {
    /* 0x00 */ s32 offsetX;
    /* 0x04 */ s32 offsetY;
    /* 0x08 */ s32 offsetZ;
    /* 0x0C */ u8 pad0C[0x19];
    /* 0x25 */ u8 anchor;
} func_801A75B8_Step;

typedef struct {
    /* 0x00 */ u8 pad00[0x2C];
    /* 0x2C */ MATRIX mtx;
    /* 0x4C */ VECTOR pos;
    /* 0x5C */ u8 pad5C[0x0E];
    /* 0x6A */ u8 unk06A;
    /* 0x6B */ u8 unk06B;
} func_801A75B8_Emitter;

typedef struct {
    /* 0x000 */ u8 pad000[0x54];
    /* 0x054 */ VECTOR strands[5][4];
    /* 0x194 */ u8 pad194[0x90];
    /* 0x224 */ func_801A75B8_Step **sources;
} func_801A75B8_List;

extern func_801A75B8_List *D_801D4894__clone75B8 __asm__("D_801D4894");

void func_801A75B8(func_801A75B8_Emitter *emitter) {
    func_801A75B8_Step *step = D_801D4894__clone75B8->sources[emitter->unk06A];
    SVECTOR offset;
    SVECTOR turned;
    MATRIX m;

    switch (step->anchor) {
    case 0:
        emitter->pos = D_801D4894__clone75B8->strands[1][emitter->unk06B];
        break;
    case 1:
        emitter->pos = D_801D4894__clone75B8->strands[2][emitter->unk06B];
        break;
    case 2:
        emitter->pos = D_801D4894__clone75B8->strands[3][emitter->unk06B];
        break;
    case 3:
        emitter->pos = D_801D4894__clone75B8->strands[4][emitter->unk06B];
        break;
    }
    offset.vx = step->offsetX / 0x10000;
    offset.vy = step->offsetY / 0x10000;
    offset.vz = step->offsetZ / 0x10000;
    m = emitter->mtx;
    gte_SetRotMatrix(&m);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    emitter->pos.vx += turned.vx << 16;
    emitter->pos.vy += turned.vy << 16;
    emitter->pos.vz += turned.vz << 16;
}

typedef struct {
    /* 0x00 */ s32 offsetX;
    /* 0x04 */ s32 offsetY;
    /* 0x08 */ s32 offsetZ;
    /* 0x0C */ u8 pad00C[0x1C - 0xC];
    /* 0x1C */ u8 unk01C;
    /* 0x1D */ u8 pad01D[0x25 - 0x1D];
    /* 0x25 */ u8 anchor;
    /* 0x26 */ u8 pad026[0x35 - 0x26];
    /* 0x35 */ u8 midpoint;
} func_801A7840_poseStep;

typedef struct func_801A7840_particle {
    /* 0x00 */ u8 pad000[0x8C];
    /* 0x8C */ MATRIX orient;
    /* 0xAC */ u8 pad0AC[0xDC - 0xAC];
    /* 0xDC */ VECTOR pos[1];
    /* 0xEC */ u8 pad0EC[0x11C - 0xEC];
    /* 0x11C */ VECTOR lastPos;
} func_801A7840_particle;

typedef struct {
    /* 0x00 */ u8 pad000[0x2C];
    /* 0x2C */ MATRIX mtx;
    /* 0x4C */ VECTOR pos;
    /* 0x5C */ func_801A7840_particle *owner;
    /* 0x60 */ u8 pad060[0xA];
    /* 0x6A */ u8 unk06A;
} func_801A7840_emitter;

typedef struct {
    /* 0x00 */ u8 pad000[0x1B4];
    /* 0x1B4 */ VECTOR trail[6];
    /* 0x214 */ u8 pad214[0x224 - 0x214];
    /* 0x224 */ func_801A7840_poseStep **sources;
} func_801A7840_drawList;

extern func_801A7840_drawList *D_801D4894__emitters __asm__("D_801D4894");

void func_801A7840(func_801A7840_emitter *emitter) {
    func_801A7840_poseStep *step = D_801D4894__emitters->sources[emitter->unk06A];
    SVECTOR offset;
    SVECTOR turned;

    switch (step->anchor) {
    case 0:
        emitter->pos = D_801D4894__emitters->trail[2];
        break;
    case 1:
        emitter->pos = D_801D4894__emitters->trail[3];
        break;
    case 2:
        emitter->pos = D_801D4894__emitters->trail[4];
        break;
    case 3:
        emitter->pos = D_801D4894__emitters->trail[5];
        break;
    }
    offset.vx = step->offsetX / 0x10000;
    offset.vy = step->offsetY / 0x10000;
    offset.vz = step->offsetZ / 0x10000;
    gte_SetRotMatrix(&emitter->mtx);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    emitter->pos.vx += turned.vx << 16;
    emitter->pos.vy += turned.vy << 16;
    emitter->pos.vz += turned.vz << 16;
}

void func_801A7A48(u8 *arg0) {
    func_801A7840_emitter *emitter = (func_801A7840_emitter *)arg0;
    func_801A7840_poseStep *step = D_801D4894__emitters->sources[emitter->unk06A];
    func_801A7840_particle *owner = emitter->owner;

    if (owner != NULL) {
        SVECTOR offset;
        SVECTOR turned;

        if (step->midpoint == 1) {
            emitter->pos.vx = (owner->pos[0].vx + owner->lastPos.vx) / 2;
            emitter->pos.vy = (owner->pos[0].vy + owner->lastPos.vy) / 2;
            emitter->pos.vz = (owner->pos[0].vz + owner->lastPos.vz) / 2;
        } else {
            emitter->pos = owner->pos[0];
        }
        if (step->unk01C == 3) {
            emitter->mtx = owner->orient;
            offset.vx = step->offsetX / 0x10000;
            offset.vy = step->offsetY / 0x10000;
            offset.vz = step->offsetZ / 0x10000;
            gte_SetRotMatrix(&emitter->mtx);
            gte_ldv0(&offset);
            gte_mvmva(1, 0, 0, 3, 0);
            gte_stsv(&turned);
            emitter->pos.vx += turned.vx << 16;
            emitter->pos.vy += turned.vy << 16;
            emitter->pos.vz += turned.vz << 16;
        }
    }
}

typedef struct func_801A7C58_PointSet {
    /* 0x00 */ s32 unk000;
    /* 0x04 */ s32 count;
    /* 0x08 */ SVECTOR points[1];
} func_801A7C58_PointSet;
typedef struct {
    /* 0x000 */ s32 spread;    /**< Distance between the two slots the effect spans. */
    /* 0x004 */ s32 parts[4];  /**< The model part each strand is built from. */
    /* 0x014 */ u16 count;
    /* 0x016 */ u16 live;      /**< Nodes still on the list. */
    /* 0x018 */ s16 age;       /**< Frames this list has been running. */
    /* 0x01A */ s16 span;      /**< How long it runs before it may finish. */
    /* 0x01C */ s16 strandLen; /**< How many points of each strand are used. */
    /* 0x01E */ s16 slot;      /**< Battle slot the effect is aimed at. */
    /* 0x020 */ s16 phase;     /**< Which stage of its life the list is in. */
    /* 0x022 */ u16 held;      /**< One bit per source: set, the source is held off. */
    /* 0x024 */ s16 unk024;
    /* 0x026 */ u8 pad026[0x2C - 0x26];
    /* 0x02C */ func_801A7C58_Particle *head;
    /* 0x030 */ func_801A7C58_Particle *tail;
    /* 0x034 */ u8 pad034[0x54 - 0x34];
    /* 0x054 */ VECTOR strands[5][4]; /**< The five strands the effect draws. */
    /* 0x194 */ VECTOR strandSeed;    /**< The point every strand starts from. */
    /* 0x1A4 */ VECTOR strandHead;    /**< The newest point, pushed on each frame. */
    /* 0x1B4 */ VECTOR trail[6];   /**< Where the head has been, newest first. */
    /* 0x214 */ s32 unk214;
    /* 0x218 */ s32 unk218;
    /* 0x21C */ s32 unk21C;
    /* 0x220 */ u8 pad220[0x224 - 0x220];
    /* 0x224 */ func_801A7C58_Step **sources;
    /* 0x228 */ void **unk228;
    /* 0x22C */ struct func_801A7C58_PointSet **targets; /**< Point sets the poses write. */
    /* 0x230 */ struct func_801A7C58_PointSet **frames;  /**< Point sets the poses read. */
} func_801A7C58_DrawList; /* 0x234 */

extern func_801A7C58_DrawList *func_801A7C58_List __asm__("D_801D4894");

void func_801A7C58(func_801A7C58_Emitter *emitter) {
    func_801A7C58_Step *step = func_801A7C58_List->sources[emitter->unk06A];
    u8 kind;
    s32 index;
    SVECTOR from;
    SVECTOR to;
    SVECTOR offset;
    SVECTOR turned;
    s32 t;

    kind = step->unk100[emitter->unk060];
    index = step->unk108[emitter->unk060];
    switch (kind) {
    case 0:
        switch (index) {
        case 0:
            from.vx = func_801A7C58_List->strands[1][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A7C58_List->strands[1][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A7C58_List->strands[1][emitter->unk06B].vz / 0x10000;
            break;
        case 1:
            from.vx = func_801A7C58_List->strands[2][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A7C58_List->strands[2][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A7C58_List->strands[2][emitter->unk06B].vz / 0x10000;
            break;
        case 2:
            from.vx = func_801A7C58_List->strands[3][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A7C58_List->strands[3][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A7C58_List->strands[3][emitter->unk06B].vz / 0x10000;
            break;
        case 3:
            from.vx = func_801A7C58_List->strands[4][emitter->unk06B].vx / 0x10000;
            from.vy = func_801A7C58_List->strands[4][emitter->unk06B].vy / 0x10000;
            from.vz = func_801A7C58_List->strands[4][emitter->unk06B].vz / 0x10000;
            break;
        }
        break;
    case 1:
        switch (index) {
        case 0:
            from.vx = func_801A7C58_List->trail[2].vx / 0x10000;
            from.vy = func_801A7C58_List->trail[2].vy / 0x10000;
            from.vz = func_801A7C58_List->trail[2].vz / 0x10000;
            break;
        case 1:
            from.vx = func_801A7C58_List->trail[3].vx / 0x10000;
            from.vy = func_801A7C58_List->trail[3].vy / 0x10000;
            from.vz = func_801A7C58_List->trail[3].vz / 0x10000;
            break;
        case 2:
            from.vx = func_801A7C58_List->trail[4].vx / 0x10000;
            from.vy = func_801A7C58_List->trail[4].vy / 0x10000;
            from.vz = func_801A7C58_List->trail[4].vz / 0x10000;
            break;
        case 3:
            from.vx = func_801A7C58_List->trail[5].vx / 0x10000;
            from.vy = func_801A7C58_List->trail[5].vy / 0x10000;
            from.vz = func_801A7C58_List->trail[5].vz / 0x10000;
            break;
        }
        break;
    }
    offset.vx = step->unk110[emitter->unk060];
    offset.vy = step->unk114[emitter->unk060];
    offset.vz = step->unk118[emitter->unk060];
    gte_SetRotMatrix(&emitter->mtx);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    from.vx += turned.vx;
    from.vy += turned.vy;
    from.vz += turned.vz;
    kind = step->unk104[emitter->unk060];
    index = step->unk10C[emitter->unk060];
    switch (kind) {
    case 0:
        switch (index) {
        case 0:
            to.vx = func_801A7C58_List->strands[1][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A7C58_List->strands[1][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A7C58_List->strands[1][emitter->unk06B].vz / 0x10000;
            break;
        case 1:
            to.vx = func_801A7C58_List->strands[2][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A7C58_List->strands[2][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A7C58_List->strands[2][emitter->unk06B].vz / 0x10000;
            break;
        case 2:
            to.vx = func_801A7C58_List->strands[3][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A7C58_List->strands[3][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A7C58_List->strands[3][emitter->unk06B].vz / 0x10000;
            break;
        case 3:
            to.vx = func_801A7C58_List->strands[4][emitter->unk06B].vx / 0x10000;
            to.vy = func_801A7C58_List->strands[4][emitter->unk06B].vy / 0x10000;
            to.vz = func_801A7C58_List->strands[4][emitter->unk06B].vz / 0x10000;
            break;
        }
        break;
    case 1:
        switch (index) {
        case 0:
            to.vx = func_801A7C58_List->trail[2].vx / 0x10000;
            to.vy = func_801A7C58_List->trail[2].vy / 0x10000;
            to.vz = func_801A7C58_List->trail[2].vz / 0x10000;
            break;
        case 1:
            to.vx = func_801A7C58_List->trail[3].vx / 0x10000;
            to.vy = func_801A7C58_List->trail[3].vy / 0x10000;
            to.vz = func_801A7C58_List->trail[3].vz / 0x10000;
            break;
        case 2:
            to.vx = func_801A7C58_List->trail[4].vx / 0x10000;
            to.vy = func_801A7C58_List->trail[4].vy / 0x10000;
            to.vz = func_801A7C58_List->trail[4].vz / 0x10000;
            break;
        case 3:
            to.vx = func_801A7C58_List->trail[5].vx / 0x10000;
            to.vy = func_801A7C58_List->trail[5].vy / 0x10000;
            to.vz = func_801A7C58_List->trail[5].vz / 0x10000;
            break;
        }
        break;
    }
    offset.vx = step->unk11C[emitter->unk060];
    offset.vy = step->unk120[emitter->unk060];
    offset.vz = step->unk124[emitter->unk060];
    gte_SetRotMatrix(&emitter->mtx);
    gte_ldv0(&offset);
    gte_mvmva(1, 0, 0, 3, 0);
    gte_stsv(&turned);
    to.vx += turned.vx;
    to.vy += turned.vy;
    to.vz += turned.vz;
    t = step->unk128[emitter->unk060];
    emitter->pos.vx = (from.vx << 16) + ((to.vx - from.vx) * t << 4);
    emitter->pos.vy = (from.vy << 16) + ((to.vy - from.vy) * t << 4);
    emitter->pos.vz = (from.vz << 16) + ((to.vz - from.vz) * t << 4);
}


void func_801A86C8(void* arg0, u16 arg1) {
    typedef struct S {
        struct S *unk0;
        struct S *unk4;
        u16 unk8;
        u8 pad[0x22];
        struct S *unk2C;
        struct S *unk30;
    } S;
    S* sarg = (S*)arg0;
    extern S *D_801D4894;
    S* d = D_801D4894;
    S* temp;
    sarg->unk8 = arg1;
    if (d->unk2C == 0) {
        d->unk2C = sarg;
    } else {
        temp = d->unk30;
        temp->unk4 = sarg;
        sarg->unk0 = temp;
    }
    d->unk30 = sarg;
}

void func_801A8704(void* arg0) {
    typedef struct S {
        struct S *unk0;
        struct S *unk4;
        u8 pad[0x24];
        struct S *unk2C;
        struct S *unk30;
    } S;
    S* sarg = (S*)arg0;
    extern S *D_801D4894;
    S* a1 = sarg->unk0;
    S* v1 = sarg->unk4;
    if (a1 == 0) {
        D_801D4894->unk2C = v1;
    } else {
        a1->unk4 = v1;
    }
    if (v1 == 0) {
        D_801D4894->unk30 = a1;
    } else {
        v1->unk0 = a1;
    }
}


void func_801A8744(void) {
    typedef struct { u8 pad[0x2C]; s32 unk2C; s32 unk30; } SomeStruct;
    extern SomeStruct *D_801D4894;
    D_801D4894->unk2C = 0;
    D_801D4894->unk30 = 0;
}

typedef struct func_801A875C_Particle {
    /* 0x00 */ struct func_801A875C_Particle *prev;
    /* 0x04 */ struct func_801A875C_Particle *next;
    /* 0x08 */ s16 unk008;
} func_801A875C_Particle;

typedef struct {
    /* 0x00 */ u8 pad000[0x2C];
    /* 0x2C */ func_801A875C_Particle *head;
} func_801A875C_List;

extern func_801A875C_List *D_801D4894__list __asm__("D_801D4894");
extern void func_801A7518__list(func_801A875C_Particle *) __asm__("func_801A7518");
extern void func_801A5C7C__list(func_801A875C_Particle *) __asm__("func_801A5C7C");

void func_801A875C__impl(void) __asm__("func_801A875C");

void func_801A875C__impl(void) {
    func_801A875C_Particle *particle = D_801D4894__list->head;

    while (particle != NULL) {
        switch (particle->unk008) {
        case 0:
            func_801A7518__list(particle);
            break;
        case 1:
            func_801A5C7C__list(particle);
            break;
        }
        particle = particle->next;
    }
}

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 pad13[0x1C - 0x13];
    u8 unk1C;
} func_801A87E4_Step;

typedef struct {
    s32 x, y, z, w;
} func_801A87E4_Vec;

typedef struct {
    u8 pad00[0x1E];
    s16 unk1E;
    u8 pad20[0x34];
    func_801A87E4_Vec unk54[4];
    u8 pad94[0x130];
    func_801A87E4_Vec unk1C4;
    u8 pad1D4[0x50];
    func_801A87E4_Step **sources;
} func_801A87E4_Bank;

typedef struct {
    u8 pad00[0x8C];
    MATRIX orient;
} func_801A87E4_Particle;

typedef struct {
    u8 pad00[0x2C];
    MATRIX mtx;
    u8 pad4C[0x10];
    func_801A87E4_Particle *owner;
    u8 pad60[4];
    u16 unk64;
    u8 pad66[2];
    u8 unk68;
    u8 pad69;
    u8 unk6A;
    u8 unk6B;
} func_801A87E4_Emitter;

extern func_801A87E4_Bank *D_801D4894__init __asm__("D_801D4894");

void func_801A87E4(u8 *arg) {
    func_801A87E4_Emitter *arg0 = (func_801A87E4_Emitter *)arg;
    func_801A87E4_Particle *owner = arg0->owner;
    func_801A87E4_Step *step = D_801D4894__init->sources[arg0->unk6A];
    s32 angle;

    arg0->unk68 = step->unk11;
    switch (step->unk1C) {
    case 0:
        func_801A060C(&arg0->mtx);
        break;
    case 1:
        func_801A060C(&arg0->mtx);
        angle = ratan2(D_801D4894__init->unk1C4.x - D_801D4894__init->unk54[arg0->unk6B].x,
                       D_801D4894__init->unk1C4.z - D_801D4894__init->unk54[arg0->unk6B].z);
        if (angle != 0) {
            func_801A07D4(&arg0->mtx, angle);
        }
        break;
    case 2:
        func_801A060C(&arg0->mtx);
        angle = ratan2(D_801D4894__init->unk54[arg0->unk6B].x - D_801D4894__init->unk1C4.x,
                       D_801D4894__init->unk54[arg0->unk6B].z - D_801D4894__init->unk1C4.z);
        if (angle != 0) {
            func_801A07D4(&arg0->mtx, angle);
        }
        break;
    case 3:
        arg0->mtx = owner->orient;
        break;
    case 4:
        func_801A060C(&arg0->mtx);
        angle = D_800EF2D0[D_801D4894__init->unk1E].facing;
        if (angle != 0) {
            func_801A07D4(&arg0->mtx, angle);
        }
        break;
    }
    switch (arg0->unk68) {
    case 0:
        func_801A75B8(arg0);
        break;
    case 1:
        func_801A7840(arg0);
        break;
    case 2:
    case 3:
        func_801A7A48(arg0);
        break;
    case 4:
        func_801A7C58(arg0);
        break;
    }
    arg0->unk64 = step->unk12;
}

void func_801A8A18(u8* arg0, u8* arg1) {
    extern s32 func_801A67F4(u8*, u8, u8);
    if (arg1[0x28] == 1) func_801A67F4(arg0, arg1[0x2C], arg0[0x1D9]);
    if (arg1[0x29] == 1) func_801A67F4(arg0, arg1[0x2D], arg0[0x1D9]);
    if (arg1[0x2A] == 1) func_801A67F4(arg0, arg1[0x2E], arg0[0x1D9]);
    if (arg1[0x2B] == 1) func_801A67F4(arg0, arg1[0x2F], arg0[0x1D9]);
}

typedef struct {
    u8 pad00[0x18];
    s16 unk18;
    u8 pad1A[2];
    s16 unk1C;
    u8 pad1E[4];
    u16 unk22;
    u8 pad24[0x224 - 0x24];
    void **unk224;
} func_801A8ACC_b3bank;

typedef struct {
    u8 pad00[0x11];
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x37 - 0x14];
    u8 unk37;
} func_801A8ACC_b3step;

extern func_801A8ACC_b3bank *D_801D4894__b3 __asm__("D_801D4894");
extern s32 func_801A67F4__b3(u8 *, s16, s16) __asm__("func_801A67F4");

void func_801A8ACC(void) {
    s32 source;

    for (source = 0; source < 0x10; source++) {
        func_801A8ACC_b3step *step = D_801D4894__b3->unk224[source];
        if (step != NULL && !((D_801D4894__b3->unk22 >> source) & 1)) {
            if (step->unk11 < 2 || step->unk11 == 4) {
                if (step->unk13 == D_801D4894__b3->unk18) {
                    if (step->unk37 == 1) {
                        s32 i;
                        for (i = 0; i < D_801D4894__b3->unk1C; i++) {
                            func_801A67F4__b3(NULL, source, i);
                        }
                    } else {
                        func_801A67F4__b3(NULL, source, 0);
                    }
                }
            }
        }
    }
}

typedef struct {
    u8 pad000[0x1B4];
    /* 0x1B4 */ VECTOR trail[6];
} func_801A8C08_globals;

typedef struct {
    u8 pad000[0x290];
    /* 0x290 */ s16 unk290;
    /* 0x292 */ s16 unk292;
    /* 0x294 */ s16 unk294;
} func_801A8C08_arg0;

extern func_801A8C08_globals *D_801D4894;

void func_801A8C08(func_801A8C08_arg0 *arg0) {
    func_801A8C08_globals *list = D_801D4894;

    list->trail[0].vx = arg0->unk290 << 16;
    list->trail[0].vy = arg0->unk292 << 16;
    list->trail[0].vz = arg0->unk294 << 16;
    list->trail[5] = list->trail[0];
    list->trail[4] = list->trail[5];
    list->trail[3] = list->trail[4];
    list->trail[2] = list->trail[3];
    list->trail[1] = list->trail[2];
}

void func_801A8CE4(void) {
    BattleEffectSlot *slot = &D_800EF2D0[func_801A7C58_List->slot];
    SVECTOR pt;

    if (func_801A7C58_List->unk024 != 2) {
        func_800B3960(slot, 0xF1, 0, &pt);
    }
    pt.vy = slot->unk024;
    func_801A7C58_List->trail[1].vx = pt.vx << 16;
    func_801A7C58_List->trail[1].vy = pt.vy << 16;
    func_801A7C58_List->trail[1].vz = pt.vz << 16;
    func_801A7C58_List->trail[2].vx = func_801A7C58_List->trail[1].vx;
    func_801A7C58_List->trail[2].vy = 0;
    func_801A7C58_List->trail[2].vz = func_801A7C58_List->trail[1].vz;
    if (func_801A7C58_List->unk024 != 2) {
        func_800B3960(slot, 0xF1, 0, &pt);
    }
    func_801A7C58_List->trail[3].vx = pt.vx << 16;
    func_801A7C58_List->trail[3].vy = pt.vy << 16;
    func_801A7C58_List->trail[3].vz = pt.vz << 16;
    if (func_801A7C58_List->unk024 != 2) {
        func_800B3960(slot, 0xF0, 0, &pt);
    }
    func_801A7C58_List->trail[4].vx = pt.vx << 16;
    func_801A7C58_List->trail[4].vy = pt.vy << 16;
    func_801A7C58_List->trail[4].vz = pt.vz << 16;
    func_801A7C58_List->trail[5].vx = func_801A7C58_List->trail[1].vx;
    func_801A7C58_List->trail[5].vy = slot->unk03C << 16;
    func_801A7C58_List->trail[5].vz = func_801A7C58_List->trail[1].vz;
}

void func_801A8E58(void) {
    typedef struct {
        u8 pad000[0x1C];
        /* 0x1C */ s16 unk1C;
        u8 pad01E[0x36];
        /* 0x54 */ VECTOR unk54[4];
        /* 0x94 */ VECTOR unk94[4];
        /* 0xD4 */ VECTOR unkD4[4];
        /* 0x114 */ VECTOR unk114[4];
        /* 0x154 */ VECTOR unk154[4];
        /* 0x194 */ VECTOR unk194;
    } Globals;
    extern Globals *D_801D4894__v54 __asm__("D_801D4894");
    s32 i;

    for (i = 0; i < D_801D4894__v54->unk1C; i++) {
        D_801D4894__v54->unk54[i] = D_801D4894__v54->unk194;
        D_801D4894__v54->unk94[i] = D_801D4894__v54->unk194;
        D_801D4894__v54->unkD4[i] = D_801D4894__v54->unk194;
        D_801D4894__v54->unk114[i] = D_801D4894__v54->unk194;
        D_801D4894__v54->unk154[i] = D_801D4894__v54->unk194;
    }
}

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} func_801A8F64_vec;

typedef struct {
    u8 pad000[0x1C];
    /* 0x1C */ s16 unk1C;
    u8 pad01E[0x36];
    /* 0x54 */ func_801A8F64_vec unk54[4];
    /* 0x94 */ func_801A8F64_vec unk94[4];
    /* 0xD4 */ func_801A8F64_vec unkD4[4];
    /* 0x114 */ func_801A8F64_vec unk114[4];
    /* 0x154 */ func_801A8F64_vec unk154[4];
    u8 pad194[0x10];
    /* 0x1A4 */ func_801A8F64_vec unk1A4;
    u8 pad1B4[0xD4];
    /* 0x288 */ s16 unk288;
    /* 0x28A */ s16 unk28A;
    /* 0x28C */ s16 unk28C;
} func_801A8F64_globals;

extern func_801A8F64_globals *D_801D4894__trail __asm__("D_801D4894");

void func_801A8F64(func_801A8F64_globals *arg0) {
    s32 i;

    for (i = 0; i < D_801D4894__trail->unk1C; i++) {
        func_801A8F64_globals *g = D_801D4894__trail;
        g->unk1A4.unk0 = arg0->unk288 << 16;
        g->unk1A4.unk4 = arg0->unk28A << 16;
        g->unk1A4.unk8 = arg0->unk28C << 16;
        g->unk154[i] = g->unk1A4;
        g->unk114[i] = g->unk154[i];
        g->unkD4[i] = g->unk114[i];
        g->unk94[i] = g->unkD4[i];
        g->unk54[i] = g->unk94[i];
    }
}

void func_801A907C(void *script) {
    SVECTOR pt;
    s32 i;
    s16 n;
    s32 minX;
    s32 maxX;
    s32 minZ;
    s32 maxZ;

    for (i = 0; i < func_801A7C58_List->strandLen; i++) {
        BattleEffectSlot *slot = &D_800EF2D0[func_801A7C58_List->parts[i]];

        if (func_801A7C58_List->unk024 != 2) {
            func_800B3960(slot, 0xF1, 0, &pt);
        }
        pt.vy = slot->unk024;
        func_801A7C58_List->strands[0][i].vx = pt.vx << 16;
        func_801A7C58_List->strands[0][i].vy = pt.vy << 16;
        func_801A7C58_List->strands[0][i].vz = pt.vz << 16;
        func_801A7C58_List->strands[1][i].vx = func_801A7C58_List->strands[0][i].vx;
        func_801A7C58_List->strands[1][i].vy = 0;
        func_801A7C58_List->strands[1][i].vz = func_801A7C58_List->strands[0][i].vz;
        if (func_801A7C58_List->unk024 != 2) {
            func_800B3960(slot, 0xF1, 0, &pt);
        }
        func_801A7C58_List->strands[2][i].vx = pt.vx << 16;
        func_801A7C58_List->strands[2][i].vy = pt.vy << 16;
        func_801A7C58_List->strands[2][i].vz = pt.vz << 16;
        if (func_801A7C58_List->unk024 != 2) {
            func_800B3960(slot, 0xF0, 0, &pt);
        }
        func_801A7C58_List->strands[3][i].vx = pt.vx << 16;
        func_801A7C58_List->strands[3][i].vy = pt.vy << 16;
        func_801A7C58_List->strands[3][i].vz = pt.vz << 16;
        func_801A7C58_List->strands[4][i].vx = func_801A7C58_List->strands[0][i].vx;
        func_801A7C58_List->strands[4][i].vy = slot->unk03C << 16;
        func_801A7C58_List->strands[4][i].vz = func_801A7C58_List->strands[0][i].vz;
    }
    maxZ = 0;
    minZ = 0;
    maxX = 0;
    minX = 0;
    n = 0;
    i = 0;

    for (; i < func_801A7C58_List->strandLen; i++) {
        s32 v;

        if (n == 0) {
            maxX = func_801A7C58_List->strands[0][i].vx;
            maxZ = func_801A7C58_List->strands[0][i].vz;
            minX = maxX;
            minZ = maxZ;
        } else {
            v = func_801A7C58_List->strands[0][i].vx;
            if (v < minX) {
                minX = v;
            } else if (maxX < v) {
                maxX = v;
            }
            v = func_801A7C58_List->strands[0][i].vz;
            if (v < minZ) {
                minZ = v;
            } else if (maxZ < v) {
                maxZ = v;
            }
        }
        n++;
    }
    func_801A7C58_List->strandSeed.vx = (minX + maxX) / 2;
    func_801A7C58_List->strandSeed.vy = 0;
    func_801A7C58_List->strandSeed.vz = (minZ + maxZ) / 2;
}

typedef struct {
    /* 0x000 */ u8 pad000[0xC8];
    /* 0x0C8 */ u8 *unk0C8;
    /* 0x0CC */ u16 *unk0CC;
    /* 0x0D0 */ u16 *unk0D0;
    /* 0x0D4 */ u16 *unk0D4;
    /* 0x0D8 */ u16 *unk0D8;
    /* 0x0DC */ u16 *unk0DC;
    /* 0x0E0 */ u16 *unk0E0;
    /* 0x0E4 */ u16 *unk0E4;
    /* 0x0E8 */ u16 *unk0E8;
    /* 0x0EC */ u16 *unk0EC;
    /* 0x0F0 */ u8 *unk0F0;
    /* 0x0F4 */ u8 *unk0F4;
    /* 0x0F8 */ u8 *unk0F8;
    /* 0x0FC */ u16 *unk0FC;
    /* 0x100 */ u8 *unk100;
    /* 0x104 */ u8 *unk104;
    /* 0x108 */ u8 *unk108;
    /* 0x10C */ u8 *unk10C;
    /* 0x110 */ u16 *unk110;
    /* 0x114 */ u16 *unk114;
    /* 0x118 */ u16 *unk118;
    /* 0x11C */ u16 *unk11C;
    /* 0x120 */ u16 *unk120;
    /* 0x124 */ u16 *unk124;
    /* 0x128 */ s16 *unk128;
    /* 0x12C */ u8 *targets;
    /* 0x130 */ u8 *framesA;
    /* 0x134 */ u8 *framesB;
    /* 0x138 */ s16 *weights;
    /* 0x13C */ s16 *unk13C;
    /* 0x140 */ s16 *unk140;
    /* 0x144 */ s16 *unk144;
} func_801A9344_Step;

typedef struct {
    /* 0x000 */ u8 pad000[0x224];
    /* 0x224 */ func_801A9344_Step **sources;
    /* 0x228 */ void **unk228;
    /* 0x22C */ void **targets;
    /* 0x230 */ void **frames;
} func_801A9344_List;

extern func_801A9344_List *g_effectDrawList__9344 __asm__("D_801D4894");

void func_801A9344(void *tables) {
    s32 base = (s32)tables;
    s32 *entry;
    s32 i;

    entry = (s32 *)g_effectDrawList__9344->sources;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)g_effectDrawList__9344->unk228;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)g_effectDrawList__9344->targets;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    entry = (s32 *)g_effectDrawList__9344->frames;
    for (i = 0; i < 16; i++) {
        if (entry[i] != 0) {
            entry[i] += base;
        }
    }
    for (i = 0; i < 16; i++) {
        func_801A9344_Step *step = g_effectDrawList__9344->sources[i];

        if (step != NULL) {
            step->unk0C8 += base;
            step->unk0CC = (u16 *)((u8 *)step->unk0CC + base);
            step->unk0D0 = (u16 *)((u8 *)step->unk0D0 + base);
            step->unk0D4 = (u16 *)((u8 *)step->unk0D4 + base);
            step->unk0D8 = (u16 *)((u8 *)step->unk0D8 + base);
            step->unk0DC = (u16 *)((u8 *)step->unk0DC + base);
            step->unk0E0 = (u16 *)((u8 *)step->unk0E0 + base);
            step->unk0E4 = (u16 *)((u8 *)step->unk0E4 + base);
            step->unk0E8 = (u16 *)((u8 *)step->unk0E8 + base);
            step->unk0EC = (u16 *)((u8 *)step->unk0EC + base);
            step->unk0F0 += base;
            step->unk0F4 += base;
            step->unk0F8 += base;
            step->unk0FC = (u16 *)((u8 *)step->unk0FC + base);
            step->unk100 += base;
            step->unk104 += base;
            step->unk108 += base;
            step->unk10C += base;
            step->unk110 = (u16 *)((u8 *)step->unk110 + base);
            step->unk114 = (u16 *)((u8 *)step->unk114 + base);
            step->unk118 = (u16 *)((u8 *)step->unk118 + base);
            step->unk11C = (u16 *)((u8 *)step->unk11C + base);
            step->unk120 = (u16 *)((u8 *)step->unk120 + base);
            step->unk124 = (u16 *)((u8 *)step->unk124 + base);
            step->unk128 = (s16 *)((u8 *)step->unk128 + base);
            step->targets += base;
            step->framesA += base;
            step->framesB += base;
            step->weights = (s16 *)((u8 *)step->weights + base);
            step->unk13C = (s16 *)((u8 *)step->unk13C + base);
            step->unk140 = (s16 *)((u8 *)step->unk140 + base);
            step->unk144 = (s16 *)((u8 *)step->unk144 + base);
        }
    }
}

void func_801A95E8(u8* arg0, void* arg1, s32 arg2, s16 arg3, s16 arg4, s16 arg5) {
    extern u8* func_801A3248(void*, void*, s32, u8*);
    extern u8 D_801D509C;
    u8* v = func_801A3248(&D_801D509C, arg1, 0x2A4, arg0);
    *(s32*)(v + 0x30) = arg2;
    *(s16*)(v + 0x298) = arg3;
    *(s16*)(v + 0x29C) = arg5;
    *(s16*)(v + 0x29E) = arg4;
}

extern s32 D_801D488C;
extern s32 D_801D4890;
extern s16 D_801D4898;
extern s16 D_801D489A;
extern s16 D_801D48A0;
extern s16 D_801D48A2;

void func_801A9658(void) {
    func_801A3D58(D_801D488C, 0x10E0);
    func_801A3D58(D_801D4890, 0x10680);
    D_801D4898 = 0;
    D_801D489A = 0;
    D_801D48A0 = 0;
    D_801D48A2 = 0;
}

typedef struct {
    u8 pad000[0x5A];
    u16 unk05A;
} func_801A96B0_Model;

typedef struct {
    /* 0x00 */ s32 ready;
    /* 0x04 */ void *sources[16];
    /* 0x44 */ void *unk044[16];
    /* 0x84 */ void *targets[16];
    /* 0xC4 */ void *frames[16];
} func_801A96B0_Tables;

typedef struct {
    /* 0x000 */ u8 pad000[0xC];
    /* 0x00C */ EffectAnimSet *animSet;
    /* 0x010 */ func_801A96B0_Model *model;
    /* 0x014 */ u8 pad014[0x2A - 0x14];
    /* 0x02A */ u8 anim;
    /* 0x02B */ u8 pad02B;
    /* 0x02C */ u8 slot;
    /* 0x02D */ u8 pad02D[0x30 - 0x2D];
    /* 0x030 */ func_801A96B0_Tables *tables;
    /* 0x034 */ func_801A7C58_DrawList list;
    /* 0x268 */ u8 pad268[0x29A - 0x268];
    /* 0x29A */ u16 unk29A;
    /* 0x29C */ s16 unk29C;
    /* 0x29E */ s16 unk29E;
} func_801A96B0_Script;
void func_801A96B0(func_801A96B0_Script *script) {
    func_801A96B0_Model *model = script->model;
    func_801A96B0_Tables *tables = script->tables;
    s32 slot = script->slot;
    func_801A7C58_DrawList *list = &script->list;
    SVECTOR from;
    SVECTOR to;
    s32 i;
    u16 held;
    s16 unk024;

    held = script->unk29A;
    list->held = held;
    unk024 = script->unk29C;
    list->sources = (func_801A7C58_Step **)tables->sources;
    list->unk228 = tables->unk044;
    list->targets = (struct func_801A7C58_PointSet **)tables->targets;
    list->frames = (struct func_801A7C58_PointSet **)tables->frames;
    list->unk024 = unk024;
    func_801A7C58_List = list;
    if (tables->ready == 0) {
        func_801A9344(tables);
        tables->ready = 1;
    }
    func_801A7C58_List->slot = slot;
    func_801A7C58_List->strandLen = model->unk05A;
    for (i = 0; i < func_801A7C58_List->strandLen; i++) {
        func_801A7C58_List->parts[i] =
            script->animSet->anims[script->anim].parts[i].unk000;
    }
    func_801A7C58_List->span = script->unk29E;
    func_801A8CE4();
    if (func_801A7C58_List->unk024 == 4) {
        func_801A8C08((func_801A8C08_arg0 *)script);
    }
    func_801A907C(script);
    if (func_801A7C58_List->unk024 == 1) {
        /* Handed the script the others take, though this one reads nothing. */
        ((void (*)())func_801A8E58)(script);
    }
    if (func_801A7C58_List->unk024 == 3) {
        func_801A8F64((func_801A8F64_globals *)script);
    }
    from = D_800EF2D0[func_801A7C58_List->slot].pos;
    to = D_800EF2D0[func_801A7C58_List->parts[0]].pos;
    from.vx -= to.vx;
    from.vy -= to.vy;
    from.vz -= to.vz;
    func_801A7C58_List->spread =
        SquareRoot0(from.vx * from.vx + from.vy * from.vy + from.vz * from.vz);
}

typedef struct {
    u8 pad00[0x14];
    u16 unk14;
    u16 unk16;
    u16 unk18;
    s16 unk1A;
    u8 pad1C[4];
    s16 unk20;
} SomeStruct;

extern SomeStruct *state_801A9958 __asm__("D_801D4894");
extern u16 acc1_801A9958 __asm__("D_801D489C");
extern u16 acc2_801A9958 __asm__("D_801D489E");

void func_801A8ACC(void);
void func_801A875C(void);
void func_801A66D4(void);
void func_801A4788(void);

s32 func_801A9958(u8 *arg0) {
    s32 var_s1;
    SomeStruct *temp_a0;
    s16 temp_v1;
    u16 temp_a1;
    u16 temp_v0;

    var_s1 = 0;
    state_801A9958 = (SomeStruct *)(arg0 + 0x34);
    temp_a0 = state_801A9958;
    temp_v1 = temp_a0->unk20;
    temp_a1 = (u16)temp_a0->unk20;
    switch (temp_v1) {
    case 0:
        temp_a0->unk20 = temp_a1 + 1;
        break;
    case 1:
        func_801A8ACC();
        func_801A875C();
        func_801A66D4();
        func_801A4788();
        temp_v0 = state_801A9958->unk18 + 1;
        state_801A9958->unk18 = temp_v0;
        if ((s16)temp_v0 >= state_801A9958->unk1A) {
            if (*(u32 *)&state_801A9958->unk14 == 0) {
                state_801A9958->unk20 = state_801A9958->unk20 + 1;
            }
        }
        break;
    case 2:
        var_s1 = 1;
        break;
    }
    acc1_801A9958 = acc1_801A9958 + state_801A9958->unk14;
    acc2_801A9958 = acc2_801A9958 + state_801A9958->unk16;
    return var_s1;
}

void func_801A9A80(s16 arg0) {
    extern func_801A7C58_DrawList *D_801D4894__pose __asm__("D_801D4894");
    BattleEffectSlot *slot = &D_800EF2D0[arg0];
    s16 diff = slot->unk03C - slot->unk036;
    s16 v = diff * 3;
    s16 out = v;

    if (v > 0x4000) {
        out = 0x4000;
    } else if (v < 0x400) {
        out = 0x400;
    }
    D_801D4894__pose->unk21C = out;
    D_801D4894__pose->unk218 = out;
    D_801D4894__pose->unk214 = out;
}

/** @brief Opcode handler: clear the screen tint. */
void func_801A9B14(EffectEntity *entity) {
    BattleTint *tint = D_800EF738;
    s32 i;

    entity->pos.vx = 0;
    for (i = 0; i < 4; i++) {
        tint->level = entity->pos.vx;
        tint->b = 0;
        tint->g = 0;
        tint->r = 0;
        tint++;
    }
    entity->pc++;
}

/** @brief Raise pos.vx by 0x100, clamp at 0x400, and copy it to four tints. */
void func_801A9B60(EffectEntity *arg0) {
    BattleTint *tint = D_800EF738;
    s32 i;

    arg0->pos.vx += 0x100;
    if (arg0->pos.vx >= 0x400) {
        arg0->pos.vx = 0x400;
        arg0->flags |= 1;
        arg0->pc++;
    }
    for (i = 3; i >= 0; i--) {
        tint->level = arg0->pos.vx;
        tint++;
    }
}

void func_801A9BC8(void) {
}

s32 func_801A9BD0(u8* arg0) {
    typedef void (*Fn)(u8*);
    typedef struct { Fn f0, f1, f2; } FT;
    extern FT D_801AA554;

    FT t = D_801AA554;
    ((Fn*)&t)[arg0[0x29]](arg0);
    (*(u16*)(arg0 + 0x24))++;
    if (*(u16*)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A3220(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A9C70(u8 *arg0) {
    *(u16 *)(arg0 + 0x1C) = 0x400;
    arg0[0x29]++;
}

/** @brief Lower pos.vx by 0x100, stop at zero, and copy it to four tints. */
void func_801A9C88(EffectEntity *arg0) {
    BattleTint *tint = D_800EF738;
    s32 i;

    arg0->pos.vx -= 0x100;
    if (arg0->pos.vx <= 0) {
        arg0->pos.vx = 0;
        arg0->flags |= 1;
        arg0->pc++;
    }
    for (i = 3; i >= 0; i--) {
        tint->level = arg0->pos.vx;
        tint++;
    }
}

void func_801A9CE4(void) {
}

s32 func_801A9CEC(u8* arg0) {
    typedef void (*Fn)(u8*);
    typedef struct { Fn f0, f1, f2; } FT;
    extern FT D_801AA560;

    FT t = D_801AA560;
    ((Fn*)&t)[arg0[0x29]](arg0);
    (*(u16*)(arg0 + 0x24))++;
    if (*(u16*)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A3220(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A9D8C(u8* arg0) {
    extern s32 func_801A9958(u8*);
    if ((s16)*(u16*)(arg0 + 0x24) >= (s16)*(u16*)(arg0 + 0x298)) {
        func_801A96B0((func_801A96B0_Script *)arg0);
        func_801A9958(arg0);
        arg0[0x29]++;
    }
}

void func_801A9DE8(u8* arg0) {
    extern s32 func_801A9958(u8*);
    if (func_801A9958(arg0) != 0) {
        *(u16*)(arg0 + 0x26) |= 1;
        arg0[0x29]++;
    }
}

void func_801A9E30(void) {
}

s32 func_801A9E38(u8* arg0) {
    typedef void (*Fn)(u8*);
    typedef struct { Fn f0, f1, f2; } FT;
    extern FT D_801AA56C;

    FT t = D_801AA56C;
    ((Fn*)&t)[arg0[0x29]](arg0);
    (*(u16*)(arg0 + 0x24))++;
    if (*(u16*)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A3220(arg0);
            return 2;
        }
    }
    return 0;
}

void func_801A9ED8(u8* arg0) {


    extern u8 D_801D533C;
    func_801A95E8(arg0, func_801A9E38, &D_801D533C, 0, 0x2D, 0);
    arg0[0x29]++;
}

void func_801A9F30(EffectEntity *entity) {
    if (entity->unk024 == 20) {
        entity->unk010->unk063 = 0;
        entity->pc++;
    }
}

/** @brief Hand the current animation part to battle, then stop and advance. */
void func_801A9F64(EffectEntity *entity) {
    if (entity->unk024 >= 30) {
        func_800BFE1C(&entity->animSet->anims[entity->unk02A].parts[entity->unk02B]);
        entity->flags |= EFFECT_FLAG_STOP;
        entity->pc++;
    }
}

void func_801A9FEC(void) {
}

s32 func_801A9FF4(u8* arg0) {
    typedef void (*Fn)(u8*);
    typedef struct { Fn f0, f1, f2, f3; } FT;
    typedef struct { u8 pad[0x24]; s16 unk24; } E;
    extern FT D_801AA578;
    FT t = D_801AA578;

    extern void func_801A3764(u8*);


    extern u8 D_801AA5B4;
    func_801A33D4(arg0);
    func_801A3764(arg0);
    ((Fn*)&t)[arg0[0x29]](arg0);
    if (((E*)arg0)->unk24 == 0) {
        func_800C4764(&D_801AA5B4, 0, 0x80);
    }
    ((E*)arg0)->unk24++;
    if (*(u16*)(arg0 + 0x26) & 1) {
        if (arg0[0x28] == 0) {
            func_801A3220(arg0);
            return 2;
        }
    }
    return 0;
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
} UnkStruct29;

void func_801AA0D0(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AA0E4(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

#define EMITTER_BANK_BYTES 0x10E0
#define PARTICLE_BANK_BYTES 0x10680
extern u8 *D_801D488C__b24em __asm__("D_801D488C");
extern u8 *D_801D4890__b24par __asm__("D_801D4890");

void func_801AA0F8(u8 *arg0) {
    if (arg0[0x28] == 0) {
        D_801D488C__b24em = D_801D45EC__b24;
        D_801D45EC__b24 += EMITTER_BANK_BYTES;
        D_801D4890__b24par = D_801D45EC__b24;
        D_801D45EC__b24 += PARTICLE_BANK_BYTES;
        func_801A9658();
        effectSpawnTask__b24(&D_801D487C__b24, func_801A9BD0, 0x40, arg0);
        arg0[0x29]++;
    }
}

void func_801AA188(u8* arg0) {
    extern void func_801A3248(void*, void*, s32, u8*);

    extern u8 D_801D530C;
    arg0[0x63] = 1;
    func_801A3248(&D_801D530C, func_801A9FF4, 0x58, arg0);
    arg0[0x29]++;
}

void func_801AA1E0(u8* arg0) {
    if (arg0[0x63] != 0) return;
    if ((s32)arg0[0x2A] < (s16)*(u16*)(arg0 + 0x58)) {
        arg0[0x2A]++;
        arg0[0x2E]++;
        arg0[0x29]--;
    } else {
        arg0[0x29]++;
        *(u16*)(arg0 + 0x60) = 0x14;
    }
}

void func_801AA244(u8* arg0) {
    extern void func_801A3248(void*, void*, s32, u8*);

    extern u8 D_801D487C;
    u16 temp = *(u16*)(arg0 + 0x60) - 1;
    *(u16*)(arg0 + 0x60) = temp;
    if ((s16)temp <= 0) {
        func_801A3248(&D_801D487C, func_801A9CEC, 0x40, arg0);
        arg0[0x29]++;
    }
}

typedef struct {
    u8 pad[0x29];
    u8 unk29;
    u8 pad2[0x34];
    s16 unk5E;
} UnkStruct5E;

void func_801AA2AC(UnkStruct5E *arg0) {
    if (arg0->unk5E == 0) {
        arg0->unk29 = arg0->unk29 + 1;
    }
}

void func_801AA2D4(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AA2E8(UnkStruct29 *arg0) {
    arg0->unk29 = arg0->unk29 + 1;
}

typedef struct {
    u8 pad[0x26];
    u16 unk26;
    u8 pad2[1];
    u8 unk29;
} UnkStruct29b;

void func_801AA2FC(UnkStruct29b *arg0) {
    arg0->unk26 |= 1;
    arg0->unk29 = arg0->unk29 + 1;
}

void func_801AA318(void) {
}

void *const D_801AA554__tbl[] __asm__("D_801AA554") = {
    (void *)0x801A9B14, (void *)0x801A9B60, (void *)0x801A9BC8
};

void *const D_801AA560__tbl[] __asm__("D_801AA560") = {
    (void *)0x801A9C70, (void *)0x801A9C88, (void *)0x801A9CE4
};

void *const D_801AA56C__tbl[] __asm__("D_801AA56C") = {
    (void *)0x801A9D8C, (void *)0x801A9DE8, (void *)0x801A9E30
};

void *const D_801AA578__tbl[] __asm__("D_801AA578") = {
    (void *)0x801A9ED8, (void *)0x801A9F30, (void *)0x801A9F64,
    (void *)0x801A9FEC
};

#define EFFECT_SCRATCHPAD ((MATRIX *)0x1F8002E0)
#define EFFECT_FRAME_ODD 0x1
#define EFFECT_TINT_MAX 0x400
#define EFFECT_TINT_STEP 0x100
extern MATRIX * D_801D45E4__aa2c8 __asm__("D_801D45E4");
extern u8 * D_801D45E8__aa2c8 __asm__("D_801D45E8");
extern s32 D_801D487C__aa2c8 __asm__("D_801D487C");
extern u16 D_801D489C__aa2c8 __asm__("D_801D489C");
extern u16 D_801D489E__aa2c8 __asm__("D_801D489E");
extern s32 D_801D509C__aa2c8 __asm__("D_801D509C");
extern void * D_801D50AC__aa2c8 __asm__("D_801D50AC");
extern void * D_801D50B0__aa2c8 __asm__("D_801D50B0");
extern void * D_801D50B4__aa2c8 __asm__("D_801D50B4");
extern void * D_801D50B8__aa2c8 __asm__("D_801D50B8");
extern void * D_801D50BC__aa2c8 __asm__("D_801D50BC");
extern void * D_801D50C0__aa2c8 __asm__("D_801D50C0");
extern s32 D_801D530C__aa2c8 __asm__("D_801D530C");
extern MATRIX D_800F02C8__aa2c8 __asm__("D_800F02C8");
extern s32 aa2c8_h0(EffectEntity *entity) __asm__("func_801AA0D0");
extern s32 aa2c8_h1(EffectEntity *entity) __asm__("func_801AA0E4");
extern s32 aa2c8_h2(EffectEntity *entity) __asm__("func_801AA0F8");
extern s32 aa2c8_h3(EffectEntity *entity) __asm__("func_801AA188");
extern s32 aa2c8_h4(EffectEntity *entity) __asm__("func_801AA1E0");
extern s32 aa2c8_h5(EffectEntity *entity) __asm__("func_801AA244");
extern s32 aa2c8_h6(EffectEntity *entity) __asm__("func_801AA2AC");
extern s32 aa2c8_h7(EffectEntity *entity) __asm__("func_801AA2D4");
extern s32 aa2c8_h8(EffectEntity *entity) __asm__("func_801AA2E8");
extern s32 aa2c8_h9(EffectEntity *entity) __asm__("func_801AA2FC");
extern s32 aa2c8_h10(EffectEntity *entity) __asm__("func_801AA318");
s32 func_801A99C8__impl(EffectEntity *entity) __asm__("func_801AA320");
s32 func_801A99C8__impl(EffectEntity *entity) {
    EffectHandler handlers[11] = {
        aa2c8_h0, aa2c8_h1, aa2c8_h2, aa2c8_h3, aa2c8_h4,
        aa2c8_h5, aa2c8_h6, aa2c8_h7, aa2c8_h8, aa2c8_h9,
        aa2c8_h10
    };
    MATRIX *view = EFFECT_SCRATCHPAD;

    *view = D_800F02C8__aa2c8;
    D_801D45E8__aa2c8 = (u8 *)view;
    D_801D45E4__aa2c8 = view;
    if (entity->unk05C & EFFECT_FRAME_ODD) {
        D_801D50AC__aa2c8 = D_801D50B4__aa2c8;
        D_801D50B0__aa2c8 = D_801D50BC__aa2c8;
    } else {
        D_801D50AC__aa2c8 = D_801D50B8__aa2c8;
        D_801D50B0__aa2c8 = D_801D50C0__aa2c8;
    }
    func_801A3598(entity);
    handlers[entity->pc](entity);
    D_801D489C__aa2c8 = 0;
    entity->unk05E = 0;
    D_801D489E__aa2c8 = 0;
    entity->unk05E += func_800B2B68(&D_801D530C__aa2c8);
    entity->unk05E += func_800B2B68(&D_801D509C__aa2c8);
    entity->unk05E += func_800B2B68(&D_801D487C__aa2c8);
    entity->unk05C++;
    entity->unk024++;
    if (entity->flags & EFFECT_FLAG_STOP) {
        if (entity->wait == 0) {
            func_801A3220(entity);
            return 2;
        }
    }
    return 0;
}
