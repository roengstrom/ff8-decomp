#include "common.h"
#include "ui/icon.h"
#include "psxsdk/libapi.h"

extern u8 D_80102E10[];
extern u8 D_80102C60[];
extern u8 D_80102C70[];
extern u8 D_80102D20[];
extern u8 D_80102E14[];
extern u8 D_80102E18[];
extern u8 D_80102E20[];
extern u8 D_801032F8[];
extern u8 D_80103420[];
s32 func_800D134C(void);
void func_800B86C0(u8 *, u8 *, u8 *, s32);
void *func_800B8798(u8 *, s32);
u8 *getBattleCharName(s32);
void func_800D1940(s32, s32, s32, s32);
void intToDecStringShort(s32, u8 *, s32);
extern u8 g_battleChars[];
void replaceLeadingZeros(u8 *, s32, s32, s32);

/**
 * @brief Call GetPressedButtons with a1=0, pass result to applyButtonRemapTranslation.
 *
 * @param a0 First argument passed through to GetPressedButtons.
 */
void func_800CFF2C(s32 a0) {
    applyButtonRemapTranslation(GetPressedButtons(a0, 0));
}

/**
 * @brief Call GetAutoRepeatedButtons with a1=0, pass result to applyButtonRemapTranslation.
 *
 * @param a0 First argument passed through to GetAutoRepeatedButtons.
 */
void func_800CFF54(s32 a0) {
    applyButtonRemapTranslation(GetAutoRepeatedButtons(a0, 0));
}

/**
 * @brief Call GetNewlyPressedButtons with a1=0, pass result to applyButtonRemapTranslation.
 *
 * @param a0 First argument passed through to GetNewlyPressedButtons.
 */
void func_800CFF7C(s32 a0) {
    applyButtonRemapTranslation(GetNewlyPressedButtons(a0, 0));
}

/**
 * @brief Call GetAnalogStickAxis with a2 = 0.
 *
 * @param a0 First argument passed through.
 * @param a1 Second argument passed through.
 */
void func_800CFFA4(s32 a0, s32 a1) {
    GetAnalogStickAxis(a0, a1, 0);
}

__asm__(".globl func_800CFFC4\nfunc_800CFFC4:\n\t.word 0x3C028010\n\t.word 0x9042B42D\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x97900014\n\t.word 0x2C420002\n\t.word 0x10400055\n\t.word 0x3C038010\n\t.word 0x97820010\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x10400007\n\t.word 0xAC60B418\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x24040001\n\t.word 0x0803400D\n\t.word 0x00000000\n\t.L800D0014:\n\t.word 0x0C035824\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00002021\n\t.L800D0034:\n\t.word 0x0C035828\n\t.word 0x00000000\n\t.L800D003C:\n\t.word 0x0C0268BD\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x3C038010\n\t.word 0x3C028010\n\t.word 0x0803401F\n\t.word 0xAC40B41C\n\t.L800D0058:\n\t.word 0x8C62B41C\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC62B41C\n\t.word 0x28420012\n\t.word 0x14400004\n\t.word 0x32020800\n\t.word 0x24020011\n\t.word 0xAC62B41C\n\t.L800D007C:\n\t.word 0x32020800\n\t.L800D0080:\n\t.word 0x1040002E\n\t.word 0x3C028010\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x0C0268B8\n\t.word 0x00000000\n\t.word 0x10400024\n\t.word 0x3C108010\n\t.word 0x8E02B41C\n\t.word 0x00000000\n\t.word 0x28420011\n\t.word 0x14400020\n\t.word 0x3C028010\n\t.word 0x0C033B25\n\t.word 0x24040007\n\t.word 0x3C028010\n\t.word 0x9042B42C\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA782001E\n\t.L800D00EC:\n\t.word 0x0C033B75\n\t.word 0x00000000\n\t.word 0x0803404B\n\t.word 0x00002021\n\t.L800D00FC:\n\t.word 0x0C0268BD\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x3C108010\n\t.word 0x8E02B41C\n\t.word 0x00000000\n\t.word 0x28420011\n\t.word 0x14400008\n\t.word 0x3C028010\n\t.word 0x0C033B75\n\t.word 0x00000000\n\t.word 0x24040001\n\t.L800D012C:\n\t.word 0x0C00A0F7\n\t.word 0x00000000\n\t.word 0xAE00B41C\n\t.L800D0138:\n\t.word 0x3C028010\n\t.L800D013C:\n\t.word 0x8C42B43C\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C033D8C\n\t.word 0x00000000\n\t.L800D0154:\n\t.word 0x0C009D75\n\t.word 0x00000000\n\t.word 0x0C033FCB\n\t.word 0x00002021\n\t.word 0x00002021\n\t.word 0x0C033FD5\n\t.word 0xA7820010\n\t.word 0x00002021\n\t.word 0x0C033FDF\n\t.word 0xA7820012\n\t.word 0x00002021\n\t.word 0xA7820014\n\t.word 0x97820010\n\t.word 0x97830012\n\t.word 0x97860014\n\t.word 0x00802821\n\t.word 0xA7820018\n\t.word 0xA7830016\n\t.word 0x0C009E57\n\t.word 0xA786001A\n\t.word 0x2403090F\n\t.word 0x14430016\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0x9202B42D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202B42D\n\t.word 0x304200FF\n\t.word 0x2C420002\n\t.word 0x1440000E\n\t.word 0x24040007\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x3042FFF9\n\t.word 0x0C033B25\n\t.word 0xA782001E\n\t.word 0x0C00A0F7\n\t.word 0x00002021\n\t.word 0x0C02BB99\n\t.word 0x00000000\n\t.word 0x24020002\n\t.word 0x08034082\n\t.word 0xA202B42D\n\t.L800D0204:\n\t.word 0xA040B42D\n\t.L800D0208:\n\t.word 0x0C0268B8\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x24030003\n\t.word 0x97820010\n\t.word 0x00000000\n\t.word 0x30420003\n\t.word 0x14430005\n\t.word 0x00000000\n\t.word 0x0C033B57\n\t.word 0x00000000\n\t.word 0x08034091\n\t.word 0x00000000\n\t.L800D023C:\n\t.word 0x0C033B61\n\t.word 0x00000000\n\t.L800D0244:\n\t.word 0x97820010\n\t.word 0x00000000\n\t.word 0x3042F000\n\t.word 0x14400052\n\t.word 0x00002021\n\t.word 0x0C033FE9\n\t.word 0x24050002\n\t.word 0x00408021\n\t.word 0x0600004A\n\t.word 0x00002021\n\t.word 0x0C033FE9\n\t.word 0x24050003\n\t.word 0x2610FF80\n\t.word 0x02100018\n\t.word 0x00001812\n\t.word 0x2445FF80\n\t.word 0x00000000\n\t.word 0x00A50018\n\t.word 0x3C028010\n\t.word 0x9442B42E\n\t.word 0x00004812\n\t.word 0x00691821\n\t.word 0x0043102A\n\t.word 0x1040003E\n\t.word 0x00000000\n\t.word 0x16000005\n\t.word 0x00000000\n\t.word 0x18A0000B\n\t.word 0x24060C00\n\t.word 0x080340B8\n\t.word 0x24060400\n\t.L800D02C0:\n\t.word 0x14A00004\n\t.word 0x00000000\n\t.word 0x2A020001\n\t.word 0x080340B8\n\t.word 0x000232C0\n\t.L800D02D4:\n\t.word 0x0C0107A1\n\t.word 0x02002021\n\t.word 0x00403021\n\t.L800D02E0:\n\t.word 0x30C60FFF\n\t.word 0x97840024\n\t.word 0x24C50200\n\t.word 0x30A50FFF\n\t.word 0x24840200\n\t.word 0x30840FFF\n\t.word 0x04810002\n\t.word 0x00801021\n\t.word 0x248203FF\n\t.L800D0304:\n\t.word 0x00022283\n\t.word 0x04A10002\n\t.word 0x00A01821\n\t.word 0x24A303FF\n\t.L800D0314:\n\t.word 0x93820026\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00032A83\n\t.word 0x3C028008\n\t.word 0x90432FB0\n\t.word 0x24020007\n\t.word 0xA3820026\n\t.word 0xA7860024\n\t.word 0x080340E8\n\t.word 0xA3830027\n\t.L800D0340:\n\t.word 0x93820027\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA3820027\n\t.word 0x00021600\n\t.word 0x04410007\n\t.word 0x24020001\n\t.word 0x3C028008\n\t.word 0x90432FB1\n\t.word 0x24020003\n\t.word 0xA3820026\n\t.word 0x080340DE\n\t.word 0xA3830027\n\t.L800D0374:\n\t.word 0xA3820026\n\t.L800D0378:\n\t.word 0x30830001\n\t.word 0x30A20001\n\t.word 0x10620007\n\t.word 0x24020008\n\t.word 0x080340E8\n\t.word 0xA3820026\n\t.L800D0390:\n\t.word 0xA3800026\n\t.word 0x080340E8\n\t.word 0xA3800027\n\t.L800D039C:\n\t.word 0xA3800026\n\t.L800D03A0:\n\t.word 0x93840026\n\t.word 0x00000000\n\t.word 0x308200F7\n\t.word 0x1040001F\n\t.word 0x00000000\n\t.word 0x97820024\n\t.word 0x00000000\n\t.word 0x24420600\n\t.word 0x00021027\n\t.word 0x30420FFF\n\t.word 0x04410002\n\t.word 0x00401821\n\t.word 0x244303FF\n\t.L800D03D4:\n\t.word 0x00031283\n\t.word 0x2442000C\n\t.word 0x24030001\n\t.word 0x00431804\n\t.word 0x30820004\n\t.word 0x10400005\n\t.word 0x3063F000\n\t.word 0x97820014\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA7820014\n\t.L800D0400:\n\t.word 0x30820002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x97820012\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA7820012\n\t.L800D041C:\n\t.word 0x97820010\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xA7820010\n\t.L800D042C:\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x00002021\n\t.word 0x24050040\n\t.word 0x24060080\n\t.word 0x0C03456D\n\t.word 0x00803821\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x3042FEFF\n\t.word 0xA782001E\n\t.L800D046C:\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x00002021\n\t.word 0x24050041\n\t.word 0x24060080\n\t.word 0x0C03456D\n\t.word 0x00803821\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x3042FDFF\n\t.word 0xA782001E\n\t.L800D04AC:\n\t.word 0x0C033CE3\n\t.word 0x00000000\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400009\n\t.word 0x00002021\n\t.word 0x24050050\n\t.word 0x24060080\n\t.word 0x0C03456D\n\t.word 0x00803821\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x3042FFF7\n\t.word 0xA782001E\n\t.L800D04E8:\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x0C034C59\n\t.word 0x00000000\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x3042FBFF\n\t.word 0xA782001E\n\t.L800D051C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x56C */

/**
 * @brief Set bit 10 of scratchpad control register inside a critical section.
 *
 * Sets bit 0x400 in the halfword at scratchpad address 0x1F8003AE.
 */
void func_800D0530(void) {
    s32 base;
    EnterCriticalSection();
    base = 0x1F800390;
    *(u16 *)(base + 0x1E) |= 0x400;
    ExitCriticalSection();
}

/**
 * @brief Toggle render mode bits based on parameter.
 *
 * Calls EnterCriticalSection for setup. If a0 is non-zero, sets bit 8 and
 * clears bit 9 in scratchpad halfword at 0x1F8003AE. Otherwise sets
 * bit 9 and clears bit 8. Stores the result and calls ExitCriticalSection.
 *
 * @param a0 Mode selector (0 = mode B, non-zero = mode A).
 */
void func_800D056C(s32 a0) {
    u16 val;
    s32 base;
    EnterCriticalSection();
    if (a0 != 0) {
        base = 0x1F800390;
        val = *(u16 *)(base + 0x1E);
        val |= 0x100;
        val &= 0xFDFF;
    } else {
        base = 0x1F800390;
        val = *(u16 *)(base + 0x1E);
        val |= 0x200;
        val &= 0xFEFF;
    }
    *(u16 *)(base + 0x1E) = val;
    ExitCriticalSection();
}

__asm__(".globl func_800D05D0\nfunc_800D05D0:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x3C1C1F80\n\t.word 0x379C0390\n.L800D05E0:\n\t.word 0x0C033FF1\n\t.word 0x00000000\n\t.word 0x0C009BF8\n\t.word 0x00002021\n\t.word 0x08034178\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38 */

__asm__(".globl func_800D0608\nfunc_800D0608:\n\t.word 0x27BDFFE8\n\t.word 0x3C1C1F80\n\t.word 0xAFB00010\n\t.word 0x3C108010\n\t.word 0x8E02B430\n\t.word 0x379C0390\n\t.word 0xAFBF0014\n\t.word 0x24420001\n\t.word 0xAE02B430\n\t.word 0x0C033CFF\n\t.word 0xA3800021\n\t.word 0x1040002F\n\t.word 0x3C028010\n\t.word 0x0C033CF8\n\t.word 0x00000000\n\t.word 0x3C038010\n\t.word 0x8E04B430\n\t.word 0x8C63B440\n\t.word 0x00821023\n\t.word 0x0043102B\n\t.word 0x14400026\n\t.word 0x3C028010\n\t.word 0x3C108010\n\t.word 0xA3800022\n\t.word 0x8E03B43C\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x3C028010\n\t.word 0x94620008\n\t.word 0x00000000\n\t.word 0xA7820004\n\t.word 0x9462000A\n\t.word 0x00000000\n\t.word 0xA7820006\n\t.word 0x3C028010\n\t.L800D0694:\n\t.word 0x0C033CFF\n\t.word 0xAC44B434\n\t.word 0x0C012520\n\t.word 0x00402021\n\t.word 0x00002021\n\t.word 0x9382002C\n\t.word 0x24030001\n\t.word 0xA3830021\n\t.word 0x24420001\n\t.word 0x0C033CFC\n\t.word 0xA382002C\n\t.word 0x8E02B43C\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x3C028010\n\t.word 0x0C036977\n\t.word 0x00000000\n\t.word 0x0C034A7A\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.word 0x904405D8\n\t.word 0x0C033D35\n\t.word 0x00000000\n\t.word 0x3C028010\n\t.L800D06F4:\n\t.word 0x8C44B44C\n\t.word 0x0C009BF8\n\t.word 0x00000000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 D_800FB440[];

/**
 * @brief Store pointer, run two init functions, then poll until complete.
 *
 * Stores a0 to D_800FB440, calls func_800CF3F0 with a1, func_800CF40C
 * with a2, then polls func_800CF3FC in a loop until it returns 0.
 *
 * @param a0 Pointer to store in D_800FB440.
 * @param a1 First init parameter.
 * @param a2 Second init parameter.
 */
void func_800D0714(s32 a0, s32 a1, s32 a2) {
    *(s32 *)D_800FB440 = a0;
    func_800CF3F0(a1);
    func_800CF40C(a2);
    do {
    } while (func_800CF3FC() != 0);
}

/**
 * @brief Write sprite positioning fields into the scratchpad.
 *
 * A negative flag clears both position pairs. Otherwise the flag's bits
 * select which pair is written (bit 2) and whether the inputs are adjusted
 * before writing; a2 == 0 clears the selected pair instead.
 */
void func_800D0760(s32 a0, s32 a1, s32 a2, s32 a3) {
    u8 *spad = (u8 *)0x1F8003D8;

    if (a3 < 0) {
        spad[0x12] = 0;
        *(s16 *)(spad + 0xC) = 0;
        *(s16 *)(spad + 0xE) = 0;
        spad[0x26] = 0;
        *(s16 *)(spad + 0x20) = 0;
        *(s16 *)(spad + 0x22) = 0;
        return;
    }
    if ((a3 & 4) != 0) {
        a0 -= 8;
        a1 -= 8;
    } else if ((a3 & 5) == 0) {
        a0 -= 0x17;
    }
    if ((a3 & 2) != 0) {
        if (a2 != 0) {
            *(s16 *)(spad + 0xC) = a0;
            *(s16 *)(spad + 0xE) = a1;
        } else {
            *(s16 *)(spad + 0xC) = 0;
            *(s16 *)(spad + 0xE) = 0;
        }
        spad[0x12] = a2;
        spad[0x11] = a3 & 5;
    } else {
        if (a2 != 0) {
            *(s16 *)(spad + 0x20) = a0;
            *(s16 *)(spad + 0x22) = a1;
        } else {
            *(s16 *)(spad + 0x20) = 0;
            *(s16 *)(spad + 0x22) = 0;
        }
        spad[0x26] = a2;
        spad[0x25] = a3 & 5;
    }
}

void func_800D0814(s32 a0, u8 a1) {
    if ((a0 & 3) >= 2) {
        *(u8 *)0x1F8003EB = a1;
    } else {
        *(u8 *)0x1F8003FF = a1;
    }
}


__asm__(".globl func_800D0844\nfunc_800D0844:\n\t.word 0x04810010\n\t.word 0x00A04021\n\t.word 0x3C071F80\n\t.word 0x34E703D8\n\t.word 0x3C061F80\n\t.word 0x34C603EC\n\t.word 0x2405FFF0\n\t.word 0x3104000F\n\t.word 0x8CE30010"); /* 0x24 */

__asm__(".globl func_800D0868\nfunc_800D0868:\n\t.word 0x8CC20010\n\t.word 0x00651824\n\t.word 0x00641825\n\t.word 0x00451024\n\t.word 0x00441025\n\t.word 0xACE30010\n\t.word 0x0803422F\n\t.word 0xACC20010\n.L800D0888:\n\t.word 0x30820003\n\t.word 0x28420002\n\t.word 0x14400003\n\t.word 0x3C041F80\n\t.word 0x08034229\n\t.word 0x348403D8\n.L800D08A0:\n\t.word 0x348403EC\n.L800D08A4:\n\t.word 0x8C820010\n\t.word 0x2403FFF0\n\t.word 0x00431024\n\t.word 0x3103000F\n\t.word 0x00431025\n\t.word 0xAC820010\n.L800D08BC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5C */

/**
 * @brief Wrapper for setFocusedDialog.
 */
void func_800D08C4(void) {
    setFocusedDialog();
}

/**
 * @brief Wrapper for renderDisplay.
 */
void func_800D08E4(void) {
    renderDisplay();
}

__asm__(".globl func_800D0904\nfunc_800D0904:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C00AA22\n\t.word 0x00808021\n\t.word 0x02002021\n\t.word 0x0C037DF2\n\t.word 0x00402821\n\t.word 0x02002021\n\t.word 0x0C00C146\n\t.word 0x00402821\n\t.word 0x0C00AA2E\n\t.word 0x00402021\n\t.word 0x3C1C1F80\n\t.word 0x379C0390\n\t.word 0x0C00AA22\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x0C0358A5\n\t.word 0x00402821\n\t.word 0x0C00AA2E\n\t.word 0x00402021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */


__asm__(".globl func_800D0970\nfunc_800D0970:\n\t.word 0x27BDFFA0\n\t.word 0xAFB00050\n\t.word 0x00808021\n\t.word 0x00C02021\n\t.word 0x3C028006\n\t.word 0xAFBF0058\n\t.word 0xAFB10054\n\t.word 0x0C034239\n\t.word 0xAC45F134\n\t.word 0x0C034241\n\t.word 0x02002021\n\t.word 0x0C03696B\n\t.word 0x3C10800F\n\t.word 0x27A40010\n\t.word 0x27B10030\n\t.word 0x9606F724\n\t.word 0x0C0372A8\n\t.word 0x02202821\n\t.word 0x27A40010\n\t.word 0x02202821\n\t.word 0x9606F724\n\t.word 0x0C036A61\n\t.word 0x3047FFFF"); /* 0x5C */

__asm__(".globl func_800D09CC\nfunc_800D09CC:\n\t.word 0x9604F724\n\t.word 0x0C036A8C\n\t.word 0x00000000\n\t.word 0x8FBF0058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

__asm__(".globl func_800D09F0\nfunc_800D09F0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00C08021\n\t.word 0x00E03021\n\t.word 0x3C028006\n\t.word 0xAC50F134\n\t.word 0x00801021\n\t.word 0x14800002\n\t.word 0xAFBF0014\n\t.word 0x24020001\n\t.L800D0A18:\n\t.word 0x0C0341C5\n\t.word 0x00402021\n\t.word 0x0C00B2AF\n\t.word 0x24040003\n\t.word 0x24031000\n\t.word 0x14430009\n\t.word 0x24040003\n\t.word 0x3C058010\n\t.word 0x0C00B80A\n\t.word 0x24A5B420\n\t.word 0x24020001\n\t.word 0x3C011F80\n\t.word 0xA02203BE\n\t.word 0x08034297\n\t.word 0x00000000\n\t.L800D0A54:\n\t.word 0x3C011F80\n\t.word 0xA02003BE\n\t.L800D0A5C:\n\t.word 0x0C0377B8\n\t.word 0x00000000\n\t.word 0x3C021F80\n\t.word 0x944203AE\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x1040000B\n\t.word 0x3C048005\n\t.word 0x24843B28\n\t.word 0x24050001\n\t.word 0x0C00C24F\n\t.word 0x00A03021\n\t.word 0x3C021F80\n\t.word 0x944203AE\n\t.word 0x00000000\n\t.word 0x3042FF7F\n\t.word 0x3C011F80\n\t.word 0xA42203AE\n\t.L800D0AA4:\n\t.word 0x3C028010\n\t.word 0x9042B42C\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0C00C2CB\n\t.word 0x00000000\n\t.word 0x080342BA\n\t.word 0x00000000\n\t.L800D0AC8:\n\t.word 0x0C011CB9\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C009FCE\n\t.word 0x00803021\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.L800D0AE8:\n\t.word 0x0C0124AD\n\t.word 0x02002021\n\t.word 0x0C00A94A\n\t.word 0x00000000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_800D0B0C\nfunc_800D0B0C:\n\t.word 0x2402FFFF\n\t.word 0xA3800022\n\t.word 0x3C011F80\n\t.word 0xA02203BD\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18 */

__asm__(".globl func_800D0B24\nfunc_800D0B24:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0xAFBF0014\n\t.word 0x0C00A0F7\n\t.word 0xAFB00010\n\t.word 0x3C1C1F80\n\t.word 0x379C0390\n\t.word 0x0C011CB9\n\t.word 0x00008021\n\t.word 0x0C00B87A\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x2404FFFF\n\t.word 0x3C028010\n\t.word 0x8C44B44C\n\t.word 0x0C009BC5\n\t.word 0x00000000\n\t.word 0x0C00C092\n\t.word 0x02002021\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x00802821\n\t.word 0x0C00A069\n\t.word 0x24060FFF\n\t.word 0x02002021\n\t.word 0x24050001\n\t.word 0x0C00A069\n\t.word 0x24065000\n\t.word 0x02002021\n\t.word 0x24050002\n\t.word 0x0C00A069\n\t.word 0x3406A000\n\t.word 0x02002021\n\t.word 0x24050003\n\t.word 0x0C00A069\n\t.word 0x24060900\n\t.word 0x02002021\n\t.word 0x00802821\n\t.word 0x0C009FCE\n\t.word 0x00803021\n\t.word 0x02002021\n\t.L800D0BCC:\n\t.word 0x00002821\n\t.word 0x0C037E01\n\t.word 0x00A03021\n\t.word 0x26100001\n\t.word 0x2A020008\n\t.word 0x1440FFFA\n\t.word 0x02002021\n\t.word 0x3C021F80\n\t.word 0x8C4203B0\n\t.word 0x00000000\n\t.word 0x3042000F\n\t.word 0x10400005\n\t.word 0x3C038007\n\t.word 0x24637378\n\t.word 0x94620AE4\n\t.word 0x08034308\n\t.word 0x34420010\n\t.L800D0C10:\n\t.word 0x24637378\n\t.word 0x94620AE4\n\t.word 0x00000000\n\t.word 0x3042FFEF\n\t.L800D0C20:\n\t.word 0x0C009D12\n\t.word 0xA4620AE4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_800D0C3C\nfunc_800D0C3C:\n\t.word 0x27BDFFE8\n\t.word 0x3C071F80\n\t.word 0x34E703D8\n\t.word 0xAFB00010\n\t.word 0x3C101F80\n\t.word 0x36100390\n\t.word 0x3C0200F0\n\t.word 0x34420118\n\t.word 0x3C060010\n\t.word 0x34C60018\n\t.word 0x3C0500F0\n\t.word 0x34A50100\n\t.word 0xAFBF0014\n\t.word 0xACE20008\n\t.word 0xACE20004\n\t.word 0x8CE20010\n\t.word 0x2403FF0F\n\t.word 0xACE60000\n\t.word 0x00431024\n\t.word 0xACE20010\n\t.word 0xA0E00013\n\t.word 0x3C071F80\n\t.word 0x34E703EC\n\t.word 0x8CE20010\n\t.word 0x24041000\n\t.word 0xACE50008\n\t.word 0xACE50004\n\t.word 0xACE60000\n\t.word 0x00431024\n\t.word 0xACE20010\n\t.word 0x24020004\n\t.word 0xA0E00013\n\t.word 0xA600001C\n\t.word 0xA200002E\n\t.word 0x0C033D35\n\t.word 0xA202002D\n\t.word 0x3C028007\n\t.word 0x94427E5C\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400006\n\t.word 0x2403FFF0\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x08034341\n\t.word 0x34420001\n\t.L800D0CF8:\n\t.word 0x8E020020\n\t.word 0x00000000\n\t.word 0x00431024\n\t.L800D0D04:\n\t.word 0xAE020020\n\t.word 0x3C028007\n\t.word 0x24427378\n\t.word 0x8C440CD0\n\t.word 0x8E020020\n\t.word 0x2403FF0F\n\t.word 0xAE000004\n\t.word 0xAE000010\n\t.word 0xAE000014\n\t.word 0xAE000018\n\t.word 0xA600001E\n\t.word 0x30847FFF\n\t.word 0x00431024\n\t.word 0x0C033B16\n\t.word 0xAE020020\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x118 */

__asm__(".globl func_800D0D54\nfunc_800D0D54:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB7002C\n\t.word 0x00E0B821\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0x0C00AA22\n\t.word 0xAFB20018\n\t.word 0x00402021\n\t.word 0x3C028005\n\t.word 0x24562A68\n\t.word 0x8C552A68\n\t.word 0x0010C403\n\t.word 0x00106400\n\t.word 0x000C6403\n\t.word 0x3C1007CF\n\t.word 0x3610FFFF\n\t.word 0x3C133810\n\t.word 0x24190005\n\t.L800D0DBC:\n\t.word 0x92230000\n\t.word 0x00000000\n\t.word 0x1060003E\n\t.word 0x26310001\n\t.word 0x0075102A\n\t.word 0x10400039\n\t.word 0x00805821\n\t.word 0x02C04021\n\t.word 0x02E05021\n\t.word 0x3C0200FF\n\t.word 0x3442FFFF\n\t.word 0x000A6E02\n\t.word 0x01425024\n\t.word 0x00031080\n\t.word 0x00481021\n\t.word 0x8C460004\n\t.word 0x3C026400\n\t.word 0x01425025\n\t.word 0x00064C02\n\t.word 0x30C6FFFF\n\t.word 0x19200029\n\t.word 0x01064021\n\t.word 0x00007821\n\t.word 0x31AE0003\n\t.word 0x2487000E\n\t.L800D0E20:\n\t.word 0x3C03E100\n\t.word 0x3463041E\n\t.word 0x3C0400FF\n\t.word 0x8D060000\n\t.word 0x000D1042\n\t.word 0xA0F9FFF5\n\t.word 0x00D02824\n\t.word 0x00B32821\n\t.word 0x00AF2821\n\t.word 0xACE50002\n\t.word 0x000E2940\n\t.word 0x00A31825\n\t.word 0x30450002\n\t.word 0x00052E00\n\t.word 0x00AA2825\n\t.word 0xACE3FFF6\n\t.word 0xACE5FFFA\n\t.word 0x8D060004\n\t.word 0x348400FF\n\t.word 0x00C42824\n\t.word 0xACE50006\n\t.word 0x00062E03\n\t.word 0x00063400\n\t.word 0x00063603\n\t.word 0x01861021\n\t.word 0xA4E2FFFE\n\t.word 0x03051021\n\t.word 0xA4E20000\n\t.word 0x000B0A00\n\t.word 0x8A920002\n\t.word 0xAA810002\n\t.word 0xA9720002\n\t.word 0x24E70018\n\t.word 0x256B0018\n\t.word 0x2529FFFF\n\t.word 0x1D20FFDC\n\t.word 0x25080008\n\t.L800D0EB4:\n\t.word 0x01602021\n\t.L800D0EB8:\n\t.word 0x0803436F\n\t.word 0x258C0008\n\t.L800D0EC0:\n\t.word 0x0C00AA2E\n\t.word 0x00000000\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A4 */

__asm__(".globl func_800D0EF8\nfunc_800D0EF8:\n\t.word 0x3C028007\n\t.word 0x94427E5C\n\t.word 0x27BDFFE8\n\t.word 0x30420001\n\t.word 0x10400015\n\t.word 0xAFBF0010\n\t.word 0x3C041F80\n\t.word 0x34840390\n\t.word 0x9082002D\n\t.word 0x00000000\n\t.word 0x00021600\n\t.word 0x00021E03\n\t.word 0x24020004\n\t.word 0x1062000D\n\t.word 0x24020001\n\t.word 0x0460000B\n\t.word 0x00000000\n\t.word 0x9482001E\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400006\n\t.word 0x24020001\n\t.word 0x0C0344D3\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00001021\n\t.L800D0F60:\n\t.word 0x24020001\n\t.L800D0F64:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

/**
 * @brief Set bit 3 of scratchpad control register inside a critical section.
 *
 * Sets bit 0x8 in the halfword at scratchpad address 0x1F8003AE.
 */
void func_800D0F74(void) {
    s32 base;
    EnterCriticalSection();
    base = 0x1F800390;
    *(u16 *)(base + 0x1E) |= 0x8;
    ExitCriticalSection();
}

__asm__(".globl func_800D0FB0\nfunc_800D0FB0:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0xAFBF0014\n\t.word 0x0C00A0F7\n\t.word 0xAFB00010\n\t.word 0x0C00A94A\n\t.word 0x3C108010\n\t.word 0x0C009CF6\n\t.word 0x00002021\n\t.word 0x3C028010\n\t.word 0xA040B42D\n\t.word 0x3C028010\n\t.word 0xAC40B41C\n\t.word 0x3C028010\n\t.word 0xAC40B43C\n\t.word 0x3C1C1F80\n\t.word 0x379C0390\n\t.word 0x0C009EEA\n\t.word 0x00002021\n\t.word 0x3C038010\n\t.word 0xA462B42E\n\t.word 0xA3800022\n\t.word 0xA7800004\n\t.word 0x0C03430F\n\t.word 0xA7800006\n\t.word 0x2404FFFF\n\t.word 0x3C028010\n\t.word 0xAC40B430\n\t.word 0x3C028010\n\t.word 0x0C00C22C\n\t.word 0xAC40B434\n\t.word 0x00002021\n\t.word 0x3C038010\n\t.word 0x24020001\n\t.word 0x0C033CFC\n\t.word 0xAC62B440\n\t.word 0x24040080\n\t.word 0x00802821\n\t.word 0x00003021\n\t.word 0x0C0341D8\n\t.word 0x00C03821\n\t.word 0x24040080\n\t.word 0x00802821\n\t.word 0x00003021\n\t.word 0x0C0341D8\n\t.word 0x24070002\n\t.word 0x2404FFFF\n\t.word 0x0C034211\n\t.word 0x24050001\n\t.word 0x3C031F80\n\t.word 0x34630390\n\t.word 0x9462001E\n\t.word 0x3C058010\n\t.word 0x3042FFFD\n\t.word 0xA462001E\n\t.word 0x3C028010\n\t.word 0x2444B458\n\t.word 0x24823C00\n\t.word 0xACA22C58\n\t.word 0x3C028010\n\t.word 0xAC442C5C\n\t.word 0x8E042C58\n\t.word 0x0C01241D\n\t.word 0x2405000B\n\t.word 0x0C0342C3\n\t.word 0x00000000\n\t.word 0x3C028010\n\t.word 0x0C03718B\n\t.word 0xA0403238\n\t.word 0x0C0377DB\n\t.word 0x00000000\n\t.word 0x0C0358C4\n\t.word 0x00000000\n\t.word 0x0C034595\n\t.word 0x00000000\n\t.word 0x0C0356CF\n\t.word 0x00000000\n\t.word 0x0C034C97\n\t.word 0x00000000\n\t.word 0x0C033B61\n\t.word 0x00000000\n\t.word 0x0C0370F4\n\t.word 0x00000000\n\t.word 0x0C03746A\n\t.word 0x00000000\n\t.word 0x0C034EEE\n\t.word 0x00000000\n\t.word 0x0C037DE5\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C00A069\n\t.word 0x24065000\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x0C00A069\n\t.word 0x3406A000\n\t.word 0x00002021\n\t.word 0x24050002\n\t.word 0x0C00A069\n\t.word 0x240600F0\n\t.word 0x00002021\n\t.word 0x24050003\n\t.word 0x0C00A069\n\t.word 0x2406000F\n\t.word 0x0C00C7D4\n\t.word 0x00000000\n\t.word 0x3C04800D\n\t.word 0x248405D0\n\t.word 0x0C009BB1\n\t.word 0x00402821\n\t.word 0x3C061F80\n\t.word 0x34C60390\n\t.word 0x24040080\n\t.word 0x3C038010\n\t.word 0xAC62B44C\n\t.word 0x3C028010\n\t.word 0x2442B458\n\t.word 0x94C3001E\n\t.word 0x3C058010\n\t.word 0xAE022C58\n\t.word 0x24423C00\n\t.word 0xACA22C5C\n\t.word 0x3063FFF7\n\t.word 0x0C033D35\n\t.word 0xA4C3001E\n\t.word 0x0C00B255\n\t.word 0x24041000\n\t.word 0x3C028010\n\t.word 0xAC40B418\n\t.word 0x3C028010\n\t.word 0xA040B42C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x224 */

/**
 * @brief Check a condition and optionally call the handler, inside a critical section.
 *
 * If func_800CEDA4 returns 0, calls sendSpuCommand with a0.
 *
 * @param a0 Parameter passed to sendSpuCommand if condition met.
 */
void func_800D11D4(s32 a0) {
    EnterCriticalSection();
    if (func_800CEDA4() == 0) {
        sendSpuCommand(a0);
    }
    ExitCriticalSection();
}

__asm__(".globl func_800D121C\nfunc_800D121C:\n\t.word 0x3C028010\n\t.word 0x8C432E18\n\t.word 0x00000000\n\t.word 0x00602821\n\t.L800D122C:\n\t.word 0x14600006\n\t.word 0x00000000\n\t.L800D1234:\n\t.word 0x10A00012\n\t.word 0x2404FFFF\n\t.word 0x84A40004\n\t.word 0x080344A1\n\t.word 0x00801021\n\t.L800D1248:\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x14440008\n\t.word 0x00000000\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x1060FFF4\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x080344A1\n\t.word 0x00801021\n\t.L800D1274:\n\t.word 0x8C630000\n\t.word 0x0803448B\n\t.word 0x00000000\n\t.L800D1280:\n\t.word 0x00801021\n\t.L800D1284:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

/**
 * @brief Remove an entry from the D_80102E18 linked list by key.
 *
 * Walks the linked list starting at D_80102E18, searching for an
 * entry whose halfword at offset 4 matches a0. If found, unlinks
 * the entry from the list, clears its next pointer, and sets its
 * halfword at offset 6 to zero (deactivate).
 *
 * @param a0 Key value to search for (compared as s16).
 */
void func_800D128C(s32 a0) {
    s32 *prev = (s32 *)(s32)D_80102E18;
    s32 *cur = (s32 *)*(s32 *)D_80102E18;
    s32 *next;
    if (cur == 0) {
        return;
    }
top:
    if (cur == 0) {
        return;
    }
    if (*(s16 *)((u8 *)cur + 4) == a0) {
        goto found;
    }
    prev = cur;
    cur = (s32 *)*prev;
    goto top;
found:
    next = (s32 *)*cur;
    *(s16 *)((u8 *)cur + 6) = 0;
    *cur = 0;
    *prev = (s32)next;
}

/**
 * @brief Append an entry to the D_80102E18 linked list.
 *
 * Computes the entry address as D_80102E20 + a0 * 8. If the entry
 * is already active (halfword at offset 6 is non-zero), returns
 * immediately. Otherwise, walks the linked list starting at
 * D_80102E18 to find the tail, marks the entry active, clears its
 * next pointer, and links it at the end of the list.
 *
 * @param a0 Entry index (stride 8 in D_80102E20).
 */
void func_800D12E0(s32 a0) {
    s32 *entry = (s32 *)(a0 * 8 + (s32)D_80102E20);
    s32 *prev = (s32 *)(s32)D_80102E18;
    s32 *next;
    if (*(s16 *)((u8 *)entry + 6) != 0) {
        return;
    }
top:
    next = (s32 *)*prev;
    if (next == 0) goto found;
    prev = next;
    goto top;
found:
    *(s16 *)((u8 *)entry + 6) = 1;
    *entry = 0;
    *prev = (s32)entry;
}

/**
 * @brief Return the byte value at D_80102E14.
 *
 * @return Current value of D_80102E14 (unsigned byte).
 */
s32 func_800D1334(void) {
    return *(u8 *)D_80102E14;
}

/**
 * @brief Return constant 1.
 *
 * @return Always 1.
 */
s32 func_800D1344(void) {
    return 1;
}

/**
 * @brief Check if D_80102E10 is non-zero.
 *
 * @return 1 if D_80102E10 is non-zero, 0 otherwise.
 */
s32 func_800D134C(void) {
    return *(s32 *)D_80102E10 != 0;
}

/**
 * @brief Test if bit a0 is set in D_80102E10.
 *
 * Returns 0 if a0 is negative. Otherwise, checks if the bit
 * at position a0 in the D_80102E10 word is set.
 *
 * @param a0 Bit position to test (0-31). Returns 0 if negative.
 * @return 1 if bit is set, 0 otherwise.
 */
s32 func_800D135C(s32 a0) {
    s32 mask;
    s32 val;
    if (a0 < 0) {
        return 0;
    }
    mask = 1 << a0;
    val = *(s32 *)D_80102E10 & mask;
    return val != 0;
}

/**
 * @brief Count set bits in D_80102E10 and store the count in D_80102E14.
 */
void func_800D1388(void) {
    s32 count = 0;
    s32 i = 0;
    s32 mask = 1;
    s32 value = *(s32 *)D_80102E10;

    for (; i < 32; i++) {
        if (value & (mask << i)) {
            count++;
        }
    }
    *(u8 *)D_80102E14 = count;
}

__asm__(".globl func_800D13CC\nfunc_800D13CC:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x3C108010\n\t.word 0x26042C60\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02E1CB\n\t.word 0xAFB10014\n\t.word 0x00409821\n\t.word 0x1A600063\n\t.word 0x0200A821\n\t.word 0x3C148010\n\t.L800D1408:\n\t.word 0x0C02E1F9\n\t.word 0x26A42C60\n\t.word 0x00408021\n\t.word 0x12000058\n\t.word 0x24020001\n\t.word 0x92110000\n\t.word 0x86030002\n\t.word 0x02228804\n\t.word 0x24020040\n\t.word 0x10620010\n\t.word 0x28620041\n\t.word 0x10400007\n\t.word 0x24020011\n\t.word 0x1062001D\n\t.word 0x24020012\n\t.word 0x1062002C\n\t.word 0x00000000\n\t.word 0x0803455E\n\t.word 0x00000000\n\t.L800D1454:\n\t.word 0x24020041\n\t.word 0x10620011\n\t.word 0x24020050\n\t.word 0x10620043\n\t.word 0x00000000\n\t.word 0x0803455E\n\t.word 0x00000000\n\t.L800D1470:\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.L800D148C:\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x34420040\n\t.word 0x0803455E\n\t.word 0xA782001E\n\t.L800D14A0:\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x3042FFBF\n\t.word 0x0803455E\n\t.word 0xA782001E\n\t.L800D14B4:\n\t.word 0x92040000\n\t.word 0x0C0344B8\n\t.word 0x00000000\n\t.word 0x8E822E10\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00511025\n\t.word 0x92040000\n\t.word 0x0C03500E\n\t.word 0x00000000\n\t.word 0x8E822E10\n\t.word 0x00000000\n\t.word 0x00511025\n\t.L800D14E8:\n\t.word 0x0C0344E2\n\t.word 0xAE822E10\n\t.word 0x0803455E\n\t.word 0x00000000\n\t.L800D14F8:\n\t.word 0x92040000\n\t.word 0x0C034487\n\t.word 0x00000000\n\t.word 0x92040000\n\t.word 0x0C0344A3\n\t.word 0x00409021\n\t.word 0x0C03503B\n\t.word 0x00000000\n\t.word 0x00112027\n\t.word 0x8E832E10\n\t.word 0x00408821\n\t.word 0x00641824\n\t.word 0x0C0344E2\n\t.word 0xAE832E10\n\t.word 0x8E822E10\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0C03500E\n\t.word 0x2404FFFF\n\t.word 0x0803455E\n\t.word 0x00000000\n\t.L800D1550:\n\t.word 0x92020000\n\t.word 0x00000000\n\t.word 0x16220007\n\t.word 0x00000000\n\t.word 0x0C03500E\n\t.word 0x02402021\n\t.word 0x0803455E\n\t.word 0x00000000\n\t.L800D1570:\n\t.word 0x0C0345B7\n\t.word 0x00000000\n\t.L800D1578:\n\t.word 0x0C02E20E\n\t.word 0x26A42C60\n\t.word 0x2673FFFF\n\t.word 0x1E60FFA0\n\t.word 0x00000000\n\t.L800D158C:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E8 */

/**
 * @brief Allocate an eight-byte list entry inside a critical section.
 *
 * Only indices 0..2 are accepted. The entry records the index, the second
 * argument as a halfword, and the fourth argument as a word; the returned
 * pointer is advanced past the record.
 *
 * @return Pointer past the new entry, or 0 for an invalid index.
 */
s32 func_800D15B4(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 *ptr;

    if (a0 >= 3) {
        return 0;
    }
    EnterCriticalSection();
    ptr = func_800B8798(D_80102C60, a2 & 0xF0);
    if (ptr != 0) {
        *(u8 *)ptr = (u8)a0;
        *(s16 *)((u8 *)ptr + 2) = (s16)a1;
        *(s32 *)((u8 *)ptr + 4) = a3;
    }
    ExitCriticalSection();
    return (s32)ptr + 8;
}

/**
 * @brief Clear D_80102E10 to zero.
 */
void func_800D1648(void) {
    *(s32 *)D_80102E10 = 0;
}

/**
 * @brief Reset the D_80102E18 effect list and set the scratchpad flag 0x40.
 *
 * Calls the setup helpers, marks the scratchpad halfword, clears the four
 * list entries (key = index), then empties the list and its counter.
 */
void func_800D1654(void) {
    s32 i;
    s32 base;

    func_800B86C0(D_80102C60, D_80102C70, D_80102D20, 0x14);
    func_800D1648();
    base = 0x1F800390;
    *(u16 *)(base + 0x1E) |= 0x40;
    for (i = 0; i < 4; i++) {
        s32 *entry = (s32 *)(D_80102E20 + i * 8);
        *(s16 *)((u8 *)entry + 4) = (s16)i;
        *(s16 *)((u8 *)entry + 6) = 0;
        *entry = 0;
    }
    *(s32 *)D_80102E18 = 0;
    *(u8 *)D_80102E14 = 0;
}

/**
 * @brief Clamp D_801032F8 to a minimum value of 2.
 *
 * If the current value is less than 2, sets it to 2.
 */
void func_800D16DC(void) {
    if (*(s32 *)D_801032F8 < 2) {
        *(s32 *)D_801032F8 = 2;
    }
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_80099A4C:\n\t.word .L800D174C\n\t.word .L800D1794\n\t.word .L800D1754\n\t.word .L800D175C\n\t.word .L800D178C\n\t.word .L800D1794\n\t.section .text\n\t.globl func_800D1700\n\tfunc_800D1700:\n\t.word 0x3C028010\n\t.word 0x8C4332F8\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x245132F8\n\t.word 0xAFB20018\n\t.word 0x02209021\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.L800D1724:\n\t.word 0x2C620006\n\t.word 0x1040001A\n\t.word 0x3C02800A\n\t.word 0x24429A4C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800D174C:\n\t.word 0x080345E4\n\t.word 0x24020001\n\t.L800D1754:\n\t.word 0x24020003\n\t.word 0xAE220000\n\t.L800D175C:\n\t.word 0x86500004\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x26100080\n\t.word 0x2A021000\n\t.word 0x14400004\n\t.word 0x24021000\n\t.word 0xA6420004\n\t.word 0x080345C9\n\t.word 0x24030004\n\t.L800D1784:\n\t.word 0x080345E5\n\t.word 0xA6500004\n\t.L800D178C:\n\t.word 0x24020005\n\t.L800D1790:\n\t.word 0xAE220000\n\t.L800D1794:\n\t.word 0x27840034\n\t.word 0x2402007A\n\t.word 0xA7820034\n\t.word 0x240200AB\n\t.word 0xA7820036\n\t.word 0x240200BE\n\t.word 0xA7820038\n\t.word 0x2402002D\n\t.word 0x0C035718\n\t.word 0xA782003A\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 + table */

__asm__(".globl func_800D17D8\nfunc_800D17D8:\n\t.word 0x3C028010\n\t.word 0x844332FC\n\t.word 0x24021000\n\t.word 0x10620030\n\t.word 0x24020001\n\t.word 0x87850034\n\t.word 0x8782003C\n\t.word 0x87830038\n\t.word 0x87840036\n\t.word 0x8787003E\n\t.word 0x00403021\n\t.word 0x00A31821\n\t.word 0x2469FFFF\n\t.word 0x8782003A\n\t.word 0x87830040\n\t.word 0x00821021\n\t.word 0x244AFFFF\n\t.word 0x00C31821\n\t.word 0x87820042\n\t.word 0x00000000\n\t.word 0x00E21021\n\t.word 0x2448FFFF\n\t.word 0x00A6102A\n\t.word 0x14400002\n\t.word 0x2463FFFF\n\t.word 0x00A03021\n\t.L800D1840:\n\t.word 0x00E02821\n\t.word 0x0085102A\n\t.word 0x14400002\n\t.word 0x0069102A\n\t.word 0x00802821\n\t.L800D1854:\n\t.word 0x14400002\n\t.word 0x01002021\n\t.word 0x01201821\n\t.L800D1860:\n\t.word 0x008A102A\n\t.word 0x14400002\n\t.word 0x00C3102A\n\t.word 0x01402021\n\t.L800D1870:\n\t.word 0x1040000C\n\t.word 0x00A4102A\n\t.word 0x1040000A\n\t.word 0x24020001\n\t.word 0x00661823\n\t.word 0x24630001\n\t.word 0xA7830038\n\t.word 0x00851823\n\t.word 0x24630001\n\t.word 0xA7860034\n\t.word 0xA7850036\n\t.word 0x0803462A\n\t.word 0xA783003A\n\t.L800D18A4:\n\t.word 0x00001021\n\t.L800D18A8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD8 */

/**
 * @brief Clear D_801032F8 word and the halfword at offset 4.
 *
 * Zeros the 32-bit value at D_801032F8 and the 16-bit value at D_801032F8+4.
 */
void func_800D18B0(void) {
    s32 base = (s32)D_801032F8;
    *(s32 *)base = 0;
    *(s16 *)(base + 4) = 0;
}

/**
 * @brief Convert a fixed-point value to 4-byte BCD representation.
 *
 * Divides the input by 4096 (rounding toward zero for negatives),
 * converts to radix-96 then to radix-107, and copies the resulting
 * 4 bytes to the output buffer.
 *
 * @param a0 Fixed-point input value.
 * @param a1 Output buffer (4 bytes).
 */
void func_800D18C4(s32 a0, u8 *a1) {
    u8 buf[8];
    u8 *p;
    u8 b0, b1;

    if (a0 < 0) {
        a0 += 0xFFF;
    }
    a0 >>= 12;
    intToDecStringShort(a0, buf, ICON_THIN_DIGIT_0);
    p = &buf[1];
    replaceLeadingZeros(p, 3, ICON_THIN_DIGIT_0, ICON_THIN_SLASH);
    b0 = buf[1];
    b1 = p[1];
    a1[0] = b0;
    a1[1] = b1;
    b0 = p[2];
    b1 = p[3];
    a1[2] = b0;
    a1[3] = b1;
}

__asm__(".globl func_800D1940\nfunc_800D1940:\n\t.word 0x27BDFFD8\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x24420014\n\t.word 0xAFB00018\n\t.word 0x00A28021\n\t.word 0xAFB1001C\n\t.word 0x00E08821\n\t.word 0x24020001\n\t.word 0xAFBF0020\n\t.word 0xA606000A\n\t.word 0x14820003\n\t.word 0xA6110008\n\t.word 0x00061300\n\t.word 0xAE020004\n\t.L800D1980:\n\t.word 0x8E040004\n\t.word 0x0C034631\n\t.word 0x26050010\n\t.word 0x3C032AAA\n\t.word 0x3463AAAB\n\t.word 0x00111300\n\t.word 0x00430018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x00081903\n\t.word 0x00621823\n\t.word 0x14600003\n\t.word 0xAE030000\n\t.word 0x24021000\n\t.word 0xAE020000\n\t.L800D19BC:\n\t.word 0x02202021\n\t.word 0x27A50010\n\t.word 0x0C00BCA5\n\t.word 0x24060060\n\t.word 0x27A50011\n\t.word 0x2603000C\n\t.word 0x00002021\n\t.L800D19D8:\n\t.word 0x90A20000\n\t.word 0x24A50001\n\t.word 0x24840001\n\t.word 0xA0620000\n\t.word 0x28820004\n\t.word 0x1440FFFA\n\t.word 0x24630001\n\t.word 0x2604000C\n\t.word 0x24050003\n\t.word 0x24060060\n\t.word 0x0C00BCBB\n\t.word 0x2407006B\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_800D1A20\nfunc_800D1A20:\n\t.word 0x27BDFFC8\n\t.word 0x3C028010\n\t.word 0xAFB7002C\n\t.word 0x24573420\n\t.word 0xAFBE0030\n\t.word 0x0000F021\n\t.word 0xAFB20018\n\t.word 0x26F2003C\n\t.word 0xAFBF0034\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.L800D1A5C:\n\t.word 0x9243000D\n\t.word 0x24020001\n\t.word 0x146200BD\n\t.word 0x00000000\n\t.word 0x8242000C\n\t.word 0x00000000\n\t.word 0x000218C0\n\t.word 0x00621823\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x3C028008\n\t.word 0x24428720\n\t.word 0x00629821\n\t.word 0x8E620188\n\t.word 0x00000000\n\t.word 0xAE42FFD4\n\t.word 0x92420001\n\t.word 0x966301B2\n\t.word 0x30420001\n\t.word 0x1440001D\n\t.word 0xAE43FFD0\n\t.word 0x9262001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400020\n\t.word 0x00002021\n\t.word 0x9264001D\n\t.word 0x0C008302\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x0C00B9E9\n\t.word 0xAE44FFC8\n\t.word 0x24040007\n\t.word 0x24030060\n\t.word 0x00621823\n\t.word 0xA6420010\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x24630001\n\t.word 0x0C035776\n\t.word 0xA6430012\n\t.word 0x24040001\n\t.word 0x86660018\n\t.word 0x8667001A\n\t.word 0x0C034650\n\t.word 0x02E02821\n\t.word 0x080346D1\n\t.word 0x00002021\n\t.L800D1B24:\n\t.word 0x9262001C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400004\n\t.word 0x00002021\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x00002021\n\t.L800D1B44:\n\t.word 0x86660172\n\t.word 0x86670174\n\t.word 0x0C034650\n\t.word 0x02E02821\n\t.word 0x9262001C\n\t.word 0x92430002\n\t.word 0x00000000\n\t.word 0x00621825\n\t.word 0xA2420001\n\t.word 0x30420001\n\t.word 0x10400023\n\t.word 0xA2430002\n\t.word 0x92500000\n\t.word 0x00000000\n\t.word 0x26100004\n\t.word 0x2A020041\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080346E7\n\t.word 0x24100040\n\t.L800D1B94:\n\t.word 0x0C035776\n\t.word 0x24040004\n\t.L800D1B9C:\n\t.word 0xA2500000\n\t.word 0x96630014\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x96630016\n\t.word 0x00021100\n\t.word 0x0043001A\n\t.word 0x00001812\n\t.word 0x86450006\n\t.word 0x04600005\n\t.word 0x28620031\n\t.word 0x10400004\n\t.word 0x24040030\n\t.word 0x080346F8\n\t.word 0x00602021\n\t.L800D1BDC:\n\t.word 0x00002021\n\t.L800D1BE0:\n\t.word 0x00801821\n\t.word 0x10A30009\n\t.word 0xA6430006\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x08034704\n\t.word 0x26F60014\n\t.L800D1BFC:\n\t.word 0x30620001\n\t.word 0x14400003\n\t.word 0x26F60014\n\t.word 0xA2400000\n\t.L800D1C0C:\n\t.word 0x26F60014\n\t.L800D1C10:\n\t.word 0x0000A821\n\t.word 0x96620172\n\t.word 0x26F10018\n\t.word 0xA642FFE2\n\t.word 0x96620018\n\t.word 0x26F40024\n\t.word 0xA642FFF6\n\t.L800D1C2C:\n\t.word 0x92420001\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400003\n\t.word 0x24020001\n\t.word 0x12A20024\n\t.word 0x00000000\n\t.L800D1C48:\n\t.word 0x86230006\n\t.word 0x8E300000\n\t.word 0x8EC40000\n\t.word 0x00031B00\n\t.word 0x0203102A\n\t.word 0x10400007\n\t.word 0x0070102A\n\t.word 0x02048021\n\t.word 0x0070102A\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x08034729\n\t.word 0x00608021\n\t.L800D1C7C:\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x02048023\n\t.word 0x0203102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00608021\n\t.L800D1C98:\n\t.word 0x06010002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L800D1CA4:\n\t.word 0x02002021\n\t.word 0x0C034631\n\t.word 0x02802821\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.L800D1CB8:\n\t.word 0xAE300000\n\t.word 0x26B50001\n\t.word 0x26310014\n\t.word 0x26940014\n\t.word 0x2AA20002\n\t.word 0x1440FFD7\n\t.word 0x26D60014\n\t.L800D1CD4:\n\t.word 0x8E630184\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x8E630180\n\t.word 0x00021100\n\t.word 0x0043001A\n\t.word 0x00008012\n\t.word 0x86440004\n\t.word 0x06000005\n\t.word 0x2A020031\n\t.word 0x10400004\n\t.word 0x24030030\n\t.word 0x08034745\n\t.word 0x02001821\n\t.L800D1D10:\n\t.word 0x00001821\n\t.L800D1D14:\n\t.word 0x00608021\n\t.word 0x10900003\n\t.word 0x00000000\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.L800D1D28:\n\t.word 0x92420002\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0xA6500004\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x2C42003F\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.L800D1D5C:\n\t.word 0x27DE0001\n\t.word 0x2652006C\n\t.word 0x2BC20003\n\t.word 0x1440FF3C\n\t.word 0x26F7006C\n\t.word 0x0C0345C0\n\t.word 0x00000000\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

__asm__(".globl func_800D1DAC\nfunc_800D1DAC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00E09021\n\t.word 0x24C60028\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94C30008\n\t.word 0x8CC20004\n\t.word 0x8FB30038\n\t.word 0x84C4000A\n\t.word 0x00021302\n\t.word 0x14400003\n\t.word 0x00031C00\n\t.word 0x08034781\n\t.word 0x240200C0\n\t.L800D1DF8:\n\t.word 0x00031483\n\t.word 0x0082102A\n\t.word 0x00021200\n\t.L800D1E04:\n\t.word 0xA7820046\n\t.word 0x24D10010\n\t.word 0x00008021\n\t.L800D1E10:\n\t.word 0x92230000\n\t.word 0x00000000\n\t.word 0x2862006A\n\t.word 0x10400007\n\t.word 0x26310001\n\t.word 0xA7830044\n\t.word 0x02802021\n\t.word 0x02403021\n\t.word 0x0C033B7E\n\t.word 0x02603821\n\t.word 0x00402821\n\t.L800D1E3C:\n\t.word 0x26100001\n\t.word 0x2A020004\n\t.word 0x1440FFF2\n\t.word 0x26520008\n\t.word 0x00A01021\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_800D1E74\nfunc_800D1E74:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00E09021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90C2003E\n\t.word 0x8FB30038\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x2404FFFF\n\t.word 0x90C3003C\n\t.word 0x24020040\n\t.word 0x10620025\n\t.word 0x00A01021\n\t.L800D1EBC:\n\t.word 0x8CC2000C\n\t.word 0x24C60014\n\t.word 0x84C7000A\n\t.word 0x84C30008\n\t.word 0x30420001\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400C0\n\t.L800D1EF0:\n\t.word 0x04810003\n\t.word 0x00031083\n\t.word 0x00E2102A\n\t.word 0x00022200\n\t.L800D1F00:\n\t.word 0xA7840046\n\t.word 0x24D10010\n\t.word 0x00008021\n\t.L800D1F0C:\n\t.word 0x92230000\n\t.word 0x00000000\n\t.word 0x2862006A\n\t.word 0x10400007\n\t.word 0x26310001\n\t.word 0xA7830044\n\t.word 0x02802021\n\t.word 0x02403021\n\t.word 0x0C033B7E\n\t.word 0x02603821\n\t.word 0x00402821\n\t.L800D1F38:\n\t.word 0x26100001\n\t.word 0x2A020004\n\t.word 0x1440FFF2\n\t.word 0x26520008\n\t.word 0x00A01021\n\t.L800D1F4C:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_800D1F70\nfunc_800D1F70:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CC2000C\n\t.word 0x24C60014\n\t.word 0x8FB30038\n\t.word 0x84C4000A\n\t.word 0x84C30008\n\t.word 0x30420001\n\t.word 0x10400007\n\t.word 0x00E09021\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x00031083\n\t.word 0x080347F5\n\t.word 0x240200C0\n\t.L800D1FC8:\n\t.word 0x00031083\n\t.L800D1FCC:\n\t.word 0x0082102A\n\t.word 0x00021200\n\t.L800D1FD4:\n\t.word 0xA7820046\n\t.word 0x24D10010\n\t.word 0x00008021\n\t.L800D1FE0:\n\t.word 0x92230000\n\t.word 0x00000000\n\t.word 0x2862006A\n\t.word 0x10400007\n\t.word 0x26310001\n\t.word 0xA7830044\n\t.word 0x02802021\n\t.word 0x02403021\n\t.word 0x0C033B7E\n\t.word 0x02603821\n\t.word 0x00402821\n\t.L800D200C:\n\t.word 0x26100001\n\t.word 0x2A020004\n\t.word 0x1440FFF2\n\t.word 0x26520008\n\t.word 0x00A01021\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_800D2044\nfunc_800D2044:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0xAFB20018\n\t.word 0x24D20020\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB10014\n\t.word 0x8CC2000C\n\t.word 0x8FB40040\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x24C60014\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241300C0\n\t.L800D209C:\n\t.word 0x26100001\n\t.word 0x02A02021\n\t.word 0x02003021\n\t.word 0x02803821\n\t.word 0x2402006B\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x00402821\n\t.word 0x2610000A\n\t.word 0x00008821\n\t.word 0xA7930046\n\t.L800D20CC:\n\t.word 0x92430000\n\t.word 0x00000000\n\t.word 0x2862006A\n\t.word 0x10400007\n\t.word 0x26520001\n\t.word 0xA7830044\n\t.word 0x02A02021\n\t.word 0x02003021\n\t.word 0x0C033B7E\n\t.word 0x02803821\n\t.word 0x00402821\n\t.L800D20F8:\n\t.word 0x26310001\n\t.word 0x2A220004\n\t.word 0x1440FFF2\n\t.word 0x26100008\n\t.word 0x00A01021\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_800D2134\nfunc_800D2134:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0xAFB3002C\n\t.word 0x00A09821\n\t.word 0x24020138\n\t.word 0xA7A2001C\n\t.word 0x240200D8\n\t.word 0xAFBF0030\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0xA7A00018\n\t.word 0xA7A0001A\n\t.word 0xA7A2001E\n\t.word 0x9242003C\n\t.word 0x00000000\n\t.word 0x1040004B\n\t.word 0x00C02821\n\t.word 0x3C028008\n\t.word 0x244237F8\n\t.word 0x9243003C\n\t.word 0x9651000A\n\t.word 0x00621821\n\t.word 0x90700000\n\t.word 0x24020040\n\t.word 0x00508023\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x00021140\n\t.word 0x04410003\n\t.word 0x00028183\n\t.word 0x2442003F\n\t.word 0x00028183\n\t.L800D21B8:\n\t.word 0x24020060\n\t.word 0x96430008\n\t.word 0x00508023\n\t.word 0xA7910036\n\t.word 0x26310002\n\t.word 0x02602021\n\t.word 0x02203821\n\t.word 0x24020084\n\t.word 0xA7820038\n\t.word 0x2402000F\n\t.word 0xA782003A\n\t.word 0x02038021\n\t.word 0xA7900034\n\t.word 0x9643004E\n\t.word 0x8E480004\n\t.word 0x24020007\n\t.word 0xAFA20014\n\t.word 0x02038021\n\t.word 0x02003021\n\t.word 0x0C033B8D\n\t.word 0xAFA80010\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x02403021\n\t.word 0x9642004E\n\t.word 0x26070061\n\t.word 0xAFB10010\n\t.word 0x0C03476B\n\t.word 0x00E23823\n\t.word 0x8B830037\n\t.word 0x9B830034\n\t.word 0x8B84003B\n\t.word 0x9B840038\n\t.word 0xAB83003F\n\t.word 0xBB83003C\n\t.word 0xAB840043\n\t.word 0xBB840040\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x9782003C\n\t.word 0x24030008\n\t.word 0xA7830040\n\t.word 0x24420059\n\t.word 0xA782003C\n\t.word 0x24020002\n\t.word 0xAFA20010\n\t.word 0x8F870000\n\t.word 0x0C00ACE8\n\t.word 0x2786003C\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x27860034\n\t.word 0x0C033C59\n\t.word 0x24070038\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x0C033BE8\n\t.word 0x27A60018\n\t.word 0x00402821\n\t.L800D22A4:\n\t.word 0x00A01021\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_800D22C8\nfunc_800D22C8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB60028\n\t.word 0x00A0B021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB40020\n\t.word 0x0000A021\n\t.word 0x26030014\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x9612000A\n\t.word 0x8E02000C\n\t.word 0x96150008\n\t.word 0x30420001\n\t.word 0x10400006\n\t.word 0x26520002\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x02C02021\n\t.word 0x24140140\n\t.L800D232C:\n\t.word 0x02C02021\n\t.L800D2330:\n\t.word 0x0C033CB4\n\t.word 0x02202821\n\t.word 0x9203003C\n\t.word 0x00000000\n\t.word 0x2C630040\n\t.word 0x1060002B\n\t.word 0x00408821\n\t.word 0x3C131F80\n\t.word 0x8E730390\n\t.word 0x0C035044\n\t.word 0x00000000\n\t.word 0x82030048\n\t.word 0x00000000\n\t.word 0x14430017\n\t.word 0x02C02021\n\t.word 0x9382002C\n\t.word 0x00000000\n\t.word 0x3044000F\n\t.word 0x2C820008\n\t.word 0x14400003\n\t.word 0x00801021\n\t.word 0x2402000F\n\t.word 0x00441023\n\t.L800D238C:\n\t.word 0x00022100\n\t.word 0x24840040\n\t.word 0x00041200\n\t.word 0x00041C00\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x3C0200FF\n\t.word 0x3442FFFF\n\t.word 0x00822024\n\t.word 0x3C02FF00\n\t.word 0x02621024\n\t.word 0x00822025\n\t.word 0xAF840000\n\t.word 0x02C02021\n\t.L800D23C4:\n\t.word 0x02202821\n\t.word 0x02A03021\n\t.word 0xA7940046\n\t.word 0x92020048\n\t.word 0x02403821\n\t.word 0x00021600\n\t.word 0x00021603\n\t.word 0x24420008\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x00408821\n\t.word 0xAF930000\n\t.L800D23F4:\n\t.word 0x02201021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

/**
 * @brief Read fields from a0 and call func_800D1E74 with rearranged args.
 *
 * Reads halfwords at offsets 8 and 0xA from a0, adds constants, and calls
 * func_800D1E74 with shuffled parameters.
 *
 * @param a0 Pointer to source data with halfwords at +8 and +0xA.
 * @param a1 Passed as first arg to func_800D1E74.
 * @param a2 Passed as second arg to func_800D1E74.
 */
void func_800D2424(u8 *a0, s32 a1, s32 a2) {
    u16 field8 = *(u16 *)(a0 + 8);
    u16 fieldA = *(u16 *)(a0 + 0xA);
    func_800D1E74(a1, a2, (s32)a0, field8 + 0x61, fieldA + 2);
}

__asm__(".globl func_800D2464\nfunc_800D2464:\n\t.word 0x878C0034\n\t.word 0x87890038\n\t.word 0x878A0036\n\t.word 0x878B003A\n\t.word 0x012C4023\n\t.word 0x11000041\n\t.word 0x00807821\n\t.word 0x29020030\n\t.word 0x1040003E\n\t.word 0x3C020100\n\t.word 0x00C21024\n\t.word 0x10400020\n\t.word 0x00061842\n\t.word 0x3C02007F\n\t.word 0x34427F7F\n\t.word 0x00621824\n\t.word 0x3C04E100\n\t.word 0x34840620\n\t.word 0x24020009\n\t.word 0xA0A20003\n\t.word 0x2402003A\n\t.word 0xACA00008\n\t.word 0xA0A2000B\n\t.word 0x29020005\n\t.word 0xACA40004\n\t.word 0xACA00018\n\t.word 0xACA30010\n\t.word 0x14400002\n\t.word 0xACA30020\n\t.word 0x24080004\n\t.L800D24DC:\n\t.word 0x01281023\n\t.word 0xA4A2000C\n\t.word 0xA4A2001C\n\t.word 0xA4A90014\n\t.word 0xA4A90024\n\t.word 0xA4AA000E\n\t.word 0xA4AA0016\n\t.word 0xA4AB001E\n\t.word 0xA4AB0026\n\t.word 0x00050A00\n\t.word 0x89ED0002\n\t.word 0xA9E10002\n\t.word 0xA8AD0002\n\t.word 0x24A50028\n\t.L800D2514:\n\t.word 0x3C02FEFF\n\t.word 0x3442FFFF\n\t.word 0x00C23024\n\t.word 0x00E23824\n\t.word 0x3C03E100\n\t.word 0x34630600\n\t.word 0x24020009\n\t.word 0xA0A20003\n\t.word 0xACA30004\n\t.word 0xACA60008\n\t.word 0xACA60018\n\t.word 0xACA70010\n\t.word 0xACA70020\n\t.word 0xA4AC000C\n\t.word 0xA4AC001C\n\t.word 0xA4A90014\n\t.word 0xA4A90024\n\t.word 0xA4AA000E\n\t.word 0xA4AA0016\n\t.word 0xA4AB001E\n\t.word 0xA4AB0026\n\t.word 0x00050A00\n\t.word 0x89F80002\n\t.word 0xA9E10002\n\t.word 0xA8B80002\n\t.word 0x08034985\n\t.word 0x24A50028\n\t.L800D2580:\n\t.word 0x24020030\n\t.word 0x15020023\n\t.word 0x00000000\n\t.word 0x3C020200\n\t.word 0x00C21024\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x00063042\n\t.word 0x3C02007F\n\t.word 0x34427F7F\n\t.word 0x00C23024\n\t.word 0x00073842\n\t.word 0x00E23824\n\t.L800D25B4:\n\t.word 0x3C02E100\n\t.word 0x34420620\n\t.word 0x24030009\n\t.word 0xACA20004\n\t.word 0x2402003A\n\t.word 0xACA60008\n\t.word 0xA0A30003\n\t.word 0xA0A2000B\n\t.word 0xACA60018\n\t.word 0xACA70010\n\t.word 0xACA70020\n\t.word 0xA4AC000C\n\t.word 0xA4AC001C\n\t.word 0xA4A90014\n\t.word 0xA4A90024\n\t.word 0xA4AA000E\n\t.word 0xA4AA0016\n\t.word 0xA4AB001E\n\t.word 0xA4AB0026\n\t.word 0x00050A00\n\t.word 0x89EE0002\n\t.word 0xA9E10002\n\t.word 0xA8AE0002\n\t.word 0x24A50028\n\t.L800D2614:\n\t.word 0x03E00008\n\t.word 0x00A01021"); /* 0x1B8 */

__asm__(".globl func_800D261C\nfunc_800D261C:\n\t.word 0x30A20002\n\t.word 0x10400004\n\t.word 0x24020080\n\t.word 0x8C840004\n\t.word 0x0803499A\n\t.word 0x00000000\n\t.L800D2634:\n\t.word 0x30A20004\n\t.word 0x10400004\n\t.word 0x24020080\n\t.word 0x8C840008\n\t.word 0x0803499A\n\t.word 0x00000000\n\t.L800D264C:\n\t.word 0x30A20008\n\t.word 0x10400004\n\t.word 0x24020080\n\t.word 0x8C84000C\n\t.word 0x0803499A\n\t.word 0x00000000\n\t.L800D2664:\n\t.word 0x8C840000\n\t.L800D2668:\n\t.word 0x10C20014\n\t.word 0x308500FF\n\t.word 0x00C50018\n\t.word 0x00002812\n\t.word 0x00041202\n\t.word 0x304300FF\n\t.word 0x00C30018\n\t.word 0x00001812\n\t.word 0x00041402\n\t.word 0x304200FF\n\t.word 0x00C20018\n\t.word 0x000529C2\n\t.word 0x000319C2\n\t.word 0x00004012\n\t.word 0x000811C2\n\t.word 0x00022400\n\t.word 0x00031200\n\t.word 0x3C033800\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x00852025\n\t.L800D26BC:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0xA8 */

__asm__(".globl func_800D26C4\nfunc_800D26C4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB60028\n\t.word 0x00A0B021\n\t.word 0xAFB40020\n\t.word 0x00C0A021\n\t.word 0x3C03E100\n\t.word 0x3463041E\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x93910000\n\t.word 0x96BE0008\n\t.word 0x96B7000A\n\t.word 0x24020001\n\t.word 0xA2820003\n\t.word 0xAE830004\n\t.word 0x00140A00\n\t.word 0x8AC70002\n\t.word 0xAAC10002\n\t.word 0xAA870002\n\t.word 0x92A2003E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040002F\n\t.word 0x26940008\n\t.word 0x00003821\n\t.word 0x00E01821\n\t.word 0x24020080\n\t.word 0x12220007\n\t.word 0x240400FF\n\t.word 0x02240018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442007F\n\t.L800D2768:\n\t.word 0x000221C3\n\t.L800D276C:\n\t.word 0x00042400\n\t.word 0x00031200\n\t.word 0x3C033800\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x00879025\n\t.word 0x240700F2\n\t.word 0x240300F1\n\t.word 0x24020080\n\t.word 0x12220011\n\t.word 0x240400EE\n\t.word 0x02270018\n\t.word 0x00002812\n\t.word 0x00000000\n\t.word 0x04A10002\n\t.word 0x02230018\n\t.word 0x24A5007F\n\t.L800D27B0:\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x000539C3\n\t.word 0x2463007F\n\t.L800D27C0:\n\t.word 0x02240018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x000319C3\n\t.word 0x2442007F\n\t.L800D27D4:\n\t.word 0x000221C3\n\t.L800D27D8:\n\t.word 0x00041400\n\t.word 0x00031A00\n\t.word 0x3C043800\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x86B30042\n\t.word 0x08034A56\n\t.word 0x00478025\n\t.L800D27F8:\n\t.word 0x86B30040\n\t.word 0x00000000\n\t.word 0x06600005\n\t.word 0x2A620031\n\t.word 0x10400004\n\t.word 0x24030030\n\t.word 0x08034A07\n\t.word 0x02601821\n\t.L800D2818:\n\t.word 0x00001821\n\t.L800D281C:\n\t.word 0x00609821\n\t.word 0x24020030\n\t.word 0x1662000A\n\t.word 0x02203021\n\t.word 0x3C04800F\n\t.word 0x2484C9DC\n\t.word 0x8EB00010\n\t.word 0x0C034987\n\t.word 0x02002821\n\t.word 0x00409021\n\t.word 0x3C04800F\n\t.word 0x08034A1C\n\t.word 0x2484C9EC\n\t.L800D2850:\n\t.word 0x3C04800F\n\t.word 0x2484C9BC\n\t.word 0x8EB00010\n\t.word 0x0C034987\n\t.word 0x02002821\n\t.word 0x00409021\n\t.word 0x3C04800F\n\t.word 0x2484C9CC\n\t.L800D2870:\n\t.word 0x02002821\n\t.word 0x0C034987\n\t.word 0x02203021\n\t.word 0x0C035044\n\t.word 0x00408021\n\t.word 0x82A30048\n\t.word 0x00000000\n\t.word 0x14430033\n\t.word 0x02C02021\n\t.word 0x9382002C\n\t.word 0x00000000\n\t.word 0x3044000F\n\t.word 0x24840008\n\t.word 0x3084000F\n\t.word 0x28820008\n\t.word 0x14400003\n\t.word 0x00801021\n\t.word 0x2402000F\n\t.word 0x00441023\n\t.L800D28BC:\n\t.word 0x00022140\n\t.word 0x324700FF\n\t.word 0x00121202\n\t.word 0x304300FF\n\t.word 0x00121402\n\t.word 0x304500FF\n\t.word 0x00E43821\n\t.word 0x00641821\n\t.word 0x04E00006\n\t.word 0x00A42821\n\t.word 0x28E20100\n\t.word 0x10400004\n\t.word 0x240400FF\n\t.word 0x08034A3F\n\t.word 0x00E02021\n\t.L800D28F8:\n\t.word 0x00002021\n\t.L800D28FC:\n\t.word 0x04600006\n\t.word 0x00803821\n\t.word 0x28620100\n\t.word 0x10400004\n\t.word 0x240400FF\n\t.word 0x08034A47\n\t.word 0x00602021\n\t.L800D2918:\n\t.word 0x00002021\n\t.L800D291C:\n\t.word 0x04A00006\n\t.word 0x00801821\n\t.word 0x28A20100\n\t.word 0x10400004\n\t.word 0x240400FF\n\t.word 0x08034A4F\n\t.word 0x00A02021\n\t.L800D2938:\n\t.word 0x00002021\n\t.L800D293C:\n\t.word 0x00041400\n\t.word 0x00031A00\n\t.word 0x3C043800\n\t.word 0x00641825\n\t.word 0x00431025\n\t.word 0x00478025\n\t.word 0x02009021\n\t.L800D2958:\n\t.word 0x02C02021\n\t.L800D295C:\n\t.word 0x02802821\n\t.word 0x02403021\n\t.word 0x02003821\n\t.word 0x27D00087\n\t.word 0x26E20007\n\t.word 0xA7900034\n\t.word 0xA7820036\n\t.word 0x02001021\n\t.word 0x97830036\n\t.word 0x00531021\n\t.word 0xA7820038\n\t.word 0x24630003\n\t.word 0x0C034919\n\t.word 0xA783003A\n\t.word 0x02C02021\n\t.word 0x00402821\n\t.word 0x02003021\n\t.word 0x26E70006\n\t.word 0x2402005A\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x324 */

/**
 * @brief Set default position values for entries matching command type 1.
 *
 * Iterates 3 entries at stride 0x6C in D_80103420. For each entry
 * where byte at offset 0x49 equals 1, stores 0xDA at offset 0x44
 * and 0x7A at offset 0x46. After the loop, stores 0xD9 and 0x7A
 * to D_801032F8 offsets 6 and 8.
 */
void func_800D29E8(void) {
    s32 base = (s32)D_801032F8;
    s32 i = 0;
    register s32 one asm("$7") = 1;
    s32 val1 = 0xDA;
    s32 val2 = 0x7A;
    s32 tableBase = (s32)D_80103420;
    s32 p = tableBase + 0x46;
top:
    if (*(u8 *)(p + 3) == one) {
        *(s16 *)(p - 2) = val1;
        *(s16 *)p = val2;
    }
    i++;
    p += 0x6C;
    if (i < 3) goto top;
    *(s16 *)(base + 6) = 0xD9;
    *(s16 *)(base + 8) = 0x7A;
}

__asm__(".globl func_800D2A48\nfunc_800D2A48:\n\t.word 0x27BDFFC0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB5002C\n\t.word 0x00A0A821\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400008\n\t.word 0x00C08021\n\t.word 0x9262003D\n\t.word 0x00000000\n\t.word 0xA262003E\n\t.word 0x30420001\n\t.word 0x14400003\n\t.word 0x02A02021\n\t.word 0xA260003C\n\t.L800D2AA4:\n\t.word 0x02A02021\n\t.L800D2AA8:\n\t.word 0x0C033CB4\n\t.word 0x02002821\n\t.word 0x86710046\n\t.word 0x00408021\n\t.word 0x2A22007A\n\t.word 0x10400002\n\t.word 0x240200DA\n\t.word 0x2411007A\n\t.L800D2AC8:\n\t.word 0x00519023\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x0C03484D\n\t.word 0x02003021\n\t.word 0x1A400013\n\t.word 0x00408021\n\t.word 0xA7B10010\n\t.word 0x9663000A\n\t.word 0x2402000F\n\t.word 0xA7B20014\n\t.word 0xA7A20016\n\t.word 0x0C0345F6\n\t.word 0xA7A30012\n\t.word 0x1040000A\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x02003021\n\t.word 0x0C0348B2\n\t.word 0x27A70010\n\t.word 0x02A02021\n\t.word 0x00402821\n\t.word 0x0C033BE8\n\t.word 0x27A60010\n\t.word 0x00408021\n\t.L800D2B2C:\n\t.word 0x86710044\n\t.word 0x00000000\n\t.word 0x2A2200DA\n\t.word 0x10400002\n\t.word 0x24020138\n\t.word 0x241100DA\n\t.L800D2B44:\n\t.word 0x00519023\n\t.word 0x1A400093\n\t.word 0x2402000F\n\t.word 0xA7910034\n\t.word 0x9663000A\n\t.word 0xA7920038\n\t.word 0xA782003A\n\t.word 0x0C0345F6\n\t.word 0xA7830036\n\t.word 0x1040008C\n\t.word 0x02A02021\n\t.word 0x8782003A\n\t.word 0x00000000\n\t.word 0x18400088\n\t.word 0x00000000\n\t.word 0x8B820037\n\t.word 0x9B820034\n\t.word 0x8B83003B\n\t.word 0x9B830038\n\t.word 0xABA20013\n\t.word 0xBBA20010\n\t.word 0xABA30017\n\t.word 0xBBA30014\n\t.word 0x8F940000\n\t.word 0x0C035044\n\t.word 0x00000000\n\t.word 0x82630048\n\t.word 0x00000000\n\t.word 0x14430017\n\t.word 0x2A220100\n\t.word 0x9382002C\n\t.word 0x00000000\n\t.word 0x3044000F\n\t.word 0x2C820008\n\t.word 0x14400003\n\t.word 0x00801021\n\t.word 0x2402000F\n\t.word 0x00441023\n\t.L800D2BDC:\n\t.word 0x00022100\n\t.word 0x24840040\n\t.word 0x00041200\n\t.word 0x00041C00\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0x3C0200FF\n\t.word 0x3442FFFF\n\t.word 0x00822024\n\t.word 0x3C02FF00\n\t.word 0x02821024\n\t.word 0x00822025\n\t.word 0xAF840000\n\t.word 0x2A220100\n\t.L800D2C14:\n\t.word 0x10400005\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x0C034909\n\t.word 0x02003021\n\t.word 0x00408021\n\t.L800D2C2C:\n\t.word 0x2A220138\n\t.word 0x10400006\n\t.word 0xAF940000\n\t.word 0x02602021\n\t.word 0x02A02821\n\t.word 0x0C0349B1\n\t.word 0x02003021\n\t.word 0x00408021\n\t.L800D2C4C:\n\t.word 0x2403000F\n\t.word 0xA7910034\n\t.word 0x9662000A\n\t.word 0x27850034\n\t.word 0xA7820036\n\t.word 0x93820021\n\t.word 0x26ABFFFC\n\t.word 0xA7920038\n\t.word 0x1440000F\n\t.word 0xA783003A\n\t.word 0x97830034\n\t.word 0x9264003F\n\t.word 0x00031C00\n\t.word 0x00034403\n\t.word 0x2508FF26\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021180\n\t.word 0x01024021\n\t.word 0x00035403\n\t.word 0x24020138\n\t.word 0x004A4823\n\t.word 0x1D200003\n\t.word 0x24070005\n\t.L800D2CAC:\n\t.word 0x08034B61\n\t.word 0x02001021\n\t.L800D2CB4:\n\t.word 0x97860004\n\t.word 0x84A50002\n\t.word 0x97840006\n\t.word 0x3C020100\n\t.word 0xAE020004\n\t.word 0x3C028000\n\t.word 0xAE020008\n\t.word 0x3102FFFF\n\t.word 0x3C0300D8\n\t.word 0x00431025\n\t.word 0xAE02000C\n\t.word 0x3122FFFF\n\t.word 0x3C030008\n\t.word 0x00431025\n\t.word 0xA2070003\n\t.word 0xAE020014\n\t.word 0x00A42821\n\t.word 0x01463021\n\t.word 0x30C2FFFF\n\t.word 0x00051C00\n\t.word 0x00431025\n\t.word 0xAE020010\n\t.word 0x00100A00\n\t.word 0x89760002\n\t.word 0xA9610002\n\t.word 0xAA160002\n\t.word 0x25080060\n\t.word 0x24A50008\n\t.word 0x26040018\n\t.word 0x3C020100\n\t.word 0xAC820004\n\t.word 0x3C028000\n\t.word 0x3103FFFF\n\t.word 0xAC820008\n\t.word 0x240200D8\n\t.word 0x00021400\n\t.word 0x00621825\n\t.word 0x30C6FFFF\n\t.word 0x00052C00\n\t.word 0x00C53025\n\t.word 0x3122FFFF\n\t.word 0xAC83000C\n\t.word 0x3C030007\n\t.word 0x00431025\n\t.word 0xA0870003\n\t.word 0xAC860010\n\t.word 0xAC820014\n\t.word 0x00040A00\n\t.word 0x89770002\n\t.word 0xA9610002\n\t.word 0xA8970002\n\t.word 0x24820018\n\t.L800D2D84:\n\t.word 0x02A02021\n\t.word 0x00402821\n\t.word 0x0C033BE8\n\t.word 0x27860034\n\t.word 0x00408021\n\t.L800D2D98:\n\t.word 0x02A02021\n\t.L800D2D9C:\n\t.word 0x0C033CB4\n\t.word 0x02002821\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

__asm__(".globl func_800D2DD4\nfunc_800D2DD4:\n\t.word 0x848A0000\n\t.word 0x84890002\n\t.word 0x29420139\n\t.word 0x1040003A\n\t.word 0x3C028010\n\t.word 0x00004021\n\t.word 0x24423420\n\t.word 0x24460046\n\t.word 0x84870004\n\t.word 0x84840006\n\t.word 0x24E2FFFF\n\t.word 0x004A3821\n\t.word 0x2482FFFF\n\t.word 0x00492021\n\t.L800D2E0C:\n\t.word 0x90C20003\n\t.word 0x00000000\n\t.word 0x10400018\n\t.word 0x00000000\n\t.word 0x94C3FFC4\n\t.word 0x00000000\n\t.word 0x2462000E\n\t.word 0x0049102A\n\t.word 0x14400012\n\t.word 0x0083102A\n\t.word 0x14400010\n\t.word 0x00000000\n\t.word 0x10A00008\n\t.word 0x24E30001\n\t.word 0x84C2FFFE\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x08034B9E\n\t.word 0xA4C3FFFE\n\t.L800D2E60:\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4C30000\n\t.L800D2E78:\n\t.word 0x25080001\n\t.word 0x29020003\n\t.word 0x1440FFE2\n\t.word 0x24C6006C\n\t.word 0x240200AA\n\t.word 0x0049102A\n\t.word 0x1440000E\n\t.word 0x288200A5\n\t.word 0x1440000C\n\t.word 0x3C028010\n\t.word 0x244332F8\n\t.word 0x84620006\n\t.word 0x84640008\n\t.word 0x0142102A\n\t.word 0x10400002\n\t.word 0x24E50001\n\t.word 0xA46A0006\n\t.L800D2EBC:\n\t.word 0x0085102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0xA4650008\n\t.L800D2ECC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

/**
 * @brief Call func_800D2DD4 with a1 = 0.
 *
 * @param a0 First argument passed through.
 */
void func_800D2ED4(s32 a0) {
    func_800D2DD4(a0, 0);
}

/**
 * @brief Call func_800D2DD4 with a1 = 1.
 *
 * @param a0 First argument passed through.
 */
void func_800D2EF4(s32 a0) {
    func_800D2DD4(a0, 1);
}

__asm__(".globl func_800D2F14\nfunc_800D2F14:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x00A03021\n\t.word 0xAFB50024\n\t.word 0x00E0A821\n\t.word 0x3C028010\n\t.word 0xAFB20018\n\t.word 0x24523420\n\t.word 0x3C028010\n\t.word 0xAFBF0028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x93830021\n\t.word 0x00000000\n\t.word 0x10600009\n\t.word 0x244532F8\n\t.word 0x00008821\n\t.word 0x26440050\n\t.L800D2F64:\n\t.word 0x90820001\n\t.word 0x26310001\n\t.word 0xA0820000\n\t.word 0x2A220003\n\t.word 0x1440FFFB\n\t.word 0x2484006C\n\t.L800D2F7C:\n\t.word 0x3C028010\n\t.word 0x24523420\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x14400022\n\t.word 0x00C01021\n\t.word 0x2402007A\n\t.word 0xA782003C\n\t.word 0x240200A5\n\t.word 0xA782003E\n\t.word 0x240200BE\n\t.word 0xA7820040\n\t.word 0x24020033\n\t.word 0xA7820042\n\t.word 0x84A20004\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00C01021\n\t.word 0x00008821\n\t.word 0x24130001\n\t.word 0x26500050\n\t.L800D2FD4:\n\t.word 0x9202FFF9\n\t.word 0x00000000\n\t.word 0x14530009\n\t.word 0x00000000\n\t.word 0x92020000\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x02402021\n\t.word 0x02802821\n\t.word 0x0C034A92\n\t.word 0x02A03821\n\t.word 0x00403021\n\t.L800D3004:\n\t.word 0x26310001\n\t.word 0x2610006C\n\t.word 0x2A220003\n\t.word 0x1440FFF0\n\t.word 0x2652006C\n\t.word 0x00C01021\n\t.L800D301C:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

/**
 * @brief Initialize entity fields and call func_800D422C.
 *
 * Sets various bytes and halfwords in the entity structure pointed to by a0.
 * Stores a1 to offset 0x48, clears multiple status fields, sets byte at 0x51
 * to 1, then calls func_800D422C.
 *
 * @param a0 Pointer to entity data.
 * @param a1 Value for the command byte at offset 0x48.
 */
void func_800D3044(u8 *a0, s32 a1) {
    a0[0x48] = a1;
    a0[0x3F] = 0;
    a0[0x50] = 0;
    a0[0x51] = 1;
    *(u16 *)(a0 + 0x40) = 0;
    *(u16 *)(a0 + 0x42) = 0;
    a0[0x3C] = 0;
    a0[0x3D] = 0;
    a0[0x3E] = 0;
    *(u16 *)(a0 + 0x42) = 0;
    a0[0x49] = 0;
    func_800D422C(a0);
}

/**
 * @brief Store a byte value at index into the D_80103420 table.
 *
 * Computes D_80103420 + index * 108 + 0x51, stores val there.
 *
 * @param index Table index (stride 108).
 * @param val Byte value to store.
 */
void func_800D3090(s32 index, s32 val) {
    s32 base = (s32)D_80103420;
    base += index * 108;
    *(u8 *)(base + 0x51) = val;
}

/**
 * @brief Initialize an entity from its battle character record.
 *
 * Assigns the character name pointer, reads the two stat halfwords used
 * by func_800D1940, then writes the entity's display fields.
 *
 * @param a0 Entity record.
 * @param a1 Value used to compute the second display halfword.
 */
void func_800D30B8(s32 *a0, s32 a1) {
    u8 *ch;
    s32 shifted;

    *(s32 *)a0 = (s32)getBattleCharName(*(s8 *)((u8 *)a0 + 0x48));
    *(u8 *)((u8 *)a0 + 0x52) = 0;
    ch = g_battleChars + *(s8 *)((u8 *)a0 + 0x48) * 0x1D0;
    func_800D1940(0, (s32)a0, *(s16 *)(ch + 0x172), *(s16 *)(ch + 0x174));
    shifted = *(s16 *)(ch + 0x172) << 12;
    *(s16 *)((u8 *)a0 + 8) = 0x7A;
    *(s16 *)((u8 *)a0 + 0xA) = (s16)(a1 * 15 + 0xAB);
    *(s32 *)((u8 *)a0 + 0x18) = shifted;
    func_800D422C((s32)a0);
}

__asm__(".globl func_800D3164\nfunc_800D3164:\n\t.word 0x27BDFFD0\n\t.word 0x3C028010\n\t.word 0xAFB20018\n\t.word 0x24523420\n\t.word 0x3C028010\n\t.word 0xAFB50024\n\t.word 0x245532F8\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB3001C\n\t.word 0x02209821\n\t.word 0x3C028008\n\t.word 0xAFB40020\n\t.word 0x24548720\n\t.word 0xAFB00010\n\t.word 0x2650003F\n\t.word 0xAFBF0028\n\t.L800D31A8:\n\t.word 0x82030009\n\t.word 0x00000000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00541021\n\t.word 0x904201C3\n\t.word 0x00000000\n\t.word 0x384200FF\n\t.word 0x0002102B\n\t.word 0x00401821\n\t.word 0xA202000A\n\t.word 0x24020001\n\t.word 0x1462000D\n\t.word 0x02402021\n\t.word 0x02202821\n\t.word 0xA2000011\n\t.word 0xA2030012\n\t.word 0xA6000001\n\t.word 0xA6000003\n\t.word 0xA200FFFD\n\t.word 0xA200FFFE\n\t.word 0xA200FFFF\n\t.word 0x0C034C2E\n\t.word 0xA6000003\n\t.word 0xA2110000\n\t.word 0x26310001\n\t.L800D321C:\n\t.word 0x26730001\n\t.word 0x2610006C\n\t.word 0x2A620003\n\t.word 0x1440FFDF\n\t.word 0x2652006C\n\t.word 0xA2B1000A\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */
