#include "common.h"

extern s32 *D_8005E95C;
extern u32 D_8005E964[];

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", InitHeap);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", FlushCache);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", _bu_init);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", func_800471BC);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", SetMem);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", SystemError);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", DeliverEvent);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", OpenEvent);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", CloseEvent);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", WaitEvent);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", TestEvent);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", EnableEvent);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", DisableEvent);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", OpenTh);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", CloseTh);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", ChangeTh);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", PAD_dr);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", ReturnFromException);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", ResetEntryInt);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", HookEntryInt);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", UnDeliverEvent);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", EnterCriticalSection);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", ExitCriticalSection);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", open);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", lseek);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", read);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", write);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", close);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", nextfile);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", erase);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", ChangeClearPAD);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", GetSr);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", SysEnqIntRP);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", SysDeqIntRP);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", ChangeClearRCnt);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", SetRCnt);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", COUNTER_OBJ_74);

/**
 * @brief Empty stub for root counter object initialization (SetRCnt post-hook).
 *
 * Part of the PsyQ BIOS root counter interface. Called after SetRCnt to
 * perform any additional counter setup. No-op in this SDK version.
 */
void COUNTER_OBJ_94(void) {
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", GetRCnt);

/**
 * @brief Empty stub for root counter object read completion (GetRCnt post-hook).
 *
 * Part of the PsyQ BIOS root counter interface. Called after GetRCnt to
 * perform any additional processing. No-op in this SDK version.
 */
void COUNTER_OBJ_CC(void) {
}

s32 StartRCnt(s32 arg) {
    register s32 idx asm("$2");
    register u32 mask asm("$4");
    register s32 *p asm("$5");
    register u32 bits asm("$3");

    idx = arg & 0xFFFF;
    mask = idx << 2;
    __asm__ __volatile__("lui %0, %%hi(D_8005E95C)\n\tlw %0, %%lo(D_8005E95C)(%0)" : "=r"(p));
    __asm__ __volatile__("lui $1, %%hi(D_8005E964)\n\taddu $1, $1, %1\n\tlw %0, %%lo(D_8005E964)($1)" : "=r"(mask) : "r"(mask) : "$1");
    bits = p[1];
    idx = idx < 3;
    bits |= mask;
    p[1] = bits;
    return idx;
}

s32 StopRCnt(s32 arg) {
    register s32 idx asm("$4");
    register s32 *p asm("$5");
    register u32 mask asm("$2");
    register u32 bits asm("$3");

    idx = arg & 0xFFFF;
    idx <<= 2;
    __asm__ __volatile__("lui %0, %%hi(D_8005E95C)\n\tlw %0, %%lo(D_8005E95C)(%0)" : "=r"(p));
    __asm__ __volatile__("lui %0, %%hi(D_8005E964)\n\taddu %0, %0, %1\n\tlw %0, %%lo(D_8005E964)(%0)" : "=r"(mask) : "r"(idx) : "memory");
    bits = p[1];
    mask = ~mask;
    bits &= mask;
    p[1] = bits;
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", ResetRCnt);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", COUNTER_OBJ_164);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", firstfile);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", FIRST_OBJ_D0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", FIRST_OBJ_174);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", FIRST_OBJ_180);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", FIRST_OBJ_19C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", FIRST_OBJ_25C);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libapi", firstfile2);
