#include "common.h"

void SetDQA(s32);
void SetDQB(s32);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", rsin);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", GEO_00_OBJ_2C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", sin_1);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", GEO_00_OBJ_C4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", rcos);

/**
 * @brief Empty stub in the GTE geometry object table.
 *
 * Placeholder function in the libgte internal geometry dispatch table (GEO_01).
 * No-op in this SDK version.
 */
void GEO_01_OBJ_98(void) {
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", MatrixNormal_0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", MatrixNormal_1);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", MatrixNormal_2);

void SetFogFar(s32 a, s32 b) {
    s32 v = ((-a) << 6) / b;

    SetDQA(v);
    SetDQB(0x1400000);
}

__attribute__((section(".text"))) u8 SetFogFar_pad[4] = {0};

void SetFogNear(s32 a, s32 b) {
    s32 v = (-(a * 5 * 64)) / b;

    SetDQA(v);
    SetDQB(0x1400000);
}

__attribute__((section(".text"))) u8 SetFogNear_pad[0xC] = {0};

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", SetFogNearFar);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", func_8003F414);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", InitGeom);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", SquareRoot0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", InvSquareRoot);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", VectorNormalS);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", VectorNormal);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", VectorNormalSS);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", MSC02_OBJ_100);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", MatrixNormal);

void LoadAverage12(void *v0, void *v1, s32 p0, s32 p1, void *out) {
    __asm__ __volatile__("mtc2 $6, $8\n\tlwc2 $9, 0($4)\n\tlwc2 $10, 4($4)\n\tlwc2 $11, 8($4)\n\tnop\n\t.word 0x4B98003D\n\tmfc2 $2, $31\n\tmtc2 $7, $8\n\tlwc2 $9, 0($5)\n\tlwc2 $10, 4($5)\n\tlwc2 $11, 8($5)\n\tnop\n\t.word 0x4BA8003E\n\tlw $8, 0x10($29)\n\tnop\n\tswc2 $9, 0($8)\n\tswc2 $10, 4($8)\n\tswc2 $11, 8($8)");
}

void LoadAverage0(void *v0, void *v1, s32 p0, s32 p1, void *out) {
    __asm__ __volatile__("mtc2 $6, $8\n\tlwc2 $9, 0($4)\n\tlwc2 $10, 4($4)\n\tlwc2 $11, 8($4)\n\tnop\n\t.word 0x4B90003D\n\tmfc2 $2, $31\n\tmtc2 $7, $8\n\tlwc2 $9, 0($5)\n\tlwc2 $10, 4($5)\n\tlwc2 $11, 8($5)\n\tnop\n\t.word 0x4BA0003E\n\tlw $8, 0x10($29)\n\tnop\n\tswc2 $9, 0($8)\n\tswc2 $10, 4($8)\n\tswc2 $11, 8($8)");
}

void LoadAverageShort12(void *v0, void *v1, s32 p0, s32 p1, void *out) {
    __asm__ __volatile__("lw $8, 0($4)\n\tlw $10, 4($4)\n\tsra $9, $8, 16\n\tandi $8, $8, 0xFFFF\n\tandi $10, $10, 0xFFFF\n\tmtc2 $6, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\tmtc2 $10, $11\n\tnop\n\t.word 0x4B98003D\n\tlw $8, 0($5)\n\tlw $10, 4($5)\n\tsra $9, $8, 16\n\tandi $8, $8, 0xFFFF\n\tandi $10, $10, 0xFFFF\n\tmfc2 $2, $31\n\tmtc2 $7, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\tmtc2 $10, $11\n\tnop\n\t.word 0x4BA8003E\n\tmfc2 $8, $9\n\tmfc2 $9, $10\n\tandi $8, $8, 0xFFFF\n\tsll $9, $9, 16\n\tor $8, $8, $9\n\tlw $13, 0x10($29)\n\tmfc2 $10, $11\n\tsw $8, 0($13)\n\tsw $10, 4($13)");
}

void LoadAverageShort0(void *v0, void *v1, s32 p0, s32 p1, void *out) {
    __asm__ __volatile__("lw $8, 0($4)\n\tlw $10, 4($4)\n\tsra $9, $8, 16\n\tandi $8, $8, 0xFFFF\n\tandi $10, $10, 0xFFFF\n\tmtc2 $6, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\tmtc2 $10, $11\n\tnop\n\t.word 0x4B90003D\n\tlw $8, 0($5)\n\tlw $10, 4($5)\n\tsra $9, $8, 16\n\tandi $8, $8, 0xFFFF\n\tandi $10, $10, 0xFFFF\n\tmfc2 $2, $31\n\tmtc2 $7, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\tmtc2 $10, $11\n\tnop\n\t.word 0x4BA0003E\n\tmfc2 $8, $9\n\tmfc2 $9, $10\n\tandi $8, $8, 0xFFFF\n\tsll $9, $9, 16\n\tor $8, $8, $9\n\tlw $13, 0x10($29)\n\tmfc2 $10, $11\n\tsw $8, 0($13)\n\tsw $10, 4($13)");
}

void LoadAverageByte(void *v0, void *v1, s32 p0, s32 p1, void *out) {
    __asm__ __volatile__("lbu $8, 0($4)\n\tlbu $9, 1($4)\n\tmtc2 $6, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\tnop\n\t.word 0x4B90003D\n\tlbu $8, 0($5)\n\tlbu $9, 1($5)\n\tmfc2 $2, $31\n\tmtc2 $7, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\taddiu $11, $0, 0xC\n\t.word 0x4BA0003E\n\tlw $13, 0x10($29)\n\tmfc2 $8, $25\n\tmfc2 $9, $26\n\tsrav $8, $8, $11\n\tsrav $9, $9, $11\n\tsb $8, 0($13)\n\tsb $9, 1($13)");
}

void LoadAverageCol(void *v0, void *v1, s32 p0, s32 p1, void *out) {
    __asm__ __volatile__("lbu $8, 0($4)\n\tlbu $9, 1($4)\n\tlbu $10, 2($4)\n\tmtc2 $6, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\tmtc2 $10, $11\n\tnop\n\t.word 0x4B90003D\n\tlbu $8, 0($5)\n\tlbu $9, 1($5)\n\tlbu $10, 2($5)\n\tmfc2 $2, $31\n\tmtc2 $7, $8\n\tmtc2 $8, $9\n\tmtc2 $9, $10\n\tmtc2 $10, $11\n\taddiu $11, $0, 0xC\n\t.word 0x4BA0003E\n\tlw $13, 0x10($29)\n\tmfc2 $8, $25\n\tmfc2 $9, $26\n\tmfc2 $10, $27\n\tsrav $8, $8, $11\n\tsrav $9, $9, $11\n\tsrav $10, $10, $11\n\tsb $8, 0($13)\n\tsb $9, 1($13)\n\tsb $10, 2($13)");
}

__attribute__((section(".text"))) u8 LoadAverageCol_pad[4] = {0};

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", SquareRoot12);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", MulMatrix0);

void *CompMatrix(void *m0, void *m1, void *out) {
    register void *ret asm("$2");
    __asm__ __volatile__("lw $t0, 0x0($a0)\n\tlw $t1, 0x4($a0)\n\tlw $t2, 0x8($a0)\n\tlw $t3, 0xC($a0)\n\tlw $t4, 0x10($a0)\n\tctc2 $t0, $0\n\tctc2 $t1, $1\n\tctc2 $t2, $2\n\tctc2 $t3, $3\n\tctc2 $t4, $4\n\tlhu $t0, 0x0($a1)\n\tlw $t1, 0x4($a1)\n\tlw $t2, 0xC($a1)\n\tlui $1, 0xFFFF\n\tand $t1, $t1, $at\n\tor $t0, $t0, $t1\n\tmtc2 $t0, $0\n\tmtc2 $t2, $1\n\tnop\n\t.word 0x4A486012\n\tlhu $t0, 0x2($a1)\n\tlw $t1, 0x8($a1)\n\tlh $t2, 0xE($a1)\n\tsll $t1, $t1, 16\n\tor $t0, $t0, $t1\n\tmfc2 $t3, $9\n\tmfc2 $t4, $10\n\tmfc2 $t5, $11\n\tmtc2 $t0, $0\n\tmtc2 $t2, $1\n\tnop\n\t.word 0x4A486012\n\tlhu $t0, 0x4($a1)\n\tlw $t1, 0x8($a1)\n\tlw $t2, 0x10($a1)\n\tlui $1, 0xFFFF\n\tand $t1, $t1, $at\n\tor $t0, $t0, $t1\n\tmfc2 $t6, $9\n\tmfc2 $t7, $10\n\tmfc2 $t8, $11\n\tmtc2 $t0, $0\n\tmtc2 $t2, $1\n\tnop\n\t.word 0x4A486012\n\tandi $t3, $t3, 0xFFFF\n\tsll $t6, $t6, 16\n\tor $t6, $t6, $t3\n\tsw $t6, 0x0($a2)\n\tandi $t5, $t5, 0xFFFF\n\tsll $t8, $t8, 16\n\tor $t8, $t8, $t5\n\tsw $t8, 0xC($a2)\n\tmfc2 $t0, $9\n\tmfc2 $t1, $10\n\tswc2 $11, 0x10($a2)\n\tlhu $t5, 0x14($a1)\n\tlw $t6, 0x18($a1)\n\tlw $t2, 0x1C($a1)\n\tsll $t6, $t6, 16\n\tor $t5, $t5, $t6\n\tmtc2 $t5, $0\n\tmtc2 $t2, $1\n\tnop\n\t.word 0x4A486012\n\tsll $t4, $t4, 16\n\tandi $t0, $t0, 0xFFFF\n\tor $t0, $t0, $t4\n\tsw $t0, 0x4($a2)\n\tandi $t7, $t7, 0xFFFF\n\tsll $t1, $t1, 16\n\tor $t1, $t1, $t7\n\tsw $t1, 0x8($a2)\n\tmfc2 $t0, $25\n\tmfc2 $t1, $26\n\tmfc2 $t2, $27\n\tlw $t3, 0x14($a0)\n\tlw $t4, 0x18($a0)\n\tlw $t5, 0x1C($a0)\n\tadd $t0, $t0, $t3\n\tadd $t1, $t1, $t4\n\tadd $t2, $t2, $t5\n\tsw $t0, 0x14($a2)\n\tsw $t1, 0x18($a2)\n\tsw $t2, 0x1C($a2)\n\taddu $2, $6, $0");
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", ApplyMatrixLV);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", PushMatrix);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", PopMatrix);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", ScaleMatrixL);

void *SetMulRotMatrix(void *m) {
    register void *ret asm("$2");
    __asm__ __volatile__(
        "lw $8, 0($4)\n\t"
        "lw $9, 4($4)\n\t"
        "lw $10, 0xC($4)\n\t"
        "andi $8, $8, 0xFFFF\n\t"
        "lui $1, 0xFFFF\n\t"
        "and $9, $9, $1\n\t"
        "or $8, $8, $9\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "lhu $8, 2($4)\n\t"
        "lw $9, 8($4)\n\t"
        "lh $10, 0xE($4)\n\t"
        "sll $9, $9, 16\n\t"
        "or $8, $8, $9\n\t"
        "mfc2 $11, $9\n\t"
        "mfc2 $12, $10\n\t"
        "mfc2 $13, $11\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "lhu $8, 4($4)\n\t"
        "lw $9, 8($4)\n\t"
        "lw $10, 0x10($4)\n\t"
        "lui $1, 0xFFFF\n\t"
        "and $9, $9, $1\n\t"
        "or $8, $8, $9\n\t"
        "mfc2 $14, $9\n\t"
        "mfc2 $15, $10\n\t"
        "mfc2 $24, $11\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "andi $11, $11, 0xFFFF\n\t"
        "sll $14, $14, 16\n\t"
        "or $14, $14, $11\n\t"
        "andi $13, $13, 0xFFFF\n\t"
        "sll $24, $24, 16\n\t"
        "or $24, $24, $13\n\t"
        "mfc2 $8, $9\n\t"
        "mfc2 $9, $10\n\t"
        "mfc2 $10, $11\n\t"
        "ctc2 $14, $0\n\t"
        "ctc2 $24, $3\n\t"
        "andi $8, $8, 0xFFFF\n\t"
        "sll $12, $12, 16\n\t"
        "or $8, $8, $12\n\t"
        "ctc2 $8, $1\n\t"
        "andi $15, $15, 0xFFFF\n\t"
        "sll $9, $9, 16\n\t"
        "or $9, $9, $15\n\t"
        "ctc2 $9, $2\n\t"
        "ctc2 $10, $4\n\t"
        "addu $2, $4, $0");
    return ret;
}

__attribute__((section(".text"))) u8 SetMulRotMatrix_pad[4] = {0};

void *MulMatrix(void *m, void *n) {
    register void *ret asm("$2");
    __asm__ __volatile__(
        "lw $8, 0($4)\n\t"
        "lw $9, 4($4)\n\t"
        "lw $10, 8($4)\n\t"
        "lw $11, 0xC($4)\n\t"
        "lw $12, 0x10($4)\n\t"
        "ctc2 $8, $0\n\t"
        "ctc2 $9, $1\n\t"
        "ctc2 $10, $2\n\t"
        "ctc2 $11, $3\n\t"
        "ctc2 $12, $4\n\t"
        "lhu $8, 0($5)\n\t"
        "lw $9, 4($5)\n\t"
        "lw $10, 0xC($5)\n\t"
        "lui $1, 0xFFFF\n\t"
        "and $9, $9, $1\n\t"
        "or $8, $8, $9\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "lhu $8, 2($5)\n\t"
        "lw $9, 8($5)\n\t"
        "lh $10, 0xE($5)\n\t"
        "sll $9, $9, 16\n\t"
        "or $8, $8, $9\n\t"
        "mfc2 $11, $9\n\t"
        "mfc2 $12, $10\n\t"
        "mfc2 $13, $11\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "lhu $8, 4($5)\n\t"
        "lw $9, 8($5)\n\t"
        "lw $10, 0x10($5)\n\t"
        "lui $1, 0xFFFF\n\t"
        "and $9, $9, $1\n\t"
        "or $8, $8, $9\n\t"
        "mfc2 $14, $9\n\t"
        "mfc2 $15, $10\n\t"
        "mfc2 $24, $11\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "andi $11, $11, 0xFFFF\n\t"
        "sll $14, $14, 16\n\t"
        "or $14, $14, $11\n\t"
        "sw $14, 0($4)\n\t"
        "andi $13, $13, 0xFFFF\n\t"
        "sll $24, $24, 16\n\t"
        "or $24, $24, $13\n\t"
        "sw $24, 0xC($4)\n\t"
        "mfc2 $8, $9\n\t"
        "mfc2 $9, $10\n\t"
        "andi $8, $8, 0xFFFF\n\t"
        "sll $12, $12, 16\n\t"
        "or $8, $8, $12\n\t"
        "sw $8, 4($4)\n\t"
        "andi $15, $15, 0xFFFF\n\t"
        "sll $9, $9, 16\n\t"
        "or $9, $9, $15\n\t"
        "sw $9, 8($4)\n\t"
        "swc2 $11, 0x10($4)\n\t"
        "addu $2, $4, $0");
    return ret;
}

__attribute__((section(".text"))) u8 MulMatrix_pad[4] = {0};

void *MulMatrix2(void *m, void *n) {
    register void *ret asm("$2");
    __asm__ __volatile__(
        "lw $8, 0($4)\n\t"
        "lw $9, 4($4)\n\t"
        "lw $10, 8($4)\n\t"
        "lw $11, 0xC($4)\n\t"
        "lw $12, 0x10($4)\n\t"
        "ctc2 $8, $0\n\t"
        "ctc2 $9, $1\n\t"
        "ctc2 $10, $2\n\t"
        "ctc2 $11, $3\n\t"
        "ctc2 $12, $4\n\t"
        "lhu $8, 0($5)\n\t"
        "lw $9, 4($5)\n\t"
        "lw $10, 0xC($5)\n\t"
        "lui $1, 0xFFFF\n\t"
        "and $9, $9, $1\n\t"
        "or $8, $8, $9\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "lhu $8, 2($5)\n\t"
        "lw $9, 8($5)\n\t"
        "lh $10, 0xE($5)\n\t"
        "sll $9, $9, 16\n\t"
        "or $8, $8, $9\n\t"
        "mfc2 $11, $9\n\t"
        "mfc2 $12, $10\n\t"
        "mfc2 $13, $11\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "lhu $8, 4($5)\n\t"
        "lw $9, 8($5)\n\t"
        "lw $10, 0x10($5)\n\t"
        "lui $1, 0xFFFF\n\t"
        "and $9, $9, $1\n\t"
        "or $8, $8, $9\n\t"
        "mfc2 $14, $9\n\t"
        "mfc2 $15, $10\n\t"
        "mfc2 $24, $11\n\t"
        "mtc2 $8, $0\n\t"
        "mtc2 $10, $1\n\t"
        "nop\n\t"
        ".word 0x4A486012\n\t"
        "andi $11, $11, 0xFFFF\n\t"
        "sll $14, $14, 16\n\t"
        "or $14, $14, $11\n\t"
        "sw $14, 0($5)\n\t"
        "andi $13, $13, 0xFFFF\n\t"
        "sll $24, $24, 16\n\t"
        "or $24, $24, $13\n\t"
        "sw $24, 0xC($5)\n\t"
        "mfc2 $8, $9\n\t"
        "mfc2 $9, $10\n\t"
        "andi $8, $8, 0xFFFF\n\t"
        "sll $12, $12, 16\n\t"
        "or $8, $8, $12\n\t"
        "sw $8, 4($5)\n\t"
        "andi $15, $15, 0xFFFF\n\t"
        "sll $9, $9, 16\n\t"
        "or $9, $9, $15\n\t"
        "sw $9, 8($5)\n\t"
        "swc2 $11, 0x10($5)\n\t"
        "addu $2, $5, $0");
    return ret;
}

__attribute__((section(".text"))) u8 MulMatrix2_pad[4] = {0};

void *ApplyMatrix(void *m, void *v, void *out) {
    register void *ret asm("$2");
    __asm__ __volatile__("lw $8, 0($4)\n\tlw $9, 4($4)\n\tlw $10, 8($4)\n\tlw $11, 0xC($4)\n\tlw $12, 0x10($4)\n\tctc2 $8, $0\n\tctc2 $9, $1\n\tctc2 $10, $2\n\tctc2 $11, $3\n\tctc2 $12, $4\n\tlwc2 $0, 0($5)\n\tlwc2 $1, 4($5)\n\tnop\n\t.word 0x4A486012\n\tswc2 $25, 0($6)\n\tswc2 $26, 4($6)\n\tswc2 $27, 8($6)\n\taddu $2, $6, $0");
    return ret;
}

void *ApplyMatrixSV(void *m, void *v, void *out) {
    register void *ret asm("$2");
    __asm__ __volatile__("lw $8, 0($4)\n\tlw $9, 4($4)\n\tlw $10, 8($4)\n\tlw $11, 0xC($4)\n\tlw $12, 0x10($4)\n\tctc2 $8, $0\n\tctc2 $9, $1\n\tctc2 $10, $2\n\tctc2 $11, $3\n\tctc2 $12, $4\n\tlwc2 $0, 0($5)\n\tlwc2 $1, 4($5)\n\tnop\n\t.word 0x4A486012\n\tmfc2 $8, $9\n\tmfc2 $9, $10\n\tmfc2 $10, $11\n\tsh $8, 0($6)\n\tsh $9, 2($6)\n\tsh $10, 4($6)\n\taddu $2, $6, $0");
    return ret;
}

__attribute__((section(".text"))) u8 ApplyMatrixSV_pad[4] = {0};

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", func_80040534);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", ScaleMatrix);

void SetRotMatrix(void *m) { __asm__ __volatile__("lw $8, 0($4)\n\tlw $9, 4($4)\n\tlw $10, 8($4)\n\tlw $11, 0xC($4)\n\tlw $12, 0x10($4)\n\tctc2 $8, $0\n\tctc2 $9, $1\n\tctc2 $10, $2\n\tctc2 $11, $3\n\tctc2 $12, $4"); }

void SetLightMatrix(void *m) { __asm__ __volatile__("lw $8, 0($4)\n\tlw $9, 4($4)\n\tlw $10, 8($4)\n\tlw $11, 0xC($4)\n\tlw $12, 0x10($4)\n\tctc2 $8, $8\n\tctc2 $9, $9\n\tctc2 $10, $10\n\tctc2 $11, $11\n\tctc2 $12, $12"); }

void SetColorMatrix(void *m) { __asm__ __volatile__("lw $8, 0($4)\n\tlw $9, 4($4)\n\tlw $10, 8($4)\n\tlw $11, 0xC($4)\n\tlw $12, 0x10($4)\n\tctc2 $8, $16\n\tctc2 $9, $17\n\tctc2 $10, $18\n\tctc2 $11, $19\n\tctc2 $12, $20"); }

void SetTransMatrix(void *m) { __asm__ __volatile__("lw $8, 0x14($4)\n\tlw $9, 0x18($4)\n\tlw $10, 0x1C($4)\n\tctc2 $8, $5\n\tctc2 $9, $6\n\tctc2 $10, $7"); }

void SetVertex0(void *a0) {
    __asm__ volatile("lwc2 $0, 0(%0)\n\tlwc2 $1, 4(%0)" : : "r"(a0));
}

void SetVertex1(void *a0) {
    __asm__ volatile("lwc2 $2, 0(%0)\n\tlwc2 $3, 4(%0)" : : "r"(a0));
}

void SetVertex2(void *a0) {
    __asm__ volatile("lwc2 $4, 0(%0)\n\tlwc2 $5, 4(%0)" : : "r"(a0));
}

void SetVertexTri(void *a0, void *a1, void *a2) {
    __asm__ volatile(
        "lwc2 $0, 0(%0)\n\t"
        "lwc2 $1, 4(%0)\n\t"
        "lwc2 $2, 0(%1)\n\t"
        "lwc2 $3, 4(%1)\n\t"
        "lwc2 $4, 0(%2)\n\t"
        "lwc2 $5, 4(%2)"
        : : "r"(a0), "r"(a1), "r"(a2) : "memory");
}

void SetRGBfifo(void *a0, void *a1, void *a2) {
    __asm__ volatile(
        "lwc2 $20, 0(%0)\n\tlwc2 $21, 0(%1)\n\tlwc2 $22, 0(%2)"
        : : "r"(a0), "r"(a1), "r"(a2));
}

void SetIR123(s32 a, s32 b, s32 c) { __asm__ __volatile__("mtc2 $4, $9\n\tmtc2 $5, $10\n\tmtc2 $6, $11"); }

void SetIR0(s32 val) { __asm__ __volatile__("mtc2 $4, $8"); }

void SetSZfifo3(s32 a, s32 b, s32 c) { __asm__ __volatile__("mtc2 $4, $17\n\tmtc2 $5, $18\n\tmtc2 $6, $19"); }

void SetSZfifo4(s32 a, s32 b, s32 c, s32 d) { __asm__ __volatile__("mtc2 $4, $16\n\tmtc2 $5, $17\n\tmtc2 $6, $18\n\tmtc2 $7, $19"); }

void SetSXSYfifo(s32 a, s32 b, s32 c) { __asm__ __volatile__("mtc2 $4, $12\n\tmtc2 $5, $13\n\tmtc2 $6, $14"); }

void SetRii(s32 a, s32 b, s32 c) { __asm__ __volatile__("ctc2 $4, $0\n\tctc2 $5, $2\n\tctc2 $6, $4"); }

void SetMAC123(s32 a, s32 b, s32 c) { __asm__ __volatile__("mtc2 $4, $25\n\tmtc2 $5, $26\n\tmtc2 $6, $27"); }

void SetData32(s32 val) { __asm__ __volatile__("mtc2 $4, $30"); }

void SetDQA(s32 val) { __asm__ __volatile__("ctc2 $4, $27"); }

void SetDQB(s32 val) { __asm__ __volatile__("ctc2 $4, $28"); }

void ReadGeomOffset(s32 *x, s32 *y) {
    __asm__ __volatile__("cfc2 $8, $24\n\tcfc2 $9, $25\n\tsra $8, $8, 16\n\tsra $9, $9, 16\n\tsw $8, 0($4)\n\tsw $9, 0($5)");
}

void SetBackColor(s32 r, s32 g, s32 b) { __asm__ __volatile__("sll $4, $4, 4\n\tsll $5, $5, 4\n\tsll $6, $6, 4\n\tctc2 $4, $13\n\tctc2 $5, $14\n\tctc2 $6, $15"); }

void SetFarColor(s32 r, s32 g, s32 b) { __asm__ __volatile__("sll $4, $4, 4\n\tsll $5, $5, 4\n\tsll $6, $6, 4\n\tctc2 $4, $21\n\tctc2 $5, $22\n\tctc2 $6, $23"); }

void SetGeomOffset(s32 x, s32 y) {
    __asm__ __volatile__("sll $4, $4, 16\n\tsll $5, $5, 16\n\tctc2 $4, $24\n\tctc2 $5, $25");
}

__attribute__((section(".text"))) u8 SetGeomOffset_pad[8] = {0};

void SetGeomScreen(s32 val) { __asm__ __volatile__("ctc2 $4, $26"); }

__attribute__((section(".text"))) u8 SetGeomScreen_pad[4] = {0};

void LocalLight(void *a0, void *a1) {
    __asm__ volatile(
        "lwc2 $0, 0(%0)\n\t"
        "lwc2 $1, 4(%0)\n\t"
        "nop\n\t"
        ".word 0x4A4A6412\n\t"
        "swc2 $9, 0(%1)\n\t"
        "swc2 $10, 4(%1)\n\t"
        "swc2 $11, 8(%1)"
        : : "r"(a0), "r"(a1) : "memory");
}

void DpqColor(void *v, s32 p, void *out) {
    __asm__ __volatile__("lwc2 $6, 0($4)\n\tmtc2 $5, $8\n\tnop\n\t.word 0x4A780010\n\tswc2 $22, 0($6)");
}

void NormalColor(void *a0, void *a1) {
    __asm__ volatile(
        "lwc2 $0, 0(%0)\n\t"
        "lwc2 $1, 4(%0)\n\t"
        "nop\n\t"
        ".word 0x4AC8041E\n\t"
        "swc2 $22, 0(%1)"
        : : "r"(a0), "r"(a1) : "memory");
}

void NormalColor3(void *a0, void *a1, void *a2, void *a3,
                  void *o0, void *o1) {
    __asm__ volatile(
        "lwc2 $0, 0(%0)\n\t"
        "lwc2 $1, 4(%0)\n\t"
        "lwc2 $2, 0(%1)\n\t"
        "lwc2 $3, 4(%1)\n\t"
        "lwc2 $4, 0(%2)\n\t"
        "lwc2 $5, 4(%2)\n\t"
        "nop\n\t"
        ".word 0x4AD80420\n\t"
        "lw $8, 0x10($sp)\n\t"
        "lw $9, 0x14($sp)\n\t"
        "swc2 $20, 0(%3)\n\t"
        "swc2 $21, 0($8)\n\t"
        "swc2 $22, 0($9)"
        : : "r"(a0), "r"(a1), "r"(a2), "r"(a3) : "$8", "$9", "memory");
}

void NormalColorDpq(void *v, void *n, s32 c, void *out) { __asm__ __volatile__("lwc2 $0, 0($4)\n\tlwc2 $1, 4($4)\n\tlwc2 $6, 0($5)\n\tmtc2 $6, $8\n\tnop\n\t.word 0x4AE80413\n\tswc2 $22, 0($7)"); }

void NormalColorDpq3(void *a0, void *a1, void *a2, void *a3,
                      u32 p, void *o0, void *o1, void *o2) {
    __asm__ volatile(
        "lwc2 $0, 0(%0)\n\t"
        "lwc2 $1, 4(%0)\n\t"
        "lwc2 $2, 0(%1)\n\t"
        "lwc2 $3, 4(%1)\n\t"
        "lwc2 $4, 0(%2)\n\t"
        "lwc2 $5, 4(%2)\n\t"
        "lwc2 $6, 0(%3)\n\t"
        "lwc2 $8, 0x10($sp)\n\t"
        "nop\n\t"
        ".word 0x4AF80416\n\t"
        "lw $8, 0x14($sp)\n\t"
        "lw $9, 0x18($sp)\n\t"
        "lw $10, 0x1C($sp)\n\t"
        "swc2 $20, 0($8)\n\t"
        "swc2 $21, 0($9)\n\t"
        "swc2 $22, 0($10)"
        : : "r"(a0), "r"(a1), "r"(a2), "r"(a3) : "$8", "$9", "$10", "memory");
}

void NormalColorCol(void *a0, void *a1, void *a2) {
    __asm__ volatile(
        "lwc2 $0, 0(%0)\n\t"
        "lwc2 $1, 4(%0)\n\t"
        "lwc2 $6, 0(%1)\n\t"
        "nop\n\t"
        ".word 0x4B08041B\n\t"
        "swc2 $22, 0(%2)"
        : : "r"(a0), "r"(a1), "r"(a2) : "memory");
}

void NormalColorCol3(void *a0, void *a1, void *a2, void *a3,
                      void *o0, void *o1, void *o2) {
    __asm__ volatile(
        "lwc2 $0, 0(%0)\n\t"
        "lwc2 $1, 4(%0)\n\t"
        "lwc2 $2, 0(%1)\n\t"
        "lwc2 $3, 4(%1)\n\t"
        "lwc2 $4, 0(%2)\n\t"
        "lwc2 $5, 4(%2)\n\t"
        "lwc2 $6, 0(%3)\n\t"
        "nop\n\t"
        ".word 0x4B18043F\n\t"
        "lw $8, 0x10($sp)\n\t"
        "lw $9, 0x14($sp)\n\t"
        "lw $10, 0x18($sp)\n\t"
        "swc2 $20, 0($8)\n\t"
        "swc2 $21, 0($9)\n\t"
        "swc2 $22, 0($10)"
        : : "r"(a0), "r"(a1), "r"(a2), "r"(a3) : "$8", "$9", "$10", "memory");
}

void ColorDpq(void *v, void *p, s32 q, void *out) { __asm__ __volatile__("lwc2 $9, 0($4)\n\tlwc2 $10, 4($4)\n\tlwc2 $11, 8($4)\n\tlwc2 $6, 0($5)\n\tmtc2 $6, $8\n\tnop\n\t.word 0x4B280414\n\tswc2 $22, 0($7)"); }

void ColorCol(void *a0, void *a1, void *a2) {
    __asm__ volatile(
        "lwc2 $9, 0(%0)\n\t"
        "lwc2 $10, 4(%0)\n\t"
        "lwc2 $11, 8(%0)\n\t"
        "lwc2 $6, 0(%1)\n\t"
        "nop\n\t"
        ".word 0x4B38041C\n\t"
        "swc2 $22, 0(%2)"
        : : "r"(a0), "r"(a1), "r"(a2) : "memory");
}

s32 AverageSZ3(void) {
    register s32 r asm("$2");
    __asm__ __volatile__(".word 0x4B58002D\n\tmfc2 $2, $7");
    return r;
}

s32 AverageSZ4(void) {
    register s32 r asm("$2");
    __asm__ __volatile__(".word 0x4B68002E\n\tmfc2 $2, $7");
    return r;
}

__attribute__((section(".text"))) u8 AverageSZ4_pad[12] = {0};

void LightColor(void *a0, void *a1) {
    __asm__ volatile(
        "lwc2 $9, 0(%0)\n\t"
        "lwc2 $10, 4(%0)\n\t"
        "lwc2 $11, 8(%0)\n\t"
        "nop\n\t"
        ".word 0x4A4DA412\n\t"
        "swc2 $9, 0(%1)\n\t"
        "swc2 $10, 4(%1)\n\t"
        "swc2 $11, 8(%1)"
        : : "r"(a0), "r"(a1) : "memory");
}

void DpqColorLight(void *v, void *n, s32 c, void *out) { __asm__ __volatile__("lwc2 $9, 0($4)\n\tlwc2 $10, 4($4)\n\tlwc2 $11, 8($4)\n\tlwc2 $6, 0($5)\n\tmtc2 $6, $8\n\tnop\n\t.word 0x4A680029\n\tswc2 $22, 0($7)"); }

void DpqColor3(void *a, void *b, void *c, s32 col, void *o0, void *o1, void *o2) {
    __asm__ __volatile__("lwc2 $20, 0($4)\n\tlwc2 $21, 0($5)\n\tlwc2 $22, 0($6)\n\tlwc2 $6, 0($6)\n\tmtc2 $7, $8\n\tnop\n\t.word 0x4AF8002A\n\tlw $8, 0x10($29)\n\tlw $9, 0x14($29)\n\tlw $10, 0x18($29)\n\tswc2 $20, 0($8)\n\tswc2 $21, 0($9)\n\tswc2 $22, 0($10)");
}

void Intpl(void *v, s32 p, void *out) { __asm__ __volatile__("lwc2 $9, 0($4)\n\tlwc2 $10, 4($4)\n\tlwc2 $11, 8($4)\n\tmtc2 $5, $8\n\tnop\n\t.word 0x4A980011\n\tswc2 $22, 0($6)"); }

void *Square12(void *src, void *dst) {
    __asm__ __volatile__("lwc2 $9, 0($4)\n\tlwc2 $10, 4($4)\n\tlwc2 $11, 8($4)\n\tnop\n\t.word 0x4AA80428\n\tswc2 $25, 0($5)\n\tswc2 $26, 4($5)\n\tswc2 $27, 8($5)");
    return dst;
}

void *Square0(void *src, void *dst) {
    __asm__ __volatile__("lwc2 $9, 0($4)\n\tlwc2 $10, 4($4)\n\tlwc2 $11, 8($4)\n\tnop\n\t.word 0x4AA00428\n\tswc2 $25, 0($5)\n\tswc2 $26, 4($5)\n\tswc2 $27, 8($5)");
    return dst;
}

s32 AverageZ3(s32 a, s32 b, s32 c) {
    register s32 r asm("$2");
    __asm__ __volatile__("mtc2 $4, $17\n\tmtc2 $5, $18\n\tmtc2 $6, $19\n\tnop\n\t.word 0x4B58002D\n\tmfc2 $2, $7");
    return r;
}

s32 AverageZ4(s32 a, s32 b, s32 c, s32 d) {
    register s32 r asm("$2");
    __asm__ __volatile__("mtc2 $4, $16\n\tmtc2 $5, $17\n\tmtc2 $6, $18\n\tmtc2 $7, $19\n\tnop\n\t.word 0x4B68002E\n\tmfc2 $2, $7");
    return r;
}

void OuterProduct12(void *a, void *b, void *c) { __asm__ __volatile__("cfc2 $13, $0\n\tcfc2 $14, $2\n\tcfc2 $15, $4\n\tlw $8, 0($4)\n\tlw $9, 4($4)\n\tlw $10, 8($4)\n\tctc2 $8, $0\n\tctc2 $9, $2\n\tctc2 $10, $4\n\tlwc2 $11, 8($5)\n\tlwc2 $9, 0($5)\n\tlwc2 $10, 4($5)\n\tnop\n\t.word 0x4B78000C\n\tswc2 $25, 0($6)\n\tswc2 $26, 4($6)\n\tswc2 $27, 8($6)\n\tctc2 $13, $0\n\tctc2 $14, $2\n\tctc2 $15, $4"); }

void OuterProduct0(void *a, void *b, void *c) { __asm__ __volatile__("cfc2 $13, $0\n\tcfc2 $14, $2\n\tcfc2 $15, $4\n\tlw $8, 0($4)\n\tlw $9, 4($4)\n\tlw $10, 8($4)\n\tctc2 $8, $0\n\tctc2 $9, $2\n\tctc2 $10, $4\n\tlwc2 $11, 8($5)\n\tlwc2 $9, 0($5)\n\tlwc2 $10, 4($5)\n\tnop\n\t.word 0x4B70000C\n\tswc2 $25, 0($6)\n\tswc2 $26, 4($6)\n\tswc2 $27, 8($6)\n\tctc2 $13, $0\n\tctc2 $14, $2\n\tctc2 $15, $4"); }

s32 Lzc(s32 v) { register s32 r asm("$2"); __asm__ __volatile__("mtc2 $4, $30\n\tnop\n\tnop\n\tmfc2 $2, $31"); return r; }

__attribute__((section(".text"))) u8 Lzc_pad[4] = {0};

void RotTransSV(void *v, void *out, s32 *flag) {
    register s32 f asm("$2");
    __asm__ __volatile__("lwc2 $0, 0($4)\n\tlwc2 $1, 4($4)\n\tnop\n\t.word 0x4A480012\n\tmfc2 $2, $9\n\tmfc2 $3, $10\n\tswc2 $11, 4($5)\n\tsh $2, 0($5)\n\tsh $3, 2($5)\n\tcfc2 $2, $31");
    *flag = f;
}

void *SquareSS12(void *src, void *dst) {
    __asm__ __volatile__("lh $2, 0($4)\n\tlh $3, 2($4)\n\tmtc2 $2, $9\n\tmtc2 $3, $10\n\tlwc2 $11, 4($4)\n\tnop\n\t.word 0x4AA80428\n\tmfc2 $2, $9\n\tmfc2 $3, $10\n\tswc2 $11, 4($5)\n\tsh $2, 0($5)\n\tsh $3, 2($5)");
    return dst;
}

void *SquareSS0(void *src, void *dst) {
    __asm__ __volatile__("lh $2, 0($4)\n\tlh $3, 2($4)\n\tmtc2 $2, $9\n\tmtc2 $3, $10\n\tlwc2 $11, 4($4)\n\tnop\n\t.word 0x4AA00428\n\tmfc2 $2, $9\n\tmfc2 $3, $10\n\tswc2 $11, 4($5)\n\tsh $2, 0($5)\n\tsh $3, 2($5)");
    return dst;
}

void *SquareSL12(void *src, void *dst) {
    __asm__ __volatile__("lh $2, 0($4)\n\tlh $3, 2($4)\n\tmtc2 $2, $9\n\tmtc2 $3, $10\n\tlwc2 $11, 4($4)\n\tnop\n\t.word 0x4AA80428\n\tswc2 $9, 0($5)\n\tswc2 $10, 4($5)\n\tswc2 $11, 8($5)");
    return dst;
}

void *SquareSL0(void *src, void *dst) {
    __asm__ __volatile__("lh $2, 0($4)\n\tlh $3, 2($4)\n\tmtc2 $2, $9\n\tmtc2 $3, $10\n\tlwc2 $11, 4($4)\n\tnop\n\t.word 0x4AA00428\n\tswc2 $9, 0($5)\n\tswc2 $10, 4($5)\n\tswc2 $11, 8($5)");
    return dst;
}

s32 RotTransPers(void *v, void *sxy, void *p, s32 *flag) {
    register s32 r asm("$2");
    register s32 f asm("$3");
    __asm__ __volatile__("lwc2 $0, 0($4)\n\tlwc2 $1, 4($4)\n\tnop\n\t.word 0x4A180001\n\tswc2 $14, 0($5)\n\tswc2 $8, 0($6)\n\tcfc2 $3, $31\n\tmfc2 $2, $19");
    *flag = f;
    return r >> 2;
}

__attribute__((section(".text"))) u8 RotTransPers_pad[4] = {0};

s32 RotTransPers3(void *v0, void *v1, void *v2, void *sxy0, void *sxy1, void *sxy2, void *p, s32 *flag) {
    register s32 r asm("$2");
    register s32 f asm("$3");
    __asm__ __volatile__("lwc2 $0, 0($4)\n\tlwc2 $1, 4($4)\n\tlwc2 $2, 0($5)\n\tlwc2 $3, 4($5)\n\tlwc2 $4, 0($6)\n\tlwc2 $5, 4($6)\n\tnop\n\t.word 0x4A280030\n\tlw $8, 0x10($29)\n\tlw $9, 0x14($29)\n\tlw $10, 0x18($29)\n\tlw $11, 0x1C($29)\n\tswc2 $12, 0($7)\n\tswc2 $13, 0($8)\n\tswc2 $14, 0($9)\n\tswc2 $8, 0($10)\n\tcfc2 $3, $31\n\tmfc2 $2, $19\n\tsw $3, 0($11)");
    return r >> 2;
}

__attribute__((section(".text"))) u8 RotTransPers3_pad[12] = {0};

void RotTrans(void *v, void *out, s32 *flag) {
    register s32 f asm("$2");
    __asm__ __volatile__("lwc2 $0, 0($4)\n\tlwc2 $1, 4($4)\n\tnop\n\t.word 0x4A480012\n\tswc2 $25, 0($5)\n\tswc2 $26, 4($5)\n\tswc2 $27, 8($5)\n\tcfc2 $2, $31");
    *flag = f;
}

__attribute__((section(".text"))) u8 RotTrans_pad[8] = {0};

s32 NormalClip(s32 a, s32 b, s32 c) { register s32 r asm("$2"); __asm__ __volatile__("mtc2 $4, $12\n\tmtc2 $6, $14\n\tmtc2 $5, $13\n\tnop\n\tnop\n\t.word 0x4B400006\n\tmfc2 $2, $24"); return r; }

__attribute__((section(".text"))) u8 NormalClip_pad[12] = {0};

s32 RotTransPers4(void *v0, void *v1, void *v2, void *v3, void *sxy0, void *sxy1, void *sxy2, void *sxy3, void *p, s32 *flag) {
    register s32 r asm("$2");
    register s32 f asm("$3");
    register s32 g asm("$8");
    __asm__ __volatile__("lwc2 $0, 0($4)\n\tlwc2 $1, 4($4)\n\tlwc2 $2, 0($5)\n\tlwc2 $3, 4($5)\n\tlwc2 $4, 0($6)\n\tlwc2 $5, 4($6)\n\tnop\n\t.word 0x4A280030\n\tlw $8, 0x10($29)\n\tlw $9, 0x14($29)\n\tlw $10, 0x18($29)\n\tswc2 $12, 0($8)\n\tswc2 $13, 0($9)\n\tswc2 $14, 0($10)\n\tcfc2 $3, $31\n\tlwc2 $0, 0($7)\n\tlwc2 $1, 4($7)\n\tnop\n\t.word 0x4A180001\n\tlw $8, 0x1C($29)\n\tlw $9, 0x20($29)\n\tlw $10, 0x24($29)\n\tswc2 $14, 0($8)\n\tswc2 $8, 0($9)\n\tcfc2 $8, $31\n\tmfc2 $2, $19\n\tor $8, $8, $3\n\tsw $8, 0($10)");
    return r >> 2;
}

__attribute__((section(".text"))) u8 RotTransPers4_pad[8] = {0};

s32 RotColorDpq(void *v, void *n, void *c, void *sxy, void *p, s32 *flag) {
    register s32 r asm("$2");
    __asm__ __volatile__("lwc2 $0, 0($4)\n\tlwc2 $1, 4($4)\n\tnop\n\t.word 0x4A180001\n\tlw $8, 0x14($29)\n\tcfc2 $2, $31\n\tswc2 $14, 0($7)\n\tsw $2, 0($8)\n\tlwc2 $0, 0($5)\n\tlwc2 $1, 4($5)\n\tlwc2 $6, 0($6)\n\tnop\n\t.word 0x4AE80413\n\tlw $8, 0x10($29)\n\tnop\n\tmfc2 $2, $19\n\tswc2 $22, 0($8)");
    return r >> 2;
}

__attribute__((section(".text"))) u8 RotColorDpq_pad[4] = {0};

typedef struct { s16 m[3][3]; s32 t[3]; } TransposeMatrix_t;

/* Returns the destination matrix in $v0 via the ABI. */
void TransposeMatrix(TransposeMatrix_t *in, TransposeMatrix_t *out) {
    register u32 t1 asm("$9"), t2 asm("$10"), t3 asm("$11");
    register TransposeMatrix_t *dst asm("$5");
    u32 *i = (u32 *)in;
    s16 *ih = (s16 *)in;
    u32 *o;
    u16 *oh;

    dst = out;
    o = (u32 *)dst;
    oh = (u16 *)dst;
    __asm__ __volatile__("addu $2, $5, $0" : : : "$2");
    t1 = i[0];
    t2 = i[1];
    o[1] = t1;
    o[0] = t2;
    oh[0] = (u16)t1;
    t3 = i[2];
    t1 = i[3];
    o[3] = t3;
    o[2] = t1;
    oh[6] = (u16)t2;
    oh[4] = (u16)t3;
    t2 = ih[8];
    oh[2] = (u16)t1;
    oh[8] = (u16)t2;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", RotMatrix);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", FGO_01_OBJ_64);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", FGO_01_OBJ_CC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", FGO_01_OBJ_160);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", RotMatrixYXZ);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", FGO_02_OBJ_68);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", FGO_02_OBJ_CC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", FGO_02_OBJ_160);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", RotMatrixZYX);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", FGO_03_OBJ_64);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", FGO_03_OBJ_CC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", FGO_03_OBJ_160);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", RotMatrixX);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", FGO_04_OBJ_64);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", RotMatrixY);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", FGO_05_OBJ_64);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", RotMatrixZ);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", FGO_06_OBJ_64);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", RotMatrix_gte);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", ratan2);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", RATAN_OBJ_B4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", RATAN_OBJ_13C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", RATAN_OBJ_150);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", _patch_gte);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", func_800420B0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", PATCHGTE_OBJ_DC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", TransRot_32);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", TransRotPers);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", TransRotPers3);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libgte", ApplyTransposeMatrixLV);
