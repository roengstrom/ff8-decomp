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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B4A74);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B4BAC);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B51F8);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B5748);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B59CC);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B5B48);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B5CB8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B5EC8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B5FD0);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6100);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6270);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6334);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6584);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6954);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6AF4);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6C98);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B6DBC);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B717C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B724C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B789C);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B79B8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B7C48);

/** @brief Raise @ref BATTLE_STATE_UNK100 when @p on, lower it otherwise. */
void func_800B7D20(s32 on) {
    if (on != 0) {
        D_800EEC5C |= BATTLE_STATE_UNK100;
    } else {
        D_800EEC5C &= ~BATTLE_STATE_UNK100;
    }
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B7D58);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B7FD4);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B8314);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B8BEC);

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

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B96EC);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B97D8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B9BF8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800B9F34);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800BA2D0);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800BA640);

__asm__(".globl func_800BA874\nfunc_800BA874:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9223000D\n\t.word 0x00000000\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x1062000D\n\t.word 0x00001021\n\t.word 0x0802EAA3\n\t.word 0x00000000\n\t.L800BA8A8:\n\t.word 0x3C05801A\n\t.word 0x9224000C\n\t.word 0x24A50000\n\t.word 0x0C0314B4\n\t.word 0x24840096\n\t.word 0x9222000D\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0802EAA2\n\t.word 0xA222000D\n\t.L800BA8D0:\n\t.word 0x3C02800F\n\t.word 0x8C421B90\n\t.word 0x00000000\n\t.word 0x0440006B\n\t.word 0x00001021\n\t.word 0x0C02E479\n\t.word 0x3C10800F\n\t.word 0x24030003\n\t.word 0xAE0205E4\n\t.word 0xA0430001\n\t.word 0x8E0305E4\n\t.word 0x9222000C\n\t.word 0x00000000\n\t.word 0xA0620000\n\t.word 0x8E0305E4\n\t.word 0x240200FF\n\t.word 0xA0620024\n\t.word 0x3C02800F\n\t.word 0x8C44082C\n\t.word 0x3C02801A\n\t.word 0x24450004\n\t.word 0x24A5FFFC\n\t.word 0xA4600002\n\t.word 0x8C420004\n\t.word 0x8CA6000C\n\t.word 0x00452821\n\t.word 0x0C02CD5D\n\t.word 0x00C23023\n\t.word 0x00002821\n\t.word 0x24080003\n\t.word 0x2407008E\n\t.word 0x3C06800F\n\t.word 0x3C02800F\n\t.word 0x8E0305E4\n\t.word 0x244405F0\n\t.word 0xAC600004\n\t.word 0xAC600008\n\t.L800BA964:\n\t.word 0x90820001\n\t.word 0x00000000\n\t.word 0x14480006\n\t.word 0x00000000\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x14470002\n\t.word 0x00000000\n\t.word 0xACC405E8\n\t.L800BA988:\n\t.word 0x24A50001\n\t.word 0x28A2000B\n\t.word 0x1440FFF4\n\t.word 0x24840034\n\t.word 0x3C08800F\n\t.word 0x3C04800F\n\t.word 0x3C03800F\n\t.word 0x3C02800E\n\t.word 0x8D06082C\n\t.word 0x8C6305E8\n\t.word 0x8C8505E4\n\t.word 0x8C64000C\n\t.word 0x24423E7C\n\t.word 0xACA20010\n\t.word 0xACA4000C\n\t.word 0x8C620014\n\t.word 0xACA00030\n\t.word 0xACA20014\n\t.word 0x8C620018\n\t.word 0x3C04801A\n\t.word 0xACA20018\n\t.word 0x8C62002C\n\t.word 0x24870008\n\t.word 0xACA6001C\n\t.word 0xACA2002C\n\t.word 0x8C820008\n\t.word 0x8CE3FFFC\n\t.word 0x00000000\n\t.word 0x00431023"); /* 0x188 */

__asm__(".globl func_800BA9FC\nfunc_800BA9FC:\n\t.word 0x00C23021\n\t.word 0xACA60020\n\t.word 0x8CE20004\n\t.word 0x8C830008\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00C23021\n\t.word 0xAD06082C\n\t.word 0x3C06800F\n\t.word 0x9223000F\n\t.word 0x24C6F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0xAC450084\n\t.word 0x9224000F\n\t.word 0x24020002\n\t.word 0x00041880\n\t.word 0x00641821\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x00031880\n\t.word 0x00661821\n\t.word 0x24A4000C\n\t.word 0xAC640064\n\t.word 0x8E240010\n\t.word 0x24A3001C\n\t.word 0xAC830000\n\t.word 0x8E230010\n\t.word 0x24A50020\n\t.word 0x0802EAA3\n\t.word 0xAC650004\n.L800BAA88:\n\t.word 0x00001021\n.L800BAA8C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

/**
 * @brief Call func_800B2B68 with D_800F0830.
 */
void func_800BAAA4(void) {
    func_800B2B68(D_800F0830);
}

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800BAAC8);

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object10", func_800BABC0);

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
