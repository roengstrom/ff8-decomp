#include "common.h"

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", _card_info);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", _card_load);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", _card_auto);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", _card_write);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", _card_wait);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", _card_clear);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", _new_card);

s32 EnterCriticalSection(void);
void ExitCriticalSection(void);
void ChangeClearPAD(s32);
void StartCARD2(void);
void StopCARD2(void);
void func_8004DB94(void);
void PATCH_OBJ_70(void);

void func_8004D930(void) {
    EnterCriticalSection();
    StartCARD2();
    ChangeClearPAD(0);
    ExitCriticalSection();
}

void func_8004D968(void) {
    StopCARD2();
    func_8004DB94();
}

__attribute__((section(".text"))) u8 func_8004D968_pad[4] = {0};

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", InitCARD2);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", StartCARD2);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", StopCARD2);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", func_8004D9F0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", PATCH_OBJ_70);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", PATCH_OBJ_84);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", _patch_card);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", _patch_card2);

void _copy_memcard_patch(void) {
    register u32 *dst asm("$2");
    register u32 *end asm("$9");
    register u32 *src asm("$10");

    dst = (u32 *)0xDF80;
    src = (u32 *)((u8 *)StopCARD2 + 0x10);
    end = (u32 *)PATCH_OBJ_70;
    do {
        u32 v = *src;

        __asm__ __volatile__("nop");
        *dst = v;
        __asm__ __volatile__("" : "+r"(src));
        src++;
        dst++;
    } while (src != end);
}

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", func_8004DB94);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", FORMAT_OBJ_0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", FORMAT_OBJ_F0);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", _card_format);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", FORMAT_OBJ_320);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", _card_read);

INCLUDE_ASM("asm/nonmatchings/psxsdk/libcard", _card_status);
