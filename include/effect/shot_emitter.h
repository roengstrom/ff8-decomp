#ifndef SHOT_EMITTER_H
#define SHOT_EMITTER_H

#include "common.h"
#include "psxsdk/libgte.h"

/** @brief Shot effect entity as seen by the shared shot-primitive emitter. */
typedef struct {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u8 pad02[0x07 - 0x02];
    /* 0x07 */ u8 unk7;
    /* 0x08 */ u8 pad08[0x28 - 0x08];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ u8 pad2C[0x40 - 0x2C];
    /* 0x40 */ MATRIX unk40;
    /* 0x60 */ u8 pad60[0x78 - 0x60];
    /* 0x78 */ void *unk78;
} ShotEmitterArg;

/** @brief Primitive allocated by the shared shot emitter (0x4C bytes). */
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
    /* 0x44 */ u8 pad44[0x48 - 0x44];
    /* 0x48 */ u8 unk48;
    /* 0x49 */ u8 unk49;
    /* 0x4A */ u8 unk4A;
} ShotEmitterPrim;

extern MATRIX D_800F02C8;
extern s32 D_800F085C;
extern s32 D_800FA4FC;
extern void *D_800FA5E8;
extern s32 D_800FA5F0;
extern void *func_800B3698(s32);
extern void func_800B36B8(s32);
extern s32 func_800BD1B4(void *, ShotEmitterPrim *);
extern s32 func_800BB1B4(s32, void *, void *, s32, s32);

#endif /* SHOT_EMITTER_H */
