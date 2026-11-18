#include "common.h"
#include "battle.h"
#include "battle/bc_object21.h"
#include "psxsdk/libapi.h"

extern u8 D_80103180[];
extern u8 D_80103182[];
extern u8 D_80103184[];
extern u8 D_80103188[];
extern u8 D_80103230[];
extern u8 D_80103340[];
extern u8 D_801031A0[];
extern u8 D_80103198[];
extern u8 D_80103191[];
extern u8 D_80103420[];
void func_800D5C28(s32, s32, s32, s32);
void func_800D5D08(s32, s32);
void func_800DF4E4(void);
void func_800DF718(void);

typedef struct {
    /* 0x00 */ u8 pad0[0x64];
    /* 0x64 */ u8 unk64[8];
} D_80103420_Type; /* 0x6C */

s32 func_800DA62C(s32);

/**
 * @brief Store a0 into indexed array and increment the index, inside a critical section.
 *
 * Stores the parameter as a byte into D_80103184 at the index given by
 * D_80103188, then increments the index.
 *
 * @param a0 Byte value to store in the array.
 */
void func_800DD1B0(s32 a0) {
    EnterCriticalSection();
    *(u8 *)(D_80103184 + *(volatile u8 *)D_80103188) = (u8)a0;
    *(volatile u8 *)D_80103188 = *(volatile u8 *)D_80103188 + 1;
    ExitCriticalSection();
}

/** @brief Clear D_80103188 inside a critical section. */
void func_800DD208(void) {
    EnterCriticalSection();
    *(volatile u8 *)D_80103188 = 0;
    ExitCriticalSection();
}

/**
 * @brief Check if D_80103182 is nonzero, but only if D_80103180 is nonzero.
 *
 * @return 1 if both D_80103180 and D_80103182 are nonzero, 0 otherwise.
 */
s32 func_800DD238(void) {
    s32 result = 0;
    if (*(u8 *)D_80103180 != 0) {
        result = *(u8 *)D_80103182 != 0;
    }
    return result;
}

/**
 * @brief Return the byte value at D_80103182.
 *
 * @return Current value of D_80103182 (unsigned byte).
 */
s32 func_800DD264(void) {
    return *(u8 *)D_80103182;
}

/**
 * @brief Store a byte value to D_80103180.
 *
 * @param a0 Value to store (low byte).
 */
void func_800DD274(s32 a0) {
    *(u8 *)D_80103180 = (u8)a0;
}

/**
 * @brief Store a byte value to D_80103182.
 *
 * @param a0 Value to store (low byte).
 */
void func_800DD280(s32 a0) {
    *(u8 *)D_80103182 = (u8)a0;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DD28C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DD700);

__asm__(".globl func_800DD80C\nfunc_800DD80C:\n\t.word 0x24020003\n\t.word 0xA0A20003\n\t.word 0x24020060\n\t.word 0xA0A20007\n\t.word 0x3C026000\n\t.word 0xACA20004\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA4A20008\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4A2000A\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4A2000C\n\t.word 0x94C20006\n\t.word 0x00000000\n\t.word 0xA4A2000E\n\t.word 0x00050A00\n\t.word 0x88830002\n\t.word 0xA8810002\n\t.word 0xA8A30002\n\t.word 0x03E00008\n\t.word 0x24A20010"); /* 0x60 */

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DD86C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DDCC8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DDD70);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DDEE0);

/**
 * @brief Reset status: clear D_80103182 and D_80103180.
 *
 * Calls func_800DD280(0) to clear D_80103182, then directly clears D_80103180.
 */
void func_800DDF6C(void) {
    func_800DD280(0);
    *(u8 *)D_80103180 = 0;
}

/**
 * @brief Return constant 0x20 (32).
 *
 * @return Always 0x20.
 */
s32 func_800DDF90(void) {
    return 0x20;
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DDF98);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DE004);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DE0C0);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DE410);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DE550);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DE6FC);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DE8EC);

/**
 * @brief Process entity data inside a critical section.
 *
 * Calls func_800DE8EC with D_80103340 and the entity parameter.
 *
 * @param a0 Entity parameter passed to func_800DE8EC.
 */
void func_800DEA58(s32 a0) {
    u8 *base = D_80103340;
    EnterCriticalSection();
    func_800DE8EC(base, a0);
    ExitCriticalSection();
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DEAA4);

__asm__(".globl func_800DEB4C\nfunc_800DEB4C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9382002A\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x10400003\n\t.word 0x00C0A821\n\t.word 0x08037B11\n\t.word 0x00A01021\n.L800DEB8C:\n\t.word 0x9382002C\n\t.word 0x00000000\n\t.word 0x00021042\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x24020140\n\t.word 0x08037AEC\n\t.word 0xA7800046\n.L800DEBAC:\n\t.word 0xA7820046\n.L800DEBB0:\n\t.word 0x02802021\n\t.word 0x87910036\n\t.word 0x2402005C\n\t.word 0xA7820044\n\t.word 0x8782003A\n\t.word 0x87920034\n\t.word 0x93930028\n\t.word 0x87900038\n\t.word 0x02228821\n\t.word 0x26460002\n\t.word 0x2631FFF6\n\t.word 0x0C033B7E\n\t.word 0x02203821\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02508021\n\t.word 0x2606FFF7\n\t.word 0x02203821\n\t.word 0x2402005D\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02559021\n\t.word 0x26460008\n\t.word 0x87870036\n\t.word 0x24020032\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x26460010\n\t.word 0x87870036\n\t.word 0x26730029\n\t.word 0x0C033B7E\n\t.word 0xA7930044\n.L800DEC44:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DEC6C);

__asm__(".globl func_800DED4C\nfunc_800DED4C:\n\t.word 0x27BDFFA0\n\t.word 0xAFB70054\n\t.word 0x0080B821\n\t.word 0xAFB20040\n\t.word 0x00A09021\n\t.word 0xAFB30044\n\t.word 0x00E09821\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0xAFA60068\n\t.word 0x97820032\n\t.word 0x0000B021\n\t.word 0xAFA00028\n\t.word 0x97880030\n\t.word 0x00028400\n\t.word 0xAFA80024\n\t.word 0x87950034\n\t.word 0x15000003\n\t.word 0x0010A403\n\t.word 0x08037C4E\n\t.word 0x02401021\n.L800DEDB4:\n\t.word 0x8FA80024\n\t.word 0x00000000\n\t.word 0x29021000\n\t.word 0x10400004\n\t.word 0x02E02021\n\t.word 0x0C033CB4\n\t.word 0x02402821\n\t.word 0x00409021\n.L800DEDD4:\n\t.word 0x8FA80070\n\t.word 0x0260F021\n\t.word 0x1280009C\n\t.word 0xAFA80020\n\t.word 0x8F830008\n\t.word 0x8F84000C\n\t.word 0x24020002\n\t.word 0xA2420003\n\t.word 0xAE430004\n\t.word 0xAE440008\n\t.word 0x00120A00\n\t.word 0x8AF10002\n\t.word 0xAAE10002\n\t.word 0xAA510002\n\t.word 0x87820038\n\t.word 0x2652000C\n\t.word 0x06810013\n\t.word 0x2456FFF8\n\t.word 0x00141023\n\t.word 0x04410003\n\t.word 0x00021983\n\t.word 0x2442003F\n\t.word 0x00021983\n.L800DEE30:\n\t.word 0x3C028008\n\t.word 0x244237F8\n\t.word 0x00621021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02C30018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x0002B183\n\t.word 0x2442003F\n\t.word 0x0002B183\n.L800DEE5C:\n\t.word 0x08037BA7\n\t.word 0x24080001\n.L800DEE64:\n\t.word 0x00101D83\n\t.word 0x3C028008\n\t.word 0x244237F8\n\t.word 0x00621021\n\t.word 0x90430000\n\t.word 0x24020040\n\t.word 0x00431023\n\t.word 0x02C20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x0002B183\n\t.word 0x2442003F\n\t.word 0x0002B183\n.L800DEE98:\n\t.word 0x24080002\n.L800DEE9C:\n\t.word 0xAFA80028\n\t.word 0x87930034\n\t.word 0x26A20008\n\t.word 0x02769821\n\t.word 0x26680008\n\t.word 0x0053102A\n\t.word 0x10400032\n\t.word 0xAFA8002C\n\t.word 0x1A800008\n\t.word 0x00000000\n\t.word 0x97820038\n\t.word 0x93910028\n\t.word 0x02A21023\n\t.word 0x00561021\n\t.word 0x24420008\n\t.word 0x08037BB9\n\t.word 0xA7820034\n.L800DEEE0:\n\t.word 0x93910029\n.L800DEEE4:\n\t.word 0x00000000\n\t.word 0x00118880\n\t.word 0x9382002F\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00008021\n.L800DEEFC:\n\t.word 0x02E02021\n\t.word 0x02402821\n\t.word 0x8FA60068\n\t.word 0x03C0F809\n\t.word 0x02203821\n\t.word 0x00409021\n\t.word 0x26100001\n\t.word 0x9382002F\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFF5\n\t.word 0x26310001\n.L800DEF2C:\n\t.word 0x02402021\n\t.word 0x97820004\n\t.word 0x27A50018\n\t.word 0xA7950034\n\t.word 0x00551021\n\t.word 0x24420008\n\t.word 0xA7A20018\n\t.word 0x02751023\n\t.word 0x97830006\n\t.word 0x2442FFF8\n\t.word 0xA7A2001C\n\t.word 0x240200D8\n\t.word 0xA7A2001E\n\t.word 0x0C012685\n\t.word 0xA7A3001A\n\t.word 0x8FA80030\n\t.word 0x00120A00\n\t.word 0x8AE80002\n\t.word 0xAAE10002\n\t.word 0xAA480002\n\t.word 0x2652000C\n.L800DEF80:\n\t.word 0x87820038\n\t.word 0x8FA8002C\n\t.word 0x02A21021\n\t.word 0x2453FFF8\n\t.word 0x0113102A\n\t.word 0x10400043\n\t.word 0x02E02021\n\t.word 0x1A800004\n\t.word 0x02B61021\n\t.word 0x93910029\n\t.word 0x08037BEF\n\t.word 0x00118880\n.L800DEFB0:\n\t.word 0x93910028\n\t.word 0xA7820034\n\t.word 0x00118880\n.L800DEFBC:\n\t.word 0x9382002F\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x00008021\n.L800DEFCC:\n\t.word 0x02E02021\n\t.word 0x02402821\n\t.word 0x8FA60068\n\t.word 0x03C0F809\n\t.word 0x02203821\n\t.word 0x00409021\n\t.word 0x26100001\n\t.word 0x9382002F\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFF5\n\t.word 0x26310001\n.L800DEFFC:\n\t.word 0x97820004\n\t.word 0x02402021\n\t.word 0xA7950034\n\t.word 0x8FA8002C\n\t.word 0x27A50018\n\t.word 0x00481021\n\t.word 0xA7A20018\n\t.word 0x97830006\n\t.word 0x02681023\n\t.word 0xA7A2001C\n\t.word 0x240200D8\n\t.word 0xA7A2001E\n\t.word 0x0C012685\n\t.word 0xA7A3001A\n\t.word 0x8FA80034\n\t.word 0x00120A00\n\t.word 0x8AE80002\n\t.word 0xAAE10002\n\t.word 0xAA480002\n\t.word 0x08037C28\n\t.word 0x2652000C\n.L800DF050:\n\t.word 0x00008021\n\t.word 0x93830028\n\t.word 0x9382002F\n\t.word 0x8FA80028\n\t.word 0x00000000\n\t.word 0x0102102A\n\t.word 0x1040000D\n\t.word 0x00038880\n.L800DF070:\n\t.word 0x02E02021\n\t.word 0x02402821\n\t.word 0x8FA60068\n\t.word 0x03C0F809\n\t.word 0x02203821\n\t.word 0x00409021\n\t.word 0x26100001\n\t.word 0x9382002F\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFF5\n\t.word 0x26310001\n.L800DF0A0:\n\t.word 0x02E02021\n.L800DF0A4:\n\t.word 0x8FA60068\n\t.word 0x8FA80020\n\t.word 0x00000000\n\t.word 0x0100F809\n\t.word 0x02402821\n\t.word 0x87940032\n\t.word 0x00000000\n\t.word 0x12800016\n\t.word 0x00409021\n\t.word 0x8B820037\n\t.word 0x9B820034\n\t.word 0x8B83003B\n\t.word 0x9B830038\n\t.word 0xAB82003F\n\t.word 0xBB82003C\n\t.word 0xAB830043\n\t.word 0xBB830040\n\t.word 0x02E02021\n\t.word 0x9782003C\n\t.word 0x24030008\n\t.word 0xA7830040\n\t.word 0x00561021\n\t.word 0xA782003C\n\t.word 0x8FA80028\n\t.word 0x02402821\n\t.word 0xAFA80010\n\t.word 0x8F870000\n\t.word 0x0C00ACE8\n\t.word 0x2786003C\n\t.word 0x00409021\n.L800DF11C:\n\t.word 0x24020008\n\t.word 0x02E02021\n\t.word 0x02402821\n\t.word 0xA3820023\n\t.word 0x8FA60024\n\t.word 0x0C033C70\n\t.word 0x00003821\n.L800DF138:\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x420 */

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DF16C);

__asm__(".globl func_800DF1E4\nfunc_800DF1E4:\n\t.word 0x30420004\n\t.word 0x1440000C\n\t.word 0x24020002\n\t.word 0x0C00B9D9\n\t.word 0x00000000\n\t.word 0x3042FFFF\n\t.word 0x10400003\n\t.word 0x24020001\n\t.word 0x08037C88\n\t.word 0xA2023191\n.L800DF20C:\n\t.word 0x24020002\n\t.word 0x08037C88\n\t.word 0xA2023191\n.L800DF218:\n\t.word 0x24020002\n.L800DF21C:\n\t.word 0xA0623191\n.L800DF220:\n\t.word 0x0C009CF6\n\t.word 0x00002021\n\t.word 0x3C038010\n.L800DF22C:\n\t.word 0x90623190\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0C03748E\n\t.word 0xA0623190\n\t.word 0x1440000F\n\t.word 0x3C038010\n\t.word 0x9783001E\n\t.word 0x00000000\n\t.word 0x30620004\n\t.word 0x14400009\n\t.word 0x30620001\n\t.word 0x14400008\n\t.word 0x3C038010\n\t.word 0x8F82001C\n\t.word 0x3C030840\n\t.word 0x00431024\n\t.word 0x3C030040\n\t.word 0x10430004\n\t.word 0x00000000\n.L800DF27C:\n\t.word 0x3C038010\n.L800DF280:\n\t.word 0x24020002\n\t.word 0xA0623191\n.L800DF288:\n\t.word 0x97920014\n\t.word 0x0C009FB2\n\t.word 0x00002021\n\t.word 0x00408021\n\t.word 0x0C00A026\n\t.word 0x24110001\n\t.word 0x10400006\n\t.word 0x00002021\n\t.word 0x0C009D6A\n\t.word 0x00002021\n\t.word 0x14400006\n\t.word 0x3242F050\n\t.word 0x00002021\n.L800DF2BC:\n\t.word 0x0C009FBE\n\t.word 0x00802821\n\t.word 0x00008821\n\t.word 0x3242F050\n.L800DF2CC:\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0x12200007\n\t.word 0x240200FF\n\t.word 0x16020002\n\t.word 0x241000FF\n\t.word 0x00008021\n.L800DF2E8:\n\t.word 0x00002021\n\t.word 0x0C009FBE\n\t.word 0x02002821\n.L800DF2F4:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x12C */



INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DF310);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DF4E4);

/**
 * @brief Initialize display list handler and set screen parameters.
 *
 * Registers func_800DF4E4 as a handler via func_800D5C28 with size 8,
 * configures display dimensions via func_800D5D08, and sets screen
 * parameters: D_801031A0=0xC5, D_80103198=0x5F, D_8010319C=0x80,
 * D_8010319E=0x10, D_80103191=0.
 */
void func_800DF6AC(void) {
    u16 value = 0x80;

    func_800D5C28(8, 0, func_800DF4E4, 0);
    func_800D5D08(8, 3);
    *(u16 *)D_801031A0 = 0xC5;
    *(u16 *)D_80103198 = 0x5F;
    *(u16 *)(D_80103198 + 4) = value;
    *(u16 *)(D_80103198 + 6) = 0x10;
    D_80103191[0] = 0;
}

/**
 * @brief Clear command entries whose command type changed.
 *
 * Compares the command word func_800DA62C returns against the previous one in
 * D_80103230, stores the new word, and for each of the four command slots whose
 * type bits differ, zeroes byte 0x64 plus the slot index in all three
 * D_80103420 entries.
 */
void func_800DF718(void) {
    D_80103420_Type *row;
    s32 newValue = func_800DA62C(0);
    u32 oldValue = *(u16 *)D_80103230;
    s32 bits;
    s32 i;
    s32 j;

    *(u16 *)D_80103230 = newValue;
    bits = ((newValue ^ oldValue) & 0x78) >> 3;
    for (i = 0; i < 4; i++) {
        if ((bits >> i) & 1) {
            row = (D_80103420_Type *)D_80103420;
            for (j = 0; j < 3; j++) {
                row->unk64[i] = 0;
                row++;
            }
        }
    }
}

/**
 * @brief Register callback func_800DF718 and clear D_80103230.
 *
 * Calls func_800D5C28 with mode=1, callback=func_800DF718, and two zero args.
 * Then clears the halfword at D_80103230.
 */
void func_800DF794(void) {
    func_800D5C28(1, func_800DF718, 0, 0);
    *(u16 *)D_80103230 = 0;
}

/**
 * @brief Call three animation functions in sequence.
 *
 * Calls storeGpuPacket with a1, addPrimitive with a0, then getDisplayListHead.
 *
 * @param a0 Second animation parameter.
 * @param a1 First animation parameter.
 */
void func_800DF7C8(s32 a0, s32 a1) {
    storeGpuPacket(a1);
    addPrimitive(a0);
    getDisplayListHead();
}

/** @brief Wrapper for setDialogTextOrigin. */
void func_800DF804(s32 arg0, s32 arg1, s32 arg2) {
    setDialogTextOrigin(arg0, arg1, arg2);
}

/** @brief Wrapper for setDialogMessage. */
void func_800DF824(s32 arg0, u8* arg1) {
    setDialogMessage(arg0, arg1);
}

/** @brief Wrapper for closeDialogInstant. */
void func_800DF844(s32 arg0) {
    closeDialogInstant(arg0);
}

/** @brief Wrapper for openDialogInstant. */
void func_800DF864(s32 arg0) {
    openDialogInstant(arg0);
}

/** @brief Wrapper for setDialogRect. */
void func_800DF884(s32 arg0, RECT* arg1) {
    setDialogRect(arg0, arg1);
}

/** @brief Wrapper for setDialogTextSpeed. */
void func_800DF8A4(s32 arg0, s32 arg1) {
    setDialogTextSpeed(arg0, arg1);
}

/** @brief Wrapper for setDialogAnimSpeed. */
void func_800DF8C4(s32 arg0, s32 arg1) {
    setDialogAnimSpeed(arg0, arg1);
}

/** @brief Wrapper for setDialogCornerIcon. */
void func_800DF8E4(s32 arg0, s32 arg1) {
    setDialogCornerIcon(arg0, arg1);
}

/** @brief Wrapper for resetAllDialogs. */
void func_800DF904(void) {
    resetAllDialogs();
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DF924);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DF9A4);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DFCD0);

__asm__(".globl func_800DFCF4\nfunc_800DFCF4:\n\t.word 0xAFB00010\n\t.word 0x9782001E\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040000B\n\t.word 0x00A08821\n\t.word 0x3C028010\n\t.word 0x24503568\n\t.word 0x92020008\n\t.word 0x00000000\n\t.word 0x10400065\n\t.word 0x02201021\n\t.word 0x82020009\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x241300F8\n.L800DFD34:\n\t.word 0x08037FAD\n\t.word 0x02201021\n.L800DFD3C:\n\t.word 0xA7800046\n\t.word 0x82020009\n\t.word 0x00000000\n\t.word 0x10400018\n\t.word 0x241400B4\n\t.word 0x86020006\n\t.word 0x00000000\n\t.word 0x28420006\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x9202000A\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400008\n\t.word 0x240200BA\n\t.word 0xA7820044\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x02603021\n\t.word 0x0C033B7E\n\t.word 0x02803821\n\t.word 0x00408821\n.L800DFD94:\n\t.word 0x9202000C\n\t.word 0x00000000\n\t.word 0x1040000C\n\t.word 0x240300B9\n\t.word 0x08037F74\n\t.word 0x240300B8\n.L800DFDAC:\n\t.word 0x240200BA\n\t.word 0xA7820044\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x240600F8\n\t.word 0x0C033B7E\n\t.word 0x240700B4\n\t.word 0x00408821\n\t.word 0x240300B9\n.L800DFDD0:\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0x28420008\n\t.word 0x10400006\n\t.word 0x02A02021\n\t.word 0x9202000A\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400011\n\t.word 0x00000000\n.L800DFDF8:\n\t.word 0x02202821\n\t.word 0x02603021\n\t.word 0x02803821\n\t.word 0x0C033B7E\n\t.word 0xA7830044\n\t.word 0x00408821\n\t.word 0x0C00C3F7\n\t.word 0x24040007\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x2666000C\n\t.word 0x26870009\n\t.word 0x24420080\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x00408821\n.L800DFE38:\n\t.word 0x26730018\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x10400013\n\t.word 0x26940008\n\t.word 0x2612000E\n\t.word 0x00008021\n\t.word 0x24160007\n.L800DFE58:\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x10560008\n\t.word 0x26520001\n\t.word 0xA7820044\n\t.word 0x02A02021\n\t.word 0x02202821\n\t.word 0x02603021\n\t.word 0x0C033B7E\n\t.word 0x02803821\n\t.word 0x00408821\n.L800DFE84:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF2\n\t.word 0x26730008\n.L800DFE94:\n\t.word 0x02A02021\n\t.word 0x0C033CB4\n\t.word 0x02202821\n\t.word 0x02A02021\n\t.word 0x00402821\n\t.word 0x2406001E\n\t.word 0x0C033D3D\n\t.word 0x24070042\n.L800DFEB4:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object21", func_800DFEE0);

__asm__(".globl func_800DFF80\nfunc_800DFF80:\n\t.word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFB30024\n\t.word 0x00C09821\n\t.word 0xAFB00018\n\t.word 0x00E08021\n\t.word 0x02002821\n\t.word 0xAFBF0030\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0x87820036\n\t.word 0x87830034\n\t.word 0x24510007\n\t.word 0x06010002\n\t.word 0x2474000A\n\t.word 0x26050003\n.L800DFFCC:\n\t.word 0x00051083\n\t.word 0x00021080\n\t.word 0x02021023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8264001B\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02238821\n\t.word 0x00101880\n\t.word 0x00701821\n\t.word 0x00431821\n\t.word 0x90640004\n\t.word 0x00000000\n\t.word 0x30820002\n\t.word 0x10400002\n\t.word 0x24100007\n\t.word 0x24100001\n.L800E0020:\n\t.word 0x30820010\n\t.word 0x1440000D\n\t.word 0x02401021\n\t.word 0x90640000\n\t.word 0x8E620004\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x02A02021\n\t.word 0x02402821\n\t.word 0x02803021\n\t.word 0x02203821\n\t.word 0xAFA20010\n\t.word 0x0C033B8D\n\t.word 0xAFB00014\n.L800E005C:\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x104 */

__asm__(".globl func_800E0084\nfunc_800E0084:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x0080B821\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFB00018\n\t.word 0x00E08021\n\t.word 0x02001821\n\t.word 0xAFBF0038\n\t.word 0xAFB60030\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x87960034\n\t.word 0x87820036\n\t.word 0x26D3000A\n\t.word 0x06010002\n\t.word 0x24520007\n\t.word 0x26030003\n.L800E00D8:\n\t.word 0x00031083\n\t.word 0x00021080\n\t.word 0x02021023\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x82A4001B\n\t.word 0x8EA20000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x02439021\n\t.word 0x00101880\n\t.word 0x00701821\n\t.word 0x00438021\n\t.word 0x92030004\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x24110007\n\t.word 0x24110001\n.L800E012C:\n\t.word 0x30620010\n\t.word 0x14400019\n\t.word 0x02801021\n\t.word 0x92040000\n\t.word 0x8EA20004\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x02E02021\n\t.word 0x02802821\n\t.word 0x02603021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C033B8D\n\t.word 0xAFB10014\n\t.word 0x26D3008E\n\t.word 0x3C036480\n\t.word 0x34638080\n\t.word 0x02E02021\n\t.word 0x00402821\n\t.word 0x00121400\n\t.word 0x3266FFFF\n\t.word 0x82070001\n\t.word 0x00463025\n\t.word 0xAFA30010\n\t.word 0x0C00CC3D\n\t.word 0xAFB10014\n.L800E0198:\n\t.word 0x8FBF0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_800E01C8\nfunc_800E01C8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x87860034\n\t.word 0x87870036\n\t.word 0x2402004E\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C037AD3\n\t.word 0x24060024\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

__asm__(".globl func_800E0214\nfunc_800E0214:\n\t.word 0x27BDFFD8\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0x3C028010\n\t.word 0xAFBF0020\n\t.word 0xAFB00018\n\t.word 0x93830021\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x245032A0\n\t.word 0x86020018\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0xA6000018\n.L800E0250:\n\t.word 0x86020018\n.L800E0254:\n\t.word 0x00000000\n\t.word 0x10400036\n\t.word 0x00A01021\n\t.word 0x0C036F2F\n\t.word 0x02202021\n\t.word 0x2403001A\n\t.word 0xA7830034\n\t.word 0x24030098\n\t.word 0xA7830036\n\t.word 0x92030023\n\t.word 0x00000000\n\t.word 0xA7830038\n\t.word 0x9203002F\n\t.word 0x00000000\n\t.word 0xA783003A\n\t.word 0x86030018\n\t.word 0x00000000\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n.L800E02A4:\n\t.word 0xA7830030\n\t.word 0x96030028\n\t.word 0x00000000\n\t.word 0xA7830032\n\t.word 0x92030021\n\t.word 0x00000000\n\t.word 0xA383002A\n\t.word 0x92030015\n\t.word 0x00000000\n\t.word 0xA383002F\n\t.word 0x86030030\n\t.word 0x00000000\n\t.word 0x10600008\n\t.word 0x00402821\n\t.word 0x3C028010\n\t.word 0x24423308\n\t.word 0x84460028\n\t.word 0x84470026\n\t.word 0x0C037B1B\n\t.word 0x02202021\n\t.word 0x00402821\n.L800E02F8:\n\t.word 0x92020016\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x10400003\n\t.word 0x3C02800E\n\t.word 0x080380C7\n\t.word 0x2447FF80\n.L800E0314:\n\t.word 0x3C02800E\n\t.word 0x24470084\n.L800E031C:\n\t.word 0x3C02800E\n\t.word 0x244201C8\n\t.word 0xAFA20010\n\t.word 0x02202021\n\t.word 0x0C037B53\n\t.word 0x02003021\n.L800E0334:\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

/**
 * @brief Get pointer to entity data at given index.
 *
 * returns a pointer to g_battleChars.chars[index].limitBreakArgs.
 *
 * @param index Entity index.
 * @return Pointer to entity data.
 */
BattleCommandArgument* func_800E034C(s32 index) {
    return g_battleChars.chars[index].limitBreakArgs;
}

__asm__(".globl func_800E0370\nfunc_800E0370:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x0080A821\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0x000510C0\n\t.word 0x00451023\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x3C038008\n\t.word 0x24638752\n\t.word 0xAFB20018\n\t.word 0x00439021\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0x3C028010\n\t.word 0xAFB40020\n\t.word 0x24543308\n\t.word 0x1A600011\n\t.word 0xAFBF0028\n.L800E03CC:\n\t.word 0x92440000\n\t.word 0x8EA20004\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C00B9E9\n\t.word 0x00402021\n\t.word 0x00401821\n\t.word 0x0203102B\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00608021\n.L800E03FC:\n\t.word 0x26310001\n\t.word 0x0233102A\n\t.word 0x1440FFF1\n\t.word 0x26520005\n.L800E040C:\n\t.word 0x92830021\n\t.word 0x00000000\n\t.word 0x0203102B\n\t.word 0x10400003\n\t.word 0x26020015\n\t.word 0x00608021\n\t.word 0x26020015\n.L800E0428:\n\t.word 0x00021042\n\t.word 0x00021040\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE8 */

/** @brief Wrapper for func_800D90B4. */
void func_800E0458(void) {
    func_800D90B4();
}

__asm__(".globl func_800E0478\nfunc_800E0478:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0x02402021\n\t.word 0xAFB40028\n\t.word 0x8FB40040\n\t.word 0x8FA20044\n\t.word 0x00E02821\n\t.word 0xAFB30024\n\t.word 0x24130001\n\t.word 0xAFBF002C\n\t.word 0xAFB00018\n\t.word 0xAFB30010\n\t.word 0x02803821\n\t.word 0xAFA20014\n\t.word 0x3C028010\n\t.word 0x0C0368FC\n\t.word 0x245032A0\n\t.word 0x1620000D\n\t.word 0xA2110016\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x02803021\n\t.word 0x3C028002\n\t.word 0x24420920\n\t.word 0xAE020004\n\t.word 0x3C028002\n\t.word 0x24420960\n\t.word 0x0C0380DC\n\t.word 0xAE020008\n\t.word 0x08038163\n\t.word 0xA2020023\n.L800E0500:\n\t.word 0x1633000D\n\t.word 0x24020002\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x02803021\n\t.word 0x3C028002\n\t.word 0x244208B0\n\t.word 0xAE020004\n\t.word 0x3C028002\n\t.word 0x244208E8\n\t.word 0x0C0380DC\n\t.word 0xAE020008\n\t.word 0x08038163\n\t.word 0xA2020023\n.L800E0538:\n\t.word 0x1622000D\n\t.word 0x3C028002\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x02803021\n\t.word 0x3C028002\n\t.word 0x244206F4\n\t.word 0xAE020004\n\t.word 0x3C02800B\n\t.word 0x24420360\n\t.word 0x0C0380DC\n\t.word 0xAE020008\n\t.word 0x08038163\n\t.word 0xA2020023\n.L800E0570:\n\t.word 0x24420CE0\n\t.word 0xAE020004\n\t.word 0x3C028002\n\t.word 0x24420D4C\n\t.word 0xAE020008\n\t.word 0x24020098\n\t.word 0xA2020023\n.L800E058C:\n\t.word 0x02801821\n\t.word 0x28620005\n\t.word 0x14400002\n\t.word 0x24040002\n\t.word 0x24030004\n.L800E05A0:\n\t.word 0x3C05800E\n\t.word 0x24A50458\n\t.word 0x3C06800E\n\t.word 0x24C60214\n\t.word 0x3C07800E\n\t.word 0x24E7C0CC\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x2442000C\n\t.word 0x0C03570A\n\t.word 0xA202002F\n\t.word 0x2402001A\n\t.word 0xA602002C\n\t.word 0x24020098\n\t.word 0x0C038116\n\t.word 0xA202002E\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */
