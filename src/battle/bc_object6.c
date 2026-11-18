#include "common.h"
#include "ability.h"
#include "battle.h"
#include "gamestate.h"
#include "kernel.h"
#include "game.h"
#include "battle/bc_object1.h"
#include "battle/bc_object2.h"
#include "battle/bc_object4.h"
#include "battle/bc_object5.h"
#include "battle/bc_object6.h"

void func_800A2F54(void); // cant include bc_object3.h


/**
 * @brief Add an action's KO and spread target bits to target mask @p arg2.
 *
 * Magic (command 2) and items (4) take them from the entry's target info;
 * enemy attacks add 0x4000 when they may target KO'd units.
 *
 * @param arg0 Battle command.
 * @param arg1 Spell, item or enemy attack ID.
 * @param arg2 Target mask.
 * @return The extended mask.
 */
u16 func_800AB4A8(s32 arg0, s32 arg1, u16 arg2) {
    if (arg0 == 2) {
        return arg2 | func_800B0F7C(g_kernel.magic[arg1].targetInfo);
    }
    
    if (arg0 == 4) {
        return arg2 | func_800B0F7C(g_kernel.battleItems[arg1].targetInfo);
    }
    

    if ((g_kernel.enemyAttacks[arg1].attackFlags & ATTACK_FLAG_TARGET_KO)) {
        return arg2 | 0x4000;
    }

    return arg2;
}

/**
 * @brief Queue the first pending spell of D_800ED148.array12CC as action 247.
 *
 * Does nothing without pending spells, and clears them afterwards.
 *
 * @param arg0 Acting entity.
 */
void func_800AB570(s32 arg0) {
    u16 result;
    Struct_12CC* cc;
    
    if (D_800ED148.unk130B == 0) {
        return;
    }
    
    cc = &D_800ED148.array12CC[0];
    
    result = func_800B0F7C(g_kernel.magic[cc->unk1].targetInfo);
    result = result | func_800ADC10(cc->unk2);
    func_800A30F8(arg0, 247, cc->unk1, 0, 0, result, 0);
    func_800A4C84(result);
    func_8009AE08(5);
    func_800AE524(D_800ED148.unk5C0 - 1);
    D_800ED148.entries[D_800ED148.unk5C0 - 1].unk11 = 0;
    func_8009AE08(6);
    
    D_800ED148.unk130B = 0;
    D_800ED148.unk130D = 0;
}

u8 func_800AB668(s32 arg0) {
    u8 sp10;
    u8 temp_v0;

    func_800A4FC4(D_800ED148.entities[arg0].hpDisplay, &sp10);
    temp_v0 = func_800B0CC4(sp10, 0);
    D_800ED148.entities[arg0].unkB8[0] = temp_v0;
    
    if (temp_v0 == 255) {
        return 255;
    }
    
    D_800ED148.actionType = 2;
    D_800ED148.actionByte0 = D_800ED148.entities[arg0].unkB8[0];
    return sp10;
}

void func_800AB6F4(s32 arg0) {
    u8 sp18;

    if (arg0 == 1) {        
        func_8009AF3C(
            func_800B02AC(
                func_800B0248(
                    func_800B0248(
                        func_800B0248(getMenuString(0x13), *getMenuString(0xB), func_800B04A0(1, &sp18)),
                        *getMenuString(0xB),
                        getMagicNamePtr(D_800ED148.actionByte0)
                    ),
                    7,
                    getMenuString(0x76)
                )
            ),
            (g_gameState.config.battleMsgSpeed * 8) + 8,
            3,
            128,
            86
        );
    } 
    
    else { 
        func_8009AF3C(
            func_800B02AC(
                func_800B0248(
                    func_800B0248(
                        func_800B0248(getMenuString(0x13), *getMenuString(0xB), func_800B04A0(arg0, &sp18)),
                        *getMenuString(0xB),
                        getMagicNamePtr(D_800ED148.actionByte0)
                    ),
                    7,
                    getMenuString(8)
                )
            ),
            (g_gameState.config.battleMsgSpeed * 8) + 8,
            3,
            128,
            86
        );
    }
}

void func_800AB844(s32 arg0) {
    s32 temp_s1;
    s32 temp_s1_2;

    temp_s1 = func_800B0248(getBattleCharName(arg0), 7, getMenuString(0x1B));
    temp_s1_2 = func_800B0248(temp_s1, *getMenuString(0xB), getMagicNamePtr(D_800ED148.actionByte0));

    func_8009AF3C(func_800B02AC(func_800B0248(temp_s1_2, *getMenuString(0xB), getMenuString(117))), (g_gameState.config.battleMsgSpeed * 8) + 8, 3, 128, 86);
}

s32 func_800AB914(s32 arg0, s32 arg1) {

    func_800AB3E0();
    if (arg1 == 0) {
        arg1 = func_800AB24C();
    }
    
    func_800A84CC(arg1);
    func_8009A42C(arg1, arg0);
    D_800ED148.unk12FB = arg1;
    D_800ED148.unk12FC = arg0;
    func_8009B134(113, 128, &func_800AB28C);
    return arg1;
}

/**
 * @brief Read a little-endian 16-bit signed value from two bytes.
 *
 * Combines ptr[0] (low byte) and ptr[1] (high byte) into a signed 16-bit value.
 *
 * @param ptr Pointer to two bytes in little-endian order.
 * @return The sign-extended 16-bit value.
 */
s16 func_800AB998(u8 *ptr) {
    return (ptr[0] + (ptr[1] << 8));
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_80098F90:\n\t.word .L800ABE28\n\t.word .L800AC14C\n\t.word .L800AC8EC\n\t.word .L800AC998\n\t.word .L800AC8C8\n\t.word .L800ACDC4\n\t.word .L800AC8F4\n\t.word .L800ACB0C\n\t.word .L800AC8B4\n\t.word .L800ACE90\n\t.word .L800AC670\n\t.word .L800AC648\n\t.word .L800AC660\n\t.word .L800ABF04\n\t.word .L800ABF80\n\t.word .L800ACE90\n\t.word .L800ABFB8\n\t.word .L800ABFF0\n\t.word .L800AC07C\n\t.word .L800ACE90\n\t.word .L800AC0BC\n\t.word .L800AC6EC\n\t.word .L800AC6FC\n\t.word .L800ABDCC\n\t.word .L800AC8CC\n\t.word .L800ABD4C\n\t.word .L800ABBE4\n\t.word .L800ABAE8\n\t.word .L800ACAC0\n\t.word .L800AC8D4\n\t.word .L800ABB8C\n\t.word .L800ABB14\n\t.word .L800ACE90\n\t.word .L800ABD84\n\t.word .L800AC610\n\t.word .L800ABAC4\n\t.word .L800ABE78\n\t.word .L800AC940\n\t.word .L800AC744\n\t.word .L800AC860\n\t.word .L800ABD18\n\t.word .L800AC904\n\t.word .L800AC98C\n\t.word .L800ACB5C\n\t.word .L800AC0FC\n\t.word .L800ABCBC\n\t.word .L800ACB74\n\t.word .L800ACBA0\n\t.word .L800ACBD4\n\t.word .L800ACC1C\n\t.word .L800ACC2C\n\t.word .L800ABB3C\n\t.word .L800ACC44\n\t.word .L800ACC88\n\t.word .L800ACCA8\n\t.word .L800ACCDC\n\t.word .L800ACD24\n\t.word .L800ACD34\n\t.word .L800ABB68\n\t.word .L800ACD8C\n\t.word .L800ACDB4\n\t.word 0x00000000\n\t.align 3\n\tjtbl_80099088:\n\t.word .L800AC3C4\n\t.word .L800AC3F0\n\t.word .L800AC398\n\t.word .L800AC3B4\n\t.word .L800AC418\n\t.word .L800AC444\n\t.word .L800AC458\n\t.word .L800AC474\n\t.word .L800AC4A0\n\t.word .L800AC4C0\n\t.word .L800AC1BC\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800AC48C\n\t.word .L800AC500\n\t.word .L800AC4E0\n\t.word .L800AC520\n\t.word .L800AC53C\n\t.word .L800AC55C\n\t.word .L800AC578\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800AC5E8\n\t.word .L800AC5E8\n\t.word .L800AC5E8\n\t.word .L800AC5E8\n\t.word .L800AC5E8\n\t.word .L800AC5E8\n\t.word .L800AC5E8\n\t.word .L800AC5E8\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800AC5C0\n\t.word .L800AC5C0\n\t.word .L800AC5C0\n\t.word .L800AC5C0\n\t.word .L800AC5C0\n\t.word .L800AC5C0\n\t.word .L800AC5C0\n\t.word .L800AC5C0\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800ACE90\n\t.word .L800AC594\n\t.word .L800AC594\n\t.word .L800AC594\n\t.word .L800AC594\n\t.word .L800AC594\n\t.word .L800AC594\n\t.word .L800AC594\n\t.word .L800AC594\n\t.align 3\n\tjtbl_80099418:\n\t.word .L800AC9DC\n\t.word .L800AC9EC\n\t.word .L800AC9FC\n\t.word .L800ACA0C\n\t.word .L800ACA1C\n\t.word .L800ACA2C\n\t.word .L800ACA3C\n\t.word .L800ACA4C\n\t.word .L800ACA5C\n\t.word .L800ACA6C\n\t.word .L800ACAA8\n\t.word .L800ACAA8\n\t.word .L800ACAA8\n\t.word .L800ACAA8\n\t.word .L800ACAA8\n\t.word .L800ACAA8\n\t.word .L800ACAA8\n\t.word .L800ACAA8\n\t.word .L800ACAA8\n\t.word .L800ACAA8\n\t.word .L800ACA7C\n\t.word .L800ACA7C\n\t.word .L800ACA7C\n\t.word .L800ACA7C\n\t.word .L800ACA7C\n\t.word .L800ACA7C\n\t.word .L800ACA7C\n\t.word .L800ACA7C\n\t.section .text\n\t.globl func_800AB9B4\n\tfunc_800AB9B4:\n\t.word 0x27BDFF80\n\t.word 0xAFB40068\n\t.word 0x0080A021\n\t.word 0xAFB20060\n\t.word 0x00A09021\n\t.word 0xAFBE0078\n\t.word 0x0000F021\n\t.word 0xAFB70074\n\t.word 0x03C0B821\n\t.word 0xAFB5006C\n\t.word 0x0000A821\n\t.word 0xAFB60070\n\t.word 0x02A0B021\n\t.word 0x3C04800F\n\t.word 0x2484E9E8\n\t.word 0x2682FFFD\n\t.word 0x000218C0\n\t.word 0x00621821\n\t.word 0x000318C0\n\t.word 0x00621823\n\t.word 0x00641821\n\t.word 0x3C04800F\n\t.word 0x2484D148\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0xAFBF007C\n\t.word 0xAFB30064\n\t.word 0xAFB1005C\n\t.word 0xAFB00058\n\t.word 0xAFA60088\n\t.word 0xAFA7008C\n\t.word 0xA3A00040\n\t.word 0xAFB40048\n\t.word 0x906300E6\n\t.word 0x00443021\n\t.word 0xAFA30050\n\t.word 0x8CC20010\n\t.word 0x90831309\n\t.word 0x8C420000\n\t.word 0x24050001\n\t.word 0x1465050B\n\t.word 0xAFA2004C\n\t.word 0x94C20090\n\t.word 0x00000000\n\t.word 0x30420020\n\t.word 0x10400506\n\t.word 0x00000000\n\t.word 0x0C02A603\n\t.word 0x00000000\n\t.word 0x0040A821\n\t.word 0xA3A00020\n\t.word 0x3C02800E\n\t.word 0x0802B195\n\t.word 0x24523CED\n\t.L800ABA98:\n\t.word 0x2443FFFF\n\t.word 0x2C62003D\n\t.word 0x104004FB\n\t.word 0x3C02800A\n\t.word 0x24428F90\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800ABAC4:\n\t.word 0x240400C8\n\t.word 0x0C02A95F\n\t.word 0x02802821\n\t.word 0x00402021\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xAC820014\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ABAE8:\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0xA3A20020\n\t.word 0x93A20020\n\t.word 0x26520001\n\t.word 0x00022100\n\t.word 0x00822023\n\t.word 0x0C02AC82\n\t.word 0x00042040\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ABB14:\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0xA3A20020\n\t.word 0x93A20020\n\t.word 0x26520001\n\t.word 0x00022100\n\t.word 0x0C02AC82\n\t.word 0x00822023\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ABB3C:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20021\n\t.word 0x93A40021\n\t.word 0x0C02AE45\n\t.word 0x00002821\n\t.word 0x3C04800B\n\t.word 0x0C026BC5\n\t.word 0x2484B3C4\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ABB68:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20021\n\t.word 0x92420000\n\t.word 0x93A40021\n\t.word 0xA3A20022\n\t.word 0x93A50022\n\t.word 0x0802AEE8\n\t.word 0x26520001\n\t.L800ABB8C:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20021\n\t.word 0x93A40021\n\t.word 0x00002821\n\t.L800ABBA0:\n\t.word 0x0C02AE45\n\t.word 0x00000000\n\t.word 0xA3A20020\n\t.word 0x24040071\n\t.word 0x24050080\n\t.word 0x3C06800B\n\t.word 0x0C026C4D\n\t.word 0x24C6B11C\n\t.word 0x3C04800B\n\t.word 0x93A30020\n\t.word 0x2484B3C4\n\t.word 0x0C026BC5\n\t.word 0xA4430000\n\t.word 0x0C026B82\n\t.word 0x24040006\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ABBE4:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x24040070\n\t.word 0x24050080\n\t.word 0x00003021\n\t.word 0x00C0B821\n\t.word 0x24160003\n\t.word 0x24420003\n\t.word 0x0C026C4D\n\t.word 0xA3A20020\n\t.word 0x24030001\n\t.word 0x3C11800F\n\t.word 0x2631D148\n\t.word 0xA2231306\n\t.word 0x92480000\n\t.word 0x26520001\n\t.word 0x00002821\n\t.word 0x24060003\n\t.word 0x8FA40048\n\t.word 0x93A20020\n\t.word 0x00A03821\n\t.word 0xAFA00018\n\t.word 0x0043A804\n\t.word 0x32B0FFFF\n\t.word 0xA3A80040\n\t.word 0xAFA80010\n\t.word 0x0C028C3E\n\t.word 0xAFB00014\n\t.word 0x0C029321\n\t.word 0x02002021\n\t.word 0x0C026B82\n\t.word 0x24040005\n\t.word 0x922405C0\n\t.word 0x02E0F021\n\t.word 0x0C02B949\n\t.word 0x2484FFFF\n\t.word 0x24040071\n\t.word 0x24050080\n\t.word 0x3C06800B\n\t.word 0x922305C0\n\t.word 0x24C6B11C\n\t.word 0x2463FFFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x0C026C4D\n\t.word 0xA04005D5\n\t.word 0x93A30020\n\t.word 0x24040006\n\t.word 0x0C026B82\n\t.word 0xA4430000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ABCBC:\n\t.word 0x0C02AD9A\n\t.word 0x02802021\n\t.word 0xA3A20020\n\t.word 0x304200FF\n\t.word 0x240300FF\n\t.word 0x1043046F\n\t.word 0x00141040\n\t.word 0x3C10800F\n\t.word 0x2610D148\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x00501021\n\t.word 0x93A40020\n\t.word 0x904500C8\n\t.word 0x0C02C31A\n\t.word 0x00000000\n\t.word 0x93A40020\n\t.word 0x0C02AE11\n\t.word 0xA2021313\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ABD18:\n\t.word 0x0C02AD9A\n\t.word 0x02802021\n\t.word 0xA3A20020\n\t.word 0x304200FF\n\t.word 0x240300FF\n\t.word 0x10430458\n\t.word 0x3C03800F\n\t.word 0x24020001\n\t.word 0xA062E45B\n\t.word 0x0C02ADBD\n\t.word 0x24040001\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ABD4C:\n\t.word 0x92420000\n\t.word 0x8FA8008C\n\t.word 0xA3A20020\n\t.word 0x93A20020\n\t.word 0x8FA50088\n\t.word 0x00021040\n\t.word 0x00481021\n\t.word 0x94440000\n\t.word 0x0C02A5E1\n\t.word 0x26520001\n\t.word 0x0C02AC02\n\t.word 0x00402021\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ABD84:\n\t.word 0x92420000\n\t.word 0x8FA50088\n\t.word 0x8FA8008C\n\t.word 0x26520001\n\t.word 0xA3A20020\n\t.word 0x93A20020\n\t.word 0x92430000\n\t.word 0x00021040\n\t.word 0x00481021\n\t.word 0xA3A30021\n\t.word 0x94440000\n\t.word 0x0C02A5E1\n\t.word 0x26520001\n\t.word 0x93A50021\n\t.word 0x0C02AC30\n\t.word 0x00402021\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ABDCC:\n\t.word 0x92420000\n\t.word 0x8FA8008C\n\t.word 0xA3A20020\n\t.word 0x93A20020\n\t.word 0x8FA50088\n\t.word 0x00021040\n\t.word 0x00481021\n\t.word 0x94440000\n\t.word 0x0C02A5E1\n\t.word 0x26520001\n\t.word 0x0C02C0E6\n\t.word 0x00402021\n\t.word 0x00402021\n\t.word 0x24060001\n\t.word 0x3C028007\n\t.word 0x90457E59\n\t.word 0x24070080\n\t.word 0xAFA00010\n\t.word 0x000528C0\n\t.word 0x0C026BCF\n\t.word 0x24A50008\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ABE28:\n\t.word 0x92420000\n\t.word 0x8FA8008C\n\t.word 0xA3A20020\n\t.word 0x93A20020\n\t.word 0x8FA50088\n\t.word 0x00021040\n\t.word 0x00481021\n\t.word 0x94440000\n\t.word 0x0C02A5E1\n\t.word 0x26520001\n\t.word 0x0C02C0E6\n\t.word 0x00402021\n\t.word 0x00402021\n\t.word 0x2405001E\n\t.word 0x24060003\n\t.word 0x24070080\n\t.word 0x0C026BCF\n\t.word 0xAFA00010\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ABE78:\n\t.word 0x92430000\n\t.word 0x26520001\n\t.word 0x240200FF\n\t.word 0x1462000B\n\t.word 0xA3A30020\n\t.word 0x3C04800F\n\t.word 0x2484E9E8\n\t.word 0x2683FFFD\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00441021\n\t.word 0x0802B3A4\n\t.word 0xA04000B0\n\t.L800ABEB4:\n\t.word 0x93A20020\n\t.word 0x8FA8008C\n\t.word 0x8FA50088\n\t.word 0x00021040\n\t.word 0x00481021\n\t.word 0x94440000\n\t.word 0x0C02A5E1\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x001410C0\n\t.word 0x00541021\n\t.word 0x000210C0\n\t.word 0x00541023\n\t.word 0x3C05800F\n\t.word 0x24A5E9C3\n\t.word 0x00452821\n\t.word 0x0C008191\n\t.word 0x24060018\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ABF04:\n\t.word 0x240400C8\n\t.word 0x0C02A95F\n\t.word 0x02802821\n\t.word 0x00402021\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20020\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0xA3A20021\n\t.word 0x93A30021\n\t.word 0x240200CB\n\t.word 0x1462000C\n\t.word 0x26520001\n\t.word 0x3C02800F\n\t.word 0x2442D148\n\t.word 0x00141840\n\t.word 0x00741821\n\t.word 0x00031880\n\t.word 0x00741821\n\t.word 0x00031900\n\t.word 0x00621821\n\t.word 0x90620098\n\t.word 0x00000000\n\t.word 0xA3A20021\n\t.L800ABF68:\n\t.word 0x93A20020\n\t.word 0x93A30021\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x0802B3A4\n\t.word 0xAC43FCB4\n\t.L800ABF80:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0xA3A20020\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20021\n\t.word 0x93A20020\n\t.word 0x93A40021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x0802B3A4\n\t.word 0xAC441118\n\t.L800ABFB8:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x3C038007\n\t.word 0x24637378\n\t.word 0xA3A20020\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20021\n\t.word 0x93A20020\n\t.word 0x93A40021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x0802B3A4\n\t.word 0xAC440BA4\n\t.L800ABFF0:\n\t.word 0x240400C8\n\t.word 0x0C02A95F\n\t.word 0x02802821\n\t.word 0x00402021\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20020\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0xA3A20021\n\t.word 0x93A30021\n\t.word 0x240200CB\n\t.word 0x1462000C\n\t.word 0x26520001\n\t.word 0x3C02800F\n\t.word 0x2442D148\n\t.word 0x00141840\n\t.word 0x00741821\n\t.word 0x00031880\n\t.word 0x00741821\n\t.word 0x00031900\n\t.word 0x00621821\n\t.word 0x90620098\n\t.word 0x00000000\n\t.word 0xA3A20021\n\t.L800AC054:\n\t.word 0x93A20020\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x93A40021\n\t.word 0x8C43FCB4\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0802B3A4\n\t.word 0xAC43FCB4\n\t.L800AC07C:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20020\n\t.word 0x92420000\n\t.word 0x93A30020\n\t.word 0xA3A20021\n\t.word 0x3C02800F\n\t.word 0x2442D148\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x93A40021\n\t.word 0x8C621118\n\t.word 0x26520001\n\t.word 0x00441021\n\t.word 0x0802B3A4\n\t.word 0xAC621118\n\t.L800AC0BC:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20020\n\t.word 0x92420000\n\t.word 0x93A30020\n\t.word 0xA3A20021\n\t.word 0x3C028007\n\t.word 0x24427378\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x93A40021\n\t.word 0x8C620BA4\n\t.word 0x26520001\n\t.word 0x00441021\n\t.word 0x0802B3A4\n\t.word 0xAC620BA4\n\t.L800AC0FC:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x02402021\n\t.word 0x0C02AE66\n\t.word 0xA3A20020\n\t.word 0x26520002\n\t.word 0x3C05800F\n\t.word 0x24A5D148\n\t.word 0x00141840\n\t.word 0x00741821\n\t.word 0x00031880\n\t.word 0x00741821\n\t.word 0x00031900\n\t.word 0x93A40020\n\t.word 0x00651821\n\t.word 0xA7A20038\n\t.word 0x00042040\n\t.word 0x00832021\n\t.word 0x0802B3A4\n\t.word 0xA4820054\n\t.L800AC14C:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20020\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20021\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x02402021\n\t.word 0x0C02AE66\n\t.word 0xA3A20022\n\t.word 0x26520002\n\t.word 0x02402021\n\t.word 0x0C02AE66\n\t.word 0xA7A2003E\n\t.word 0x93A30020\n\t.word 0xA7A20038\n\t.word 0x2C6200E4\n\t.word 0x1040033E\n\t.word 0x26520002\n\t.word 0x3C02800A\n\t.word 0x24429088\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800AC1BC:\n\t.word 0x93A30021\n\t.word 0x24020003\n\t.word 0x10620030\n\t.word 0x28620004\n\t.word 0x10400009\n\t.word 0x24020001\n\t.word 0x10620021\n\t.word 0x28620002\n\t.word 0x10400064\n\t.word 0x00141040\n\t.word 0x1060000D\n\t.word 0x3C03800F\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC1F4:\n\t.word 0x24020005\n\t.word 0x10620038\n\t.word 0x28620005\n\t.word 0x1440002C\n\t.word 0x00141040\n\t.word 0x240200CB\n\t.word 0x10620044\n\t.word 0x240200C8\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC21C:\n\t.word 0x2463D148\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x90440099\n\t.L800AC23C:\n\t.word 0x93A50022\n\t.word 0x97A6003E\n\t.L800AC244:\n\t.word 0x0C02A9A3\n\t.word 0x00000000\n\t.word 0x104000FB\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC25C:\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x9044009D\n\t.word 0x0802B08F\n\t.word 0x00000000\n\t.L800AC288:\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x9044009B\n\t.word 0x0802B08F\n\t.word 0x00000000\n\t.L800AC2B4:\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x9044009F\n\t.word 0x0802B08F\n\t.word 0x00000000\n\t.L800AC2DC:\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x9044009C\n\t.word 0x93A50022\n\t.word 0x97A6003E\n\t.word 0x0C02AA94\n\t.word 0x00000000\n\t.word 0x104000CA\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC320:\n\t.word 0x97A4003E\n\t.word 0x00000000\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x0802B0D1\n\t.word 0xA7B4003E\n\t.L800AC338:\n\t.word 0x0C02A93E\n\t.word 0x00000000\n\t.word 0xA7A2003E\n\t.L800AC344:\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x90440098\n\t.word 0x0802B08F\n\t.word 0x00000000\n\t.L800AC370:\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x9044009A\n\t.word 0x0802B08F\n\t.word 0x00000000\n\t.L800AC398:\n\t.word 0x93A40021\n\t.word 0x0C02A5E9\n\t.word 0x00000000\n\t.word 0xA3A20021\n\t.word 0x93A40021\n\t.word 0x0802B08F\n\t.word 0x00000000\n\t.L800AC3B4:\n\t.word 0x3C028008\n\t.word 0x94442C08\n\t.word 0x0802B08F\n\t.word 0x00000000\n\t.L800AC3C4:\n\t.word 0x93A40021\n\t.word 0x0C02A95F\n\t.word 0x02802821\n\t.word 0x93A40022\n\t.word 0x97A5003E\n\t.word 0x0C02AAD4\n\t.word 0x00403021\n\t.word 0x10400096\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC3F0:\n\t.word 0x93A40021\n\t.word 0x93A50022\n\t.word 0x97A6003E\n\t.word 0x00003821\n\t.L800AC400:\n\t.word 0x0C02AB34\n\t.word 0x00000000\n\t.word 0x1040008C\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC418:\n\t.word 0x93A40021\n\t.word 0x0C02A95F\n\t.word 0x02802821\n\t.word 0x93A40022\n\t.word 0x97A5003E\n\t.word 0x0C02AAA7\n\t.word 0x00403021\n\t.word 0x10400081\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC444:\n\t.word 0x93A40021\n\t.word 0x93A50022\n\t.word 0x97A6003E\n\t.word 0x0802B100\n\t.word 0x24070001\n\t.L800AC458:\n\t.word 0x93A40021\n\t.word 0x0C02A8DA\n\t.word 0x00000000\n\t.word 0x93A50022\n\t.word 0x97A6003E\n\t.word 0x0802B091\n\t.word 0x00402021\n\t.L800AC474:\n\t.word 0x93A40021\n\t.word 0x0C02A95F\n\t.word 0x02802821\n\t.word 0x904400BC\n\t.word 0x0802B08F\n\t.word 0x00000000\n\t.L800AC48C:\n\t.word 0x93A50022\n\t.word 0x97A6003E\n\t.word 0x8FA40050\n\t.word 0x0802B091\n\t.word 0x00000000\n\t.L800AC4A0:\n\t.word 0x93A40022\n\t.word 0x97A5003E\n\t.word 0x0C02A9C7\n\t.word 0x00000000\n\t.word 0x10400062\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC4C0:\n\t.word 0x93A40022\n\t.word 0x97A5003E\n\t.word 0x0C02A9DA\n\t.word 0x00000000\n\t.word 0x1040005A\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC4E0:\n\t.word 0x93A40022\n\t.word 0x97A5003E\n\t.word 0x0C02AA10\n\t.word 0x00000000\n\t.word 0x10400052\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC500:\n\t.word 0x93A40022\n\t.word 0x97A5003E\n\t.word 0x0C02AA23\n\t.word 0x00000000\n\t.word 0x1040004A\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC520:\n\t.word 0x93A40022\n\t.word 0x0C02AA60\n\t.word 0x02802821\n\t.word 0x10400043\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC53C:\n\t.word 0x93A40022\n\t.word 0x97A5003E\n\t.word 0x0C02AA72\n\t.word 0x00000000\n\t.word 0x1040003B\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC55C:\n\t.word 0x93A40022\n\t.word 0x0C02AA84\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC578:\n\t.word 0x97A4003E\n\t.word 0x0C02ABA6\n\t.word 0x00000000\n\t.word 0x1040002D\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC594:\n\t.word 0x93A40021\n\t.word 0x0C02A95F\n\t.word 0x02802821\n\t.word 0x93A50022\n\t.word 0x93A30020\n\t.word 0x97A6003E\n\t.word 0x00031880\n\t.word 0x00431021\n\t.word 0x8C44FCB4\n\t.word 0x0802B091\n\t.word 0x00000000\n\t.L800AC5C0:\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x93A50022\n\t.word 0x93A20020\n\t.word 0x97A6003E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C441118\n\t.word 0x0802B091\n\t.word 0x00000000\n\t.L800AC5E8:\n\t.word 0x3C038007\n\t.word 0x24637378\n\t.word 0x93A50022\n\t.word 0x93A20020\n\t.word 0x97A6003E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440BA4\n\t.word 0x0802B091\n\t.word 0x00000000\n\t.L800AC610:\n\t.word 0x0C02AE66\n\t.word 0x02402021\n\t.word 0xA7A20038\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x26520002\n\t.word 0x97A20038\n\t.word 0x3C03FFFF\n\t.word 0x00431025\n\t.word 0x0802B3A4\n\t.word 0x02429021\n\t.L800AC63C:\n\t.word 0x97A20038\n\t.word 0x0802B3A4\n\t.word 0x02429021\n\t.L800AC648:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20020\n\t.L800AC654:\n\t.word 0x93A20020\n\t.word 0x0802B1B0\n\t.word 0x00000000\n\t.L800AC660:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x0802B3A4\n\t.word 0xA3A20020\n\t.L800AC670:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x24040003\n\t.word 0xA3A20020\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20021\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x0C02A5E9\n\t.word 0xA3A20022\n\t.word 0xA3A20023\n\t.word 0x93A20023\n\t.word 0x00000000\n\t.word 0x03A21021\n\t.word 0x90430020\n\t.word 0x240200FD\n\t.word 0x106201F6\n\t.word 0xA7A30038\n\t.word 0x97A20038\n\t.L800AC6C0:\n\t.word 0x8FA80050\n\t.word 0x00021080\n\t.word 0x00081980\n\t.word 0x8FA8004C\n\t.word 0x00431021\n\t.word 0x01021021\n\t.word 0x90570034\n\t.word 0x94560036\n\t.word 0x905E0035\n\t.word 0x0802B372\n\t.word 0x32D1FFFF\n\t.L800AC6EC:\n\t.word 0x0C02ABD2\n\t.word 0x02802021\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC6FC:\n\t.word 0x92430000\n\t.word 0x24020001\n\t.word 0x14620008\n\t.word 0x26520001\n\t.word 0x3C038008\n\t.word 0x24632C08\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x34420001\n\t.word 0x0802B3A4\n\t.word 0xA4620002\n\t.L800AC728:\n\t.word 0x3C038008\n\t.word 0x24632C08\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x3042FFFE\n\t.word 0x0802B3A4\n\t.word 0xA4620002\n\t.L800AC744:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20020\n\t.word 0x92430000\n\t.word 0x26520001\n\t.word 0x2C420010\n\t.word 0x1040001F\n\t.word 0xA3A30021\n\t.word 0x24050001\n\t.word 0x1465000E\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x93A30020\n\t.word 0x94440090\n\t.word 0x00651804\n\t.word 0x00832025\n\t.word 0x0802B3A4\n\t.word 0xA4440090\n\t.L800AC7A4:\n\t.word 0x2463D148\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x93A40020\n\t.word 0x94430090\n\t.word 0x00852004\n\t.word 0x00042027\n\t.word 0x00641824\n\t.word 0x0802B3A4\n\t.word 0xA4430090\n\t.L800AC7DC:\n\t.word 0x24050001\n\t.word 0x14650010\n\t.word 0x3C04800F\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x93A40020\n\t.word 0x8C430018\n\t.word 0x2484FFF0\n\t.word 0x00852004\n\t.word 0x00641825\n\t.word 0x0802B3A4\n\t.word 0xAC430018\n\t.L800AC824:\n\t.word 0x2484D148\n\t.word 0x00141840\n\t.word 0x00741821\n\t.word 0x00031880\n\t.word 0x00741821\n\t.word 0x00031900\n\t.word 0x00641821\n\t.word 0x93A20020\n\t.word 0x8C640018\n\t.word 0x2442FFF0\n\t.word 0x00451004\n\t.word 0x00021027\n\t.word 0x00822024\n\t.word 0x0802B3A4\n\t.word 0xAC640018\n\t.L800AC860:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x02802021\n\t.word 0x3C05800F\n\t.word 0x24A5E9E8\n\t.word 0x2683FFFD\n\t.word 0xA3A20020\n\t.word 0x92460000\n\t.word 0x26520001\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x93A30020\n\t.word 0x00451021\n\t.word 0x00431021\n\t.word 0xA3A60021\n\t.word 0x0C02A0C8\n\t.word 0xA04600E0\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800AC8B4:\n\t.word 0x92430000\n\t.word 0x26520001\n\t.word 0x3C02800F\n\t.word 0x0802B3A4\n\t.word 0xA043E4C4\n\t.L800AC8C8:\n\t.word 0x925E0000\n\t.L800AC8CC:\n\t.word 0x0802B3A4\n\t.word 0x26520001\n\t.L800AC8D4:\n\t.word 0x241700FC\n\t.word 0x24160001\n\t.word 0x92480000\n\t.word 0x26520001\n\t.word 0x0802B371\n\t.word 0xA3A80040\n\t.L800AC8EC:\n\t.word 0x0802B23E\n\t.word 0x24170002\n\t.L800AC8F4:\n\t.word 0x24170008\n\t.L800AC8F8:\n\t.word 0x92560000\n\t.word 0x0802B3A4\n\t.word 0x26520001\n\t.L800AC904:\n\t.word 0x24170002\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x905600C8\n\t.word 0x241E000B\n\t.word 0x0C02C441\n\t.word 0x02C02021\n\t.word 0x0802B371\n\t.word 0x0040A821\n\t.L800AC940:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20020\n\t.word 0x93A40020\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20021\n\t.word 0x93A50021\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0xA3A20022\n\t.word 0x92420000\n\t.word 0x93A60022\n\t.word 0xA3A20023\n\t.word 0x93A70023\n\t.word 0x0C02A80D\n\t.word 0x26520001\n\t.word 0x0802B3A4\n\t.word 0x0040A821\n\t.L800AC98C:\n\t.word 0x92430000\n\t.word 0x0802B2A7\n\t.word 0x26520001\n\t.L800AC998:\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0xA3A20020\n\t.word 0x93A20020\n\t.word 0x00000000\n\t.word 0x2443FF38\n\t.word 0x2C62001C\n\t.word 0x1040003C\n\t.word 0x26520001\n\t.word 0x3C02800A\n\t.word 0x24429418\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800AC9DC:\n\t.word 0x0C02A5FF\n\t.word 0x02802021\n\t.word 0x0802B3A4\n\t.word 0x0040A821\n\t.L800AC9EC:\n\t.word 0x0C02A603\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x0040A821\n\t.L800AC9FC:\n\t.word 0x0C02A622\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x0040A821\n\t.L800ACA0C:\n\t.word 0x0C02A641\n\t.word 0x02802021\n\t.word 0x0802B3A4\n\t.word 0x0040A821\n\t.L800ACA1C:\n\t.word 0x0C02A938\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x0040A821\n\t.L800ACA2C:\n\t.word 0x0C02A93A\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x0040A821\n\t.L800ACA3C:\n\t.word 0x0C02A93C\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x0040A821\n\t.L800ACA4C:\n\t.word 0x0C02A913\n\t.word 0x02802021\n\t.word 0x0802B3A4\n\t.word 0x0040A821\n\t.L800ACA5C:\n\t.word 0x0C02A938\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x34552000\n\t.L800ACA6C:\n\t.word 0x3C02800F\n\t.word 0x9043E443\n\t.word 0x0802B2A8\n\t.word 0x24020001\n\t.L800ACA7C:\n\t.word 0x240400C8\n\t.word 0x0C02A95F\n\t.word 0x02802821\n\t.word 0x93A30020\n\t.word 0x00000000\n\t.word 0x00031880\n\t.word 0x00431021\n\t.word 0x8C43FCB4\n\t.L800ACA9C:\n\t.word 0x24020001\n\t.L800ACAA0:\n\t.word 0x0802B3A4\n\t.word 0x0062A804\n\t.L800ACAA8:\n\t.word 0x93A40020\n\t.word 0x0C02A93E\n\t.word 0x00000000\n\t.word 0x24030001\n\t.word 0x0802B3A4\n\t.word 0x0043A804\n\t.L800ACAC0:\n\t.word 0x92430000\n\t.word 0x26520001\n\t.word 0x240200C8\n\t.word 0x14620003\n\t.word 0xA3A30021\n\t.word 0x0802B2B9\n\t.word 0xA3B40020\n\t.L800ACADC:\n\t.word 0x24620003\n\t.word 0xA3A20020\n\t.L800ACAE4:\n\t.word 0x24040069\n\t.word 0x24050080\n\t.word 0x0C026C4D\n\t.word 0x00003021\n\t.word 0x93A30020\n\t.word 0x02802021\n\t.word 0x0C028726\n\t.word 0xA4430000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ACB0C:\n\t.word 0x2404006A\n\t.word 0x24050080\n\t.word 0x0C026C4D\n\t.word 0x00003021\n\t.word 0xA4540000\n\t.word 0x3C02800F\n\t.word 0x2442D148\n\t.word 0x00141840\n\t.word 0x00741821\n\t.word 0x00031880\n\t.word 0x00741821\n\t.word 0x00031900\n\t.word 0x00621821\n\t.word 0x94620090\n\t.word 0x02802021\n\t.word 0x34420001\n\t.word 0x0C028726\n\t.word 0xA4620090\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ACB5C:\n\t.word 0x0C028726\n\t.word 0x02802021\n\t.word 0x0C02B543\n\t.word 0x02802021\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ACB74:\n\t.word 0x3C04800B\n\t.word 0x2484E6C0\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x0802B35B\n\t.word 0x00431021\n\t.L800ACBA0:\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x3C04800B\n\t.word 0x8C43008C\n\t.word 0x2484E6C0\n\t.word 0x0802B35E\n\t.word 0x34630040\n\t.L800ACBD4:\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0xA3A20021\n\t.word 0x93A40021\n\t.word 0x0C00819C\n\t.word 0x26520001\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x90641317\n\t.word 0x00000000\n\t.word 0x24820001\n\t.word 0xA0621317\n\t.word 0x3C028008\n\t.word 0x24422C08\n\t.word 0x93A30021\n\t.word 0x00822021\n\t.word 0x0802B3A4\n\t.word 0xA0830004\n\t.L800ACC1C:\n\t.word 0x3C03800F\n\t.word 0x24020001\n\t.word 0x0802B3A4\n\t.word 0xA062E44E\n\t.L800ACC2C:\n\t.word 0x24040070\n\t.word 0x24050080\n\t.word 0x0C026C4D\n\t.word 0x00003021\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ACC44:\n\t.word 0x92430000\n\t.word 0x26520001\n\t.word 0x240200D1\n\t.word 0x14620005\n\t.word 0xA3A30020\n\t.word 0x3C02800F\n\t.word 0x9042E443\n\t.word 0x00000000\n\t.word 0xA3A20020\n\t.L800ACC68:\n\t.word 0x24040071\n\t.word 0x24050080\n\t.word 0x3C06800B\n\t.word 0x0C026C4D\n\t.word 0x24C6B11C\n\t.word 0x93A30020\n\t.word 0x0802B3A4\n\t.word 0xA4430000\n\t.L800ACC88:\n\t.word 0x3C038007\n\t.word 0x24637378\n\t.word 0x90620D22\n\t.word 0x00000000\n\t.word 0x34420008\n\t.word 0x304200FD\n\t.word 0x0802B3A4\n\t.word 0xA0620D22\n\t.L800ACCA8:\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x90641316\n\t.word 0x00000000\n\t.word 0x24820001\n\t.word 0xA0621316\n\t.word 0x92430000\n\t.word 0x26520001\n\t.word 0x3C028008\n\t.word 0x24428720\n\t.word 0x00822021\n\t.word 0x0802B3A4\n\t.word 0xA0830610\n\t.L800ACCDC:\n\t.word 0x3C058008\n\t.word 0x3C04800F\n\t.word 0x2484D148\n\t.word 0x24A58720\n\t.word 0x908212FA\n\t.word 0x92430000\n\t.word 0x00021040\n\t.word 0x00451021\n\t.word 0xA04305E0\n\t.word 0x908312FA\n\t.word 0x26520001\n\t.word 0x24620001\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0xA08212FA\n\t.word 0x24020001\n\t.word 0x0802B3A4\n\t.word 0xA06205E1\n\t.L800ACD24:\n\t.word 0x3C03800F\n\t.word 0x24020001\n\t.word 0x0802B3A4\n\t.word 0xA062E475\n\t.L800ACD34:\n\t.word 0x92420000\n\t.word 0x26520001\n\t.word 0x3C04800B\n\t.word 0x2484E6C0\n\t.word 0x3C05800F\n\t.word 0xA3A20020\n\t.word 0x93A30020\n\t.word 0x24A5D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00451021\n\t.L800ACD6C:\n\t.word 0x8C43008C\n\t.word 0x2405FFBF\n\t.word 0x00651824\n\t.L800ACD78:\n\t.word 0xAC43008C\n\t.word 0x0C026BC5\n\t.word 0x00000000\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ACD8C:\n\t.word 0x0C02AE66\n\t.word 0x02402021\n\t.word 0xA7A20038\n\t.word 0x26520002\n\t.word 0x02802021\n\t.word 0x00021400\n\t.word 0x0C02ABDC\n\t.word 0x00022C03\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ACDB4:\n\t.word 0x0C00DC66\n\t.word 0x2404007F\n\t.word 0x0802B3A4\n\t.word 0x00000000\n\t.L800ACDC4:\n\t.word 0x32D1FFFF\n\t.L800ACDC8:\n\t.word 0x12200031\n\t.word 0x02202821\n\t.word 0x32F000FF\n\t.word 0x02002021\n\t.word 0x32A6FFFF\n\t.word 0x3C02800F\n\t.word 0x2453D148\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021080\n\t.word 0x00541021\n\t.word 0x00021100\n\t.word 0x00531021\n\t.word 0x0C02AD2A\n\t.word 0xA4550094\n\t.word 0x0040A821\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0x00003821\n\t.word 0x8FA40048\n\t.word 0x93A80040\n\t.word 0x32B0FFFF\n\t.word 0xAFB00014\n\t.word 0xAFBE0018\n\t.word 0x0C028C3E\n\t.word 0xAFA80010\n\t.word 0x0C029321\n\t.word 0x02002021\n\t.word 0x9262000E\n\t.word 0x00000000\n\t.word 0x14400017\n\t.word 0x00000000\n\t.word 0x0C026B82\n\t.word 0x24040005\n\t.word 0x926405C0\n\t.word 0x0C02B949\n\t.word 0x2484FFFF\n\t.word 0x926305C0\n\t.word 0x8FA40048\n\t.word 0x2463FFFF\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00531021\n\t.word 0x0C02AD5C\n\t.word 0xA04005D5\n\t.word 0x0C026B82\n\t.word 0x24040006\n\t.word 0x0C02C5B0\n\t.word 0x02802021\n\t.L800ACE90:\n\t.word 0x92420000\n\t.word 0x00000000\n\t.word 0x1440FAFF\n\t.word 0x26520001\n\t.L800ACEA0:\n\t.word 0x8FBF007C\n\t.word 0x8FBE0078\n\t.word 0x8FB70074\n\t.word 0x8FB60070\n\t.word 0x8FB5006C\n\t.word 0x8FB40068\n\t.word 0x8FB30064\n\t.word 0x8FB20060\n\t.word 0x8FB1005C\n\t.word 0x8FB00058\n\t.word 0x27BD0080\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1718 + table */

/**
 * @brief Check if an entity is available (no blocking status flags).
 *
 * Checks halfword at +0x90 for bits 0 and 2 (mask 0x5),
 * word at +0x18 for bits 0, 3, 14 (mask 0x4009),
 * and word at +0x8C for bit 14 (0x4000).
 *
 * @param a0 Entity index (stride 0xD0).
 * @return 1 if entity is available, 0 otherwise.
 */
s32 func_800ACED4(s32 arg0) {
    s32 status = D_800ED148.entities[arg0].status;
    s32 flags  = D_800ED148.entities[arg0].flags;

    if ((status & 5) || (flags & 0x4009)) {
        return 0;
    }

    if (D_800ED148.entities[arg0].controlFlags & 0x4000) {
        return 0;
    }

    return 1;
}

/**
 * @brief Check if an entity is available (stricter status check).
 *
 * Checks halfword at +0x90 for bits 0, 2, 5 (mask 0x25),
 * word at +0x18 for bits 0, 3 (mask 0x9),
 * and word at +0x8C for bit 14 (0x4000).
 *
 * @param a0 Entity index (stride 0xD0).
 * @return 1 if entity is available, 0 otherwise.
 */
s32 func_800ACF2C(s32 arg0) {
    s32 status = D_800ED148.entities[arg0].status;
    s32 flags  = D_800ED148.entities[arg0].flags;
    
    if ((status & 0x25) || (flags & 9)) {
        return 0;
    }
    
    if (D_800ED148.entities[arg0].controlFlags & 0x4000) {
        return 0;
    }

    return 1;
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_80099488:\n\t.word .L800AD03C\n\t.word .L800AD064\n\t.word .L800AD0B8\n\t.word .L800AD2AC\n\t.word .L800AD304\n\t.word .L800AD324\n\t.word .L800AD37C\n\t.word .L800AD3D4\n\t.word .L800AD448\n\t.section .text\n\t.globl func_800ACF84\n\tfunc_800ACF84:\n\t.word 0x27BDFFD0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C02800F\n\t.word 0x2442D148\n\t.word 0x00111840\n\t.word 0x00711821\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x00031900\n\t.word 0x00621821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0xA0451309\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400128\n\t.word 0x2A220003\n\t.word 0x1440000D\n\t.word 0x2CA20009\n\t.word 0x8C620014\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C43000C\n\t.word 0x8C440004\n\t.word 0x0062A021\n\t.word 0x00829821\n\t.word 0x8C430008\n\t.word 0x02608021\n\t.word 0x0062A821\n\t.word 0x2CA20009\n\t.L800AD018:\n\t.word 0x10400118\n\t.word 0x3C02800A\n\t.word 0x24429488\n\t.word 0x00051880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800AD03C:\n\t.word 0x0C026B82\n\t.word 0x24040005\n\t.word 0x02202021\n\t.word 0x02803021\n\t.word 0x8E650000\n\t.word 0x02A03821\n\t.word 0x0C02AE6D\n\t.word 0x02052821\n\t.word 0x0802B51D\n\t.word 0x24040007\n\t.L800AD064:\n\t.word 0x0C026B82\n\t.word 0x24040005\n\t.word 0x02202021\n\t.word 0x3C03800F\n\t.word 0x2463D148\n\t.word 0x00041040\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x9043009A\n\t.word 0x02803021\n\t.word 0x24630001\n\t.word 0xA043009A\n\t.word 0x8E650004\n\t.word 0x02A03821\n\t.word 0x0C02AE6D\n\t.word 0x02052821\n\t.word 0x0802B51D\n\t.word 0x24040008\n\t.L800AD0B8:\n\t.word 0x3C02800F\n\t.word 0x2442D148\n\t.word 0x00111840\n\t.word 0x00711821\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x00031900\n\t.word 0x00629021\n\t.word 0x96420090\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x144000E5\n\t.word 0x00000000\n\t.word 0x0C026B82\n\t.word 0x24040005\n\t.word 0x2A220003\n\t.word 0x10400061\n\t.word 0x00000000\n\t.word 0x92420098\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x14400039\n\t.word 0x3C038008\n\t.word 0x3C028008\n\t.word 0x24428720\n\t.word 0x001118C0\n\t.word 0x00711823\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x00031900\n\t.word 0x00621821\n\t.word 0x8C620190\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400011\n\t.word 0x3C02800F\n\t.word 0x0C02B3B5\n\t.word 0x02202021\n\t.word 0x1040000D\n\t.word 0x3C02800F\n\t.word 0x92420099\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x3C02800F\n\t.word 0x0C02A641\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x24050001\n\t.word 0x00003021\n\t.word 0x0C02C1D5\n\t.word 0x3047FFFF\n\t.word 0x3C02800F\n\t.L800AD188:\n\t.word 0x2442D148\n\t.word 0x00111840\n\t.word 0x00711821\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x00031900\n\t.word 0x00622021\n\t.word 0x90820098\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x14400010\n\t.word 0x3C038008\n\t.word 0x908300CB\n\t.word 0x24020004\n\t.word 0x1462000C\n\t.word 0x3C038008\n\t.word 0x9082009E\n\t.word 0x00000000\n\t.word 0x14400009\n\t.word 0x24638720\n\t.word 0x0C02B3B5\n\t.word 0x02202021\n\t.word 0x10400004\n\t.word 0x3C038008\n\t.word 0x0C02C71A\n\t.word 0x02202021\n\t.word 0x3C038008\n\t.L800AD1F4:\n\t.word 0x24638720\n\t.L800AD1F8:\n\t.word 0x001110C0\n\t.word 0x00511023\n\t.word 0x00021080\n\t.word 0x00511021\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x8C420190\n\t.word 0x3C030004\n\t.word 0x00431024\n\t.word 0x10400094\n\t.word 0x3C02800F\n\t.word 0x2442D148\n\t.word 0x00111840\n\t.word 0x00711821\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x00031900\n\t.word 0x00628021\n\t.word 0x92020098\n\t.word 0x00000000\n\t.word 0x1051008A\n\t.word 0x24040007\n\t.word 0x0C02B3B5\n\t.word 0x02202021\n\t.word 0x10400086\n\t.word 0x24040007\n\t.word 0x9202009E\n\t.word 0x00000000\n\t.word 0x14400082\n\t.word 0x00000000\n\t.word 0x0C02A583\n\t.word 0x02202021\n\t.word 0x0802B51D\n\t.word 0x24040007\n\t.L800AD280:\n\t.word 0x0C02B3CB\n\t.word 0x02202021\n\t.word 0x10400079\n\t.word 0x02202021\n\t.word 0x02803021\n\t.word 0x8E650008\n\t.word 0x02A03821\n\t.word 0x0C02AE6D\n\t.word 0x02052821\n\t.word 0x0802B51D\n\t.word 0x24040007\n\t.L800AD2AC:\n\t.word 0x0C026B82\n\t.word 0x24040005\n\t.word 0x2A220003\n\t.word 0x1040000B\n\t.word 0x02202021\n\t.word 0x0C02A5FF\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x2405000D\n\t.word 0x34424000\n\t.word 0x0C02C70F\n\t.word 0x3046FFFF\n\t.word 0x3C02800F\n\t.word 0x0802B51C\n\t.word 0xA040E441\n\t.L800AD2E8:\n\t.word 0x02803021\n\t.word 0x8E65000C\n\t.word 0x02A03821\n\t.word 0x0C02AE6D\n\t.word 0x02052821\n\t.word 0x0802B51D\n\t.word 0x24040007\n\t.L800AD304:\n\t.word 0x02202021\n\t.word 0x02803021\n\t.word 0x8E650010\n\t.word 0x02A03821\n\t.word 0x0C02AE6D\n\t.word 0x02052821\n\t.word 0x0802B51F\n\t.word 0x00000000\n\t.L800AD324:\n\t.word 0x3C02800F\n\t.word 0x2442D148\n\t.word 0x00111840\n\t.word 0x00711821\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x00031900\n\t.word 0x00621821\n\t.word 0x94620090\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1440004A\n\t.word 0x00000000\n\t.word 0x0C026B82\n\t.word 0x24040005\n\t.word 0x0C02A5FF\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x240500F6\n\t.word 0x2406002B\n\t.word 0x0802B51A\n\t.word 0x3047FFFF\n\t.L800AD37C:\n\t.word 0x3C02800F\n\t.word 0x2442D148\n\t.word 0x00111840\n\t.word 0x00711821\n\t.word 0x00031880\n\t.word 0x00711821\n\t.word 0x00031900\n\t.word 0x00621821\n\t.word 0x94620090\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400034\n\t.word 0x00000000\n\t.word 0x0C026B82\n\t.word 0x24040005\n\t.word 0x0C02A5FF\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0x24060004\n\t.word 0x0802B51A\n\t.word 0x3047FFFF\n\t.L800AD3D4:\n\t.word 0x0C026B82\n\t.word 0x24040005\n\t.word 0x3C02800F\n\t.word 0x2450D148\n\t.word 0x92041314\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x00000000\n\t.word 0x0C02A5CB\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x240500F5\n\t.word 0x92061314\n\t.word 0x0C02C1D5\n\t.word 0x3047FFFF\n\t.word 0x0C02A938\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x00002821\n\t.word 0x24060008\n\t.word 0x0802B510\n\t.word 0x34424000\n\t.L800AD42C:\n\t.word 0x0C02A5CB\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x240500F5\n\t.word 0x92061314\n\t.L800AD440:\n\t.word 0x0802B51A\n\t.word 0x3047FFFF\n\t.L800AD448:\n\t.word 0x0C026B82\n\t.word 0x24040005\n\t.word 0x02202021\n\t.word 0x3C02800F\n\t.word 0x2442D148\n\t.word 0x90461314\n\t.word 0x944712E6\n\t.word 0x240500F0\n\t.L800AD468:\n\t.word 0x0C02C1D5\n\t.word 0x00000000\n\t.L800AD470:\n\t.word 0x24040007\n\t.L800AD474:\n\t.word 0x0C026B82\n\t.word 0x00000000\n\t.L800AD47C:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x574 + table */

/**
 * @brief Set bit 6 of entity flags at 0x8C, call func_800AE6C0, then set
 * bit 0 of entity halfword at 0x90.
 *
 * Computes entity address at D_800ED148 + a0 * 0xD0, sets bit 6 (0x40)
 * of the word at entity offset 0x8C, calls func_800AE6C0, then sets
 * bit 0 (0x1) of the halfword at entity offset 0x90.
 *
 * @param a0 Entity index (stride 0xD0).
 */
void func_800AD4A4(s32 arg0) {
    D_800ED148.entities[arg0].controlFlags |= 0x40;
    func_800AE6C0();
    D_800ED148.entities[arg0].status |= 1;
}

/**
 * @brief Call func_800AD4A4 then clear bit 0 of entity word at offset 0x8C.
 *
 * Calls func_800AD4A4 with the entity index, then clears the least
 * significant bit of the 32-bit word at D_800ED148 + a0 * 208 + 0x8C.
 *
 * @param a0 Entity index (stride 0xD0).
 */
void func_800AD50C(s32 arg0) {
    func_800AD4A4(arg0);
    D_800ED148.entities[arg0].controlFlags &= ~1;
}

/**
 * @brief Look up animation data for entity and process it.
 *
 * Computes entity pointer from D_800ED148 + a0 * 0xD0. Loads a
 * sub-object pointer at entity+0x14, dereferences it to get a base
 * pointer, then uses relative offsets at base+8 and base+0xC to
 * look up a u16 entry and a data pointer. Calls func_800A9784 with
 * the u16 entry and data pointer, then func_800B0398 with the result.
 *
 * @param a0 Entity index (stride 0xD0).
 * @param a1 Sub-index for u16 table lookup.
 */
void func_800AD564(s32 arg0, s32 arg1) {
    Unk4Struct* temp_v1;

    temp_v1 = *D_800ED148.entities[arg0].monsterAiSection;
    func_800B0398(func_800A9784(*(arg1 + GET_OFFSET(u16, temp_v1, temp_v1->unk8)), GET_OFFSET(s32, temp_v1, temp_v1->unkC)));
}

void func_800AD5D4(s32 partySlot, u8* arg1) {
    s32 i;
    
    if ((arg1 != 0) && (partySlot < 3)) {
        for (i = 0; i < 16; i++) {
            if (g_gameState.gfs[i].exists & 1) {
                g_gameState.chars[g_gameState.mainData.party.partyMembers[partySlot]].gfCompatibility[i] = 
                    g_gameState.chars[g_gameState.mainData.party.partyMembers[partySlot]].gfCompatibility[i] + arg1[i] - 100;
    
                
                if (g_gameState.chars[g_gameState.mainData.party.partyMembers[partySlot]].gfCompatibility[i] > 6000) {
                    g_gameState.chars[g_gameState.mainData.party.partyMembers[partySlot]].gfCompatibility[i] = 6000;
                }
                
                
                if (g_gameState.chars[g_gameState.mainData.party.partyMembers[partySlot]].gfCompatibility[i] < 1000) {
                    g_gameState.chars[g_gameState.mainData.party.partyMembers[partySlot]].gfCompatibility[i] = 1000;
                }
            }
        }
    }
}

void func_800AD6D8(BattleUnkDE8* arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    func_800AE4A0(arg0->link.fwd);
    if (arg2 == 4) {
        D_800ED148.entities[arg0->link.fwd].unkB8[0] = arg3;
    }
    
    arg0->link.bwd = arg2;
    arg0->unk4 = arg3;
    arg0->unk6[0] = arg4;
    arg0->unk6[1] = 0;
    D_800ED148.arrayDE8[D_800ED148.unk12F2][arg1][1].link.fwd = 255;
}

void func_800AD7A4(BattleUnkDE8* arg0, s32 arg1) {
    s32 sp18;
    s32 sp1C;
    u16 sp20;
    s32 temp_a1;
    u8 temp_a0;

    sp1C = 0;
    if ((D_800ED148.unk130C != 0) || (D_800ED148.unk12F2 == 0)) {
        return;
    }

    if (D_800ED148.entities[arg0->link.fwd].flags & 0x02000000) {
        func_800B1564(arg0->link.fwd, &sp18, &sp1C, &sp20);
        func_800AD6D8(arg0, arg1, sp18, sp1C, sp20);
        return;
    }
            
    if (D_800ED148.entities[arg0->link.fwd].status & 0x20) {
        sp18 = 1;
        sp20 = (D_800ED148.entities[arg0->link.fwd].flags & 0x4000)? func_800A980C() : func_800A9888();
        func_800AD6D8(arg0, arg1, sp18, sp1C, sp20);
        return;
    }
            
    if (D_800ED148.entities[arg0->link.fwd].flags & 0x4000) {
        func_800B13A0(arg0->link.fwd, &sp18, &sp1C, &sp20);
        func_800AD6D8(arg0, arg1, sp18, sp1C, sp20);
        return;
    }
}

s32 func_800AD8E4(s32 arg0) {
    if (arg0 == 255) {
        return 0;
    }
    
    if (D_800ED148.unk12F2 == 0) {
        return 1;
    }
    
    if ((D_800ED148.entities[arg0].status & 4) || (D_800ED148.entities[arg0].flags & 1) || (D_800ED148.entities[arg0].flags & 8)) {
        return 0;
    } 
     
    return 1;
}

/**
 * @brief Dispatch queued entity action and clear the queue.
 *
 * If the entity action pointer at D_800ED148+0x12DC is non-zero,
 * loads @c GameConfig.battleMsgSpeed, computes palette offset (byte*8+8),
 * calls func_8009AF3C with the entity pointer and palette params,
 * then clears the action pointer.
 */
void func_800AD960(void) {
    if (D_800ED148.unk12DC != 0) {
        func_8009AF3C(D_800ED148.unk12DC, (g_gameState.config.battleMsgSpeed * 8) + 8, 3, 128, 86);
        D_800ED148.unk12DC = 0;
    }
}

void func_800AD9C0(void) {
    s32 i;
    s32 j;

    D_800ED148.unk1304 = 0;
    D_800ED148.unk1306 = 0;
    
    if (D_800ED148.header.unk0 != 0) {
        return;
    }
    
    for (i = 0; i < 3; i++) {
        D_800ED148.unk12F2 = i;
        D_800ED148.unk12F8 = 0;
        
        for(j = 0; j < 11; j++) {
            if (D_800ED148.unkD64[i][j].fwd != 255) {
                continue;
            }
            
            while(1) {
                if (func_800ADAC0(j) == 0) {
                    func_800A57E0(j);
                    return;
                }
                
                j = D_800ED148.unkD64[i][j].bwd;
                if (j == 255) {
                    goto found;
                }
            }
        }
        // amazing
        found:
    }
}

u8 func_800ADAC0(s32 arg0) {
    s32 i;
    BattleUnkDE8* temp_s0;

    D_800ED148.unk1302 = arg0;
    
    temp_s0 = &D_800ED148.arrayDE8[D_800ED148.unk12F2][arg0][0];
    if (func_800AD8E4(temp_s0->link.fwd) != 0) {
        if (temp_s0->link.bwd == 255) {
            func_800ADF08(arg0, 0);
            return 0;
        }
        
        for (i = 0; i < 2; i++) {
            if (func_800ADF08(arg0, i) != 0) {
                return 0;
            }
           
            func_800B17B8(D_800ED148.header.entityRef);
            func_800B1828(D_800ED148.header.entityRef);
            
            if (func_800AE730() == 255 || func_800AE788() == 255) {
                break;
            }
        }
        
        D_800ED148.unk130C = 0;
        func_800B18A0(D_800ED148.header.entityRef);
       
        if (D_800ED148.unk131C == 0 && D_800ED148.unk1325 == 0) {
            func_8009AE08(8);
        }
   
        return 0;
    }
    

    return 1;
}

/**
 * @brief Call one of two processing functions based on entity count.
 *
 * If the input is less than 3, calls func_800A9888; otherwise calls
 * func_800A980C. Returns the lower 16 bits of the result.
 *
 * @param count Entity count.
 * @return Result masked to 16 bits.
 */
u16 func_800ADC10(s32 count) {
    s32 result;
    if (count >= 3) {
        result = func_800A980C();
    } 
    
    else {
        result = func_800A9888();
    }

    return result;
}

/**
 * @brief Record the pending spells of D_800ED148.array12CC as one command.
 *
 * Writes action 247 with each spell's target mask into the current DE8
 * command entry, then clears the pending list.
 *
 * @param arg0 Acting entity.
 */
void func_800ADC48(s32 arg0) {
    s32 i;
    s32 result;
    BattleUnkDE8* temp_s4;

    if (D_800ED148.unk130B == 0) {
        return;
    }
    
    D_800ED148.unk130C = 1;
    temp_s4 = &D_800ED148.arrayDE8[D_800ED148.unk12F2][D_800ED148.unk1302][1];
    temp_s4->link.fwd = arg0;
    temp_s4->link.bwd = 247;
    temp_s4->link.unk2 = 0;
    temp_s4->link.unk3 = 0;

    for (i = 0; i < D_800ED148.unk130B; i++) {
        Struct_12CC* var_s1 = &D_800ED148.array12CC[i];
        temp_s4->unk4 = var_s1->unk1;
        result = func_800B0F7C(g_kernel.magic[var_s1->unk1].targetInfo);
        D_800ED148.arrayDE8[D_800ED148.unk12F2][D_800ED148.unk1302][1].unk6[i] = func_800ADC10(var_s1->unk2) | result;
    }

    
    D_800ED148.unk130B = 0;
    D_800ED148.unk130D = 0;
}

s32 func_800ADDAC(BattleUnkDE8* arg0) {
    s32 i;

    if (arg0->link.bwd == 2) {
        if (D_800ED148.entities[arg0->link.fwd].flags & 0x40000) {
            if (arg0->unk6[2] != 0) {
                return 3;
            }
        }
            
        else {
            arg0->unk6[2] = 0;
        }

        if (D_800ED148.entities[arg0->link.fwd].flags & 0x20000) {
            if (arg0->unk6[1] != 0) {
                return 2;
            }
        }
            
        else {
            arg0->unk6[1] = 0;
        }

        return 1;
    }

    for (i = 0; i < 3; i++) {
        if (arg0->unk6[i] == 0) { 
             break;
        }
    }
 
    return i;
}

s32 func_800ADEA0(s32 arg0, s32 arg1) {
    if ((D_800ED148.unk130C == 0) && (arg1 != 0) && ((D_800ED148.entities[arg0].status & 0x25) || (D_800ED148.entities[arg0].flags & 0x4009))) {
        return 1;
    }
    
    return 0;
}

s32 func_800ADF08(s32 arg0, s32 arg1) {
    BattleUnkDE8* temp_s0;
    s32 result;
    s32 i;
    s32 var_s4;
    s32 temp_s6;
    
    D_800ED148.header.unk8 = NULL; // sets the pointer to null and takes the reference in func_800A30F8
    D_800ED148.unk132B = 0;
    D_800ED148.unk12F1 = arg1;
    temp_s0 = &D_800ED148.arrayDE8[D_800ED148.unk12F2][arg0][arg1];

    if (temp_s0->link.fwd == 255) {
        return 0;
    }
    
    D_800ED148.header.entityRef = temp_s0->link.fwd;
    D_800ED148.unk1310 = temp_s0->link.bwd;
    
    if (temp_s0->link.bwd == 255) {
        func_800ACF84(temp_s0->link.fwd, temp_s0->unk4);
        
        if (temp_s0->unk4 == 1) {
            if (D_800ED148.entities[temp_s0->link.fwd].unk8A == temp_s0->unk4) {
                D_800ED148.entities[temp_s0->link.fwd].flags &= ~(1 << 23);
                func_8009B088(temp_s0->link.fwd, 1, 23, 0);
            }
        }
    }

    else {
        if (func_800ADEA0(temp_s0->link.fwd, arg1) != 0) {
            return 0;
        }
    
        func_8009AE08(5);
        temp_s6 = D_800ED148.unk5C0;
        D_800ED148.unk12F0 = 0;
        result = func_800ADDAC(temp_s0);
        var_s4 = 0;
    
        for (i = 0; i < 3; i++) {
            if (temp_s0->unk6[i] != 0) {
                if (i == 0) {
                    func_800AD7A4(temp_s0, arg0);
                }
            
                if (func_800A30F8(temp_s0->link.fwd, temp_s0->link.bwd, temp_s0->unk4, temp_s0->link.unk2, temp_s0->link.unk3, temp_s0->unk6[i], 0, 0) != 0) {
                    func_8009AE08(7);
                    return 1;
                }
                
                func_800A4C84(temp_s0->unk6[i]);
                D_800ED148.unk12F0++;
                
                if (!(D_800ED148.entities[temp_s0->link.fwd].flags & 0x02000000) && (D_800EE4C0.unk1 == 2) && (D_800ED148.unk12F4 == 0)) {
                    if ((g_battleChars.chars[temp_s0->link.fwd].characterAbilities & CHAR_ABILITY_EXPENDX2_1) && (result == 2)) {
                        var_s4 = 1;
                    } 
                        
                    else if ((g_battleChars.chars[temp_s0->link.fwd].characterAbilities & CHAR_ABILITY_EXPENDX3_1) && (result == 3)) {
                        var_s4 = 1;
                    }
                        
                    else {
                        var_s4 = 0;
                        if (i == (D_800ED148.unk12F0 - 1) && func_800AF358(D_800EE4C0.unk0, D_800ED148.unk132A, 1) == 255) {
                            break;
                        }
                    }
                }
                
                if (D_800ED148.unk132B == 0) {
                    if (D_800ED148.unk130C == 0) {
                        func_800AD5D4(temp_s0->link.fwd, D_800ED148.header.unk8);
                    }            
                }
                    
                else {
                    break;
                }   
            }
                
            else {
                break;
            }
        }
        
        if (var_s4 != 0) {
            func_800AF358(D_800EE4C0.unk0, D_800ED148.unk132A, 1);
        }
        
        D_800ED148.entries[temp_s6].unk11 = D_800ED148.unk12F0 - 1;
        if ((D_800EE4C0.unk1 == 4) || (D_800EE4C0.unk1 == 244)) {
            func_800AE414(temp_s0->link.fwd);
        } 
        
        else {
            func_800AE4A0(temp_s0->link.fwd);
        }
        
        func_800ADC48(temp_s0->link.fwd);
        func_800AE524(temp_s6);
    }
    

    if (D_800ED148.unk131C == 1) {
        func_8009AF14(&func_800A65B0);
    }
    
    else if (D_800ED148.unk1304 != 0) {
        if (D_800ED148.unk132E == 3) {
            func_8009AF14(&func_8009BC28);
        } 
        
        else {
            func_8009AF14(&func_8009BCE4);
        }
      
        D_800ED148.unk1304 = 0;
    } 
    
    else if (D_800ED148.unk1325 == 1) {
        func_8009AF14(&func_800A2F54);
    }
    
    D_800ED148.unk12F0 = 0;
    
    return 0;
}

/**
 * @brief Search D_800EE9E8 table for an entry matching the given value.
 *
 * Iterates 32 entries at stride 5 in D_800EE9E8. If byte[0] matches a0,
 * returns the signed byte at offset 1. Returns 0 if no match found.
 *
 * @param a0 Value to search for.
 * @return Signed byte at offset 1 of matching entry, or 0 if not found.
 */
s32 func_800AE390(s32 arg0) {
    s32 i;
    for (i = 0; i < 32; i++) {
        if (arg0 == D_800EE9E8.animSlots[i].id) {
            return D_800EE9E8.animSlots[i].value;
        }
    }
    
    return 0;
}

/**
 * @brief Clear the entry in D_80077EBC that matches the given value.
 *
 * Searches up to 198 entries at stride 2 in D_80077EBC. If byte[0]
 * matches a0, clears both bytes of that entry and returns.
 *
 * @param a0 Value to search for and clear.
 */
void func_800AE3D4(s32 arg0) {
    s32 i;
    ItemSlot* slot = g_gameState.mainData.itemSlots;
    for (i = 0; i < 198; i++, slot++) {
        if (slot->id == arg0) {
            slot->id = 0;
            slot->count = 0;
            break;
        }
    }
}

void func_800AE414(s32 arg0) {
    if (func_800AE390(D_800ED148.entities[arg0].unkB8[D_800ED148.unk12F1]) == 0) {
        func_800AE3D4(D_800ED148.entities[arg0].unkB8[D_800ED148.unk12F1]);
    }
    
    D_800ED148.entities[arg0].unkB8[D_800ED148.unk12F1] = 0;
}

void func_800AE4A0(s32 arg0) {
    s32 i;

    for (i = 0; i < 2; i++) {
        if (D_800ED148.entities[arg0].unkB8[i] != 0) {
            func_800AF4BC(D_800ED148.entities[arg0].unkB8[i], 0);
            D_800ED148.entities[arg0].unkB8[i] = 0;
        }
    }    
}

void func_800AE524(s32 arg0) {
    func_8009B134(104, 128, &D_800ED148.entries[arg0]);
    func_800AD960();
}

s32 func_800AE568(void) {
    u16 bit;
    s32 i;

    bit = 0;
    for (i = 6; i >= 0; i--) {
        bit <<= 1;
        if ((D_800ED148.entities[i].controlFlags & 1) && !(D_800ED148.entities[i].controlFlags & 0x40) && ((D_800ED148.entities[i].status ^ 1) & 1)) {
            bit |= 1;
        }
    }

    return bit;
}

s32 func_800AE5D8(void) {
    u16 bit;
    s32 i;
    
    bit = 0;
    for (i = 6; i >= 0; i--) {
        bit <<= 1;
        if (D_800ED148.entities[i].controlFlags & 1) {
            if (!(D_800ED148.entities[i].controlFlags & 0x40)) {
                if (i > 2) {
                    bit |= 1;
                }
                
                else if (!(D_800ED148.entities[i].status & 1)) {
                    bit |= 1;
                }
            }
        }   
    }
    
    return bit;
}

s32 func_800AE64C(void) {
    u16 bit;
    s32 i;
    
    bit = 0;
    for (i = 6; i >= 0; i--) {
        bit <<= 1;
        if (D_800ED148.entities[i].controlFlags & 1) {
            if (!(D_800ED148.entities[i].controlFlags & 0x40)) {
                if (i < 3) {
                    bit |= 1;
                }
                
                else if (!(D_800ED148.entities[i].status & 1)) {
                    bit |= 1;
                }
            }
        }   
    }
    
    return bit;
}

/**
 * @brief Store two display values from func_800AE5D8 and func_800AE64C.
 *
 * Calls func_800AE5D8, stores result to g_battleChars[0x570] as u16,
 * then calls func_800AE64C, stores result to g_battleChars[0x572].
 */
void func_800AE6C0(void) {
    g_battleChars.unk570 = func_800AE5D8();
    g_battleChars.unk572 = func_800AE64C();
}

/**
 * @brief Find the first active entity among slots 0-2.
 *
 * Scans up to 3 entities (stride 0xD0) in D_800ED148. Returns
 * the index of the first entity with bit 0 of the word at offset
 * 0x8C set.
 *
 * @return Entity index (0-2) if found.
 */
s32 func_800AE6F8(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if (D_800ED148.entities[i].controlFlags & 1) {
            return i;
        }
    }
}

s32 func_800AE730(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        if ((D_800ED148.entities[i].controlFlags & 1) && !(D_800ED148.entities[i].status & 1) && !(D_800ED148.entities[i].status & 4)) {
            return i;
        }
    }
    
    return 255;
}

/**
 * @brief Find first available entity in slots 3-6.
 *
 * Scans entities 3-6 (stride 0xD0) at D_800ED148+0x270. Returns
 * the index of the first entity where bits 0 and 2 of the halfword
 * at offset 0x90 are both clear.
 *
 * @return Entity index (3-6), or 0xFF if none available.
 */
s32 func_800AE788(void) {
    s32 i;

    for (i = 3; i < 7; i++) {
        if (!(D_800ED148.entities[i].status & 1) && !(D_800ED148.entities[i].status & 4)) {
           return i;
        }
    }
    
    return 255;
}

u8 func_800AE7D0(void) {
    s32 i;

    for (i = 0; i < 11; i++) {
        if (D_800ED148.unkD64[0][i].fwd == 255) {
            BattleUnkDE8* var_a0 = &D_800ED148.arrayDE8[0][i][0];
            if ((var_a0->link.bwd == 255) && (var_a0->unk4 == 3)) {
                return 1;
            }
        }
    }
    
    return 0;
}

s32 func_800AE83C(s32 arg0, s32 arg1) {
    s32 i;

    for (i = 3; i < 7; i++) {
        if (!(D_800ED148.entities[i].status & 1) && ((*D_800ED148.entities[i].entityData)->unkFE & arg0)) {
            return arg1;
        }
    }
    
    return 0;
}

/**
 * @brief Search first 3 entities for one matching a condition.
 *
 * Iterates entities 0-2 at stride 0xD0 from D_800ED148. For each
 * entity with bit 0 of the word at offset 0x8C set, calls
 * func_800ACED4. Returns 1 on the first match, 0 if none found.
 *
 * @return 1 if a matching entity was found, 0 otherwise.
 */
s32 func_800AE8A0(void) {
    s32 i;

    for (i = 0; i < 3; i++){
        if ((D_800ED148.entities[i].controlFlags & 1) && (func_800ACED4(i) != 0)) {
            return 1;
        }
    }
    
    return 0;
}

void func_800AE90C(void) {
    s32 var_s0;
    s32 i;
    s32 var_a1;

    switch (D_800ED148.unk1308) {
        case 1:
        case 2:
            var_s0 = 16;
            break;
        case 3:
        case 4:
            var_s0 = 255;
            break;
        
        default:
            
        var_a1 = 0;
        for (i = 3; i < 7; i++) {
            if (!(D_800ED148.entities[i].status & 0x25) && !(D_800ED148.entities[i].flags & 0x4001)) {
                var_a1++;
            }
        }
    
        if (var_a1 != 0) {
            if (func_800AE83C(16, 100) == 100) {
                var_s0 = 16;
            } 
            
            else {
                if (func_800AE83C(8, 100) == 0) {
                    var_s0 = 64;
                }
                    
                else {
                    var_s0 = 128;
                }
            }
        }
        
        else {
            var_s0 = 255;
        }
    }

    if ((func_800AE8A0() != 0) && (func_8009B79C(var_s0, 255) != 0)) {
        D_800ED148.unk12E8 = 1;
    }
}

void func_800AEA0C(void) {
    s32 result;

    D_800ED148.header.control = 0;
    D_800ED148.unk12ED = func_800CED4C();
    if (D_800ED148.unk12ED != 0) {
        if (g_battleConfig.unk2 & 1) {
            D_800ED148.header.control = 1;
            return;
        }

        
        result = func_800CED3C();
        if (!(result % 60)) {
            func_800AE90C();
        }
    } 
    
    else if (D_800ED148.unk12E8 != 2) {
        D_800ED148.unk12E8 = 0;
    }
}



/**
 * @brief Start battle sequence with optional character animation.
 *
 * Sets D_800EE446 to 1, calls func_8009B134(0x70, 0x80, 0) to
 * allocate a message entry, then func_8009AE08(0xA) to set mode.
 * If a0 is not -1, calls getMenuString to look up the character,
 * then func_8009AF3C with animation parameters derived from
 * @c GameConfig.battleMsgSpeed and a stack argument of 0x56.
 *
 * @param a0 Character index, or -1 to skip animation setup.
 */
void func_800AEACC(s32 arg0) {
    D_800ED148.unk12FE = 1;
    func_8009B134(112, 128, 0);
    func_8009AE08(10);
    
    if (arg0 != -1) {
        func_8009AF3C(getMenuString(arg0), g_gameState.config.battleMsgSpeed * 8 + 8, 3, 128, 86);
    }
}

void func_800AEB50(void) {
    if ((g_battleConfig.result != BATTLE_RESULT_UNDETERMINED) || (func_800AE7D0() != 0) || (D_800ED148.unk12E8 != 1) || (func_800AE8A0() == 0)) {
        return;
    }
    
    func_800AEACC(1);
    func_8009B134(116, 128, 0);
    g_battleConfig.result = BATTLE_RESULT_ESCAPED;
    func_800AFD0C();
    D_800ED148.unk1301 = 2;
    func_8009AF14(&func_8009AD7C);
}

/**
 * @brief Check conditions and trigger callback mode 3 for entity system.
 *
 * Returns early if g_battleConfig[7] is non-zero, or if
 * @ref BATTLE_FLAG_COUNTDOWN is clear in g_battleConfig.unk2, or if the
 * countdown has not reached 0, or if the halfword at g_battleConfig equals 0x13D.
 * Otherwise calls func_800AEACC(-1), sets mode to 3, stores 3 in
 * D_800EE449, and registers func_8009AD7C as callback.
 */
void func_800AEC04(void) {
    if ((g_battleConfig.result == BATTLE_RESULT_UNDETERMINED) && (g_battleConfig.unk2 & BATTLE_FLAG_COUNTDOWN) && (g_gameState.mainData.countdownTimer == 0) && (g_battleConfig.battleSceneId != 317)) {
        func_800AEACC(-1);
        g_battleConfig.result = BATTLE_RESULT_TIME_UP;
        D_800ED148.unk1301 = 3;
        func_8009AF14(&func_8009AD7C);
    }
}

/**
 * @brief Set callback mode 3 and register func_8009AD7C.
 *
 * Stores 1 to g_battleConfig.result, stores 3 to D_800EE449, then calls
 * func_8009AF14 with func_8009AD7C as the callback.
 */
void func_800AEC98(void) {
    g_battleConfig.result = BATTLE_RESULT_GAMEOVER;
    D_800ED148.unk1301 = 3;
    func_8009AF14(&func_8009AD7C);
}

/**
 * @brief Check entity state and trigger retreat if conditions met.
 *
 * Returns early if g_battleConfig.result is non-zero, or if entity at D_800ED148
 * offset 0x12F9 equals 1, or if byte at 0x132D is zero. Otherwise
 * calls func_800AEACC(-1) and func_800AEC98.
 */
void func_800AECD4(void) {
    if ((g_battleConfig.result == BATTLE_RESULT_UNDETERMINED) && (D_800ED148.unk12F9 != 1) && (D_800ED148.unk132D != 0)) {
        func_800AEACC(-1);
        func_800AEC98();
    }
}

/**
 * @brief Check entity state and trigger action if conditions met.
 *
 * Returns early if g_battleConfig.result is non-zero, or if D_800EE441 equals 1.
 * Calls func_800AE730 and checks if result is 0xFF. If not, returns.
 * Calls func_800B2128 and if result is non-zero, returns. Otherwise
 * calls func_800AEACC(0) and func_800AEC98.
 */
void func_800AED30(void) {
    if (g_battleConfig.result != BATTLE_RESULT_UNDETERMINED) {
        return;
    }

    if (D_800ED148.unk12F9 == 1) {
        return;
    }

    if (func_800AE730() != 255) {
        return;
    }

    if (func_800B2128() != 0) {
        return;
    }

    func_800AEACC(0);
    func_800AEC98();
}

void func_800AED9C(void) {
    if ((g_battleConfig.result != BATTLE_RESULT_UNDETERMINED) || (D_800ED148.unk12F9 == 1) || (func_800AE788() != 255)) {
        return;       
    }
    
    func_800AEACC(-1);
    g_battleConfig.result = BATTLE_RESULT_WIN;
    func_800AFD0C();
    
    if (!(g_battleConfig.unk2 & 2)) {
        func_8009B134(115, 128, 0);
        D_800ED148.unk1301 = 0;
    }
    
    else {
        func_8009B134(109, 128, 0);
        D_800ED148.unk1301 = 1;
    }
    
    func_8009AF14(&func_8009AD7C);
}

/**
 * @brief Trigger battle end sequence.
 *
 * Calls SetDispMask(0) to stop processing, sets g_battleConfig.result to 5,
 * clears byte at D_800ED148 + 0xC, then calls sndStopAll and
 * resetCdDrive for cleanup.
 */
/**
 * @brief Trigger battle end sequence.
 *
 * Calls SetDispMask(0) to stop processing, sets g_battleConfig.result to 5,
 * clears byte at D_800ED148 + 0xC, then calls sndStopAll and
 * resetCdDrive for cleanup.
 */
void func_800AEE64(void) {
    SetDispMask(0);
    g_battleConfig.result = BATTLE_RESULT_SOFT_RESET;
    D_800ED148.header.timer = 0;
    sndStopAll();
    resetCdDrive();
}


/**
 * @brief Classify the current animation frame into a range bucket.
 *
 * Calls func_8009B15C to get the current frame value. Checks bit 2
 * of D_80078DF8 to select between two sets of range thresholds.
 * Returns 0-3 based on which range the frame falls into.
 *
 * @return Range classification: 0 (low), 1 (mid), 2 (high), 3 (very high).
 */
s32 func_800AEEAC(void) {
    s32 result;
    
    result = func_8009B15C();
    if (g_battleChars.abilityFlags & 2) {
        if (result < 128) return 0;
        if (result < 242) return 1;
        if (result < 261) return 2;
        return 3;
    }
    
    else {
        if (result < 178) return 0;
        if (result < 229) return 1;
        if (result < 244) return 2;
        return 3;
    }
}

void func_800AEF34(s32 arg0) {
    BattleEntityData* temp_s1;
    s32 result;

    if ((D_800ED148.entities[arg0].controlFlags & 0x800)) {
        return;
    }
    
    temp_s1 = *D_800ED148.entities[arg0].entityData;

    if ((temp_s1->unk14D >= func_8009B15C()) && (D_800ED148.unk12FA < 24)) {
        result = func_800AEEAC();
        g_battleChars.unk5E0[D_800ED148.unk12FA].unk0   = temp_s1->unk104[2][D_800EE9E8.subEntries[arg0 - 3].unk46].sub[result].unk0;
        g_battleChars.unk5E0[D_800ED148.unk12FA++].unk1 = temp_s1->unk104[2][D_800EE9E8.subEntries[arg0 - 3].unk46].sub[result].unk1;
    } 
}

void func_800AF068(s32 arg0) {
    BattleEntityData* temp_s1;
    s32 var_s0;
    
    temp_s1 = *D_800ED148.entities[arg0].entityData;
    
    var_s0 = 8;
    if (temp_s1->unkFE & 0x80) {
        var_s0 = 255;
    }
    
    if (var_s0 >= func_8009B15C()) {
        if ((D_800ED148.unk1316 < 8) && (temp_s1->unkF8 != 255)) {
            g_battleChars.unk610[D_800ED148.unk1316++] = temp_s1->unkF8;
        }
    }
}

s32 func_800AF134(s32 arg0, u8* arg1, u8* arg2, s32 arg3) {
    BattleEntityData* temp_s1;
    s32 result;
    
    temp_s1 = *D_800ED148.entities[arg0].entityData;
    result  = temp_s1->unk14C;
    
    if (result != 0) {
        if (func_8009B15C() <= (result + (arg3 / 2))) {
            result = func_800AEEAC();
            *arg1 = temp_s1->unk104[1][D_800EE9E8.subEntries[arg0 - 3].unk46].sub[result].unk0;
            *arg2 = temp_s1->unk104[1][D_800EE9E8.subEntries[arg0 - 3].unk46].sub[result].unk1;
            return 1;
        }
        
        return 0;
    }
    
    return 2;
}