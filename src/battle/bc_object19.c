#include "common.h"
#include "game.h"
#include "battle.h"
#include "battle/bc_object20.h"
#include "battle/bc_object19.h"

extern u8 D_801032A0[];
void func_800D5C28(s32, s32, s32, s32);
void func_800D6D80(void);

__asm__(".globl func_800D6AF4\nfunc_800D6AF4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x00C01021\n\t.word 0x24060003\n\t.word 0xAFA70014\n\t.word 0x00403821\n\t.word 0x24020001\n\t.word 0xAFB00018\n\t.word 0x3C108010\n\t.word 0x261032A0\n\t.word 0xAFBF0020\n\t.word 0x0C0368FC\n\t.word 0xAFA20010\n\t.word 0x0C035ABB\n\t.word 0x02202021\n\t.word 0x24040002\n\t.word 0x3C05800E\n\t.word 0x24A590B4\n\t.word 0x3C06800D\n\t.word 0x24C669BC\n\t.word 0x3C07800E\n\t.word 0x24E7C0CC\n\t.word 0x0C03570A\n\t.word 0xA2020023\n\t.word 0x3C031F80\n\t.word 0x34630390\n\t.word 0x3C041F80\n\t.word 0x348403C4\n\t.word 0x2402001A\n\t.word 0xA4620034\n\t.word 0x24020098\n\t.word 0xA4620036\n\t.word 0x92050023\n\t.word 0x24020040\n\t.word 0xA462003A\n\t.word 0x0C0368F0\n\t.word 0xA4650038\n\t.word 0x0C03642D\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800D6BAC\nfunc_800D6BAC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB40028\n\t.word 0x00C0A021\n\t.word 0xAFB00018\n\t.word 0x00E08021\n\t.word 0x02001821\n\t.word 0xAFBF0038\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x87820036\n\t.word 0x87950034\n\t.word 0x24520007\n\t.word 0x06010002\n\t.word 0x26B6000C\n\t.word 0x26030003\n.L800D6C00:\n\t.word 0x00031083\n\t.word 0x00021080\n\t.word 0x02021023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8284001B\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02439021\n\t.word 0x00101880\n\t.word 0x00701821\n\t.word 0x00431821\n\t.word 0x02901021\n\t.word 0x80710001\n\t.word 0x80420034\n\t.word 0x00000000\n\t.word 0x02228823\n\t.word 0x1E200003\n\t.word 0x24100007\n\t.word 0x08035B34\n\t.word 0x02601021\n.L800D6C60:\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00008021\n.L800D6C78:\n\t.word 0x90640000\n\t.word 0x0C008338\n\t.word 0x00000000\n\t.word 0x02E02021\n\t.word 0x02602821\n\t.word 0x02C03021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C033B8D\n\t.word 0xAFB00014\n\t.word 0x3C036480\n\t.word 0x34638080\n\t.word 0x02E02021\n\t.word 0x00402821\n\t.word 0x26A6008A\n\t.word 0x00121400\n\t.word 0x30C6FFFF\n\t.word 0x00463025\n\t.word 0x02203821\n\t.word 0xAFA30010\n\t.word 0x0C00CC3D\n\t.word 0xAFB00014\n.L800D6CD0:\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800D6D00\nfunc_800D6D00:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x87910034\n\t.word 0x87920036\n\t.word 0x2402004C\n\t.word 0xA7800046\n\t.word 0xA7820044\n\t.word 0x02203021\n\t.word 0x0C033B7E\n\t.word 0x02403821\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x26260072\n\t.word 0x02403821\n\t.word 0x2402004D\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C037AD3\n\t.word 0x24060015\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");


__asm__(".globl func_800D6D80\nfunc_800D6D80:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x3C028010\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x93830021\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x245032A0\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0xA6000018\n.L800D6DBC:\n\t.word 0x86020018\n.L800D6DC0:\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00A01021\n\t.word 0x0C036F2F\n\t.word 0x02202021\n\t.word 0x2403001A\n\t.word 0xA7830034\n\t.word 0x24030098\n\t.word 0xA7830036\n\t.word 0x24030096\n\t.word 0xA7830038\n\t.word 0x24030040\n\t.word 0xA783003A\n\t.word 0x86030018\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n.L800D6E08:\n\t.word 0xA7830030\n\t.word 0x96030028\n\t.word 0x00000000\n\t.word 0xA7830032\n\t.word 0x92040021\n\t.word 0x24030004\n\t.word 0xA383002F\n\t.word 0xA384002A\n\t.word 0x86030030\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00402821\n\t.word 0x3C028010\n\t.word 0x24423308\n\t.word 0x84460028\n\t.word 0x84470026\n\t.word 0x0C037B1B\n\t.word 0x02202021\n\t.word 0x00402821\n.L800D6E54:\n\t.word 0x3C02800D\n\t.word 0x24426D00\n\t.word 0xAFA20010\n\t.word 0x02202021\n\t.word 0x02003021\n\t.word 0x3C07800D\n\t.word 0x0C037B53\n\t.word 0x24E76BAC\n.L800D6E74:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Return the address of D_800EE9E8.
 *
 * @return Address of D_800EE9E8 as an integer.
 */
s32 func_800D6E8C(void) {
    return (s32)&D_800EE9E8;
}

/**
 * @brief Initialize battle object 19 with render and update callbacks.
 *
 * Rearranges parameters and calls func_800DA3F0 for initial setup,
 * stores getItemDesc into D_801032A0 render table, registers task
 * callbacks via func_800D5C28, then calls func_800D90B4 for first frame.
 *
 * @param a0 First init parameter.
 * @param a1 Second init parameter.
 * @param a2 Configuration value (passed as fourth arg).
 * @param a3 Third parameter (passed on stack).
 */
void func_800D6E98(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 base = (s32)D_801032A0;
    func_800DA3F0(a0, a1, 4, a2, 1, a3);
    *(s32 *)(base + 8) = (s32)getItemDesc;
    func_800D5C28(2, (s32)func_800D90B4, (s32)func_800D6D80, (s32)func_800DC0CC);
    func_800D90B4();
}

__asm__(".globl func_800D6F10\nfunc_800D6F10:\n\t.word 0x27BDFFE0\n\t.word 0x00C01021\n\t.word 0x2406000D\n\t.word 0xAFA70014\n\t.word 0x00403821\n\t.word 0x24020002\n\t.word 0xAFBF0018\n\t.word 0x0C0368FC\n\t.word 0xAFA20010\n\t.word 0x24040002\n\t.word 0x3C05800E\n\t.word 0x24A590B4\n\t.word 0x3C06800D\n\t.word 0x24C66D80\n\t.word 0x3C07800E\n\t.word 0x24E7C0CC\n\t.word 0x3C038010\n\t.word 0x3C028002\n\t.word 0x24420D4C\n\t.word 0x0C03570A\n\t.word 0xAC6232A8\n\t.word 0x3C041F80\n\t.word 0x348403C4\n\t.word 0x2402001A\n\t.word 0xA7820034\n\t.word 0x24020098\n\t.word 0xA7820036\n\t.word 0x24020096\n\t.word 0xA7820038\n\t.word 0x24020040\n\t.word 0x0C0368F0\n\t.word 0xA782003A\n\t.word 0x0C03642D\n\t.word 0x00000000\n\t.word 0x8FBF0018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800D6FA8\nfunc_800D6FA8:\n\t.word 0x00004021\n\t.word 0x3C028010\n\t.word 0x24472F38\n\t.word 0x2484FFFD\n\t.word 0x000410C0\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x3C03800F\n\t.word 0x2463EA88\n\t.word 0x00433021\n.L800D6FD4:\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x00000000\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0x24E70004\n\t.word 0x25080001\n\t.word 0x29020004\n\t.word 0x1440FFF7\n\t.word 0x24C60004\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Count the last nonzero entry position in a 4-element array.
 *
 * Iterates 4 entries at stride 4, checking byte[0] of each.
 * Returns the 1-based index of the last nonzero entry, or 0 if all zero.
 *
 * @param a0 Pointer to array of entries (stride 4, first byte checked).
 * @return 1-based position of last nonzero entry, or 0.
 */
s32 func_800D7004(u8 *a0) {
    s32 count = 0;
    s32 i = count;
    do {
        if (*a0 != 0) {
            count = i + 1;
        }
        i++;
        a0 += 4;
    } while (i < 4);
    return count;
}

/**
 * @brief Find last non-zero entry index in a 2-element array (stride 4).
 *
 * Iterates 2 entries at stride 4. Tracks the index of the last non-zero
 * byte found, and returns that index + 1.
 *
 * @param a0 Pointer to array of entries (stride 4, first byte checked).
 * @return Index of last non-zero entry + 1.
 */
s32 func_800D7038(u8 *a0) {
    s32 result = 0;
    s32 i = 0;
    do {
        if (*a0 != 0) {
            result = i;
        }
        i++;
        a0 += 4;
    } while (i < 2);
    return result + 1;
}

__asm__(".globl func_800D706C\nfunc_800D706C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFB20018\n\t.word 0x02009021\n\t.word 0xAFBF001C\n.L800D708C:\n\t.word 0x92220001\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0C02BFFD\n\t.word 0x00000000\n\t.word 0x08035C2F\n\t.word 0x00000000\n.L800D70B0:\n\t.word 0x92240000\n\t.word 0x0C008302\n\t.word 0x00000000\n.L800D70BC:\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x2443000E\n\t.word 0x0203102B\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00608021\n.L800D70D8:\n\t.word 0x26520001\n\t.word 0x2A420004\n\t.word 0x1440FFEA\n\t.word 0x26310004\n\t.word 0x26020015\n\t.word 0x00021042\n\t.word 0x00021040\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800D7110\nfunc_800D7110:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8E240024\n\t.word 0x0C035C01\n\t.word 0x00000000\n\t.word 0x8E240024\n\t.word 0x0C035C1B\n\t.word 0x00408021\n\t.word 0x2403007A\n\t.word 0x00621823\n\t.word 0x00102040\n\t.word 0x00902021\n\t.word 0x00042080\n\t.word 0x00902021\n\t.word 0xA2230010\n\t.word 0x2403FFCC\n\t.word 0x00641823\n\t.word 0x2484000C\n\t.word 0xA2220013\n\t.word 0x32020001\n\t.word 0xA2230011\n\t.word 0x10400007\n\t.word 0xA2240012\n\t.word 0x00601021\n\t.word 0x00801821\n\t.word 0x2442FFFF\n\t.word 0x24630001\n\t.word 0xA2220011\n\t.word 0xA2230012\n.L800D7190:\n\t.word 0x06000005\n\t.word 0x2A020010\n\t.word 0x10400004\n\t.word 0x2404000F\n\t.word 0x08035C6B\n\t.word 0x02002021\n.L800D71A8:\n\t.word 0x00002021\n.L800D71AC:\n\t.word 0x8E220018\n\t.word 0x2403FFF0\n\t.word 0x00431024\n\t.word 0x3083000F\n\t.word 0x00431025\n\t.word 0xAE220018\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800D71DC\nfunc_800D71DC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x92020018\n\t.word 0x0C035C44\n\t.word 0x3051000F\n\t.word 0x9783001E\n\t.word 0x00000000\n\t.word 0x30624000\n\t.word 0x14400008\n\t.word 0x3062BFFF\n\t.word 0x92020018\n\t.word 0x00000000\n\t.word 0x3042000F\n\t.word 0x1222000D\n\t.word 0x30622000\n\t.word 0x12400009\n\t.word 0x3062BFFF\n.L800D7234:\n\t.word 0xA782001E\n\t.word 0x92040004\n\t.word 0x9205000B\n\t.word 0x0C02A329\n\t.word 0x00000000\n\t.word 0x24020001\n\t.word 0xA202001D\n\t.word 0x9783001E\n.L800D7254:\n\t.word 0x00000000\n\t.word 0x30622000\n.L800D725C:\n\t.word 0x10400005\n\t.word 0x3062DFFF\n\t.word 0xA782001E\n\t.word 0x9204000B\n\t.word 0x0C035BEA\n\t.word 0x00000000\n.L800D7274:\n\t.word 0x92030018\n\t.word 0x92020008\n\t.word 0x3063000F\n\t.word 0x0043102B\n\t.word 0x14400002\n\t.word 0x2462FFFF\n\t.word 0xA2020008\n.L800D7290:\n\t.word 0x92020008\n\t.word 0x8E030024\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA202000C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object19", func_800D72C8);

__asm__(".globl func_800D85B4\nfunc_800D85B4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0x00071080\n\t.word 0xAFB00018\n\t.word 0x00C28021\n\t.word 0xAFBF002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x92040000\n\t.word 0x00000000\n\t.word 0x14800003\n\t.word 0x00A09021\n\t.word 0x0803619A\n\t.word 0x02401021\n.L800D85F4:\n\t.word 0x00E02821\n\t.word 0x87820036\n\t.word 0x87830034\n\t.word 0x24510007\n\t.word 0x04E10002\n\t.word 0x2473000A\n\t.word 0x24E50003\n.L800D8610:\n\t.word 0x00051083\n\t.word 0x00021080\n\t.word 0x00E21023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x0C0083BD\n\t.word 0x02238821\n\t.word 0x92030003\n\t.word 0x00000000\n\t.word 0x30630002\n\t.word 0x10600002\n\t.word 0x24050007\n\t.word 0x00002821\n.L800D864C:\n\t.word 0x02802021\n\t.word 0xAFA50014\n\t.word 0x02402821\n\t.word 0x02603021\n\t.word 0x02203821\n\t.word 0x0C033B8D\n\t.word 0xAFA20010\n.L800D8668:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800D868C\nfunc_800D868C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0x00071080\n\t.word 0xAFB20020\n\t.word 0x00C29021\n\t.word 0xAFBF0030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x92440000\n\t.word 0x00000000\n\t.word 0x10800032\n\t.word 0x00A08021\n\t.word 0x00E01821\n\t.word 0x87820036\n\t.word 0x87940034\n\t.word 0x24530007\n\t.word 0x04E10002\n\t.word 0x2691000A\n\t.word 0x24E30003\n.L800D86E4:\n\t.word 0x00031083\n\t.word 0x00021080\n\t.word 0x00E21023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x92420001\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400005\n\t.word 0x02639821\n\t.word 0x0C02BFFD\n\t.word 0x00000000\n\t.word 0x080361CC\n\t.word 0x02A02021\n.L800D8724:\n\t.word 0x0C008302\n\t.word 0x00000000\n\t.word 0x02A02021\n.L800D8730:\n\t.word 0x02002821\n");


__asm__(".globl func_800D8734\nfunc_800D8734:\n\t.word 0x02203021\n\t.word 0x02603821\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x0C033B8D\n\t.word 0xAFA20014\n\t.word 0x92430001\n\t.word 0x00000000\n\t.word 0x30630004\n\t.word 0x1060000C\n\t.word 0x00408021\n\t.word 0x02A02021\n\t.word 0x02002821\n\t.word 0x02603821\n\t.word 0x87860038\n\t.word 0x240200C0\n\t.word 0xA7800046\n\t.word 0xA7820044\n\t.word 0x02863021\n\t.word 0x0C033B7E\n\t.word 0x24C6FFF2\n\t.word 0x00408021\n.L800D878C:\n\t.word 0x02001021\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800D87B8\nfunc_800D87B8:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x87860034\n\t.word 0x87870036\n\t.word 0x2402004F\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800D87E8\nfunc_800D87E8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0x3C028010\n\t.word 0xAFB20020\n\t.word 0x245232A0\n\t.word 0xAFBF0028\n\t.word 0xAFB1001C\n\t.word 0x0C036F2F\n\t.word 0xAFB00018\n\t.word 0x9243001B\n\t.word 0x00000000\n\t.word 0x10600039\n\t.word 0x00408021\n\t.word 0x9243001A\n\t.word 0x24020002\n\t.word 0x10620014\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620008\n\t.word 0x00000000\n\t.word 0x0803621F\n\t.word 0x00000000\n.L800D8848:\n\t.word 0x24020003\n\t.word 0x10620007\n\t.word 0x00000000\n\t.word 0x0803621F\n\t.word 0x00000000\n.L800D885C:\n\t.word 0x0C02C02A\n\t.word 0x00000000\n\t.word 0x08036222\n\t.word 0x00408821\n.L800D886C:\n\t.word 0x0C0083E1\n\t.word 0x24040034\n\t.word 0x08036222\n\t.word 0x00408821\n.L800D887C:\n\t.word 0x0C02C032\n\t.word 0x00000000\n\t.word 0x00408821\n.L800D8888:\n\t.word 0x0C00B9E1\n\t.word 0x02202021\n\t.word 0x24030130\n\t.word 0x00621823\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n");

__asm__(".globl func_800D88A4\nfunc_800D88A4:\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x24660008\n\t.word 0x24070066\n\t.word 0xA7830034\n\t.word 0x2403005D\n\t.word 0x24420010\n\t.word 0xA7820038\n");

__asm__(".globl func_800D88C4\nfunc_800D88C4:\n\t.word 0x2402001E\n\t.word 0xA782003A\n\t.word 0x24020008\n\t.word 0xA3820023\n\t.word 0x24020007\n\t.word 0xA7830036\n\t.word 0xAFB10010\n\t.word 0x0C033B8D\n");

__asm__(".globl func_800D88E4\nfunc_800D88E4:\n\t.word 0xAFA20014\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x0C033C70\n\t.word 0x24070056\n\t.word 0x00408021\n.L800D8900:\n\t.word 0xA3800028\n\t.word 0xA380002A\n\t.word 0xA7800032\n\t.word 0x86430022\n\t.word 0x00000000\n\t.word 0x10600025\n");

__asm__(".globl func_800D8918\nfunc_800D8918:\n\t.word 0x00000000\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x04610003\n\t.word 0x00000000\n\t.word 0xA6400022\n\t.word 0x00001821\n.L800D893C:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n.L800D8948:\n\t.word 0x10600018\n\t.word 0x02602021\n\t.word 0x92420014\n\t.word 0x00000000\n\t.word 0xA7820034\n\t.word 0x92420015\n\t.word 0x00000000\n\t.word 0xA7820036\n\t.word 0x92420016\n\t.word 0x02002821\n\t.word 0xA7820038\n\t.word 0x92420017\n\t.word 0x3C07800E\n\t.word 0xA7830030\n\t.word 0xA782003A\n\t.word 0x92420018\n\t.word 0x24E785B4\n\t.word 0x00021102\n\t.word 0xA382002F\n\t.word 0x3C02800E\n\t.word 0x8E460028\n\t.word 0x244287B8\n\t.word 0x0C037B53\n\t.word 0xAFA20010\n\t.word 0x00408021\n.L800D89AC:\n\t.word 0x86430020\n\t.word 0x00000000\n\t.word 0x10600026\n\t.word 0x02602021\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x04610003\n\t.word 0x00000000\n\t.word 0xA6400020\n\t.word 0x00001821\n.L800D89DC:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n.L800D89E8:\n\t.word 0x10600018\n\t.word 0x02602021\n\t.word 0x92420010\n\t.word 0x00000000\n\t.word 0xA7820034\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0xA7820036\n\t.word 0x92420013\n\t.word 0x02002821\n\t.word 0xA7820038\n\t.word 0x92420012\n\t.word 0x3C07800E\n\t.word 0xA7830030\n\t.word 0xA782003A\n\t.word 0x92420018\n\t.word 0x24E7868C\n\t.word 0x3042000F\n\t.word 0xA382002F\n\t.word 0x3C02800E\n\t.word 0x8E460024\n\t.word 0x244287B8\n\t.word 0x0C037B53\n\t.word 0xAFA20010\n\t.word 0x00408021\n.L800D8A4C:\n\t.word 0x02602021\n.L800D8A50:\n\t.word 0x0C033CB4\n\t.word 0x02002821\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Set bit 14 (0x4000) of the scratchpad control halfword at 0x1F8003AE.
 *
 * Uses base pointer 0x1F800390 with offset 0x1E to access the control register.
 */
void func_800D8A78(void) {
    s32 base = 0x1F800390;
    REGALLOC_BARRIER(base);
    *(u16 *)(base + 0x1E) |= 0x4000;
}

/**
 * @brief Set bit 13 (0x2000) of the scratchpad control halfword at 0x1F8003AE.
 *
 * Uses base pointer 0x1F800390 with offset 0x1E to access the control register.
 */
void func_800D8A94(void) {
    s32 base = 0x1F800390;
    REGALLOC_BARRIER(base);
    *(u16 *)(base + 0x1E) |= 0x2000;
}

__asm__(".globl func_800D8AB0\nfunc_800D8AB0:\n\t.word 0x27BDFFE8\n\t.word 0x3C028010\n\t.word 0xAFB00010\n\t.word 0x245032A0\n\t.word 0xAFBF0014\n\t.word 0xA2060006\n\t.word 0xA2070007\n\t.word 0xA2040004\n\t.word 0xA205000A\n\t.word 0xA6000020\n\t.word 0xA6000022\n\t.word 0xAC4032A0\n\t.word 0x240200FF\n\t.word 0xA202000B\n\t.word 0x24020001\n\t.word 0xA2020019\n\t.word 0x2402FFFF\n\t.word 0xA382002B\n\t.word 0x24020002\n\t.word 0x3C05800D\n\t.word 0x3C06800E\n\t.word 0x3C07800E\n\t.word 0x24040002\n\t.word 0x24A572C8\n\t.word 0x24C687E8\n\t.word 0x24E7C0CC\n\t.word 0xA382002D\n\t.word 0xA200001A\n\t.word 0xA200001B\n\t.word 0xA200001D\n\t.word 0x0C03570A\n\t.word 0xA200001E\n\t.word 0x0C035CB2\n\t.word 0xA6000030\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800D8B4C\nfunc_800D8B4C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB00018\n\t.word 0x00E08021\n\t.word 0x02001821\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0x87820036\n\t.word 0x87940034\n\t.word 0x24530007\n\t.word 0x06010002\n\t.word 0x2696000C\n\t.word 0x26030003\n.L800D8B98:\n\t.word 0x00031083\n\t.word 0x00021080\n\t.word 0x02021023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x80C4001B\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02639821\n\t.word 0x00101880\n\t.word 0x00701821\n\t.word 0x00438021\n\t.word 0x92020004\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400009\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x2686004D\n\t.word 0x02603821\n\t.word 0x240200C0\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x00408821\n.L800D8C08:\n\t.word 0x82020001\n\t.word 0x00000000\n\t.word 0x1840001C\n\t.word 0x24120007\n");

__asm__(".globl func_800D8C18\nfunc_800D8C18:\n\t.word 0x92020004\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00009021\n.L800D8C30:\n\t.word 0x92040000\n\t.word 0x0C008302\n\t.word 0x00000000\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x02C03021\n\t.word 0x02603821\n\t.word 0xAFA20010\n\t.word 0x0C033B8D\n\t.word 0xAFB20014\n\t.word 0x1240000A\n\t.word 0x00408821\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x82070001\n\t.word 0x26860070\n\t.word 0x00131400\n\t.word 0x30C6FFFF\n\t.word 0x0C00CCC7\n\t.word 0x00463025\n\t.word 0x00408821\n.L800D8C84:\n\t.word 0x02201021\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800D8CB4\nfunc_800D8CB4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x87930034\n\t.word 0x24020002\n\t.word 0xA7800046\n\t.word 0x90C3001A\n\t.word 0x87920036\n\t.word 0x10620006\n\t.word 0x00808821\n\t.word 0x24020003\n\t.word 0x10620007\n\t.word 0x2402004A\n\t.word 0x08036347\n\t.word 0xA7820044\n.L800D8CFC:\n\t.word 0x24020053\n\t.word 0xA7820044\n\t.word 0x08036348\n\t.word 0x24100023\n.L800D8D0C:\n\t.word 0x24020054\n\t.word 0xA7820044\n\t.word 0x08036348\n\t.word 0x2410001F\n.L800D8D1C:\n\t.word 0x2410001E\n.L800D8D20:\n\t.word 0x02202021\n\t.word 0x02603021\n\t.word 0x0C033B7E\n\t.word 0x02403821\n\t.word 0x2403004D\n\t.word 0xA7830044\n\t.word 0x02202021\n\t.word 0x00402821\n\t.word 0x26660058\n\t.word 0x0C033B7E\n\t.word 0x02403821\n\t.word 0x02202021\n\t.word 0x00402821\n\t.word 0x0C037AD3\n\t.word 0x02003021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800D8D7C\nfunc_800D8D7C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x3C028010\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x93830021\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x245032A0\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0xA6000018\n.L800D8DB8:\n\t.word 0x86020018\n.L800D8DBC:\n\t.word 0x00000000\n\t.word 0x1040002B\n\t.word 0x00A01021\n\t.word 0x0C036F2F\n\t.word 0x02202021\n\t.word 0x2403001A\n\t.word 0xA7830034\n\t.word 0x24030098\n\t.word 0xA7830036\n\t.word 0x2403007C\n");

__asm__(".globl func_800D8DE4\nfunc_800D8DE4:\n\t.word 0xA7830038\n\t.word 0x24030040\n\t.word 0xA783003A\n\t.word 0x86030018\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n.L800D8E04:\n\t.word 0xA7830030\n\t.word 0x96030028\n\t.word 0x00000000\n\t.word 0xA7830032\n\t.word 0x92040021\n\t.word 0x24030004\n\t.word 0xA383002F\n\t.word 0xA384002A\n\t.word 0x86030030\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00402821\n\t.word 0x3C028010\n\t.word 0x24423308\n\t.word 0x84460028\n\t.word 0x84470026\n\t.word 0x0C037B1B\n\t.word 0x02202021\n\t.word 0x00402821\n.L800D8E50:\n\t.word 0x3C02800E\n\t.word 0x24428CB4\n\t.word 0xAFA20010\n\t.word 0x02202021\n\t.word 0x02003021\n\t.word 0x3C07800E\n\t.word 0x0C037B53\n\t.word 0x24E78B4C\n.L800D8E70:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");


BattleCommandArgument *func_800D8E88(s32 a0) {
    return g_battleChars.chars[a0].magicArgs;
}

__asm__(".globl func_800D8EAC\nfunc_800D8EAC:\n\t.word 0x27BDFFD8\n\t.word 0x00C01021\n\t.word 0xAFB1001C\n\t.word 0x00E08821\n\t.word 0x24060002\n\t.word 0x00403821\n\t.word 0x24020001\n\t.word 0xAFB00018\n\t.word 0x3C108010\n\t.word 0x8FA30038\n\t.word 0x261032A0\n\t.word 0xAFBF0020\n\t.word 0xAFA20010\n\t.word 0x0C0368FC\n\t.word 0xAFA30014\n\t.word 0x24040002\n\t.word 0x3C05800E\n\t.word 0x24A590B4\n\t.word 0x3C06800E\n\t.word 0x24C68D7C\n\t.word 0x3C07800E\n\t.word 0x0C03570A\n\t.word 0x24E7C0CC\n\t.word 0x27840034\n\t.word 0x2402001A\n\t.word 0xA7820034\n\t.word 0x24020098\n\t.word 0xA7820036\n\t.word 0x2402007C\n\t.word 0xA7820038\n\t.word 0x24020040\n\t.word 0xA782003A\n\t.word 0x0C0368F0\n\t.word 0xA211001A\n\t.word 0x0C03642D\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Clear bytes at offsets 0x34+ in D_801032A0 based on count at offset 0x24.
 *
 * Reads the count from D_801032A0[0x24]. For i = 0 to count-1, sets
 * D_801032A0[0x34 + i] to zero.
 */
void func_800D8F54(void) {
    u8 *base = D_801032A0;
    s32 i = 0;
    if (base[0x24] != 0) {
        do {
            *(u8 *)(base + i + 0x34) = 0;
            i++;
        } while (i < base[0x24]);
    }
}

