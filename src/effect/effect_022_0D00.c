#include "common.h"
#include "effect.h"
#include "effect/lib/common.h"
#include "effect/effect_022_0D00.h"

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022_0D00", func_801A0D00);

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022_0D00", func_801A0DD0);

void func_801A0FEC(EffectRender *r, void *src) {
    s16 out[3];
    u8 *rs = (u8 *)r;

    *(VECTOR *)(rs + 0x14) = *(VECTOR *)((u8 *)src + 0x40);
    *(VECTOR *)(rs + 0x24) = *(VECTOR *)((u8 *)src + 0x50);
    *(VECTOR *)(rs + 0x54) = *(VECTOR *)(rs + 0x14);
    *(VECTOR *)(rs + 0x64) = *(VECTOR *)(rs + 0x24);

    switch (*(s16 *)(rs + 0xD2)) {
    case 0:
        ApplyMatrixSV((MATRIX *)(rs + 0x54), (SVECTOR *)(rs + 0xB4), (SVECTOR *)out);
        *(s32 *)(rs + 0x68) += out[0];
        *(s32 *)(rs + 0x6C) += out[1];
        *(s32 *)(rs + 0x70) += out[2];
        break;
    case 1:
        *(s32 *)(rs + 0x68) += *(s16 *)(rs + 0xB4);
        *(s32 *)(rs + 0x6C) += *(s16 *)(rs + 0xB6);
        *(s32 *)(rs + 0x70) += *(s16 *)(rs + 0xB8);
        break;
    }
}

void func_801A1130(void *r, void *slot) {
    __asm__ __volatile__(".word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x00A0A821\n\t.word 0x3C02801F\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C830004\n\t.word 0x24533238\n\t.word 0x8C740000\n\t.word 0x00008821\n\t.word 0x92820000\n\t.word 0x00000000\n\t.word 0x10400010\n\t.word 0x26920010\n\t.word 0x26A40074\n\t.word 0x26500010\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02603021\n\t.word 0x26A40034\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x26520030\n\t.word 0x92820000\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFF2\n\t.word 0x26730020\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030");
}

void func_801A11DC(s32 *p) {
    __asm__ __volatile__(".word 0x00001821\n\t.word 0x8C850000\n\t.word 0x00000000\n\t.word 0x18A0000A\n\t.word 0x00803021\n\t.word 0x24840004\n\t.word 0x8C820000\n\t.word 0x24630001\n\t.word 0x00461023\n\t.word 0xAC820000\n\t.word 0x0065102A\n\t.word 0x1440FFFA\n\t.word 0x24840004\n\t.word 0x2484FFFC");
}

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022_0D00", func_801A121C);

void func_801A1508(EffectRender *r, void *arg1, EffectRenderPart *part, void *arg3,
                   BattleEffectSlot *arg4, s32 arg5) {
    __asm__ __volatile__("lui $v0, %hi(D_800FA5F0)\n\taddiu $v0, $v0, %lo(D_800FA5F0)\n\tsw $v0, 0xC($a0)\n\tlui $v0, %hi(g_effectPrimCursor)\n\taddiu $v0, $v0, %lo(g_effectPrimCursor)\n\taddiu $v1, $zero, 0x80\n\tsw $a1, 0x0($a0)\n\tsw $a2, 0x4($a0)\n\tsw $v0, 0x10($a0)\n\tsh $zero, 0xB4($a0)\n\tsh $zero, 0xB6($a0)\n\tsh $zero, 0xB8($a0)\n\tlw $a1, 0x10($sp)\n\tlw $t0, 0x14($sp)\n\taddiu $v0, $zero, 0x2000\n\tsw $v0, 0xC8($a0)\n\taddiu $v0, $zero, 0x1\n\tsh $v0, 0xD2($a0)\n\taddiu $v0, $zero, 0x140\n\tsb $v1, 0xC4($a0)\n\tsb $v1, 0xC5($a0)\n\tsb $v1, 0xC6($a0)\n\tsh $zero, 0xCE($a0)\n\tsh $zero, 0xF2($a0)\n\tsh $zero, 0xA4($a0)\n\tsh $zero, 0xA6($a0)\n\tsh $zero, 0xA8($a0)\n\tsh $zero, 0xAC($a0)\n\tsh $zero, 0xAE($a0)\n\tsh $zero, 0xB0($a0)\n\tsh $zero, 0xBC($a0)\n\tsh $zero, 0xBE($a0)\n\tsh $zero, 0xC0($a0)\n\tsw $a1, 0x8($a0)\n\tsh $t0, 0xDA($a0)\n\tsh $v0, 0x18($a2)\n\taddiu $v0, $zero, -0x1\n\tsw $a3, 0x4($a2)\n\tsh $zero, 0x14($a2)\n\tsh $zero, 0x16($a2)\n\tsh $zero, 0x1A($a2)\n\tsb $v1, 0x1C($a2)\n\tsb $v1, 0x1D($a2)\n\tsb $v1, 0x1E($a2)\n\tsw $v0, 0x20($a2)");
    *(s16 *)((u8 *)part + 0x24) = 0;
}

void func_801A15C4(void *arg0, void *arg1, s16 arg2, s32 arg3, u32 arg4,
                   s32 arg5, s32 arg6, s32 arg7) {
    __asm__ __volatile__("addiu $sp, $sp, -0x20\n\tlhu $v0, 0x0($a1)\n\tandi $v1, $a3, 0x100\n\tsh $v0, 0xDC($a0)\n\tlhu $v0, 0x2($a1)\n\tsll $v1, $v1, 16\n\tsh $v0, 0xDE($a0)\n\tlhu $v0, 0x4($a1)\n\tsra $v1, $v1, 20\n\tsh $v0, 0xE0($a0)\n\tlw $a1, 0x30($sp)\n\tlw $t0, 0x34($sp)\n\tlw $t1, 0x38($sp)\n\tlw $t2, 0x3C($sp)\n\taddiu $v0, $zero, 0x7\n\tsb $v0, 0x3($sp)\n\taddiu $v0, $zero, 0x27\n\tsb $v0, 0x7($sp)\n\tandi $v0, $a2, 0x3FF\n\tsrl $v0, $v0, 6\n\tori $v0, $v0, 0xA0\n\tor $v1, $v1, $v0\n\tandi $v0, $a3, 0x200\n\tsll $v0, $v0, 2\n\tor $v1, $v1, $v0\n\tsll $v0, $a2, 16\n\tsra $v0, $v0, 16\n\tandi $a3, $a3, 0xFF\n\tsh $v1, 0x16($sp)\n\tsll $t0, $t0, 6\n\tsrl $a1, $a1, 4\n\tandi $a1, $a1, 0x3F\n\tor $t0, $t0, $a1\n\tsh $t0, 0xE($sp)\n\tsh $v1, 0xEC($a0)\n\taddiu $v1, $zero, -0x40\n\tand $a2, $a2, $v1\n\tsll $a2, $a2, 16\n\tsra $a2, $a2, 16\n\tsubu $v0, $v0, $a2\n\tlhu $a1, 0xE($sp)\n\tsll $v0, $v0, 1\n\tsh $t1, 0xE4($a0)\n\tsh $t2, 0xE6($a0)\n\tsh $v0, 0xE8($a0)\n\tsh $a3, 0xEA($a0)\n\tsh $a1, 0xEE($a0)\n\taddiu $sp, $sp, 0x20");
}

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022_0D00", func_801A168C);

INCLUDE_ASM("asm/ovl/effect_022/nonmatchings/effect_022_0D00", func_801A1E00);
