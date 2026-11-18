#include "common.h"
#include "gamestate.h"
#include "battle.h"

extern u8 D_80102E40[];
extern u8 D_80102E70[];
extern u8 D_80102E78[];
extern u8 D_80103240[];
extern u8 D_80103308[];
extern u8 D_80103420[];
extern u8 D_8007873E[];
void func_800D18B0(void);
void func_800D3044(s32, s32);
void func_800D3164(void);
void func_800D1A20(void);
void func_800D2F14(void);
void func_800D5C28(s32, s32, s32, s32);
s32 func_800D1F70(s32, s32, s32, s32, s32);
s32 func_800D2044(s32, s32, s32, s32, s32);
void func_800D5D08(s32, s32);
void func_800D33F8(void);
void func_800D3A00(void);
void func_800A5F24(s32, s32);
void func_800A2360(s32);

/**
 * @brief Initialize 3 entries in D_80103420 table and register task handlers.
 *
 * Calls func_800D18B0 to prepare, then iterates 3 entries in D_80103420
 * (stride 0x6C each) calling func_800D3044 for each. Registers func_800D1A20
 * and func_800D2F14 as task handlers for slot 7, sets slot 7 mode to 2,
 * then calls func_800D1A20.
 */
void func_800D325C(void) {
    s32 ptr = (s32)D_80103420;
    s32 i;
    func_800D18B0();
    i = 0;
    do {
        func_800D3044(ptr, i);
        i++;
        ptr += 0x6C;
    } while (i < 3);
    func_800D3164();
    func_800D5C28(7, (s32)func_800D1A20, (s32)func_800D2F14, 0);
    func_800D5D08(7, 2);
    func_800D1A20();
}

/**
 * @brief Store battle command parameters to D_80103240.
 *
 * Always stores a0 at offset 7. If a0 is zero, clears the
 * D_80103240 halfword. If a0 is non-zero, stores a1 at offset 6.
 *
 * @param a0 Command type (stored at offset 7).
 * @param a1 Command parameter (stored at offset 6 if a0 != 0).
 */
void func_800D32E8(s32 a0, s32 a1) {
    s32 base = (s32)D_80103240;
    *(u8 *)(base + 7) = a0;
    if (a0 == 0) {
        *(s16 *)D_80103240 = 0;
    } else {
        *(u8 *)(base + 6) = a1;
    }
}

/**
 * @brief Test if a specific bit is set in a 64-bit value.
 *
 * The low 32 bits are at a0+0xC, high 32 bits at a0+0x10.
 *
 * @param a0 Pointer to data containing 64-bit bitfield.
 * @param bit Bit position to test (0-63, masked to 6 bits).
 * @return 1 if bit is set, 0 otherwise.
 */
s32 func_800D330C(u8 *a0, s32 bit) {
    s32 word;
    s32 mask;
    s32 result;
    bit &= 0x3F;
    if (bit >= 32) {
        word = *(s32 *)(a0 + 0x10);
        bit &= 0x1F;
    } else {
        word = *(s32 *)(a0 + 0xC);
        bit &= 0x1F;
    }
    mask = 1 << bit;
    result = word & mask;
    return result != 0;
}

/**
 * @brief Find the next set bit in an entity bit field.
 *
 * Scans up to 0x3F bit positions starting one past the cursor stored at
 * entity + 0x52, wrapping within 6 bits, and returns the first position for
 * which func_800D330C reports the bit set. Returns the unchanged cursor when
 * no bit is set in that range.
 *
 * @param a0 Entity pointer whose bit field lives in the record at +0x52.
 * @return Bit position found, or the cursor at +0x52 when none is set.
 */
s32 func_800D3344(u8 *a0) {
    s32 count;
    s32 i;
    s32 bit;

    count = *(u8 *)(a0 + 0x52);
    count = count + 1;
    for (i = 0; i < 0x3F; i++) {
        bit = (count + i) & 0x3F;
        if (func_800D330C(a0, bit) != 0) {
            return bit;
        }
    }
    return *(u8 *)(a0 + 0x52);
}

/**
 * @brief Count the number of set bits in a 32-bit value.
 *
 * @param val Bitmask to count.
 * @return Number of set bits (popcount).
 */
s32 func_800D33C0(s32 val) {
    s32 count = 0;
    s32 i = 0;
    s32 mask = 1;
    do {
        if (val & (mask << i)) {
            count++;
        }
        i++;
    } while (i < 32);
    return count;
}

__asm__(".globl func_800D33F8\nfunc_800D33F8:\n\t.word 0x27BDFFD0\n\t.word 0x3C038010\n\t.word 0xAFB50024\n\t.word 0x24753240\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x92A20007\n\t.word 0x97910014\n\t.word 0x10400010\n\t.word 0x00000000\n\t.word 0x84703240\n\t.word 0x00000000\n\t.word 0x26100199\n\t.word 0x2A021000\n\t.word 0x14400004\n\t.word 0x24040005\n\t.word 0x24101000\n\t.word 0x08034D16\n\t.word 0x24050002\n\t.L800D3454:\n\t.word 0x24050003\n\t.L800D3458:\n\t.word 0x0C035742\n\t.word 0x00000000\n\t.word 0xA6B00000\n\t.word 0x08034D1D\n\t.word 0xA6B00002\n\t.L800D346C:\n\t.word 0xA4603240\n\t.word 0xA6A00004\n\t.L800D3474:\n\t.word 0x86A20004\n\t.word 0x96A30004\n\t.word 0x10400009\n\t.word 0x24040007\n\t.word 0x2462FEAB\n\t.word 0x0C035776\n\t.word 0xA6A20004\n\t.word 0x86A20004\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xA6A00004\n\t.L800D34A4:\n\t.word 0x86A20000\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0xA2A00007\n\t.word 0x27840034\n\t.word 0x240200DA\n\t.word 0xA7820034\n\t.word 0x240200A4\n\t.word 0xA7820036\n\t.word 0x2402005E\n\t.word 0xA7820038\n\t.word 0x24020034\n\t.word 0x0C035718\n\t.word 0xA782003A\n\t.L800D34DC:\n\t.word 0x32220080\n\t.word 0x10400036\n\t.word 0x3C028010\n\t.word 0x24513420\n\t.word 0x00009021\n\t.word 0x0240A021\n\t.word 0x02409821\n\t.word 0x26310010\n\t.L800D34FC:\n\t.word 0x92220039\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x00008021\n\t.word 0x8E22FFFC\n\t.word 0x00000000\n\t.word 0x02429025\n\t.word 0x0C034CF0\n\t.word 0x02402021\n\t.word 0x8E230000\n\t.word 0x00408021\n\t.word 0x02439025\n\t.word 0x0C034CF0\n\t.word 0x02402021\n\t.word 0x02028021\n\t.L800D3538:\n\t.word 0x2A020002\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24140001\n\t.L800D3548:\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEA\n\t.word 0x2631006C\n\t.word 0x86A30000\n\t.word 0x24021000\n\t.word 0x14620034\n\t.word 0x00000000\n\t.word 0x12800032\n\t.word 0x3C028010\n\t.word 0x24513420\n\t.word 0x00009821\n\t.word 0x26300052\n\t.L800D357C:\n\t.word 0x9202FFF7\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x02202021\n\t.word 0x92020000\n\t.word 0x0C034CD1\n\t.word 0xA2020001\n\t.word 0xA2020000\n\t.L800D359C:\n\t.word 0x26730001\n\t.word 0x2610006C\n\t.word 0x2A620003\n\t.word 0x1440FFF4\n\t.word 0x2631006C\n\t.word 0x24021000\n\t.word 0x08034D8D\n\t.word 0xA6A20004\n\t.L800D35BC:\n\t.word 0x86A20000\n\t.word 0x00000000\n\t.word 0x1040001B\n\t.word 0x3C028010\n\t.word 0x24513420\n\t.word 0x00009821\n\t.word 0x26300052\n\t.L800D35D8:\n\t.word 0x9202FFF7\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E02FFBA\n\t.word 0x8E03FFBE\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x92050000\n\t.word 0x0C034CC3\n\t.word 0x02202021\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x0C034CD1\n\t.word 0x02202021\n\t.word 0xA2020000\n\t.L800D3620:\n\t.word 0x26730001\n\t.word 0x2610006C\n\t.word 0x2A620003\n\t.word 0x1440FFEA\n\t.word 0x2631006C\n\t.L800D3634:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

/**
 * @brief Feed the three D_80103420 records to the stat handlers.
 *
 * For every record whose flag byte is set, passes the current value through
 * func_800D1F70 and func_800D2044 with a growing stack argument.
 *
 * @return The last value produced by func_800D2044.
 */
s32 func_800D365C(s32 a0, s32 a1) {
    u8 *p = D_80103420;
    s32 i = 0;
    s32 offset = 0;

    for (; i < 3; i++) {
        if (p[0x49] != 0) {
            a1 = func_800D1F70(a0, a1, (s32)p, 0xE3, offset + 0xAC);
            a1 = func_800D2044(a0, a1, (s32)p, 0x103, offset + 0xAC);
            offset += 0xD;
        }
        p += 0x6C;
    }
    return a1;
}

/**
 * @brief Clamp a0 and call getMenuString with offset.
 *
 * If a0 >= 0x20, subtracts 0x10 to wrap it back. Then calls
 * getMenuString with the adjusted value plus 0x39.
 *
 * @param a0 Input index, clamped if >= 0x20.
 */
void func_800D3708(s32 a0) {
    if (a0 >= 0x20) {
        a0 -= 0x10;
    }
    getMenuString(a0 + 0x39);
}

__asm__(".globl func_800D3734\nfunc_800D3734:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x8FA4003C\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB20020\n\t.word 0x00E09021\n\t.word 0xAFBF0024\n\t.word 0x28820020\n\t.word 0x14400004\n\t.word 0x00801821\n\t.word 0x8CC60010\n\t.word 0x08034DDE\n\t.word 0x3063001F\n\t.L800D3770:\n\t.word 0x8CC6000C\n\t.word 0x3063001F\n\t.L800D3778:\n\t.word 0x24020001\n\t.word 0x00621004\n\t.word 0x00C21024\n\t.word 0x1040000D\n\t.word 0x02001021\n\t.word 0x0C034DC2\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x02002821\n\t.word 0x8FA70038\n\t.word 0x02403021\n\t.word 0x0C033B8D\n\t.word 0xAFA20014\n\t.word 0x00408021\n\t.word 0x02001021\n\t.L800D37BC:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA4 */

__asm__(".globl func_800D37D8\nfunc_800D37D8:\n\t.word 0x27BDFFC0\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0x3C028010\n\t.word 0xAFB20020\n\t.word 0x24523420\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFBF0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0x0C033CB4\n\t.word 0xAFB1001C\n\t.word 0x00402821\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0x10400049\n\t.word 0x241500E0\n\t.word 0x00402021\n\t.word 0x00801821\n\t.word 0x04810002\n\t.word 0x02A0B821\n\t.word 0x2483003F\n\t.L800D383C:\n\t.word 0x00031983\n\t.word 0x3C028008\n\t.word 0x244237B0\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x00000000\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021900\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442003F\n\t.L800D3874:\n\t.word 0x00021183\n\t.word 0x245500E0\n\t.word 0x0040B021\n\t.word 0x2AC20006\n\t.word 0x14400022\n\t.word 0x02802021\n\t.word 0x00008821\n\t.word 0x26500053\n\t.word 0x02209821\n\t.L800D3898:\n\t.word 0x9202FFF6\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x02802021\n\t.word 0x02403021\n\t.word 0x02E03821\n\t.word 0x266200AD\n\t.word 0x92030000\n\t.word 0x2673000D\n\t.word 0xAFA20010\n\t.word 0x0C034DCD\n\t.word 0xAFA30014\n\t.word 0x00402821\n\t.L800D38CC:\n\t.word 0x26310001\n\t.word 0x2610006C\n\t.word 0x2A220003\n\t.word 0x1440FFEF\n\t.word 0x2652006C\n\t.word 0x02802021\n\t.word 0x2786003C\n\t.word 0x240200DA\n\t.word 0xA782003C\n\t.word 0x240200A4\n\t.word 0xA782003E\n\t.word 0x24020034\n\t.word 0xA7960040\n\t.word 0x0C033BE8\n\t.word 0xA7820042\n\t.word 0x00402821\n\t.word 0x02802021\n\t.L800D3910:\n\t.word 0x26A2FFFA\n\t.word 0xA782003C\n\t.word 0x24020008\n\t.word 0xA7820040\n\t.word 0x240200A4\n\t.word 0xA782003E\n\t.word 0x24020034\n\t.word 0xA7820042\n\t.word 0x24020001\n\t.word 0xAFA20010\n\t.word 0x8F870000\n\t.word 0x0C00ACE8\n\t.word 0x2786003C\n\t.word 0x00402821\n\t.L800D3948:\n\t.word 0x3C028010\n\t.word 0x24523420\n\t.word 0x00008821\n\t.word 0x26500052\n\t.word 0x02209821\n\t.L800D395C:\n\t.word 0x9202FFF7\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x02802021\n\t.word 0x02403021\n\t.word 0x02A03821\n\t.word 0x266200AD\n\t.word 0x92030000\n\t.word 0x2673000D\n\t.word 0xAFA20010\n\t.word 0x0C034DCD\n\t.word 0xAFA30014\n\t.word 0x00402821\n\t.L800D3990:\n\t.word 0x26310001\n\t.word 0x2610006C\n\t.word 0x2A220003\n\t.word 0x1440FFEF\n\t.word 0x2652006C\n\t.word 0x02802021\n\t.word 0x2786003C\n\t.word 0x240200DA\n\t.word 0xA782003C\n\t.word 0x240200A4\n\t.word 0xA782003E\n\t.word 0x24020058\n\t.word 0xA7820040\n\t.word 0x24020034\n\t.word 0x0C033BE8\n\t.word 0xA7820042\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x228 */

__asm__(".globl func_800D3A00\nfunc_800D3A00:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0x3C028010\n\t.word 0x24443420\n\t.word 0x3C038010\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x24723240\n\t.word 0x94623240\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.L800D3A48:\n\t.word 0x86530002\n\t.word 0x00000000\n\t.word 0x16600005\n\t.word 0x02001021\n\t.word 0xA0800052\n\t.word 0xA08000BE\n\t.word 0x08034EE6\n\t.word 0xA080012A\n\t.L800D3A68:\n\t.word 0xA7800046\n\t.word 0x92420006\n\t.word 0x00000000\n\t.word 0x1040000E\n\t.word 0x26310008\n\t.word 0x24020052\n\t.word 0xA7820044\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x240600DA\n\t.word 0x0C033B7E\n\t.word 0x240700A4\n\t.word 0x02202021\n\t.word 0x00402821\n\t.word 0x0C034DF6\n\t.word 0x02403021\n\t.word 0x08034EB7\n\t.word 0x00408021\n\t.L800D3AB0:\n\t.word 0x2402005B\n\t.word 0xA7820044\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x240600DA\n\t.word 0x0C033B7E\n\t.word 0x240700A4\n\t.word 0x02202021\n\t.word 0x0C034D97\n\t.word 0x00402821\n\t.word 0x00408021\n\t.L800D3ADC:\n\t.word 0x3C028010\n\t.word 0x24443420\n\t.word 0x00002821\n\t.word 0x27A30010\n\t.word 0x240200DA\n\t.word 0xA7820034\n\t.word 0x240200A4\n\t.word 0xA7820036\n\t.word 0x2402005E\n\t.word 0xA7820038\n\t.word 0x24020034\n\t.word 0xA782003A\n\t.word 0x24020008\n\t.word 0xA3820023\n\t.L800D3B14:\n\t.word 0x24A50001\n\t.word 0x94820046\n\t.word 0x2484006C\n\t.word 0xA4620000\n\t.word 0x28A20003\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x06600005\n\t.word 0x2A621001\n\t.word 0x10400004\n\t.word 0x24061000\n\t.word 0x08034ED3\n\t.word 0x02603021\n\t.L800D3B48:\n\t.word 0x00003021\n\t.L800D3B4C:\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x0C033C70\n\t.word 0x00003821\n\t.word 0x00408021\n\t.word 0x3C028010\n\t.word 0x24443420\n\t.word 0x00002821\n\t.word 0x27A30010\n\t.L800D3B70:\n\t.word 0x94620000\n\t.word 0x24630002\n\t.word 0x24A50001\n\t.word 0xA4820046\n\t.word 0x28A20003\n\t.word 0x1440FFFA\n\t.word 0x2484006C\n\t.word 0x0C034BBD\n\t.word 0x2784003C\n\t.word 0x02001021\n\t.L800D3B98:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

/**
 * @brief Initialize D_80103240 struct and register task handler.
 *
 * Zeros all fields of the D_80103240 state struct, then registers
 * func_800D33F8 and func_800D3A00 as task handlers via func_800D5C28,
 * and calls func_800D33F8 to start processing.
 */
void func_800D3BB8(void) {
    s32 base = (s32)D_80103240;
    *(u8 *)(base + 7) = 0;
    *(u8 *)(base + 6) = 0;
    *(u16 *)(base) = 0;
    *(u16 *)(base + 2) = 0;
    *(u8 *)(base + 6) = 0;
    *(u16 *)(base + 4) = 0;
    func_800D5C28(5, (s32)func_800D33F8, (s32)func_800D3A00, 0);
    func_800D33F8();
}

/**
 * @brief Compute pointer into entity table from D_80103308 fields.
 *
 * Reads entity index from D_80103308+0x14 and sub-index from D_80103308+0x13,
 * then returns D_8007873E + entity_index * 464 + sub_index * 4.
 *
 * @return Computed entity field pointer.
 */
/**
 * @brief Get entity field pointer from D_80103308 config.
 *
 * Reads the signed entity index from D_80103308+0x14 and the unsigned
 * sub-field index from D_80103308+0x13. Returns pointer into
 * D_8007873E at index * 464 + sub * 4.
 *
 * @return Pointer to entity field (as integer).
 */
BattleCommand *func_800D3C14(void) {
    u8 *base = D_80103308;
    s32 idx = *(s8 *)(base + 0x14);
    u8 sub = base[0x13];

    return &g_battleChars.chars[idx].abilityCommands[sub];
}

/**
 * @brief Return the address of D_80102E40.
 *
 * @return Address of D_80102E40 as an integer.
 */
s32 func_800D3C50(void) {
    return (s32)D_80102E40;
}

/**
 * @brief Read word at offset 4 from entry in D_80102E40 table.
 *
 * @param index Entry index (stride 12).
 * @return Word at offset 4 of the entry.
 */
s32 func_800D3C5C(s32 index) {
    u8 *base = (u8 *)func_800D3C50();
    return *(s32 *)(base + index * 12 + 4);
}

/**
 * @brief Read halfword at offset 2 from entry in D_80102E40 table.
 *
 * @param index Entry index (stride 12).
 * @return Halfword at offset 2 of the entry.
 */
u16 func_800D3C98(s32 index) {
    u8 *base = (u8 *)func_800D3C50();
    return *(u16 *)(base + index * 12 + 2);
}

/**
 * @brief Read halfword at offset 8 from entry in D_80102E40 table.
 *
 * @param index Entry index (stride 12).
 * @return Halfword at offset 8 of the entry.
 */
u16 func_800D3CD4(s32 index) {
    u8 *base = (u8 *)func_800D3C50();
    return *(u16 *)(base + index * 12 + 8);
}

/**
 * @brief Clear D_80102E70 to zero.
 */
void func_800D3D10(void) {
    *(s32 *)D_80102E70 = 0;
}

/**
 * @brief Decrement D_80102E70 if it is positive.
 */
void func_800D3D1C(void) {
    s32 val = *(s32 *)D_80102E70;
    if (val > 0) {
        *(s32 *)D_80102E70 = val - 1;
    }
}

/**
 * @brief Return the word value at D_80102E70.
 *
 * @return Current value of D_80102E70.
 */
s32 func_800D3D3C(void) {
    return *(s32 *)D_80102E70;
}

__asm__(".globl func_800D3D4C\nfunc_800D3D4C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB60030\n\t.word 0x00A0B021\n\t.word 0xAFBF0034\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C034F14\n\t.word 0xAFB00018\n\t.word 0x00409021\n\t.word 0x3C038010\n\t.word 0x8C622E70\n\t.word 0x00000000\n\t.word 0x18400015\n\t.word 0x00008821\n\t.word 0x2414FF7F\n\t.word 0x00609821\n\t.word 0x26500001\n.L800D3DA0:\n\t.word 0x12C00002\n\t.word 0x00002021\n\t.word 0x02202021\n.L800D3DAC:\n\t.word 0x26310001\n\t.word 0x96020001\n\t.word 0x92070000\n\t.word 0x2610000C\n\t.word 0x02A02821\n\t.word 0x92460000\n\t.word 0x00541024\n\t.word 0x0C0297C9\n\t.word 0xAFA20010\n\t.word 0x8E622E70\n\t.word 0x00000000\n\t.word 0x0222102A\n\t.word 0x1440FFF0\n\t.word 0x2652000C\n.L800D3DE4:\n\t.word 0x0C034F44\n\t.word 0x00000000\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

/**
 * @brief Call func_800D3D4C with a1 = 1.
 *
 * @param a0 First argument passed through.
 */
void func_800D3E18(s32 a0) {
    func_800D3D4C(a0, 1);
}

/**
 * @brief Call func_800D3D4C with a1 = 0.
 *
 * @param a0 First argument passed through.
 */
void func_800D3E38(s32 a0) {
    func_800D3D4C(a0, 0);
}

/**
 * @brief Enqueue a sound/effect command into the command buffer.
 *
 * Calls func_800D3C50 to get the buffer base, then stores a new entry
 * at index D_80102E70 (stride 12), incrementing the count. Each entry
 * holds type, channel, value, pointer, and duration fields.
 *
 * @param a0 Command type (byte).
 * @param a1 Channel index (byte).
 * @param a2 Value parameter (halfword).
 * @param a3 Data pointer (word).
 * @param a4 Duration (halfword, 5th arg on stack).
 */
void func_800D3E58(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    u8 *base = (u8 *)func_800D3C50();
    s32 idx = *(s32 *)D_80102E70;
    *(s32 *)D_80102E70 = idx + 1;
    base += idx * 12;
    *(u8 *)(base + 0) = a0;
    *(u8 *)(base + 1) = a1;
    *(u16 *)(base + 2) = a2;
    *(s32 *)(base + 4) = a3;
    *(u16 *)(base + 8) = a4;
}

__asm__(".globl func_800D3EE8\nfunc_800D3EE8:\n\t.word 0x27BDFFE8\n\t.word 0x3C028010\n\t.word 0xAFB00010\n\t.word 0x24503308\n\t.word 0x24020013\n\t.word 0xAFBF0014\n\t.word 0xA202002B\n\t.word 0x24020004\n\t.word 0xA382002D\n\t.word 0x3C028010\n\t.word 0x00002021\n\t.word 0x0C033B43\n\t.word 0xAC403338\n\t.word 0x82030014\n\t.word 0xA6000024\n\t.word 0x0460000D\n\t.word 0xA6000018\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x3C038008\n\t.word 0x2463873E\n\t.word 0x00432021\n\t.word 0x24630010\n\t.word 0x00431021\n\t.word 0xAE040004\n\t.word 0xAE020008\n.L800D3F5C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_800D3F70(void) {
}

__asm__(".globl func_800D3F78\nfunc_800D3F78:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x2407FFFF\n\t.word 0x3C028010\n\t.word 0xAFB00010\n\t.word 0x24503308\n\t.word 0x24020017\n\t.word 0x3C088010\n\t.word 0xAFBF0014\n\t.word 0xA202002B\n\t.word 0xA6000024\n\t.word 0x9783001C\n\t.word 0x24020004\n\t.word 0xAD003338\n\t.word 0xA382002D\n\t.word 0xAD003338\n\t.word 0x3063FFFB\n\t.word 0x0C0341D8\n\t.word 0xA783001C\n\t.word 0x24040002\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x0C03570A\n\t.word 0x00A03821\n\t.word 0x0C033B43\n\t.word 0x00002021\n\t.word 0x82030014\n\t.word 0x00000000\n\t.word 0x0460000C\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x3C038008\n\t.word 0x2463873E\n\t.word 0x00432021\n\t.word 0x24630010\n\t.word 0x00431021\n\t.word 0xAE040004\n\t.word 0xAE020008\n.L800D4024:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_800D4038\nfunc_800D4038:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x2407FFFF\n\t.word 0xAFB00010\n\t.word 0x3C108010\n\t.word 0x26103308\n\t.word 0x24020004\n\t.word 0xAFB10014\n\t.word 0x3C118010\n\t.word 0xAFBF001C\n\t.word 0xA2120014\n\t.word 0xA382002D\n\t.word 0x0C0341D8\n\t.word 0xAE203338\n\t.word 0x2402FFFE\n\t.word 0xAE203338\n\t.word 0xA2020015\n\t.word 0xA6000010\n\t.word 0xA200002B\n\t.word 0xA6000024\n\t.word 0xA200001A\n\t.word 0x06410003\n\t.word 0xA6000018\n\t.word 0x0C033CCF\n\t.word 0x00000000\n\t.L800D40AC:\n\t.word 0x0C035761\n\t.word 0x24040004\n\t.word 0x0C035761\n\t.word 0x24040003\n\t.word 0x24040002\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x0C03570A\n\t.word 0x00A03821\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

/**
 * @brief Read battle state value or return -1.
 *
 * If the halfword at D_80103308+0x10 equals 0x1000, returns the
 * signed byte at D_80103308+0x14. Otherwise returns -1.
 *
 * @return Battle state byte or -1.
 */
s32 func_800D40EC(void) {
    s32 base = (s32)D_80103308;
    if (*(s16 *)(base + 0x10) == 0x1000) {
        return *(s8 *)(base + 0x14);
    }
    return -1;
}

/**
 * @brief Read battle state value or return -1 (zero check).
 *
 * If the halfword at D_80103308+0x10 is non-zero, returns the
 * signed byte at D_80103308+0x14. Otherwise returns -1.
 *
 * @return Battle state byte or -1.
 */
s32 func_800D4110(void) {
    s32 base = (s32)D_80103308;
    if (*(s16 *)(base + 0x10) != 0) {
        return *(s8 *)(base + 0x14);
    }
    return -1;
}

__asm__(".globl func_800D4134\nfunc_800D4134:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0x02002021\n\t.word 0xAFBF0020\n\t.word 0x0C0288D8\n\t.word 0xAFB20018\n\t.word 0x0C02A4DC\n\t.word 0x02002021\n\t.word 0x02209021\n\t.word 0xA262002A\n.L800D4170:\n\t.word 0x8E620004\n\t.word 0x00128080\n\t.word 0x02021021\n\t.word 0x90440000\n\t.word 0x0C0083BD\n\t.word 0x00000000\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x00401821\n\t.word 0x0223102B\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00608821\n.L800D41A4:\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0x90420003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0x90440000\n\t.word 0x0C0083BD\n\t.word 0x00000000\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x00401821\n\t.word 0x0223102B\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00608821\n.L800D41F4:\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FFDC\n\t.word 0x2622001B\n\t.word 0x00021042\n\t.word 0x00021040\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

/**
 * @brief Clear 21 bytes in a structure (offsets 0x54-0x68).
 *
 * Zeroes 16 bytes at a0+0x54, 4 bytes at a0+0x64, and 1 byte at a0+0x68
 * using two countdown loops and a final store.
 *
 * @param a0 Base pointer to structure.
 */
void func_800D422C(s32 a0) {
    register s32 i asm("$2") = 0xF;
    register s32 ptr asm("$3") = a0 + 0xF;
    do {
        *(u8 *)(ptr + 0x54) = 0;
        i--;
        ptr--;
    } while (i >= 0);
    i = 3;
    ptr = a0 + 3;
    do {
        *(u8 *)(ptr + 0x64) = 0;
        i--;
        ptr--;
    } while (i >= 0);
    *(u8 *)(a0 + 0x68) = 0;
}

/**
 * @brief Conditionally call func_800D422C based on the cursor config flag.
 *
 * If @ref CONFIG_CURSOR is clear, calls func_800D422C
 * with the passed pointer.
 *
 * @param a0 Base pointer passed through to func_800D422C.
 */
void func_800D4264(s32 a0) {
    if ((g_gameState.config.flags & CONFIG_CURSOR) == 0) {
        func_800D422C(a0);
    }
}

__asm__(".section .rodata\n.align 3\n.globl jtbl_80099A64\njtbl_80099A64:\n\t.word 0x800D4440\n\t.word 0x800D44DC\n\t.word 0x800D4494\n\t.word 0x800D44FC\n\t.word 0x800D456C\n\t.word 0x800D45BC\n\t.word 0x800D451C\n\t.word 0x800D4594\n\t.word 0x800D4544\n\t.word 0x00000000\n.section .text\n.globl func_800D4294\nfunc_800D4294:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0x9222001A\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x00009021\n\t.word 0x92020003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x24020040\n\t.word 0x8E300008\n\t.word 0x080350BA\n\t.word 0xA222001A\n.L800D42E4:\n\t.word 0xA220001A\n.L800D42E8:\n\t.word 0x24040004\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x24040003\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x92020003\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x144000BC\n\t.word 0x00000000\n\t.word 0x92020000\n\t.word 0x00000000\n\t.word 0x104000B8\n\t.word 0x00000000\n\t.word 0x92020001\n\t.word 0x92130002\n\t.word 0x3043001F\n\t.word 0x30420020\n\t.word 0x10400039\n\t.word 0x2C620009\n\t.word 0x9222001A\n\t.word 0x92040003\n\t.word 0x0002382B\n\t.word 0x32620080\n\t.word 0x1040002C\n\t.word 0x00000000\n\t.word 0x0C03698B\n\t.word 0x30840001\n\t.word 0x00409021\n\t.word 0x32620040\n\t.word 0x1040000F\n\t.word 0x24030003\n\t.word 0x24110008\n\t.word 0x24040001\n\t.word 0x00641004\n.L800D4378:\n\t.word 0x02421024\n\t.word 0x14400007\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x28620007\n\t.word 0x1440FFFA\n\t.word 0x00641004\n\t.word 0x080350ED\n\t.word 0x02602021\n.L800D439C:\n\t.word 0x080350EC\n\t.word 0x00638804\n.L800D43A4:\n\t.word 0x82230014\n\t.word 0x24020001\n\t.word 0x00628804\n.L800D43B0:\n\t.word 0x02602021\n.L800D43B4:\n\t.word 0x0C036FE1\n\t.word 0x3405FFFF\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x0C036C50\n\t.word 0x00403821\n\t.word 0x0C036C92\n\t.word 0x00408821\n\t.word 0x00002821\n\t.word 0x3226FFFF\n\t.word 0x00A03821\n\t.word 0x24120002\n\t.word 0x92040000\n\t.word 0x3042FFFF\n\t.word 0x0C034F96\n\t.word 0xAFA20010\n\t.word 0x0803517A\n\t.word 0x00000000\n.L800D4400:\n\t.word 0x82240014\n\t.word 0x92050000\n\t.word 0x92060001\n\t.word 0x0C0359D3\n\t.word 0x00000000\n\t.word 0x0803517A\n\t.word 0x00000000\n.L800D441C:\n\t.word 0x1040006D\n\t.word 0x3C02800A\n\t.word 0x24429A64\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n.L800D4440:\n\t.word 0x92050000\n\t.word 0x24020024\n\t.word 0x10A20006\n\t.word 0x24070001\n\t.word 0x24020025\n\t.word 0x10A20005\n\t.word 0x24050001\n\t.word 0x0803511E\n\t.word 0x24060020\n.L800D4464:\n\t.word 0x0803511C\n\t.word 0x24070002\n.L800D446C:\n\t.word 0x24070003\n.L800D4470:\n\t.word 0x24050001\n\t.word 0x24060020\n.L800D4478:\n\t.word 0x3C02800E\n\t.word 0x82240014\n\t.word 0x24428E88\n\t.word 0x0C0363AB\n\t.word 0xAFA20010\n\t.word 0x0803517A\n\t.word 0x00000000\n.L800D4494:\n\t.word 0x92030000\n\t.word 0x24020024\n\t.word 0x14620008\n\t.word 0x24050002\n\t.word 0x82240014\n\t.word 0x24060020\n\t.word 0x3C07800D\n\t.word 0x0C035BC4\n\t.word 0x24E76E8C\n\t.word 0x0803517A\n\t.word 0x00000000\n.L800D44C0:\n\t.word 0x82240014\n\t.word 0x24060020\n\t.word 0x3C07800D\n\t.word 0x0C035BA6\n\t.word 0x24E76E8C\n\t.word 0x0803517A\n\t.word 0x00000000\n.L800D44DC:\n\t.word 0x82240014\n\t.word 0x24050003\n\t.word 0x24060010\n\t.word 0x3C07800D\n\t.word 0x0C035ABD\n\t.word 0x24E76AC8\n\t.word 0x0803517A\n\t.word 0x00000000\n.L800D44FC:\n\t.word 0x82240014\n\t.word 0x92050000\n\t.word 0x92060002\n\t.word 0x92070003\n\t.word 0x0C0362AC\n\t.word 0x00000000\n\t.word 0x0803517A\n\t.word 0x00000000\n.L800D451C:\n\t.word 0x24060004\n\t.word 0x3C02800E\n\t.word 0x82240014\n\t.word 0x92050000\n\t.word 0x9227002A\n\t.word 0x2442034C\n\t.word 0x0C038194\n\t.word 0xAFA20010\n\t.word 0x0803517A\n\t.word 0x00000000\n.L800D4544:\n\t.word 0x24060004\n\t.word 0x3C02800E\n\t.word 0x82240014\n\t.word 0x92050000\n\t.word 0x9227002A\n\t.word 0x2442034C\n\t.word 0x0C0381A5\n\t.word 0xAFA20010\n\t.word 0x0803517A\n\t.word 0x00000000\n.L800D456C:\n\t.word 0x24060004\n\t.word 0x3C02800E\n\t.word 0x82240014\n\t.word 0x92050000\n\t.word 0x9227002A\n\t.word 0x2442034C\n\t.word 0x0C0381B6\n\t.word 0xAFA20010\n\t.word 0x0803517A\n\t.word 0x00000000\n.L800D4594:\n\t.word 0x24060004\n\t.word 0x3C02800E\n\t.word 0x82240014\n\t.word 0x92050000\n\t.word 0x9227002A\n\t.word 0x2442034C\n\t.word 0x0C038183\n\t.word 0xAFA20010\n\t.word 0x0803517A\n\t.word 0x00000000\n.L800D45BC:\n\t.word 0x82240014\n\t.word 0x92050000\n\t.word 0x0C038486\n\t.word 0x00000000\n\t.word 0x0803517A\n\t.word 0x00000000\n.L800D45D4:\n\t.word 0x82240014\n\t.word 0x92050000\n\t.word 0x92060001\n\t.word 0x0C0359D3\n\t.word 0x00000000\n.L800D45E8:\n\t.word 0x0C034475\n\t.word 0x24040002\n\t.word 0x16400007\n\t.word 0x02401021\n\t.word 0x08035183\n\t.word 0x24120001\n.L800D4600:\n\t.word 0x0C034475\n\t.word 0x24040005\n\t.word 0x00009021\n.L800D460C:\n\t.word 0x02401021\n.L800D4610:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x39C */

__asm__(".globl func_800D4630\nfunc_800D4630:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0x92630003\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x14400035\n\t.word 0x00009021\n\t.word 0x30620008\n\t.word 0x10400017\n\t.word 0x00000000\n\t.word 0x82040014\n\t.word 0x0C02A2BF\n\t.word 0x00000000\n\t.word 0x9203001B\n\t.word 0x00402021\n\t.word 0x10830002\n\t.word 0x00000000\n\t.word 0xA220005B\n.L800D4694:\n\t.word 0x9222005B\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x14400002\n\t.word 0x2482FFFF\n\t.word 0xA222005B\n.L800D46AC:\n\t.word 0xA204001B\n\t.word 0x9203001B\n\t.word 0x24020007\n\t.word 0xA202001C\n\t.word 0x2402004C\n\t.word 0x10600002\n\t.word 0xA2020020\n\t.word 0x24120001\n.L800D46CC:\n\t.word 0x92620003\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400018\n\t.word 0x02401021\n\t.word 0x82040014\n\t.word 0x0C02A2DF\n\t.word 0x00000000\n\t.word 0x9203001B\n\t.word 0x00402021\n\t.word 0x10830002\n\t.word 0x00000000\n\t.word 0xA220005A\n.L800D4700:\n\t.word 0x9222005A\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x14400002\n\t.word 0x2482FFFF\n\t.word 0xA222005A\n.L800D4718:\n\t.word 0xA204001B\n\t.word 0x9203001B\n\t.word 0x24020006\n\t.word 0xA202001C\n\t.word 0x2402004A\n\t.word 0x10600002\n\t.word 0xA2020020\n\t.word 0x24120001\n.L800D4738:\n\t.word 0x02401021\n.L800D473C:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x12C */

__asm__(".globl func_800D475C\nfunc_800D475C:\n\t.word 0x27BDFFC0\n\t.word 0x3C028010\n\t.word 0xAFB20020\n\t.word 0x24523308\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0x0C03748E\n\t.word 0xAFB00018\n\t.word 0x1440036D\n\t.word 0x24020004\n\t.word 0x8383002D\n\t.word 0x00000000\n\t.word 0x14620008\n\t.word 0x0000B821\n\t.word 0x97880010\n\t.word 0x00000000\n\t.word 0xA7A80010\n\t.word 0x97970012\n\t.word 0x97960014\n\t.word 0x080351F4\n\t.word 0x00000000\n\t.L800D47C8:\n\t.word 0xA7A00010\n\t.word 0x02E0B021\n\t.L800D47D0:\n\t.word 0x97A80010\n\t.word 0x00000000\n\t.word 0x3102A000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x32F7AFFF\n\t.word 0x32D6AFFF\n\t.L800D47EC:\n\t.word 0x82440014\n\t.word 0x3C028010\n\t.word 0x0C0344D7\n\t.word 0x24553420\n\t.word 0x14400012\n\t.word 0x00002021"); /* 0xA8 */

__asm__(".section .rodata\n.align 3\n.globl jtbl_80099A8C\njtbl_80099A8C:\n\t.word 0x800D4960\n\t.word 0x800D4A10\n\t.word 0x800D4A24\n\t.word 0x800D4AF4\n\t.word 0x800D4AFC\n\t.word 0x800D4B74\n\t.word 0x800D4BA4\n\t.word 0x800D4BAC\n\t.word 0x800D4E9C\n\t.word 0x800D4F9C\n\t.word 0x800D5048\n\t.word 0x800D5074\n\t.word 0x800D5258\n\t.word 0x800D52C8\n\t.word 0x800D5304\n\t.word 0x800D5334\n\t.word 0x800D535C\n\t.word 0x800D53B8\n\t.word 0x800D53E0\n\t.word 0x800D5434\n\t.word 0x800D5464\n\t.word 0x800D54B4\n\t.word 0x800D5514\n\t.word 0x800D54C0\n\t.word 0x800D54F8\n.section .text\n.globl func_800D4804\nfunc_800D4804:\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x82440014\n\t.word 0x3C028010\n\t.word 0x0C034487\n\t.word 0xAC403338\n\t.word 0xA2420014\n\t.word 0x2402FFFF\n\t.word 0xA2420015\n\t.word 0xA6400010\n\t.word 0xA240002B\n\t.word 0xA6400024\n\t.word 0xA240001A\n\t.word 0x08035553\n\t.word 0xA6400018\n.L800D4848:\n\t.word 0x82450014\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00651823\n\t.word 0x00031880\n\t.word 0x00651023\n\t.word 0x00021080\n\t.word 0x0055A821\n\t.word 0x00651821\n\t.word 0x00031900\n\t.word 0x3C028008\n\t.word 0x24428720\n\t.word 0x92A40049\n\t.word 0x00000000\n\t.word 0x14800013\n\t.word 0x0062F021\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x82440014\n\t.word 0x3C028010\n\t.word 0xAC403338\n\t.word 0x0C034487\n\t.word 0xA240001A\n\t.word 0xA2420014\n\t.word 0x2402FFFF\n\t.word 0xA2420015\n\t.word 0xA6400010\n\t.word 0xA240002B\n\t.word 0xA6400024\n\t.word 0x08035553\n\t.word 0xA6400018\n.L800D48D0:\n\t.word 0x82420015\n\t.word 0x00000000\n\t.word 0x1045000E\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x24020199\n\t.word 0xA240002B\n\t.word 0xA6420010\n\t.word 0xA6400024\n\t.word 0xA6400018\n\t.word 0xA240001A\n\t.word 0x92A20054\n\t.word 0x00000000\n\t.word 0xA2420013\n.L800D4914:\n\t.word 0x92420014\n\t.word 0x86430010\n\t.word 0x00000000\n\t.word 0x1060030A\n\t.word 0xA2420015\n\t.word 0x2654002B\n\t.word 0x9244002B\n.L800D4930:\n\t.word 0x00000000\n\t.word 0x308300FF\n\t.word 0x2C620019\n\t.word 0x104002F5\n\t.word 0x3C02800A\n\t.word 0x24429A8C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n.L800D4960:\n\t.word 0x3C028010\n\t.word 0x0C034F44\n\t.word 0xAC403338\n\t.word 0x0C035099\n\t.word 0x02A02021\n\t.word 0x02402021\n\t.word 0x82450014\n\t.word 0x92A60054\n\t.word 0x24020199\n\t.word 0xA6400024\n\t.word 0xA6400018\n\t.word 0xA240001A\n\t.word 0xA6420010\n\t.word 0x00A01821\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0xA2460013\n\t.word 0x3C068008"); /* 0x1B0 */

__asm__(".globl func_800D49B4\nfunc_800D49B4:\n\t.word 0x24C6873E\n\t.word 0x00461021\n\t.word 0xAE420004\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x24C60010\n\t.word 0x00461021\n\t.word 0x0C03504D\n\t.word 0xAE420008\n\t.word 0xA2420021\n\t.word 0x2442FFF0\n\t.word 0xA2420022\n\t.word 0x2402FFFF\n\t.word 0xA382002B\n\t.word 0x8F820020\n\t.word 0x2403FF0F\n\t.word 0x00431024\n\t.word 0xAF820020\n\t.word 0x24020001\n\t.word 0xA2820000\njlabel .L800D4A10\n\t.word 0x3C028010\n\t.word 0xA2400017\n\t.word 0xAC403338\n\t.word 0x24020002\n\t.word 0xA2820000\njlabel .L800D4A24\n\t.word 0x92420017\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420017\n\t.word 0x304200FF\n\t.word 0x2C420006\n\t.word 0x1440001E\n\t.word 0x24040004\n\t.word 0x0C035742\n\t.word 0x24050003\n\t.word 0x24040003\n\t.word 0x0C035742\n\t.word 0x00802821\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x2402FFFF\n\t.word 0xA382002B\n\t.word 0x86430010\n\t.word 0x24020199\n\t.word 0x1462000F\n\t.word 0x00000000\n\t.word 0x8E420004\n\t.word 0x00000000\n\t.word 0x90420003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x24020010\n\t.word 0x24040015\n\t.word 0x080352AA\n\t.word 0xA242002C\n.L800D4AA0:\n\t.word 0x24040004\n\t.word 0xA240002C\n.L800D4AA8:\n\t.word 0x0C034475\n\t.word 0x00000000\n.L800D4AB0:\n\t.word 0x0803524C\n\t.word 0x24040003\n.L800D4AB8:\n\t.word 0x9242002C\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x2442FFFF\n\t.word 0x32C20020\n\t.word 0x10400292\n\t.word 0x27840034\n\t.word 0x0C0344D1\n\t.word 0x00000000\n\t.word 0x1040028E\n\t.word 0x27840034\n\t.word 0x08035484\n\t.word 0x00000000\n.L800D4AEC:\n\t.word 0x08035545\n\t.word 0xA242002C\njlabel .L800D4AF4\n\t.word 0x24020004\n\t.word 0xA2820000\njlabel .L800D4AFC\n\t.word 0x86500010\n\t.word 0x00000000"); /* 0x14C */

__asm__(".globl func_800D4B04\nfunc_800D4B04:\n\t.word 0x26100199\n\t.word 0x2A021000\n\t.word 0x14400009\n\t.word 0x24040004\n\t.word 0x24101000\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x24040003\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x24020005\n\t.word 0xA2820000\n.L800D4B34:\n\t.word 0x9242002C\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x2442FFFF\n\t.word 0x32C20020\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x0C0344D1\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x08035484\n\t.word 0x00000000\n.L800D4B68:\n\t.word 0xA242002C\n.L800D4B6C:\n\t.word 0x08035545\n\t.word 0xA6500010\njlabel .L800D4B74\n\t.word 0x0C034F44\n\t.word 0x00000000\n\t.word 0x24040004\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x24040003\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x0C035776\n\t.word 0x24040004\n\t.word 0x24020006\n\t.word 0xA2820000\njlabel .L800D4BA4\n\t.word 0x24020007\n\t.word 0xA2820000\njlabel .L800D4BAC\n\t.word 0x24020004\n\t.word 0xA382002D\n\t.word 0x92500013\n\t.word 0x8E510004\n\t.word 0x24020001\n\t.word 0xA2420023"); /* 0xC0 */

__asm__(".globl func_800D4BC4\nfunc_800D4BC4:\n\t.word 0x02209821\n\t.word 0x00101080\n\t.word 0x02228821\n\t.word 0x32E20040\n\t.word 0x10400020\n\t.word 0x02402021\n\t.word 0x02202821\n\t.word 0x02A03021\n\t.word 0xA2B00054\n\t.word 0x0C03518C\n\t.word 0xA6400018\n\t.word 0x10400005\n\t.word 0x02402021\n\t.word 0x0C00C352\n\t.word 0x24040002\n\t.word 0x0803524C\n\t.word 0x24040008\n.L800D4C08:\n\t.word 0x0C0350A5\n\t.word 0x02202821\n\t.word 0x00401821\n\t.word 0x24040001\n\t.word 0x1064000C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x1060FF41\n\t.word 0x2404000F\n\t.word 0x08035316\n\t.word 0x00000000\n.L800D4C38:\n\t.word 0x14620007\n\t.word 0x00000000\n\t.word 0xA2440023\n\t.word 0x0803524C\n\t.word 0x2404000C\n.L800D4C4C:\n\t.word 0xA2430023\n\t.word 0x0803524C\n\t.word 0x24040015\n.L800D4C58:\n\t.word 0x9242002C\n\t.word 0x00000000\n\t.word 0x1440000E\n\t.word 0x2442FFFF\n\t.word 0x32C20020\n\t.word 0x1040000D\n\t.word 0x32E21000\n\t.word 0x0C0344D1\n\t.word 0x00000000\n\t.word 0x10400009\n\t.word 0x32E21000\n\t.word 0x08035484\n\t.word 0x00000000\n.L800D4C8C:\n\t.word 0x08035343\n\t.word 0x00608021\n.L800D4C94:\n\t.word 0x08035362\n\t.word 0x00608021\n.L800D4C9C:\n\t.word 0xA242002C\n\t.word 0x32E21000\n.L800D4CA4:\n\t.word 0x1040001C\n\t.word 0x2603FFFF\n\t.word 0x0460000A\n\t.word 0x02002821\n\t.word 0x00031080\n\t.word 0x00532021\n.L800D4CBC:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x1440FFF1\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFA\n\t.word 0x2484FFFC\n.L800D4CD8:\n\t.word 0x28A20003\n\t.word 0x1040000A\n\t.word 0x24030003\n\t.word 0x2664000C\n.L800D4CE8:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x1440FFE6\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0x00A3102A\n\t.word 0x1440FFF9\n\t.word 0x2484FFFC\n.L800D4D08:\n\t.word 0x00A08021\n.L800D4D0C:\n\t.word 0xA2500013\n\t.word 0x0C034475\n\t.word 0x24040001\n.L800D4D18:\n\t.word 0x32E24000\n\t.word 0x1040001D\n\t.word 0x26030001\n\t.word 0x28620004\n\t.word 0x1040000B\n\t.word 0x02002821\n\t.word 0x00031080\n\t.word 0x00532021\n.L800D4D38:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x1440FFD4\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x28620004\n\t.word 0x1440FFF9\n\t.word 0x24840004\n.L800D4D58:\n\t.word 0x18A0000A\n\t.word 0x00001821\n\t.word 0x02602021\n.L800D4D64:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x1440FFC9\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x0065102A\n\t.word 0x1440FFF9\n\t.word 0x24840004"); /* 0x1C0 */

__asm__(".globl func_800D4D84\nfunc_800D4D84:\n\t.word 0x00A08021\n.L800D4D88:\n\t.word 0xA2500013\n\t.word 0x0C034475\n\t.word 0x24040001\n.L800D4D94:\n\t.word 0x97A80010\n\t.word 0x24022000\n\t.word 0x31037000\n\t.word 0x1462000E\n\t.word 0x00000000\n\t.word 0x92220003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x9250001A\n\t.word 0x00000000\n\t.word 0x26100008\n\t.word 0x2A020041\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x08035380\n\t.word 0x24100040\n.L800D4DDC:\n\t.word 0x9250001A\n\t.word 0x00000000\n\t.word 0x2610FFF8\n\t.word 0x06010003\n\t.word 0x00000000\n\t.word 0x08035380\n\t.word 0x00008021\n.L800D4DF8:\n\t.word 0x0C035776\n\t.word 0x24040004\n.L800D4E00:\n\t.word 0xA250001A\n\t.word 0x8383002D\n\t.word 0x24020004\n\t.word 0x1462000F\n\t.word 0x2404001D\n\t.word 0x24060001\n\t.word 0x92420013\n\t.word 0x00003821\n\t.word 0x00022840\n\t.word 0x00A22821\n\t.word 0x00052880\n\t.word 0x00A22821\n\t.word 0x0C0341D8\n\t.word 0x24A500A1\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021"); /* 0xC0 */

__asm__(".globl func_800D4E44\nfunc_800D4E44:\n\t.word 0x0C0341D8\n\t.word 0x24070002\n.L800D4E4C:\n\t.word 0x9242001A\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x92220003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x90440000\n\t.word 0x080353A2\n\t.word 0x00000000\n.L800D4E84:\n\t.word 0x92240000\n.L800D4E88:\n\t.word 0x0C0083CB\n\t.word 0x00000000\n\t.word 0x3C038010\n\t.word 0x08035545\n\t.word 0xAC623338\njlabel .L800D4E9C\n\t.word 0x00009821\n\t.word 0x02608821\n\t.word 0x82430014\n\t.word 0x3C028010\n\t.word 0xAC403338\n\t.word 0x9244001B\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x3C038008\n\t.word 0x24638728\n\t.word 0x00438021\n\t.word 0x10800011\n\t.word 0xAE50000C\n.L800D4EDC:\n\t.word 0x92040000\n\t.word 0x0C0083BD\n\t.word 0x00000000\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x00401821\n\t.word 0x0223102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00608821\n.L800D4F04:\n\t.word 0x26730001\n\t.word 0x9242001B\n\t.word 0x00000000\n\t.word 0x0262102A\n\t.word 0x1440FFF1\n\t.word 0x26100004\n.L800D4F1C:\n\t.word 0x26310012\n\t.word 0x2404FFFF"); /* 0xE0 */

__asm__(".globl func_800D4F24\nfunc_800D4F24:\n\t.word 0x24050001\n\t.word 0x2402007A\n\t.word 0x9243001B\n\t.word 0x00511023\n\t.word 0xA251001E\n\t.word 0xA242001D\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x2442000D\n\t.word 0x0C034211\n\t.word 0xA242001F\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x24040004\n\t.word 0x0C035742\n\t.word 0x24050003\n\t.word 0x24040003\n\t.word 0x0C035742\n\t.word 0x00802821\n\t.word 0x8FC20188\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0xAE420000\n\t.word 0x24020009\n\t.word 0xA2820000\njlabel .L800D4F9C\n\t.word 0x96420018\n\t.word 0x00000000\n\t.word 0x24420199\n\t.word 0xA6420018\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x28421000\n\t.word 0x1440000A\n\t.word 0x24040004\n\t.word 0x24050002\n\t.word 0x24021000\n\t.word 0x0C035742\n\t.word 0xA6420018\n\t.word 0x24040003\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x2402000A\n\t.word 0xA2820000\n.L800D4FE4:\n\t.word 0x8FC40188\n\t.word 0x3C020006\n\t.word 0x00822024\n\t.word 0x32C20010\n\t.word 0x10400005\n\t.word 0x24020006\n\t.word 0x0C034475\n\t.word 0x24040003\n\t.word 0x08035478\n\t.word 0x24040017\n.L800D500C:\n\t.word 0x9243001C\n\t.word 0x00000000\n\t.word 0x1462013F\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x1482006E\n\t.word 0x24040005\n\t.word 0x97C201B2\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x10400136\n\t.word 0x00000000\n\t.word 0x08035478\n\t.word 0x00000000\njlabel .L800D5048\n\t.word 0x9242001C\n\t.word 0x9243001B\n\t.word 0x02A22021\n\t.word 0x90820054\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x144000F2"); /* 0x140 */

__asm__(".globl func_800D5064\nfunc_800D5064:\n\t.word 0x2402000B\n\t.word 0x2462FFFF\n\t.word 0x0803550A\n\t.word 0xA0820054\njlabel .L800D5074\n\t.word 0x3C020006\n\t.word 0x8FD30188\n\t.word 0x9243001C\n\t.word 0x02629824\n\t.word 0x02A31021\n\t.word 0x90510054\n\t.word 0x24020006\n\t.word 0x14620010\n\t.word 0x32E21000\n\t.word 0x97C201B2\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400049\n\t.word 0x00002021\n\t.word 0x82440014\n\t.word 0x9250001B\n\t.word 0x0C02A2DF\n\t.word 0x00000000\n\t.word 0x16020043\n\t.word 0x00002021\n\t.word 0x9242001B\n\t.word 0x00000000\n\t.word 0x1040003F\n\t.word 0x32E21000\n.L800D50D4:\n\t.word 0x1040000A\n\t.word 0x32E24000\n\t.word 0x0C034475\n\t.word 0x24040001\n\t.word 0x2631FFFF\n\t.word 0x06210005\n\t.word 0x32E24000\n\t.word 0x9242001B\n\t.word 0x00000000\n\t.word 0x2451FFFF\n\t.word 0x32E24000\n.L800D5100:\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x0C034475\n\t.word 0x24040001\n\t.word 0x9242001B\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x00008821\n.L800D5128:\n\t.word 0x9242001C\n\t.word 0x00000000\n\t.word 0x02A21021\n\t.word 0xA0510054\n\t.word 0x8E43000C\n\t.word 0x00111080\n\t.word 0x00628021\n\t.word 0x92040000\n\t.word 0x0C0083CB\n\t.word 0x00000000\n\t.word 0x3C038010\n\t.word 0xAC623338\n\t.word 0x32E20040\n\t.word 0x1040000D\n\t.word 0x24020006\n\t.word 0x0C034475\n\t.word 0x24040002\n\t.word 0x02402021\n\t.word 0x0C0350A5\n\t.word 0x02002821\n\t.word 0x10400004\n\t.word 0x24020008\n\t.word 0xA2420023\n\t.word 0x0803524C\n\t.word 0x24040015\n.L800D518C:\n\t.word 0x0803524C\n\t.word 0x24040011\n.L800D5194:\n\t.word 0x9243001C\n\t.word 0x00000000\n\t.word 0x14620006\n\t.word 0x32C20010\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x16620007\n\t.word 0x00002021\n\t.word 0x32C20010\n.L800D51B8:\n\t.word 0x1040000F\n\t.word 0x32C20020\n\t.word 0x0C034475\n\t.word 0x24040003\n\t.word 0x00002021\n.L800D51CC:\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x24040017\n.L800D51E0:\n\t.word 0x86420018\n\t.word 0x24030001\n\t.word 0xA2430023\n\t.word 0x00021023\n\t.word 0x0803524C\n\t.word 0xA6420018\n.L800D51F8:\n\t.word 0x10400009\n\t.word 0x240200E1\n\t.word 0x0C0344D1\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x240200E1\n.L800D5210:\n\t.word 0x0C034475\n\t.word 0x24040007\n\t.word 0x0803524C\n\t.word 0x24040013\n.L800D5220:\n\t.word 0x24060001\n\t.word 0x00003821\n\t.word 0x00112840\n\t.word 0x00B12821\n\t.word 0x00052880\n\t.word 0x00B12821\n\t.word 0x9243001F\n\t.word 0x9244001D\n\t.word 0x00431023\n\t.word 0x24840007\n\t.word 0x0C0341D8\n\t.word 0x00452821\n\t.word 0x08035546\n\t.word 0x27840034\njlabel .L800D5258\n\t.word 0x82440014\n\t.word 0x0C034F86\n\t.word 0x00000000\n\t.word 0x24040002\n\t.word 0x0C035742\n\t.word 0x00802821\n\t.word 0x24040004\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x24040003\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x0C035761\n\t.word 0x24040004\n\t.word 0x0C035761\n\t.word 0x24040003\n\t.word 0x0C035761\n\t.word 0x24040002\n\t.word 0x0C036F22\n\t.word 0x00002021\n\t.word 0x00002021\n\t.word 0x0C034CBA\n\t.word 0x00802821\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x2402000D\n\t.word 0x08035545\n\t.word 0xA2820000\njlabel .L800D52C8\n\t.word 0x24050012\n\t.word 0x24060080\n\t.word 0x82440014\n\t.word 0x0C03456D\n\t.word 0x00003821\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x2402000E\n\t.word 0x08035545\n\t.word 0xA2820000\njlabel .L800D5304\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA382002B\n.L800D5318:\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x08035546\n\t.word 0x27840034\njlabel .L800D5334\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x2407FFFF\n\t.word 0x240200B4\n\t.word 0x0C0341D8\n\t.word 0xA6420024\n\t.word 0x24020010\n\t.word 0x08035545\n\t.word 0xA2820000\njlabel .L800D535C\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6420024\n\t.word 0x32C2F050\n\t.word 0x10400006\n\t.word 0x24040007\n\t.word 0x0C035776\n\t.word 0xA6400024\n\t.word 0x24020007\n\t.word 0xA240002C\n\t.word 0xA2820000\n.L800D538C:\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x1040005E\n\t.word 0x24040007\n\t.word 0x0C035776\n\t.word 0xA6400024\n\t.word 0x24020007\n\t.word 0xA240002C\n\t.word 0x08035545\n\t.word 0xA2820000\njlabel .L800D53B8\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x2407FFFF\n\t.word 0x240200B4\n\t.word 0x0C0341D8\n\t.word 0xA6420024\n\t.word 0x24020012\n\t.word 0x08035545\n\t.word 0xA2820000\njlabel .L800D53E0\n\t.word 0x96420024\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6420024\n\t.word 0x32C2F050\n\t.word 0x10400005\n\t.word 0x24040007\n\t.word 0x0C035776\n\t.word 0xA6400024\n\t.word 0x2402000B\n\t.word 0xA2820000\n.L800D540C:\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x1040003E\n\t.word 0x24040007\n\t.word 0x0C035776\n\t.word 0xA6400024\n.L800D5428:\n\t.word 0x2402000B\n.L800D542C:\n\t.word 0x08035545\n\t.word 0xA2820000\njlabel .L800D5434\n\t.word 0x82500014\n\t.word 0x0C034487\n\t.word 0x02002021\n\t.word 0x04400005\n\t.word 0x00000000\n\t.word 0x12020003\n\t.word 0x24040014\n\t.word 0x0803524C\n\t.word 0xA2420014\n.L800D5458:\n\t.word 0x2402FFFD\n\t.word 0x08035545\n\t.word 0xA2420015\njlabel .L800D5464\n\t.word 0x92420013\n\t.word 0x02A02021\n\t.word 0x0C035099\n\t.word 0xA2A20054\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x92A20054\n\t.word 0x2407FFFF\n\t.word 0x0C0341D8\n\t.word 0xA2420013\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x24020199\n\t.word 0xA6420010\n\t.word 0x2402FFFF\n\t.word 0xA2420015\n\t.word 0x3C028010\n\t.word 0x08035545\n\t.word 0xAC403338\njlabel .L800D54B4\n\t.word 0x24020016\n\t.word 0x08035545\n\t.word 0xA2820000\njlabel .L800D54C0\n\t.word 0x02402021\n\t.word 0x02A03021\n\t.word 0x92420013\n\t.word 0x8E450004\n\t.word 0x00021080\n\t.word 0x0C03518C\n\t.word 0x00A22821\n\t.word 0x3C028010\n\t.word 0xAC403338\n\t.word 0x92A20054\n\t.word 0x00000000\n\t.word 0xA2420013\n\t.word 0x24020018\n\t.word 0xA2820000\njlabel .L800D54F8\n\t.word 0x92420023\n\t.word 0x2403FFFF\n\t.word 0xA383002B\n\t.word 0x24030001\n\t.word 0xA2430023\n\t.word 0x0803524C\n\t.word 0x00402021\njlabel .L800D5514\n\t.word 0x27840034\n.L800D5518:\n\t.word 0x24020016\n\t.word 0xA7820034\n\t.word 0x24020098\n\t.word 0xA7820036\n\t.word 0x92430021\n\t.word 0x24020040\n\t.word 0xA782003A\n\t.word 0x0C035718\n\t.word 0xA7830038\n\t.word 0x92420012\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420012\n.L800D554C:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x51C */

__asm__(".globl func_800D5580\nfunc_800D5580:\n\t.word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0x24030007\n\t.word 0x3C028010\n\t.word 0xAFB40028\n\t.word 0x24543308\n\t.word 0xAFBF002C\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xA7800046\n\t.word 0x90D00003\n\t.word 0x87920034\n\t.word 0x87910036\n\t.word 0x32020020\n\t.word 0x10400008\n\t.word 0x00E04021\n\t.word 0x9382002C\n\t.word 0x00000000\n\t.word 0x00021042\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x24030001\n\t.word 0x24030007\n\t.L800D55E4:\n\t.word 0x32020002\n\t.word 0x10400002\n\t.word 0x02602021\n\t.word 0x00001821\n\t.L800D55F4:\n\t.word 0x02403021\n\t.word 0x02203821\n\t.word 0xAFA80010\n\t.word 0x0C033B8D\n\t.word 0xAFA30014\n\t.word 0x00402821\n\t.word 0x32020004\n\t.word 0x10400015\n\t.word 0x00A01021\n\t.word 0x9382002C\n\t.word 0x00000000\n\t.word 0x00021042\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x24020140\n\t.word 0x0803558F\n\t.word 0xA7800046\n\t.L800D5638:\n\t.word 0xA7820046\n\t.L800D563C:\n\t.word 0x02602021\n\t.word 0x24020006\n\t.word 0xA7820044\n\t.word 0x92860021\n\t.word 0x02203821\n\t.word 0x02463021\n\t.word 0x0C033B7E\n\t.word 0x24C6FFEA\n\t.word 0x00402821\n\t.word 0xA7800046\n\t.word 0x00A01021\n\t.L800D5668:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_800D568C\nfunc_800D568C:\n\t.word 0x27BDFFB8\n\t.word 0xAFB7003C\n\t.word 0x0080B821\n\t.word 0xAFB50034\n\t.word 0x00C0A821\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB60038\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x92A2001B\n\t.word 0x00000000\n\t.word 0x10400011\n\t.word 0x00A08821\n\t.word 0x86B40018\n\t.word 0x00000000\n\t.word 0x0681000B\n\t.word 0x00000000\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0xA6A00018\n\t.word 0x080355C2\n\t.word 0x0000A021\n\t.L800D56FC:\n\t.word 0x06810002\n\t.word 0x00000000\n\t.word 0x0014A023\n\t.L800D5708:\n\t.word 0x16800003\n\t.word 0x240300D8\n\t.L800D5710:\n\t.word 0x080355FA\n\t.word 0x02201021\n\t.L800D5718:\n\t.word 0x92A2001F\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x2A821000\n\t.word 0xAFA30018\n\t.word 0x92BE001D\n\t.word 0x10400004\n\t.word 0x02E02021\n\t.word 0x0C033CB4\n\t.word 0x02202821\n\t.word 0x00408821\n\t.L800D5744:\n\t.word 0x00008021\n\t.word 0x27D6000A\n\t.word 0x8FA80018\n\t.word 0x8EB2000C\n\t.word 0x92A2001B\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x25130007\n\t.L800D5764:\n\t.word 0x26100001\n\t.word 0x92440000\n\t.word 0x0C0083BD\n\t.word 0x26520004\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x02603821\n\t.word 0x24080007\n\t.word 0xAFA20010\n\t.word 0x0C033B8D\n\t.word 0xAFA80014\n\t.word 0x00408821\n\t.word 0x92A2001B\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFEF\n\t.word 0x2673000D\n\t.L800D57AC:\n\t.word 0x24020008\n\t.word 0xA3820023\n\t.word 0xA79E0034\n\t.word 0x97A80018\n\t.word 0x00000000\n\t.word 0xA7880036\n\t.word 0x92A2001E\n\t.word 0x02E02021\n\t.word 0xA7820038\n\t.word 0x92A2001F\n\t.word 0x02202821\n\t.word 0xA782003A\n\t.word 0x92A70020\n\t.word 0x0C033C70\n\t.word 0x02803021\n\t.L800D57E8:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x190 */

/**
 * @brief Call func_800D568C with a2 = D_80103308.
 *
 * @param a0 First argument passed through.
 * @param a1 Second argument passed through.
 */
void func_800D581C(s32 a0, s32 a1) {
    func_800D568C(a0, a1, D_80103308);
}

__asm__(".globl func_800D5840\nfunc_800D5840:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0x3C028010\n\t.word 0xAFB60030\n\t.word 0x24563308\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x86C80010\n\t.word 0x00A08821\n\t.word 0x2902019A\n\t.word 0x14400087\n\t.word 0xAFA80010\n\t.word 0x24020016\n\t.word 0xA7820034\n\t.word 0x24020098\n\t.word 0xA7820036\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x29021000\n\t.word 0x10400004\n\t.word 0x02E02021\n\t.word 0x0C033CB4\n\t.word 0x02202821\n\t.word 0x00408821\n\t.L800D58BC:\n\t.word 0x2414009F\n\t.word 0x0000A821\n\t.L800D58C4:\n\t.word 0x00002021\n\t.word 0x0015F080\n\t.word 0x8EC20004\n\t.word 0x92C3001A\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x005E8021\n\t.word 0x92020003\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x0002202B\n\t.L800D58F0:\n\t.word 0x10800043\n\t.word 0x3C088008\n\t.word 0x250837F8\n\t.word 0x92C2001A\n\t.word 0x92C30021\n\t.word 0x00481021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x02E02021\n\t.word 0x2442003F\n\t.L800D5924:\n\t.word 0x02202821\n\t.word 0x00029183\n\t.word 0x00721023\n\t.word 0x0C033CB4\n\t.word 0x2453FFEE\n\t.word 0x1A600016\n\t.word 0x00408821\n\t.word 0x24080020\n\t.word 0x8ED00008\n\t.word 0x01121021\n\t.word 0xA7820034\n\t.word 0xA7940036\n\t.word 0x92040000\n\t.word 0x0C0083BD\n\t.word 0x00000000\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x0C035560\n\t.word 0x00403821\n\t.word 0x02E02021\n\t.word 0x00402821\n\t.word 0x27860034\n\t.word 0x24020040\n\t.word 0xA7930038\n\t.word 0x0C033BE8\n\t.word 0xA782003A\n\t.word 0x00408821\n\t.L800D5994:\n\t.word 0x1A400026\n\t.word 0x24080020\n\t.word 0x8EC20004\n\t.word 0xA7880034\n\t.word 0xA7940036\n\t.word 0x005E8021\n\t.word 0x92040000\n\t.word 0x0C0083BD\n\t.word 0x00000000\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x0C035560\n\t.word 0x00403821\n\t.word 0x02E02021\n\t.word 0x00402821\n\t.word 0x27860034\n\t.word 0x24080020\n\t.word 0x2502FFF8\n\t.word 0xA7820034\n\t.word 0x24020040\n\t.word 0xA7940036\n\t.word 0xA7920038\n\t.word 0x0C033BE8\n\t.word 0xA782003A\n\t.word 0x0803568C\n\t.word 0x00408821\n\t.L800D5A00:\n\t.word 0x24080020\n\t.word 0xA7880034\n\t.word 0xA7940036\n\t.word 0x92040000\n\t.word 0x0C0083BD\n\t.word 0x00000000\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x02003021\n\t.word 0x0C035560\n\t.word 0x00403821\n\t.word 0x00408821\n\t.L800D5A30:\n\t.word 0x26B50001\n\t.word 0x2AA20004\n\t.word 0x1440FFA2\n\t.word 0x2694000D\n\t.word 0x02E02021\n\t.word 0x02202821\n\t.word 0x24070048\n\t.word 0x8FA60010\n\t.word 0x24020008\n\t.word 0xA3820023\n\t.word 0x24020016\n\t.word 0xA7820034\n\t.word 0x24020098\n\t.word 0xA7820036\n\t.word 0x92C30021\n\t.word 0x24020040\n\t.word 0xA782003A\n\t.word 0x0C033C70\n\t.word 0xA7830038\n\t.word 0x86C30024\n\t.word 0x00000000\n\t.word 0x10600007\n\t.word 0x00408821\n\t.word 0x02E02021\n\t.word 0x86C60028\n\t.word 0x86C70026\n\t.word 0x0C037B1B\n\t.word 0x02202821\n\t.word 0x00408821\n\t.L800D5AA4:\n\t.word 0x02201021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x29C */

/**
 * @brief Initialize default state fields in D_80103308.
 *
 * Sets display dimensions, clears status flags, and resets counters
 * in the battle state structure.
 */
void func_800D5ADC(void) {
    s32 base = (s32)D_80103308;
    *(u8 *)(base + 0x21) = 0x40;
    *(u8 *)(base + 0x22) = 0x38;
    *(u16 *)(base + 0x26) = 0x40;
    *(u16 *)(base + 0x10) = 0;
    *(u8 *)(base + 0x12) = 0;
    *(u8 *)(base + 0x13) = 0;
    *(u8 *)(base + 0x16) = 0;
    *(u8 *)(base + 0x17) = 0;
    *(u8 *)(base + 0x1A) = 0;
    *(u16 *)(base + 0x24) = 0;
    *(u16 *)(base + 0x28) = 0;
    *(u16 *)(base + 0x18) = 0;
    *(u8 *)(base + 0x1B) = 0;
    *(s8 *)(base + 0x14) = -1;
    *(s8 *)(base + 0x15) = -1;
    *(u16 *)(base + 0x10) = 0;
    *(u8 *)(base + 0x2B) = 0;
}

__asm__(".globl func_800D5B3C\nfunc_800D5B3C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C108010\n\t.word 0xAFBF0014\n\t.word 0x0C0356B7\n\t.word 0x26103308\n\t.word 0x24040004\n\t.word 0x3C05800D\n\t.word 0x24A5475C\n\t.word 0x3C06800D\n\t.word 0x24C65840\n\t.word 0x0C03570A\n\t.word 0x00003821\n\t.word 0x24040003\n\t.word 0x00002821\n\t.word 0x3C06800D\n\t.word 0x24C6581C\n\t.word 0x0C03570A\n\t.word 0x00A03821\n\t.word 0x0C037DAB\n\t.word 0x00000000\n\t.word 0x0C034F44\n\t.word 0x00000000\n\t.word 0x24040014\n\t.word 0x3C028010\n\t.word 0xAC403338\n\t.word 0x2402FFFF\n\t.word 0xA382002B\n\t.word 0x0C0083E1\n\t.word 0xA6000024\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x00022400\n\t.word 0x00042403\n\t.word 0x2403012C\n\t.word 0x00641823\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0xA6020026\n\t.word 0x24420014\n\t.word 0xA6030028\n\t.word 0x0C0351D7\n\t.word 0xA6020026\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

/**
 * @brief Return the address of D_80102E78.
 *
 * @return Address of D_80102E78 as an integer.
 */
s32 func_800D5C00(void) {
    return (s32)D_80102E78;
}

/**
 * @brief Compute a pointer into the D_80102E78 array with stride 20.
 *
 * @param a0 Array index.
 * @return Pointer to the entry at a0 * 20 + D_80102E78.
 */
s32 func_800D5C0C(s32 a0) {
    return a0 * 20 + (s32)D_80102E78;
}

/**
 * @brief Initialize an entry in the D_80102E78 table.
 *
 * Computes the entry at D_80102E78 + a0 * 20, sets bytes at offsets
 * 0x10 and 0x11 to 0xFF, byte at 0x12 to 0, and stores a1, a2, a3
 * as words at offsets 0, 8, and 0xC.
 *
 * @param a0 Entry index (stride 20).
 * @param a1 Value for offset 0.
 * @param a2 Value for offset 8.
 * @param a3 Value for offset 0xC.
 */
void func_800D5C28(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 entry = (s32)D_80102E78;
    entry += a0 * 20;
    *(s8 *)(entry + 0x10) = -1;
    *(s8 *)(entry + 0x11) = -1;
    *(u8 *)(entry + 0x12) = 0;
    *(s32 *)entry = a1;
    *(s32 *)(entry + 8) = a2;
    *(s32 *)(entry + 0xC) = a3;
}

__asm__(".globl func_800D5C60\nfunc_800D5C60:\n\t.word 0x3C0C8010\n\t.word 0x258B2F30\n\t.word 0x8D872F30\n\t.word 0x8D680004\n\t.word 0x84850000\n\t.word 0x84860002\n\t.word 0x00074C02\n\t.word 0x30E7FFFF\n\t.word 0x00085402\n\t.word 0x00A7102B\n\t.word 0x10400002\n\t.word 0x3108FFFF\n\t.word 0x00A03821\n.L800D5C94:\n\t.word 0x00C9102B\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00C04821\n.L800D5CA4:\n\t.word 0x84820004\n\t.word 0x84830006\n\t.word 0x00A22821\n\t.word 0x0105102B\n\t.word 0x10400002\n\t.word 0x00C33021\n\t.word 0x00A04021\n.L800D5CC0:\n\t.word 0x0146102B\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00C05021\n.L800D5CD0:\n\t.word 0xA5872F30\n\t.word 0xA5690002\n\t.word 0xA5680004\n\t.word 0x03E00008\n\t.word 0xA56A0006"); /* 0x84 */

/**
 * @brief Read a signed byte from an array element at stride 20.
 *
 * Reads the signed byte at offset 0x10 within the a0-th entry
 * (stride 20) of the D_80102E78 array.
 *
 * @param a0 Array index.
 * @return Signed byte value.
 */
s32 func_800D5CE4(s32 a0) {
    u8 *base = D_80102E78;
    base = base + a0 * 20;
    return *(s8 *)(base + 0x10);
}

__asm__(".globl func_800D5D08\nfunc_800D5D08:\n\t.word 0x3C028010\n\t.word 0x24462E78\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x18A0000B\n\t.word 0x00463021\n\t.word 0x80C30010\n\t.word 0x24020001\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x08035750\n\t.word 0xA0C50013\n.L800D5D3C:\n\t.word 0xA0C50010\n.L800D5D40:\n\t.word 0x24020001\n\t.word 0x08035757\n\t.word 0xA0C50011\n.L800D5D4C:\n\t.word 0x2402FFFF\n\t.word 0xA0C20010\n\t.word 0xA0C20011\n\t.word 0x24020001\n.L800D5D5C:\n\t.word 0x03E00008\n\t.word 0xA0C20012"); /* 0x5C */

/**
 * @brief Store a byte into an array element at stride 20.
 *
 * Writes a1 as a byte to offset 0x10 within the a0-th entry
 * (stride 20) of the D_80102E78 array.
 *
 * @param a0 Array index.
 * @param a1 Byte value to store.
 */
void func_800D5D64(s32 a0, s32 a1) {
    u8 *base = D_80102E78;
    base = base + a0 * 20;
    base[0x10] = a1;
}

/**
 * @brief Set entry fields to -1 and 1 at stride-20 offsets.
 *
 * Stores -1 at offset 0x11 and 1 at offset 0x12 in the a0-th entry
 * (stride 20) of D_80102E78.
 *
 * @param a0 Array index.
 */
void func_800D5D84(s32 a0) {
    u8 *base = D_80102E78;
    base = base + a0 * 20;
    *(s8 *)(base + 0x11) = -1;
    base[0x12] = 1;
}

/**
 * @brief Store a value and set flag at stride-20 offsets.
 *
 * Stores a1 at offset 0x11 and 1 at offset 0x12 in the a0-th entry
 * (stride 20) of D_80102E78.
 *
 * @param a0 Array index.
 * @param a1 Value to store at offset 0x11.
 */
void func_800D5DB0(s32 a0, s32 a1) {
    s32 base = (s32)D_80102E78;
    base = base + a0 * 20;
    *(u8 *)(base + 0x11) = a1;
    *(u8 *)(base + 0x12) = 1;
}

/**
 * @brief Entry of the stride-20 record table at D_80102E78.
 */
typedef struct {
    /* 0x00 */ u8 pad_0[0x10];
    /* 0x10 */ s8 field_10;
    /* 0x11 */ u8 pad_11[2];
    /* 0x13 */ s8 field_13;
    /* 0x14 */
} D_80102E78_Type;

/**
 * @brief Normalize the validity bytes of record table entries.
 *
 * Walks entries a0 down to 0 of D_80102E78. For each entry, copies the byte
 * at offset 0x10 to offset 0x13 unless that byte is already 1, then sets the
 * offset-0x10 byte to 1 when it is positive, or to -1 (together with the
 * offset-0x13 byte) when it is zero or negative.
 *
 * @param a0 Index of the last entry to process; nothing runs when negative.
 */
void func_800D5DD8(s32 a0) {
    D_80102E78_Type *entry = (D_80102E78_Type *)D_80102E78;
    entry = &entry[a0];

    if (a0 >= 0) {
        do {
            if (entry->field_10 != 1) {
                entry->field_13 = *(u8 *)&entry->field_10;
            }
            if (entry->field_10 > 0) {
                entry->field_10 = 1;
            } else {
                entry->field_13 = -1;
                entry->field_10 = -1;
            }
            a0--;
            entry--;
        } while (a0 >= 0);
    }
}

__asm__(".globl func_800D5E48\nfunc_800D5E48:\n\t.word 0x27BDFFD0\n\t.word 0x3C028010\n\t.word 0xAFB10024\n\t.word 0x24512E78\n\t.word 0x3C0300D8\n\t.word 0x34630140\n\t.word 0x3C028010\n\t.word 0xAFBF002C\n\t.word 0xAFB20028\n\t.word 0xAFB00020\n\t.word 0xAC432F30\n\t.word 0x9783001E\n\t.word 0x24422F30\n\t.word 0x30630801\n\t.word 0x10600019\n\t.word 0xAC400004\n\t.word 0x97820010\n\t.word 0x00000000\n\t.word 0xA7A20010\n\t.word 0x97820012\n\t.word 0x00000000\n\t.word 0xA7A20012\n\t.word 0x97820014\n\t.word 0x00000000\n\t.word 0xA7A20014\n\t.word 0x97820018\n\t.word 0x00000000\n\t.word 0xA7A20016\n\t.word 0x97820016\n\t.word 0x00000000\n\t.word 0xA7A20018\n\t.word 0x9782001A\n\t.word 0x00000000\n\t.word 0xA7A2001A\n\t.word 0xA7800010\n\t.word 0xA7800012\n\t.word 0xA7800014\n\t.word 0xA7800018\n\t.word 0xA7800016\n\t.word 0xA780001A\n\t.L800D5EE8:\n\t.word 0x00008021\n\t.word 0x24120006\n\t.L800D5EF0:\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x30420801\n\t.word 0x10400015\n\t.word 0x00000000\n\t.word 0x16120013\n\t.word 0x00000000\n\t.word 0x97A20010\n\t.word 0x00000000\n\t.word 0xA7820010\n\t.word 0x97A20012\n\t.word 0x00000000\n\t.word 0xA7820012\n\t.word 0x97A20014\n\t.word 0x00000000\n\t.word 0xA7820014\n\t.word 0x97A20016\n\t.word 0x00000000\n\t.word 0xA7820018\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0xA7820016\n\t.word 0x97A2001A\n\t.word 0x00000000\n\t.word 0xA782001A\n\t.L800D5F54:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02202021\n\t.L800D5F6C:\n\t.word 0x26100001\n\t.word 0x2A020009\n\t.word 0x1440FFDE\n\t.word 0x26310014\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_800D5F98\nfunc_800D5F98:\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x08035822\n\t.word 0x00000000\n\t.L800D5FB0:\n\t.word 0x08035821\n\t.word 0x240F0001\n\t.L800D5FB8:\n\t.word 0x00007821\n\t.word 0x3C0C1F80\n\t.word 0x358C03D8\n\t.word 0x240A0002\n\t.word 0x24190140\n\t.word 0x241800D8\n\t.word 0x3C081F80\n\t.word 0x350803E6\n\t.word 0x3C028010\n\t.word 0x8C4B2F30\n\t.word 0x24422F30\n\t.word 0x8C490004\n\t.word 0x000B7402\n\t.word 0x316BFFFF\n\t.word 0x00096C02\n\t.word 0x3129FFFF\n\t.L800D5FF8:\n\t.word 0x8D020002\n\t.word 0x00000000\n\t.word 0x3042000F\n\t.word 0x1440001B\n\t.word 0x00000000\n\t.word 0x8506FFFE\n\t.word 0x8D830000\n\t.word 0x85070000\n\t.word 0x00032C02\n\t.word 0x3063FFFF\n\t.word 0x03232023\n\t.word 0x0086102B\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00803021\n\t.L800D6034:\n\t.word 0x03052023\n\t.word 0x0087102B\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00803821\n\t.L800D6048:\n\t.word 0x00661821\n\t.word 0x006B102B\n\t.word 0x14400008\n\t.word 0x00A72821\n\t.word 0x00AE102B\n\t.word 0x14400005\n\t.word 0x0126102B\n\t.word 0x14400003\n\t.word 0x01A7102B\n\t.word 0x1040FFD0\n\t.word 0x00000000\n\t.L800D6074:\n\t.word 0x254AFFFF\n\t.word 0x25080014\n\t.word 0x1D40FFDE\n\t.word 0x258C0014\n\t.L800D6084:\n\t.word 0x01E01021\n\t.L800D6088:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

/**
 * @brief Read bit 0 from scratchpad control register at 0x1F8003AE.
 *
 * @return 1 if bit 0 is set, 0 otherwise.
 */
s32 func_800D6090(void) {
    return *(u16 *)0x1F8003AE & 1;
}

__asm__(".globl func_800D60A0\nfunc_800D60A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C0268B8\n\t.word 0x00808021\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x12000004\n\t.word 0x00000000\n\t.word 0x9782001E\n\t.word 0x08035837\n\t.word 0x34420001\n\t.L800D60D0:\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x3042FFFE\n\t.L800D60DC:\n\t.word 0xA782001E\n\t.L800D60E0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_800D60F4\nfunc_800D60F4:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x0080F021\n\t.word 0xAFB40020\n\t.word 0x00A0A021\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0357E6\n\t.word 0xAFB00010\n\t.word 0x0040A821\n\t.word 0x3C028010\n\t.word 0x24532E78\n\t.word 0x00009021\n\t.word 0x24170007\n\t.word 0x24160001\n\t.word 0x26710010\n\t.L800D6148:\n\t.word 0x9783001E\n\t.word 0x00000000\n\t.word 0x30620801\n\t.word 0x10400005\n\t.word 0x2A420006\n\t.word 0x14400031\n\t.word 0x00000000\n\t.word 0x1257002F\n\t.word 0x00000000\n\t.L800D616C:\n\t.word 0x30620800\n\t.word 0x10400003\n\t.word 0x30620040\n\t.word 0x1257002A\n\t.word 0x00000000\n\t.L800D6180:\n\t.word 0x14400003\n\t.word 0x24020008\n\t.word 0x16420026\n\t.word 0x00000000\n\t.L800D6190:\n\t.word 0x82220002\n\t.word 0x82300000\n\t.word 0x10400008\n\t.word 0x24020003\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x24020003\n\t.word 0x82300001\n\t.word 0xA2200002\n\t.word 0xA2300003\n\t.L800D61BC:\n\t.word 0x1202000B\n\t.word 0x00000000\n\t.word 0x12160009\n\t.word 0x24020002\n\t.word 0x16020013\n\t.word 0x00000000\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x02A21025\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.L800D61EC:\n\t.word 0x8E22FFF8\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x03C02021\n\t.word 0x02802821\n\t.word 0x02603021\n\t.word 0x0040F809\n\t.word 0x02003821\n\t.word 0x0040A021\n\t.L800D6210:\n\t.word 0x16160002\n\t.word 0x00000000\n\t.word 0x82300003\n\t.L800D621C:\n\t.word 0x00000000\n\t.word 0xA2300000\n\t.L800D6224:\n\t.word 0x26520001\n\t.word 0x26310014\n\t.word 0x2A420009\n\t.word 0x1440FFC5\n\t.word 0x26730014\n\t.word 0x12A00004\n\t.word 0x00000000\n\t.word 0x9782001E\n\t.word 0x08035896\n\t.word 0x34420020\n\t.L800D624C:\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x3042FFDF\n\t.L800D6258:\n\t.word 0xA782001E\n\t.word 0x02801021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A0 */

/**
 * @brief Chain a value through the registered handler table.
 *
 * When the scratchpad flag halfword at 0x1F8003AE has bit 6 set, walks the
 * first nine stride-0x14 entries of the handler table at D_80102E78 and calls
 * each non-null handler stored at entry + 0xC, feeding a1 through every call.
 *
 * @param a0 First argument passed to every handler.
 * @param a1 Value threaded through the handlers and returned.
 * @return Result of the last handler called, or a1 unchanged.
 */
s32 func_800D6294(s32 a0, s32 a1) {
    s32 entry;
    s32 i;
    s32 fn;

    entry = (s32)D_80102E78;
    if (*(u16 *)0x1F8003AE & 0x40) {
        for (i = 9; i > 0; i--, entry += 0x14) {
            fn = *(s32 *)(entry + 0xC);
            if (fn != 0) {
                a1 = ((s32 (*)(s32, s32, s32))fn)(a0, a1, entry);
            }
        }
    }
    return a1;
}

/**
 * @brief Clear all 9 display slots and reset scratchpad bit 5.
 *
 * Calls func_800D5C28 with (i, 0, 0, 0) for i from 8 down to 0,
 * then clears bit 5 of the scratchpad status halfword at 0x1F8003AE.
 */
void func_800D6310(void) {
    s32 i = 8;
top:
    func_800D5C28(i, 0, 0, 0);
    i--;
    if (i >= 0) goto top;
    {
        s32 scratch = 0x1F800390;
        *(u16 *)(scratch + 0x1E) &= 0xFFDF;
    }
}

__asm__(".section .rodata\n.globl jtbl_80099AF0\njtbl_80099AF0:\n\t.word 0x800D6448\n\t.word 0x800D650C\n\t.word 0x800D65AC\n\t.word 0x800D6630\n\t.word 0x800D666C\n\t.word 0x800D669C\n\t.word 0x800D66CC\n\t.word 0x800D66E0\n.section .text\n.globl func_800D636C\nfunc_800D636C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40028\n\t.word 0x0000A021\n\t.word 0xAFBF002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C03748E\n\t.word 0xAFB00018\n\t.word 0x144000DD\n\t.word 0x3C028010\n\t.word 0x245132A0\n\t.word 0x8383002D\n\t.word 0x24020002\n\t.word 0x14620005\n\t.word 0x00009821\n\t.word 0x97930012\n\t.word 0x97900014\n\t.word 0x080358F0\n\t.word 0x00000000\n.L800D63BC:\n\t.word 0x02608021\n.L800D63C0:\n\t.word 0x0C03503B\n\t.word 0x00000000\n\t.word 0x82230004\n\t.word 0x00000000\n\t.word 0x14430004\n\t.word 0x24040002\n\t.word 0x0441000F\n\t.word 0x02209021\n\t.word 0x24040002\n.L800D63E4:\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x00A03821\n\t.word 0x24020004\n\t.word 0xA382002D\n\t.word 0x9782001C\n\t.word 0x2403FFFF\n\t.word 0xA383002B\n\t.word 0x3042FFFB\n\t.word 0x0C03570A\n\t.word 0xA782001C\n\t.word 0x080359C2\n\t.word 0x00000000\n.L800D6418:\n\t.word 0x8E230000\n.L800D641C:\n\t.word 0x00000000\n\t.word 0x2C620008\n\t.word 0x104000B8\n\t.word 0x3C02800A\n\t.word 0x24429AF0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n.L800D6448:\n\t.word 0x3C028010\n\t.word 0x24503308\n\t.word 0x9203001A\n\t.word 0x24020040\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x8E070008\n\t.word 0x0803591E\n\t.word 0x00000000\n.L800D646C:\n\t.word 0x0C034F05\n\t.word 0x00000000\n\t.word 0x00403821\n.L800D6478:\n\t.word 0x92030013\n\t.word 0x2409001D\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x244800A1\n\t.word 0x93820020\n\t.word 0x92230007\n\t.word 0x00000000\n\t.word 0x14600009\n\t.word 0x3044000F\n\t.word 0x90E50002\n\t.word 0x90E60001\n\t.word 0x90E70003\n\t.word 0xAFA90010\n\t.word 0x0C0371D7\n\t.word 0xAFA80014\n\t.word 0x08035939\n\t.word 0x24040004\n.L800D64C8:\n\t.word 0x90E50002\n\t.word 0x90E60001\n\t.word 0x90E70003\n\t.word 0xAFA90010\n\t.word 0x0C03722E\n\t.word 0xAFA80014\n\t.word 0x24040004\n.L800D64E4:\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x24040002\n\t.word 0x0C035742\n\t.word 0x00802821\n\t.word 0x3C028010\n\t.word 0xAC403338\n\t.word 0x24020001\n\t.word 0x080359C2\n\t.word 0xAE420000\n.L800D650C:\n\t.word 0x0C036CA0\n\t.word 0x00000000\n\t.word 0x0040A021\n\t.word 0x3042007F\n\t.word 0x14400003\n\t.word 0x32620040\n\t.word 0x08035953\n\t.word 0x24040005\n.L800D652C:\n\t.word 0x10400005\n\t.word 0x32020010\n\t.word 0x0C034475\n\t.word 0x24040002\n\t.word 0x08035907\n\t.word 0x24030002\n.L800D6544:\n\t.word 0x10400005\n\t.word 0x24040003\n.L800D654C:\n\t.word 0x0C034475\n\t.word 0x00000000\n\t.word 0x08035907\n\t.word 0x24030005\n.L800D655C:\n\t.word 0x32020020\n\t.word 0x10400069\n\t.word 0x00000000\n\t.word 0x0C0344D1\n\t.word 0x00000000\n\t.word 0x10400065\n\t.word 0x00000000\n\t.word 0x0C034475\n\t.word 0x24040007\n\t.word 0x2402FFFF\n\t.word 0xA382002B\n\t.word 0x24040004\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x0C034FBA\n\t.word 0x00000000\n\t.word 0x080359C2\n\t.word 0x00000000\n.L800D65AC:\n\t.word 0x00002821\n\t.word 0x3286FFFF\n\t.word 0x92240005\n\t.word 0x0C034F96\n\t.word 0x00A03821\n\t.word 0x82240004\n\t.word 0x0C034F86\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x24040002\n\t.word 0x0C035742\n\t.word 0x00802821\n\t.word 0x24040004\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x0C035761\n\t.word 0x24040004\n\t.word 0x0C035761\n\t.word 0x24040002\n\t.word 0x0C036F22\n\t.word 0x00002021\n\t.word 0x00002021\n\t.word 0x0C034CBA\n\t.word 0x00802821\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x24020003\n\t.word 0x080359C2\n\t.word 0xAE420000\n.L800D6630:\n\t.word 0x24050012\n\t.word 0x24060080\n\t.word 0x82240004\n\t.word 0x0C03456D\n\t.word 0x00003821\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x24020004\n\t.word 0x080359C2\n\t.word 0xAE420000\n.L800D666C:\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA382002B\n.L800D6680:\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x080359C2\n\t.word 0x00000000\n.L800D669C:\n\t.word 0x24040002\n\t.word 0x0C035742\n\t.word 0x24050003\n\t.word 0x0C035761\n\t.word 0x24040002\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x0C036F22\n\t.word 0x00002021\n\t.word 0x24020006\n\t.word 0x080359C2\n\t.word 0xAE420000\n.L800D66CC:\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x24020007\n\t.word 0x080359C2\n\t.word 0xAE420000\n.L800D66E0:\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0C034FDE\n\t.word 0x00000000\n\t.word 0x2402FFFE\n\t.word 0xA2220004\n.L800D6708:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C0 */

/**
 * @brief Wrapper for func_800DBCBC.
 */
void func_800D672C(void) {
    func_800DBCBC();
}

__asm__(".globl func_800D674C\nfunc_800D674C:\n\t.word 0x27BDFFE8\n\t.word 0x2402FFFF\n\t.word 0x3C038010\n\t.word 0xAFBF0010\n\t.word 0xA382002B\n\t.word 0x246232A0\n\t.word 0xA0440004\n\t.word 0xAC6032A0\n\t.word 0xA0450005\n\t.word 0xA0460006\n\t.word 0xA0470007\n\t.word 0x24020002\n\t.word 0x3C05800D\n\t.word 0x3C06800D\n\t.word 0x3C07800E\n\t.word 0x24040002\n\t.word 0x24A5636C\n\t.word 0x24C6672C\n\t.word 0x24E7C0CC\n\t.word 0x0C03570A\n\t.word 0xA382002D\n\t.word 0x0C0358DB\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_800D67B8\nfunc_800D67B8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB60030\n\t.word 0x0080B021\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB20020\n\t.word 0x00C09021\n\t.word 0xAFB00018\n\t.word 0x00E08021\n\t.word 0x02001821\n\t.word 0xAFBF0034\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0x87950034\n\t.word 0x87820036\n\t.word 0x26B3000C\n\t.word 0x06010002\n\t.word 0x24510007\n\t.word 0x26030003\n.L800D6808:\n\t.word 0x00031083\n\t.word 0x00021080\n\t.word 0x02021023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8244001B\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02238821\n\t.word 0x00101880\n\t.word 0x00701821\n\t.word 0x00432821\n\t.word 0x02501821\n\t.word 0x80A20001\n\t.word 0x80630034\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x1C400003\n\t.word 0x3C038008\n\t.word 0x08035A43\n\t.word 0x02801021\n.L800D6868:\n\t.word 0x24638720\n\t.word 0x90A60000\n\t.word 0x00000000\n\t.word 0x24C4FFC0\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90430623\n\t.word 0x84520618\n\t.word 0x30630080\n\t.word 0x10600002\n\t.word 0x24100007\n\t.word 0x24100002\n.L800D68A0:\n\t.word 0x90A20004\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00008021\n.L800D68B8:\n\t.word 0x0C008302\n\t.word 0x00C02021\n\t.word 0x02C02021\n\t.word 0x02802821\n\t.word 0x02603021\n\t.word 0x02203821\n\t.word 0xAFA20010\n\t.word 0x0C033B8D\n\t.word 0xAFB00014\n\t.word 0x26B30096\n\t.word 0x3C036480\n\t.word 0x34638080\n\t.word 0x02C02021\n\t.word 0x00402821\n\t.word 0x00111400\n\t.word 0x3266FFFF\n\t.word 0x00463025\n\t.word 0x02403821\n\t.word 0xAFA30010\n\t.word 0x0C00CC3D\n\t.word 0xAFB00014\n.L800D690C:\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_800D6938\nfunc_800D6938:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x87900034\n\t.word 0x87910036\n\t.word 0x24020050\n\t.word 0xA7800046\n\t.word 0xA7820044\n\t.word 0x02003021\n\t.word 0x0C033B7E\n\t.word 0x02203821\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x2606006E\n\t.word 0x02203821\n\t.word 0x2402005B\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x0C037AD3\n\t.word 0x24060010\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_800D69BC\nfunc_800D69BC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x3C028010\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x93830021\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x245032A0\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0xA6000018\n.L800D69F8:\n\t.word 0x86020018\n.L800D69FC:\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00A01021\n\t.word 0x0C036F2F\n\t.word 0x02202021\n\t.word 0x2403001A\n\t.word 0xA7830034\n\t.word 0x24030098\n\t.word 0xA7830036\n\t.word 0x92040023\n\t.word 0x24030040\n\t.word 0xA783003A\n\t.word 0xA7840038\n\t.word 0x86030018\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n.L800D6A44:\n\t.word 0xA7830030\n\t.word 0x96030028\n\t.word 0x00000000\n\t.word 0xA7830032\n\t.word 0x92040021\n\t.word 0x24030004\n\t.word 0xA383002F\n\t.word 0xA384002A\n\t.word 0x86030030\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00402821\n\t.word 0x3C028010\n\t.word 0x24423308\n\t.word 0x84460028\n\t.word 0x84470026\n\t.word 0x0C037B1B\n\t.word 0x02202021\n\t.word 0x00402821\n.L800D6A90:\n\t.word 0x3C02800D\n\t.word 0x24426938\n\t.word 0xAFA20010\n\t.word 0x02202021\n\t.word 0x02003021\n\t.word 0x3C07800D\n\t.word 0x0C037B53\n\t.word 0x24E767B8\n.L800D6AB0:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

/**
 * @brief Get pointer to entity data at given index.
 *
 * returns a pointer to g_battleChars.chars[index].gfArgs.
 *
 * @param index Entity index.
 * @return Pointer to entity data.
 */
BattleCommandArgument* func_800D6AC8(s32 index) {
    return g_battleChars.chars[index].gfArgs;
}

/**
 * @brief Return constant 0xA2 (162).
 *
 * @return Always 0xA2.
 */
s32 func_800D6AEC(void) {
    return 0xA2;
}
