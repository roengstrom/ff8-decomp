#include "common.h"
#include "battle.h"
#include "battle/bc_object9.h"
#include "battle/bc_object10.h"

extern u8 D_800EF72C[];
extern u8 D_800F05C8[];
extern u8 D_800F0290[];
extern u8 D_800F02F8[];
extern u8 D_800F0308[];
extern u8 D_800F0408[];
extern u8 D_800F0578[];
extern u8 D_800F082C[];
extern u8 D_800F085C[];
extern u8 D_800F0830[];
extern u8 D_800F1668[];
extern u8 D_800E3DA8[];
extern u8 D_800F05F0[];
extern u8 D_800F0854[];
extern u8 D_800F0856[];
extern u8 D_800F0858[];
extern u8 D_800F0860[];
extern u8 D_801E8000[];
extern u8 D_80170000[];
extern s16 D_800E3D70[];
extern s16 D_800E3D78[];
extern u8 D_800E3D80[];
extern u8 D_800E3D88[];
extern s16 D_800FA500;
extern s16 D_800F02EA;
extern s16 D_800F02B8;

void func_800B5B48(void);
void func_800B8314(void);
s32 func_8013E000(s32);
void func_800C2B88(u8 *);
void *func_800B853C(void *);
void func_800B6584(void);
s32 func_800B51F8(s32, s32);
s32 func_800B66E0(u8 *);
void func_800B8E2C(void);

s32 func_800B49D8(u8 *a0) {
    u8 *state = *(u8 **)(a0 + 0x10);
    BattleEffectSlot *slot = &D_800EF2D0[*(s16 *)(state + 8)];

    if ((slot->flags & 2) && func_800C5A34((u8 *)slot, 0x1A, 0x40)) {
        return 0;
    }
    if (*(s32 *)(state + 4) != 0) {
        ((void (*)(s16)) * (s32 *)(state + 4))(*(s16 *)(state + 8));
    }
    state[1] = 0xFF;
    return 2;
}

__asm__(".globl func_800B4A74\nfunc_800B4A74:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9243000D\n\t.word 0x24020001\n\t.word 0x10620014\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x00001021\n\t.word 0x0802D2E4\n\t.word 0x00000000\n\t.L800B4AB4:\n\t.word 0x10620016\n\t.word 0x00001021\n\t.word 0x0802D2E4\n\t.word 0x00000000\n\t.L800B4AC4:\n\t.word 0x2404101A\n\t.word 0x0C0316A5\n\t.word 0x24050040\n\t.word 0x1440002F\n\t.word 0x00001021\n\t.word 0x9242000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA242000D\n\t.L800B4AE8:\n\t.word 0x3C02800F\n\t.word 0x8C43EC5C\n\t.word 0x00000000\n\t.word 0x34630080\n\t.word 0xAC43EC5C\n\t.word 0x9242000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802D2E3\n\t.word 0xA242000D\n\t.L800B4B10:\n\t.word 0x24040015\n\t.word 0x00002821\n\t.word 0x0C031240\n\t.word 0x24060080\n\t.word 0x00008821\n\t.word 0x3C02800F\n\t.word 0x2450F2D0\n\t.L800B4B2C:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1040000B\n\t.word 0x00000000\n\t.word 0x8E050008\n\t.word 0x00000000\n\t.word 0x30A2101A\n\t.word 0x14400006\n\t.word 0x02002021\n\t.word 0x0C02D704\n\t.word 0x30A50400\n\t.word 0x02002021\n\t.word 0x0C030AAC\n\t.word 0x24050011\n\t.L800B4B68:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFEE\n\t.word 0x2610009C\n\t.word 0x24020002\n\t.word 0x8E440010\n\t.word 0x240300FF\n\t.word 0x0802D2E4\n\t.word 0xA0830001\n\t.L800B4B8C:\n\t.word 0x00001021\n\t.L800B4B90:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_800B4BAC\nfunc_800B4BAC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283000D\n\t.word 0x24020001\n\t.word 0x10620013\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00001021\n\t.word 0x0802D36E\n\t.word 0x00000000\n\t.L800B4C00:\n\t.word 0x10620014\n\t.word 0x24020003\n\t.word 0x1062001E\n\t.word 0x00001021\n\t.word 0x0802D36E\n\t.word 0x00000000\n\t.L800B4C18:\n\t.word 0x240402FE\n\t.word 0x3C05801A\n\t.word 0x0C0314B4\n\t.word 0x24A50000\n\t.word 0x0802D31C\n\t.word 0x00000000\n\t.L800B4C30:\n\t.word 0x3C02800F\n\t.word 0x8C421B90\n\t.word 0x00000000\n\t.word 0x0440005E\n\t.word 0x00001021\n\t.word 0x0C02CCC3\n\t.word 0x24040003\n\t.word 0x0802D31C\n\t.word 0x00000000\n\t.L800B4C54:\n\t.word 0x2685000E\n\t.word 0x3C02801A\n\t.word 0x24440004\n\t.word 0x8C420004\n\t.word 0x2484FFFC\n\t.word 0x0C02CC9C\n\t.word 0x00442021\n\t.L800B4C70:\n\t.word 0x9282000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802D36D\n\t.word 0xA282000D\n\t.L800B4C84:\n\t.word 0x9282000E\n\t.word 0x00000000\n\t.word 0x10400049\n\t.word 0x00002021\n\t.word 0x0C02CCB8\n\t.word 0x2405007F\n\t.word 0x3C03801A\n\t.word 0x24620024\n\t.word 0x2457FFE0\n\t.word 0x2442FFDC\n\t.word 0x0040A821\n\t.word 0x8C630024\n\t.word 0x3C02800F\n\t.word 0x2456F2D0\n\t.word 0x02C09021\n\t.word 0x00759821\n\t.L800B4CC4:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400029\n\t.word 0x00000000\n\t.word 0x8E450008\n\t.word 0x00000000\n\t.word 0x30A2001A\n\t.word 0x14400024\n\t.word 0x02402021\n\t.word 0x0C02D704\n\t.word 0x30A50400\n\t.word 0x00008021\n\t.word 0x02408821\n\t.word 0x3C02800E\n\t.L800B4D00:\n\t.word 0x24423D20\n\t.word 0x00101840\n\t.word 0x00622021\n\t.word 0x92230004\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x1462000E\n\t.word 0x02602821\n\t.word 0x90820001\n\t.word 0x02202021\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C460000\n\t.word 0x0C02CED5\n\t.word 0x00D53021\n\t.word 0x00409821\n\t.word 0x02202021\n\t.word 0x0C030AAC\n\t.word 0x24050001\n\t.word 0x0802D35A\n\t.word 0x24020006\n\t.L800B4D54:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFE8\n\t.word 0x3C02800E\n\t.word 0x24020006\n\t.L800B4D68:\n\t.word 0x16020003\n\t.word 0x02402021\n\t.word 0x0C030AAC\n\t.word 0x24050012\n\t.L800B4D78:\n\t.word 0x2652009C\n\t.word 0x26C201D4\n\t.word 0x0242102A\n\t.word 0x1440FFCF\n\t.word 0x3C02801A\n\t.word 0x24440008\n\t.word 0x8C420008\n\t.word 0x2484FFF8\n\t.word 0x0C031462\n\t.word 0x00442021\n\t.word 0x24020002\n\t.word 0x8E840010\n\t.word 0x240300FF\n\t.word 0x0802D36E\n\t.word 0xA0830001\n\t.L800B4DB4:\n\t.word 0x00001021\n\t.L800B4DB8:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x23C */

/**
 * @brief Set or clear a bit in an entity's flags word and update state.
 *
 * Takes the entity at D_800EF2D0[a0]. Creates a bitmask
 * from 1 << a1. Loads the word at entity+8, clears the bit. If a2 is
 * nonzero, sets the bit instead. Calls func_800B5C10 to update the
 * entity, then func_800B56B8 to finalize.
 *
 * @param a0 Entity index into D_800EF2D0.
 * @param a1 Bit position to modify.
 * @param a2 If nonzero, set the bit; if zero, clear it.
 */
void func_800B4DE8(s32 arg0, s32 arg1, s32 arg2) {
    BattleEffectSlot* effectSlot;
    s32 mask;
    s32 var_a1;

    effectSlot = &D_800EF2D0[arg0];
    mask = 1 << arg1;
    var_a1 = effectSlot->unk8 & ~mask;

    if (arg2 != 0) {
        var_a1 |= mask;
    }

    func_800B5C10(effectSlot, var_a1);
    func_800B56B8(effectSlot);
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_80099520:\n\t.word .L800B51D8\n\t.word .L800B4EA8\n\t.word .L800B4EB4\n\t.word .L800B4EC4\n\t.word .L800B4ED4\n\t.word .L800B4F20\n\t.word .L800B51D8\n\t.word .L800B4FEC\n\t.word .L800B504C\n\t.word .L800B4F78\n\t.word .L800B4FA8\n\t.word .L800B4FDC\n\t.word .L800B50D4\n\t.word .L800B4F90\n\t.word .L800B50E0\n\t.word .L800B50B0\n\t.word .L800B50FC\n\t.word .L800B513C\n\t.word .L800B513C\n\t.section .text\n\t.globl func_800B4E54\n\tfunc_800B4E54:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x2442FF9B\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C620013\n\t.word 0x104000D4\n\t.word 0x3C02800A\n\t.word 0x24429520\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800B4EA8:\n\t.word 0x3C04800B\n\t.word 0x0802D42E\n\t.word 0x248442B4\n\t.L800B4EB4:\n\t.word 0x0C02D136\n\t.word 0x02402021\n\t.word 0x0802D477\n\t.word 0x2402000F\n\t.L800B4EC4:\n\t.word 0x0C02FD71\n\t.word 0x02402021\n\t.word 0x0802D477\n\t.word 0x00000000\n\t.L800B4ED4:\n\t.word 0x86430008\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x96030000\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x104000B3\n\t.word 0x34620010\n\t.word 0x3C04800B\n\t.word 0x24844920\n\t.word 0x0802D42E\n\t.word 0xA6020000\n\t.L800B4F20:\n\t.word 0x00002821\n\t.word 0x3C10800F\n\t.word 0x86420008\n\t.word 0x2610F2D0\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C02D704\n\t.word 0x00902021\n\t.word 0x86420008\n\t.word 0x24050003\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x0C030AAC\n\t.word 0x00902021\n\t.word 0x0802D477\n\t.word 0x2402000F\n\t.L800B4F78:\n\t.word 0x86440008\n\t.word 0x24050017\n\t.word 0x0C02D37A\n\t.word 0x24060001\n\t.word 0x0802D477\n\t.word 0x2402000F\n\t.L800B4F90:\n\t.word 0x86440008\n\t.word 0x24050017\n\t.word 0x0C02D37A\n\t.word 0x00003021\n\t.word 0x0802D477\n\t.word 0x2402000F\n\t.L800B4FA8:\n\t.word 0x86420008\n\t.word 0x8645000A\n\t.word 0x00022080\n\t.word 0x00822021\n\t.word 0x000420C0\n\t.word 0x00822023\n\t.word 0x00042080\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x0C030AAC\n\t.word 0x00822021\n\t.word 0x0802D477\n\t.word 0x2402000F\n\t.L800B4FDC:\n\t.word 0x0C0316E2\n\t.word 0x02402021\n\t.word 0x0802D477\n\t.word 0x00000000\n\t.L800B4FEC:\n\t.word 0x00008821\n\t.word 0x3C02800F\n\t.word 0x2450F2D0\n\t.L800B4FF8:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400006\n\t.word 0x02202021\n\t.word 0x24050018\n\t.word 0x0C02D37A\n\t.word 0x24060001\n\t.word 0x0802D40D\n\t.word 0x2610009C\n\t.L800B5020:\n\t.word 0x8E020008\n\t.word 0x3C030100\n\t.word 0x00431025\n\t.word 0xAE020008\n\t.word 0x2610009C\n\t.L800B5034:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFEE\n\t.word 0x2402000F\n\t.word 0x0802D477\n\t.word 0x00000000\n\t.L800B504C:\n\t.word 0x00008821\n\t.word 0x3C02800F\n\t.word 0x2450F2D0\n\t.L800B5058:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400006\n\t.word 0x02202021\n\t.word 0x24050018\n\t.word 0x0C02D37A\n\t.word 0x00003021\n\t.word 0x0802D426\n\t.word 0x2610009C\n\t.L800B5080:\n\t.word 0x3C03FEFF\n\t.word 0x8E020008\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0xAE020008\n\t.word 0x2610009C\n\t.L800B5098:\n\t.word 0x26310001\n\t.word 0x2A220003\n\t.word 0x1440FFED\n\t.word 0x2402000F\n\t.word 0x0802D477\n\t.word 0x00000000\n\t.L800B50B0:\n\t.word 0x3C04800B\n\t.word 0x24844A74\n\t.L800B50B8:\n\t.word 0x0C02E14F\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x24020008\n\t.word 0xA060000D\n\t.word 0x0802D477\n\t.word 0xAC720010\n\t.L800B50D4:\n\t.word 0x3C04800B\n\t.word 0x0802D43A\n\t.word 0x248449D8\n\t.L800B50E0:\n\t.word 0x3C04800B\n\t.word 0x24844BAC\n\t.L800B50E8:\n\t.word 0x0C02E14F\n\t.word 0x00000000\n\t.word 0xAC520010\n\t.word 0x0802D477\n\t.word 0x24020008\n\t.L800B50FC:\n\t.word 0x86430008\n\t.word 0x8E440004\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x94850082\n\t.word 0x8C86000C\n\t.word 0x0C02D71C\n\t.word 0x02002021\n\t.word 0x0802D474\n\t.word 0x00000000\n\t.L800B513C:\n\t.word 0x86430008\n\t.word 0x00000000\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00438021\n\t.word 0x24020076\n\t.word 0x86430002\n\t.word 0x8E110008\n\t.word 0x14620007\n\t.word 0x24050001\n\t.word 0x00002821\n\t.word 0x9242000A\n\t.word 0x24040001\n\t.word 0x00442004\n\t.word 0x0802D468\n\t.word 0x3084FFFF\n\t.L800B5190:\n\t.word 0x00002021\n\t.word 0x9242000A\n\t.word 0x00000000\n\t.word 0x00452804\n\t.L800B51A0:\n\t.word 0x0C02D557\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x00041027\n\t.word 0x9243000B\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x02228824\n\t.word 0x02248825\n\t.L800B51C4:\n\t.word 0x02002021\n\t.word 0x0C02D704\n\t.word 0x02202821\n\t.L800B51D0:\n\t.word 0x0C02D5AE\n\t.word 0x02002021\n\t.L800B51D8:\n\t.word 0x2402000F\n\t.L800B51DC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x41C + table */

__asm__(".globl func_800B51F8\nfunc_800B51F8:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20048\n\t.word 0x00A09021\n\t.word 0xAFBF004C\n\t.word 0xAFB10044\n\t.word 0xAFB00040\n\t.word 0x8C820000\n\t.word 0x24110001\n\t.word 0xAFA20030\n\t.word 0x8C830004\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n\t.L800B522C:\n\t.word 0xAFA30034\n\t.word 0x8C840008\n\t.word 0x28422711\n\t.word 0x1040000D\n\t.word 0xAFA40038\n\t.word 0x04610002\n\t.word 0x00601021\n\t.word 0x00021023\n\t.L800B524C:\n\t.word 0x28422711\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00801021\n\t.word 0x00021023\n\t.L800B5264:\n\t.word 0x28422711\n\t.word 0x14400028\n\t.word 0x27B00030\n\t.L800B5270:\n\t.word 0x8FA20030\n\t.word 0x00118840\n\t.word 0x30440001\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00822021\n\t.word 0xAFA40030\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00042023\n\t.L800B529C:\n\t.word 0x8FA30034\n\t.word 0x28842711\n\t.word 0x30650001\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x00031843\n\t.word 0x8FA20038\n\t.word 0x00A33021\n\t.word 0xAFA60034\n\t.word 0x30450001\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00A22821\n\t.word 0x1080FFE6\n\t.word 0xAFA50038\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L800B52E8:\n\t.word 0x28422711\n\t.word 0x1040FFE0\n\t.word 0x00000000\n\t.word 0x04A10002\n\t.word 0x00A01021\n\t.word 0x00021023\n\t.L800B5300:\n\t.word 0x28422711\n\t.word 0x1040FFDA\n\t.word 0x27B00030\n\t.L800B530C:\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x02002821\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02220018\n\t.word 0x27A40010\n\t.word 0x8FA60038\n\t.word 0x8FA30030\n\t.word 0x00802821\n\t.word 0xAFA00014\n\t.word 0x00031823\n\t.word 0xAFA60010\n\t.word 0x00008812\n\t.word 0x0C00FD75\n\t.word 0xAFA30018\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x27B00020\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x97A20010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x97A20014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x97A20018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x97A20020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x97A20024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x97A20028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x97A20030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x97A20034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x97A20038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FB20048\n\t.word 0x8FB10044\n\t.word 0x8FB00040\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x200 */

/**
 * @brief Transform the offset between two short vectors.
 *
 * Builds a vector from a1 - a0, feeds it through func_800B51F8, then
 * transforms the negated a0 vector into the matrix's translation slot.
 *
 * @return The value produced by func_800B51F8.
 */
s32 func_800B53F8(s16 *a0, s16 *a1, MATRIX *a2) {
    VECTOR vec;
    s32 result;

    vec.vx = a1[0] - a0[0];
    vec.vy = a1[1] - a0[1];
    vec.vz = a1[2] - a0[2];
    result = func_800B51F8((s32)&vec, (s32)a2);
    vec.vx = -a0[0];
    vec.vy = -a0[1];
    vec.vz = -a0[2];
    ApplyMatrixLV(a2, &vec, (VECTOR *)((u8 *)a2 + 0x14));
    return result;
}

/**
 * @brief Compute 3D vector differences and initialize transformation data.
 *
 * Computes differences of 3 words at offsets 0x14, 0x18, 0x1C between
 * a1 and a0, stores them in a2 at the same offsets. Then calls three
 * transformation functions to finalize the setup.
 *
 * @param a0 Source position data.
 * @param a1 Target position data.
 * @param a2 Output delta structure.
 */
void func_800B54A0(MATRIX* arg0, MATRIX* arg1, MATRIX* arg2) {
    arg2->t[0] = arg1->t[0] - arg0->t[0];
    arg2->t[1] = arg1->t[1] - arg0->t[1];
    arg2->t[2] = arg1->t[2] - arg0->t[2];
    
    TransposeMatrix(arg0, arg2);
    ApplyMatrixLV(arg2, arg2->t, arg2->t);
    MulMatrix(arg2, arg1);
}

/**
 * @brief Compute coordinate differences and call ratan2.
 *
 * @param a0 Pointer to first coordinate pair (s16 x at +0, s16 y at +4).
 * @param a1 Pointer to second coordinate pair (s16 x at +0, s16 y at +4).
 * @return Result of ratan2(dx, dy).
 */
s32 func_800B5528(s32 a0, s32 a1) {
    s32 dx = *(s16 *)a0 - *(s16 *)a1;
    s32 dy = *(s16 *)(a0 + 4) - *(s16 *)(a1 + 4);
    return ratan2(dx, dy);
}

__asm__(".globl func_800B555C\nfunc_800B555C:\n\t.word 0x00003821\n\t.word 0x00E03021\n\t.word 0x3084FFFF\n\t.word 0x3C02800E\n\t.word 0x244A3D2C\n\t.word 0x240900FF\n\t.word 0x24080001\n\t.word 0x00C41007\n\t.L800B557C:\n\t.word 0x30420001\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x00CA1821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x10490002\n\t.word 0x00481004\n\t.word 0x00E23825\n\t.L800B55A0:\n\t.word 0x24C60001\n\t.word 0x28C20010\n\t.word 0x1440FFF4\n\t.word 0x00C41007\n\t.word 0x00003021\n\t.word 0x24040001\n\t.word 0x3C02800E\n\t.word 0x24493D3C\n\t.word 0x240800FF\n\t.L800B55C4:\n\t.word 0x00C41004\n\t.word 0x00A21024\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x00C91821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x10480002\n\t.word 0x00441004\n\t.word 0x00E23825\n\t.L800B55EC:\n\t.word 0x24C60001\n\t.word 0x28C20020\n\t.word 0x1440FFF3\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00E01021"); /* 0xA8 */

s32 func_800B5604(BattleEffectSlot* arg0) {
    s32 mask;
    s32 ret;

    if (arg0->unk4 < 0x10) {
        mask = arg0->unk8;
        ret = 1;
        
        if (mask & 2) {
            ret = 3;
        } 
        
        else if (!(mask & 0x1000)) {
            if (mask & 0x01000000) {
                ret = 0x10;
            }
            
            else if (mask & 0x800000) {
                ret = 0x13;
            }
            
            else if (mask & 0x200000) {
                ret = 0x1D;
            }
            
            else if (mask & 0x41021) {
                   ret = 2;
            }
        }
        
        else {
            ret = 2;
        }
    } 
    
    else {
        ret = arg0->unk074->unk2;
    }
    
    return ret;
}

/**
 * @brief Update entity render state based on computed attribute.
 *
 * If entity byte at offset 4 is >= 16, returns immediately. Otherwise
 * calls func_800B5604 to compute the current attribute. Loads the
 * entity's render pointer at offset 0x74 and compares byte[3] and
 * byte[0] against the computed attribute:
 * - If byte[3] is non-zero and byte[0] matches, clears byte[3].
 * - If byte[3] is non-zero and byte[0] differs, sets byte[3] to attribute.
 * - If byte[3] is zero and byte[0] differs, calls func_800C2B88.
 *
 * @param a0 Pointer to entity structure.
 */
void func_800B56B8(u8 *a0) {
    u8 *ptr;
    s32 attr;

    if (a0[4] >= 0x10) {
        return;
    }
    attr = func_800B5604(a0);
    ptr = *(u8 **)(a0 + 0x74);
    if (ptr[3] != 0) {
        if (ptr[0] == attr) {
            ptr[3] = 0;
        } else {
            ptr[3] = attr;
        }
    } else {
        if (ptr[0] != attr) {
            func_800C2B88(a0);
        }
    }
}

__asm__(".globl func_800B5748\nfunc_800B5748:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0x3C028010\n\t.word 0xAFB30024\n\t.word 0x8C53A5F0\n\t.word 0x30A20010\n\t.word 0xAFBF002C\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x1040002E\n\t.word 0xAFB00018\n\t.word 0x3C0396F9\n\t.word 0x34636F97\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02821023\n\t.word 0x00430018\n\t.word 0x00009021\n\t.word 0x3C056666\n\t.word 0x34A56667\n\t.word 0x24068000\n\t.word 0x3C02800F\n\t.word 0x24420868\n\t.word 0x00003812\n\t.word 0x00071883\n\t.word 0x00031A80\n\t.word 0x00628821\n\t.L800B57B8:\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x3043001F\n\t.word 0x3042FFFF\n\t.word 0x00028102\n\t.word 0x00021282\n\t.word 0x3042001F\n\t.word 0x00432021\n\t.word 0x3202003E\n\t.word 0x00822021\n\t.word 0x00850018\n\t.word 0x26310002\n\t.word 0x26520001\n\t.word 0x000427C3\n\t.word 0x00003810\n\t.word 0x00071843\n\t.word 0x00641823\n\t.word 0x24630005\n\t.word 0x00032280\n\t.word 0x00031140\n\t.word 0x00461025\n\t.word 0x00822025\n\t.word 0x00832025\n\t.word 0xA6640000\n\t.word 0x2A420200\n\t.word 0x1440FFE6\n\t.word 0x26730002\n\t.word 0x0802D645\n\t.word 0x3C0396F9\n\t.L800B582C:\n\t.word 0x30A20400\n\t.word 0x1040004C\n\t.word 0x3C0396F9\n\t.word 0x34636F97\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02821023\n\t.word 0x00430018\n\t.word 0x00009021\n\t.word 0x3C02800F\n\t.word 0x24420868\n\t.word 0x00003812\n\t.word 0x00071883\n\t.word 0x00031A80\n\t.word 0x00628821\n\t.L800B5868:\n\t.word 0x3C048421\n\t.word 0x96220000\n\t.word 0x34840843\n\t.word 0x3043001F\n\t.word 0x3042FFFF\n\t.word 0x00028102\n\t.word 0x00021282\n\t.word 0x3042001F\n\t.word 0x00431021\n\t.word 0x3203003E\n\t.word 0x00431021\n\t.word 0x00021300\n\t.word 0x00440018\n\t.word 0x26310002\n\t.word 0x26520001\n\t.word 0x00003810\n\t.word 0x00E22021\n\t.word 0x00042183\n\t.word 0x000217C3\n\t.word 0x00822023\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x00028303\n\t.word 0x000417C2\n\t.word 0x00822021\n\t.word 0x0C00FB59\n\t.word 0x00042043\n\t.word 0x00021880\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x00031303\n\t.word 0x00022280\n\t.word 0x00101140\n\t.word 0x24038000\n\t.word 0x00431025\n\t.word 0x00822025\n\t.word 0xA6640000\n\t.word 0x2A420200\n\t.word 0x1440FFD7\n\t.word 0x26730002\n\t.word 0x3C0396F9\n\t.L800B5914:\n\t.word 0x34636F97\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02821023\n\t.word 0x00430018\n\t.word 0x3C04800E\n\t.word 0x24843D5C\n\t.word 0x3C108010\n\t.word 0x8E03A5F0\n\t.word 0x00003812\n\t.word 0x00071083\n\t.word 0x00021040\n\t.word 0x244200E0\n\t.word 0xA4820002\n\t.word 0xA4600000\n\t.word 0x8E05A5F0\n\t.word 0x0C02EC09\n\t.word 0xA4A00200\n\t.word 0x0802D66A\n\t.word 0xAE13A5F0\n\t.L800B5964:\n\t.word 0x34636F97\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02821023\n\t.word 0x00430018\n\t.word 0x3C04800E\n\t.word 0x24843D5C\n\t.word 0x3C05800F\n\t.word 0x24A50868\n\t.word 0x00003812\n\t.word 0x00071883\n\t.word 0x00031040\n\t.word 0x244200E0\n\t.word 0xA4820002\n\t.word 0x00031A80\n\t.word 0x0C02EC09\n\t.word 0x00652821\n\t.L800B59A8:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x284 */

__asm__(".globl func_800B59CC\nfunc_800B59CC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x8E020008\n\t.word 0x00111827\n\t.word 0x00511026\n\t.word 0x00519024\n\t.word 0x00439824\n\t.word 0x00851004\n\t.L800B5A0C:\n\t.word 0x02421024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8E020088\n\t.word 0x00000000\n\t.word 0x00441021\n\t.word 0xA0400000\n\t.L800B5A28:\n\t.word 0x24840001\n\t.word 0x28820020\n\t.word 0x1440FFF6\n\t.word 0x00851004\n\t.word 0x3242000A\n\t.word 0x10400003\n\t.word 0x3C02FF7F\n\t.word 0x3442FFFF\n\t.word 0x02228824\n\t.L800B5A4C:\n\t.word 0x3C020040\n\t.word 0x02421024\n\t.word 0x10400013\n\t.word 0x00000000\n\t.word 0x92020004\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x3042FFFD\n\t.word 0x0802D6A9\n\t.word 0xA6020000\n\t.L800B5A84:\n\t.word 0x96020000\n\t.word 0x24050005\n\t.word 0x34420010\n\t.word 0x0C0318F5\n\t.word 0xA6020000\n\t.word 0x3C02FFBF\n\t.word 0x3442FFFF\n\t.word 0x02228824\n\t.L800B5AA4:\n\t.word 0x92020004\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x1040001C\n\t.word 0x02531025\n\t.word 0x30420410\n\t.word 0x10400003\n\t.word 0x02002021\n\t.word 0x0C02D5D2\n\t.word 0x02202821\n\t.L800B5ACC:\n\t.word 0x32620002\n\t.word 0x10400008\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x0C031543\n\t.word 0x00A03021\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34420400\n\t.word 0xA6020000\n\t.L800B5AF4:\n\t.word 0x32421000\n\t.word 0x10400004\n\t.word 0x02002021\n\t.word 0x00002821\n\t.word 0x0802D6C7\n\t.word 0x24060001\n\t.L800B5B0C:\n\t.word 0x32621000\n\t.word 0x10400004\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.L800B5B1C:\n\t.word 0x0C031543\n\t.word 0x00000000\n\t.L800B5B24:\n\t.word 0xAE110008\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x17C */

__asm__(".globl func_800B5B48\nfunc_800B5B48:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB10014\n\t.word 0x3C11021E\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB00010\n\t.word 0x8E50000C\n\t.word 0x8E450010\n\t.word 0x0C02D673\n\t.word 0x02002021\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x30420040\n\t.word 0x10400003\n\t.word 0x363135F0\n\t.word 0x3C110008\n\t.word 0x363131E0\n\t.L800B5B94:\n\t.word 0x8E420010\n\t.word 0x00111827\n\t.word 0x00439824\n\t.word 0x8E42000C\n\t.word 0x02009021\n\t.word 0x8C50008C\n\t.L800B5BAC:\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400006\n\t.word 0x02002021\n\t.word 0x8E050008\n\t.word 0x00000000\n\t.word 0x00B12824\n\t.word 0x0C02D673\n\t.word 0x00B32825\n\t.L800B5BD8:\n\t.word 0x8E10008C\n\t.word 0x00000000\n\t.word 0x12120003\n\t.word 0x24020002\n\t.word 0x1600FFF0\n\t.word 0x00000000\n\t.L800B5BF0:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

/**
 * @brief Register entity callback or call initialization routine.
 *
 * If the entity's word at offset 0x8C is zero, calls func_800B59CC.
 * Otherwise registers func_800B5B48 as a callback via func_800B2C58,
 * storing the entity pointer and a1 into the result structure.
 *
 * @param a0 Entity pointer.
 * @param a1 Value to store at result offset 0x10.
 */
void func_800B5C10(u8 *a0, s32 a1) {
    if (*(s32 *)(a0 + 0x8C) == 0) {
        func_800B59CC();
    } else {
        u8 *result = func_800B2C58(func_800B5B48);
        *(s32 *)(result + 0xC) = (s32)a0;
        *(s32 *)(result + 0x10) = a1;
    }
}

/**
 * @brief Compute sprite attributes and apply to entity.
 *
 * Calls func_800B555C with a 16-bit truncated a1 and a2, then
 * combines the result with bits 24-25 from the entity's word at +8,
 * and passes it to func_800B5C10.
 *
 * @param a0 Entity pointer.
 * @param a1 Sprite parameter (truncated to 16-bit).
 * @param a2 Second sprite parameter.
 */
void func_800B5C70(s32 a0, s32 a1, s32 a2) {
    s32 result = func_800B555C((u16)a1, a2);
    s32 val = *(s32 *)(a0 + 8) & 0x01800000;
    func_800B5C10(a0, val | result);
}

__asm__(".globl func_800B5CB8\nfunc_800B5CB8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x30620010\n\t.word 0x1040000B\n\t.word 0x3C020010\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x14400021\n\t.word 0x3C02800E\n\t.word 0x240200FF\n\t.word 0xA2220028\n\t.word 0xA2220029\n\t.word 0x0802D7AC\n\t.word 0xA222002A\n\t.L800B5D08:\n\t.word 0x00621024\n\t.word 0x1040000D\n\t.word 0x3C02800E\n\t.word 0x90433D10\n\t.word 0x24423D10\n\t.word 0xA2230028\n\t.word 0x90430001\n\t.word 0x00000000\n\t.word 0xA2230029\n\t.word 0x90430002\n\t.word 0x24020002\n\t.word 0xA222002B\n\t.word 0xA2200007\n\t.word 0x0802D7AC\n\t.word 0xA223002A\n\t.L800B5D44:\n\t.word 0x3C020206\n\t.word 0x34420500\n\t.word 0x00621024\n\t.word 0x10400057\n\t.word 0x30620400\n\t.word 0x10400017\n\t.word 0x30620100\n\t.word 0x92220004\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400009\n\t.word 0x3C02800E\n\t.L800B5D74:\n\t.word 0x24463D10\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x00000000\n\t.word 0xAA23002B\n\t.word 0xBA230028\n\t.word 0x0802D7AC\n\t.word 0x00000000\n\t.L800B5D94:\n\t.word 0x00002021\n\t.word 0x8E230088\n\t.word 0x24050040\n\t.word 0x9062000A\n\t.word 0x00803021\n\t.word 0x305000FF\n\t.word 0x24420001\n\t.word 0x0802D79C\n\t.word 0xA062000A\n\t.L800B5DB8:\n\t.word 0x10400009\n\t.word 0x240400C0\n\t.word 0x8E230088\n\t.word 0x24050020\n\t.word 0x90620012\n\t.word 0x00A03021\n\t.word 0x305000FF\n\t.word 0x24420001\n\t.word 0x0802D79C\n\t.word 0xA0620012\n\t.L800B5DE0:\n\t.word 0x3C020002\n\t.word 0x00621024\n\t.word 0x10400009\n\t.word 0x240400FF\n\t.word 0x8E230088\n\t.word 0x240500C0\n\t.word 0x90620011\n\t.word 0x00003021\n\t.word 0x305000FF\n\t.word 0x24420001\n\t.word 0x0802D79C\n\t.word 0xA0620011\n\t.L800B5E10:\n\t.word 0x3C020004\n\t.word 0x00621024\n\t.word 0x10400009\n\t.word 0x24040020\n\t.word 0x8E230088\n\t.word 0x00802821\n\t.word 0x90620012\n\t.word 0x00803021\n\t.word 0x305000FF\n\t.word 0x24420001\n\t.word 0x0802D79C\n\t.word 0xA0620012\n\t.L800B5E40:\n\t.word 0x3C020200\n\t.word 0x00621024\n\t.word 0x1040000B\n\t.word 0x24050060\n\t.word 0x240400A0\n\t.word 0x8E230088\n\t.word 0x00000000\n\t.word 0x90620019\n\t.word 0x240600C0\n\t.word 0x305000FF\n\t.word 0x24420001\n\t.word 0xA0620019\n\t.L800B5E70:\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.L800B5E78:\n\t.word 0x001021C0\n\t.word 0x2484FC00\n\t.word 0x0C00FB59\n\t.word 0x30840F80\n\t.word 0x24451000\n\t.word 0x04A10002\n\t.word 0x3C04800E\n\t.word 0x24451003\n\t.L800B5E98:\n\t.word 0x24843D10\n\t.word 0x00052883\n\t.word 0x24A50800\n\t.word 0x0C010246\n\t.word 0x26260028\n\t.word 0xA220002B\n\t.L800B5EB0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

__asm__(".globl func_800B5EC8\nfunc_800B5EC8:\n\t.word 0x27BDFFE8\n\t.word 0x00802821\n\t.word 0xAFBF0010\n\t.word 0x94A20002\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x14400037\n\t.word 0x00000000\n\t.word 0x90A20004\n\t.word 0x00000000\n\t.word 0x2C420010\n\t.word 0x10400017\n\t.word 0x24020013\n\t.word 0x8CA40074\n\t.word 0x00000000\n\t.word 0x90830000\n\t.word 0x00000000\n\t.word 0x1062002C\n\t.word 0x00000000\n\t.word 0x90820002\n\t.word 0x00000000\n\t.word 0x00621026\n\t.word 0x0002202B\n\t.word 0x24020010\n\t.word 0x14620006\n\t.word 0x00803021\n\t.word 0x38820001\n\t.word 0x10400010\n\t.word 0x00000000\n\t.word 0x0802D7F0\n\t.word 0x00000000\n\t.L800B5F44:\n\t.word 0x10C0000C\n\t.word 0x00000000\n\t.word 0x0802D7F0\n\t.word 0x00000000\n\t.L800B5F54:\n\t.word 0x8CA20074\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0x10620003\n\t.word 0x24020008\n\t.word 0x14620013\n\t.word 0x00000000\n\t.L800B5F78:\n\t.word 0x8CA30008\n\t.word 0x00000000\n\t.word 0x30620800\n\t.word 0x10400009\n\t.word 0x30620004\n\t.word 0x8CA30088\n\t.word 0x00000000\n\t.word 0x9062000B\n\t.word 0x24A50040\n\t.word 0x00022200\n\t.word 0x24420001\n\t.word 0x0802D7EE\n\t.word 0xA062000B\n\t.L800B5FAC:\n\t.word 0x10400004\n\t.word 0x24040800\n\t.word 0x24A50040\n\t.L800B5FB8:\n\t.word 0x0C01064D\n\t.word 0x00000000\n\t.L800B5FC0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

__asm__(".globl func_800B5FD0\nfunc_800B5FD0:\n\t.word 0x27BDFFD8\n\t.word 0x00A04021\n\t.word 0xAFB20020\n\t.word 0x00C09021\n\t.word 0x2402FBA9\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0x1102003D\n\t.word 0xAFB00018\n\t.word 0x05010002\n\t.word 0x3C028888\n\t.word 0x00004021\n\t.L800B6000:\n\t.word 0x34428889\n\t.word 0x2503000A\n\t.word 0x00620018\n\t.word 0x00005010\n\t.word 0x01431021\n\t.word 0x00021103\n\t.word 0x00031FC3\n\t.word 0x00434023\n\t.word 0x2902000A\n\t.word 0x14400016\n\t.word 0x27A90010\n\t.word 0x3C026666\n\t.word 0x34426667\n\t.word 0x01020018\n\t.word 0x27A90011\n\t.word 0x84830002\n\t.word 0x84820000\n\t.word 0x00031C00\n\t.word 0x2442FFF8\n\t.word 0x3042FFFF\n\t.word 0x00628825\n\t.word 0x000817C3\n\t.word 0x00005010\n\t.word 0x000A1883\n\t.word 0x00621823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021040\n\t.word 0x01024023\n\t.word 0x24630018\n\t.word 0x0802D826\n\t.word 0xA3A30010\n\t.L800B6080:\n\t.word 0x84830002\n\t.word 0x84820000\n\t.word 0x00031C00\n\t.word 0x2442FFFC\n\t.word 0x3042FFFF\n\t.word 0x00628825\n\t.L800B6098:\n\t.word 0x02202821\n\t.word 0x27A60010\n\t.word 0x02403821\n\t.word 0x25020018\n\t.word 0x3C108010\n\t.word 0xA1220000\n\t.word 0xA1200001\n\t.word 0x94840004\n\t.word 0x8E02A5E8\n\t.word 0x3084FFFC\n\t.word 0x24840024\n\t.word 0x0C034355\n\t.word 0x00442021\n\t.word 0x02202821\n\t.word 0x27A60010\n\t.word 0x3C070400\n\t.word 0x8E04A5E8\n\t.word 0x0C034355\n\t.word 0x02473825\n\t.L800B60E4:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_800B6100\nfunc_800B6100:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0x24040018\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0x0C02CDA6\n\t.word 0xAFB00018\n\t.word 0x02402021\n\t.word 0x240500F0\n\t.word 0x24061000\n\t.word 0x00408021\n\t.word 0x0C02CE58\n\t.word 0x02003821\n\t.word 0x0C02DAA7\n\t.word 0x26110008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26060010\n\t.word 0x0C010379\n\t.word 0x26070014\n\t.word 0x9603000A\n\t.word 0xA602000C\n\t.word 0x8E020010\n\t.word 0x2463FFF8\n\t.word 0xA603000A\n\t.word 0x3C030006\n\t.word 0x00431024\n\t.word 0x14400036\n\t.word 0x00000000\n\t.word 0x8E420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400019\n\t.word 0x3C0396F9\n\t.word 0x34636F97\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02421023\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x3C0600FF\n\t.word 0x3C05800F\n\t.word 0x24A5D148\n\t.word 0x00004012\n\t.word 0x00081883\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00451021\n\t.word 0x8445007C\n\t.word 0x0C02D7F4\n\t.word 0x34C6FFFF\n\t.word 0x9602000A\n\t.word 0x00000000\n\t.word 0x2442FFF8\n\t.word 0xA602000A\n\t.L800B61EC:\n\t.word 0x8E420008\n\t.word 0x3C030008\n\t.word 0x00431024\n\t.word 0x10400014\n\t.word 0x3C0396F9\n\t.word 0x34636F97\n\t.word 0x3C02800F\n\t.word 0x2442F2D0\n\t.word 0x02421023\n\t.word 0x00430018\n\t.word 0x02202021\n\t.word 0x3C05800F\n\t.word 0x24A5D148\n\t.word 0x00004012\n\t.word 0x00081883\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00451021\n\t.word 0x84450078\n\t.word 0x0C02D7F4\n\t.word 0x240600FF\n\t.L800B624C:\n\t.word 0x0C02CDAE\n\t.word 0x24040018\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x170 */

__asm__(".globl func_800B6270\nfunc_800B6270:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x14400024\n\t.word 0x00000000\n\t.word 0x8E020074\n\t.word 0x00000000\n\t.word 0x90430000\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0x10620003\n\t.word 0x24020008\n\t.word 0x1462001B\n\t.word 0x00000000\n\t.L800B62B8:\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x8E030088\n\t.word 0x00000000\n\t.word 0x90640009\n\t.word 0x00000000\n\t.word 0x24820001\n\t.word 0x00042200\n\t.word 0x0C00FB59\n\t.word 0xA0620009\n\t.word 0x24421000\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621821\n\t.word 0x00031880\n\t.word 0x00031823\n\t.word 0x00031B03\n\t.word 0x2463FF38\n\t.word 0xA6030022\n\t.L800B6320:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_800B6334\nfunc_800B6334:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x14400011\n\t.word 0xA6200022\n\t.word 0x3C030216\n\t.word 0x8E220008\n\t.word 0x34630510\n\t.word 0x00431024\n\t.word 0x10400005\n\t.word 0x3C02800E\n\t.word 0x0C02D72E\n\t.word 0x00000000\n\t.word 0x0802D8E8\n\t.word 0x00000000\n\t.L800B6388:\n\t.word 0x24463D10\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x00000000\n\t.word 0xAA23002B\n\t.word 0xBA230028\n\t.L800B63A0:\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0x30420804\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C02D7B2\n\t.word 0x02202021\n\t.L800B63D0:\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x14400009\n\t.word 0x3C02800F\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0x30420200\n\t.word 0x10400004\n\t.word 0x3C02800F\n\t.word 0x0C02D89C\n\t.word 0x02202021\n\t.word 0x3C02800F\n\t.L800B6404:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420410\n\t.word 0x1440002C\n\t.word 0x00000000\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x30424004\n\t.word 0x14400008\n\t.word 0x3C030008\n\t.word 0x8E220008\n\t.word 0x34632000\n\t.word 0x00431024\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C02D840\n\t.word 0x02202021\n\t.L800B6448:\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0x304211E0\n\t.word 0x1040001B\n\t.word 0x00000000\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400016\n\t.word 0x00008021\n\t.word 0x24120001\n\t.word 0x02121004\n\t.L800B6478:\n\t.word 0x8E230008\n\t.word 0x304211E0\n\t.word 0x00621824\n\t.word 0x1060000B\n\t.word 0x02202021\n\t.word 0x8E220088\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x90460000\n\t.word 0x0C03258A\n\t.word 0x02002821\n\t.word 0x8E230088\n\t.word 0x00000000\n\t.word 0x00701821\n\t.word 0xA0620000\n\t.L800B64B4:\n\t.word 0x26100001\n\t.word 0x2A020020\n\t.word 0x1440FFEE\n\t.word 0x02121004\n\t.L800B64C4:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

/**
 * @brief Call func_800B2B68 if D_800EF72C pointer is non-null.
 *
 * Reads the pointer stored in D_800EF72C and calls func_800B2B68
 * with it if non-zero.
 */
void func_800B64E0(void) {
    void *pool = *(void **)D_800EF72C;
    if (pool != NULL) {
        func_800B2B68(pool);
    }
}

__asm__(".globl func_800B650C\nfunc_800B650C:\n\t.word 0x00003021\n\t.word 0x2409FEFF\n\t.word 0x2408FDFF\n\t.word 0x2407FBFF\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24450021\n\t.word 0x24440004\n\t.word 0x00401821\n\t.word 0x3C02800F\n\t.word 0xAC40F72C\n\t.word 0x3C02800F\n\t.word 0xAC40F734\n\t.L800B6540:\n\t.word 0xAC640018\n\t.word 0x2484002C\n\t.word 0x8C620000\n\t.word 0x24C60001\n\t.word 0x00491024\n\t.word 0x00481024\n\t.word 0x00471024\n\t.word 0xAC620000\n\t.word 0xA4600002\n\t.word 0xA0A00000\n\t.word 0x24A5002C\n\t.word 0x28C20004\n\t.word 0x1440FFF3\n\t.word 0x2463002C\n\t.word 0x3C02800F\n\t.word 0x03E00008\n\t.word 0xAC40F7E8"); /* 0x78 */

__asm__(".globl func_800B6584\nfunc_800B6584:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24020001\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9223000D\n\t.word 0x8E300010\n\t.word 0x10620017\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00001021\n\t.word 0x0802D9B2\n\t.word 0x00000000\n\t.L800B65C4:\n\t.word 0x1062003A\n\t.word 0x24020003\n\t.word 0x1062003A\n\t.word 0x240200FF\n\t.word 0x0802D9B2\n\t.word 0x00001021\n\t.L800B65DC:\n\t.word 0x0C007D72\n\t.word 0x00000000\n\t.word 0x3C058014\n\t.word 0x86040008\n\t.word 0x0C0314C1\n\t.word 0x24A5E000\n\t.word 0x92030008\n\t.word 0x3C02800F\n\t.word 0x0802D9A7\n\t.word 0xA043F738\n\t.L800B6604:\n\t.word 0x3C02800F\n\t.word 0x8C421B90\n\t.word 0x00000000\n\t.word 0x0440002D\n\t.word 0x00001021\n\t.word 0x0C04F800\n\t.word 0x00002021\n\t.word 0x0C0267E8\n\t.word 0x00000000\n\t.word 0x3C03800F\n\t.word 0x8C62EC5C\n\t.word 0x24040001\n\t.word 0x34420008\n\t.word 0x0C04F800\n\t.word 0xAC62EC5C\n\t.word 0x24040001\n\t.word 0x3C028010\n\t.word 0x8C42A5F0\n\t.word 0x3C03800F\n\t.word 0xAC62F728\n\t.word 0xA4400000\n\t.word 0x8C62F728\n\t.word 0x3405C210\n\t.word 0x24430002\n\t.L800B6664:\n\t.word 0xA4650000\n\t.word 0x24840001\n\t.word 0x28820100\n\t.word 0x1440FFFC\n\t.word 0x24630002\n\t.word 0x3C04800E\n\t.word 0x24843D68\n\t.word 0x3C068010\n\t.word 0x3C03800F\n\t.word 0x8CC2A5F0\n\t.word 0x8C65F728\n\t.word 0x24420200\n\t.word 0x0C02EC09\n\t.word 0xACC2A5F0\n\t.L800B669C:\n\t.word 0x9222000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802D9B1\n\t.word 0xA222000D\n\t.L800B66B0:\n\t.word 0x0802D9B1\n\t.word 0xA222000D\n\t.L800B66B8:\n\t.word 0xA2020001\n\t.word 0x0802D9B2\n\t.word 0x24020002\n\t.L800B66C4:\n\t.word 0x00001021\n\t.L800B66C8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x15C */

/**
 * @brief State machine for resource allocation and initialization.
 *
 * State 0: Allocates a resource via func_8013E000(2), stores result in
 * D_800EF72C, increments state, falls through.
 * State 1: Stores 0xFF at ptr[1], calls func_800B8F4C(0xF), returns 2.
 * Default: Returns 0.
 *
 * @param a0 State control structure (state at +0xD, pointer at +0x10).
 * @return 2 when initialization complete, 0 otherwise.
 */
s32 func_800B66E0(u8 *a0) {
    u8 *ptr = *(u8 **)(a0 + 0x10);

    switch (a0[0xD]) {
    case 0:
        *(s32 *)D_800EF72C = func_8013E000(2);
        a0[0xD]++;
    case 1:
        ptr[1] = 0xFF;
        func_800B8F4C(0xF);
        return 2;
    }
    return 0;
}

s32 func_800B6764(u8 *a0) {
    u8 *handler;
    s16 id = *(s16 *)(a0 + 2);

    switch (id) {
    case 0x3EA:
        handler = func_800B853C(func_800B6584);
        break;
    case 0x3EB:
        handler = func_800B853C(func_800B66E0);
        break;
    }
    handler[0xD] = 0;
    *(u8 **)(handler + 0x10) = a0;
    return 8;
}

void func_800B67D4(void) {
    memcpy(D_800E3D80, D_800E3D70, 8);
    memcpy(D_800E3D88, D_800E3D78, 8);
    D_800F02EA = D_800FA500;
    D_800F02B8 = D_800F02A0;
}

void func_800B6858(s32 a0) {
    s32 *vec = func_800B3698(0x10);

    vec[0] = D_800E3D70[0] - D_800E3D78[0];
    vec[1] = D_800E3D70[1] - D_800E3D78[1];
    vec[2] = D_800E3D70[2] - D_800E3D78[2];
    VectorNormal((VECTOR *)vec, (VECTOR *)vec);
    D_800E3D70[0] += (vec[0] * a0) >> 12;
    D_800E3D70[1] += (vec[1] * a0) >> 12;
    D_800E3D70[2] += (vec[2] * a0) >> 12;
    func_800B36B8(0x10);
}

__asm__(".globl func_800B6954\nfunc_800B6954:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12800F\n\t.word 0x864202A0\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0x10400028\n\t.word 0xAFB00010\n\t.word 0x0C02CDA6\n\t.word 0x24040038\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x26110018\n\t.word 0x964202A0\n\t.word 0x02202821\n\t.word 0xA6000002\n\t.word 0xA6000000\n\t.word 0x0C01049D\n\t.word 0xA6020004\n\t.word 0x02202021\n\t.word 0x3C05800E\n\t.word 0x24A53D70\n\t.word 0x26120008\n\t.word 0x0C010135\n\t.word 0x02403021\n\t.word 0x02202021\n\t.word 0x3C05800E\n\t.word 0x24A53D78\n\t.word 0x26100010\n\t.word 0x0C010135\n\t.word 0x02003021\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x3C10800F\n\t.word 0x261002C8\n\t.word 0x0C02D4FE\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x00803021\n\t.word 0x3C03800F\n\t.word 0x0C00FEC5\n\t.word 0xAC6202F0\n\t.word 0x0C02CDAE\n\t.word 0x24040038\n\t.word 0x0802DA8E\n\t.word 0x3C04800F\n\t.L800B6A10:\n\t.word 0x3C04800E\n\t.word 0x24843D70\n\t.word 0x3C05800E\n\t.word 0x24A53D78\n\t.word 0x3C06800F\n\t.word 0x0C02D4FE\n\t.word 0x24C602C8\n\t.word 0x3C03800F\n\t.word 0xAC6202F0\n\t.word 0x3C04800F\n\t.L800B6A38:\n\t.word 0x248402C8\n\t.word 0x3C05800F\n\t.word 0x24A202C0\n\t.word 0x84A602C0\n\t.word 0x8C830014\n\t.word 0x84470002\n\t.word 0x84480004\n\t.word 0xA4400004\n\t.word 0xA4400002\n\t.word 0xA4A002C0\n\t.word 0x8C820018\n\t.word 0x00661821\n\t.word 0xAC830014\n\t.word 0x8C83001C\n\t.word 0x00471021\n\t.word 0xAC820018\n\t.word 0x00681821\n\t.word 0xAC83001C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

/**
 * @brief Call func_800B3650 with D_800F02C8 as the argument.
 */
void func_800B6A9C(void) {
    func_800B3650(&D_800F02C8);
}

/**
 * @brief Compose @c D_800F02C8 with @p a0 via stack buffer and submit.
 *
 * @param a0 Right-hand matrix passed to @c CompMatrix.
 */
static void func_800B6AC0(MATRIX *a0) {
    MATRIX m;
    CompMatrix(&D_800F02C8, a0, &m);
    func_800B3650(&m);
}

__asm__(".globl func_800B6AF4\nfunc_800B6AF4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB50024\n\t.word 0x8FB50048\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB40020\n\t.word 0x00C0A021\n\t.word 0xAFB00010\n\t.word 0x00E08021\n\t.word 0xAFB60028\n\t.word 0x8FB6004C\n\t.word 0x320300FF\n\t.word 0xAFB7002C\n\t.word 0x8FB70050\n\t.word 0x240200FB\n\t.word 0xAFBF0030\n\t.word 0x1462000A\n\t.word 0xAFB10014\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0xA6A20000\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0xA6C20000\n\t.word 0x96820000\n\t.word 0x0802DB1A\n\t.word 0xA6E20000\n\t.L800B6B68:\n\t.word 0x0C02CDA6\n\t.word 0x24040028\n\t.word 0x320400FF\n\t.word 0x00408021\n\t.word 0x0C0302B9\n\t.word 0x26050008\n\t.word 0x00408821\n\t.word 0x12200023\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x96420000\n\t.word 0x0802DAEF\n\t.word 0xA6020000\n\t.L800B6BAC:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00021023\n\t.word 0xA6020000\n\t.L800B6BBC:\n\t.word 0x02202021\n\t.word 0x96620000\n\t.word 0x02002821\n\t.word 0xA6020002\n\t.word 0x96820000\n\t.word 0x02003021\n\t.word 0x0C010135\n\t.word 0xA6020004\n\t.word 0x96020000\n\t.word 0x96230014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6A20000\n\t.word 0x96020002\n\t.word 0x96230018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6C20000\n\t.word 0x96020004\n\t.word 0x9623001C\n\t.word 0x0802DB17\n\t.word 0x00431021\n\t.L800B6C14:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0xA6A20000\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0xA6C20000\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x14400004\n\t.word 0x00000000\n\t.word 0x96820000\n\t.word 0x0802DB18\n\t.word 0xA6E20000\n\t.L800B6C50:\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x00021023\n\t.L800B6C5C:\n\t.word 0xA6E20000\n\t.L800B6C60:\n\t.word 0x0C02CDAE\n\t.word 0x24040028\n\t.L800B6C68:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1A4 */

__asm__(".globl func_800B6C98\nfunc_800B6C98:\n\t.word 0x27BDFFC0\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFB60038\n\t.word 0x8FB60050\n\t.word 0x24040010\n\t.word 0xAFB50034\n\t.word 0x00E0A821\n\t.word 0xAFB00020\n\t.word 0x00A08021\n\t.word 0xAFB40030\n\t.word 0x00C0A021\n\t.word 0xAFBF003C\n\t.word 0xAFB3002C\n\t.word 0x0C02CDA6\n\t.word 0xAFB20028\n\t.word 0x02202021\n\t.word 0x26330002\n\t.word 0x02602821\n\t.word 0x26320004\n\t.word 0x02403021\n\t.word 0x320700FF\n\t.word 0x00408021\n\t.word 0x26020002\n\t.word 0xAFA20014\n\t.word 0x26020004\n\t.word 0xAFB00010\n\t.word 0x0C02DABD\n\t.word 0xAFA20018\n\t.word 0x02202021\n\t.word 0x02602821\n\t.word 0x02403021\n\t.word 0x328700FF\n\t.word 0x26110008\n\t.word 0x2602000A\n\t.word 0xAFA20014\n\t.word 0x2602000C\n\t.word 0xAFB10010\n\t.word 0x0C02DABD\n\t.word 0xAFA20018\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x24061000\n\t.word 0x00D53023\n\t.word 0x02A03821\n\t.word 0x0C00FE21\n\t.word 0xAFB60010\n\t.word 0x0C02CDAE\n\t.word 0x24040010\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

/**
 * @brief Decode a compressed index value.
 *
 * If bit 12 of a0 is set, uses the lower 12 bits as an index into the
 * D_800F0290 halfword table. Otherwise sign-extends a0 to 16 bits.
 *
 * @param a0 Compressed value with bit 12 as format flag.
 * @return Decoded signed 16-bit value.
 */
s16 func_800B6D88(s32 a0) {
    if (a0 & 0x1000) {
        return *(s16 *)(D_800F0290 + (a0 & 0xFFF) * 2);
    }
    return (s16)a0;
}

__asm__(".globl func_800B6DBC\nfunc_800B6DBC:\n\t.word 0x27BDFFC0\n\t.word 0xAFB20028\n\t.word 0x00809021\n\t.word 0xAFB3002C\n\t.word 0x2403FFFF\n\t.word 0xAFBF003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x86420000\n\t.word 0x96440000\n\t.word 0x14430003\n\t.word 0x00A09821\n\t.word 0x0802DC54\n\t.word 0x00001021\n\t.L800B6E00:\n\t.word 0x0000A821\n\t.word 0x02A0A021\n\t.word 0xA6640002\n\t.word 0x8E620000\n\t.word 0x00000000\n\t.word 0x00021582\n\t.word 0x30430003\n\t.word 0x24020002\n\t.word 0x1062000D\n\t.word 0x26520002\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x1062000A\n\t.word 0x24020200\n\t.word 0x0802DBA1\n\t.word 0x00000000\n\t.L800B6E44:\n\t.word 0x24020003\n\t.word 0x10620008\n\t.word 0x00000000\n\t.word 0x0802DBA1\n\t.word 0x00000000\n\t.L800B6E58:\n\t.word 0x96420000\n\t.word 0x26520002\n\t.L800B6E60:\n\t.word 0xA6620006\n\t.word 0x0802DBA1\n\t.word 0xA6620004\n\t.L800B6E6C:\n\t.word 0x96420000\n\t.word 0x26520002\n\t.word 0xA6620004\n\t.word 0x96420000\n\t.word 0x26520002\n\t.word 0xA6620006\n\t.L800B6E84:\n\t.word 0x92620003\n\t.word 0x00000000\n\t.word 0x30430003\n\t.word 0x24020001\n\t.word 0x10620010\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x3C02800F\n\t.word 0x0802DBC4\n\t.word 0x00000000\n\t.L800B6EB4:\n\t.word 0x1062000B\n\t.word 0x24020003\n\t.word 0x1062000E\n\t.word 0x00000000\n\t.word 0x0802DBC4\n\t.word 0x00000000\n\t.L800B6ECC:\n\t.word 0x944202A0\n\t.word 0x0802DBBC\n\t.word 0xA662000A\n\t.L800B6ED8:\n\t.word 0xA660000A\n\t.word 0x0802DBC4\n\t.word 0xA6600008\n\t.L800B6EE4:\n\t.word 0x96420000\n\t.word 0x26520002\n\t.word 0xA662000A\n\t.L800B6EF0:\n\t.word 0x0802DBC4\n\t.word 0xA6620008\n\t.L800B6EF8:\n\t.word 0x96420000\n\t.word 0x26520002\n\t.word 0xA6620008\n\t.word 0x96420000\n\t.word 0x26520002\n\t.word 0xA662000A\n\t.L800B6F10:\n\t.word 0x96620002\n\t.word 0x00000000\n\t.word 0x30430001\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062002F\n\t.word 0x00141400\n\t.word 0x0802DC2D\n\t.word 0x00028C03\n\t.L800B6F34:\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0x0440005C\n\t.word 0x00141400\n\t.L800B6F44:\n\t.word 0x00141C00\n\t.word 0x00031C03\n\t.word 0x00032040\n\t.word 0x00932021\n\t.word 0xA4950024\n\t.word 0x96450000\n\t.word 0x26520002\n\t.word 0x92420000\n\t.word 0x26520002\n\t.word 0x26940001\n\t.word 0x02631821\n\t.word 0xA0620124\n\t.word 0x96420000\n\t.word 0x26520002\n\t.word 0x00052900\n\t.word 0xA4820064\n\t.word 0x96420000\n\t.word 0x26520002\n\t.word 0xA48200A4\n\t.word 0x96420000\n\t.word 0x26520002\n\t.word 0xA48200E4\n\t.word 0x92420000\n\t.word 0x26520002\n\t.word 0xA0620204\n\t.word 0x96420000\n\t.word 0x26520002\n\t.word 0xA4820144\n\t.word 0x96420000\n\t.word 0x26520002\n\t.word 0xA4820184\n\t.word 0x96420000\n\t.word 0x26520002\n\t.word 0xA48201C4\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0x0441FFDB\n\t.word 0x02A5A821\n\t.word 0x0802DC2C\n\t.word 0x00141400\n\t.L800B6FE4:\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0x04400030\n\t.word 0x00141400\n\t.word 0x241600FB\n\t.L800B6FF8:\n\t.word 0x00148C00\n\t.word 0x00118C03\n\t.word 0x00118040\n\t.word 0x02131021\n\t.word 0xA4550024\n\t.word 0x96430000\n\t.word 0x26520002\n\t.word 0x26440002\n\t.word 0x26450004\n\t.word 0x26460006\n\t.word 0x26020064\n\t.word 0x92470000\n\t.word 0x02621021\n\t.word 0xAFA20010\n\t.word 0x260200A4\n\t.word 0x02621021\n\t.word 0xAFA20014\n\t.word 0x260200E4\n\t.word 0x02621021\n\t.word 0xAFA20018\n\t.word 0x00031900\n\t.word 0x0C02DABD\n\t.word 0x02A3A821\n\t.word 0x2644000A\n\t.word 0x2645000C\n\t.word 0x2646000E\n\t.word 0x26020144\n\t.word 0x92470008\n\t.word 0x02621021\n\t.word 0xAFA20010\n\t.word 0x26020184\n\t.word 0x02621021\n\t.word 0x261001C4\n\t.word 0x02708021\n\t.word 0xAFA20014\n\t.word 0x0C02DABD\n\t.word 0xAFB00018\n\t.word 0x26520010\n\t.word 0x02718821\n\t.word 0xA2360204\n\t.word 0xA2360124\n\t.word 0x86420000\n\t.word 0x00000000\n\t.word 0x0441FFD4\n\t.word 0x26940001\n\t.word 0x00141400\n\t.L800B70B0:\n\t.word 0x00028C03\n\t.L800B70B4:\n\t.word 0x2A220003\n\t.word 0x14400019\n\t.word 0x26700024\n\t.word 0x02002021\n\t.word 0x26650064\n\t.word 0x266600A4\n\t.word 0x266700E4\n\t.word 0x26620224\n\t.word 0xAFA20014\n\t.word 0x266202A4\n\t.word 0xAFA20018\n\t.word 0x26620324\n\t.word 0xAFB10010\n\t.word 0x0C02E06D\n\t.word 0xAFA2001C\n\t.word 0x02002021\n\t.word 0x26650144\n\t.word 0x26660184\n\t.word 0x266701C4\n\t.word 0x266203A4\n\t.word 0xAFA20014\n\t.word 0x26620424\n\t.word 0xAFA20018\n\t.word 0x266204A4\n\t.word 0xAFB10010\n\t.word 0x0C02E06D\n\t.word 0xAFA2001C\n\t.L800B7120:\n\t.word 0x8E620000\n\t.word 0x3C03003E\n\t.word 0x00431024\n\t.word 0x3C03001E\n\t.word 0x14430004\n\t.word 0x26420002\n\t.word 0x0C02D9F5\n\t.word 0x00000000\n\t.word 0x26420002\n\t.L800B7144:\n\t.word 0xA2740001\n\t.word 0xA675000E\n\t.word 0xA660000C\n\t.L800B7150:\n\t.word 0x8FBF003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3C0 */

__asm__(".globl func_800B717C\nfunc_800B717C:\n\t.word 0x00052C03\n\t.word 0x27BDFFE0\n\t.word 0x00801821\n\t.word 0x00052E80\n\t.word 0x00052EC3\n\t.word 0x00051600\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x18400011\n\t.word 0xAFB00010\n\t.word 0x18400020\n\t.word 0x00008021\n\t.word 0x00408821\n\t.L800B71B4:\n\t.word 0x04610002\n\t.word 0x00602021\n\t.word 0x24640003\n\t.L800B71C0:\n\t.word 0x0C00FB59\n\t.word 0x00042083\n\t.word 0x00401821\n\t.word 0x26100001\n\t.word 0x00111603\n\t.word 0x0202102A\n\t.word 0x1440FFF6\n\t.word 0x00601021\n\t.word 0x0802DC8C\n\t.word 0x00000000\n\t.L800B71E8:\n\t.word 0x04410010\n\t.word 0x00000000\n\t.word 0x0441000E\n\t.word 0x00008021\n\t.word 0x24121000\n\t.word 0x00408821\n\t.L800B7200:\n\t.word 0x04610002\n\t.word 0x00602021\n\t.word 0x24640003\n\t.L800B720C:\n\t.word 0x0C00FB8D\n\t.word 0x00042083\n\t.word 0x02421823\n\t.word 0x2610FFFF\n\t.word 0x00111603\n\t.word 0x0050102A\n\t.word 0x1440FFF6\n\t.word 0x00000000\n\t.L800B722C:\n\t.word 0x00601021\n\t.L800B7230:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_800B724C\nfunc_800B724C:\n\t.word 0x27BDFFC0\n\t.word 0xAFBF003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x8C92000C\n\t.word 0x0802DCA2\n\t.word 0x00000000\n\t.L800B7274:\n\t.word 0x8E440010\n\t.word 0x0C02DB6F\n\t.word 0x02402821\n\t.word 0x1040012C\n\t.word 0xAE420010\n\t.L800B7288:\n\t.word 0x8642000C\n\t.word 0x8643000E\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1040FFF6\n\t.word 0x00000000\n\t.word 0x0C02CDA6\n\t.word 0x24040010\n\t.word 0x00409821\n\t.word 0x92430001\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x1062001C\n\t.word 0x00000000\n\t.word 0x0802DD56\n\t.word 0x00000000\n\t.L800B72CC:\n\t.word 0x8E420000\n\t.word 0x3C030001\n\t.word 0x00431024\n\t.word 0x10400006\n\t.word 0x26440064\n\t.word 0x8642000C\n\t.word 0x00000000\n\t.word 0x1440013C\n\t.word 0x3C02800F\n\t.word 0x26440064\n\t.L800B72F4:\n\t.word 0x264500A4\n\t.word 0x264600E4\n\t.word 0x92470124\n\t.word 0x26420014\n\t.word 0xAFA20010\n\t.word 0x26420016\n\t.word 0xAFA20014\n\t.word 0x26420018\n\t.word 0x0C02DABD\n\t.word 0xAFA20018\n\t.word 0x26440144\n\t.word 0x26450184\n\t.word 0x92470204\n\t.word 0x0802DDEF\n\t.word 0x264601C4\n\t.L800B7330:\n\t.word 0x8644000C\n\t.word 0x86430026\n\t.word 0x00000000\n\t.word 0x0083102A\n\t.word 0x10400066\n\t.word 0x00042300\n\t.word 0x0083001A\n\t.word 0x00002012\n\t.word 0x96450002\n\t.word 0x0C02DC5F\n\t.word 0x00052C00\n\t.word 0x86430066\n\t.word 0x86440064\n\t.word 0x00408021\n\t.word 0x00641823\n\t.word 0x00700018\n\t.word 0x96420064\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431021\n\t.word 0xA6620000\n\t.word 0x864200A6\n\t.word 0x864300A4\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00500018\n\t.word 0x964200A4\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431021\n\t.word 0xA6620002\n\t.word 0x864200E6\n\t.word 0x864300E4\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00500018\n\t.word 0x964200E4\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431021\n\t.word 0xA6620004\n\t.word 0x92430124\n\t.word 0x92420125\n\t.word 0x00000000\n\t.word 0x10620009\n\t.word 0x02602021\n\t.word 0x02003821\n\t.word 0x00602821\n\t.word 0x00403021\n\t.word 0x26420014\n\t.word 0x0C02DB26\n\t.word 0xAFA20010\n\t.word 0x0802DD0C\n\t.word 0x00000000\n\t.L800B7408:\n\t.word 0x26650002\n\t.word 0x26660004\n\t.word 0x92470124\n\t.word 0x26420014\n\t.word 0xAFA20010\n\t.word 0x26420016\n\t.word 0xAFA20014\n\t.word 0x26420018\n\t.word 0x0C02DABD\n\t.word 0xAFA20018\n\t.L800B7430:\n\t.word 0x86420146\n\t.word 0x86430144\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00500018\n\t.word 0x96420144\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431021\n\t.word 0xA6620000\n\t.word 0x86420186\n\t.word 0x86430184\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00500018\n\t.word 0x96420184\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431021\n\t.word 0xA6620002\n\t.word 0x864201C6\n\t.word 0x864301C4\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00500018\n\t.word 0x964201C4\n\t.word 0x00004812\n\t.word 0x00091B03\n\t.word 0x00431021\n\t.word 0xA6620004\n\t.word 0x92430204\n\t.word 0x92420205\n\t.word 0x00000000\n\t.word 0x10620005\n\t.word 0x02602021\n\t.word 0x02003821\n\t.word 0x00602821\n\t.word 0x0802DDC4\n\t.word 0x00403021\n\t.L800B74CC:\n\t.word 0x24850002\n\t.word 0x92470204\n\t.word 0x0802DDEF\n\t.word 0x24860004\n\t.L800B74DC:\n\t.word 0x02602021\n\t.word 0x26710002\n\t.word 0x96420066\n\t.word 0x02202821\n\t.word 0xA6620000\n\t.word 0x964200A6\n\t.word 0x26700004\n\t.word 0xA6620002\n\t.word 0x964200E6\n\t.word 0x02003021\n\t.word 0xA6620004\n\t.word 0x92470125\n\t.word 0x26420014\n\t.word 0xAFA20010\n\t.word 0x26420016\n\t.word 0xAFA20014\n\t.word 0x26420018\n\t.word 0x0C02DABD\n\t.word 0xAFA20018\n\t.word 0x96420146\n\t.word 0x02602021\n\t.word 0xA4820000\n\t.word 0x96420186\n\t.word 0x02202821\n\t.word 0xA4820002\n\t.word 0x964201C6\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x92470205\n\t.word 0x0802DDEF\n\t.word 0x02003021\n\t.L800B7558:\n\t.word 0x8644000C\n\t.word 0x8642000E\n\t.word 0x00042300\n\t.word 0x0082001A\n\t.word 0x00002012\n\t.word 0x96450002\n\t.word 0x0C02DC5F\n\t.word 0x00052C00\n\t.word 0x8643000E\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x92420001\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x00038840\n\t.word 0x02321021\n\t.word 0x84420024\n\t.word 0x00004812\n\t.word 0x0009A303\n\t.word 0x0282102A\n\t.word 0x1040006E\n\t.word 0x00148400\n\t.word 0x00108403\n\t.word 0x02002021\n\t.word 0x26510024\n\t.word 0x02202821\n\t.word 0x26460064\n\t.word 0x264700A4\n\t.word 0x264200E4\n\t.word 0xAFA20010\n\t.word 0x92430001\n\t.word 0x26420224\n\t.word 0xAFA20018\n\t.word 0x264202A4\n\t.word 0xAFA2001C\n\t.word 0x26420324\n\t.word 0xAFA20020\n\t.word 0xAFB30024\n\t.word 0x0C02E092\n\t.word 0xAFA30014\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26460144\n\t.word 0x26470184\n\t.word 0x264201C4\n\t.word 0xAFA20010\n\t.word 0x92430001\n\t.word 0x264203A4\n\t.word 0xAFA20018\n\t.word 0x26420424\n\t.word 0xAFA2001C\n\t.word 0x264204A4\n\t.word 0xAFA20020\n\t.word 0x26620008\n\t.word 0xAFA20024\n\t.word 0x0C02E092\n\t.word 0xAFA30014\n\t.word 0x86420024\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x14400008\n\t.word 0x00008821\n\t.word 0x02401821\n\t.L800B7654:\n\t.word 0x24630002\n\t.word 0x84620024\n\t.word 0x00000000\n\t.word 0x0282102A\n\t.word 0x1040FFFB\n\t.word 0x26310001\n\t.L800B766C:\n\t.word 0x00111040\n\t.word 0x02421021\n\t.word 0x02514021\n\t.word 0x84430022\n\t.word 0x84420024\n\t.word 0x91040124\n\t.word 0x02838023\n\t.word 0x00102B00\n\t.word 0x00431023\n\t.word 0x91030123\n\t.word 0x00A2001A\n\t.word 0x00008012\n\t.word 0x10830009\n\t.word 0x02602021\n\t.word 0x02003821\n\t.word 0x00602821\n\t.word 0x91060124\n\t.word 0x26420014\n\t.word 0x0C02DB26\n\t.word 0xAFA20010\n\t.word 0x0802DDBC\n\t.word 0x02514021\n\t.L800B76C4:\n\t.word 0x26650002\n\t.word 0x26660004\n\t.word 0x91070124\n\t.word 0x26420014\n\t.word 0xAFA20010\n\t.word 0x26420016\n\t.word 0xAFA20014\n\t.word 0x26420018\n\t.word 0x0C02DABD\n\t.word 0xAFA20018\n\t.word 0x02514021\n\t.L800B76F0:\n\t.word 0x91030204\n\t.word 0x91020203\n\t.word 0x00000000\n\t.word 0x10620009\n\t.word 0x26640008\n\t.word 0x02003821\n\t.word 0x00402821\n\t.word 0x00603021\n\t.L800B7710:\n\t.word 0x2642001C\n\t.word 0x0C02DB26\n\t.word 0xAFA20010\n\t.word 0x0802DDF7\n\t.word 0x3C02800F\n\t.L800B7724:\n\t.word 0x2665000A\n\t.word 0x91070204\n\t.word 0x0802DDEF\n\t.word 0x2666000C\n\t.L800B7734:\n\t.word 0x24020002\n\t.word 0x3C05800F\n\t.word 0x82440000\n\t.word 0x24030001\n\t.word 0x00831804\n\t.word 0x94A402F4\n\t.word 0x00031827\n\t.word 0x00832024\n\t.word 0x2403FFFF\n\t.word 0xA4A402F4\n\t.word 0x0802DE1E\n\t.word 0xA2430000\n\t.L800B7764:\n\t.word 0x26240064\n\t.word 0x02442021\n\t.word 0x262500A4\n\t.word 0x02452821\n\t.word 0x262600E4\n\t.word 0x02463021\n\t.word 0x02438021\n\t.word 0x92070124\n\t.word 0x26420014\n\t.word 0xAFA20010\n\t.word 0x26420016\n\t.word 0xAFA20014\n\t.word 0x26420018\n\t.word 0x0C02DABD\n\t.word 0xAFA20018\n\t.word 0x26240144\n\t.word 0x02442021\n\t.word 0x26250184\n\t.word 0x02452821\n\t.word 0x262601C4\n\t.word 0x02463021\n\t.word 0x92070204\n\t.L800B77BC:\n\t.word 0x2642001C\n\t.word 0xAFA20010\n\t.word 0x2642001E\n\t.word 0xAFA20014\n\t.word 0x26420020\n\t.word 0x0C02DABD\n\t.word 0xAFA20018\n\t.word 0x3C02800F\n\t.L800B77DC:\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420101\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x9642000C\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xA642000C\n\t.L800B7800:\n\t.word 0x8642000C\n\t.word 0x8643000E\n\t.word 0x00021300\n\t.word 0x0043001A\n\t.word 0x00008012\n\t.word 0x86420006\n\t.word 0x86430004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00500018\n\t.word 0x86430008\n\t.word 0x8642000A\n\t.word 0x00004012\n\t.word 0x00431023\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x24040010\n\t.word 0x3C058010\n\t.word 0x96420004\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0xA4A2A500\n\t.word 0x3C05800F\n\t.word 0x96420008\n\t.word 0x00003012\n\t.word 0x00061B03\n\t.word 0x00431021\n\t.word 0x0C02CDAE\n\t.word 0xA4A202A0\n\t.word 0x00001021\n\t.L800B7878:\n\t.word 0x8FBF003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x650 */

__asm__(".globl func_800B789C\nfunc_800B789C:\n\t.word 0x27BDFFE0\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBF0018\n\t.word 0x10C0003B\n\t.word 0xAFB10014\n\t.word 0x00101903\n\t.word 0x94C20000\n\t.word 0x3063000F\n\t.word 0x0062102A\n\t.word 0x10400035\n\t.word 0x32100007\n\t.word 0x00031040\n\t.word 0x00461021\n\t.word 0x3C03800F\n\t.word 0x94440002\n\t.word 0x946202F4\n\t.word 0x00000000\n\t.word 0x3042FF00\n\t.word 0x14400006\n\t.word 0x00C48821\n\t.word 0x3C03800F\n\t.word 0x9462F724\n\t.word 0x00000000\n\t.word 0x34428000\n\t.word 0xA462F724\n\t.L800B7908:\n\t.word 0x3C04800F\n\t.word 0x3C05800B\n\t.word 0x24840278\n\t.word 0x0C02CAA1\n\t.word 0x24A5724C\n\t.word 0x00402821\n\t.word 0x10A0001F\n\t.word 0x3C02800F\n\t.word 0x2444F828\n\t.word 0x00001821\n\t.word 0x2406FFFF\n\t.L800B7934:\n\t.word 0x80820000\n\t.word 0x00000000\n\t.word 0x10460004\n\t.word 0x24630001\n\t.word 0x28620002\n\t.word 0x1440FFFA\n\t.word 0x24840524\n\t.L800B7950:\n\t.word 0x3C02800F\n\t.word 0xACA4000C\n\t.word 0xA0900000\n\t.word 0xAC440288\n\t.word 0x00101040\n\t.word 0x00511021\n\t.word 0xA480000E\n\t.word 0xA480000C\n\t.word 0x84420000\n\t.word 0x3C03800F\n\t.word 0xA46002E8\n\t.word 0x00021040\n\t.word 0x02221021\n\t.word 0xAC820010\n\t.word 0x3C04800F\n\t.word 0x24020001\n\t.word 0x948302F4\n\t.word 0x02021004\n\t.word 0x00621825\n\t.word 0xA48302F4\n\t.L800B79A0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_800B79B8\nfunc_800B79B8:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x30420101\n\t.word 0x14400003\n\t.word 0xAFB00018\n\t.word 0x0C030EDB\n\t.word 0x00000000\n\t.L800B79E4:\n\t.word 0x3C04800F\n\t.word 0x0C02CADA\n\t.word 0x24840278\n\t.word 0x3C02800F\n\t.word 0x944202F4\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x3C02800F\n\t.word 0x9442F724\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400009\n\t.word 0x3C12800F\n\t.word 0x0C033B32\n\t.word 0x00000000\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x3C03800F\n\t.word 0x24021000\n\t.word 0xA46202E8\n\t.L800B7A34:\n\t.word 0x3C12800F\n\t.L800B7A38:\n\t.word 0x864702E8\n\t.word 0x00000000\n\t.word 0x14E00035\n\t.word 0x28E21000\n\t.word 0x3C02800F\n\t.word 0x944202F4\n\t.word 0x00000000\n\t.word 0x3042DFFF\n\t.word 0x10400074\n\t.word 0x3C04800F\n\t.word 0x8C820288\n\t.word 0x3C03800F\n\t.word 0x246802B0\n\t.word 0x88450017\n\t.word 0x98450014\n\t.word 0x8846001B\n\t.word 0x98460018\n\t.word 0xA9050003\n\t.word 0xB9050000\n\t.word 0xA9060007\n\t.word 0xB9060004\n\t.word 0x3C02800E\n\t.word 0x246802B0\n\t.word 0x24473D70\n\t.word 0x89050003\n\t.word 0x99050000\n\t.word 0x89060007\n\t.word 0x99060004\n\t.word 0xA8E50003\n\t.word 0xB8E50000\n\t.word 0xA8E60007\n\t.word 0xB8E60004\n\t.word 0x8C820288\n\t.word 0x3C03800F\n\t.word 0x246702A8\n\t.word 0x8844001F\n\t.word 0x9844001C\n\t.word 0x88450023\n\t.word 0x98450020\n\t.word 0xA8E40003\n\t.word 0xB8E40000\n\t.word 0xA8E50007\n\t.word 0xB8E50004\n\t.word 0x3C02800E\n\t.word 0x246702A8\n\t.word 0x24463D78\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x0802DF0B\n\t.word 0x00000000\n\t.L800B7B18:\n\t.word 0x10400023\n\t.word 0x3C05800E\n\t.word 0x24A53D80\n\t.word 0x24111000\n\t.word 0x02273023\n\t.word 0x3C10800F\n\t.word 0x3C02800E\n\t.word 0x8E040288\n\t.word 0x24423D70\n\t.word 0xAFA20010\n\t.word 0x0C00FE21\n\t.word 0x24840014\n\t.word 0x3C05800E\n\t.word 0x24A53D88\n\t.word 0x3C02800E\n\t.word 0x8E040288\n\t.word 0x864702E8\n\t.word 0x24423D78\n\t.word 0xAFA20010\n\t.word 0x2484001C\n\t.word 0x0C00FE21\n\t.word 0x02273023\n\t.word 0x3C02800F\n\t.word 0x8E050288\n\t.word 0x844202EA\n\t.word 0x84A30006\n\t.word 0x864402E8\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x3C048010\n\t.word 0x94A20006\n\t.word 0x00004012\n\t.word 0x00081B03\n\t.word 0x00431021\n\t.word 0x0802DF0B\n\t.word 0xA482A500\n\t.L800B7BA8:\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D80\n\t.word 0x24663D70\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D88\n\t.word 0x24663D78\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C02800F\n\t.word 0x944302EA\n\t.word 0x3C028010\n\t.word 0xA64002E8\n\t.word 0xA443A500\n\t.word 0x3C02800F\n\t.word 0x944302B8\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.L800B7C2C:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x290 */

__asm__(".globl func_800B7C48\nfunc_800B7C48:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C030F00\n\t.word 0x00000000\n\t.word 0x3C04800F\n\t.word 0x3C05800F\n\t.word 0x24840278\n\t.word 0x24A5F7F8\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070002\n\t.word 0x2404FFFF\n\t.word 0x24030001\n\t.word 0x3C02800F\n\t.word 0x2442F828\n\t.word 0x24420524\n\t.L800B7C88:\n\t.word 0xA0440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FADC\n\t.word 0x24030007\n\t.word 0x3C02800F\n\t.word 0x24420290\n\t.word 0x2442000E\n\t.L800B7CA8:\n\t.word 0xA4400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FFFE\n\t.word 0x3C02800F\n\t.word 0xA44002F4\n\t.word 0x3C02800F\n\t.word 0x3C03800F\n\t.word 0xAC400288\n\t.word 0x24021000\n\t.word 0xA46202E8\n\t.word 0x3C02800F\n\t.word 0xA4401A1C\n\t.word 0x3C02800F\n\t.word 0xA0401A24\n\t.word 0x3C02800F\n\t.word 0x3C03800F\n\t.word 0xA0401A2C\n\t.word 0x246202C0\n\t.word 0xA4400004\n\t.word 0xA4400002\n\t.word 0x3C02800F\n\t.word 0xA46002C0\n\t.word 0x3C03800F\n\t.word 0xA44002A0\n\t.word 0x24020001\n\t.word 0x8FBF0010\n\t.word 0xA06202EC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xD8 */

/** @brief Raise @ref BATTLE_STATE_UNK100 when @p on, lower it otherwise. */
void func_800B7D20(s32 on) {
    if (on != 0) {
        D_800EEC5C |= BATTLE_STATE_UNK100;
    } else {
        D_800EEC5C &= ~BATTLE_STATE_UNK100;
    }
}

__asm__(".globl func_800B7D58\nfunc_800B7D58:\n\t.word 0x27BDFEC8\n\t.word 0xAFB60128\n\t.word 0x0080B021\n\t.word 0xAFBE0130\n\t.word 0x00C0F021\n\t.word 0xAFB7012C\n\t.word 0x00E0B821\n\t.word 0x00004021\n\t.word 0x00171080\n\t.word 0x005E1021\n\t.word 0xAFB40120\n\t.word 0xAFBF0134\n\t.word 0xAFB50124\n\t.word 0xAFB3011C\n\t.word 0xAFB20118\n\t.word 0xAFB10114\n\t.word 0xAFB00110\n\t.word 0xAFC80000\n\t.word 0xAC48FFFC\n\t.word 0x26E2FFFF\n\t.word 0x1840001D\n\t.word 0x0000A021\n\t.word 0x00A0A821\n\t.word 0x02C09821\n\t.L800B7DB8:\n\t.word 0x86640002\n\t.word 0x86620000\n\t.word 0x26730002\n\t.word 0x00149080\n\t.word 0x26940001\n\t.word 0x27B00010\n\t.word 0x02508021\n\t.word 0x0C00F361\n\t.word 0x00822023\n\t.word 0x00408821\n\t.word 0xAE110000\n\t.word 0x86A40002\n\t.word 0x86A20000\n\t.word 0x26B50002\n\t.word 0x27B00094\n\t.word 0x02128021\n\t.word 0x0C00F361\n\t.word 0x00822023\n\t.word 0x00402021\n\t.word 0x0C00F26D\n\t.word 0x02202821\n\t.word 0xAE020000\n\t.word 0x26E2FFFF\n\t.word 0x0282102A\n\t.word 0x1440FFE7\n\t.word 0x00000000\n\t.L800B7E20:\n\t.word 0x8FA40098\n\t.word 0x8FA50094\n\t.word 0x0C00F419\n\t.word 0x24140001\n\t.word 0x8FA40010\n\t.word 0x8FC50000\n\t.word 0x0C00F3C9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0xAFC20004\n\t.word 0x86C40004\n\t.word 0x86C20000\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0C00F361\n\t.word 0x00042040\n\t.word 0xAFA20094\n\t.word 0x26E2FFFE\n\t.word 0x0282102A\n\t.word 0x1040002D\n\t.word 0x00171080\n\t.word 0x26D60002\n\t.word 0x27D50004\n\t.word 0x00148080\n\t.L800B7E88:\n\t.word 0x27B10010\n\t.word 0x02118821\n\t.word 0x8E240000\n\t.word 0x8E250080\n\t.word 0x0C00F26D\n\t.word 0x26940001\n\t.word 0x03B01821\n\t.word 0x27B20094\n\t.word 0x02509021\n\t.word 0x8C640098\n\t.word 0x8E450000\n\t.word 0x0C00F419\n\t.word 0x00409821\n\t.word 0x02602821\n\t.word 0x8EA40000\n\t.word 0x0C00F3C9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0xAEA20004\n\t.word 0x86C40004\n\t.word 0x86C20000\n\t.word 0x26D60002\n\t.word 0x26B50004\n\t.word 0x00822023\n\t.word 0x0C00F361\n\t.word 0x00042040\n\t.word 0x02602821\n\t.word 0x8E240000\n\t.word 0x0C00F3C9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0xAE420000\n\t.word 0x26E2FFFE\n\t.word 0x0282102A\n\t.word 0x1440FFD9\n\t.word 0x00148080\n\t.word 0x00171080\n\t.L800B7F2C:\n\t.word 0x005E8021\n\t.word 0x27B10010\n\t.word 0x00511021\n\t.word 0x8C44FFF8\n\t.word 0x8E05FFFC\n\t.word 0x0C00F3C9\n\t.word 0x26F4FFFE\n\t.word 0x8E04FFF8\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0x1A800012\n\t.word 0xAE02FFF8\n\t.word 0x00141080\n\t.word 0x005E8021\n\t.word 0x00518821\n\t.L800B7F68:\n\t.word 0x8E240000\n\t.word 0x8E050004\n\t.word 0x0C00F3C9\n\t.word 0x2694FFFF\n\t.word 0x8E040000\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0x00402021\n\t.word 0x8E250080\n\t.word 0x0C00F26D\n\t.word 0x2631FFFC\n\t.word 0xAE020000\n\t.word 0x1E80FFF3\n\t.word 0x2610FFFC\n\t.L800B7FA0:\n\t.word 0x8FBF0134\n\t.word 0x8FBE0130\n\t.word 0x8FB7012C\n\t.word 0x8FB60128\n\t.word 0x8FB50124\n\t.word 0x8FB40120\n\t.word 0x8FB3011C\n\t.word 0x8FB20118\n\t.word 0x8FB10114\n\t.word 0x8FB00110\n\t.word 0x27BD0138\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x27C */

__asm__(".globl func_800B7FD4\nfunc_800B7FD4:\n\t.word 0x27BDFFD0\n\t.word 0x8FA20040\n\t.word 0xAFB50024\n\t.word 0x00C0A821\n\t.word 0xAFB40020\n\t.word 0x00E0A021\n\t.word 0xAFB20018\n\t.word 0x00009021\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB10014\n\t.word 0x2446FFFF\n\t.word 0x18C00014\n\t.word 0xAFB00010\n\t.word 0x00041400\n\t.word 0x00022403\n\t.word 0x02461021\n\t.L800B8020:\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021843\n\t.word 0x00031040\n\t.word 0x00451021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x0044102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0802E015\n\t.word 0x24720001\n\t.L800B8050:\n\t.word 0x00603021\n\t.L800B8054:\n\t.word 0x0246102A\n\t.word 0x1440FFF1\n\t.word 0x02461021\n\t.L800B8060:\n\t.word 0x1A400003\n\t.word 0x00128840\n\t.word 0x2652FFFF\n\t.word 0x00128840\n\t.L800B8070:\n\t.word 0x02251021\n\t.word 0x84440002\n\t.word 0x84500000\n\t.word 0x0C00F361\n\t.word 0x00902023\n\t.word 0x00132400\n\t.word 0x00042403\n\t.word 0x00902023\n\t.word 0x0C00F361\n\t.word 0x00409821\n\t.word 0x00121880\n\t.word 0x00741821\n\t.word 0x0040A021\n\t.word 0x8C760004\n\t.word 0x8C720000\n\t.word 0x02C02021\n\t.word 0x0C00F419\n\t.word 0x02402821\n\t.word 0x00402021\n\t.word 0x0C00F3C9\n\t.word 0x02802821\n\t.word 0x00402021\n\t.word 0x0C00F26D\n\t.word 0x02602821\n\t.word 0x02402021\n\t.word 0x3C054040\n\t.word 0x0C00F3C9\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C00F201\n\t.word 0x00402821\n\t.word 0x00402021\n\t.word 0x0C00F3C9\n\t.word 0x02802821\n\t.word 0x02358821\n\t.word 0x86240002\n\t.word 0x86310000\n\t.word 0x0040A821\n\t.word 0x0C00F361\n\t.word 0x00912023\n\t.word 0x00402021\n\t.word 0x0C00F26D\n\t.word 0x02602821\n\t.word 0x02402021\n\t.word 0x00802821\n\t.word 0x0C00F201\n\t.word 0x00408021\n\t.word 0x00402021\n\t.word 0x0C00F201\n\t.word 0x02C02821\n\t.word 0x00402021\n\t.word 0x0C00F3C9\n\t.word 0x02602821\n\t.word 0x02002021\n\t.word 0x0C00F419\n\t.word 0x00402821\n\t.word 0x02A02021\n\t.word 0x0C00F201\n\t.word 0x00402821\n\t.word 0x00402021\n\t.word 0x0C00F3C9\n\t.word 0x02802821\n\t.word 0x02202021\n\t.word 0x0C00F361\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C00F201\n\t.word 0x00402821\n\t.word 0x0C00F2C1\n\t.word 0x00402021\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

void func_800B81B4(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    func_800B7D58(a0, a1, a5, a4);
    func_800B7D58(a0, a2, a6, a4);
    func_800B7D58(a0, a3, a7, a4);
}

u16 *func_800B8248(s16 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9) {
    u16 *out = (u16 *)a9;

    out[0] = func_800B7FD4(a0, a1, a2, a6, a5);
    out[1] = func_800B7FD4(a0, a1, a3, a7, a5);
    out[2] = func_800B7FD4(a0, a1, a4, a8, a5);
    return out;
}

__asm__(".globl func_800B8314\nfunc_800B8314:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x3C10800F\n\t.word 0x260402F8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02E1CB\n\t.word 0xAFB10014\n\t.word 0x0040A021\n\t.word 0x1A80004F\n\t.word 0x00009021\n\t.word 0x0200A821\n\t.word 0x3C13800E\n\t.word 0x241E000F\n\t.word 0x3C17800E\n\t.word 0x3C16800E\n\t.L800B836C:\n\t.word 0x0C02E1F9\n\t.word 0x26A402F8\n\t.word 0x00408021\n\t.word 0x8E623DA0\n\t.word 0x92030001\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x10400037\n\t.word 0x3071000F\n\t.word 0x1620001D\n\t.word 0x322200FF\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x2462FFFF\n\t.word 0x2C42000E\n\t.word 0x10400005\n\t.word 0x2462FF9B\n\t.word 0x0C02CA32\n\t.word 0x02002021\n\t.word 0x0802E0FE\n\t.word 0x00408821\n\t.L800B83C4:\n\t.word 0x2C420013\n\t.word 0x10400005\n\t.word 0x2462FC17\n\t.word 0x0C02D395\n\t.word 0x02002021\n\t.word 0x0802E0FE\n\t.word 0x00408821\n\t.L800B83E0:\n\t.word 0x2C420003\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x0C02D9D9\n\t.word 0x02002021\n\t.word 0x00408821\n\t.L800B83F8:\n\t.word 0x8E623DA0\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAE623DA0\n\t.word 0x322200FF\n\t.L800B840C:\n\t.word 0x145E0009\n\t.word 0x00000000\n\t.word 0x0C02E20E\n\t.word 0x26A402F8\n\t.word 0x8E623DA0\n\t.word 0xA2E03DA4\n\t.word 0xA2C03DA5\n\t.word 0x2442FFFF\n\t.word 0x0802E11B\n\t.word 0xAE623DA0\n\t.L800B8434:\n\t.word 0x92020001\n\t.word 0x8E633DA0\n\t.word 0x304200F0\n\t.word 0xA0620000\n\t.word 0x3223000F\n\t.word 0x92020001\n\t.word 0x92040002\n\t.word 0x304200F0\n\t.word 0x00431025\n\t.word 0xA2020001\n\t.word 0xA2E43DA4\n\t.word 0x92020000\n\t.word 0x00000000\n\t.word 0xA2C23DA5\n\t.L800B846C:\n\t.word 0x322200FF\n\t.word 0x105E0003\n\t.word 0x00000000\n\t.word 0x0C02E204\n\t.word 0x26A402F8\n\t.L800B8480:\n\t.word 0x26520001\n\t.word 0x0254102A\n\t.word 0x1440FFB8\n\t.word 0x00000000\n\t.L800B8490:\n\t.word 0x00001021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

/**
 * @brief Initialize sound system buffers and register playback handler.
 *
 * Calls func_800B86C0 to set up the primary audio buffer, func_800B2A00
 * to initialize D_800F05C8 with D_800F0578 entries, and func_800B2A84 to
 * register func_800B8314 as the playback callback.
 *
 * @return Pointer to D_800F05C8 buffer.
 */
u8 *func_800B84C8(void) {
    u8 *buf;
    func_800B86C0(D_800F02F8, D_800F0308, D_800F0408, 0x1E);
    buf = D_800F05C8;
    func_800B2A00(buf, D_800F0578, 0x14, 4);
    func_800B2A84(buf, func_800B8314);
    return buf;
}

/**
 * @brief Allocate from D_800F05C8 and clear byte at offset 0xD.
 *
 * @param task Per-frame step installed on the new task.
 */
void *func_800B853C(void *task) {
    u8 *result = func_800B2A84(D_800F05C8, task);
    result[0xD] = 0;
    return result;
}

__asm__(".globl func_800B8564\nfunc_800B8564:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB40020\n\t.word 0x00A0A021\n\t.word 0x00111400\n\t.word 0x00021403\n\t.word 0x2403006B\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0x14430027\n\t.word 0xAFB00010\n\t.word 0x3C13800F\n\t.word 0x267002F8\n\t.word 0x0C02E1CB\n\t.word 0x02002021\n\t.word 0x00409021\n\t.word 0x1A40001E\n\t.word 0x00008821\n\t.word 0x0260A821\n\t.word 0x02009821\n\t.L800B85C4:\n\t.word 0x0C02E1F9\n\t.word 0x02602021\n\t.word 0x00408021\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x2442FF9B\n\t.word 0x2C420013\n\t.word 0x1040000D\n\t.word 0x00000000\n\t.word 0x92030001\n\t.word 0x00000000\n\t.word 0x3062000F\n\t.word 0x14400008\n\t.word 0x328200FF\n\t.word 0x0043102B\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x0C02E20E\n\t.word 0x02602021\n\t.word 0x0802E189\n\t.word 0x26310001\n\t.L800B8618:\n\t.word 0x0C02E204\n\t.word 0x26A402F8\n\t.word 0x26310001\n\t.L800B8624:\n\t.word 0x0232102A\n\t.word 0x1440FFE6\n\t.word 0x00000000\n\t.L800B8630:\n\t.word 0x0802E1A6\n\t.word 0x00001021\n\t.L800B8638:\n\t.word 0x3C04800F\n\t.word 0x248402F8\n\t.word 0x0C02E1E6"); /* 0xE0 */

__asm__(".globl func_800B8644\nfunc_800B8644:\n\t.word 0x30A500F0\n\t.word 0x00408021\n\t.word 0x12000008\n\t.word 0x3C02800E\n\t.word 0x90443DA6\n\t.word 0xA6110002\n\t.word 0xAE120004\n\t.word 0x24830001\n\t.word 0xA0433DA6\n\t.word 0x0802E1A5\n\t.word 0xA2040000\n.L800B8670:\n\t.word 0x0C010A4E\n\t.word 0x00000000\n\t.word 0x0C012235\n\t.word 0x00002021\n\t.word 0x0C0122EE\n\t.word 0x24040001\n\t.word 0x24040059\n\t.word 0x0C011C79\n\t.word 0x24050002\n.L800B8694:\n\t.word 0x26020008\n.L800B8698:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

/**
 * @brief Initialize a linked list structure and clear data entries.
 *
 * Sets up the header fields (head pointer, zero field, data pointer,
 * count), calls func_800B8870 to initialize the list, then clears
 * byte at offset 1 for each entry (stride 0xC).
 *
 * @param a0 Pointer to the list header structure.
 * @param a1 Head pointer to store and pass to func_800B8870.
 * @param a2 Data array pointer.
 * @param a3 Number of entries.
 */
void func_800B86C0(u8 *a0, u8 *a1, u8 *a2, s32 a3) {
    *(s32 *)a0 = (s32)a1;
    *(s32 *)(a0 + 4) = 0;
    *(s32 *)(a0 + 8) = (s32)a2;
    *(u16 *)(a0 + 0xC) = a3;
    func_800B8870(a1, a3);
    if (a3 > 0) {
        s32 i = 0;
        u8 *ptr = a2;
        do {
            ptr[1] = 0;
            i++;
            ptr += 0xC;
        } while (i < a3);
    }
}


void func_800B8BEC(void);
void func_800B9078(void);

/**
 * @brief Call func_800B8B60 with the first word and the following pointer.
 *
 * @param a0 Pointer to a word followed by a pointer argument.
 * @return func_800B8B60's node count.
 */
s32 func_800B872C(s32 *a0) {
    return func_800B8B60(a0[0], a0 + 1);
}


u8 *func_800B8754(u8 *a0) {
    s16 count = *(s16 *)(a0 + 0xC);
    s32 i = 0;

    if (count > 0) {
        u8 *p = *(u8 **)(a0 + 0x8);

        do {
            if (p[1] == 0) {
                return p;
            }
            i++;
            p += 0xC;
        } while (i < count);
    }
    return 0;
}

/**
 * @brief Check availability and register entity with tag byte.
 *
 * Calls func_800B8754 to check availability. If non-zero, calls
 * func_800B8944 with the word at a0, a0+4, and the return value,
 * then stores a1 as a byte at offset 1 of the result.
 *
 * @param a0 Pointer to entity data.
 * @param a1 Tag byte to store at result offset 1.
 */
void func_800B8798(s32 *a0, s32 a1) {
    s32 val = (s32)func_800B8754((u8 *)a0);
    if (val != 0) {
        u8 *result = (u8 *)func_800B8944(*a0, (s32)a0 + 4, val);
        result[1] = a1;
    }
}

/**
 * @brief Unpack a pointer pair and call func_800B8B28 with mode 1.
 *
 * @param a0 Pointer to a structure with a word at +0 and data at +4.
 */
void func_800B87E4(s32 *a0) {
    func_800B8B28(*a0, (s32)a0 + 4, 1);
}

/**
 * @brief Unpack a pointer pair and call func_800B8B98.
 *
 * @param a0 Pointer to a structure with a word at +0 and data at +4.
 */
void func_800B8810(s32 *a0) {
    func_800B8B98(*a0, (s32)a0 + 4);
}

/**
 * @brief Unpack a pointer pair, call func_800B8A98, and clear result byte.
 *
 * @param a0 Pointer to a structure with a word at +0 and data at +4.
 */
void func_800B8838(s32 *a0) {
    u8 *result = (u8 *)func_800B8A98(*a0, (s32)a0 + 4, 1);
    if (result != 0) {
        result[1] = 0;
    }
}

/**
 * @brief Initialize a linked list array structure.
 *
 * Clears the head, stores count, then zeroes the data field of each entry (stride 8).
 *
 * @param a0 Pointer to the list structure.
 * @param count Number of entries to initialize.
 */
void func_800B8870(u8 *a0, s32 count) {
    s32 i = 1;
    *(s32 *)a0 = 0;
    *(s32 *)(a0 + 4) = count;
    if (count > 0) {
        a0 += 8;
        do {
            *(s32 *)(a0 + 4) = 0;
            i++;
            a0 += 8;
        } while (i <= count);
    }
}

/**
 * @brief Find the first free 8-byte entry in a linked-list array.
 *
 * Reads the count at a0+4 and scans entries starting at a0+8. Returns the
 * first entry whose second word is zero, or NULL.
 *
 * @param a0 List header.
 * @return Pointer to a free entry, or 0 if none.
 */
s32 *func_800B88A0(s32 *a0) {
    s32 count = a0[1];
    s32 i = 1;
    s32 *p;

    if (count > 0) {
        p = a0 + 2;
        do {
            if (p[1] == 0) {
                return p;
            }
            i++;
            p += 2;
        } while (i <= count);
    }
    return NULL;
}

/**
 * @brief Walk a linked list, following count links.
 *
 * @param node Starting node pointer.
 * @param count Number of links to follow.
 * @return The node reached after traversal, or NULL if a null link is hit.
 */
s32 func_800B88E0(s32 node, s32 count) {
    s32 i = 0;
    if (count <= 0) goto end;
loop:
    if (node == 0) goto end;
    node = *(s32 *)node;
    i++;
    if (i < count) goto loop;
end:
    return node;
}

/**
 * @brief Allocate a linked list node and initialize it.
 *
 * Calls func_800B88A0 to allocate. If successful, clears the first word
 * (next pointer) and sets the second word to 1 (active flag).
 *
 * @return Pointer to the allocated node, or NULL if allocation failed.
 */
s32 *func_800B890C(s32 *a0) {
    s32 *node = func_800B88A0(a0);
    if (node != 0) {
        node[0] = 0;
        node[1] = 1;
    }
    return node;
}

__asm__(".globl func_800B8944\nfunc_800B8944:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00C09021\n\t.word 0x0C02E243\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0xAE020000\n\t.L800B8980:\n\t.word 0x0C02E228\n\t.word 0x02202021\n\t.word 0x00401821\n\t.word 0x10600012\n\t.word 0x00001021\n\t.word 0x8E050000\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x02401021\n\t.L800B89AC:\n\t.word 0x8CA50000\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0x1440FFFB\n\t.word 0x02401021\n\t.L800B89C4:\n\t.word 0xAC600000\n\t.word 0xAC620004\n\t.word 0x0802E276\n\t.word 0xACA30000\n\t.L800B89D4:\n\t.word 0x00001021\n\t.L800B89D8:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

__asm__(".globl func_800B89F4\nfunc_800B89F4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00E09821\n\t.word 0x0C02E243\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0xAE220000\n.L800B8A38:\n\t.word 0x0C02E228\n\t.word 0x02002021\n\t.word 0x00408021\n\t.word 0x16000003\n\t.word 0x00000000\n.L800B8A4C:\n\t.word 0x0802E29E\n\t.word 0x00001021\n.L800B8A54:\n\t.word 0x8E240000\n\t.word 0x0C02E238\n\t.word 0x2645FFFF\n\t.word 0x00402021\n\t.word 0x8C830000\n\t.word 0x02601021\n\t.word 0xAE020004\n\t.word 0xAE030000\n\t.word 0xAC900000\n.L800B8A78:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA4 */

s32 func_800B8A98(s32 a0, u8 **list, s32 idx) {
    u8 *node;
    u8 *next;
    s32 result;

    node = (u8 *)func_800B88E0((s32 *)*list, idx - 1);
    if (node != 0) {
        next = *(u8 **)node;
        if (next != 0) {
            *(u8 **)node = *(u8 **)next;
            result = *(s32 *)(next + 4);
            *(s32 *)(next + 4) = 0;
        }
    } else {
        result = 0;
    }
    if (*(u8 **)(*list) == 0) {
        *(s32 *)((*list) + 4) = 0;
        *list = 0;
    }
    return result;
}

/**
 * @brief Look up entity via func_800B88E0 and return field at +4.
 *
 * Dereferences a1 as a pointer to get the search key, calls func_800B88E0
 * with that key and a2 as arguments. If a match is found, returns the
 * word at offset 4 of the result; otherwise returns 0.
 *
 * @param a0 Unused (passed from caller context).
 * @param a1 Pointer to search key word.
 * @param a2 Mode parameter for func_800B88E0.
 * @return Word at result+4 if found, or 0.
 */
s32 func_800B8B28(s32 a0, s32 *a1, s32 a2) {
    s32 result = (s32)func_800B88E0(*a1, a2);
    if (result != 0) {
        return *(s32 *)(result + 4);
    }
    return 0;
}

/**
 * @brief Count nodes in a linked list after skipping the first two.
 *
 * Dereferences the pointer at *a1 twice to skip two header nodes,
 * then walks the list counting nodes until NULL.
 *
 * @param a0 Unused first parameter.
 * @param a1 Pointer to the start of the linked list (double indirection).
 * @return Number of nodes after the first two, or 0 if list is too short.
 */
s32 func_800B8B60(s32 a0, s32 *a1) {
    s32 count = 0;
    a1 = *(s32 **)a1;
    if (a1 == 0) {
        return count;
    }
    a1 = *(s32 **)a1;
    if (a1 == 0) {
        return count;
    }
    do {
        a1 = *(s32 **)a1;
        count++;
    } while (a1 != 0);
    return count;
}

void func_800B8B98(s32 a0, u8 **list) {
    u8 *head = *list;
    u8 *node;
    u8 **cur;

    if (head == 0) {
        return;
    }
    node = *(u8 **)head;
    if (node == 0) {
        return;
    }
    *(u8 **)head = *(u8 **)node;
    *(u8 **)node = 0;
    cur = list;
    do {
        cur = (u8 **)*cur;
    } while (*cur != 0);
    *cur = node;
}

__asm__(".globl func_800B8BEC\nfunc_800B8BEC:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x0080B821\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x86E3000C\n\t.word 0x86E2000E\n\t.word 0x00031B00\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x92E40010\n\t.word 0x92E20011\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x00009821\n\t.word 0x241600D8\n\t.word 0x241E0020\n\t.word 0x02609021\n\t.word 0x24140020\n\t.word 0x3C028010\n\t.word 0x8C51A5F0\n\t.word 0x3C032C00\n\t.word 0x26300016\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0082A821\n\t.word 0x3C02800F\n\t.word 0xA05505D8\n\t.word 0x00151200\n\t.word 0x00431025\n\t.word 0x02A21025\n\t.word 0x00151C00\n\t.word 0x0043A825\n\t.word 0x3C020900\n\t.L800B8C94:\n\t.word 0xAE220000\n\t.word 0x32620001\n\t.word 0xAE15FFEE\n\t.word 0xA6120002\n\t.word 0xA612FFF2\n\t.word 0xA600FFFC\n\t.word 0xA600FFF4\n\t.word 0xA614000A\n\t.word 0xA614FFFA\n\t.word 0xA616000C\n\t.word 0x10400003\n\t.word 0xA6160004\n\t.word 0x0802E334\n\t.word 0xA21E0006\n\t.L800B8CCC:\n\t.word 0xA2000006\n\t.L800B8CD0:\n\t.word 0x92020006\n\t.word 0xA200FFFF\n\t.word 0xA200FFF7\n\t.word 0xA202FFF6\n\t.word 0x32620001\n\t.word 0x14400003\n\t.word 0x24020040\n\t.word 0x0802E33E\n\t.word 0xA21E000E\n\t.L800B8CF4:\n\t.word 0xA202000E\n\t.L800B8CF8:\n\t.word 0x24040002\n\t.word 0x00002821\n\t.word 0x26940020\n\t.word 0x3C088010\n\t.word 0x9202000E\n\t.word 0x2508A508\n\t.word 0xA216000F\n\t.word 0xA2160007\n\t.word 0xA202FFFE\n\t.word 0x3C02800E\n\t.word 0x90433F78\n\t.word 0x26730001\n\t.word 0x38630001\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00481021\n\t.word 0x84460000\n\t.word 0x00A03821\n\t.word 0x0C013549\n\t.word 0x00D23021\n\t.word 0x02202821\n\t.word 0xA6020000\n\t.word 0x26100028\n\t.word 0x26310028\n\t.word 0x3C028010\n\t.word 0x8C44A5E8\n\t.word 0x26520020\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x2A62000A\n\t.word 0x1440FFC5\n\t.word 0x3C020900\n\t.word 0x3C028010\n\t.word 0xAC51A5F0\n\t.word 0x92E20011\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x24020005\n\t.word 0x86E3000C\n\t.word 0x00000000\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C0268FD\n\t.word 0x00000000\n\t.L800B8DB4:\n\t.word 0x96E2000C\n\t.word 0x00000000\n\t.word 0x24430001\n\t.word 0x00021400\n\t.word 0xA6E3000C\n\t.word 0x86E3000E\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400008\n\t.word 0x00001021\n\t.word 0x92E20011\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x24020002\n\t.word 0x0C0319D3\n\t.word 0x00002021\n\t.word 0x24020002\n\t.L800B8DF8:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x240 */

__asm__(".globl func_800B8E2C\nfunc_800B8E2C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8643000C\n\t.word 0x8642000E\n\t.word 0x00031B00\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x92440010\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x3C118010\n\t.word 0x8E30A5F0\n\t.word 0x00000000\n\t.word 0x02002821\n\t.word 0xA6000008\n\t.word 0xA600000A\n\t.word 0x3C020300\n\t.word 0xAE020000\n\t.word 0x24020140\n\t.word 0xA602000C\n\t.word 0x00003012\n\t.word 0x00061303\n\t.word 0x00821821\n\t.word 0x00031200\n\t.word 0x00621025\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x3C036200\n\t.word 0x00431825\n\t.word 0x3C028010\n\t.word 0xAE030004\n\t.word 0x8C44A5E8\n\t.word 0x240200D8\n\t.word 0xA602000E\n\t.word 0x0C013561\n\t.word 0x2484000C\n\t.word 0x8642000C\n\t.word 0x8643000E\n\t.word 0x26100010\n\t.word 0xAE30A5F0\n\t.word 0x0043102A\n\t.word 0x9643000C\n\t.word 0x1040000F\n\t.word 0x24620001\n\t.word 0xA642000C\n\t.word 0x00021400\n\t.word 0x8643000E\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x14400009\n\t.word 0x00001021\n\t.word 0x92420011\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x3C02800E\n\t.word 0xAC403DA8\n\t.word 0x0802E3CC\n\t.word 0x24020002\n.L800B8F2C:\n\t.word 0x00001021\n.L800B8F30:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x120 */

/**
 * @brief Allocate handler for func_800B8BEC and store initial params.
 *
 * Registers func_800B8BEC as callback via func_800B2C58. If allocation
 * succeeds, clears halfword at +0xC, stores a0 at +0xE, clears +0x10,
 * and sets +0x11 to 0x80.
 *
 * @param a0 Value stored as halfword at handler offset 0xE.
 */
void func_800B8F4C(s32 a0) {
    u8 *result = func_800B2C58(func_800B8BEC);
    if (result != 0) {
        *(u16 *)(result + 0xC) = 0;
        *(u16 *)(result + 0xE) = a0;
        *(u8 *)(result + 0x10) = 0;
        *(u8 *)(result + 0x11) = 0x80;
    }
}

/**
 * @brief Allocate handler for func_800B8BEC with inverted byte layout.
 *
 * Same as func_800B8F4C but with +0x10 set to 0x80 and +0x11 cleared.
 *
 * @param a0 Value stored as halfword at handler offset 0xE.
 */
void func_800B8F98(s32 a0) {
    u8 *result = func_800B2C58(func_800B8BEC);
    if (result != 0) {
        *(u16 *)(result + 0xC) = 0;
        *(u16 *)(result + 0xE) = a0;
        *(u8 *)(result + 0x10) = 0x80;
        *(u8 *)(result + 0x11) = 0;
    }
}

void func_800B8FE4(s16 a0) {
    u8 *ptr;

    if (*(u8 **)D_800E3DA8 == 0) {
        ptr = func_800B2C58(func_800B8E2C);
        *(u8 **)D_800E3DA8 = ptr;
        *(s16 *)(ptr + 0xC) = 1;
        ptr[0x10] = 0;
        {
            u8 *entry = *(volatile u8 **)D_800E3DA8;

            *(s16 *)(ptr + 0xE) = a0;
            entry[0x11] = 0xFF;
        }
    }
}


/**
 * @brief Initialize sound entry fields if D_800E3DA8 pointer is non-null.
 *
 * Loads the pointer from D_800E3DA8. If non-null, sets byte at +0x10
 * to 0xFF, clears halfword at +0xC, stores a0 as halfword at +0xE,
 * and clears byte at +0x11 (re-reading the pointer for the last store).
 *
 * @param a0 Value to store at entry offset 0xE.
 */
void func_800B9048(s32 a0) {
    s32 ptr = *(s32 *)D_800E3DA8;
    if (ptr != 0) {
        s32 ptr2;
        *(u8 *)(ptr + 0x10) = 0xFF;
        ptr2 = *(s32 *)D_800E3DA8;
        *(u16 *)(ptr + 0xC) = 0;
        *(u16 *)(ptr + 0xE) = a0;
        *(u8 *)(ptr2 + 0x11) = 0;
    }
}

__asm__(".globl func_800B9078\nfunc_800B9078:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0014\n\t.word 0x8602000C\n\t.word 0x8603000E\n\t.word 0x00021300\n\t.word 0x0043001A\n\t.word 0x00002012\n\t.word 0x24021000\n\t.word 0x00441023\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n.L800B90B0:\n\t.word 0x0C00FB59\n\t.word 0x00022083\n\t.word 0x00402021\n\t.word 0x24030003\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24420084\n.L800B90CC:\n\t.word 0xA4440002\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FFD4\n\t.word 0x9603000C\n\t.word 0x8604000E\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x0044102A\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0x24630001\n\t.word 0xA603000C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x9C */

/**
 * @brief Black out the screen tint and start the task that animates it.
 *
 * @param a0 Stored at offset 0xE of the task's storage.
 *
 * @note The colour stores are volatile: without it the three bytes are merged
 *       into one halfword and a byte.
 */
void func_800B9114(s32 a0) {
    BattleTint *tint;
    s32 i = 0;
    tint = D_800EF738;
    for (; i < 4; i++) {
        *(volatile u8 *)&tint->r = 0;
        *(volatile u8 *)&tint->g = 0;
        *(volatile u8 *)&tint->b = 0;
        tint++;
    }
    {
        u8 *result = func_800B2C58(func_800B9078);
        *(u16 *)(result + 0xC) = 0;
        *(u16 *)(result + 0xE) = a0;
    }
}

/**
 * @brief Update max frame count and recompute buffer address.
 *
 * Reads the word at a0-4. If it exceeds D_800F0854, updates D_800F0854
 * and recomputes D_800F085C as D_80170000 minus the new value times 8.
 *
 * @param a0 Pointer (the word at a0-4 is the frame count).
 */
void func_800B9174(u8 *a0) {
    s32 val = *(s32 *)(a0 - 4);
    if (*(u16 *)D_800F0854 < val) {
        *(u16 *)D_800F0854 = val;
        *(s32 *)D_800F085C = (s32)D_80170000 - *(u16 *)D_800F0854 * 8;
    }
}

/**
 * @brief Align a size up to 4 bytes and store to D_800F082C.
 *
 * @param size Byte count to align.
 */
void func_800B91B4(s32 size) {
    *(s32 *)D_800F082C = (size + 3) & ~3;
}

/**
 * @brief Compute the difference between D_800F085C and D_800F082C.
 *
 * @return D_800F085C - D_800F082C.
 */
s32 func_800B91CC(void) {
    return *(s32 *)D_800F085C - *(s32 *)D_800F082C;
}

/**
 * @brief Find the first free slot in D_800F05F0 array.
 *
 * Scans 11 entries at stride 0x34 in D_800F05F0. Returns a pointer to the
 * first entry where byte at offset 1 is zero, or NULL if all occupied.
 *
 * @return Pointer to free slot, or 0 if none found.
 */
u8 *func_800B91E4(void) {
    s32 i = 0;
    u8 *p = D_800F05F0;

    for (; i < 11; i++) {
        if (p[1] == 0) {
            return p;
        }
        p += 0x34;
    }
    return NULL;
}

__asm__(".globl func_800B921C\nfunc_800B921C:\n\t.word 0x27BDFFD8\n\t.word 0x00805821\n\t.word 0x00004821\n\t.word 0x3407FFFE\n\t.word 0x24060080\n\t.word 0x27A40020\n\t.word 0x03A01821\n.L800B9238:\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0x00021180\n\t.word 0xA4620000\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x2C42000C\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x00021042\n\t.word 0x2442000A\n\t.word 0xA4620010\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x000211C0\n\t.word 0x0802E4A8\n\t.word 0xA0820000\n.L800B928C:\n\t.word 0x90A20000"); /* 0x74 */

__asm__(".globl func_800B9290\nfunc_800B9290:\n\t.word 0x00000000\n\t.word 0x00471021\n\t.word 0xA4620010\n\t.word 0xA0860000\n.L800B92A0:\n\t.word 0x24A50001\n\t.word 0x24840001\n\t.word 0x25290001\n\t.word 0x29220006\n\t.word 0x1440FFE1\n\t.word 0x24630002\n\t.word 0x01607821\n\t.word 0x8D6E0000\n\t.word 0x256B0004\n\t.word 0x19C00091\n\t.word 0x00004821\n\t.word 0x27AD0020\n.L800B92D0:\n\t.word 0x8D620000\n\t.word 0x256B0004\n\t.word 0x00003821\n\t.word 0x01E22021\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x1840000E\n\t.word 0x24840002\n\t.word 0x00402821\n.L800B92FC:\n\t.word 0x24840002\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0x24E70001\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x00E5102A\n\t.word 0x1440FFF5\n\t.word 0x00832021\n.L800B932C:\n\t.word 0x24820003\n\t.word 0x2403FFFC\n\t.word 0x00432024\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0x2488000A\n\t.word 0x948C0000\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x18400031\n\t.word 0x00003821\n\t.word 0x00405021\n\t.word 0x25060007\n.L800B9360:\n\t.word 0x94C30003\n\t.word 0x00000000\n\t.word 0x00032982\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x2C420100\n\t.word 0x10400022\n\t.word 0x00A02021\n\t.word 0x3084FFFF\n\t.word 0x2C8200E0\n\t.word 0x1440001E\n\t.word 0x2C8200F0\n\t.word 0x1040001C\n\t.word 0x24A5FF20\n\t.word 0x00052040\n\t.word 0x009D2021\n\t.word 0x94820000\n\t.word 0x3063803F\n\t.word 0x00431025\n\t.word 0xA4C20003\n\t.word 0x94C20007\n\t.word 0x94830010\n\t.word 0x3042FFE0\n\t.word 0x00621825\n\t.word 0x90C20002\n\t.word 0x01A52821\n\t.word 0xA4C30007\n\t.word 0x90A30000\n\t.word 0x3042007F\n\t.word 0x00621825\n\t.word 0x90C20006\n\t.word 0xA0C30002\n\t.word 0x90A30000\n\t.word 0x3042007F\n\t.word 0x00621825\n\t.word 0x90C20000\n\t.word 0xA0C30006\n\t.word 0x90A30000\n\t.word 0x3042007F\n\t.word 0x00621825\n\t.word 0xA0C30000\n.L800B9404:\n\t.word 0x24C60010\n\t.word 0x24E70001\n\t.word 0x00EA102A\n\t.word 0x1440FFD3\n\t.word 0x25080010\n.L800B9418:\n\t.word 0x00003821\n\t.word 0x000C1400\n\t.word 0x00021403\n\t.word 0x18400035\n\t.word 0x01001821\n\t.word 0x00404021\n\t.word 0x24660013\n.L800B9434:\n\t.word 0x94C3FFF7\n\t.word 0x00000000\n\t.word 0x00032982\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x2C420100\n\t.word 0x10400027\n\t.word 0x00A02021\n\t.word 0x3084FFFF\n\t.word 0x2C8200E0\n\t.word 0x14400023\n\t.word 0x2C8200F0\n\t.word 0x10400021\n\t.word 0x24A5FF20\n\t.word 0x00052040\n\t.word 0x009D2021\n\t.word 0x94820000\n\t.word 0x3063803F\n\t.word 0x00431025\n\t.word 0xA4C2FFF7\n\t.word 0x94C2FFFB\n\t.word 0x94830010\n\t.word 0x3042FFE0\n\t.word 0x00621825\n\t.word 0x90C2FFF6\n\t.word 0x01A52821\n\t.word 0xA4C3FFFB\n\t.word 0x90A30000\n\t.word 0x3042007F\n\t.word 0x00621825\n\t.word 0x90C2FFFA\n\t.word 0xA0C3FFF6\n\t.word 0x90A30000\n\t.word 0x3042007F\n\t.word 0x00621825\n\t.word 0x90C2FFFE\n\t.word 0xA0C3FFFA\n\t.word 0x90A30000\n\t.word 0x3042007F\n\t.word 0x00621825\n\t.word 0x90C20000\n\t.word 0xA0C3FFFE\n\t.word 0x90A30000"); /* 0x250 */

__asm__(".globl func_800B94E0\nfunc_800B94E0:\n\t.word 0x3042007F\n\t.word 0x00621825\n\t.word 0xA0C30000\n.L800B94EC:\n\t.word 0x24E70001\n\t.word 0x00E8102A\n\t.word 0x1440FFCF\n\t.word 0x24C60014\n.L800B94FC:\n\t.word 0x25290001\n\t.word 0x012E102A\n\t.word 0x1440FF72\n\t.word 0x00000000\n.L800B950C:\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38 */

__asm__(".globl func_800B9518\nfunc_800B9518:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x00A0F021\n\t.word 0xAFB30024\n\t.word 0x00009821\n\t.word 0xAFB20020\n\t.word 0x00009021\n\t.word 0xAFB60030\n\t.word 0x00C0B021"); /* 0x24 */

__asm__(".globl func_800B953C\nfunc_800B953C:\n\t.word 0xAFBF003C\n\t.word 0xAFB70034\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C820004\n\t.word 0x8C950000\n\t.word 0x00000000\n\t.word 0x1AA00051\n\t.word 0x0082A021\n\t.word 0x3C02800F\n\t.word 0x24570868\n\t.word 0x26910008\n.L800B9574:\n\t.word 0x86220004\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x86230006\n\t.word 0x00000000\n\t.word 0x286200E0\n\t.word 0x1440003D\n\t.word 0x286200F0\n\t.word 0x1040003B\n\t.word 0x00008021\n\t.word 0x02D31025\n\t.word 0x3043FFFF\n\t.word 0x02031007\n.L800B95B0:\n\t.word 0x30420001\n\t.word 0x10400027\n\t.word 0x24020001\n\t.word 0x26100001\n\t.word 0x2A02000F\n\t.word 0x1440FFFA\n\t.word 0x02031007\n.L800B95CC:\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x03A21021\n\t.word 0xA050FF30\n\t.word 0x260200E0\n\t.word 0xA6220006\n\t.word 0x2A020006\n\t.word 0x10400005\n\t.word 0x00102240\n\t.word 0x00972021\n\t.word 0x2625000C\n\t.word 0x0C02CD5D\n\t.word 0x24060200\n.L800B9600:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0x02228821\n\t.word 0x2A02000C\n\t.word 0x10400013\n\t.word 0x001017C2\n\t.word 0x02021021\n\t.word 0x00021043\n\t.word 0x00021180\n\t.word 0x96230004\n\t.word 0x96240006\n\t.word 0x3063003F\n\t.word 0x00621821\n\t.word 0x24630280\n\t.word 0x3084007F\n\t.word 0x32020001\n\t.word 0x000211C0\n\t.word 0x00822021\n\t.word 0xA6230004\n\t.word 0x0802E5A3\n\t.word 0xA6240006\n.L800B9654:\n\t.word 0x02021004\n\t.word 0x0802E573\n\t.word 0x02629825\n.L800B9660:\n\t.word 0x2603FFF4\n\t.word 0x96220004\n\t.word 0x00031980\n\t.word 0x3042003F\n\t.word 0x00431021\n\t.word 0x96230006\n\t.word 0x24420280\n\t.word 0xA6220004\n\t.word 0x3063007F\n\t.word 0x24630080\n\t.word 0xA6230006\n.L800B968C:\n\t.word 0x0C02EC21\n\t.word 0x02802021\n\t.word 0x0040A021\n\t.word 0x26520001\n\t.word 0x0255102A\n\t.word 0x1440FFB4\n\t.word 0x26910008\n.L800B96A8:\n\t.word 0x03C02021\n\t.word 0x0C02E487\n\t.word 0x27A50010\n\t.word 0x3262FFFF\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 */

__asm__(".globl func_800B96EC\nfunc_800B96EC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x0C02E479\n\t.word 0xAFB00010\n\t.word 0x00408821\n\t.word 0x02203821\n\t.word 0x02403021\n\t.word 0x26480030\n\t.L800B9720:\n\t.word 0x8CC20000\n\t.word 0x8CC30004\n\t.word 0x8CC40008\n\t.word 0x8CC5000C\n\t.word 0xACE20000\n\t.word 0xACE30004\n\t.word 0xACE40008\n\t.word 0xACE5000C\n\t.word 0x24C60010\n\t.word 0x14C8FFF6\n\t.word 0x24E70010\n\t.word 0x8CC20000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x24020003\n\t.word 0x3C10800F\n\t.word 0xA2220001\n\t.word 0x8E04082C\n\t.word 0x8E45000C\n\t.word 0x8E460004\n\t.word 0x0C02CD5D\n\t.word 0x00000000\n\t.word 0x8E03082C\n\t.word 0x00000000\n\t.word 0xAE23000C\n\t.word 0x8E440004\n\t.word 0x02201021\n\t.word 0x00641821\n\t.word 0x24630003\n\t.word 0x2404FFFC\n\t.word 0x00641824\n\t.word 0xAE03082C\n\t.word 0x90440000\n\t.word 0x24030002\n\t.word 0xA2630001\n\t.word 0x2443000C\n\t.word 0xAE630004\n\t.word 0xA2640000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xEC */

__asm__(".globl func_800B97D8\nfunc_800B97D8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283000D\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x00001021\n\t.word 0x0802E6F4\n\t.word 0x00000000\n\t.L800B9824:\n\t.word 0x10620061\n\t.word 0x00001021\n\t.word 0x0802E6F4\n\t.word 0x00000000\n\t.L800B9834:\n\t.word 0x00003821\n\t.word 0x24060003\n\t.word 0x3C02800F\n\t.word 0x244405F0\n\t.L800B9844:\n\t.word 0x00802821\n\t.word 0x90A20001\n\t.word 0x00000000\n\t.word 0x14460006\n\t.word 0x00000000\n\t.word 0x90A30000\n\t.word 0x9282000C\n\t.word 0x00000000\n\t.word 0x106200BD\n\t.word 0x3C10800F\n\t.L800B986C:\n\t.word 0x24E70001\n\t.word 0x28E2000B\n\t.word 0x1440FFF3\n\t.word 0x24A40034\n\t.word 0x3C05801A\n\t.word 0x9284000C\n\t.word 0x24A50000\n\t.word 0x0C0314B4\n\t.word 0x24840096\n\t.word 0x0802E666\n\t.word 0x00000000\n\t.L800B9898:\n\t.word 0x3C02800F\n\t.word 0x8C421B90\n\t.word 0x00000000\n\t.word 0x04410013\n\t.word 0x00001021\n\t.word 0x0802E6F4\n\t.word 0x00000000\n\t.L800B98B4:\n\t.word 0x30E500FF\n\t.word 0x24020001\n\t.word 0x00E21004\n\t.word 0x00621025\n\t.word 0x3C03801A\n\t.word 0xA0820858\n\t.word 0x24640028\n\t.word 0x2484FFD8\n\t.word 0x3C02800F\n\t.word 0x8C630028\n\t.word 0x8C4205E0\n\t.word 0x00642021\n\t.word 0x0C005064\n\t.word 0xA0470024\n\t.word 0x0802E666\n\t.word 0x00000000\n\t.L800B98F4:\n\t.word 0x0C02E479\n\t.word 0x3C13800F\n\t.word 0x24030003\n\t.word 0x3C11800F\n\t.word 0x3C12801A\n\t.word 0x2650002C\n\t.word 0xAE6205E0\n\t.word 0xA0430001\n\t.word 0x8E6305E0\n\t.word 0x9282000C\n\t.word 0x2610FFD4\n\t.word 0xA0620000\n\t.word 0x96260856\n\t.word 0x8E44002C\n\t.word 0x8E050008\n\t.word 0x00902021\n\t.word 0x0C02E546\n\t.word 0x00B02821\n\t.word 0x96230856\n\t.word 0x8E6405E0\n\t.word 0x00621825\n\t.word 0xA4820002\n\t.word 0x240200FF\n\t.word 0xA6230856\n\t.word 0xA0820024\n\t.word 0x8E43002C\n\t.word 0x8E020028\n\t.word 0x00000000\n\t.word 0x1062000C\n\t.word 0x00003821\n\t.word 0x3C04800F\n\t.word 0x90830858\n\t.word 0x00000000\n\t.word 0x00E31007\n\t.L800B997C:\n\t.word 0x30420001\n\t.word 0x1040FFCC\n\t.word 0x00003021\n\t.word 0x24E70001\n\t.word 0x28E20003\n\t.word 0x1440FFFA\n\t.word 0x00E31007\n\t.L800B9998:\n\t.word 0x9282000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802E6F3\n\t.word 0xA282000D\n\t.L800B99AC:\n\t.word 0x0C004F29\n\t.word 0x00000000\n\t.word 0x14400086\n\t.word 0x00001021\n\t.word 0x3C15800F\n\t.word 0x3C10801A\n\t.word 0x26020004\n\t.word 0x2452FFFC\n\t.word 0x8EA4082C\n\t.word 0x8E020004\n\t.word 0x8E460028\n\t.word 0x00522821\n\t.word 0x0C02CD5D\n\t.word 0x00C23023\n\t.word 0x3C13800F\n\t.word 0x8EB1082C\n\t.word 0x8E420008\n\t.word 0x8E030004\n\t.word 0x8E6505E0\n\t.word 0x00431023\n\t.word 0xACA20004\n\t.word 0x8E420028\n\t.word 0x8E430008\n\t.word 0xACB1000C\n\t.word 0x00431023\n\t.word 0xACA20008\n\t.word 0x8E420008\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xACB10010\n\t.word 0x8E42000C\n\t.word 0x8E430008\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0x02202021\n\t.word 0x0C02E45D\n\t.word 0xACB10014\n\t.word 0x8E420010\n\t.word 0x8E43000C\n\t.word 0x8E6405E0\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xAC910030\n\t.word 0x8E420014\n\t.word 0x8E430010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xAC910018\n\t.word 0x8E420018\n\t.word 0x8E430014\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xAC91002C\n\t.word 0x8E43001C\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0x14620002\n\t.word 0x00000000\n\t.word 0xAC80002C\n\t.L800B9AAC:\n\t.word 0x8E42001C\n\t.word 0x8E430018\n\t.word 0x8E6505E0\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xACB1001C\n\t.word 0x8E420020\n\t.word 0x8E43001C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xACB10020\n\t.word 0x8E420024\n\t.word 0x8E430020\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xACB10028\n\t.word 0x8E420028\n\t.word 0x8E430024\n\t.word 0x3C06800F\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xAEB1082C\n\t.word 0x9283000F\n\t.word 0x24C6F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0xAC450084\n\t.word 0x9284000F\n\t.word 0x24020002\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00661821\n\t.word 0x24A4000C\n\t.word 0x0802E6EC\n\t.word 0xAC640064\n\t.L800B9B5C:\n\t.word 0x9282000F\n\t.word 0x2610F330\n\t.word 0x00022880\n\t.word 0x00A22821\n\t.word 0x000528C0\n\t.word 0x00A22823\n\t.word 0x00052880\n\t.word 0x0C02E5BB\n\t.word 0x00B02821\n\t.word 0x00402821\n\t.word 0x3C02800F\n\t.word 0xAC4505E0\n\t.word 0x9284000F\n\t.word 0x24020002\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x02038021\n\t.word 0xAE050024\n\t.L800B9BB0:\n\t.word 0x8E840010\n\t.word 0x24A3001C\n\t.word 0xAC830000\n\t.word 0x8E830010\n\t.word 0x24A50020\n\t.word 0x0802E6F4\n\t.word 0xAC650004\n\t.L800B9BCC:\n\t.word 0x00001021\n\t.L800B9BD0:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x420 */

__asm__(".globl func_800B9BF8\nfunc_800B9BF8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x3C03800F\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9284000F\n\t.word 0x2463F2D0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x00438021\n\t.word 0x9283000D\n\t.word 0x24020001\n\t.word 0x1062001A\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x00001021\n\t.word 0x0802E7C4\n\t.word 0x00000000\n\t.L800B9C64:\n\t.word 0x1062002A\n\t.word 0x00001021\n\t.word 0x0802E7C4\n\t.word 0x00000000\n\t.L800B9C74:\n\t.word 0x3C02800E\n\t.word 0x24423E24\n\t.word 0x9283000C\n\t.word 0x3C05801A\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x92020081\n\t.word 0x8C630000\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84440000\n\t.word 0x0C0314B4\n\t.word 0x24A50000\n\t.word 0x0802E73D\n\t.word 0x00000000\n\t.L800B9CB0:\n\t.word 0x3C02800F\n\t.word 0x8C421B90\n\t.word 0x00000000\n\t.word 0x04400093\n\t.word 0x00041040\n\t.word 0x24060003\n\t.word 0x00463004\n\t.word 0x00063027\n\t.word 0x30C6FFFF\n\t.word 0x3C03801A\n\t.word 0x24620018\n\t.word 0x2442FFE8\n\t.word 0x8C640018\n\t.word 0x8C450008\n\t.word 0x00822021\n\t.word 0x0C02E546\n\t.word 0x00A22821\n\t.L800B9CF4:\n\t.word 0x9282000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802E7C3\n\t.word 0xA282000D\n\t.L800B9D08:\n\t.word 0x0802E758\n\t.word 0x00809021\n\t.L800B9D10:\n\t.word 0x0C02E479\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x00002821\n\t.word 0x24060001\n\t.word 0x3C02800F\n\t.word 0x244405F0\n\t.L800B9D2C:\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x14460006\n\t.word 0x00000000\n\t.word 0x90830000\n\t.word 0x9282000C\n\t.word 0x00000000\n\t.word 0x1062FFEF\n\t.word 0x00000000\n\t.L800B9D50:\n\t.word 0x24A50001\n\t.word 0x28A2000B\n\t.word 0x1440FFF4\n\t.word 0x24840034\n\t.L800B9D60:\n\t.word 0x9283000C\n\t.word 0x24020001\n\t.word 0xA2420001\n\t.word 0xA2430000\n\t.word 0x9283000F\n\t.word 0x24020003\n\t.word 0x00031840\n\t.word 0x00621004\n\t.word 0xA6420002\n\t.word 0x2642000C\n\t.word 0xAE020064\n\t.word 0x3C020001\n\t.word 0xAE120084\n\t.word 0x9283000F\n\t.word 0x24420000\n\t.word 0x00620018\n\t.word 0x3C10801A\n\t.word 0x26020004\n\t.word 0x2453FFFC\n\t.word 0x8E020004\n\t.word 0x8E660018\n\t.word 0x00532821\n\t.word 0x00C23023\n\t.word 0x3C028017\n\t.word 0x24420000\n\t.word 0x00003812\n\t.word 0x00E28821\n\t.word 0x0C02CD5D\n\t.word 0x02202021\n\t.word 0xAE51000C\n\t.word 0x8E620008\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xAE510010\n\t.word 0x8E62000C\n\t.word 0x8E630008\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0x02202021\n\t.word 0x0C02E45D\n\t.word 0xAE510014\n\t.word 0x8E620010\n\t.word 0x8E63000C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xAE510030\n\t.word 0x8E630014\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0x14620002\n\t.word 0x00000000\n\t.word 0xAE400030\n\t.L800B9E40:\n\t.word 0x8E620014\n\t.word 0x8E630010\n\t.word 0x3C10800F\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xAE51002C\n\t.word 0x8E620018\n\t.word 0x8E630014\n\t.word 0x8E040860\n\t.word 0x00431023\n\t.word 0x02221021\n\t.word 0xAE420008\n\t.word 0x9283000F\n\t.word 0x8E660020\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000211C0\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00822021\n\t.word 0x8E62001C\n\t.word 0x24840020\n\t.word 0x00532821\n\t.word 0x0C02CD5D\n\t.word 0x00C23023\n\t.word 0x9283000F\n\t.word 0x8E040860\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000211C0\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00441021\n\t.word 0x24430020\n\t.word 0xAC430008\n\t.word 0x8E630020\n\t.word 0x8E62001C\n\t.word 0x00000000\n\t.word 0x1462000A\n\t.word 0x00000000\n\t.word 0x9283000F\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000211C0\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00441021\n\t.word 0xAC400008\n\t.L800B9F04:\n\t.word 0x0802E7C4\n\t.word 0x24020002\n\t.L800B9F0C:\n\t.word 0x00001021\n\t.L800B9F10:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x33C */

__asm__(".globl func_800B9F34\nfunc_800B9F34:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x3C03800F\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9285000F\n\t.word 0x2463F2D0\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x000210C0\n\t.word 0x00451023\n\t.word 0x00021080\n\t.word 0x00438021\n\t.word 0x9283000D\n\t.word 0x24020001\n\t.word 0x1062001C\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00001021\n\t.word 0x0802E8AB\n\t.word 0x00000000\n\t.L800B9FA0:\n\t.word 0x10620027\n\t.word 0x24020003\n\t.word 0x10620036\n\t.word 0x00001021\n\t.word 0x0802E8AB\n\t.word 0x00000000\n\t.L800B9FB8:\n\t.word 0x3C02800E\n\t.word 0x24423E24\n\t.word 0x9283000C\n\t.word 0x3C05801A\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x92020081\n\t.word 0x8C630000\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84440000\n\t.word 0x0C0314B4\n\t.word 0x24A50000\n\t.word 0x0802E81A\n\t.word 0x00000000\n\t.L800B9FF4:\n\t.word 0x3C02800F\n\t.word 0x8C421B90\n\t.word 0x00000000\n\t.word 0x044000A9\n\t.word 0x00051040\n\t.word 0x24060003\n\t.word 0x00463004\n\t.word 0x00063027\n\t.word 0x30C6FFFF\n\t.word 0x3C03801A\n\t.word 0x24620024\n\t.word 0x2442FFDC\n\t.word 0x8C640024\n\t.word 0x8C450008\n\t.word 0x00822021\n\t.word 0x0C02E546\n\t.word 0x00A22821\n\t.word 0x0802E81A\n\t.word 0x00000000\n\t.L800BA040:\n\t.word 0x3C02801A\n\t.word 0x24440024\n\t.word 0x8C420024\n\t.word 0x8C83FFFC\n\t.word 0x00000000\n\t.word 0x10430004\n\t.word 0x2484FFDC\n\t.word 0x00642021\n\t.word 0x0C005025\n\t.word 0x00003021\n\t.L800BA068:\n\t.word 0x9282000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802E8AA\n\t.word 0xA282000D\n\t.L800BA07C:\n\t.word 0x0802E839\n\t.word 0x00809821\n\t.L800BA084:\n\t.word 0x0C004F29\n\t.word 0x00000000\n\t.word 0x14400087\n\t.word 0x00001021\n\t.word 0x0C02E479\n\t.word 0x00000000\n\t.word 0x00409821\n\t.word 0x00002821\n\t.word 0x24060001\n\t.word 0x3C02800F\n\t.word 0x244405F0\n\t.L800BA0B0:\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x14460006\n\t.word 0x00000000\n\t.word 0x90830000\n\t.word 0x9282000C\n\t.word 0x00000000\n\t.word 0x1062FFEB\n\t.word 0x00000000\n\t.L800BA0D4:\n\t.word 0x24A50001\n\t.word 0x28A2000B\n\t.word 0x1440FFF4\n\t.word 0x24840034\n\t.L800BA0E4:\n\t.word 0x9283000C\n\t.word 0x24020001\n\t.word 0xA2620001\n\t.word 0xA2630000\n\t.word 0x9283000F\n\t.word 0x24020003\n\t.word 0x00031840\n\t.word 0x00621004\n\t.word 0xA6620002\n\t.word 0x2662000C\n\t.word 0xAE020064\n\t.word 0x3C020001\n\t.word 0xAE130084\n\t.word 0x9283000F\n\t.word 0x24420000\n\t.word 0x00620018\n\t.word 0x3C10801A\n\t.word 0x26020004\n\t.word 0x2452FFFC\n\t.word 0x8E020004\n\t.word 0x8E460020\n\t.word 0x00522821\n\t.word 0x00C23023\n\t.word 0x3C028017\n\t.word 0x24420000\n\t.word 0x00003812\n\t.word 0x00E28821\n\t.word 0x0C02CD5D\n\t.word 0x02202021\n\t.word 0xAE71000C\n\t.word 0x8E420008\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xAE710010\n\t.word 0x8E42000C\n\t.word 0x8E430008\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0x02202021\n\t.word 0x0C02E45D\n\t.word 0xAE710014\n\t.word 0x8E420010\n\t.word 0x8E43000C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xAE710030\n\t.word 0x8E430014\n\t.word 0x8E420010\n\t.word 0x00000000\n\t.word 0x14620002\n\t.word 0x00000000\n\t.word 0xAE600030\n\t.L800BA1C4:\n\t.word 0x8E420014\n\t.word 0x8E430010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xAE71002C\n\t.word 0x8E420018\n\t.word 0x8E430014\n\t.word 0x3C10800F\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xAE710018\n\t.word 0x8E42001C\n\t.word 0x8E430018\n\t.word 0x8E040860\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xAE710028\n\t.word 0x9283000F\n\t.word 0x8E46002C\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000211C0\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00822021\n\t.word 0x8E420028\n\t.word 0x24840020\n\t.word 0x00522821\n\t.word 0x0C02CD5D\n\t.word 0x00C23023\n\t.word 0x9283000F\n\t.word 0x8E040860\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000211C0\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00441021\n\t.word 0x24430020\n\t.word 0xAC430008\n\t.word 0x8E43002C\n\t.word 0x8E420028\n\t.word 0x00000000\n\t.word 0x1462000A\n\t.word 0x00000000\n\t.word 0x9283000F\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000211C0\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00441021\n\t.word 0xAC400008\n\t.L800BA2A0:\n\t.word 0x0802E8AB\n\t.word 0x24020002\n\t.L800BA2A8:\n\t.word 0x00001021\n\t.L800BA2AC:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x39C */

__asm__(".globl func_800BA2D0\nfunc_800BA2D0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0x3C03800F\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9286000F\n\t.word 0x2463F2D0\n\t.word 0x00061080\n\t.word 0x00461021\n\t.word 0x000210C0\n\t.word 0x00461023\n\t.word 0x00021080\n\t.word 0x00438021\n\t.word 0x9283000D\n\t.word 0x24020001\n\t.word 0x1062001A\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x00001021\n\t.word 0x0802E986\n\t.word 0x00000000\n\t.L800BA340:\n\t.word 0x10620034\n\t.word 0x00001021\n\t.word 0x0802E986\n\t.word 0x00000000\n\t.L800BA350:\n\t.word 0x3C02800E\n\t.word 0x24423E50\n\t.word 0x9283000C\n\t.word 0x3C05801A\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x92020080\n\t.word 0x8C630000\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84440000\n\t.word 0x0C0314B4\n\t.word 0x24A50000\n\t.word 0x0802E8FC\n\t.word 0x00000000\n\t.L800BA38C:\n\t.word 0x3C02800F\n\t.word 0x8C421B90\n\t.word 0x00000000\n\t.word 0x0440009E\n\t.word 0x24C6000C\n\t.word 0x00C33004\n\t.word 0x00063027\n\t.word 0x30C6FFFF\n\t.word 0x3C10801A\n\t.word 0x2612001C\n\t.word 0x2651FFE4\n\t.word 0x8E04001C\n\t.word 0x8E250008\n\t.word 0x00912021\n\t.word 0x0C02E546\n\t.word 0x00B12821\n\t.word 0x8E03001C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x10620005\n\t.word 0x00003021\n\t.word 0x8E44FFFC\n\t.word 0x9285000F\n\t.word 0x0C005025\n\t.word 0x00912021\n\t.L800BA3F0:\n\t.word 0x9282000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802E985\n\t.word 0xA282000D\n\t.L800BA404:\n\t.word 0x0802E91D\n\t.word 0x00809821\n\t.L800BA40C:\n\t.word 0x0802E92E\n\t.word 0x0080A821\n\t.L800BA414:\n\t.word 0x0C004F29\n\t.word 0x00000000\n\t.word 0x1440007E\n\t.word 0x00001021\n\t.word 0x0C02E479\n\t.word 0x00000000\n\t.word 0x00409821\n\t.word 0x00002821\n\t.word 0x24060002\n\t.word 0x3C02800F\n\t.word 0x244405F0\n\t.L800BA440:\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x14460006\n\t.word 0x00000000\n\t.word 0x90830000\n\t.word 0x9282000C\n\t.word 0x00000000\n\t.word 0x1062FFE9\n\t.word 0x00000000\n\t.L800BA464:\n\t.word 0x24A50001\n\t.word 0x28A2000B\n\t.word 0x1440FFF4\n\t.word 0x24840034\n\t.L800BA474:\n\t.word 0x00002821\n\t.word 0x24060001\n\t.word 0x3C02800F\n\t.word 0x244405F0\n\t.L800BA484:\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x14460006\n\t.word 0x00000000\n\t.word 0x90830000\n\t.word 0x9282000C\n\t.word 0x00000000\n\t.word 0x1062FFDA\n\t.word 0x00000000\n\t.L800BA4A8:\n\t.word 0x24A50001\n\t.word 0x28A2000B\n\t.word 0x1440FFF4\n\t.word 0x24840034\n\t.L800BA4B8:\n\t.word 0x24020002\n\t.word 0x3C12801A\n\t.word 0x8E040078\n\t.word 0x9283000C\n\t.word 0x26510004\n\t.word 0xA2620001\n\t.word 0xA2630000\n\t.word 0x9282000F\n\t.word 0x2631FFFC\n\t.word 0xA2A20024\n\t.word 0x2662000C\n\t.word 0xAC820004\n\t.word 0x8EB00008\n\t.word 0x8E420004\n\t.word 0x8E260018\n\t.word 0x02002021\n\t.word 0x00512821\n\t.word 0x0C02CD5D\n\t.word 0x00C23023\n\t.word 0xAE70000C\n\t.word 0x8E220008\n\t.word 0x8E430004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02028021\n\t.word 0xAE700010\n\t.word 0x8E22000C\n\t.word 0x8E230008\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02028021\n\t.word 0x02002021\n\t.word 0x0C02E45D\n\t.word 0xAE700014\n\t.word 0x8E220010\n\t.word 0x8E23000C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02028021\n\t.word 0xAEB00018\n\t.word 0x8E220014\n\t.word 0x8E230010\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02028021\n\t.word 0xAEB00028\n\t.word 0x3C10800F\n\t.word 0x9283000F\n\t.word 0x8E040860\n\t.word 0x8E260024\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000211C0\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00822021\n\t.word 0x8E220020\n\t.word 0x24842020\n\t.word 0x00512821\n\t.word 0x0C02CD5D\n\t.word 0x00C23023\n\t.word 0x9283000F\n\t.word 0x8E040860\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000211C0\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00441021\n\t.word 0x24432020\n\t.word 0xAC430018\n\t.word 0x8E230024\n\t.word 0x8E220020\n\t.word 0x00000000\n\t.word 0x1462000A\n\t.word 0x00000000\n\t.word 0x9283000F\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x000211C0\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00441021\n\t.word 0xAC400018\n\t.L800BA60C:\n\t.word 0x0802E986\n\t.word 0x24020002\n\t.L800BA614:\n\t.word 0x00001021\n\t.L800BA618:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

__asm__(".globl func_800BA640\nfunc_800BA640:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9283000D\n\t.word 0x24020001\n\t.word 0x10620023\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600007\n\t.word 0x00001021\n\t.word 0x0802EA14\n\t.word 0x00000000\n\t.L800BA688:\n\t.word 0x1062003C\n\t.word 0x00001021\n\t.word 0x0802EA14\n\t.word 0x00000000\n\t.L800BA698:\n\t.word 0x3C02800E\n\t.word 0x24423E50\n\t.word 0x3C04800F\n\t.word 0x2484F2D0\n\t.word 0x9285000C\n\t.word 0x9283000F\n\t.word 0x00052880\n\t.word 0x00A22821\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x90420080\n\t.word 0x8CA30000\n\t.word 0x3C05801A\n\t.word 0x00021040\n\t.word 0x00431021\n\t.word 0x84440000\n\t.word 0x0C0314B4\n\t.word 0x24A50000\n\t.word 0x0802E9D8\n\t.word 0x00000000\n\t.L800BA6F8:\n\t.word 0x3C02800F\n\t.word 0x8C421B90\n\t.word 0x00000000\n\t.word 0x04400051\n\t.word 0x3C10801A\n\t.word 0x26120014\n\t.word 0x2651FFEC\n\t.word 0x8E040014\n\t.word 0x8E250004\n\t.word 0x9286000F\n\t.word 0x00912021\n\t.word 0x00B12821\n\t.word 0x24C6000C\n\t.word 0x00C33004\n\t.word 0x00063027\n\t.word 0x0C02E546\n\t.word 0x30C6FFFF\n\t.word 0x8E030014\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x10620005\n\t.word 0x00003021\n\t.word 0x8E44FFFC\n\t.word 0x9285000F\n\t.word 0x0C005025\n\t.word 0x00912021\n\t.L800BA760:\n\t.word 0x9282000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802EA13\n\t.word 0xA282000D\n\t.L800BA774:\n\t.word 0x0802E9F4\n\t.word 0x00809821\n\t.L800BA77C:\n\t.word 0x0C004F29\n\t.word 0x00000000\n\t.word 0x14400032\n\t.word 0x00001021\n\t.word 0x00002821\n\t.word 0x24060001\n\t.word 0x3C02800F\n\t.word 0x244405F0\n\t.L800BA79C:\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x14460006\n\t.word 0x00000000\n\t.word 0x90830000\n\t.word 0x9282000C\n\t.word 0x00000000\n\t.word 0x1062FFEE\n\t.word 0x00000000\n\t.L800BA7C0:\n\t.word 0x24A50001\n\t.word 0x28A2000B\n\t.word 0x1440FFF4\n\t.word 0x24840034\n\t.L800BA7D0:\n\t.word 0x3C12801A\n\t.word 0x26500004\n\t.word 0x2610FFFC\n\t.word 0x8E710008\n\t.word 0x8E420004\n\t.word 0x8E060010\n\t.word 0x02202021\n\t.word 0x00502821\n\t.word 0x0C02CD5D\n\t.word 0x00C23023\n\t.word 0x8E630010\n\t.word 0x00000000\n\t.word 0x2462FFF8\n\t.word 0x02221023\n\t.word 0xAC620008\n\t.word 0x9282000F\n\t.word 0x00000000\n\t.word 0xA2620024\n\t.word 0x8E020008\n\t.word 0x8E430004\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x02228821\n\t.word 0xAE710018\n\t.word 0x8E03000C\n\t.word 0x8E040008\n\t.word 0x24020002\n\t.word 0x00641823\n\t.word 0x02238821\n\t.word 0x0802EA14\n\t.word 0xAE710028\n\t.L800BA84C:\n\t.word 0x00001021\n\t.L800BA850:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x234 */

__asm__(".globl func_800BA874\nfunc_800BA874:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9223000D\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062000D\n\t.word 0x00001021\n\t.word 0x0802EAA3\n\t.word 0x00000000\n\t.L800BA8A8:\n\t.word 0x3C05801A\n\t.word 0x9224000C\n\t.word 0x24A50000\n\t.word 0x0C0314B4\n\t.word 0x24840096\n\t.word 0x9222000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802EAA2\n\t.word 0xA222000D\n\t.L800BA8D0:\n\t.word 0x3C02800F\n\t.word 0x8C421B90\n\t.word 0x00000000\n\t.word 0x0440006B\n\t.word 0x00001021\n\t.word 0x0C02E479\n\t.word 0x3C10800F\n\t.word 0x24030003\n\t.word 0xAE0205E4\n\t.word 0xA0430001\n\t.word 0x8E0305E4\n\t.word 0x9222000C\n\t.word 0x00000000\n\t.word 0xA0620000\n\t.word 0x8E0305E4\n\t.word 0x240200FF\n\t.word 0xA0620024\n\t.word 0x3C02800F\n\t.word 0x8C44082C\n\t.word 0x3C02801A\n\t.word 0x24450004\n\t.word 0x24A5FFFC\n\t.word 0xA4600002\n\t.word 0x8C420004\n\t.word 0x8CA6000C\n\t.word 0x00452821\n\t.word 0x0C02CD5D\n\t.word 0x00C23023\n\t.word 0x00002821\n\t.word 0x24080003\n\t.word 0x2407008E\n\t.word 0x3C06800F\n\t.word 0x3C02800F\n\t.word 0x8E0305E4\n\t.word 0x244405F0\n\t.word 0xAC600004\n\t.word 0xAC600008\n\t.L800BA964:\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x14480006\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14470002\n\t.word 0x00000000\n\t.word 0xACC405E8\n\t.L800BA988:\n\t.word 0x24A50001\n\t.word 0x28A2000B\n\t.word 0x1440FFF4\n\t.word 0x24840034\n\t.word 0x3C08800F\n\t.word 0x3C04800F\n\t.word 0x3C03800F\n\t.word 0x3C02800E\n\t.word 0x8D06082C\n\t.word 0x8C6305E8\n\t.word 0x8C8505E4\n\t.word 0x8C64000C\n\t.word 0x24423E7C\n\t.word 0xACA20010\n\t.word 0xACA4000C\n\t.word 0x8C620014\n\t.word 0xACA00030\n\t.word 0xACA20014\n\t.word 0x8C620018\n\t.word 0x3C04801A\n\t.word 0xACA20018\n\t.word 0x8C62002C\n\t.word 0x24870008\n\t.word 0xACA6001C\n\t.word 0xACA2002C\n\t.word 0x8C820008\n\t.word 0x8CE3FFFC\n\t.word 0x00000000\n\t.word 0x00431023"); /* 0x188 */

__asm__(".globl func_800BA9FC\nfunc_800BA9FC:\n\t.word 0x00C23021\n\t.word 0xACA60020\n\t.word 0x8CE20004\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0xAD06082C\n\t.word 0x3C06800F\n\t.word 0x9223000F\n\t.word 0x24C6F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0xAC450084\n\t.word 0x9224000F\n\t.word 0x24020002\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00661821\n\t.word 0x24A4000C\n\t.word 0xAC640064\n\t.word 0x8E240010\n\t.word 0x24A3001C\n\t.word 0xAC830000\n\t.word 0x8E230010\n\t.word 0x24A50020\n\t.word 0x0802EAA3\n\t.word 0xAC650004\n.L800BAA88:\n\t.word 0x00001021\n.L800BAA8C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

/**
 * @brief Call func_800B2B68 with D_800F0830.
 */
void func_800BAAA4(void) {
    func_800B2B68(D_800F0830);
}

__asm__(".globl func_800BAAC8\nfunc_800BAAC8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0x3C04800F\n\t.word 0x24840830\n\t.word 0x3C05800F\n\t.word 0x24A50840\n\t.word 0x24060014\n\t.word 0xAFBF001C\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x2A020010\n\t.word 0x10400008\n\t.word 0x24020007\n\t.word 0x12020003\n\t.word 0x3C02800C\n\t.word 0x0802EAE1\n\t.word 0x24459BF8\n\t.L800BAB20:\n\t.word 0x3C02800C\n\t.word 0x0802EAE1\n\t.word 0x24459F34\n\t.L800BAB2C:\n\t.word 0x2A021000\n\t.word 0x10400008\n\t.word 0x2402008F\n\t.word 0x16020004\n\t.word 0x3C02800C\n\t.word 0x3C02800C\n\t.word 0x0802EAE1\n\t.word 0x2445A874\n\t.L800BAB4C:\n\t.word 0x0802EAE1\n\t.word 0x244597D8\n\t.L800BAB54:\n\t.word 0x2610F000\n\t.word 0x24020007\n\t.word 0x12020011\n\t.word 0x24020001\n\t.word 0x12020005\n\t.word 0x24020009\n\t.word 0x12020003\n\t.word 0x3C02800C\n\t.word 0x0802EAE1\n\t.word 0x2445A2D0\n\t.L800BAB7C:\n\t.word 0x3C02800C\n\t.word 0x2445A640\n\t.L800BAB84:\n\t.word 0x3C04800F\n\t.word 0x0C02CAA1\n\t.word 0x24840830\n\t.word 0xA050000C\n\t.word 0xA051000F\n\t.word 0xA040000E\n\t.word 0xA040000D\n\t.word 0xAC520010\n\t.L800BABA4:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_800BABC0\nfunc_800BABC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x3C02800F\n\t.word 0x8C46082C\n\t.word 0x02112821\n\t.word 0xAFBF0018\n\t.word 0x00D03023\n\t.word 0x0C02CD5D\n\t.word 0x00D13023\n\t.word 0x00111042\n\t.word 0x00024040\n\t.word 0x3C02800F\n\t.word 0x244705F0\n\t.word 0x00E02821\n\t.L800BAC04:\n\t.word 0x90A30001\n\t.word 0x24020003\n\t.word 0x14620037\n\t.word 0x00000000\n\t.word 0x8CA3000C\n\t.word 0x00000000\n\t.word 0x0203102B\n\t.word 0x10400002\n\t.word 0x00711023\n\t.word 0xACA2000C\n\t.L800BAC2C:\n\t.word 0x8CA30010\n\t.word 0x00000000\n\t.word 0x0203102B\n\t.word 0x10400002\n\t.word 0x00711023\n\t.word 0xACA20010\n\t.L800BAC44:\n\t.word 0x8CA30014\n\t.word 0x00000000\n\t.word 0x0203102B\n\t.word 0x10400002\n\t.word 0x00711023\n\t.word 0xACA20014\n\t.L800BAC5C:\n\t.word 0x8CA30018\n\t.word 0x00000000\n\t.word 0x0203102B\n\t.word 0x10400002\n\t.word 0x00711023\n\t.word 0xACA20018\n\t.L800BAC74:\n\t.word 0x00003021\n\t.word 0x00A02021\n\t.L800BAC7C:\n\t.word 0x8C83001C\n\t.word 0x00000000\n\t.word 0x0203102B\n\t.word 0x10400002\n\t.word 0x00711023\n\t.word 0xAC82001C\n\t.L800BAC94:\n\t.word 0x24C60001\n\t.word 0x28C20002\n\t.word 0x1440FFF7\n\t.word 0x24840004\n\t.word 0x8CA30028\n\t.word 0x00000000\n\t.word 0x0203102B\n\t.word 0x10400002\n\t.word 0x00711023\n\t.word 0xACA20028\n\t.L800BACBC:\n\t.word 0x8CA3002C\n\t.word 0x00000000\n\t.word 0x0203102B\n\t.word 0x10400002\n\t.word 0x00711023\n\t.word 0xACA2002C\n\t.L800BACD4:\n\t.word 0x8CA30030\n\t.word 0x00000000\n\t.word 0x0203102B\n\t.word 0x10400002\n\t.word 0x00681023\n\t.word 0xACA20030\n\t.L800BACEC:\n\t.word 0x24A50034\n\t.word 0x24E2023C\n\t.word 0x00A2102A\n\t.word 0x1440FFC2\n\t.word 0x3C03800F\n\t.word 0x8C62082C\n\t.word 0x00000000\n\t.word 0x00511023\n\t.word 0xAC62082C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x168 */

__asm__(".globl func_800BAD28\nfunc_800BAD28:\n\t.word 0x27BDFFE8\n\t.word 0x3C02800F\n\t.word 0xAFB00010\n\t.word 0x245005F0\n\t.word 0x00002821\n\t.word 0xAFBF0014\n\t.L800BAD40:\n\t.word 0x2602000C\n\t.word 0x10440005\n\t.word 0x00000000\n\t.word 0x24A50001\n\t.word 0x28A2000B\n\t.word 0x1440FFFA\n\t.word 0x26100034\n\t.L800BAD5C:\n\t.word 0x92030001\n\t.word 0x24020003\n\t.word 0x1462002B\n\t.word 0x00000000\n\t.word 0x8E04000C\n\t.word 0x8E050004\n\t.word 0x0C02EAF0\n\t.word 0x00000000\n\t.word 0x00002821\n\t.word 0x24060003\n\t.word 0x3C02800F\n\t.word 0x244405F0\n\t.word 0xA2000001\n\t.L800BAD90:\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x14460006\n\t.word 0x00000000\n\t.word 0x90830000\n\t.word 0x92020000\n\t.word 0x00000000\n\t.word 0x10620019\n\t.word 0x00000000\n\t.L800BADB4:\n\t.word 0x24A50001\n\t.word 0x28A2000B\n\t.word 0x1440FFF4\n\t.word 0x24840034\n\t.word 0x8E040010\n\t.word 0x8E050008\n\t.word 0x0C02EAF0\n\t.word 0x00000000\n\t.word 0x3C04800F\n\t.word 0x96020002\n\t.word 0x94830856\n\t.word 0x00021027\n\t.word 0x00621824\n\t.word 0xA4830856\n\t.word 0x92030024\n\t.word 0x240200FF\n\t.word 0x10620007\n\t.word 0x3C04800F\n\t.word 0x24020001\n\t.word 0x00621004\n\t.word 0x90830858"); /* 0xE0 */

__asm__(".globl func_800BAE08\nfunc_800BAE08:\n\t.word 0x00021027\n\t.word 0x00621824\n\t.word 0xA0830858\n.L800BAE14:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20 */

/**
 * @brief Clear the active byte of entries matching a given ID.
 *
 * Iterates 11 entries at stride 0x34 from D_800F05F0. If an entry's
 * first byte matches a0 or a0 + 0x1000, clears byte[1] of that entry.
 *
 * @param a0 ID to match against (also checks a0 + 0x1000).
 */
void func_800BAE28(s32 a0) {
    u8 *base = (u8 *)(s32)D_800F05F0;
    s32 i = 0;
    s32 match2 = a0 + 0x1000;
    do {
        if (base[0] == a0 || base[0] == match2) {
            base[1] = 0;
        }
        i++;
        base += 0x34;
    } while (i < 11);
}

void func_800BAE6C(void) {
    s32 i = 10;
    u8 *base = D_800F05F0;
    u8 *entry = base + 0x208;

    *(void **)D_800F082C = func_8013E000;
    *(void **)D_800F085C = D_80170000;
    do {
        entry[1] = 0;
        i--;
        entry -= 0x34;
    } while (i >= 0);
    *(s16 *)D_800F0854 = 0;
    *(s16 *)D_800F0856 = 0x3F;
    *(u8 *)D_800F0858 = 0;
    *(void **)D_800F0860 = D_801E8000;
}

/**
 * @brief Clear the global D_800F1668 to zero.
 */
void func_800BAEDC(void) {
    *(s32 *)D_800F1668 = 0;
}
