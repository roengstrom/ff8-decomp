/**
 * @file effect_172.c
 * @brief Morph
 */
#include "common.h"
#include "psxsdk/libgte.h"

extern SVECTOR D_801C3608[261];
extern SVECTOR D_801D7E74[261];
extern s32 D_801D7224[261];

static void func_801A1578(s32 arg0);

INCLUDE_ASM("asm/ovl/effect_172/nonmatchings/effect_172", func_801A0000);

INCLUDE_ASM("asm/ovl/effect_172/nonmatchings/effect_172", func_801A00F4);

INCLUDE_ASM("asm/ovl/effect_172/nonmatchings/effect_172", func_801A0CE4);

INCLUDE_ASM("asm/ovl/effect_172/nonmatchings/effect_172", func_801A0FB0);

INCLUDE_ASM("asm/ovl/effect_172/nonmatchings/effect_172", func_801A1234);

INCLUDE_ASM("asm/ovl/effect_172/nonmatchings/effect_172", func_801A13C8);

INCLUDE_ASM("asm/ovl/effect_172/nonmatchings/effect_172", func_801A144C);

static void func_801A1578(s32 arg0) {
    SVECTOR *src = D_801C3608;
    SVECTOR *dst = D_801D7E74;
    s32 *angles = D_801D7224;
    s32 i;
    s32 angle;
    s32 cosine;
    s32 sine;

    for (i = 0; i < 261; i++) {
        angle = arg0 * rsin(angles[i] * 3) >> 12;
        cosine = rcos(angle);
        sine = rsin(angle);
        dst[i].vx = (src->vx * cosine >> 12) + (src->vy * sine >> 12);
        dst[i].vy = (src->vx * -sine >> 12) + (src->vy * cosine >> 12);
        dst[i].vz = src->vz;
        src++;
    }
}

INCLUDE_ASM("asm/ovl/effect_172/nonmatchings/effect_172", func_801A16A4);

INCLUDE_ASM("asm/ovl/effect_172/nonmatchings/effect_172", func_801A1814);

INCLUDE_ASM("asm/ovl/effect_172/nonmatchings/effect_172", func_801A1988);

INCLUDE_ASM("asm/ovl/effect_172/nonmatchings/effect_172", func_801A1DC0);

INCLUDE_ASM("asm/ovl/effect_172/nonmatchings/effect_172", func_801A1FEC);

INCLUDE_ASM("asm/ovl/effect_172/nonmatchings/effect_172", func_801A21EC);

INCLUDE_ASM("asm/ovl/effect_172/nonmatchings/effect_172", func_801A2400);
