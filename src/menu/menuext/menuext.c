#include "common.h"
#include "battle_results/number.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menumain2b.h"
#include "character.h"
#include "game.h"
#include "menuext.h"
#include "gamestate.h"
#include "item.h"
#include "psxsdk/libgte.h"

extern u8 D_801E8C10[];
extern u8 D_801E8D80[];
extern u8 D_801E8C20[];
extern u8 D_801E9600[];
s32 func_801E7D88(s32, s32, s32, s32, s32);
s32 func_801E6338(u8, s32);
extern u8 *getMagicNamePtr(s32 magicId);
u8 *getItemName(s32 itemId);
s32 copyString(u8 *dst, u8 *src);

/**
 * @brief Clear 8 bytes of extension state at D_801E8C10.
 *
 * Iterates backwards from index 7 to 0, setting each byte to zero.
 */
void func_801E5800(void) {
    s32 i = 7;
    s32 base = (s32)D_801E8C10;
    u8 *ptr = (u8 *)(base + 7);
top:
    *ptr = 0;
    i--;
    ptr--;
    if (i >= 0) goto top;
}

/**
 * @brief Clear D_801E8C20 array (0x6E entries of 2 bytes each) to zero.
 */
void func_801E5828(s32 a0) {
    s32 i;
    u8 *ptr;

    i = 0;
    ptr = D_801E8C20;

    for (; i < 0x6E; i++) {
        ptr[0] = 0;
        ptr[1] = 0;
        ptr += 2;
    }
}

/** @brief Look up string @p a0 in menu text category 2. */
u8 *func_801E5854(s32 a0) {
    return func_801F08D4(1, 2, a0, 0);
}

__asm__(".globl func_801E5880\nfunc_801E5880:\n\t.word 0x27BDFF28\n\t.word 0xAFB400D0\n\t.word 0x0080A021\n\t.word 0xAFB100C4\n\t.word 0x00008821\n\t.word 0xAFB000C0\n\t.word 0x02208021\n\t.word 0x3C028008\n\t.word 0xAFB300CC\n\t.word 0x24538720\n\t.word 0x3C028007\n\t.word 0xAFB200C8\n\t.word 0x24527378\n\t.word 0xAFBF00D4\n\t.word 0x92420061\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x0C00DA73\n\t.word 0x00003021\n\t.word 0x00402021\n\t.word 0x1880000F\n\t.word 0x27A50010\n\t.word 0x02603021\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x14540007\n\t.word 0x00000000\n\t.word 0x90C30620\n\t.word 0x00000000\n\t.word 0x0223102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00608821\n\t.word 0x2484FFFF\n\t.word 0x1C80FFF4\n\t.word 0x24A50008\n\t.word 0x2673000C\n\t.word 0x26100001\n\t.word 0x2A020010\n\t.word 0x1440FFE2\n\t.word 0x26520044\n\t.word 0x02201021\n\t.word 0x8FBF00D4\n\t.word 0x8FB400D0\n\t.word 0x8FB300CC\n\t.word 0x8FB200C8\n\t.word 0x8FB100C4\n\t.word 0x8FB000C0\n\t.word 0x27BD00D8\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Return GF/summon data address if enabled, else return 0.
 * @param a0 Enable flag (non-zero to load D_801E8D80)
 * @return Address of D_801E8D80 after calling copyString, or 0
 */
u8 *func_801E595C(u8 *a0) {
    if (a0 != 0) {
        copyString(D_801E8D80, a0);
        return D_801E8D80;
    }
    return 0;
}

u8 *func_801E59A0(s32 a0, u8 *a1) {
    s32 type;
    u8 value;

    type = a0;
    value = a1[5];
    switch (type) {
    case 2:
        return getMagicNamePtr(value);
    case 0:
    case 1:
    case 3:
        return getItemName(value);
    case 4:
        return func_80023A54(value);
    }
    return 0;
}

u8 *func_801E5A1C(s32 a0, u8 *a1) {
    s32 type;
    u8 value;

    type = a0;
    value = a1[7];
    switch (type) {
    case 0:
    case 2:
        return getMagicNamePtr(value);
    case 1:
    case 3:
    case 4:
        do { return getItemName(value); } while (0);
    }
    return 0;
}
/**
 * @brief Return pointer to extended menu data area.
 *
 * @return Address of D_801E9600.
 */
s32 func_801E5A88(void) {
    return (s32)D_801E9600;
}

/**
 * @brief Copy extension string data from table to output buffer.
 *
 * Gets the base address from func_801E5A88, adds the offset from *a1,
 * then copies bytes until a sentinel value of 2 is found.
 * Terminates the output by calling copyString.
 *
 * @param a0 Unused
 * @param a1 Pointer to u16 offset into the string table
 * @param a2 Output buffer pointer
 */
void func_801E5A94(s32 a0, u16 *a1, u8 *a2) {
    unsigned int new_var;
    u8 *src;
    u8 *dst;

    dst = a2;
    src = (u8 *)(func_801E5A88() + *a1);
    while (1) {
        new_var = *src++;
        a0 = new_var;
        if (a0 == 2) {
            break;
        }
        *dst++ = a0;
    }
    copyString(dst, src);
}
/**
 * @brief Filter string data from extension table, removing sentinel bytes.
 *
 * Calls func_801E5A88 to get the base address, adds the u16 offset from *a1,
 * skips past leading sentinel bytes (value 2), then copies non-sentinel,
 * non-zero bytes into D_801E8D00. Returns pointer to D_801E8D00.
 *
 * @param a0 Unused
 * @param a1 Pointer to u16 offset into string table
 * @return Pointer to filtered string in D_801E8D00
 */
__asm__(".globl func_801E5AF8\nfunc_801E5AF8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0x3C02801F\n\t.word 0xAFB20018\n\t.word 0x24528D00\n\t.word 0xAFB10014\n\t.word 0xAFBF001C\n\t.word 0x0C0796A2\n\t.word 0x02408821\n\t.word 0x96030000\n\t.word 0x24040002\n\t.word 0x00431821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x1444FFFD\n\t.word 0x24630001\n\t.word 0x24040002\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x24630001\n\t.word 0x1044FFFB\n\t.word 0x00000000\n\t.word 0xA2220000\n\t.word 0x080796D0\n\t.word 0x26310001\n\t.word 0xA2200000\n\t.word 0x02401021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E5B88\nfunc_801E5B88:\n\t.word 0x24020004\n\t.word 0x8FAA0010\n\t.word 0x8FA90014\n\t.word 0x14820002\n\t.word 0x00004021\n\t.word 0x24E7FFFF\n\t.word 0x0106102A\n\t.word 0x10400016\n\t.word 0x00001821\n\t.word 0x24A50006\n\t.word 0x90A2FFFF\n\t.word 0x00000000\n\t.word 0x1447000D\n\t.word 0x00000000\n\t.word 0x90A2FFFE\n\t.word 0x00000000\n\t.word 0x0122102A\n\t.word 0x1440000C\n\t.word 0x00004021\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x0142102A\n\t.word 0x14400007\n\t.word 0x00034027\n\t.word 0x08079700\n\t.word 0x24680001\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFED\n\t.word 0x24A50008\n\t.word 0x03E00008\n\t.word 0x01001021\n");

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E8A50\njtbl_801E8A50:\n.word .L801E5C48\n.word .L801E5C48\n.word .L801E5C54\n.word .L801E5C48\n.word .L801E5C48\n.word 0x00000000\n.section .text\n.globl func_801E5C08\n.type func_801E5C08, @function\nfunc_801E5C08:\n.ent func_801E5C08\n.word 0x27BDFFD8\n.word 0xAFB00018\n.word 0x00808021\n.word 0xAFB1001C\n.word 0x00A08821\n.word 0x2E220005\n.word 0x10400014\n.word 0xAFBF0020\n.word 0x3C02801F\n.word 0x24428A50\n.word 0x00111880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E5C48\n.L801E5C48:\n.word 0x8E030030\n.word 0x0807971E\n.word 0x00073840\n.globl .L801E5C54\n.L801E5C54:\n.word 0x00061080\n.word 0x00461021\n.word 0x00021080\n.word 0x00461023\n.word 0x000210C0\n.word 0x3C038007\n.word 0x24637818\n.word 0x00431821\n.globl .L801E5C74\n.L801E5C74:\n.word 0x00073840\n.globl .L801E5C78\n.L801E5C78:\n.word 0x00671021\n.word 0x90470000\n.word 0x90420001\n.word 0x10E0000C\n.word 0x00000000\n.word 0x92060046\n.word 0xAFA20010\n.word 0x92020047\n.word 0x00000000\n.word 0xAFA20014\n.word 0x8E050024\n.word 0x0C0796E2\n.word 0x02202021\n.word 0x00402821\n.word 0x14A00003\n.word 0x02202021\n.globl .L801E5CB8\n.L801E5CB8:\n.word 0x08079738\n.word 0x00001021\n.globl .L801E5CC0\n.L801E5CC0:\n.word 0x04A10002\n.word 0x00000000\n.word 0x00052823\n.globl .L801E5CCC\n.L801E5CCC:\n.word 0x8E020024\n.word 0x000528C0\n.word 0x24A5FFF8\n.word 0x0C0796BE\n.word 0x00452821\n.globl .L801E5CE0\n.L801E5CE0:\n.word 0x8FBF0020\n.word 0x8FB1001C\n.word 0x8FB00018\n.word 0x27BD0028\n.word 0x03E00008\n.word 0x00000000\n.size func_801E5C08, . - func_801E5C08\n.end func_801E5C08");

/**
 * @brief Render extension entry at Y position computed from row modulo 11.
 * @param a0 Render context pointer.
 * @param a1 Row index (modulo 11, multiplied by 13, offset by 0x41 for Y).
 */
void func_801E5CF8(s32 a0, s32 a1) {
    s32 y;
    unsigned int new_var2;
    int new_var;

    new_var = a1 % 11;
    new_var = new_var * 13;
    new_var2 = new_var + 0x41;
    y = new_var2;
    func_801F0A34(a0, 0, 0x27, y);
}
/**
 * @brief Render GF/summon entry at computed Y position with width 0x26.
 * @param a0 X position parameter
 * @param a1 Row index (multiplied by 13 and offset by 0x42 for Y position)
 */
void func_801E5D60(s32 a0, s32 a1) {
    func_801F0A34(a0, 0, 0x26, a1 * 13 + 0x42);
}

/**
 * @brief Render GF/summon entry at computed Y position with width 0xC8.
 * @param a0 X position parameter
 * @param a1 Row index (multiplied by 13 and offset by 0x42 for Y position)
 */
void func_801E5D98(s32 a0, s32 a1) {
    func_801F0A34(a0, 0, 0xC8, a1 * 13 + 0x42);
}

/**
 * @brief Render extension entry at Y position computed from row modulo 4.
 * @param a0 X position parameter
 * @param a1 Row index (modulo 4, multiplied by 13, offset by 0x43 for Y)
 */
void func_801E5DD0(s32 a0, s32 a1) {
    func_801F0A34(a0, 0, 0xD4, (a1 % 4) * 13 + 0x43);
}

void func_801E5E20(u8 *a0) {
    switch (a0[0x45]) {
    case 0:
    case 1:
    case 3:
    case 4:
        func_801E5CF8(0, a0[0x49]);
        break;
    case 2:
        func_801E5D60(0, a0[0x49]);
        break;
    }
}

void func_801E5E88(u8 *a0) {
    switch (a0[0x45]) {
    case 0:
    case 1:
    case 3:
    case 4:
        func_801E5CF8(1, a0[0x49]);
        break;
    case 2:
        func_801E5D60(1, a0[0x49]);
        break;
    }
}

/**
 * @brief Dispatches render call based on type byte at offset 0x45
 *
 * Reads a type indicator from the data structure. If type is 0, calls
 * func_801E5D98; if type is 2, calls func_801E5DD0. Both use the byte
 * at offset 0x4A as the row parameter.
 *
 * @param a0 Pointer to data structure
 */
void func_801E5EF0(u8 *a0) {
    switch (a0[0x45]) {
    case 0:
        func_801E5D98(0, a0[0x4A]);
        break;
    case 2:
        func_801E5DD0(0, a0[0x4A]);
        break;
    }
}

/**
 * @brief Search a 152-byte entry for a matching id, return its value.
 *
 * Computes the entry address as g_gameState.chars[a0].magic, then searches
 * up to 32 byte-pairs for a match with a1. Returns the value byte
 * following the matched id, or 0 if not found.
 *
 * @param a0 Entry index (multiplied by 152 for offset)
 * @param a1 Target id to find
 * @return Value byte after matched id, or 0 if not found
 */
s32 func_801E5F48(s32 a0, s32 a1) {
    u8 *slot = &g_gameState.chars[a0].magic[0].magicId;
    s32 i;

    for (i = 0; i < 32; i++, slot++) {
        s32 id = *slot++;
        
        if (a1 == id) {
            s32 quantity = *slot; 
            if (quantity != 0) {
                return quantity;
            }
        }
    }
    
    return 0;
}

/**
 * @brief Search byte-pair table for matching id, return its value.
 *
 * Iterates through up to 0xC6 byte-pairs. Each pair is (id, value).
 * If a pair's id matches a0, returns the value byte. Returns 0 if
 * no match is found.
 *
 * @param a0 Target id to find
 * @param a1 Pointer to byte-pair table
 * @return Value byte after matched id, or 0 if not found
 */
s32 func_801E5FA8(s32 a0, u8 *a1) {
    s32 i = 0;
top:
    {
        s32 id = a1[0];
        a1++;
        if (a0 != id) goto skip;
        {
            s32 val = a1[0];
            if (val != 0) {
                return val;
            }
        }
    }
skip:
    i++;
    a1++;
    if (i < 0xC6) goto top;
    return 0;
}

/**
 * @brief Build a filtered list of valid extension entries.
 *
 * Iterates through entries 0 to 0x6D, calling GetCardCount for each.
 * If the result is positive, stores the 1-based entry index and the
 * result value as consecutive bytes into D_801E8C20. Returns the count
 * of valid entries found.
 *
 * @return Number of valid entries found.
 */
s32 func_801E5FE8(void) {
    u8 *ptr = D_801E8C20;
    s32 count = 0;
    s32 i = count;

    do {
        s32 result = GetCardCount(i);
        if (result > 0) {
            *ptr = i + 1;
            ptr++;
            *ptr = result;
            ptr++;
            count++;
        }
        i++;
    } while (i < 0x6E);

    return count;
}

/**
 * @brief Compute page count for extension list and store to context.
 *
 * Calls func_801E5828 to set up the extension data, then func_801E5FE8
 * to get the total item count. Computes ceiling division by 11 for page
 * count and stores to offset 0x52. Clamps minimum to 1.
 *
 * @param a0 Extension menu context pointer.
 */
void func_801E6060(u8 *a0) {
    s32 val;
    s32 pages;
    func_801E5828(a0);
    val = func_801E5FE8();
    pages = (val + 10) / 11;
    a0[0x52] = pages;
    if ((u8)pages == 0) {
        a0[0x52] = 1;
    }
}

/**
 * @brief Wrapper that calls GetCardCount.
 */
void func_801E60C4(s32 card) {
    GetCardCount(card);
}

/** @brief Call addItemToInventory then func_800370AC with same argument. */
void func_801E60E4(s32 a0, s32 a1) {
    addItemToInventory(a0, a1);
    func_800370AC(a0);
}

/**
 * @brief Decrease compatibility value for a matching entry in table.
 *
 * Searches a byte-pair table (id, value) for an entry matching a1.
 * Subtracts a2 from the value, clamping to 0. If value reaches 0,
 * clears the id byte as well. Stops after the first match.
 *
 * @param a0 Pointer to byte-pair table (id byte followed by value byte)
 * @param a1 Target id to match
 * @param a2 Amount to subtract from value
 */
void func_801E6114(u8 *arg0, s32 arg1, s32 arg2) {
    register s32 i asm("$8") = 0;
    register u8 *a asm("$4") = arg0;
    register u8 *b asm("$7") = arg0 + 1;

    do {
        register s32 ca asm("$2");
        register s32 cb asm("$3");
        s32 v;
        __asm__ __volatile__("lbu %0, 0($4)\n\tlbu %1, 0($7)" : "=r"(ca), "=r"(cb));
        v = cb - arg2;
        if (arg1 == ca) {
            if (v < 0) v = 0;
            if (v == 0) *a = 0;
            *b = (u8)v;
            return;
        }
        i++;
        b += 2;
        a += 2;
    } while (i < 0xC6);
}

/**
 * @brief Advance through extension entries up to a1 times.
 *
 * Calls decrementItem with a0 in a loop up to a1 iterations.
 * Stops early if decrementItem returns a negative value.
 *
 * @param a0 Extension data pointer
 * @param a1 Maximum number of entries to advance
 */
void func_801E6168(s32 a0, s32 a1) {
    while (a1 > 0) {
        if (decrementItem(a0) < 0) {
            break;
        }
        a1--;
    }
}

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E8A98\njtbl_801E8A98:\n.word .L801E6228\n.word .L801E624C\n.word .L801E6264\n.word .L801E6288\n.word .L801E62A0\n.word 0x00000000\n.section .text\n.globl func_801E61B4\n.type func_801E61B4, @function\nfunc_801E61B4:\n.ent func_801E61B4\n.word 0x27BDFFD0\n.word 0xAFB20018\n.word 0x00809021\n.word 0xAFBF0028\n.word 0xAFB50024\n.word 0xAFB40020\n.word 0xAFB3001C\n.word 0xAFB10014\n.word 0xAFB00010\n.word 0x9242004D\n.word 0x8E430024\n.word 0x92440045\n.word 0x92510048\n.word 0x000210C0\n.word 0x00621821\n.word 0x2C820005\n.word 0x94740002\n.word 0x90660005\n.word 0x90730007\n.word 0x90750006\n.word 0x1040002D\n.word 0x3C02801F\n.word 0x24428A98\n.word 0x00041880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E6228\n.L801E6228:\n.word 0x8E450030\n.word 0x0C0797EA\n.word 0x00C02021\n.word 0x00408021\n.word 0x02202021\n.word 0x0C0797D2\n.word 0x02602821\n.word 0x080798AF\n.word 0x00402821\n.globl .L801E624C\n.L801E624C:\n.word 0x8E450030\n.word 0x0C0797EA\n.word 0x00C02021\n.word 0x8E450030\n.word 0x080798AC\n.word 0x00408021\n.globl .L801E6264\n.L801E6264:\n.word 0x02202021\n.word 0x0C0797D2\n.word 0x00C02821\n.word 0x00408021\n.word 0x02202021\n.word 0x0C0797D2\n.word 0x02602821\n.word 0x080798AF\n.word 0x00402821\n.globl .L801E6288\n.L801E6288:\n.word 0x8E450030\n.word 0x0C0797EA\n.word 0x00C02021\n.word 0x8E450030\n.word 0x080798AC\n.word 0x00408021\n.globl .L801E62A0\n.L801E62A0:\n.word 0x0C079831\n.word 0x00C02021\n.word 0x00408021\n.word 0x8E450034\n.globl .L801E62B0\n.L801E62B0:\n.word 0x0C0797EA\n.word 0x02602021\n.word 0x00402821\n.globl .L801E62BC\n.L801E62BC:\n.word 0x24020064\n.word 0xA250004E\n.word 0x14A20003\n.word 0xA2450050\n.word 0x080798C4\n.word 0x00001021\n.globl .L801E62D4\n.L801E62D4:\n.word 0x16800002\n.word 0x00452823\n.word 0x24140001\n.globl .L801E62E0\n.L801E62E0:\n.word 0x0215001A\n.word 0x00008012\n.word 0x00B41021\n.word 0x2442FFFF\n.word 0x0054001A\n.word 0x00002812\n.word 0x02001821\n.word 0x0065102A\n.word 0x14400003\n.word 0x00601021\n.word 0x00A01821\n.word 0x00601021\n.globl .L801E6310\n.L801E6310:\n.word 0x8FBF0028\n.word 0x8FB50024\n.word 0x8FB40020\n.word 0x8FB3001C\n.word 0x8FB20018\n.word 0x8FB10014\n.word 0x8FB00010\n.word 0x27BD0030\n.word 0x03E00008\n.word 0x00000000\n.size func_801E61B4, . - func_801E61B4\n.end func_801E61B4");

__asm__(".globl func_801E6338\nfunc_801E6338:\n\t.word 0x00007821\n\t.word 0x01E05821\n\t.word 0x240E0001\n\t.word 0x3C02801F\n\t.word 0x244A8C10\n\t.word 0x3C028007\n\t.word 0x244D7808\n\t.word 0x016E1004\n\t.word 0x00A21024\n\t.word 0x1040001D\n\t.word 0x00004821\n\t.word 0xA1400000\n\t.word 0x01204021\n\t.word 0x01406021\n\t.word 0x01A01821\n\t.word 0x90660010\n\t.word 0x90670011\n\t.word 0x10C00004\n\t.word 0x00000000\n\t.word 0x10E00002\n\t.word 0x010E1004\n\t.word 0x01224825\n\t.word 0x14860006\n\t.word 0x00000000\n\t.word 0x10E00004\n\t.word 0x00000000\n\t.word 0x90620011\n\t.word 0x00004821\n\t.word 0xA1820000\n\t.word 0x25080001\n\t.word 0x29020020\n\t.word 0x1440FFEF\n\t.word 0x24630002\n\t.word 0x2402FFFF\n\t.word 0x15220004\n\t.word 0x240200FF\n\t.word 0xA1420000\n\t.word 0x016E1004\n\t.word 0x01E27825\n\t.word 0x254A0001\n\t.word 0x256B0001\n\t.word 0x29620008\n\t.word 0x1440FFDC\n\t.word 0x25AD0098\n\t.word 0x01E51026\n\t.word 0x03E00008\n\t.word 0x0002102B\n");

/**
 * @brief Evaluate an extension entry's compatibility level.
 *
 * If the entry index is 0, returns 2 immediately. Otherwise, takes the absolute
 * value of the index, looks up a byte from the table at a1, calls func_801E5FA8,
 * and returns: 1 if result >= 100, 2 if entry index was negative, 0 otherwise.
 *
 * @param a0 Entry index (0 = no entry, negative = reverse lookup)
 * @param a1 Table base pointer
 * @param a2 Parameter passed to func_801E5FA8
 * @return 2 if no entry or negative index with low compat, 1 if high compat, 0 otherwise
 */
s32 func_801E63F4(s32 arg0, u8 *table, s32 arg2) {
    s32 v;

    if (arg0 == 0) return 2;
    v = arg0;
    if (v < 0) {
        __asm__ __volatile__("negu %0, %0" : "+r"(v));
    }
    if (func_801E5FA8(table[(v * 8) - 1], arg2) < 100) {
        return (arg0 < 1) * 2;
    }
    return 1;
}

/**
 * @brief Look up entry by absolute index, store type byte, and dispatch.
 *
 * Takes an index (negated if negative), decrements by 1, looks up an 8-byte
 * entry from the table at a0+0x24, stores the type byte (offset 7) to a0+0x4B,
 * then calls func_801E6338 with that type and the a2 parameter.
 *
 * @param a0 Menu context pointer
 * @param a1 Entry index (absolute value used, decremented by 1)
 * @param a2 Parameter passed through to func_801E6338
 * @return 3 if func_801E6338 returns 0, otherwise 0
 */
s32 func_801E6458(u8 *arg0, s32 arg1, s32 arg2) {
    __asm__ __volatile__(".word 0x27BDFFE8\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00052823\n\t.word 0x24A5FFFF\n\t.word 0xAFBF0010\n\t.word 0x8C820024\n\t.word 0x000528C0\n\t.word 0x00A22821\n\t.word 0x90A20007\n\t.word 0x00000000\n\t.word 0xA082004B\n\t.word 0x9084004B\n\t.word 0x0C0798CE\n\t.word 0x00C02821\n\t.word 0x00401821\n\t.word 0x10600002\n\t.word 0x24020003\n\t.word 0x00001021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018");
}

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E8AB0\njtbl_801E8AB0:\n.word .L801E6540\n.word .L801E658C\n.word .L801E65BC\n.word .L801E661C\n.word .L801E664C\n.word 0x00000000\n.section .text\n.globl func_801E64B4\n.type func_801E64B4, @function\nfunc_801E64B4:\n.ent func_801E64B4\n.word 0x27BDFFD0\n.word 0xAFB00018\n.word 0x00808021\n.word 0xAFBF002C\n.word 0xAFB40028\n.word 0xAFB30024\n.word 0xAFB20020\n.word 0xAFB1001C\n.word 0x9202004D\n.word 0x8E030024\n.word 0x8204004F\n.word 0x000210C0\n.word 0x00621821\n.word 0x90620006\n.word 0x00000000\n.word 0x00820018\n.word 0x00009012\n.word 0x94620002\n.word 0x00000000\n.word 0x00820018\n.word 0x92060045\n.word 0x00000000\n.word 0x2CC50005\n.word 0x90740005\n.word 0x90710007\n.word 0x00009812\n.word 0x10A00075\n.word 0x3C02801F\n.word 0x24428AB0\n.word 0x00061880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E6540\n.L801E6540:\n.word 0x02202821\n.word 0x92040048\n.word 0x0C07DD69\n.word 0x02603021\n.word 0x02802821\n.word 0x8E040030\n.word 0x0C079845\n.word 0x02403021\n.word 0x0C00DBB0\n.word 0x00000000\n.word 0x02202021\n.word 0x0C0798CE\n.word 0x00402821\n.word 0x8E050030\n.word 0x0C0797EA\n.word 0x02802021\n.word 0x92040048\n.word 0x08079980\n.word 0x00409021\n.globl .L801E658C\n.L801E658C:\n.word 0x02202021\n.word 0x0C079839\n.word 0x02602821\n.word 0x02802821\n.word 0x8E040030\n.word 0x0C079845\n.word 0x02403021\n.word 0x8E050030\n.word 0x0C0797EA\n.word 0x02802021\n.word 0x080799BD\n.word 0x00409021\n.globl .L801E65BC\n.L801E65BC:\n.word 0x02202821\n.word 0x92040048\n.word 0x0C07DD69\n.word 0x02603021\n.word 0x02802821\n.word 0x92040048\n.word 0x0C07DDAA\n.word 0x02403021\n.word 0x92040048\n.word 0x0C0797D2\n.word 0x02802821\n.word 0x0C00DBB0\n.word 0x00409021\n.word 0x02202021\n.word 0x0C0798CE\n.word 0x00402821\n.word 0x92040048\n.globl .L801E6600\n.L801E6600:\n.word 0x0C07D500\n.word 0x00000000\n.word 0x92040048\n.word 0x0C07C6D3\n.word 0x00000000\n.word 0x080799BD\n.word 0x00000000\n.globl .L801E661C\n.L801E661C:\n.word 0x02202021\n.word 0x0C079839\n.word 0x02602821\n.word 0x02802821\n.word 0x8E040030\n.word 0x0C079845\n.word 0x02403021\n.word 0x8E050030\n.word 0x0C0797EA\n.word 0x02802021\n.word 0x080799BD\n.word 0x00409021\n.globl .L801E664C\n.L801E664C:\n.word 0x02802021\n.word 0x0C07985A\n.word 0x02402821\n.word 0x02202021\n.word 0x0C079839\n.word 0x02602821\n.word 0x0C079818\n.word 0x02002021\n.word 0x92040049\n.word 0x3C02BA2E\n.word 0x34428BA3\n.word 0x00820019\n.word 0x00004810\n.word 0x000918C2\n.word 0x306800FF\n.word 0x00031040\n.word 0x00431021\n.word 0x00021080\n.word 0x00431023\n.word 0x00822023\n.word 0x92030052\n.word 0x00000000\n.word 0x0103102A\n.word 0x14400002\n.word 0x308400FF\n.word 0x2468FFFF\n.globl .L801E66B4\n.L801E66B4:\n.word 0x00081040\n.word 0x00481021\n.word 0x00021080\n.word 0x00481023\n.word 0x92050045\n.word 0x92060048\n.word 0x00441021\n.word 0xA2020049\n.word 0x92070049\n.word 0x02002021\n.word 0x0C079702\n.word 0xA2080042\n.word 0x02802021\n.word 0x0C079831\n.word 0xAE020028\n.word 0x00409021\n.globl .L801E66F4\n.L801E66F4:\n.word 0x92040045\n.word 0x92060046\n.word 0xAFB20010\n.word 0x92020047\n.word 0x00000000\n.word 0xAFA20014\n.word 0x8E050024\n.word 0x0C0796E2\n.word 0x02803821\n.word 0x1C400002\n.word 0x24020001\n.word 0x00001021\n.globl .L801E6724\n.L801E6724:\n.word 0x8FBF002C\n.word 0x8FB40028\n.word 0x8FB30024\n.word 0x8FB20020\n.word 0x8FB1001C\n.word 0x8FB00018\n.word 0x27BD0030\n.word 0x03E00008\n.word 0x00000000\n.size func_801E64B4, . - func_801E64B4\n.end func_801E64B4");

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E8AC8\njtbl_801E8AC8:\n.word .L801E67C0\n.word .L801E67E8\n.word .L801E67F4\n.word .L801E680C\n.word .L801E683C\n.word .L801E6844\n.word .L801E684C\n.word .L801E68A4\n.word .L801E68B4\n.word .L801E68C0\n.word .L801E6904\n.word .L801E690C\n.word .L801E6914\n.word .L801E691C\n.word .L801E6B50\n.word .L801E6C08\n.word .L801E6C38\n.word .L801E6CF4\n.word .L801E7668\n.word .L801E7668\n.word .L801E6D4C\n.word .L801E6DB8\n.word .L801E6DE4\n.word .L801E6E2C\n.word .L801E6E48\n.word .L801E6E84\n.word .L801E6EE4\n.word .L801E6EF0\n.word .L801E6EF8\n.word .L801E6FA0\n.word .L801E6FB4\n.word .L801E6FE4\n.word .L801E6FEC\n.word .L801E71BC\n.word .L801E7244\n.word .L801E7280\n.word .L801E730C\n.word .L801E73E4\n.word .L801E7370\n.word .L801E739C\n.word .L801E744C\n.word .L801E7480\n.word .L801E75F0\n.word .L801E7620\n.word .L801E7628\n.word 0x00000000\n.globl jtbl_801E8B80\njtbl_801E8B80:\n.word .L801E688C\n.word .L801E688C\n.word .L801E6884\n.word .L801E688C\n.word .L801E688C\n.word 0x00000000\n.globl jtbl_801E8B98\njtbl_801E8B98:\n.word .L801E6D88\n.word .L801E6DAC\n.word .L801E6D90\n.word .L801E6DAC\n.word .L801E6DAC\n.word 0x00000000\n.globl jtbl_801E8BB0\njtbl_801E8BB0:\n.word .L801E6ED0\n.word .L801E6ED0\n.word .L801E6EC4\n.word .L801E6ED0\n.word .L801E6ED0\n.word 0x00000000\n.globl jtbl_801E8BC8\njtbl_801E8BC8:\n.word .L801E741C\n.word .L801E7440\n.word .L801E7424\n.word .L801E7440\n.word .L801E7440\n.word 0x00000000\n.section .text\n.globl func_801E6748\n.type func_801E6748, @function\nfunc_801E6748:\n.ent func_801E6748\n.word 0x27BDFFB0\n.word 0xAFB1002C\n.word 0x00808821\n.word 0xAFB20030\n.word 0x26320010\n.word 0x3C028020\n.word 0x2442AB00\n.word 0xAFBF004C\n.word 0xAFBE0048\n.word 0xAFB70044\n.word 0xAFB60040\n.word 0xAFB5003C\n.word 0xAFB40038\n.word 0xAFB30034\n.word 0xAFB00028\n.word 0x9455001A\n.word 0x9454001C\n.word 0x96220010\n.globl .L801E6790\n.L801E6790:\n.word 0x00000000\n.word 0x3043FFFF\n.globl .L801E6798\n.L801E6798:\n.word 0x2C62002D\n.word 0x104003B2\n.word 0x3C02801F\n.word 0x24428AC8\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E67C0\n.L801E67C0:\n.word 0x24021000\n.word 0xA622003E\n.word 0x240200FF\n.word 0xA2220053\n.word 0x24020001\n.word 0xA6200038\n.word 0xA620003C\n.word 0xA220004B\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E67E8\n.L801E67E8:\n.word 0x24020002\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E67F4\n.L801E67F4:\n.word 0x0C00D780\n.word 0x00000000\n.word 0x1440039A\n.word 0x24020003\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E680C\n.L801E680C:\n.word 0x96220038\n.word 0x00000000\n.word 0x24420100\n.word 0xA6220038\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x1440038D\n.word 0x02202021\n.word 0x24021000\n.word 0x08079D95\n.word 0xA6220038\n.globl .L801E683C\n.L801E683C:\n.word 0x24020005\n.word 0xA6420000\n.globl .L801E6844\n.L801E6844:\n.word 0x08079D96\n.word 0x24020006\n.globl .L801E684C\n.L801E684C:\n.word 0x0C079600\n.word 0x00000000\n.word 0x92230045\n.word 0x00000000\n.word 0x2C620005\n.word 0x1040000C\n.word 0x3C02801F\n.word 0x24428B80\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E6884\n.L801E6884:\n.word 0x08079A24\n.word 0x24090008\n.globl .L801E688C\n.L801E688C:\n.word 0x2409000A\n.globl .L801E6890\n.L801E6890:\n.word 0xAFA90018\n.globl .L801E6894\n.L801E6894:\n.word 0x97A90018\n.word 0x02202021\n.word 0x08079D98\n.word 0xA6490000\n.globl .L801E68A4\n.L801E68A4:\n.word 0x0C00C352\n.word 0x24040003\n.word 0x080799E4\n.word 0x2402002B\n.globl .L801E68B4\n.L801E68B4:\n.word 0x24020009\n.word 0xA2200049\n.word 0xA6420000\n.globl .L801E68C0\n.L801E68C0:\n.word 0x0C00DBB0\n.word 0x00000000\n.word 0x0C00D69B\n.word 0x00402021\n.word 0x02A02021\n.word 0x92260049\n.word 0x0C07D9DA\n.word 0x00402821\n.word 0xA2220049\n.word 0x92250049\n.word 0x0C079758\n.word 0x24040001\n.word 0x32820040\n.word 0x1440007B\n.word 0x24020014\n.word 0x08079AD0\n.word 0x32820010\n.globl .L801E6904\n.L801E6904:\n.word 0x2402000B\n.word 0xA6420000\n.globl .L801E690C\n.L801E690C:\n.word 0x2402000C\n.word 0xA6420000\n.globl .L801E6914\n.L801E6914:\n.word 0x2402000D\n.word 0xA6420000\n.globl .L801E691C\n.L801E691C:\n.word 0x92250049\n.word 0x0C07973E\n.word 0x24040001\n.word 0x92220052\n.word 0x00000000\n.word 0x2C420002\n.word 0x14400006\n.word 0x32A28000\n.word 0x1440FF94\n.word 0x2402000E\n.word 0x32A22000\n.word 0x1440FF91\n.word 0x24020010\n.globl .L801E6950\n.L801E6950:\n.word 0x92260049\n.word 0x3C02BA2E\n.word 0x34428BA3\n.word 0x00C20019\n.word 0x02A02021\n.word 0x2405000B\n.word 0x00004810\n.word 0x000980C2\n.word 0x00101040\n.word 0x00501021\n.word 0x00021080\n.word 0x00501023\n.word 0x00C23023\n.word 0x30C600FF\n.word 0x0C07D9DA\n.word 0x321000FF\n.word 0x00101840\n.word 0x00701821\n.word 0x00031880\n.word 0x00701823\n.word 0x92250045\n.word 0x92260048\n.word 0x00621821\n.word 0xA2230049\n.word 0x92270049\n.word 0x0C079702\n.word 0x02202021\n.word 0xAE220028\n.word 0x32820040\n.word 0x1040005E\n.word 0x32820010\n.word 0x92230049\n.word 0x8E220030\n.word 0x92240045\n.word 0x92260046\n.word 0x00031840\n.word 0x00431021\n.word 0x90470000\n.word 0x90420001\n.word 0x00000000\n.word 0xAFA20010\n.word 0x92220047\n.word 0x00000000\n.word 0xAFA20014\n.word 0x8E250024\n.word 0x0C0796E2\n.word 0x00000000\n.word 0x00408021\n.word 0x92230045\n.word 0x24020001\n.word 0x10620017\n.word 0x28620002\n.word 0x10400005\n.word 0x28620005\n.word 0x10600009\n.word 0x24020001\n.word 0x08079AA5\n.word 0x00000000\n.globl .L801E6A38\n.L801E6A38:\n.word 0x10400015\n.word 0x28620003\n.word 0x14400014\n.word 0x24020001\n.word 0x08079A9F\n.word 0x02002021\n.globl .L801E6A50\n.L801E6A50:\n.word 0x1A00000F\n.word 0x24160002\n.word 0x0C00DBB0\n.word 0x00000000\n.word 0x02202021\n.word 0x02002821\n.word 0x0C079916\n.word 0x00403021\n.word 0x08079AA4\n.word 0x0040B021\n.globl .L801E6A78\n.L801E6A78:\n.word 0x02002021\n.globl .L801E6A7C\n.L801E6A7C:\n.word 0x8E250024\n.word 0x3C068007\n.word 0x0C0798FD\n.word 0x24C67EBC\n.word 0x0040B021\n.globl .L801E6A90\n.L801E6A90:\n.word 0x24020001\n.globl .L801E6A94\n.L801E6A94:\n.word 0x12C20015\n.word 0x2AC20002\n.word 0x10400005\n.word 0x24020002\n.word 0x12C00009\n.word 0x00002021\n.word 0x08079AC7\n.word 0x00000000\n.globl .L801E6AB4\n.L801E6AB4:\n.word 0x12C20014\n.word 0x24020003\n.word 0x12C2000D\n.word 0x00002021\n.word 0x08079AC7\n.word 0x00000000\n.globl .L801E6ACC\n.L801E6ACC:\n.word 0x06010002\n.word 0x02001021\n.word 0x00021023\n.globl .L801E6AD8\n.L801E6AD8:\n.word 0x2442FFFF\n.word 0xA222004D\n.word 0x24020014\n.globl .L801E6AE4\n.L801E6AE4:\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E6AEC\n.L801E6AEC:\n.word 0x08079ABE\n.word 0x2404000A\n.globl .L801E6AF4\n.L801E6AF4:\n.word 0x24040004\n.globl .L801E6AF8\n.L801E6AF8:\n.word 0x0C079615\n.word 0x00000000\n.word 0x08079AC6\n.word 0xAFA2001C\n.globl .L801E6B08\n.L801E6B08:\n.word 0x0C00C352\n.word 0x24040005\n.word 0x08079D9A\n.word 0x00000000\n.globl .L801E6B18\n.L801E6B18:\n.word 0x00002021\n.globl .L801E6B1C\n.L801E6B1C:\n.word 0x8FA6001C\n.word 0x0C07C8F4\n.word 0x24050068\n.word 0x8FA5001C\n.word 0x0C00B5AB\n.word 0x00002021\n.word 0x24020015\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E6B40\n.L801E6B40:\n.word 0x104002C9\n.word 0x24020007\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E6B50\n.L801E6B50:\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92220042\n.word 0x8E240028\n.word 0x0C079657\n.word 0xA2220043\n.word 0x92240049\n.word 0x3C03BA2E\n.word 0x34638BA3\n.word 0x00830019\n.word 0xAE22002C\n.word 0x00004810\n.word 0x000918C2\n.word 0x306800FF\n.word 0x2508FFFF\n.word 0x00031040\n.word 0x00431021\n.word 0x00021080\n.word 0x00431023\n.word 0x00822023\n.word 0x05010004\n.word 0x308400FF\n.word 0x92220052\n.word 0x00000000\n.word 0x2448FFFF\n.globl .L801E6BB4\n.L801E6BB4:\n.word 0x00081040\n.word 0x00481021\n.word 0x00021080\n.word 0x00481023\n.word 0x92250045\n.word 0x92260048\n.word 0x00441021\n.word 0xA2220049\n.word 0x92270049\n.word 0x02202021\n.word 0x0C079702\n.word 0xA2280042\n.word 0x92250049\n.word 0x24040001\n.word 0xAE220028\n.word 0x2402F199\n.word 0x0C07973E\n.word 0xA622003A\n.word 0x2402000F\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E6C08\n.L801E6C08:\n.word 0x92250049\n.word 0x0C07973E\n.word 0x24040001\n.word 0x9622003A\n.word 0x00000000\n.word 0x24420199\n.word 0xA622003A\n.word 0x00021400\n.word 0x0440003F\n.word 0x2402000D\n.word 0x08079B49\n.word 0xA620003A\n.globl .L801E6C38\n.L801E6C38:\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92220042\n.word 0x8E240028\n.word 0x0C079657\n.word 0xA2220043\n.word 0x92240049\n.word 0x3C03BA2E\n.word 0x34638BA3\n.word 0x00830019\n.word 0xAE22002C\n.word 0x00004810\n.word 0x000918C2\n.word 0x306800FF\n.word 0x25080001\n.word 0x00031040\n.word 0x00431021\n.word 0x00021080\n.word 0x00431023\n.word 0x00822023\n.word 0x92220052\n.word 0x00000000\n.word 0x0102102A\n.word 0x14400002\n.word 0x308400FF\n.word 0x00004021\n.globl .L801E6CA0\n.L801E6CA0:\n.word 0x00081040\n.word 0x00481021\n.word 0x00021080\n.word 0x00481023\n.word 0x92250045\n.word 0x92260048\n.word 0x00441021\n.word 0xA2220049\n.word 0x92270049\n.word 0x02202021\n.word 0x0C079702\n.word 0xA2280042\n.word 0x92250049\n.word 0x24040001\n.word 0xAE220028\n.word 0x24020E67\n.word 0x0C07973E\n.word 0xA622003A\n.word 0x24020011\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E6CF4\n.L801E6CF4:\n.word 0x92250049\n.word 0x0C07973E\n.word 0x24040001\n.word 0x9622003A\n.word 0x00000000\n.word 0x2442FE67\n.word 0xA622003A\n.word 0x00021400\n.word 0x1C400005\n.word 0x32828000\n.word 0x2402000D\n.word 0xA620003A\n.globl .L801E6D24\n.L801E6D24:\n.word 0xA6420000\n.globl .L801E6D28\n.L801E6D28:\n.word 0x32828000\n.globl .L801E6D2C\n.L801E6D2C:\n.word 0x10400002\n.word 0x2402000E\n.word 0xA6420000\n.globl .L801E6D38\n.L801E6D38:\n.word 0x32822000\n.word 0x1040024A\n.word 0x24020010\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E6D4C\n.L801E6D4C:\n.word 0x0C00C352\n.word 0x24040002\n.word 0x92230045\n.word 0x24021000\n.word 0xA622003E\n.word 0x2C620005\n.word 0x10400012\n.word 0x3C02801F\n.word 0x24428B98\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E6D88\n.L801E6D88:\n.word 0x08079B6C\n.word 0x241E001A\n.globl .L801E6D90\n.L801E6D90:\n.word 0x0C00DBB0\n.word 0x241E001D\n.word 0x92250049\n.word 0x0C00D6A9\n.word 0x00402021\n.word 0x08079B6C\n.word 0xA2220048\n.globl .L801E6DAC\n.L801E6DAC:\n.word 0x241E0028\n.globl .L801E6DB0\n.L801E6DB0:\n.word 0x08079D9A\n.word 0xA65E0000\n.globl .L801E6DB8\n.L801E6DB8:\n.word 0x0C00C352\n.word 0x24040005\n.word 0x00002021\n.word 0x00802821\n.word 0x24020258\n.word 0x0C00B296\n.word 0xA6220040\n.word 0x0C00B73D\n.word 0x00002021\n.word 0x24020016\n.word 0xA6420000\n.globl .L801E6DE4\n.L801E6DE4:\n.word 0x96220040\n.word 0x00000000\n.word 0x2442FFFF\n.word 0xA6220040\n.word 0x32820050\n.word 0x10400004\n.word 0x00000000\n.word 0x0C07DEFB\n.word 0x02802021\n.word 0xA6200040\n.globl .L801E6E0C\n.L801E6E0C:\n.word 0x86220040\n.word 0x00000000\n.word 0x1C400214\n.word 0x00000000\n.word 0x0C00B756\n.word 0x00002021\n.word 0x080799E4\n.word 0x24020017\n.globl .L801E6E2C\n.L801E6E2C:\n.word 0x92230045\n.word 0x240200FF\n.word 0xA2220053\n.word 0x1060FE55\n.word 0x24020019\n.word 0x24020018\n.word 0xA6420000\n.globl .L801E6E48\n.L801E6E48:\n.word 0x0C079788\n.word 0x02202021\n.word 0x9622003E\n.word 0x00000000\n.word 0x24420100\n.word 0xA622003E\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x144001FE\n.word 0x24021000\n.word 0xA622003E\n.word 0x24020019\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E6E84\n.L801E6E84:\n.word 0x0C079788\n.word 0x02202021\n.word 0x0C079600\n.word 0xA220004B\n.word 0x92230045\n.word 0x00000000\n.word 0x2C620005\n.word 0x1040000D\n.word 0x3C02801F\n.word 0x24428BB0\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E6EC4\n.L801E6EC4:\n.word 0x24090009\n.word 0x08079BB5\n.word 0xAE200028\n.globl .L801E6ED0\n.L801E6ED0:\n.word 0x2409000D\n.globl .L801E6ED4\n.L801E6ED4:\n.word 0xAFA90020\n.globl .L801E6ED8\n.L801E6ED8:\n.word 0x97A90020\n.word 0x08079D9A\n.word 0xA6490000\n.globl .L801E6EE4\n.L801E6EE4:\n.word 0x2402001B\n.word 0xA2200053\n.word 0xA6420000\n.globl .L801E6EF0\n.L801E6EF0:\n.word 0x2402001C\n.word 0xA6420000\n.globl .L801E6EF8\n.L801E6EF8:\n.word 0x0C00DBB0\n.word 0x00000000\n.word 0x0C00D69B\n.word 0x00402021\n.word 0x02A02021\n.word 0x9226004A\n.word 0x0C07D9DA\n.word 0x00402821\n.word 0x0C00DBB0\n.word 0xA222004A\n.word 0x9225004A\n.word 0x0C00D6A9\n.word 0x00402021\n.word 0x02202021\n.word 0x0C079788\n.word 0xA2220048\n.word 0x9225004A\n.word 0x0C079766\n.word 0x24040001\n.word 0x32820040\n.word 0x10400095\n.word 0x32820010\n.word 0x0C07986D\n.word 0x02202021\n.word 0x10400081\n.word 0x2404000A\n.word 0x92230045\n.word 0x00000000\n.word 0x10600003\n.word 0x24020002\n.word 0x14620077\n.word 0x00000000\n.globl .L801E6F78\n.L801E6F78:\n.word 0x3C02801F\n.word 0x92230048\n.word 0x24428C10\n.word 0x00621821\n.word 0x90630000\n.word 0x240200FF\n.word 0x10620073\n.word 0x2404000B\n.word 0x08079C54\n.word 0x00000000\n.globl .L801E6FA0\n.L801E6FA0:\n.word 0x2402001E\n.word 0xA2200053\n.word 0xA220004A\n.word 0xA2200042\n.word 0xA6420000\n.globl .L801E6FB4\n.L801E6FB4:\n.word 0x0C079788\n.word 0x02202021\n.word 0x9622003E\n.word 0x00000000\n.word 0x2442FF00\n.word 0xA622003E\n.word 0x00021400\n.word 0x1C4001A5\n.word 0x2402001F\n.word 0xA620003E\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E6FE4\n.L801E6FE4:\n.word 0x24020020\n.word 0xA6420000\n.globl .L801E6FEC\n.L801E6FEC:\n.word 0x32A28000\n.word 0x1440FDE7\n.word 0x24020021\n.word 0x32A22000\n.word 0x1440FDE4\n.word 0x24020023\n.word 0x02A02021\n.word 0x9230004A\n.word 0x24050004\n.word 0x32060003\n.word 0x0C07D9DA\n.word 0x00108082\n.word 0x00108080\n.word 0x92250045\n.word 0x92260048\n.word 0x02028021\n.word 0xA230004A\n.word 0x9227004A\n.word 0x0C079702\n.word 0x02202021\n.word 0x02202021\n.word 0x0C079788\n.word 0xAE220028\n.word 0x9225004A\n.word 0x0C079774\n.word 0x24040001\n.word 0x32820040\n.word 0x10400050\n.word 0x3C058007\n.word 0x24A57378\n.word 0x9223004A\n.word 0x92240048\n.word 0x92260046\n.word 0x00031840\n.word 0x00041080\n.word 0x00441021\n.word 0x00021080\n.word 0x00441023\n.word 0x000210C0\n.word 0x00621821\n.word 0x00651821\n.word 0x906204A1\n.word 0x907004A0\n.word 0x92240045\n.word 0xAFA20010\n.word 0x92220047\n.word 0x00000000\n.word 0xAFA20014\n.word 0x8E250024\n.word 0x0C0796E2\n.word 0x02003821\n.word 0x0C00DBB0\n.word 0x00409821\n.word 0x02002021\n.word 0x0C0798CE\n.word 0x00402821\n.word 0x1A600031\n.word 0x00000000\n.word 0x0C00DBB0\n.word 0x001380C0\n.word 0x8E230024\n.word 0x00000000\n.word 0x02031821\n.word 0x9064FFFF\n.word 0x0C0798CE\n.word 0x00402821\n.word 0x3C02801F\n.word 0x92230048\n.word 0x24428C10\n.word 0x00621821\n.word 0x90630000\n.word 0x240200FF\n.word 0x10620014\n.word 0x2404000B\n.word 0x8E220024\n.word 0x92240048\n.word 0x02021021\n.word 0x9042FFFF\n.word 0x00000000\n.word 0xA222004B\n.word 0x9225004B\n.word 0x0C0797D2\n.word 0x00000000\n.word 0x24030064\n.word 0x14430003\n.word 0x2662FFFF\n.word 0x08079C58\n.word 0x2404000A\n.globl .L801E714C\n.L801E714C:\n.word 0xA222004D\n.globl .L801E7150\n.L801E7150:\n.word 0x0C00C352\n.word 0x24040002\n.word 0x080799E4\n.word 0x24020028\n.globl .L801E7160\n.L801E7160:\n.word 0x0C079615\n.word 0x00000000\n.word 0x00002021\n.word 0x24050068\n.word 0x00408021\n.word 0x0C07C8F4\n.word 0x02003021\n.word 0x00002021\n.word 0x0C00B5AB\n.word 0x02002821\n.word 0x24020026\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E7194\n.L801E7194:\n.word 0x0C00C352\n.word 0x24040005\n.globl .L801E719C\n.L801E719C:\n.word 0x32820010\n.globl .L801E71A0\n.L801E71A0:\n.word 0x10400131\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040003\n.word 0x24020017\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E71BC\n.L801E71BC:\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92220042\n.word 0x8E240028\n.word 0x0C079657\n.word 0xA2220043\n.word 0x9223004A\n.word 0xAE22002C\n.word 0x00034082\n.word 0x2508FFFF\n.word 0x05010002\n.word 0x30630003\n.word 0x24080007\n.globl .L801E71F0\n.L801E71F0:\n.word 0x00081080\n.word 0x92250045\n.word 0x92260048\n.word 0x00431021\n.word 0xA222004A\n.word 0x9227004A\n.word 0x02202021\n.word 0x0C079702\n.word 0xA2280042\n.word 0x92250049\n.word 0x00002021\n.word 0xAE220028\n.word 0x2402F199\n.word 0x0C079758\n.word 0xA622003A\n.word 0x9225004A\n.word 0x0C079774\n.word 0x24040001\n.word 0x24020022\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E7244\n.L801E7244:\n.word 0x92250049\n.word 0x0C079758\n.word 0x00002021\n.word 0x9225004A\n.word 0x0C079774\n.word 0x24040001\n.word 0x9622003A\n.word 0x00000000\n.word 0x24420199\n.word 0xA622003A\n.word 0x00021400\n.word 0x04400036\n.word 0x24020020\n.word 0x08079CD2\n.word 0xA620003A\n.globl .L801E7280\n.L801E7280:\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92220042\n.word 0x8E240028\n.word 0x0C079657\n.word 0xA2220043\n.word 0x9223004A\n.word 0xAE22002C\n.word 0x00034082\n.word 0x25080001\n.word 0x29020008\n.word 0x14400002\n.word 0x30630003\n.word 0x00004021\n.globl .L801E72B8\n.L801E72B8:\n.word 0x00081080\n.word 0x92250045\n.word 0x92260048\n.word 0x00431021\n.word 0xA222004A\n.word 0x9227004A\n.word 0x02202021\n.word 0x0C079702\n.word 0xA2280042\n.word 0x92250049\n.word 0x00002021\n.word 0xAE220028\n.word 0x24020E67\n.word 0x0C079758\n.word 0xA622003A\n.word 0x9225004A\n.word 0x0C079774\n.word 0x24040001\n.word 0x24020024\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E730C\n.L801E730C:\n.word 0x92250049\n.word 0x0C079758\n.word 0x00002021\n.word 0x9225004A\n.word 0x0C079774\n.word 0x24040001\n.word 0x9622003A\n.word 0x00000000\n.word 0x2442FE67\n.word 0xA622003A\n.word 0x00021400\n.word 0x1C400005\n.word 0x32828000\n.word 0x24020020\n.word 0xA620003A\n.globl .L801E7348\n.L801E7348:\n.word 0xA6420000\n.globl .L801E734C\n.L801E734C:\n.word 0x32828000\n.globl .L801E7350\n.L801E7350:\n.word 0x10400002\n.word 0x24020021\n.word 0xA6420000\n.globl .L801E735C\n.L801E735C:\n.word 0x32822000\n.word 0x104000C1\n.word 0x24020023\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E7370\n.L801E7370:\n.word 0x0C00C352\n.word 0x24040005\n.word 0x00002021\n.word 0x00802821\n.word 0x24020258\n.word 0x0C00B296\n.word 0xA6220040\n.word 0x0C00B73D\n.word 0x00002021\n.word 0x24020027\n.word 0xA6420000\n.globl .L801E739C\n.L801E739C:\n.word 0x96220040\n.word 0x00000000\n.word 0x2442FFFF\n.word 0xA6220040\n.word 0x32820050\n.word 0x10400004\n.word 0x00000000\n.word 0x0C07DEFB\n.word 0x02802021\n.word 0xA6200040\n.globl .L801E73C4\n.L801E73C4:\n.word 0x86220040\n.word 0x00000000\n.word 0x1C4000A6\n.word 0x00000000\n.word 0x0C00B756\n.word 0x00002021\n.globl .L801E73DC\n.L801E73DC:\n.word 0x080799E4\n.word 0x24020025\n.globl .L801E73E4\n.L801E73E4:\n.word 0x0C079788\n.word 0x02202021\n.word 0x92230045\n.word 0x00000000\n.word 0x2C620005\n.word 0x10400012\n.word 0x3C02801F\n.word 0x24428BC8\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E741C\n.L801E741C:\n.word 0x08079D11\n.word 0x2417001C\n.globl .L801E7424\n.L801E7424:\n.word 0x0C00DBB0\n.word 0x24170020\n.word 0x92250049\n.word 0x0C00D6A9\n.word 0x00402021\n.word 0x08079D11\n.word 0xA2220048\n.globl .L801E7440\n.L801E7440:\n.word 0x24170017\n.globl .L801E7444\n.L801E7444:\n.word 0x08079D9A\n.word 0xA6570000\n.globl .L801E744C\n.L801E744C:\n.word 0x0C079788\n.word 0x02202021\n.word 0x0C0797BC\n.word 0x02202021\n.word 0x0C07986D\n.word 0x02202021\n.word 0xA222004C\n.word 0x24020001\n.word 0xA222004F\n.word 0xA2220051\n.word 0x24020029\n.word 0x08079D9A\n.word 0xA6420000\n.globl .L801E7480\n.L801E7480:\n.word 0x0C079788\n.word 0x02202021\n.word 0x0C0797BC\n.word 0x02202021\n.word 0x32820010\n.word 0x10400005\n.word 0x32A24000\n.word 0x0C00C352\n.word 0x24040003\n.word 0x08079CF7\n.word 0xA2200051\n.globl .L801E74AC\n.L801E74AC:\n.word 0x10400014\n.word 0x00002021\n.word 0x8222004F\n.word 0x9223004C\n.word 0x00000000\n.word 0x0043102A\n.word 0x10400007\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x9222004F\n.word 0x24040001\n.word 0x2442000A\n.word 0xA222004F\n.globl .L801E74E4\n.L801E74E4:\n.word 0x8222004F\n.word 0x9223004C\n.word 0x00000000\n.word 0x0062102A\n.word 0x10400003\n.word 0x32A22000\n.word 0xA223004F\n.globl .L801E7500\n.L801E7500:\n.word 0x32A22000\n.globl .L801E7504\n.L801E7504:\n.word 0x10400010\n.word 0x32A28000\n.word 0x1480000E\n.word 0x00000000\n.word 0x8222004F\n.word 0x9223004C\n.word 0x00000000\n.word 0x0043102A\n.word 0x10400008\n.word 0x32A28000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x9222004F\n.word 0x24040001\n.word 0x24420001\n.word 0xA222004F\n.word 0x32A28000\n.globl .L801E7548\n.L801E7548:\n.word 0x1040000F\n.word 0x32A21000\n.word 0x1480000D\n.word 0x00000000\n.word 0x8222004F\n.word 0x00000000\n.word 0x28420002\n.word 0x14400008\n.word 0x32A21000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x9222004F\n.word 0x24040001\n.word 0x2442FFFF\n.word 0xA222004F\n.word 0x32A21000\n.globl .L801E7588\n.L801E7588:\n.word 0x10400015\n.word 0x32820040\n.word 0x14800013\n.word 0x00000000\n.word 0x8222004F\n.word 0x00000000\n.word 0x28420002\n.word 0x14400007\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x9222004F\n.word 0x00000000\n.word 0x2442FFF6\n.word 0xA222004F\n.globl .L801E75C4\n.L801E75C4:\n.word 0x8222004F\n.word 0x00000000\n.word 0x1C400004\n.word 0x32820040\n.word 0x24020001\n.word 0xA222004F\n.word 0x32820040\n.globl .L801E75E0\n.L801E75E0:\n.word 0x10400021\n.word 0x2402002A\n.word 0x080799E4\n.word 0xA2200051\n.globl .L801E75F0\n.L801E75F0:\n.word 0x0C00C35E\n.word 0x2404001D\n.word 0x0C07992D\n.word 0x02202021\n.word 0x1440FC63\n.word 0x24020025\n.word 0x92230045\n.word 0x24020002\n.word 0x1062FF72\n.word 0x24020017\n.word 0x080799E6\n.word 0x3043FFFF\n.globl .L801E7620\n.L801E7620:\n.word 0x2402002C\n.word 0xA6420000\n.globl .L801E7628\n.L801E7628:\n.word 0x96220038\n.word 0x00000000\n.word 0x2442FF00\n.word 0xA6220038\n.word 0x00021400\n.word 0x1C400008\n.word 0x02202021\n.word 0x0C07C63F\n.word 0xA6200038\n.word 0x0C07C2EC\n.word 0x00000000\n.globl .L801E7654\n.L801E7654:\n.word 0x24020004\n.globl .L801E7658\n.L801E7658:\n.word 0xA6420000\n.word 0x02202021\n.globl .L801E7660\n.L801E7660:\n.word 0x0C0797A2\n.word 0x00000000\n.globl .L801E7668\n.L801E7668:\n.word 0x86240038\n.word 0x0C07C252\n.word 0x00000000\n.word 0x8FBF004C\n.word 0x8FBE0048\n.word 0x8FB70044\n.word 0x8FB60040\n.word 0x8FB5003C\n.word 0x8FB40038\n.word 0x8FB30034\n.word 0x8FB20030\n.word 0x8FB1002C\n.word 0x8FB00028\n.word 0x27BD0050\n.word 0x03E00008\n.word 0x00000000\n.size func_801E6748, . - func_801E6748\n.end func_801E6748");

/**
 * @brief Return direction indicator based on sign of input.
 *
 * @param a0 Input value
 * @return 0 if a0 == 0, 7 if a0 > 0, 1 if a0 < 0
 */
s32 func_801E76A8(s32 a0) {
    s32 v0;
    if (a0 != 0) goto L1;
    v0 = 0;
L1:
    if (a0 <= 0) goto L2;
    v0 = 7;
L2:
    if (a0 >= 0) goto L3;
    v0 = 1;
L3:
    return v0;
}

__asm__(".globl func_801E76D4\nfunc_801E76D4:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB1001C\n\t.word 0x00E08821\n\t.word 0xAFB00018\n\t.word 0x3C108020\n\t.word 0xAFB70034\n\t.word 0x2617AB00\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x00021080\n\t.word 0x00461023\n\t.word 0xAFBF0038\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB20020\n\t.word 0x8EE50020\n\t.word 0x00511021\n\t.word 0x8CA30030\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x90740000\n\t.word 0x90750001\n\t.word 0x12800003\n\t.word 0x0080B021\n\t.word 0x16A00003\n\t.word 0x00000000\n\t.word 0x08079E0A\n\t.word 0x02601021\n\t.word 0x90A40045\n\t.word 0x90A60046\n\t.word 0xAFB50010\n\t.word 0x90A20047\n\t.word 0x00000000\n\t.word 0xAFA20014\n\t.word 0x8CA50024\n\t.word 0x0C0796E2\n\t.word 0x02803821\n\t.word 0x0C079DAA\n\t.word 0x00402021\n\t.word 0x02802021\n\t.word 0x00409021\n\t.word 0x8FA20050\n\t.word 0x8610AB00\n\t.word 0x2442000D\n\t.word 0x02028021\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x86F10002\n\t.word 0x24420009\n\t.word 0x0C07DACA\n\t.word 0x02228821\n\t.word 0x02C02021\n\t.word 0x02602821\n\t.word 0x244600DF\n\t.word 0x02003821\n\t.word 0x3C028008\n\t.word 0x8C433848\n\t.word 0x2622FFFE\n\t.word 0xAFA20010\n\t.word 0x0C00BFCD\n\t.word 0xAFA30014\n\t.word 0x00409821\n\t.word 0x0C008338\n\t.word 0x02802021\n\t.word 0x02C02021\n\t.word 0x02602821\n\t.word 0x2606000D\n\t.word 0x02203821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB20014\n\t.word 0x02C02021\n\t.word 0x00402821\n\t.word 0x26100091\n\t.word 0x00118C00\n\t.word 0x3210FFFF\n\t.word 0x02303025\n\t.word 0x02A03821\n\t.word 0x0C00CCB1\n\t.word 0xAFB20010\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E7858\nfunc_801E7858:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60030\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB1001C\n\t.word 0x00E08821\n\t.word 0xAFB00018\n\t.word 0x3C108020\n\t.word 0xAFB20020\n\t.word 0x2612AB00\n\t.word 0x00061040\n\t.word 0x00461021\n\t.word 0x00021080\n\t.word 0x00461023\n\t.word 0xAFBF0034\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0x8E450020\n\t.word 0x00511021\n\t.word 0x8CA30030\n\t.word 0x00021040\n\t.word 0x00621821\n\t.word 0x90740000\n\t.word 0x90750001\n\t.word 0x12800003\n\t.word 0x0080B021\n\t.word 0x16A00003\n\t.word 0x00000000\n\t.word 0x08079E67\n\t.word 0x02601021\n\t.word 0x90A40045\n\t.word 0x90A60046\n\t.word 0xAFB50010\n\t.word 0x90A20047\n\t.word 0x00000000\n\t.word 0xAFA20014\n\t.word 0x8CA50024\n\t.word 0x0C0796E2\n\t.word 0x02803821\n\t.word 0x0C079DAA\n\t.word 0x00402021\n\t.word 0x02C02021\n\t.word 0x02602821\n\t.word 0x240600D7\n\t.word 0x3C088008\n\t.word 0x8610AB00\n\t.word 0x8FA30048\n\t.word 0x8D083848\n\t.word 0x2463000D\n\t.word 0x02038021\n\t.word 0x02003821\n\t.word 0x00111840\n\t.word 0x00711821\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x24630009\n\t.word 0x86510002\n\t.word 0x00409021\n\t.word 0xAFA80014\n\t.word 0x02238821\n\t.word 0x0C00BFCD\n\t.word 0xAFB10010\n\t.word 0x00409821\n\t.word 0x0C008E95\n\t.word 0x2684FFFF\n\t.word 0x02C02021\n\t.word 0x02602821\n\t.word 0x2606000D\n\t.word 0x02203821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB20014\n\t.word 0x02C02021\n\t.word 0x00402821\n\t.word 0x26100091\n\t.word 0x00118C00\n\t.word 0x3210FFFF\n\t.word 0x02303025\n\t.word 0x02A03821\n\t.word 0x0C00CCB1\n\t.word 0xAFB20010\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E79C8\nfunc_801E79C8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0x00C02821\n\t.word 0x00E03021\n\t.word 0x3C028020\n\t.word 0x2444AB00\n\t.word 0x24030004\n\t.word 0xAFBF0024\n\t.word 0xAFB00018\n\t.word 0x92220045\n\t.word 0x8FA70038\n\t.word 0x10430004\n\t.word 0x2402004C\n\t.word 0xA0820010\n\t.word 0x08079E88\n\t.word 0x2403001C\n\t.word 0x24020059\n\t.word 0xA0820010\n\t.word 0x24030028\n\t.word 0x240200A6\n\t.word 0xA4820004\n\t.word 0x240200A0\n\t.word 0xA4820006\n\t.word 0x2402000B\n\t.word 0xA0800011\n\t.word 0xA4860000\n\t.word 0xA4870002\n\t.word 0xA0820013\n\t.word 0x92220042\n\t.word 0x00000000\n\t.word 0xA0820016\n\t.word 0x92220043\n\t.word 0x00000000\n\t.word 0xA0820017\n\t.word 0x9622003A\n\t.word 0xAC910020\n\t.word 0xA4820014\n\t.word 0x92220052\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x1440000E\n\t.word 0x3C108008\n\t.word 0x8E023848\n\t.word 0x02402021\n\t.word 0xAFA20010\n\t.word 0x92220042\n\t.word 0x00C33021\n\t.word 0x0C07D7BF\n\t.word 0xAFA20014\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x8E063848\n\t.word 0x0C07D7D8\n\t.word 0x24070003\n\t.word 0x00402821\n\t.word 0x92230045\n\t.word 0x24020004\n\t.word 0x14620004\n\t.word 0x02402021\n\t.word 0x3C06801E\n\t.word 0x08079EB5\n\t.word 0x24C67858\n\t.word 0x3C06801E\n\t.word 0x24C676D4\n\t.word 0x0C07BEED\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x00A01021\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E7B00\nfunc_801E7B00:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0x00063080\n\t.word 0xAFB40028\n\t.word 0x00C7A021\n\t.word 0x3C068020\n\t.word 0x24C5AB00\n\t.word 0x3C038007\n\t.word 0x24637378\n\t.word 0x00142040\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x90A8001E\n\t.word 0x8CB00020\n\t.word 0x00081080\n\t.word 0x00481021\n\t.word 0x00021080\n\t.word 0x00481023\n\t.word 0x000210C0\n\t.word 0x00822021\n\t.word 0x00832021\n\t.word 0x8FA30050\n\t.word 0x84C2AB00\n\t.word 0x909404A0\n\t.word 0x909504A1\n\t.word 0x0043B021\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x00021080\n\t.word 0x84A30002\n\t.word 0x00471021\n\t.word 0x12A00031\n\t.word 0x0062B821\n\t.word 0x1280002F\n\t.word 0x01002021\n\t.word 0x0C07C73A\n\t.word 0x02802821\n\t.word 0x1040000B\n\t.word 0x26F30007\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x240600C0\n\t.word 0x3C028008\n\t.word 0x8C423848\n\t.word 0x26C70061\n\t.word 0xAFB30010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x00409021\n\t.word 0x92040045\n\t.word 0x92060046\n\t.word 0x02803821\n\t.word 0xAFB50010\n\t.word 0x92020047\n\t.word 0x26D1000C\n\t.word 0xAFA20014\n\t.word 0x8E050024\n\t.word 0x0C0796E2\n\t.word 0x26F30007\n\t.word 0x0C079DAA\n\t.word 0x00402021\n\t.word 0x02802021\n\t.word 0x0C008302\n\t.word 0x00408021\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x02203021\n\t.word 0x02603821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB00014\n\t.word 0x26D1008E\n\t.word 0x03C02021\n\t.word 0x00402821\n\t.word 0x00131400\n\t.word 0x3226FFFF\n\t.word 0x00463025\n\t.word 0x02A03821\n\t.word 0x0C00CCB1\n\t.word 0xAFB00010\n\t.word 0x00409021\n\t.word 0x02401021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E7C9C\nfunc_801E7C9C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0x8FA40048\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFB60030\n\t.word 0x00E0B021\n\t.word 0xAFB20020\n\t.word 0x26D20006\n\t.word 0xAFBF0034\n\t.word 0xAFB40028\n\t.word 0x0C008268\n\t.word 0xAFB1001C\n\t.word 0x00408821\n\t.word 0x0C00B9E9\n\t.word 0x02202021\n\t.word 0x241400F4\n\t.word 0x02821023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x00553021\n\t.word 0x02403821\n\t.word 0x24020007\n\t.word 0xAFB10010\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x3C088020\n\t.word 0x2503AB00\n\t.word 0x8C473848\n\t.word 0x24020057\n\t.word 0xA0620010\n\t.word 0x24020016\n\t.word 0xA0600011\n\t.word 0xA515AB00\n\t.word 0xA4760002\n\t.word 0xA4740004\n\t.word 0x0C07BE6B\n\t.word 0xA4620006\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Render text entry from data table at computed position.
 *
 * Looks up a pointer from the g_menuDisplayCfg table at index a2, decodes it
 * with decodeMessage, then renders at position computed from g_menuDisplayCfg
 * base coordinates plus offsets.
 *
 * @param a0 Render context
 * @param a1 Return value if no entry found
 * @param a2 Table index for entry lookup
 * @param a3 Unused
 * @param arg5 X offset added to base position
 * @return Result of func_801F0FEC if entry exists, otherwise a1
 */
__asm__(".globl func_801E7D88\nfunc_801E7D88:\n\t.word 0x27BDFF50\n\t.word 0xAFB300A4\n\t.word 0x00809821\n\t.word 0x3C078020\n\t.word 0x24E3AB00\n\t.word 0xAFBF00A8\n\t.word 0xAFB200A0\n\t.word 0xAFB1009C\n\t.word 0xAFB00098\n\t.word 0x8C620020\n\t.word 0x00063080\n\t.word 0x00C23021\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x10800014\n\t.word 0x00A09021\n\t.word 0x27A50018\n\t.word 0x2406FFFF\n\t.word 0x8FA200C0\n\t.word 0x84F0AB00\n\t.word 0x84710002\n\t.word 0x2442000A\n\t.word 0x02028021\n\t.word 0x0C00BDA2\n\t.word 0x26310009\n\t.word 0x02602021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x27A20018\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x02203821\n\t.word 0x0C07C3FB\n\t.word 0xAFA20014\n\t.word 0x00409021\n\t.word 0x02401021\n\t.word 0x8FBF00A8\n\t.word 0x8FB300A4\n\t.word 0x8FB200A0\n\t.word 0x8FB1009C\n\t.word 0x8FB00098\n\t.word 0x27BD00B0\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Configure display parameters and invoke callback for extension rendering.
 *
 * Sets up g_menuDisplayCfg display configuration with the given position and size,
 * stores the pointer at a0+0x28 as the data source, reads scroll offset from
 * a0+0x3A, then calls func_801EFBB4 with func_801E7D88 as the render callback.
 *
 * @param a0 Pointer to source data structure
 * @param a1 First callback parameter (passed as a0 to func_801EFBB4)
 * @param a2 Second callback parameter (passed as a1 to func_801EFBB4)
 * @param a3 X position for the display configuration
 * @param arg5 Y position for the display configuration
 */
void func_801E7E38(u8 *a0, void *a1, void *a2, s32 a3, s32 arg5) {
    s32 cfg = (s32)&g_menuDisplayCfg;
    *(u8 *)(cfg + 0x10) = 0x55;
    *(u8 *)(cfg + 0x11) = 0;
    *(s16 *)&g_menuDisplayCfg = a3;
    *(s16 *)(cfg + 0x04) = 0x144;
    *(s16 *)(cfg + 0x06) = 0x1A;
    *(u8 *)(cfg + 0x13) = 1;
    *(u8 *)(cfg + 0x16) = 0;
    *(u8 *)(cfg + 0x17) = 1;
    *(s16 *)(cfg + 0x02) = arg5;
    *(s16 *)(cfg + 0x14) = *(u16 *)(a0 + 0x3A);
    *(s32 *)(cfg + 0x20) = (s32)(a0 + 0x28);
    {
        func_801EFBB4(a1, a2, func_801E7D88);
    }
}

/** @brief Extension menu context — character/magic IDs plus state byte. */
typedef struct {
    /* 0x00 */ u8 pad00[0x48];
    /* 0x48 */ u8 charIdx;        /**< Character index into g_gameState.chars. */
    /* 0x49 */ u8 pad49[2];
    /* 0x4B */ u8 magicId;        /**< Magic id (input to getMagicNamePtr). */
    /* 0x4C */ u8 pad4C[7];
    /* 0x53 */ u8 state;          /**< Render state (0xFF = inactive). */
} ExtMenuCtx;

extern u8 *getCharName(s32 charId);
s32 func_801E6338(u8, s32);
extern u8 *getMagicNamePtr(s32 magicId);

/**
 * @brief Render a character/magic equipment row + selection highlight.
 *
 * If @p ctx->state is < 0xFF, draws the character name, the equipped
 * magic name, and a colored count indicator pulled from D_801E8C10
 * (treated as 0 when 0xFF). Always finishes by configuring the panel
 * box (size 0xA8 × 0x28 at @p x,@p y) and dispatching the draw via
 * DrawMenuWindow with g_menuTint[MENU_TINT_NORMAL].
 *
 * @param ctx        Extension menu context (charIdx/magicId at +0x48/0x4B).
 * @param renderCtx  Render context handle.
 * @param cursorY    Current OT cursor position.
 * @param x          Panel X position.
 * @param y          Panel Y position (5th arg, on stack).
 * @return           Final OT cursor position from DrawMenuWindow.
 */
void *func_801E7EB4(ExtMenuCtx *ctx, void *renderCtx, void *cursorY, s32 x, s32 y) {
    MenuDisplayConfig *cfg = &g_menuDisplayCfg;

    if (ctx->state < 0xFF) {
        CharacterData *charEntry;
        s32 byteVal;
        s32 textY;
        s32 textX;
        s32 textAttr;

        textAttr = func_801F3FB4(func_801F57A4(ctx->charIdx) & 0xFFFF);
        textX = x + 8;
        textY = y + 8;
        charEntry = &g_gameState.chars[ctx->charIdx];
        cursorY = func_801F0FEC(renderCtx, cursorY, textX, textY,
                                getCharName(charEntry->characterId), textAttr);

        textAttr = 7;
        textX = x + 0x22;
        textY = y + 0x18;
        cursorY = func_801F0FEC(renderCtx, cursorY, textX, textY,
                                getMagicNamePtr(ctx->magicId), textAttr);

        byteVal = D_801E8C10[ctx->charIdx];
        textX = x + 0x88;
        if (byteVal == 0xFF) {
            byteVal = 0;
        }
        cursorY = drawNumberMenuTint(renderCtx, cursorY,
                                         ((textY << 15) << 1) | (textX & 0xFFFF),
                                         byteVal, textAttr);
    }

    cfg->iconType = 0;
    cfg->iconSubType = 0;
    cfg->windowBackgroundRect.x = x;
    cfg->windowBackgroundRect.y = y;
    cfg->windowBackgroundRect.w = 168;
    cfg->windowBackgroundRect.h = 40;
    return DrawMenuWindow(renderCtx, cursorY, ONE, g_menuTint[MENU_TINT_NORMAL]);
}

__asm__(".globl func_801E8058\nfunc_801E8058:\n\t.word 0x27BDFFB0\n\t.word 0xAFB50044\n\t.word 0x0080A821\n\t.word 0xAFB20038\n\t.word 0x00A09021\n\t.word 0xAFB60048\n\t.word 0x00C0B021\n\t.word 0xAFB00030\n\t.word 0x02C08021\n\t.word 0xAFB10034\n\t.word 0x3C038007\n\t.word 0x8FA40060\n\t.word 0x24637808\n\t.word 0xAFBF004C\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441023\n\t.word 0x000210C0\n\t.word 0x0043A021\n\t.word 0x3C02801F\n\t.word 0x24428C10\n\t.word 0x00822021\n\t.word 0x240200FF\n\t.word 0x90830000\n\t.word 0x92840008\n\t.word 0x10620004\n\t.word 0x00E08821\n\t.word 0x24020064\n\t.word 0x14620002\n\t.word 0x24130007\n\t.word 0x24130001\n\t.word 0x0C008393\n\t.word 0x00000000\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFB30014\n\t.word 0x02A02021\n\t.word 0x00402821\n\t.word 0x24060144\n\t.word 0x26C70068\n\t.word 0x26310002\n\t.word 0x3C038008\n\t.word 0x00131180\n\t.word 0x8C633848\n\t.word 0x24420002\n\t.word 0xAFB10010\n\t.word 0xAFA20018\n\t.word 0x0C00C03E\n\t.word 0xAFA30014\n\t.word 0x00409021\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x96840000\n\t.word 0x90460001\n\t.word 0x0C00BCA5\n\t.word 0x27A50020\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x90500001\n\t.word 0x0C0083E1\n\t.word 0x2404000B\n\t.word 0x27A40020\n\t.word 0x24050004\n\t.word 0x90470000\n\t.word 0x0C00BCBB\n\t.word 0x02003021\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x26C60074\n\t.word 0x02203821\n\t.word 0x27A20020\n\t.word 0xAFA20010\n\t.word 0x0C00B15B\n\t.word 0xAFB30014\n\t.word 0x8FBF004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E81C8\nfunc_801E81C8:\n\t.word 0x27BDFFC0\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB60030\n\t.word 0x00C0B021\n\t.word 0xAFB70034\n\t.word 0x00E0B821\n\t.word 0xAFB30024\n\t.word 0x97B30054\n\t.word 0x3C028020\n\t.word 0xAFB20020\n\t.word 0x2452AB00\n\t.word 0xAFB5002C\n\t.word 0x26D50008\n\t.word 0xAFB1001C\n\t.word 0x26F1000A\n\t.word 0xAFB00018\n\t.word 0x00008021\n\t.word 0xAFBF0038\n\t.word 0x02131007\n\t.word 0x30420001\n\t.word 0x10400007\n\t.word 0x02802021\n\t.word 0xAFB00010\n\t.word 0x02A03021\n\t.word 0x0C07A016\n\t.word 0x02203821\n\t.word 0x00402821\n\t.word 0x2631000D\n\t.word 0x26100001\n\t.word 0x2A020008\n\t.word 0x1440FFF4\n\t.word 0x02131007\n\t.word 0x02802021\n\t.word 0x3C028008\n\t.word 0x8FA60050\n\t.word 0x8C473848\n\t.word 0x24020049\n\t.word 0xA2420010\n\t.word 0x240200A8\n\t.word 0xA6420004\n\t.word 0x24020078\n\t.word 0xA2400011\n\t.word 0xA6560000\n\t.word 0xA6570002\n\t.word 0x0C07BE6B\n\t.word 0xA6420006\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E82B4\nfunc_801E82B4:\n\t.word 0x27BDFEB8\n\t.word 0xAFB3012C\n\t.word 0x00809821\n\t.word 0xAFB00120\n\t.word 0x00C08021\n\t.word 0xAFB50134\n\t.word 0x00E0A821\n\t.word 0x27A60018\n\t.word 0xAFB40130\n\t.word 0x24B40010\n\t.word 0xAFBF0144\n\t.word 0xAFBE0140\n\t.word 0xAFB7013C\n\t.word 0xAFB60138\n\t.word 0xAFB20128\n\t.word 0xAFB10124\n\t.word 0x92640045\n\t.word 0x9265004D\n\t.word 0x8E620024\n\t.word 0x000528C0\n\t.word 0x0C0796A5\n\t.word 0x00452821\n\t.word 0x0C00B9D1\n\t.word 0x27A40018\n\t.word 0x3043FFFF\n\t.word 0x286200BE\n\t.word 0x1440000A\n\t.word 0x241E0007\n\t.word 0x24630010\n\t.word 0xAFA3011C\n\t.word 0x24020180\n\t.word 0x00431023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x0002A843\n\t.word 0x0807A0D9\n\t.word 0x26B10008\n\t.word 0x240800CE\n\t.word 0xAFA8011C\n\t.word 0x01031023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x02A28821\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0x8FA90158\n\t.word 0x27A20018\n\t.word 0xAFA20010\n\t.word 0xAFBE0014\n\t.word 0x0C07C3FB\n\t.word 0x25270008\n\t.word 0x9263004D\n\t.word 0x8E640024\n\t.word 0x8265004F\n\t.word 0x000318C0\n\t.word 0x00641821\n\t.word 0x94640002\n\t.word 0x00000000\n\t.word 0x00A40018\n\t.word 0x00005012\n\t.word 0x90630006\n\t.word 0x00000000\n\t.word 0x00A30018\n\t.word 0x00408021\n\t.word 0x8262004E\n\t.word 0x8FA8011C\n\t.word 0x82630050\n\t.word 0x2517FFF8\n\t.word 0x006AB021\n\t.word 0x00002012\n\t.word 0x00441023\n\t.word 0x06C00006\n\t.word 0xAFA20118\n\t.word 0x2AC20065\n\t.word 0x10400004\n\t.word 0x24030064\n\t.word 0x0807A0FE\n\t.word 0x02C01821\n\t.word 0x00001821\n\t.word 0x0060B021\n\t.word 0x26B1000B\n\t.word 0x8FA90158\n\t.word 0x92640045\n\t.word 0x9265004D\n\t.word 0x8E620024\n\t.word 0x25320032\n\t.word 0x000528C0\n\t.word 0x0C079668\n\t.word 0x00452821\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFBE0014\n\t.word 0x02B78821\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x00121400\n\t.word 0x3226FFFF\n\t.word 0x8FA70118\n\t.word 0x00463025\n\t.word 0x0C00CCB1\n\t.word 0xAFBE0010\n\t.word 0x00408021\n\t.word 0x26B1000B\n\t.word 0x8FA80158\n\t.word 0x24040009\n\t.word 0x0C079615\n\t.word 0x25120040\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFBE0014\n\t.word 0x02B78821\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x00121400\n\t.word 0x3226FFFF\n\t.word 0x8267004F\n\t.word 0x00463025\n\t.word 0x0C00CCB1\n\t.word 0xAFBE0010\n\t.word 0x00408021\n\t.word 0x26B1000B\n\t.word 0x8FA90158\n\t.word 0x92640045\n\t.word 0x9265004D\n\t.word 0x8E620024\n\t.word 0x2532004E\n\t.word 0x000528C0\n\t.word 0x0C079687\n\t.word 0x00452821\n\t.word 0x02802021\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFBE0014\n\t.word 0x02B78821\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x00121400\n\t.word 0x3226FFFF\n\t.word 0x00463025\n\t.word 0x02C03821\n\t.word 0x0C00CCB1\n\t.word 0xAFBE0010\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x3C028008\n\t.word 0x24061000\n\t.word 0x3C088020\n\t.word 0x8C473848\n\t.word 0x2508AB00\n\t.word 0xA1000010\n\t.word 0xA1000011\n\t.word 0xA5150000\n\t.word 0x97A90158\n\t.word 0x24020060\n\t.word 0xA5090002\n\t.word 0x97A9011C\n\t.word 0xA5020006\n\t.word 0x0C07BE6B\n\t.word 0xA5090004\n\t.word 0x8FBF0144\n\t.word 0x8FBE0140\n\t.word 0x8FB7013C\n\t.word 0x8FB60138\n\t.word 0x8FB50134\n\t.word 0x8FB40130\n\t.word 0x8FB3012C\n\t.word 0x8FB20128\n\t.word 0x8FB10124\n\t.word 0x8FB00120\n\t.word 0x27BD0148\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E8BE0\njtbl_801E8BE0:\n.word .L801E86B4\n.word .L801E87E0\n.word .L801E873C\n.word .L801E87E0\n.word .L801E87E0\n.word 0x00000000\n.section .text\n.globl func_801E8598\n.type func_801E8598, @function\nfunc_801E8598:\n.ent func_801E8598\n.word 0x27BDFFC8\n.word 0xAFB20020\n.word 0x00809021\n.word 0xAFB40028\n.word 0x00A0A021\n.word 0xAFBF0034\n.word 0xAFB60030\n.word 0xAFB5002C\n.word 0xAFB30024\n.word 0xAFB1001C\n.word 0xAFB00018\n.word 0x86420038\n.word 0x00000000\n.word 0x10400090\n.word 0x00C08821\n.word 0x0C00AA22\n.word 0x00000000\n.word 0x8643003E\n.word 0x00000000\n.word 0x04610002\n.word 0x0040A821\n.word 0x2463003F\n.globl .L801E85F0\n.L801E85F0:\n.word 0x00031983\n.word 0x3C028020\n.word 0x2442A3C8\n.word 0x00031840\n.word 0x00621821\n.word 0x3C028020\n.word 0x94730000\n.word 0x0C07C6BF\n.word 0x2456AB00\n.word 0x86440038\n.word 0x0C00B9F1\n.word 0x2410001D\n.word 0x02802021\n.word 0x02A02821\n.word 0x24060018\n.word 0x92420044\n.word 0x24070006\n.word 0x0C079F27\n.word 0xAFA20010\n.word 0x02402021\n.word 0x02802821\n.word 0x00403021\n.word 0x2407001E\n.word 0x0C079F8E\n.word 0xAFB00010\n.word 0x0040A821\n.word 0x92420051\n.word 0x00000000\n.word 0x10400008\n.word 0x2410003C\n.word 0xAFB00010\n.word 0x02402021\n.word 0x02802821\n.word 0x02203021\n.word 0x0C07A0AD\n.word 0x24070058\n.word 0x00408821\n.globl .L801E8684\n.L801E8684:\n.word 0x92430045\n.word 0x00000000\n.word 0x2C620005\n.word 0x1040005B\n.word 0x3C02801F\n.word 0x24428BE0\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E86B4\n.L801E86B4:\n.word 0x0C00DBB0\n.word 0x241000B0\n.word 0x02802021\n.word 0x02202821\n.word 0x240600C0\n.word 0x24070038\n.word 0x24031000\n.word 0x3042FFFF\n.word 0xAFA30010\n.word 0x0C07A072\n.word 0xAFA20014\n.word 0x02402021\n.word 0x02802821\n.word 0x00403021\n.word 0x240700C0\n.word 0x0C079FAD\n.word 0xAFB00010\n.word 0x00408821\n.word 0x24100038\n.word 0x2404001A\n.word 0x0C07C3F4\n.word 0x240500C0\n.word 0x02402021\n.word 0x02802821\n.word 0x02203021\n.word 0x2407001A\n.word 0x0C079E72\n.word 0xAFB00010\n.word 0x00408821\n.word 0x00002021\n.word 0x0C07C3F4\n.word 0x00802821\n.word 0x0807A200\n.word 0x00000000\n.globl .L801E873C\n.L801E873C:\n.word 0x2A621000\n.word 0x1040001A\n.word 0x00131040\n.word 0x00531021\n.word 0x000210C0\n.word 0x00531021\n.word 0x000230C0\n.word 0x04C10002\n.word 0x02802021\n.word 0x24C60FFF\n.globl .L801E8764\n.L801E8764:\n.word 0x02202821\n.word 0x92420042\n.word 0x00063303\n.word 0xA2C20016\n.word 0x92420043\n.word 0x24C600C8\n.word 0xA2C20017\n.word 0x9642003A\n.word 0x2407003C\n.word 0xAED20020\n.word 0xA6C20014\n.word 0x3C02801E\n.word 0x92430048\n.word 0x24427B00\n.word 0xAFA20014\n.word 0x0C07DCE7\n.word 0xAFA30010\n.word 0x00408821\n.globl .L801E87AC\n.L801E87AC:\n.word 0x0C00DBB0\n.word 0x00000000\n.word 0x02802021\n.word 0x02202821\n.word 0x2406001E\n.word 0x24070038\n.word 0x24031000\n.word 0x3042FFFF\n.word 0xAFA30010\n.word 0x0C07DB27\n.word 0xAFA20014\n.word 0x0807A200\n.word 0x00408821\n.globl .L801E87E0\n.L801E87E0:\n.word 0x24100038\n.word 0xAFB00010\n.word 0x02402021\n.word 0x02802821\n.word 0x02203021\n.word 0x0C079E72\n.word 0x2407001A\n.word 0x00408821\n.globl .L801E8800\n.L801E8800:\n.word 0x0C07C6C4\n.word 0x00000000\n.word 0x0C00AA2E\n.word 0x02A02021\n.globl .L801E8810\n.L801E8810:\n.word 0x02201021\n.word 0x8FBF0034\n.word 0x8FB60030\n.word 0x8FB5002C\n.word 0x8FB40028\n.word 0x8FB30024\n.word 0x8FB20020\n.word 0x8FB1001C\n.word 0x8FB00018\n.word 0x27BD0038\n.word 0x03E00008\n.word 0x00000000\n.size func_801E8598, . - func_801E8598\n.end func_801E8598");

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E8BF8\njtbl_801E8BF8:\n.word .L801E8918\n.word .L801E8938\n.word .L801E8978\n.word .L801E8958\n.word .L801E89A8\n.word 0x00000000\n.section .text\n.globl func_801E8840\n.type func_801E8840, @function\nfunc_801E8840:\n.ent func_801E8840\n.word 0x27BDFFE0\n.word 0xAFB10014\n.word 0x00808821\n.word 0x3C04801E\n.word 0x24846748\n.word 0x3C05801F\n.word 0x24A58598\n.word 0xAFBF0018\n.word 0x0C07C5E7\n.word 0xAFB00010\n.word 0x00002021\n.word 0x0C07C252\n.word 0x00408021\n.word 0x12000062\n.word 0x00000000\n.word 0x0C07C72B\n.word 0x00000000\n.word 0xAE110020\n.word 0x9222003D\n.word 0x00000000\n.word 0xA2020044\n.word 0x92040044\n.word 0xA2000051\n.word 0xA6000038\n.word 0x0C078A48\n.word 0xAE000028\n.word 0x90430005\n.word 0x00000000\n.word 0xA2030045\n.word 0x90430007\n.word 0x90450006\n.word 0x92040044\n.word 0x00651823\n.word 0x24630001\n.word 0xA2030046\n.word 0x90510006\n.word 0x0C079620\n.word 0x00000000\n.word 0xA2020047\n.word 0x3C028007\n.word 0x92030045\n.word 0x24427EBC\n.word 0xAE020030\n.word 0xAE020034\n.word 0x2C620005\n.word 0x10400039\n.word 0x3C02801F\n.word 0x24428BF8\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E8918\n.L801E8918:\n.word 0x24020012\n.word 0xA2020052\n.word 0x240400BC\n.word 0x3C05801F\n.word 0x0C00D834\n.word 0x24A58E00\n.word 0x0807A265\n.word 0x240400C4\n.globl .L801E8938\n.L801E8938:\n.word 0x24020012\n.word 0xA2020052\n.word 0x240400BD\n.word 0x3C05801F\n.word 0x0C00D834\n.word 0x24A58E00\n.word 0x0807A265\n.word 0x240400C5\n.globl .L801E8958\n.L801E8958:\n.word 0x24020012\n.word 0xA2020052\n.word 0x240400BF\n.word 0x3C05801F\n.word 0x0C00D834\n.word 0x24A58E00\n.word 0x0807A265\n.word 0x240400C7\n.globl .L801E8978\n.L801E8978:\n.word 0x24020012\n.word 0xA2020052\n.word 0x240400BE\n.word 0x3C05801F\n.word 0x0C00D834\n.word 0x24A58E00\n.word 0x240400C6\n.globl .L801E8994\n.L801E8994:\n.word 0x3C05801F\n.word 0x0C00D834\n.word 0x24A59600\n.word 0x0807A278\n.word 0x02002021\n.globl .L801E89A8\n.L801E89A8:\n.word 0x0C079818\n.word 0x02002021\n.word 0x240400C0\n.word 0x3C05801F\n.word 0x0C00D834\n.word 0x24A58E00\n.word 0x240400C8\n.word 0x3C05801F\n.word 0x0C00D834\n.word 0x24A59600\n.word 0x3C02801F\n.word 0x24428C20\n.word 0xAE020030\n.globl .L801E89DC\n.L801E89DC:\n.word 0x02002021\n.globl .L801E89E0\n.L801E89E0:\n.word 0x3C02801F\n.word 0x24428E00\n.word 0x001118C0\n.word 0x00621821\n.word 0x24021000\n.word 0xAC830024\n.word 0x0C0799D2\n.word 0xA482003E\n.globl .L801E8A00\n.L801E8A00:\n.word 0x0C07DED8\n.word 0x00000000\n.word 0x8FBF0018\n.word 0x8FB10014\n.word 0x8FB00010\n.word 0x27BD0020\n.word 0x03E00008\n.word 0x00000000\n.size func_801E8840, . - func_801E8840\n.end func_801E8840");
