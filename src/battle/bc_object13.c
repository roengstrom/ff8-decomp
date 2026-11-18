#include "common.h"
#include "battle.h"
#include "battle/bc_object8.h"
#include "battle/bc_object13.h"

/**
 * @name Flags in the halfword at @c 0x2C of a slot's battle entity.
 * @{
 */
#define BATTLE_ENTITY_FLAG_UNK40 0x40
#define BATTLE_ENTITY_FLAG_UNK100 0x100
/** @} */

extern u8 D_800F1A90[];
extern u8 D_800F1A94[];

typedef struct {
    s8 unk0;
    s8 unk1;
    u8 pad2[1];
    s8 unk3;
    s32 unk4;
    u8 pad8[4];
} D_800F1AB0_Type;

extern D_800F1AB0_Type D_800F1AB0[];
extern s32 D_800F1B70;
extern u8 D_800F1B74[];
extern u8 D_800F1B7C[];
extern s32 D_800F1B78;
extern s32 D_800F1B80;
extern u8 D_800F02F4[];
extern u8 D_800F0290[];
extern u8 D_800F1AA0[];
extern u8 D_800F02E8[];

void func_800C372C(void);
void func_800C3998(s16, s16);
void func_800C39F8(void);
void func_800C3C0C(void);
void func_800C3EFC(void);
void func_800C3FE8(void);
s32 func_800C2CBC(s32, void *, void *, void *);
s32 func_800C3418(s32);

/**
 * @brief Set entity rendering mode based on status flags.
 *
 * Loads the sub-entity from a0->0x74, masks a1 to clear bit 12.
 * If bit 6 of the halfword at sub-entity+0x2C is set, calls func_800C2AB0
 * to perform a full reset. Otherwise stores the masked a1 to sub-entity byte 3.
 *
 * @param a0 Entity pointer.
 * @param a1 Rendering mode value (bit 12 cleared before use).
 */
void func_800C2B88(s32 a0, s32 a1) {
    u8 *entity = *(u8 **)(a0 + 0x74);
    a1 &= ~0x1000;
    if (*(u16 *)(entity + 0x2C) & BATTLE_ENTITY_FLAG_UNK40) {
        func_800C2AB0(a0);
    } else {
        entity[3] = a1;
    }
}

/**
 * @brief Reset @p slot when its entity's flags call for it.
 *
 * @param slot Entity whose flags are checked.
 * @param arg1 Ignored; the one call site passes 4.
 * @return 0 if the slot was reset, -1 if its flags did not ask for one.
 */
s32 func_800C2BD0(BattleEffectSlot *slot, s32 unused) {
    if (!(slot->unk074->unk2C & (BATTLE_ENTITY_FLAG_UNK40 | BATTLE_ENTITY_FLAG_UNK100))) {
        return -1;
    }
    
    func_800C2AB0(slot);
    return 0;
}

/**
 * @brief Read a signed byte from the given address.
 *
 * @param a0 Pointer to a byte.
 * @return The value sign-extended to s32.
 */
s32 func_800C2C10(u8 *a0) {
    return *(s8 *)a0;
}

/**
 * @brief Read an unsigned byte from the given address.
 *
 * @param a0 Pointer to a byte.
 * @return The value zero-extended to s32.
 */
s32 func_800C2C1C(u8 *a0) {
    return *a0;
}

/**
 * @brief Read a little-endian 16-bit signed value from two bytes.
 *
 * Combines ptr[0] (low byte) and ptr[1] (high byte) into a signed 16-bit value.
 *
 * @param ptr Pointer to two bytes in little-endian order.
 * @return The sign-extended 16-bit value.
 */
s32 func_800C2C28(u8 *ptr) {
    return (s16)((ptr[1] << 8) | ptr[0]);
}

/**
 * @brief Advance script pointer by 1-byte signed offset or fixed 2.
 *
 * If a0 is zero, advances a1 by 2 bytes. Otherwise reads a signed
 * byte at a1+1 and advances a1 by that amount.
 *
 * @param a0 Mode flag (0 = fixed advance, nonzero = variable).
 * @param a1 Current script pointer.
 * @return Updated script pointer.
 */
s32 func_800C2C44(s32 a0, u8 *a1) {
    if (a0 != 0) {
        return (s32)a1 + func_800C2C10(a1 + 1);
    }
    return (s32)a1 + 2;
}

/**
 * @brief Advance script pointer by 2-byte signed offset or fixed 3.
 *
 * If a0 is zero, advances a1 by 3 bytes. Otherwise reads a signed
 * 16-bit value at a1+1 and advances a1 by that amount.
 *
 * @param a0 Mode flag (0 = fixed advance, nonzero = variable).
 * @param a1 Current script pointer.
 * @return Updated script pointer.
 */
s32 func_800C2C80(s32 a0, u8 *a1) {
    if (a0 != 0) {
        return (s32)a1 + func_800C2C28(a1 + 1);
    }
    return (s32)a1 + 3;
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_80099888:\n\t.word .L800C2E38\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2E40\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2E48\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2E50\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2E60\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2E70\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2E78\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2E80\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2CEC\n\t.word .L800C2E88\n\t.word 0x00000000\n\t.align 3\n\tjtbl_80099910:\n\t.word .L800C2EC4\n\t.word .L800C2ECC\n\t.word .L800C2F20\n\t.word .L800C2F2C\n\t.word .L800C2F38\n\t.word .L800C2F48\n\t.word .L800C2F54\n\t.word .L800C2F60\n\t.word .L800C2F6C\n\t.word .L800C2F84\n\t.word .L800C2F90\n\t.word .L800C2F9C\n\t.word .L800C2FAC\n\t.word .L800C2FB8\n\t.word .L800C2FC4\n\t.word .L800C2FD0\n\t.section .text\n\t.globl func_800C2CBC\n\tfunc_800C2CBC:\n\t.word 0x27BDFF90\n\t.word 0xAFB3005C\n\t.word 0x00A09821\n\t.word 0xAFB40060\n\t.word 0x00C0A021\n\t.word 0xAFB50064\n\t.word 0x00E0A821\n\t.word 0xAFBF0068\n\t.word 0xAFB20058\n\t.word 0xAFB10054\n\t.word 0xAFB00050\n\t.word 0xAFA40070\n\t.L800C2CEC:\n\t.word 0x8FA50070\n\t.word 0x00000000\n\t.word 0x90B20000\n\t.word 0x00000000\n\t.word 0x324400FF\n\t.word 0x2C8200C0\n\t.word 0x10400008\n\t.word 0x24A20001\n\t.word 0xAFA20070\n\t.word 0x0260F809\n\t.word 0x27A50070\n\t.word 0x144000B3\n\t.word 0x00000000\n\t.word 0x08030B3B\n\t.word 0x00000000\n\t.L800C2D28:\n\t.word 0x2C8200E4\n\t.word 0x1040005A\n\t.word 0x32430003\n\t.word 0x24020001\n\t.word 0x10620014\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x324200FC\n\t.word 0x08030B84\n\t.word 0x2443FF40\n\t.L800C2D58:\n\t.word 0x10620010\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x324200FC\n\t.word 0x08030B84\n\t.word 0x2443FF40\n\t.L800C2D70:\n\t.word 0x0C030B0A\n\t.word 0x24A40001\n\t.word 0x8FA30070\n\t.word 0x00408821\n\t.word 0x24630003\n\t.word 0x08030B82\n\t.word 0xAFA30070\n\t.L800C2D8C:\n\t.word 0x0C030B04\n\t.word 0x24A40001\n\t.word 0x08030B69\n\t.word 0x00000000\n\t.L800C2D9C:\n\t.word 0x0C030B07\n\t.word 0x24A40001\n\t.L800C2DA4:\n\t.word 0x8FA30070\n\t.word 0x00408821\n\t.word 0x24630002\n\t.word 0x08030B82\n\t.word 0xAFA30070\n\t.L800C2DB8:\n\t.word 0x0C030B07\n\t.word 0x24A40001\n\t.word 0x00408821\n\t.word 0x2A220080\n\t.word 0x14400007\n\t.word 0x240200FF\n\t.word 0x00511023\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x8C510010\n\t.word 0x08030B7E\n\t.word 0x00000000\n\t.L800C2DE8:\n\t.word 0x00112400\n\t.word 0x0280F809\n\t.word 0x00042403\n\t.word 0x00408821\n\t.L800C2DF8:\n\t.word 0x8FA20070\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAFA20070\n\t.L800C2E08:\n\t.word 0x324200FC\n\t.word 0x2443FF40\n\t.L800C2E10:\n\t.word 0x2C620021\n\t.word 0x1040FFB5\n\t.word 0x3C02800A\n\t.word 0x24429888\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800C2E38:\n\t.word 0x08030B3B\n\t.word 0x02208021\n\t.L800C2E40:\n\t.word 0x08030B3B\n\t.word 0x02118021\n\t.L800C2E48:\n\t.word 0x08030B3B\n\t.word 0x02118023\n\t.L800C2E50:\n\t.word 0x02110018\n\t.word 0x00008012\n\t.word 0x08030B3B\n\t.word 0x00000000\n\t.L800C2E60:\n\t.word 0x0211001A\n\t.word 0x00008012\n\t.word 0x08030B3B\n\t.word 0x00000000\n\t.L800C2E70:\n\t.word 0x08030B3B\n\t.word 0x02118024\n\t.L800C2E78:\n\t.word 0x08030B3B\n\t.word 0x02118025\n\t.L800C2E80:\n\t.word 0x08030B3B\n\t.word 0x02118026\n\t.L800C2E88:\n\t.word 0x0211001A\n\t.word 0x00008010\n\t.word 0x08030B3B\n\t.word 0x00000000\n\t.L800C2E98:\n\t.word 0x2483FF1C\n\t.word 0x2C620010\n\t.word 0x1040FF92\n\t.word 0x3C02800A\n\t.word 0x24429910\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800C2EC4:\n\t.word 0x08030B3B\n\t.word 0x00008021\n\t.L800C2ECC:\n\t.word 0x8FA40070\n\t.word 0x0C030B07\n\t.word 0x24840001\n\t.word 0x00408821\n\t.word 0x2A220080\n\t.word 0x14400007\n\t.word 0x00112400\n\t.word 0x240200FF\n\t.word 0x00511023\n\t.word 0x00021080\n\t.word 0x03A21021\n\t.word 0x08030BC3\n\t.word 0xAC500010\n\t.L800C2F00:\n\t.word 0x00042403\n\t.word 0x02A0F809\n\t.word 0x02002821\n\t.L800C2F0C:\n\t.word 0x8FA20070\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08030B3B\n\t.word 0xAFA20070\n\t.L800C2F20:\n\t.word 0x8FA50070\n\t.word 0x08030BDD\n\t.word 0x24040001\n\t.L800C2F2C:\n\t.word 0x8FA50070\n\t.word 0x08030BDD\n\t.word 0x0010202A\n\t.L800C2F38:\n\t.word 0x00102027\n\t.word 0x8FA50070\n\t.word 0x08030BDD\n\t.word 0x000427C2\n\t.L800C2F48:\n\t.word 0x8FA50070\n\t.word 0x08030BDD\n\t.word 0x2E040001\n\t.L800C2F54:\n\t.word 0x8FA50070\n\t.word 0x08030BDD\n\t.word 0x0010202B\n\t.L800C2F60:\n\t.word 0x8FA50070\n\t.word 0x08030BDD\n\t.word 0x2A040001\n\t.L800C2F6C:\n\t.word 0x8FA50070\n\t.word 0x001027C2\n\t.L800C2F74:\n\t.word 0x0C030B11\n\t.word 0x00000000\n\t.word 0x08030B3B\n\t.word 0xAFA20070\n\t.L800C2F84:\n\t.word 0x8FA50070\n\t.word 0x08030BF6\n\t.word 0x24040001\n\t.L800C2F90:\n\t.word 0x8FA50070\n\t.word 0x08030BF6\n\t.word 0x0010202A\n\t.L800C2F9C:\n\t.word 0x00102027\n\t.word 0x8FA50070\n\t.word 0x08030BF6\n\t.word 0x000427C2\n\t.L800C2FAC:\n\t.word 0x8FA50070\n\t.word 0x08030BF6\n\t.word 0x2E040001\n\t.L800C2FB8:\n\t.word 0x8FA50070\n\t.word 0x08030BF6\n\t.word 0x0010202B\n\t.L800C2FC4:\n\t.word 0x8FA50070\n\t.word 0x08030BF6\n\t.word 0x2A040001\n\t.L800C2FD0:\n\t.word 0x8FA50070\n\t.word 0x001027C2\n\t.L800C2FD8:\n\t.word 0x0C030B20\n\t.word 0x00000000\n\t.word 0x08030B3B\n\t.word 0xAFA20070\n\t.L800C2FE8:\n\t.word 0x8FA20070\n\t.word 0x8FBF0068\n\t.word 0x8FB50064\n\t.word 0x8FB40060\n\t.word 0x8FB3005C\n\t.word 0x8FB20058\n\t.word 0x8FB10054\n\t.word 0x8FB00050\n\t.word 0x27BD0070\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x404 + table */

__asm__(".globl func_800C3014\nfunc_800C3014:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0x8E44000C\n\t.word 0x00E08821\n\t.word 0x0C02F46D\n\t.word 0x24840060\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010229\n\t.word 0x00803021\n\t.word 0x2644001C\n\t.word 0x02202821\n\t.word 0x0C010246\n\t.word 0x2606001C\n\t.word 0x24020002\n\t.word 0xA202001F\n\t.word 0x24020140\n\t.word 0xA6020018\n\t.word 0x3C02800F\n\t.word 0xAE000028\n\t.word 0x8C43085C\n\t.word 0x240200D8\n\t.word 0xA602001A\n\t.word 0x3C028010\n\t.word 0x8C42A4FC\n\t.word 0xA6000014\n\t.word 0xA6000016\n\t.word 0xAE030004\n\t.word 0x92430010\n\t.word 0x02002821\n\t.word 0xACA20010\n\t.word 0x24020001\n\t.word 0x3C108010\n\t.word 0x00621004\n\t.word 0xACA20020\n\t.word 0x3C028010\n\t.word 0x8E43000C\n\t.word 0x8C46A5E8\n\t.word 0x8E02A5F0\n\t.word 0x24070004\n\t.word 0xAFA20010\n\t.word 0x8C640064\n\t.word 0x0C02EC6D\n\t.word 0x24C60044\n\t.word 0x8E44000C\n\t.word 0xAE02A5F0\n\t.word 0x0C02F108\n\t.word 0x24840060\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800C3104\nfunc_800C3104:\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x2404004C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x8E64000C\n\t.word 0x00000000\n\t.word 0x8C830064\n\t.word 0x00409021\n\t.word 0x8C750000\n\t.word 0x92630012\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x26B40010\n\t.word 0x24020001\n\t.word 0x10620025\n\t.word 0x00000000\n\t.word 0x08030CF2\n\t.word 0x00000000\n.L800C3168:\n\t.word 0x92630010\n\t.word 0x24020001\n\t.word 0x00621004\n\t.word 0x8C83007C\n\t.word 0x00021027\n\t.word 0x00621824\n\t.word 0xAC83007C\n\t.word 0x92620012\n\t.word 0x92630011\n\t.word 0x3C04800F\n\t.word 0xA2600013\n\t.word 0x24420001\n\t.word 0xA2620012\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00541021\n\t.word 0x24871A70\n\t.word 0x8C430010\n\t.word 0x8C450014\n\t.word 0x8C460018\n\t.word 0xACE30000\n\t.word 0xACE50004\n\t.word 0xACE60008\n\t.word 0x8C43001C\n\t.word 0x8C450020\n\t.word 0x8C460024\n\t.word 0xACE3000C\n\t.word 0xACE50010\n\t.word 0xACE60014\n\t.word 0x8C430028\n\t.word 0x8C45002C\n\t.word 0xACE30018\n\t.word 0xACE5001C\n.L800C31F0:\n\t.word 0x92630011\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00541021\n\t.word 0x3C03800F\n\t.word 0x24671A70\n\t.word 0x8CE40000\n\t.word 0x8CE50004\n\t.word 0x8CE60008\n\t.word 0xAC440010\n\t.word 0xAC450014\n\t.word 0xAC460018\n\t.word 0x8CE4000C\n\t.word 0x8CE50010\n\t.word 0x8CE60014\n\t.word 0xAC44001C\n\t.word 0xAC450020\n\t.word 0xAC460024\n\t.word 0x8CE40018\n\t.word 0x8CE5001C\n\t.word 0xAC440028\n\t.word 0xAC45002C\n\t.word 0x92630011\n\t.word 0x92A20000\n\t.word 0x24710001\n\t.word 0x0222102A\n\t.word 0x1040001A\n\t.word 0x00111040\n\t.word 0x00511021\n\t.word 0x00021100\n\t.word 0x00548021\n\t.word 0x26040004\n.L800C3278:\n\t.word 0x0C01049D\n\t.word 0x02402821\n\t.word 0x02402821\n\t.word 0x26060010\n\t.word 0x86020000\n\t.word 0x26100030\n\t.word 0xAE400014\n\t.word 0xAE400018\n\t.word 0x00022040\n\t.word 0x00822021\n\t.word 0x00042100\n\t.word 0x02842021\n\t.word 0x84820002\n\t.word 0x24840010\n\t.word 0x0C00FF09\n\t.word 0xAE42001C\n\t.word 0x92A20000\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFEC\n\t.word 0x26040004\n.L800C32CC:\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8E65000C\n\t.word 0x02403021\n\t.word 0x0C00FF09\n\t.word 0x24A50040\n\t.word 0x3C038888\n\t.word 0x92620013\n\t.word 0x34638889\n\t.word 0x00021300\n\t.word 0x00430018\n\t.word 0x02602021\n\t.word 0x02402821\n\t.word 0x24A60020\n\t.word 0x00004010\n\t.word 0x01023821\n\t.word 0x000738C3\n\t.word 0x000217C3\n\t.word 0x0C030C05\n\t.word 0x00E23823\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400026\n\t.word 0x3C10800F\n\t.word 0x26101A70\n\t.word 0x86640020\n\t.word 0x0C0105E5\n\t.word 0x02002821\n\t.word 0x86630014\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020014\n\t.word 0x86630016\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE020018\n\t.word 0x86630018\n\t.word 0x8E02001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAE02001C\n\t.word 0x86630014\n\t.word 0x96620014\n\t.word 0x86640016\n\t.word 0x86650018\n\t.word 0x000318C3\n\t.word 0x00431023\n\t.word 0x000420C3\n\t.word 0xA6620014\n");

__asm__(".globl func_800C33A0\nfunc_800C33A0:\n\t.word 0x96620016\n\t.word 0x000528C3\n\t.word 0x00441023\n\t.word 0xA6620016\n\t.word 0x96620018\n\t.word 0x96630016\n\t.word 0x00451023\n\t.word 0x24630064\n\t.word 0xA6620018\n\t.word 0xA6630016\n\n.L800C33C8:\n\t.word 0x0C02CDAE\n\t.word 0x2404004C\n\t.word 0x92630013\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x306200FF\n\t.word 0x2C42000F\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA2630013\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800C3418\nfunc_800C3418:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x2404004C\n\t.word 0xAFBF0018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x92030012\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x00408821\n\t.word 0x24020001\n\t.word 0x10620010\n\t.word 0x3C04800F\n\t.word 0x08030D36\n\t.word 0x00000000\n\t.word 0x24030001\n\t.word 0x92020010\n\t.word 0x8E04000C\n\t.word 0x00431804\n\t.word 0x8C82007C\n\t.word 0x00031827\n\t.word 0x00431024\n\t.word 0xAC82007C\n\t.word 0x92020012\n\t.word 0xA2000013\n\t.word 0x24420001\n\t.word 0xA2020012\n\t.word 0x3C04800F\n\t.word 0x248402C8\n\t.word 0x8E05000C\n\t.word 0x02203021\n\t.word 0x0C00FF09\n\t.word 0x24A50040\n\t.word 0x3C038888\n\t.word 0x92020013\n\t.word 0x34638889\n\t.word 0x00021300\n\t.word 0x00430018\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x24A60020\n\t.word 0x00004010\n\t.word 0x01023821\n\t.word 0x000738C3\n\t.word 0x000217C3\n\t.word 0x0C030C05\n\t.word 0x00E23823\n\t.word 0x0C02CDAE\n\t.word 0x2404004C\n\t.word 0x92030013\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0x306200FF\n\t.word 0x2C42000F\n\t.word 0x38420001\n\t.word 0x00021040\n\t.word 0xA2030013\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Allocate a handler via func_800B2C58 and initialize its fields.
 *
 * Allocates a handler with func_800C3418 as callback, then stores
 * a0 at offset 0xC, a1 as byte at 0x10, zero at 0x12, and 0xFF at 0x1C.
 *
 * @param a0 Value stored at handler offset 0xC.
 * @param a1 Byte stored at handler offset 0x10.
 */
void func_800C3518(s32 a0, s32 a1) {
    u8 *result = func_800B2C58(func_800C3418);
    *(s32 *)(result + 0xC) = a0;
    result[0x10] = a1;
    result[0x12] = 0;
    *(s32 *)(result + 0x1C) = 0xFF;
}

__asm__(".globl func_800C3568\nfunc_800C3568:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB3001C\n\t.word 0x00C09821\n\t.word 0xAFB40020\n\t.word 0x00E0A021\n\t.word 0xAFB10014\n\t.word 0x02008821\n\t.word 0x3C04800C\n\t.word 0xAFBF0024\n\t.word 0x0C02CB16\n\t.word 0x24843104\n\t.word 0x00403821\n\t.word 0x10E00031\n\t.word 0x24080050\n\t.word 0xACF2000C\n\t.word 0xA0F00010\n\t.word 0x8E430064\n\t.word 0x322200FF\n\t.word 0x8C630004\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420004\n\t.word 0x00002821\n\t.word 0x00622021\n\t.word 0x84860000\n\t.word 0x00000000\n\t.word 0x18C00011\n\t.word 0x24840002\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x0068102A\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00604021\n\t.word 0x24840002\n\t.word 0x84820000\n\t.word 0x24840002\n\t.word 0x24A50001\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031840\n\t.word 0x00A6102A\n\t.word 0x1440FFF1\n\t.word 0x00832021\n\t.word 0xA0E80011\n\t.word 0xA0E00012\n\t.word 0x8A620003\n\t.word 0x9A620000\n\t.word 0x8A630007\n\t.word 0x9A630004\n\t.word 0xA8E20017\n\t.word 0xB8E20014\n\t.word 0xA8E3001B\n\t.word 0xB8E30018\n\t.word 0x3C02800E\n\t.word 0x24463D10\n\t.word 0x88C30003\n\t.word 0x98C30000\n\t.word 0x00000000\n\t.word 0xA8E3001F\n\t.word 0xB8E3001C\n\t.word 0xA4F40020\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Increment progress counter and compute pitch ratio.
 *
 * Increments the byte at a0[0xC], divides (a0[0xC] << 10) by
 * a0[0xD] to get a ratio, passes it through rsin,
 * and stores the result in D_800F02E8. Returns 2 if the counter
 * has reached or exceeded the limit, 0 otherwise.
 *
 * @param a0 Pointer to state struct with counter at 0xC and limit at 0xD.
 * @return 2 if a0[0xC] >= a0[0xD], else 0.
 */
s32 func_800C3694(u8 *a0) {
    s32 result;
    a0[0xC]++;
    result = rsin((a0[0xC] << 10) / a0[0xD]);
    *(u16 *)D_800F02E8 = result;
    return (a0[0xC] >= a0[0xD]) << 1;
}

/**
 * @brief Reset sound state: clear volume, set default pitch, and disable flag.
 *
 * Clears D_800F02F4, sets D_800F02E8 to 0x1000, and clears bit 15 of D_800EF724.
 */
void func_800C3704(void) {
    *(u16 *)D_800F02F4 = 0;
    *(u16 *)D_800F02E8 = 0x1000;
    D_800EF724 &= 0x7FFF;
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_80099950:\n\t.word .L800C37BC\n\t.word .L800C37CC\n\t.word .L800C3984\n\t.word .L800C37DC\n\t.word .L800C3984\n\t.word .L800C3830\n\t.word .L800C3864\n\t.word .L800C38C8\n\t.word .L800C38D8\n\t.word .L800C38E8\n\t.word .L800C38F8\n\t.word .L800C3908\n\t.word .L800C3958\n\t.word .L800C3958\n\t.word .L800C3958\n\t.word .L800C3958\n\t.word .L800C3958\n\t.word .L800C3958\n\t.word .L800C3958\n\t.word .L800C397C\n\t.section .text\n\t.globl func_800C372C\n\tfunc_800C372C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00041400\n\t.word 0x00022C03\n\t.word 0x28A20008\n\t.word 0x10400005\n\t.word 0xAFBF0014\n\t.word 0x3C03800F\n\t.word 0x24630290\n\t.word 0x08030DDF\n\t.word 0x00051040\n\t.L800C375C:\n\t.word 0x28A20078\n\t.word 0x1440000A\n\t.word 0x2482FFF0\n\t.word 0x2402007F\n\t.word 0x00451023\n\t.word 0x3C03800F\n\t.word 0x24631AA0\n\t.word 0x00021040\n\t.L800C377C:\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x08030E61\n\t.word 0x00000000\n\t.L800C378C:\n\t.word 0x00021400\n\t.word 0x00021C03\n\t.word 0x2C620014\n\t.word 0x1040007A\n\t.word 0x00031880\n\t.word 0x3C02800A\n\t.word 0x24429950\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800C37BC:\n\t.word 0x3C02800F\n\t.word 0x904202F4\n\t.word 0x08030E61\n\t.word 0x00000000\n\t.L800C37CC:\n\t.word 0x0C008F41\n\t.word 0x00000000\n\t.word 0x08030E61\n\t.word 0x00000000\n\t.L800C37DC:\n\t.word 0x00002821\n\t.word 0x00A02021\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.L800C37EC:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24A50001\n\t.L800C3818:\n\t.word 0x24840001\n\t.word 0x28820003\n\t.word 0x1440FFF2\n\t.word 0x2463009C\n\t.word 0x08030E61\n\t.word 0x00A01021\n\t.L800C3830:\n\t.word 0x3C04800F\n\t.word 0x3C02800F\n\t.word 0x90431A24\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x90420091\n\t.word 0x08030E61\n\t.word 0x00000000\n\t.L800C3864:\n\t.word 0x3C04800F\n\t.word 0x3C02800F\n\t.word 0x90431A24\n\t.word 0x2484F2D0\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x000210C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x90430004\n\t.word 0x8C440008\n\t.word 0x2C630010"); /* 0x194 + table */

__asm__(".globl func_800C3898\nfunc_800C3898:\n\t.word 0x10600008\n\t.word 0x2402FFFE\n\t.word 0x3C020004\n\t.word 0x34421021\n\t.word 0x00821024\n\t.word 0x10400035\n\t.word 0x00801021\n\t.word 0x08030E30\n\t.word 0x34840001\n");

__asm__(".globl func_800C38BC\nfunc_800C38BC:\n\t.word 0x00822024\n.L800C38C0:\n\t.word 0x08030E61\n\t.word 0x00801021\n.L800C38C8:\n\t.word 0x0C02F4B5\n\t.word 0x00000000\n\t.word 0x08030E61\n\t.word 0x00000000\n.L800C38D8:\n\t.word 0x3C02800F\n\t.word 0x90421A2C\n\t.word 0x08030E61\n\t.word 0x00000000\n.L800C38E8:\n\t.word 0x3C02800F\n\t.word 0x90421A24\n\t.word 0x08030E61\n\t.word 0x00000000\n.L800C38F8:\n\t.word 0x3C02800F\n\t.word 0x90421A2D\n\t.word 0x08030E61\n\t.word 0x00000000\n.L800C3908:\n\t.word 0x00002821\n\t.word 0x00A02021\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n.L800C3918:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x24A50001\n.L800C3940:\n\t.word 0x24840001\n\t.word 0x28820003\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.word 0x08030E61\n\t.word 0x00A01021\n.L800C3958:\n\t.word 0x0C008F41\n\t.word 0x00000000\n\t.word 0x00101C00\n\t.word 0x00031C03\n\t.word 0x2463FFE6\n\t.word 0x0043001B\n\t.word 0x00001010\n\t.word 0x08030E61\n\t.word 0x00000000\n.L800C397C:\n\t.word 0x0C04FB81\n\t.word 0x00000000\n.L800C3984:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Store a value to one of several sound parameter tables.
 *
 * If a0 < 8, stores a1 to D_800F0290[a0] (low channel table).
 * If a0 >= 120, stores a1 to D_800F1AA0[127-a0] (high channel table).
 * If a0 == 16, stores a1 to D_800F02F4.
 * Otherwise does nothing.
 *
 * @param a0 Channel/register index (sign-extended to s16).
 * @param a1 Value to store.
 */
void func_800C3998(s16 a0, s16 a1) {
    if (a0 >= 0x78) {
        *(s16 *)((0x7F - a0) * 2 + (s32)D_800F1AA0) = a1;
    } else if (a0 < 8) {
        *(s16 *)(a0 * 2 + (s32)D_800F0290) = a1;
    } else if (a0 == 0x10) {
        *(s16 *)D_800F02F4 = a1;
    }
}

__asm__(".section .rodata\n\t.align 3\n\tjtbl_800999A0:\n\t.word .L800C3A34\n\t.word .L800C3A50\n\t.word .L800C3A4C\n\t.word .L800C3A58\n\t.word .L800C3A78\n\t.word .L800C3A9C\n\t.word .L800C3AD8\n\t.word .L800C3AF0\n\t.word .L800C3B08\n\t.word .L800C3B20\n\t.section .text\n\t.globl func_800C39F8\n\tfunc_800C39F8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0x308300FF\n\t.word 0x2C62000A\n\t.word 0x10400049\n\t.word 0xAFBF0014\n\t.word 0x3C02800A\n\t.word 0x244299A0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L800C3A34:\n\t.word 0x3C02800F\n\t.word 0x8E030000\n\t.word 0x8C441A94\n\t.word 0x90650000\n\t.word 0x08030EAF\n\t.word 0x00000000\n\t.L800C3A4C:\n\t.word 0xAE000000\n\t.L800C3A50:\n\t.word 0x08030ED6\n\t.word 0x2402FFFF\n\t.L800C3A58:\n\t.word 0x0C02D9F5\n\t.word 0x00000000\n\t.word 0x3C04800F\n\t.word 0x9483F724\n\t.word 0x00001021\n\t.word 0x30637FFF\n\t.word 0x08030ED6\n\t.word 0xA483F724\n\t.L800C3A78:\n\t.word 0x3C04800C\n\t.word 0x0C02CB16\n\t.word 0x24843694\n\t.word 0xA040000C\n\t.word 0x8E030000\n\t.word 0x00000000\n\t.word 0x90630000\n\t.word 0x08030EB1\n\t.word 0xA043000D\n\t.L800C3A9C:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x90440000\n\t.word 0x0C030DCB\n\t.word 0x00000000\n\t.word 0x3C03800F\n\t.word 0x8C641A94\n\t.word 0x00402821\n\t.L800C3ABC:\n\t.word 0x0C02DE27\n\t.word 0x00000000\n\t.L800C3AC4:\n\t.word 0x8E030000\n\t.word 0x00001021\n\t.word 0x24630001\n\t.word 0x08030ED6\n\t.word 0xAE030000\n\t.L800C3AD8:\n\t.word 0x3C03800F\n\t.word 0x9462F724\n\t.word 0x00000000\n\t.word 0x34428000\n\t.word 0x08030ED5\n\t.word 0xA462F724\n\t.L800C3AF0:\n\t.word 0x3C03800F\n\t.word 0x9462F724\n\t.word 0x00000000\n\t.word 0x30427FFF\n\t.word 0x08030ED5\n\t.word 0xA462F724\n\t.L800C3B08:\n\t.word 0x3C02800F\n\t.word 0x3C03800F\n\t.word 0xA44002F4\n\t.word 0x24021000\n\t.word 0x08030ED5\n\t.word 0xA46202E8\n\t.L800C3B20:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08030ED5\n\t.word 0xAE020000\n\t.L800C3B34:\n\t.word 0x2402FFFF\n\t.word 0x3C03800F\n\t.word 0x3C04800F\n\t.word 0xA46002F4\n\t.word 0x24031000\n\t.word 0xA48302E8\n\t.word 0x08030ED6\n\t.word 0xAE000000\n\t.L800C3B54:\n\t.word 0x00001021\n\t.L800C3B58:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B0 + table */

/**
 * @brief Process D_800F1A90 if non-null, updating it with callback results.
 *
 * If the pointer stored in D_800F1A90 is non-null, calls func_800C2CBC
 * with it and three callback function pointers, storing the result back.
 */
void func_800C3B6C(void) {
    s32 ptr = *(s32 *)D_800F1A90;
    if (ptr != 0) {
        *(s32 *)D_800F1A90 = func_800C2CBC(ptr, func_800C39F8, func_800C372C, func_800C3998);
    }
}

/**
 * @brief Compute two pointers from halfword offsets and store to globals.
 *
 * Reads halfwords at a0+2 and a0+4, adds each to a0, and stores
 * the results to D_800F1A90 and D_800F1A94 respectively.
 *
 * @param base Base pointer.
 */
static void func_800C3BBC(u8 *base) {
    *(u8 **)D_800F1A90 = base + *(u16 *)(base + 2);
    *(u8 **)D_800F1A94 = base + *(u16 *)(base + 4);
}

/**
 * @brief Wrapper for func_800C3BBC.
 *
 * Passes through @p base to func_800C3BBC.
 *
 * @param base Base pointer passed through.
 */
void func_800C3BE0(u8 *base) {
    func_800C3BBC(base);
}

/**
 * @brief Clear D_800F1A90 to zero.
 */
void func_800C3C00(void) {
    *(s32 *)D_800F1A90 = 0;
}

__asm__(".globl func_800C3C0C\nfunc_800C3C0C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040010\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x92250014\n\t.word 0x241200FF\n\t.word 0x14B20010\n\t.word 0x00408021\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x9442001C\n\t.word 0x00000000\n\t.word 0xA6020000\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x9442001E\n\t.word 0x00000000\n\t.word 0xA6020002\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0x94420020\n\t.word 0x08030F40\n\t.word 0xA6020004\n.L800C3C78:\n\t.word 0x30A5007F\n\t.word 0x8E24000C\n\t.word 0x86260016\n\t.word 0x0C02CE58\n\t.word 0x02003821\n\t.word 0x92220015\n\t.word 0x00000000\n\t.word 0x1052001A\n\t.word 0x00402821\n\t.word 0x8E24000C\n\t.word 0x86260016\n\t.word 0x0C02CE58\n\t.word 0x26070008\n\t.word 0x86020000\n\t.word 0x86030008\n\t.word 0x8604000A\n\t.word 0x00431021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x86030002\n\t.word 0x00021043\n\t.word 0xA6020000\n\t.word 0x00641821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x86020004\n\t.word 0x8604000C\n\t.word 0x00031843\n\t.word 0xA6030002\n\t.word 0x00441021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0xA6020004\n.L800C3D00:\n\t.word 0x92220014\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400002\n\t.word 0x240500F1\n\t.word 0x240500F2\n.L800C3D18:\n\t.word 0x24060800\n\t.word 0x8E240010\n\t.word 0x0C02CE58\n\t.word 0x26070008\n\t.word 0x24040010\n\t.word 0x8E260010\n\t.word 0x86030008\n\t.word 0x86050000\n\t.word 0x8CC20054\n\t.word 0x00651823\n\t.word 0x00431023\n\t.word 0xACC20054\n\t.word 0x8E260010\n\t.word 0x8603000A\n\t.word 0x86050002\n\t.word 0x8CC20058\n\t.word 0x00651823\n\t.word 0x00431023\n\t.word 0xACC20058\n\t.word 0x8E260010\n\t.word 0x8603000C\n\t.word 0x86050004\n\t.word 0x8CC2005C\n\t.word 0x00651823\n\t.word 0x00431023\n\t.word 0x0C02CDAE\n\t.word 0xACC2005C\n\t.word 0x8E220018\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x10400003\n\t.word 0xAE220018\n\t.word 0x08030F6E\n\t.word 0x00001021\n.L800C3DA0:\n\t.word 0x8E240010\n\t.word 0x00000000\n\t.word 0x94830002\n\t.word 0x24020002\n\t.word 0x3063FFDF\n\t.word 0xA4830002\n.L800C3DB8:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Allocate handler for func_800C3C0C and store five parameters.
 *
 * Registers func_800C3C0C as callback via func_800B2C58. If allocation
 * succeeds, stores a0-a4 to the handler struct and sets bit 5 in the
 * halfword at a1+2.
 *
 * @param a0 Word stored at handler offset 0xC.
 * @param a1 Word stored at handler offset 0x10; bit 5 set in halfword at a1+2.
 * @param a2 Byte stored at handler offset 0x14.
 * @param a3 Halfword stored at handler offset 0x16.
 * @param a4 Word stored at handler offset 0x18.
 */
void func_800C3DD4(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    u8 *result = func_800B2C58(func_800C3C0C);
    if (result != 0) {
        *(s32 *)(result + 0xC) = a0;
        *(s32 *)(result + 0x10) = a1;
        *(u8 *)(result + 0x14) = a2;
        *(u8 *)(result + 0x15) = 0xFF;
        *(u16 *)(result + 0x16) = a3;
        *(s32 *)(result + 0x18) = a4;
        *(u16 *)(a1 + 2) |= 0x20;
    }
}

/**
 * @brief Allocate handler for func_800C3C0C and store six parameters.
 *
 * Similar to func_800C3DD4 but stores a3 at +0x15 instead of 0xFF,
 * and has a 6th argument stored at +0x18 via a4, with a 5th halfword via a4.
 *
 * @param a0 Word stored at handler offset 0xC.
 * @param a1 Word stored at handler offset 0x10; bit 5 set in halfword at a1+2.
 * @param a2 Byte stored at handler offset 0x14.
 * @param a3 Byte stored at handler offset 0x15.
 * @param a4 Halfword stored at handler offset 0x16.
 * @param a5 Word stored at handler offset 0x18.
 */
void func_800C3E64(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    u8 *result = func_800B2C58(func_800C3C0C);
    if (result != 0) {
        *(s32 *)(result + 0xC) = a0;
        *(s32 *)(result + 0x10) = a1;
        *(u8 *)(result + 0x14) = a2;
        *(u8 *)(result + 0x15) = a3;
        *(u16 *)(result + 0x16) = a4;
        *(s32 *)(result + 0x18) = a5;
        *(u16 *)(a1 + 2) |= 0x20;
    }
}

__asm__(".globl func_800C3EFC\nfunc_800C3EFC:\n\t.word 0x00802821\n\t.word 0x84A30012\n\t.word 0x84A20010\n\t.word 0x00031B00\n\t.word 0x0062001A\n\t.word 0x00001812\n\t.word 0x84A4000C\n\t.word 0x84A2000E\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0x00430018\n\t.word 0x3C02800F\n\t.word 0x244402C0\n\t.word 0x94A3000C\n\t.word 0x00003012\n\t.word 0x00061303\n\t.word 0x00621821\n\t.word 0xA4830002\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x00031023\n\t.word 0xA4820002\n\t.word 0x94A20012\n\t.word 0x84A30010\n\t.word 0x24420001\n\t.word 0xA4A20012\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x0043102A\n\t.word 0x38420001\n\t.word 0x03E00008\n\t.word 0x00021040\n");

/**
 * @brief Allocate a handler for func_800C3EFC and store three halfword params.
 *
 * Calls func_800B2C58 with func_800C3EFC as callback. If allocation
 * succeeds, stores a0/a1/a2 as halfwords at offsets 0xC/0xE/0x10
 * and zeros offset 0x12.
 *
 * @param a0 First halfword value.
 * @param a1 Second halfword value.
 * @param a2 Third halfword value.
 */
void func_800C3F88(s32 a0, s32 a1, s32 a2) {
    u8 *result = func_800B2C58(func_800C3EFC);
    if (result != 0) {
        *(u16 *)(result + 0xC) = a0;
        *(u16 *)(result + 0xE) = a1;
        *(u16 *)(result + 0x10) = a2;
        *(u16 *)(result + 0x12) = 0;
    }
}

__asm__(".globl func_800C3FE8\nfunc_800C3FE8:\n\t.word 0x00803021\n\t.word 0x94C20016\n\t.word 0x84C30014\n\t.word 0x24420001\n\t.word 0x00022400\n\t.word 0x00042103\n\t.word 0x0083001A\n\t.word 0x00002012\n\t.word 0x8CC5000C\n\t.word 0xA4C20016\n\t.word 0x8CC20010\n\t.word 0x84A30014\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A20014\n\t.word 0x00003812\n\t.word 0x00071B03\n\t.word 0x00431021\n\t.word 0xA4A2001C\n\t.word 0x8CC20010\n\t.word 0x8CC5000C\n\t.word 0x84420020\n\t.word 0x84A30018\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00440018\n\t.word 0x94A20018\n\t.word 0x00003812\n\t.word 0x00071B03\n\t.word 0x00431021\n\t.word 0xA4A20020\n\t.word 0x84C20016\n\t.word 0x84C30014\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x1440000B\n\t.word 0x00001021\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0x9462001C\n\t.word 0x00000000\n\t.word 0xA4620014\n\t.word 0x8CC3000C\n\t.word 0x00000000\n\t.word 0x94640020\n\t.word 0x24020002\n\t.word 0xA4640018\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Allocate a handler for func_800C3FE8 and store two words + halfword.
 *
 * Calls func_800B2C58 with func_800C3FE8 as callback. If allocation
 * succeeds, stores a0/a1 as words at offsets 0xC/0x10, a2 as halfword
 * at 0x14, and zeros offset 0x16.
 *
 * @param a0 First word value.
 * @param a1 Second word value.
 * @param a2 Halfword value.
 */
void func_800C40B4(s32 a0, s32 a1, s32 a2) {
    u8 *result = func_800B2C58(func_800C3FE8);
    if (result != 0) {
        *(s32 *)(result + 0xC) = a0;
        *(s32 *)(result + 0x10) = a1;
        *(u16 *)(result + 0x14) = a2;
        *(u16 *)(result + 0x16) = 0;
    }
}

__asm__(".globl func_800C4114\nfunc_800C4114:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8E420014\n\t.word 0x8E430018\n\t.word 0x24420001\n\t.word 0xAE420014\n\t.word 0x90710000\n\t.word 0x00000000\n\t.word 0x3223003F\n\t.word 0x14430030\n\t.word 0x00001021\n\t.word 0x0C02CDA6\n\t.word 0x2404000C\n\t.word 0x00408021\n\t.word 0x32220040\n\t.word 0x1440000D\n\t.word 0x32220080\n\t.word 0x24020003\n\t.word 0xA2020008\n\t.word 0xA2000009\n\t.word 0x92420020\n\t.word 0x24068000\n\t.word 0xA200000B\n\t.word 0xA202000A\n\t.word 0x8E44001C\n\t.word 0x86450010\n\t.word 0x0C032434\n\t.word 0x26070008\n\t.word 0x32220080\n.L800C4198:\n\t.word 0x14400011\n\t.word 0x00003021\n\t.word 0x8E44001C\n\t.word 0x8E450010\n\t.word 0x0C02CE58\n\t.word 0x02003821\n\t.word 0x02002021\n\t.word 0x0C0310E3\n\t.word 0xA4800002\n\t.word 0x8E43000C\n\t.word 0x00000000\n\t.word 0x30630001\n\t.word 0x10600002\n\t.word 0x24040003\n\t.word 0x24040002\n.L800C41D4:\n\t.word 0x00002821\n\t.word 0x0C031240\n\t.word 0x00403021\n.L800C41E0:\n\t.word 0x0C02CDAE\n\t.word 0x2404000C\n\t.word 0x8E440018\n\t.word 0x00000000\n\t.word 0x24830001\n\t.word 0xAE430018\n\t.word 0x90840001\n\t.word 0x240300FF\n\t.word 0x10830002\n\t.word 0x24020002\n\t.word 0x00001021\n.L800C420C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800C4228\nfunc_800C4228:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFB40020\n\t.word 0x00C0A021\n\t.word 0xAFB10014\n\t.word 0x00E08821\n\t.word 0x3C04800C\n\t.word 0x24844114\n\t.word 0xAFBF0024\n\t.word 0x0C02CB16\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x1200000A\n\t.word 0x00000000\n\t.word 0xAE12001C\n\t.word 0xAE13000C\n\t.word 0xAE140010\n\t.word 0xAE110018\n\t.word 0x0C008F41\n\t.word 0xAE000014\n\t.word 0x30420007\n\t.word 0x24420009\n\t.word 0xA2020020\n\t.word 0x92230000\n\t.word 0x240200FF\n\t.word 0x10620006\n\t.word 0x26310001\n\t.word 0x00401821\n\t.word 0x92220000\n\t.word 0x00000000\n\t.word 0x1443FFFD\n\t.word 0x26310001\n\t.word 0x02201021\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Initialize three battle state globals.
 *
 * Sets D_800F1B70 to 0, D_800F1B74 to 0x10000, and D_800F1B80 to 0.
 */
void func_800C42DC(void) {
    D_800F1B70 = 0;
    *(s32 *)D_800F1B74 = 0x10000;
    D_800F1B80 = 0;
}

/**
 * @brief Return the word value at D_800F1B80.
 *
 * @return Current value of D_800F1B80.
 */
s32 func_800C42FC(void) {
    return D_800F1B80;
}

/**
 * @brief Check callback completion and set done flag.
 *
 * Calls sndGetEngineState with the entity. If it returns non-zero (still busy),
 * returns 0. Otherwise, sets the byte at entity->0x14 to 1 and returns 2.
 *
 * @param a0 Entity pointer.
 * @return 0 if busy, 2 if done.
 */
s32 func_800C430C(s32 a0) {
    if (sndGetEngineState(a0) != 0) {
        return 0;
    }
    *(u8 *)(*(s32 *)(a0 + 0x14)) = 1;
    return 2;
}

/**
 * @brief Initialize sound request and register completion callback.
 *
 * Clears the byte at a1, calls sndSetPlaybackAddr to start sound with a1=0,
 * then allocates a handler via func_800B2C58 with func_800C430C as callback,
 * storing a1 pointer at handler offset 0x14.
 *
 * @param a0 Sound request parameter.
 * @param a1 Pointer to completion flag byte.
 */
void func_800C434C(s32 a0, u8 *a1) {
    u8 *result;
    *a1 = 0;
    sndSetPlaybackAddr(a0, 0);
    result = func_800B2C58(func_800C430C);
    *(u8 **)(result + 0x14) = a1;
}

__asm__(".globl func_800C438C\nfunc_800C438C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x2404000C\n\t.word 0xAFBF0018\n\t.word 0x0C02CDA6\n\t.word 0xAFB00010\n\t.word 0x0C02DAA7\n\t.word 0x00408021\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x26060004\n\t.word 0x0C010379\n\t.word 0x26070008\n\t.word 0x3C046666\n\t.word 0x86030000\n\t.word 0x34846667\n\t.word 0x2463FF60\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021140\n\t.word 0x00440018\n\t.word 0x000217C3\n\t.word 0x00004010\n\t.word 0x000819C3\n\t.word 0x00621823\n\t.word 0x24700080\n\t.word 0x2A020050\n\t.word 0x10400003\n\t.word 0x2A0200B0\n\t.word 0x08031106\n\t.word 0x24100050\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000AF\n\t.word 0x0C02CDAE\n\t.word 0x2404000C\n\t.word 0x02001021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800C443C\nfunc_800C443C:\n\t.word 0x00806021\n\t.word 0x3C0A800F\n\t.word 0x8D421B78\n\t.word 0x00000000\n\t.word 0x00451024\n\t.word 0x14400022\n\t.word 0x00C05821\n\t.word 0x3C03800F\n\t.word 0x8C641B70\n\t.word 0x00000000\n\t.word 0x2882000F\n\t.word 0x1040001C\n\t.word 0x24820001\n\t.word 0xAC621B70\n\t.word 0x00041840\n\t.word 0x00641821\n\t.word 0x00031880\n\t.word 0x3C02800F\n\t.word 0x24421AB0\n\t.word 0x00624021\n\t.word 0x3C09800F\n\t.word 0xA1000000\n\t.word 0x8D271B74\n\t.word 0x8D431B78\n\t.word 0x00A73025\n\t.word 0x3C05800F\n\t.word 0xAD060004\n\t.word 0x00C02021\n\t.word 0x8CA21B80\n\t.word 0x00641825\n\t.word 0xAD431B78\n\t.word 0x00461025\n\t.word 0xACA21B80\n\t.word 0x3C020080\n\t.word 0x14E20002\n\t.word 0x00071040\n\t.word 0x3C020001\n\t.word 0xAD221B74\n\t.word 0xA10B0001\n\t.word 0xAD0C0008\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Enqueue a type-1 command to the command table.
 *
 * If the command count (D_800F1B70) is under 15, increments it and
 * writes a 12-byte entry at D_800F1AB0 + count * 12 with type=1,
 * the three byte parameters, and the word parameter.
 *
 * @param a0 Word parameter stored at entry offset 8.
 * @param a1 Byte parameter stored at entry offset 1.
 * @param a2 Byte parameter stored at entry offset 2.
 * @param a3 Byte parameter stored at entry offset 3.
 */
void func_800C44E4(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 count = D_800F1B70;
    if (count < 15) {
        u8 *entry;
        D_800F1B70 = count + 1;
        entry = (u8 *)&D_800F1AB0[count];
        entry[0] = 1;
        entry[1] = a1;
        entry[2] = a2;
        entry[3] = a3;
        *(s32 *)(entry + 8) = a0;
    }
}

/**
 * @brief Enqueue a type-2 command to the command table.
 *
 * If the command count (D_800F1B70) is under 15, increments it and
 * writes a 12-byte entry at D_800F1AB0 + count * 12 with type=2
 * and the three byte parameters.
 *
 * @param a0 Byte parameter stored at entry offset 1.
 * @param a1 Byte parameter stored at entry offset 2.
 * @param a2 Byte parameter stored at entry offset 3.
 */
void func_800C4538(s32 a0, s32 a1, s32 a2) {
    s32 count = D_800F1B70;
    if (count < 15) {
        u8 *entry;
        D_800F1B70 = count + 1;
        entry = (u8 *)&D_800F1AB0[count];
        entry[0] = 2;
        entry[1] = a0;
        entry[2] = a1;
        entry[3] = a2;
    }
}

/**
 * @brief Enqueue a type-3 command to the command table and update bitmasks.
 *
 * If the command count (D_800F1B70) is under 15, increments it and
 * writes a 12-byte entry with type=3. Also ORs the arg1 bitmask into
 * both D_800F1B80 and D_800F1B78.
 *
 * @param arg0 Byte parameter stored at entry offset 3.
 * @param arg1 Bitmask stored at entry offset 4 and OR'd into globals.
 * @param arg2 Byte parameter stored at entry offset 1.
 */
void func_800C4588(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a1;
    D_800F1AB0_Type *temp_v1;

    temp_a1 = D_800F1B70;
    if (temp_a1 < 0xF) {
        D_800F1B70 = temp_a1 + 1;
        temp_v1 = &D_800F1AB0[temp_a1];
        temp_v1->unk3 = arg0;
        temp_v1->unk0 = 3;
        temp_v1->unk1 = arg2;
        temp_v1->unk4 = arg1;
        D_800F1B80 |= arg1;
        D_800F1B78 |= arg1;
    }
}

__asm__(".globl func_800C45FC\nfunc_800C45FC:\n\t.word 0x27BDFFE0\n\t.word 0x3C02800F\n\t.word 0xAFB20018\n\t.word 0x24521AB0\n\t.word 0x3C02800F\n\t.word 0x8C421B70\n\t.word 0xAFB10014\n\t.word 0x00008821\n\t.word 0xAFBF001C\n\t.word 0x18400039\n\t.word 0xAFB00010\n\t.word 0x26500004\n\t.word 0x92430000\n\t.word 0x24020001\n\t.word 0x10620014\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600009\n\t.word 0x00000000\n\t.word 0x080311BB\n\t.word 0x2610000C\n\t.word 0x10620016\n\t.word 0x24020003\n\t.word 0x1062001D\n\t.word 0x00000000\n\t.word 0x080311BB\n\t.word 0x2610000C\n\t.word 0x8E040004\n\t.word 0x8E050000\n\t.word 0x9206FFFD\n\t.word 0x0C004C1F\n\t.word 0x2407007F\n\t.word 0x080311BB\n\t.word 0x2610000C\n\t.word 0x9204FFFF\n\t.word 0x0C0050DA\n\t.word 0x00000000\n\t.word 0x8E040004\n\t.word 0x9205FFFD\n\t.word 0x9206FFFE\n\t.word 0x0C0050B9\n\t.word 0x2610000C\n\t.word 0x080311BC\n\t.word 0x2652000C\n\t.word 0x9204FFFF\n\t.word 0x0C0050DA\n\t.word 0x00000000\n\t.word 0x9204FFFD\n\t.word 0x9205FFFE\n\t.word 0x0C005139\n\t.word 0x2610000C\n\t.word 0x080311BC\n\t.word 0x2652000C\n\t.word 0x9204FFFF\n\t.word 0x8E050000\n\t.word 0x9206FFFD\n\t.word 0x0C004C0B\n\t.word 0x2407007F\n\t.word 0x2610000C\n\t.word 0x2652000C\n\t.word 0x3C02800F\n\t.word 0x8C421B70\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFCA\n\t.word 0x00000000\n\t.word 0x3C02800F\n\t.word 0x0C004C6A\n\t.word 0xAC401B70\n\t.word 0x3C0700FF\n\t.word 0x3C03800F\n\t.word 0x34E7FFFF\n\t.word 0x3C05800F\n\t.word 0x8C661B78\n\t.word 0x3C048000\n\t.word 0xAC601B78\n\t.word 0x8CA31B80\n\t.word 0x00471024\n\t.word 0x00641824\n\t.word 0x00661825\n\t.word 0x00621825\n\t.word 0xACA31B80\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Wrapper for func_800C443C.
 */
void func_800C4764(u8 *sequence, s32 arg1, s32 arg2) {
    func_800C443C(sequence, arg1, arg2);
}

void func_800C4784(s32 a0, s32 a1, s32 a2) {
    s32 result;

    result = func_800C438C(a2);
    func_800C443C(a0, a1, result);
}


/**
 * @brief Wrapper for func_800C44E4.
 */
void func_800C47CC(s32 a0, s32 a1, s32 a2, s32 a3) {
    func_800C44E4(a0, a1, a2, a3);
}

/**
 * @brief Process animation: call func_800C438C then func_800C44E4.
 *
 * @param a0 Entity pointer (passed as 1st arg to func_800C44E4).
 * @param a1 Animation ID (passed to func_800C438C).
 * @param a2 Parameter (passed as 3rd arg to func_800C44E4).
 * @param a3 Parameter (passed as 4th arg to func_800C44E4).
 */
void func_800C47EC(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 result = func_800C438C(a1);
    func_800C44E4(a0, result, a2, a3);
}

/**
 * @brief Look up a table entry and compute a pointer offset.
 *
 * Loads a table pointer from a0->0x84->0x28, reads a halfword at
 * table[a1*2 + 2], and returns table + offset.
 *
 * @param a0 Pointer to structure with nested table.
 * @param a1 Table index.
 * @return Computed pointer as integer.
 */
s32 func_800C4844(u8 *a0, s32 a1) {
    u8 *base = *(u8 **)(a0 + 0x84);
    u8 *table = *(u8 **)(base + 0x28);
    u16 offset = *(u16 *)(table + a1 * 2 + 2);
    return (s32)table + offset;
}

/**
 * @brief Look up table entry and process it.
 *
 * Calls func_800C4844 to get a table entry pointer from a0/a1,
 * then passes it to func_800C443C along with a2 and a3.
 *
 * @param a0 Entity pointer with nested table.
 * @param a1 Table index.
 * @param a2 Processing parameter.
 * @param a3 Processing parameter.
 */
void func_800C4864(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 entry = func_800C4844(a0, a1);
    func_800C443C(entry, a2, a3);
}

/**
 * @brief Process animation: call func_800C438C then func_800C4864.
 *
 * @param a0 Entity pointer (passed as 1st arg to func_800C4864).
 * @param a1 Table index (passed as 2nd arg to func_800C4864).
 * @param a2 Parameter (passed as 3rd arg to func_800C4864).
 * @param a3 Animation ID (passed to func_800C438C, result becomes 4th arg).
 */
void func_800C48A8(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 result = func_800C438C(a3);
    func_800C4864(a0, a1, a2, result);
}

/**
 * @brief Wrapper for func_800C4588.
 */
void func_800C4900(s32 a0, s32 a1, s32 a2) {
    func_800C4588(a0, a1, a2);
}

/**
 * @brief Process animation: call func_800C438C then func_800C4588.
 *
 * @param a0 Entity pointer (passed as 1st arg to func_800C4588).
 * @param a1 Parameter (passed as 2nd arg to func_800C4588).
 * @param a2 Animation ID (passed to func_800C438C, result becomes 3rd arg).
 */
void func_800C4920(s32 a0, s32 a1, s32 a2) {
    s32 result = func_800C438C(a2);
    func_800C4588(a0, a1, result);
}

/**
 * @brief Check callback completion and set done flag (duplicate).
 *
 * Same logic as func_800C430C: calls sndGetEngineState, returns 0 if busy,
 * otherwise sets the byte at entity->0x14 to 1 and returns 2.
 *
 * @param a0 Entity pointer.
 * @return 0 if busy, 2 if done.
 */
s32 func_800C4968(s32 a0) {
    if (sndGetEngineState(a0) != 0) {
        return 0;
    }
    *(u8 *)(*(s32 *)(a0 + 0x14)) = 1;
    return 2;
}

/**
 * @brief Start sound effect and register completion callback.
 *
 * Calls sndCmdE2 to set up the request, sndUploadSampleBank to start
 * the sound with D_800F1B7C as volume, then allocates a handler via
 * func_800B2C58 with func_800C4968 as callback, storing the completion
 * flag pointer.
 *
 * @param a0 Sound request parameter.
 * @param a1 Pointer to completion flag byte.
 */
void func_800C49A8(s32 a0, u8 *a1) {
    u8 *result;
    sndCmdE2(a0);
    sndUploadSampleBank(a0, *(u8 *)D_800F1B7C);
    result = func_800B2C58(func_800C4968);
    *(u8 **)(result + 0x14) = a1;
    *a1 = 0;
}

/**
 * @brief Wrapper for func_800C4538.
 */
void func_800C4A00(s32 a0, s32 a1, s32 a2) {
    func_800C4538(a0, a1, a2);
}

/**
 * @brief Process animation: call func_800C438C then func_800C4538.
 *
 * @param a0 Animation ID (passed to func_800C438C, result becomes 1st arg).
 * @param a1 Entity pointer (passed as 2nd arg to func_800C4538).
 * @param a2 Parameter (passed as 3rd arg to func_800C4538).
 */
void func_800C4A20(s32 a0, s32 a1, s32 a2) {
    s32 result = func_800C438C(a0);
    func_800C4538(result, a1, a2);
}
