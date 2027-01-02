/**
 * @file effect_105.c
 * @brief Thundaga
 */
#include "common.h"
#include "psxsdk/libgte.h"

typedef struct {
    /** 0x00 */ u8 unk00[40];
    /** 0x28 */ CVECTOR unk28;
} func_801A346C_arg0;

static void func_801A346C(func_801A346C_arg0 *arg0, CVECTOR *arg1, s32 arg2, s32 arg3);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A0000);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A0020);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A04F8);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A0A38);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A0AB4);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A0AD8);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A0B54);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A0BD4);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A0C50);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A0CE0);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A0E60);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A0EC8);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A0F30);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A1120);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A16DC);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A1800);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A18F0);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A1C84);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A1CF8);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A20D8);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A2294);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A2698);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A29EC);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A2ACC);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A2BAC);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A2CB4);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A2E5C);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A2F54);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A30F8);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A32A4);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A33B8);

static void func_801A346C(func_801A346C_arg0 *arg0, CVECTOR *arg1, s32 arg2, s32 arg3) {
    if (arg2 == arg3) {
        arg0->unk28.r = arg0->unk28.g = arg0->unk28.b = 255;
    } else if (arg2 == arg3 + 1) {
        arg0->unk28.r = (arg1->r + 255) >> 1;
        arg0->unk28.g = (arg1->g + 255) >> 1;
        arg0->unk28.b = (arg1->b + 255) >> 1;
    } else if (arg2 == arg3 + 2) {
        arg0->unk28 = *arg1;
    }
}

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A34FC);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A3B94);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A3BF4);

INCLUDE_ASM("asm/ovl/effect_105/nonmatchings/effect_105", func_801A3F94);
