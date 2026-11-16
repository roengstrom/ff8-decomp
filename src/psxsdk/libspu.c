#include "common.h"
#include "psxsdk/libspu.h"

extern u8 *D_8005669C;
extern s16 D_80056644[2];
extern SpuTransferCallbackProc D_800566D4;

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _SpuInit);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SpuStart);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _spu_init);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SPU_OBJ_D4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SPU_OBJ_280);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SPU_OBJ_390);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SPU_OBJ_424);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _spu_FiDMA);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SPU_OBJ_4EC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _spu_Fr_);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _spu_t);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SPU_OBJ_78C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SPU_OBJ_814);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _spu_Fw);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SPU_OBJ_894);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _spu_Fr);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _spu_FsetRXX);

/**
 * @brief Empty stub following _spu_FsetRXX in the SPU object table.
 *
 * Placeholder function in the libspu internal register access table.
 * No-op in this SDK version.
 */
void SPU_OBJ_948(void) {
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _spu_FsetRXXa);

/**
 * @brief Empty stub following _spu_FsetRXXa in the SPU object table.
 *
 * Placeholder function in the libspu internal register access table.
 * No-op in this SDK version.
 */
void SPU_OBJ_9EC(void) {
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _spu_FgetRXXa);

/**
 * @brief Empty stub following _spu_FgetRXXa in the SPU object table.
 *
 * Placeholder function in the libspu internal register access table.
 * No-op in this SDK version.
 */
void SPU_OBJ_A28(void) {
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _spu_FsetPCR);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SPU_OBJ_A7C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SPU_OBJ_A88);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SPU_OBJ_AB0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _spu_Fw1ts);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", func_8003DDA0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SPU_OBJ_B18);

void _SpuDataCallback(s32 a0) {
    DMACallback(4, a0);
}

__attribute__((section(".text"))) u8 _SpuDataCallback_pad[0xC] = {0};

/**
 * @brief Initializes the SPU (Sound Processing Unit) with default settings.
 *
 * Calls _SpuInit with mode 0, which performs a full SPU hardware reset
 * including clearing all voice attributes, resetting the SPU control
 * register, and initializing the sound RAM management.
 */
void SpuInit(void) { _SpuInit(0); }

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SpuQuit);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SpuInitMalloc);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_M_INIT_OBJ_4C);

s32 SpuSetNoiseClock(s32 a) {
    register s32 v0 asm("$2");
    register s32 a1 asm("$5");
    register u8 *base asm("$4");
    register u32 res asm("$3");

    v0 = a;
    a1 = 0;
    if (v0 < 0) goto L;
    a1 = v0;
    if (a1 < 0x40) goto L;
    a1 = 0x3F;
L:
    __asm__ __volatile__("lui %0, %%hi(D_8005669C)\n\tlw %0, %%lo(D_8005669C)(%0)" : "=r"(base));
    v0 = (a1 & 0x3F) << 8;
    res = *(u16 *)(base + 0x1AA);
    res &= 0xC0FF;
    __asm__ __volatile__("or %0, %0, %1" : "+r"(res) : "r"(v0));
    *(u16 *)(base + 0x1AA) = res;
    return a1;
}

__attribute__((section(".text"))) u8 SpuSetNoiseClock_pad[8] = {0};

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SpuSetReverb);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_SR_OBJ_B0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_SR_OBJ_B4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _SpuIsInAllocateArea);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_M_UTIL_OBJ_2C);

/**
 * @brief Empty stub in the SPU memory utility object table.
 *
 * Placeholder function in the libspu sound RAM allocation utility table.
 * No-op in this SDK version.
 */
void S_M_UTIL_OBJ_78(void) {
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _SpuIsInAllocateArea_);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_M_UTIL_OBJ_B8);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_M_UTIL_OBJ_104);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SpuSetIRQ);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_SI_OBJ_F4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_SI_OBJ_12C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SpuSetIRQAddr);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_SIA_OBJ_30);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SpuSetIRQCallback);

void InterruptCallback(s32, s32);

void func_8003E314(s32 a0) {
    InterruptCallback(9, a0);
}

__attribute__((section(".text"))) u8 func_8003E314_pad[0xC] = {0};

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SpuRead);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SpuWrite);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SpuSetTransferStartAddr);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_STSA_OBJ_4C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SpuSetTransferMode);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_STM_OBJ_1C);

SpuTransferCallbackProc SpuSetTransferCallback(SpuTransferCallbackProc func) {
    SpuTransferCallbackProc old = D_800566D4;

    if (func != old) {
        __asm__ __volatile__(
            "lui $1, %%hi(D_800566D4)\n\t"
            "sw %0, %%lo(D_800566D4)($1)"
            : : "r"(func) : "$1", "memory");
    }
    return old;
}

__attribute__((section(".text"))) u8 SpuSetTransferCallback_pad[0xC] = {0};

void SpuGetVoiceEnvelope(s32 vNum, s16 *envx) {
    u8 *base = *(u8 **)0x8005669C;

    *envx = *(u16 *)(base + vNum * 16 + 0xC);
}

__attribute__((section(".text"))) u8 SpuGetVoiceEnvelope_pad[4] = {0};

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SpuSetReverbModeType);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_SRMT_OBJ_FC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_SRMT_OBJ_10C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_SRMT_OBJ_1B4);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", _spu_setReverbAttr);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", SpuClearReverbWorkArea);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_CRWA_OBJ_9C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libspu", S_CRWA_OBJ_170);

void SpuSetReverbModeDepth(s16 depth_left, s16 depth_right) {
    register u8 *base asm("$2");
    register u8 *p asm("$2");

    base = D_8005669C;
    __asm__ __volatile__("nop");
    *(s16 *)(base + 0x184) = depth_left;
    __asm__ __volatile__("" ::: "memory");
    *(s16 *)(base + 0x186) = depth_right;
    p = (u8 *)D_80056644;
    __asm__ __volatile__("" : "+r"(p));
    *(s16 *)p = depth_left;
    *(s16 *)(p + 2) = depth_right;
}

__attribute__((section(".text"))) u8 SpuSetReverbModeDepth_pad[8] = {0};

extern s32 D_80056640;

void SpuGetReverbModeType(s32 *mode) {
    *mode = D_80056640;
}
