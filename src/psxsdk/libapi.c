#include "common.h"

extern s32 *D_8005E95C;
extern u32 D_8005E964[];

__asm__(".globl InitHeap\nInitHeap:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x24090039\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl FlushCache\nFlushCache:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x24090044\n\t.word 0x00000000"); /* 0x10 */

__asm__(".section .text\n\t.globl _bu_init\n\t_bu_init:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x24090070\n\t.word 0x00000000\n\t.word 0x00007350\n\t.word 0x00440000"); /* 0x18 + table */

__asm__(".globl func_800471BC\nfunc_800471BC:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x24090072\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x18 */

__asm__(".globl SetMem\nSetMem:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x2409009F\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl SystemError\nSystemError:\n\t.word 0x240A00A0\n\t.word 0x01400008\n\t.word 0x240900A1\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl DeliverEvent\nDeliverEvent:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090007\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl OpenEvent\nOpenEvent:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090008\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl CloseEvent\nCloseEvent:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090009\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl WaitEvent\nWaitEvent:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409000A\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl TestEvent\nTestEvent:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409000B\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl EnableEvent\nEnableEvent:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409000C\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl DisableEvent\nDisableEvent:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409000D\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl OpenTh\nOpenTh:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409000E\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl CloseTh\nCloseTh:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409000F\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl ChangeTh\nChangeTh:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090010\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl PAD_dr\nPAD_dr:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090016\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl ReturnFromException\nReturnFromException:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090017\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl ResetEntryInt\nResetEntryInt:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090018\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl HookEntryInt\nHookEntryInt:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090019\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl UnDeliverEvent\nUnDeliverEvent:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090020\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl EnterCriticalSection\nEnterCriticalSection:\n\t.word 0x24040001\n\t.word 0x0000000C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl ExitCriticalSection\nExitCriticalSection:\n\t.word 0x24040002\n\t.word 0x0000000C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl open\nopen:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090032\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl lseek\nlseek:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090033\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl read\nread:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090034\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl write\nwrite:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090035\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl close\nclose:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090036\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl nextfile\nnextfile:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090043\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl erase\nerase:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090045\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl ChangeClearPAD\nChangeClearPAD:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x2409005B\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl GetSr\nGetSr:\n\t.word 0x40026000\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl SysEnqIntRP\nSysEnqIntRP:\n\t.word 0x240A00C0\n\t.word 0x01400008\n\t.word 0x24090002\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl SysDeqIntRP\nSysDeqIntRP:\n\t.word 0x240A00C0\n\t.word 0x01400008\n\t.word 0x24090003\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl ChangeClearRCnt\nChangeClearRCnt:\n\t.word 0x240A00C0\n\t.word 0x01400008\n\t.word 0x2409000A\n\t.word 0x00000000"); /* 0x10 */

__asm__(".globl SetRCnt\nSetRCnt:\n\t.word 0x3088FFFF\n\t.word 0x29020003\n\t.word 0x14400003\n\t.word 0x24070048\n\t.word 0x08011D16\n\t.word 0x00001021\n\t.L800473DC:\n\t.word 0x3C028006\n\t.word 0x8C42E960\n\t.word 0x00081900\n\t.word 0x00621821\n\t.word 0x2D020002\n\t.word 0xA4600004\n\t.word 0xA4650008\n\t.word 0x10400008\n\t.word 0x30C20010\n\t.word 0x10400002\n\t.word 0x30C20001\n\t.word 0x24070049\n\t.L8004740C:\n\t.word 0x1440000A\n\t.word 0x30C21000\n\t.word 0x08011D0E\n\t.word 0x34E70100\n\t.L8004741C:\n\t.word 0x24020002\n\t.word 0x15020005\n\t.word 0x30C21000\n\t.word 0x30C20001\n\t.word 0x14400002\n\t.word 0x30C21000\n\t.word 0x24070248"); /* 0x74 */

__asm__(".globl COUNTER_OBJ_74\nCOUNTER_OBJ_74:\n\t.word 0x10400002\n\t.word 0x24020001\n\t.word 0x34E70010\n\t.L80047444:\n\t.word 0x3C048006\n\t.word 0x8C84E960\n\t.word 0x00081900\n\t.word 0x00641821\n\t.word 0xA4670004"); /* 0x20 */

/**
 * @brief Empty stub for root counter object initialization (SetRCnt post-hook).
 *
 * Part of the PsyQ BIOS root counter interface. Called after SetRCnt to
 * perform any additional counter setup. No-op in this SDK version.
 */
void COUNTER_OBJ_94(void) {
}

__asm__(".globl GetRCnt\nGetRCnt:\n\t.word 0x3083FFFF\n\t.word 0x28620003\n\t.word 0x10400008\n\t.word 0x00031900\n\t.word 0x3C028006\n\t.word 0x8C42E960\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x94620000\n\t.word 0x08011D24\n\t.word 0x00000000\n\t.L8004748C:\n\t.word 0x00001021"); /* 0x30 */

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

__asm__(".globl ResetRCnt\nResetRCnt:\n\t.word 0x3083FFFF\n\t.word 0x28620003\n\t.word 0x10400007\n\t.word 0x24020001\n\t.word 0x3C048006\n\t.word 0x8C84E960\n\t.word 0x00031900\n\t.word 0x00641821\n\t.word 0x08011D4A\n\t.word 0xA4600000\n\t.L80047524:\n\t.word 0x00001021"); /* 0x2C */

__asm__(".globl COUNTER_OBJ_164\nCOUNTER_OBJ_164:\n\t.word 0x03E00008\n\t.word 0x00000000\n\t.word 0x00000000"); /* 0xC */

__asm__(".globl firstfile\nfirstfile:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x82420000\n\t.word 0x3C048009\n\t.word 0x2484CB28\n\t.word 0x2842003B\n\t.word 0x14400009\n\t.word 0x02401821\n\t.L8004756C:\n\t.word 0x90620000\n\t.word 0x24630001\n\t.word 0xA0820000\n\t.word 0x80620000\n\t.word 0x00000000\n\t.word 0x2842003B\n\t.word 0x1040FFF9\n\t.word 0x24840001\n\t.L8004758C:\n\t.word 0xA0800000\n\t.word 0x8C030154\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x8C100150\n\t.word 0x00003010\n\t.word 0x00061982\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02021821\n\t.word 0x0203102B\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x00608821\n\t.L800475CC:\n\t.word 0x8E040000\n\t.word 0x00000000\n\t.word 0x10800006\n\t.word 0x00000000\n\t.word 0x3C058009\n\t.word 0x0C011F21\n\t.word 0x24A5CB28\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.L800475F0:\n\t.word 0x26100050\n\t.word 0x0211102B\n\t.word 0x1440FFF4\n\t.word 0x00000000\n\t.L80047600:\n\t.word 0x00001821"); /* 0xD0 */

__asm__(".globl FIRST_OBJ_D0\nFIRST_OBJ_D0:\n\t.word 0x1460000C\n\t.word 0x00001021\n\t.word 0x08011DAD\n\t.word 0x00000000\n\t.L80047614:\n\t.word 0x8E020034\n\t.word 0x3C018009\n\t.word 0xAC22CB20\n\t.word 0x08011D81\n\t.word 0x24030001\n\t.L80047628:\n\t.word 0x3C028004\n\t.word 0x244276D0\n\t.word 0x08011DAA\n\t.word 0xAE020034\n\t.L80047638:\n\t.word 0x8C030154\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x8C100150\n\t.word 0x00003010\n\t.word 0x00061982\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02021821\n\t.word 0x0203102B\n\t.word 0x10400010\n\t.word 0x02402021\n\t.word 0x00608821\n\t.L80047674:\n\t.word 0x8E040000\n\t.word 0x00000000\n\t.word 0x10800006\n\t.word 0x00000000\n\t.word 0x3C058009\n\t.word 0x0C011F21\n\t.word 0x24A5CB28\n\t.word 0x1040FFE5\n\t.word 0x00000000\n\t.L80047698:\n\t.word 0x26100050\n\t.word 0x0211102B\n\t.word 0x1440FFF4\n\t.word 0x00000000"); /* 0xA4 */

__asm__(".globl FIRST_OBJ_174\nFIRST_OBJ_174:\n\t.word 0x02402021\n\t.L800476AC:\n\t.word 0x0C011DF5\n\t.word 0x02602821"); /* 0xC */

__asm__(".globl FIRST_OBJ_180\nFIRST_OBJ_180:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0028"); /* 0x1C */

__asm__(".globl FIRST_OBJ_19C\nFIRST_OBJ_19C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB40020\n\t.word 0x00A0A021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00C0A821\n\t.word 0x24020001\n\t.word 0xAE420000\n\t.L80047710:\n\t.word 0x8C030154\n\t.word 0x3C02CCCC\n\t.word 0x3442CCCD\n\t.word 0x00620019\n\t.word 0x8C100150\n\t.word 0x3C138009\n\t.word 0x8E73CB20\n\t.word 0x00003810\n\t.word 0x00071982\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02021821\n\t.word 0x0203102B\n\t.word 0x10400012\n\t.word 0x02402021\n\t.word 0x00608821\n\t.L80047754:\n\t.word 0x8E040000\n\t.word 0x00000000\n\t.word 0x10800008\n\t.word 0x00000000\n\t.word 0x3C058009\n\t.word 0x0C011F21\n\t.word 0x24A5CB28\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08011DE4\n\t.word 0xAE130034\n\t.L80047780:\n\t.word 0x26100050\n\t.word 0x0211102B\n\t.word 0x1440FFF2\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl FIRST_OBJ_25C\nFIRST_OBJ_25C:\n\t.word 0x02402021\n\t.L80047794:\n\t.word 0x02802821\n\t.word 0x3C028009\n\t.word 0x8C42CB20\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02A03021\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x03E00008\n\t.word 0x27BD0030\n\t.word 0x00000000"); /* 0x44 */

__asm__(".globl firstfile2\nfirstfile2:\n\t.word 0x240A00B0\n\t.word 0x01400008\n\t.word 0x24090042\n\t.word 0x00000000"); /* 0x10 */
