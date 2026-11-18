#include "common.h"
#include "ui/icon.h"
#include "psxsdk/libapi.h"

extern u8 D_80102E10[];
extern u8 D_80102E14[];
extern u8 D_80102E18[];
extern u8 D_80102E20[];
extern u8 D_801032F8[];
extern u8 D_80103420[];
s32 func_800D134C(void);
void intToDecStringShort(s32, u8 *, s32);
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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800CFFC4);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D0608);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D0760);

void func_800D0814(s32 a0, u8 a1) {
    if ((a0 & 3) >= 2) {
        *(u8 *)0x1F8003EB = a1;
    } else {
        *(u8 *)0x1F8003FF = a1;
    }
}


INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D0844);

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


INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D0970);

__asm__(".globl func_800D09CC\nfunc_800D09CC:\n\t.word 0x9604F724\n\t.word 0x0C036A8C\n\t.word 0x00000000\n\t.word 0x8FBF0058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D09F0);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D0B0C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D0B24);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D0C3C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D0D54);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D0EF8);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D0FB0);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D121C);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D13CC);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D15B4);

/**
 * @brief Clear D_80102E10 to zero.
 */
void func_800D1648(void) {
    *(s32 *)D_80102E10 = 0;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D1654);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D1700);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D17D8);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D1940);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D1A20);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D1DAC);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D1E74);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D1F70);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D2044);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D2134);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D22C8);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D2464);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D261C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D26C4);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D2A48);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D2DD4);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D2F14);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D30B8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object17", func_800D3164);
