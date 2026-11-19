#ifndef EFFECT_LIB_EMIT_ROTQUAD_H
#define EFFECT_LIB_EMIT_ROTQUAD_H

#include "psxsdk/libgte.h"

/**
 * @file emit_rotquad.h
 * @brief Rotated, scaled textured-quad emitter shared by the summon effects.
 *
 * The routine builds a rotation matrix, scales and composes it with the
 * battle camera matrix, emits a primitive and links it into the ordering
 * table. An optional UV-bias pass recentres four signed coordinates.
 */

/** @brief Caller-owned state passed as the first argument. */
typedef struct {
    /* 0x00 */ u8 pad00[0x3C];
    /* 0x3C */ SVECTOR rot;
    /* 0x44 */ u8 pad44[0x114 - 0x44];
    /* 0x114 */ VECTOR scale;
    /* 0x124 */ u8 pad124[0x13E - 0x124];
    /* 0x13E */ s16 divisor;
} RotQuadArg;

/** @brief Emitter state at arg0+0x30. */
typedef struct {
    /* 0x00 */ u16 flags;
    /* 0x02 */ u8 pad02[0x07 - 0x02];
    /* 0x07 */ u8 colour;
    /* 0x08 */ u8 pad08[0x1C - 0x08];
    /* 0x1C */ s16 srcX;
    /* 0x1E */ s16 srcY;
    /* 0x20 */ s16 srcZ;
    /* 0x22 */ u8 pad22[0x28 - 0x22];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0x34 - 0x2C];
    /* 0x34 */ s16 uvX0;
    /* 0x36 */ u8 pad36[0x38 - 0x36];
    /* 0x38 */ s16 uvY0;
    /* 0x3A */ s16 uvX1;
    /* 0x3C */ u8 pad3C[0x3E - 0x3C];
    /* 0x3E */ s16 uvY1;
    /* 0x40 */ MATRIX mtx;
    /* 0x60 */ u8 pad60[0x64 - 0x60];
    /* 0x64 */ u8 pad64[0x7C - 0x64];
    /* 0x7C */ s32 unk7C;
} RotQuadState;

/** @brief Ordering-table client block at arg0+0x90. */
typedef struct {
    /* 0x00 */ u8 pad00[0x04];
    /* 0x04 */ s32 unk04;
} RotQuadSlot;

/** @brief Primitive written by the emitter (0x4C bytes). */
typedef struct {
    /* 0x00 */ u8 pad00[0x24];
    /* 0x24 */ s32 unk24;
    /* 0x28 */ u8 pad28[0x30 - 0x28];
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ s16 unk38;
    /* 0x3A */ s16 unk3A;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s16 unk44;
    /* 0x46 */ u8 pad46[0x48 - 0x46];
    /* 0x48 */ u8 unk48;
    /* 0x49 */ u8 unk49;
    /* 0x4A */ u8 unk4A;
} RotQuadPrim;

extern s32 D_800FA4FC;
extern s32 func_800BD1B4(RotQuadSlot *, RotQuadPrim *);
extern s32 func_800BB1B4(s32, void *, void *, s32, s32);
extern void func_800BBE48(RotQuadState *);

/**
 * @brief Define the emitter under @p NAME.
 *
 * mid uses three slots rather than two: the compiler must give the two
 * centres separate stack words, and packing them into an array of two loses
 * the byte-for-byte match.
 */
#define DEFINE_ROTQUAD_EMIT(NAME)                                          \
s32 NAME(RotQuadArg *arg0, s32 arg1, s32 head)                             \
{                                                                          \
    RotQuadState *p = (RotQuadState *)((u8 *)arg0 + 0x30);                 \
    RotQuadSlot *unk90;                                                    \
    MATRIX *mtx;                                                           \
    RotQuadPrim *prim;                                                     \
    s16 mid[3];                                                            \
    u8 colour;                                                             \
                                                                           \
    prim = func_800B3698(0x4C);                                            \
    unk90 = (RotQuadSlot *)((u8 *)arg0 + 0x90);                            \
    mtx = &p->mtx;                                                         \
    RotMatrixYXZ(&arg0->rot, mtx);                                         \
    p->mtx.t[0] = p->srcX;                                                 \
    p->mtx.t[1] = p->srcY;                                                 \
    p->mtx.t[2] = p->srcZ;                                                 \
    ScaleMatrix(mtx, &arg0->scale);                                        \
    CompMatrix(&D_800F02C8, mtx, (MATRIX *)prim);                          \
    func_800BD1B4(unk90, prim);                                            \
    prim->unk38 = 0x140;                                                   \
    prim->unk24 = arg1;                                                    \
    prim->unk34 = 0;                                                       \
    prim->unk36 = 0;                                                       \
    prim->unk3A = 0xD8;                                                    \
    prim->unk3C = p->unk28;                                                \
    colour = p->colour;                                                    \
    prim->unk44 = 0;                                                       \
    prim->unk4A = colour;                                                  \
    prim->unk49 = colour;                                                  \
    prim->unk48 = colour;                                                  \
    prim->unk40 = p->unk7C;                                                \
    prim->unk30 = D_800FA4FC;                                              \
    head = func_800BB1B4(unk90->unk04, (u8 *)prim + 0x20,                  \
                         (u8 *)D_800FA5E8 + 0x44, 4, head);                \
    func_800BC420((u8 *)unk90);                                            \
    func_800BBE48(p);                                                      \
                                                                           \
    if (arg0->divisor != 0x1000) {                                         \
        mid[0] = (p->uvX1 + p->uvX0) / 2;                                  \
        mid[2] = (p->uvY1 + p->uvY0) / 2;                                  \
        p->uvX0 = mid[0] + (p->uvX0 - mid[0]) * arg0->divisor / 4096;      \
        p->uvX1 = mid[0] + (p->uvX1 - mid[0]) * arg0->divisor / 4096;      \
        p->uvY0 = mid[2] + (p->uvY0 - mid[2]) * arg0->divisor / 4096;      \
        p->uvY1 = mid[2] + (p->uvY1 - mid[2]) * arg0->divisor / 4096;      \
    }                                                                      \
                                                                           \
    if (!(p->flags & 0x20)) {                                              \
        head = func_800BC060(p, (u8 *)D_800FA5E8 + 0x4064, 0x10, head);    \
    }                                                                      \
    func_800B36B8(0x4C);                                                   \
    return head;                                                           \
}

#endif /* EFFECT_LIB_EMIT_ROTQUAD_H */
