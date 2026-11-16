#include "common.h"

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", __addsf3);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", ADDSF3_OBJ_C4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", ADDSF3_OBJ_190);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", ADDSF3_OBJ_194);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", __divsf3);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", DIVSF3_OBJ_F0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", DIVSF3_OBJ_130);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", DIVSF3_OBJ_134);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", __fixsfsi);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", FIXSFSI_OBJ_98);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", FIXSFSI_OBJ_A4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", __floatsidf);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", FLTSIDF_OBJ_DC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", _dbl_shift_us);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", DBSHIFTU_OBJ_20);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", __floatsisf);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", FLTSISF_OBJ_94);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", FLTSISF_OBJ_AC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", __ltdf2);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", LTDF2_OBJ_D4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", __mulsf3);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", MULSF3_OBJ_EC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", MULSF3_OBJ_12C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", MULSF3_OBJ_130);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", __subsf3);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", SUBSF3_OBJ_50);

s32 func_8003D0C4(s32 a0) {
    if (a0 == 0) {
        return 0;
    }
    return a0 ^ 0x80000000;
}

__attribute__((section(".text"))) u8 func_8003D0C4_pad[4] = {0};

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", _err_math);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", FERR_OBJ_4C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/softfloat", FERR_OBJ_54);
