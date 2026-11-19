#ifndef EFFECT_LIB_EMIT_TEXQUAD_H
#define EFFECT_LIB_EMIT_TEXQUAD_H

#include "psxsdk/libgte.h"
#include "psxsdk/libgpu.h"

/**
 * @file emit_texquad.h
 * @brief Single unclipped textured-quad emitter shared by the wall/web/summon
 *        overlays.
 *
 * The routine transforms three vertices with RTPT and a fourth with RTPS,
 * packs their screen coordinates into a 0x28-byte textured quad, links it
 * into the ordering table, and advances the caller's primitive cursor.
 */

/** @brief GTE input vertex: three s16 coordinates plus a per-vertex attribute. */
typedef struct {
    /* 0x00 */ s16 x, y, z;
    /* 0x06 */ u16 attr;
} TexQuadVertex;

/** @brief The 0x28-byte textured quad the emitter writes. */
typedef struct {
    /* 0x00 */ u32 tag;
    /* 0x04 */ u32 tsb;
    /* 0x08 */ s16 x0, y0;
    /* 0x0C */ u32 uv0;
    /* 0x10 */ s16 x1, y1;
    /* 0x14 */ u32 uv1;
    /* 0x18 */ s16 x2, y2;
    /* 0x1C */ u32 uv2;
    /* 0x20 */ s16 x3, y3;
    /* 0x24 */ u32 uv3;
} TexQuadPrim;

/** @brief State block the emitter reads and advances. */
typedef struct {
    /* 0x00 */ u8 pad00[0x30];
    /* 0x30 */ u32 tsbBits;
    /* 0x34 */ u32 uv0Init;
    /* 0x38 */ u32 uv1Init;
    /* 0x3C */ u32 *ot;
    /* 0x40 */ s32 otShift;
    /* 0x44 */ TexQuadPrim *cursor;
    /* 0x48 */ u8 pad48[0x50 - 0x48];
    /* 0x50 */ s32 otz;
} TexQuadBuild;

/**
 * @brief Define a textured-quad emitter under @p NAME.
 *
 * The first two loads are emitted together with explicit operand registers:
 * GCC otherwise hoists the stack-passed fifth argument ahead of the cursor
 * load, which changes the byte stream. Every other instruction is generated
 * from the surrounding C and the PsyQ GTE macros.
 */
#define DEFINE_TEXQUAD_EMIT(NAME)                                          \
void NAME(TexQuadBuild *arg0, TexQuadVertex *a1, TexQuadVertex *a2,        \
          TexQuadVertex *a3)                                               \
{                                                                          \
    TexQuadPrim *prim;                                                     \
    TexQuadVertex *v4;                                                     \
                                                                           \
    __asm__ volatile("lw %0, 0x44(%2)\n\tlw %1, 16($sp)"                  \
                     : "=r"(prim), "=r"(v4) : "r"(arg0));                 \
    gte_ldv3(a1, a2, a3);                                                  \
    gte_rtpt();                                                            \
    setlen(prim, 9);                                                       \
    prim->tsb = arg0->tsbBits | 0x2C000000;                                \
    prim->uv0 = arg0->uv0Init;                                             \
    prim->uv1 = arg0->uv1Init;                                             \
    gte_stsxy3(&prim->x0, &prim->x1, &prim->x2);                           \
    gte_ldv0(v4);                                                          \
    gte_rtps();                                                            \
    *(u16 *)&prim->uv0 = a1->attr;                                         \
    *(u16 *)&prim->uv1 = a2->attr;                                         \
    *(u16 *)&prim->uv2 = a3->attr;                                         \
    *(u16 *)&prim->uv3 = v4->attr;                                         \
    gte_stsxy(&prim->x3);                                                  \
    gte_avsz4();                                                           \
    gte_stotz(&arg0->otz);                                                 \
    addPrim(&arg0->ot[arg0->otz >> arg0->otShift], prim);                  \
    arg0->cursor = prim + 1;                                               \
}

#endif /* EFFECT_LIB_EMIT_TEXQUAD_H */
