/**
 * @file bc_object2.c
 * @brief Battle entity status effects and damage calculation.
 *
 * Handles status effect application, hit probability calculations,
 * damage computation, and entity flag management for the battle system.
 */
#include "common.h"
#include "ability.h"
#include "battle.h"
#include "kernel.h"
#include "gamestate.h"
#include "game.h"
#include "character_stats.h"
#include "psxsdk/libetc.h"
#include "battle/bc_object2.h"
#include "battle/bc_object6.h"
#include "battle/bc_object7.h"

static void func_800A1760(s32 arg0, BattleCharData* arg1);

/**
 * @brief Look up entity ability flags with index-based table lookup.
 *
 * Stores a0 to D_800EE476, reads Renzokuken finisher a0's target info,
 * combines results of func_800B0F9C and func_800B0F7C. Returns combined
 * if bit 15 is set, otherwise returns a1.
 *
 * @param a0 Renzokuken finisher index.
 * @param a1 Default return value if bit 15 not set.
 * @return Combined ability flags (u16) or a1 (u16).
 */
u16 func_8009BAC4(s32 arg0, u16 arg1) {
    s16 result;
    
    D_800ED148.unk132E = arg0;
    result = func_800B0F9C(g_kernel.renzokukenFinishers[arg0].targetInfo) 
           | func_800B0F7C(g_kernel.renzokukenFinishers[arg0].targetInfo);
    
    if (result & BATTLE_ENTITY_FLAG_BIT_15) {
        return result;
    }
    
    return arg1;
}

/**
 * @brief Look up entity ability flags with adjusted index.
 *
 * Reads the target info of junctionable GF a0 - 0x40 and combines
 * results of func_800B0F9C and func_800B0F7C.
 *
 * @param a0 Junctionable GF index plus 0x40.
 * @return Combined ability flags (u16).
 */
u16 func_8009BB3C(s32 arg0) {
    return func_800B0F9C(g_kernel.junctionableGfs[arg0 - 64].targetInfo) 
         | func_800B0F7C(g_kernel.junctionableGfs[arg0 - 64].targetInfo);
}

/**
 * @brief Search entity table for entry with status byte 0xFA.
 *
 * Scans up to 32 entries in D_800ED148 (stride 0x14) checking the byte
 * at offset 0x5C5 for value 0xFA. Returns the index of the first match.
 *
 * @return Index of matching entry (0-31), or 0 if none found.
 */
s32 func_8009BB98(void) {
    s32 i;
    for (i = 0; i < 32; i++) {
        if (D_800ED148.entries[i].unk1 == 250) {
            return i;
        }
    }
}

/**
 * @brief Look up entity status and store it to D_800EE4C0 buffer.
 *
 * Calls func_8009BB98 to get entity index, looks up entry in
 * D_800ED70C (stride 20), copies entry[0] and D_800ED70C[0xD6A]
 * into D_800EE4C0 buffer with command byte 0xF9.
 */
BattleEntry* func_8009BBD0(void) {
    BattleEntry* currentEntry;

    currentEntry = &D_800ED148.entries[func_8009BB98()];
    D_800EE4C0.unk0 = currentEntry->unk0;
    D_800EE4C0.unk1 = 249;
    D_800EE4C0.unk3 = D_800ED148.unk132E;

    return currentEntry;
}

/**
 * @brief Resolve and apply every hit of the current Renzokuken finisher.
 *
 * Stores the finisher's hit count on the first target, then runs one
 * sub-entry of func_8009BBD0's battle entry per hit through func_800A09D0
 * and func_800A5210.
 */
void func_8009BC28(void) {
    SubEntry* subEntry;
    s32 count;
    s32 i;
    
    count = g_kernel.renzokukenFinishers[D_800ED148.unk132E].hitCount;
    subEntry = func_8009BBD0()->subEntries;
    D_800ED148.entities[subEntry->unk0].unkC9 = count;
    
    for (i = 0; i < count; i++, subEntry++) {
        func_800A09D0(subEntry->unk0);
        func_800A5210(subEntry->unk0);
    }
}


void func_8009BCE4(void) { // might be related to renzokuken finishing blow
    s32 i;
    SubEntry* subEntry;

    subEntry = func_8009BBD0()->subEntries;
    for (i = 0; i < D_800ED148.unk1305; i++, subEntry++) {
        func_800A09D0(subEntry->unk0); 
        func_800A5210(subEntry->unk0);
    }
}

s32 func_8009BD60(s32 arg0) {
    if (!(D_800EEBC4 & BATTLE_ENTITY_FLAG_BIT_26)) {
        if ((D_800ED148.entities[arg0].status & 4) || (D_800ED148.entities[arg0].flags & (BATTLE_ENTITY_FLAG_BIT_11 | BATTLE_ENTITY_FLAG_BIT_19 | BATTLE_ENTITY_FLAG_BIT_20))) {
            return 1;
        }
    }
    
    return 0;
}

s32 func_8009BDD0(s32 unused, s32 arg1) {
    if ((D_800ED148.entities[arg1].flags & (ENTITY_FLAG_1 | ENTITY_FLAG_4)) || (D_800EEBBB == 255)) {
        return 1;
    }
    
    return 0;
}

/**
 * @brief Check entity stat against limit and set overflow flag.
 *
 * Reads byte at entity[0xD2] (index a0, stride 0xD0 in D_800ED148),
 * adds D_800EEBBC, and checks if the sum exceeds 0xFF via func_8009B79C.
 * If it does, sets D_800ED148[0x1307] = 1 and sets bit 2 in D_800EE4C0[6].
 * Otherwise clears D_800ED148[0x1307] = 0.
 *
 * @param a0 Entity index (stride 0xD0).
 */
void func_8009BE24(s32 arg0, s32 unused) {
    if (func_8009B79C(D_800ED148.entities[arg0].unkBD[5] + D_800EEBBC, 255)) {
        D_800ED148.unk1307 = 1;
        D_800EE4C0.flags6 |= 2;
    } 
    
    else {
        D_800ED148.unk1307 = 0;
    }
}

s32 func_8009BEA4(s32 arg0, s32 arg1) {
    s32 baseVal;
    s32 result;
    
    if (D_800ED148.entities[arg0].status & 8) {
        D_800EEBBB = D_800EEBBB / 4;
    }
    
    baseVal = D_800EEBBB + (D_800ED148.entities[arg0].unkBD[5] / 2);
    result = baseVal - D_800ED148.entities[arg1].unkBD[6] - D_800ED148.entities[arg1].unkBD[5];

    if (result < 0) {
        result = 0;
    }
    
    return func_8009B79C(result, 100);
}

/**
 * @brief Conditionally XOR masked flag bits.
 *
 * Compares masked versions of newFlags and *flagsPtr. If they differ,
 * returns the masked current flags XORed with masked new flags.
 *
 * @param newFlags New flag value to compare.
 * @param flagsPtr Pointer to current flags word.
 * @param mask Bit mask for comparison.
 * @return Masked current value, XORed with masked newFlags if different.
 */
s32 func_8009BF50(s32 newFlags, s32 *flagsPtr, s32 mask) {
    s32 current = *flagsPtr;
    newFlags &= mask;
    current &= mask;
    if (current != newFlags) {
        current ^= newFlags;
    }
    return current;
}

void func_8009BF70(s32 newFlags, s32 *flagsPtr) {
    s32 current = *flagsPtr;
    if (current != newFlags) {
        s32 masked = current & ~(0xE | 0x300);
        *flagsPtr = masked
                  | func_8009BF50(newFlags, flagsPtr, 0xE)
                  | func_8009BF50(newFlags, flagsPtr, 0x300);
    }
}

s32 func_8009BFE0(s32 arg0, u16* arg1, s32* arg2, s32 arg3) {
    if ((D_800ED148.unk1329 == 0) && (*arg1 & CTRL_FLAG_40) && (arg3 & 1)) {
        return 0;
    }
        
    
    if((*arg2 & BATTLE_ENTITY_FLAG_BIT_25) && (arg3 & CTRL_FLAG_30) != 0) {
        return 0;
    }
    
    if ((*arg2 & BATTLE_ENTITY_FLAG_BIT_10) && (arg3 & CTRL_FLAG_40)) {
            *arg2 = *arg2 & ~BATTLE_ENTITY_FLAG_BIT_10;
            func_800B0600(arg0, BATTLE_ENTITY_FLAG_BIT_10);
    }
    
    *arg1 |= arg3;
    return 1;
}

/**
* @brief Apply a status flag to an entity if not blocked by guards.
*
* Performs cascading guard checks against the proposed flag (a3):
* - If bit 0x800 in a3 is set and a0 >= 3, rejects (returns 0)
* - If bit 0x40 in a1 is set and bit 0x400 in a3 is set, rejects
* - If bit 0x2000000 in *a2 is set and bit 0x4000 in a3 is set, rejects
* If all checks pass, ORs a3 into *a2 and calls func_800B0574.
*
* @param a0 Entity index.
* @param a1 Entity status byte.
* @param a2 Pointer to entity flags word.
* @param a3 Proposed status flag to apply.
* @return 1 if flag was applied, 0 if rejected.
*/
s32 func_8009C090(s32 arg0, s32 arg1, s32* arg2, u32 arg3) {
    s32 a1 = arg1;

    if ((arg3 & BATTLE_ENTITY_FLAG_BIT_11) && (arg0 > 2)) {
        return 0;
    }
    
    if ((a1 & CTRL_FLAG_40) && (arg3 & BATTLE_ENTITY_FLAG_BIT_10)) {
        return 0;
    
    }
    
    if ((*arg2 & BATTLE_ENTITY_FLAG_BIT_25) && (arg3 & BATTLE_ENTITY_FLAG_BIT_14)) {
        return 0;
    }
    
    *arg2 |= arg3;
    func_800B0574(arg0, arg3);
    
    return 1;
}

s32 func_8009C104(s32 unused, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    s32 var_v0;

    if (arg4 == 0) {
        var_v0 = D_800ED148.entities[arg1].status & arg3;
        if (var_v0 != 0) {
            return 0;
        }
    } 
    
    else {
        var_v0 = D_800ED148.entities[arg1].flags & arg3;
        if (var_v0 != 0) {
            return 0;
        }
    }


    if (arg7 != 255) {
        if (D_800ED148.entities[arg1].mentalRes[arg2] >= 200) {
            goto bail;
        }

        if ((arg7 + 300 + (arg5 / 4) - D_800ED148.entities[arg1].mentalRes[arg2] - (arg6 / 4) <= 300) || 
            (arg7 < 250 && func_8009B79C((arg7 + (arg5 / 4) - D_800ED148.entities[arg1].mentalRes[arg2] - (arg6 / 4)) * 255 / 100, 255) == 0)) {
            return 0;
        }
    }

    if (arg4 == 0) {
        return func_8009BFE0(arg1, &D_800ED148.entities[arg1].status, &D_800ED148.entities[arg1].flags, arg3);
    }

    return func_8009C090(arg1, D_800ED148.entities[arg1].status, &D_800ED148.entities[arg1].flags, arg3);
    
    bail:
    return 0;
}

s32 func_8009C300(s32 arg0, s32 arg1) {
    u8 result;
    
    if (arg1 == 0) {
        result = D_800ED148.entities[arg0].unkBD[1];
    } 
    
    else {
        result = D_800ED148.entities[arg0].unkBD[3];
    }
    
    if (D_800ED148.entities[arg0].flags & BATTLE_ENTITY_FLAG_BIT_24) {
        result = 0;
    }
    
    return result;
}

u8 func_8009C390(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s3;
    s32 i;
    s32 mask;
    s32 var_s2;
    s32 var_s5;
    s32 sp20;
    
    var_s2 = 0;
    if (D_800ED148.entities[arg1].unkC9 == 0) { 
        sp20 = D_800ED148.entities[arg1].flags;
        
        if (arg2 == 0) {
            var_s5 = D_800ED148.entities[arg0].unkBD[0];
            temp_s3 = func_8009C300(arg1, 0);
        } 
        
        else {
            var_s5 = D_800ED148.entities[arg0].unkBD[2];
            temp_s3 = func_8009C300(arg1, 1);
        }
        
        mask = 1;
        for (i = 0; i < 7; i++) {
            if (D_800EEBC2 & mask) {
                var_s2 += func_8009C104(arg0, arg1, i, mask, 0, var_s5, temp_s3, D_800EEBBA);
            }

            mask <<= 1;
        }

        mask = 1;
        for (i = 8; i < 40; i++) {
            if (D_800EEBC4 & mask) {
                var_s2 += func_8009C104(arg0, arg1, i, mask, 1, var_s5, temp_s3, D_800EEBBA);
            }

            mask <<= 1;
        }
        
        func_8009BF70(sp20, &D_800ED148.entities[arg1].flags);
    }
    
    return var_s2;
}

/**
 * @brief Look up entity type byte from a battle table.
 * @param id Entity identifier (masked to 16 bits).
 * @return First byte of the resolved table entry.
 */
u8 func_8009C570(u16 arg0) {
    u8 sp10;

    func_800A4FC4(arg0, &sp10);
    return sp10;
}

s32 func_8009C598(s32 arg0, s32 arg1) {
    if (D_800ED148.entities[arg0].status & CTRL_FLAG_40) {
        if (arg1 == 7) {
            return 700;
        }
    }

    return D_800ED148.entities[arg0].elemDef[arg1];
}

s32 func_8009C610(s32 arg0, s32 arg1, s32 arg2) {    
    if (!(D_800ED148.entities[arg0].status & CTRL_FLAG_40)) {
        if (D_800ED148.entities[arg1].status & CTRL_FLAG_40) {
            arg2 = -arg2;
        }
    } 
    
    else if (!(D_800ED148.entities[arg1].status & CTRL_FLAG_40)) {
        arg2 = -arg2;
    }
    
    arg2 = -arg2;
    if (arg2 < 0) {
        D_800EE4C0.unkA |= 1;
        arg2 = ~arg2 + 1;
    }

    return arg2;
}

/**
 * @brief Clamp a damage value to a maximum of 9999.
 * @param val Value to clamp.
 * @return val if < 10000, otherwise 9999.
 */
s32 func_8009C6CC(s32 val) {
    if (val > 9999) {
        val = 9999;
    }

    return val;
}

void func_8009C6E4(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v1;
    s32 temp_v2;
    s32 temp_v3;
    
    D_800EE4C0.unk7 = arg0;
    temp_v1 = D_800EEBBA - D_800ED148.entities[arg1].mentalRes[23];
    if (temp_v1 > 0) {
        temp_v2 = (arg2 * temp_v1) / 100;
        temp_v3 = func_8009C610(arg0, arg1, temp_v2);
        D_800EE4C0.unk14 = func_8009C6CC(temp_v3);
        return;
    }
    
    D_800EE4C0.unk14 = 0;
    D_800EE4C0.unkA |= 1;
}

void func_8009C798(s32 arg0, s32 unused, s32 unused2) {
    s32 var_a2;
    
    if (D_800EE4C0.unkA & 1) {
        var_a2 = ~D_800EE4C0.unk14 + 1;
    } 
    
    else {
        var_a2 = D_800EE4C0.unk14;
    }

    var_a2 += (D_800ED148.entities[arg0].maxHp / 10) * (900 - D_800ED148.entities[arg0].elemDef[2]) / 100;

    
    if (var_a2 < 0) {
        D_800EE4C0.unkA |= 1;
        var_a2 = ~var_a2 + 1;
    } 
    
    else {
        D_800EE4C0.unkA &= 254;
    }
    
    D_800EE4C0.unk7 = arg0;
    D_800EE4C0.unk14 = func_8009C6CC(var_a2);
}

void func_8009C8B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    D_800EEBC4 &= ~BATTLE_ENTITY_FLAG_BIT_26;
    
    if (D_800EEBC4 & BATTLE_ENTITY_FLAG_BIT_15) {
        func_8009C6E4(arg1, arg2, arg4);
        D_800EEBC4 &= ~BATTLE_ENTITY_FLAG_BIT_15;
    }
    
    if (D_800ED148.entities[arg2].flags & BATTLE_ENTITY_FLAG_BIT_22) {
        if (D_800ED148.entities[arg1].controlFlags & BATTLE_ENTITY_FLAG_BIT_12) {
            if (arg0 == 0) {
                func_8009C798(arg1, arg2, arg3);
            }
        }
    }
    
    if (func_8009C390(arg1, arg2, arg0) == 0) {
        if (arg3 == 0) {
            D_800EE4C0.flags6 |= 4;
        }
        
    } 
    
    else if (arg3 == 0) {
        D_800EE4C0.flags5 |= 1;
    }
}

void func_8009CA14(s32 arg0) {
    s32 i;

    if (D_800ED148.actionType != 1) {
        if (D_800ED148.actionType == 2) {
            for(i = 0; i < D_800ED148.actionByte1; i++){
                func_800AF358(arg0, D_800ED148.actionByte0, 1);
            }
        }
    } 
    
    else {
        func_800AF654();
        AddItemToInventory(D_800ED148.actionByte0, D_800ED148.actionByte1);
        func_800A864C();
    }

    D_800ED148.actionType = 0;
    D_800ED148.actionByte1 = 0;
    D_800ED148.actionByte0 = 0;
}

/**
 * @brief Apply a single-stat boost effect from src entity onto dst entity.
 *
 * Clears the queued action; bails if dst already has the 0x800 control flag.
 * Calls @c func_800AF134 with a "type byte" read from past entities[srcIdx]
 * (offset 0xD1 — into the next entity's region) plus two output bytes.
 * On result == 1, queues an actionType=1 message with the two bytes, sets
 * the dst's 0x800 control flag, and renders a formatted message string
 * via @c func_800B0248 chained calls. The "count == 1" branch produces a
 * single-stat phrase; otherwise produces a multi-stat phrase with an extra
 * @c GetKernelMiscText(MISC_TEXT_S) clause. On result 0/2 it shows a generic message.
 *
 * @param srcIdx Source entity slot index.
 * @param dstIdx Target entity slot index.
 */
void func_8009CAD8(s32 arg0, s32 arg1) {
    u8 sp10[8];
    u8 sp18;
    u8 sp19;
    u8* result;

    D_800ED148.actionType = 0;
    if (D_800ED148.entities[arg1].controlFlags & BATTLE_ENTITY_FLAG_BIT_11) {
        func_800A432C(18);
        return;
    }

    switch (func_800AF134(arg1, &sp18, &sp19, D_800ED148.entities[arg0].unkBD[4])) {
        case 1:
            D_800ED148.actionType = 1;
            D_800ED148.actionByte0 = sp18;
            D_800ED148.actionByte1 = sp19;
            D_800ED148.entities[arg1].controlFlags |= BATTLE_ENTITY_FLAG_BIT_11;

            
            if (sp19 == 1) {
                result = func_800B0248(func_800B0248(GetKernelMiscText(MISC_TEXT_STOLE), *GetKernelMiscText(MISC_TEXT_DIGITS), func_800B04A0(sp19, sp10)), *GetKernelMiscText(MISC_TEXT_DIGITS), GetKernelMiscText(MISC_TEXT_GLYPH_A9));
                result = func_800B0248(func_800B0248(result, 7, GetItemName(sp18)), 7, GetKernelMiscText(MISC_TEXT_GLYPH_AA));
                func_800A4320(func_800B02AC(result));
            } 
            
            else {
                result = func_800B0248(func_800B0248(GetKernelMiscText(MISC_TEXT_STOLE), *GetKernelMiscText(MISC_TEXT_DIGITS), func_800B04A0(sp19, sp10)), *GetKernelMiscText(MISC_TEXT_DIGITS), GetKernelMiscText(MISC_TEXT_GLYPH_A9));
                result = func_800B0248(func_800B0248(func_800B0248(result, 7, GetItemName(sp18)), 7, GetKernelMiscText(MISC_TEXT_S)), 7, GetKernelMiscText(MISC_TEXT_GLYPH_AA));
                func_800A4320(func_800B02AC(result));
            }
            break;
            
        case 0:
            func_800A432C(17);
            break;
            
        case 2:
            func_800A432C(18);
            break;
    }
}

/**
 * @brief Conditionally queue a status effect clear command.
 *
 * If D_800EE456 bits 0-1 are clear, queues a battle command
 * to clear status flag 0x4001 on the given entity.
 *
 * @param a0 Entity slot index.
 */
void func_8009CD10(s32 arg0) {
    if (!(D_800ED148.unk130E & 3)) {
        func_8009B924(arg0, 0, (BATTLE_ENTITY_FLAG_BIT_14 | 1));
    }
}

/**
 * @brief Conditionally queue a high-bit status clear command.
 *
 * If D_800EE456 bits 0-1 are clear, queues a battle command
 * to clear status flag 0x800000 on the given entity.
 *
 * @param a0 Entity slot index.
 */
void func_8009CD44(s32 arg0) {
    if (!(D_800ED148.unk130E & 3)) {
        func_8009B924(arg0, 0, BATTLE_ENTITY_FLAG_BIT_23);
    }
}

s32 func_8009CD78(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 var;
    
    if ((D_800ED148.entities[arg1].flags & CTRL_FLAG_20) && (arg3 != 0)) {
        arg3 = arg3 >> 1;
        D_800EE4C0.flags5 |= CTRL_FLAG_10;
    }
    
    if (D_800ED148.entities[arg1].flags & BATTLE_ENTITY_FLAG_BIT_23) {
        arg3 *= 2;
    }
    
    if (D_800ED148.unk1307 != 0) {
        arg3 *= 2;
    }
    
    if (D_800ED148.entities[arg1].status & CTRL_FLAG_40) {
        arg3 = arg3 >> 1;
    }
    
    if (D_800EEBB9 != 0) {
        var = func_8009C570(D_800EEBB9);
        arg3 += arg3 * D_800EEBB8 * (800 - func_8009C598(arg1, var)) / 10000;
    }
    
    func_8009C8B8(0, arg0, arg1, arg2, arg3);
    if (arg3 < 0) {
        D_800EE4C0.flags6 |= 1;
        arg3 = ~arg3 + 1;
    }
    
    return arg3;
}

/**
 * @brief Query battle state 0x21 and add offset 0xEF to the result.
 *
 * @return func_8009B7BC(0x21) + 0xEF.
 */
s32 func_8009CF18(void) {
    return func_8009B7BC(33) + 239;
}


s32 func_8009CF38(s32 attackerIdx, s32 targetIdx, s32 power, u32 type) {
    s32 defense;
    s32 dmg;
    s32 stat, mod, sq;

    defense = func_8009C300(targetIdx, 0);

    if (type < 20) {
        switch (type) {
            case 19:
                defense = 0;
                /* Fallthrough */
            case 0:
                mod = func_8009CF18();
                stat = D_800ED148.entities[attackerIdx].unkBD[0];
                sq = stat * stat / 16 + stat;
                dmg = sq * (265 - defense) / 256 * power / 16 * mod / 256;
                break;

            case 1:
                if (D_800ED148.entities[targetIdx].controlFlags & BATTLE_ENTITY_FLAG_BIT_16) {
                    dmg = 0;
                    D_800EE4C0.flags6 |= 4;
                } 
                
                else {
                    dmg = D_800ED148.entities[targetIdx].currentHp * power / 16;
                }    
                break;

            case 3:
                dmg = D_800ED148.entities[attackerIdx].maxHp * 5;
                break;

            case 16:
                if (targetIdx < 3) {
                    dmg = g_gameState.chars[g_gameState.mainData.partyMembers[targetIdx]].kills * power;
                } 
                
                else {
                    dmg = 0;
                }
                break;
        }
    }

    return func_8009CD78(attackerIdx, targetIdx, power, dmg);
}

s32 func_8009D174(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_8009BD60(arg1) == 0) {
        if ((func_8009BDD0(arg0, arg1) == 0) && (func_8009BEA4(arg0, arg1) == 0)) {
            D_800EE4C0.flags6 |= 4;
            return 0;
        }
        
        func_8009BE24(arg0, arg1);
        return func_8009CF38(arg0, arg1, arg2, arg3);
    }
    return 0;
}

s32 func_8009D228(s32 arg0, s32 arg1, s32 arg2) {
    s32 result1;
    s32 result2;
    s32 var1;
    s32 var2;
    s32 var3;
    s32 var_v1;

    
    if (D_800ED148.unk1292 != D_800ED148.unk1290) {
        D_800ED148.unk1300 = 1;
        D_800EE4C0.unk4 = 255;
    }
    
    else if (D_800ED148.unk1303 != 0) {
        D_800ED148.unk1300 = 1;
        D_800ED148.unk1303 = 0;
        D_800EE4C0.unk4 = 255;
    } 
    
    else {
        D_800ED148.unk1300 = 0;
        if (D_800EE4C0.unk1 == 251) {
            if (!(D_800ED148.entities[arg1].status & 1)) {
                D_800EE4C0.unk4 = 255;
            }
                
            else{
                D_800EE4C0.unk4 = 4;
            }
        }
    }
    
    if (func_8009BD60(arg1) == 0) {
        D_800ED148.unk1307 = 0;
        result1 = func_8009C300(arg1, 0);
        result2 = func_8009CF18();
        
        var_v1 = D_800ED148.entities[arg0].unkBD[0] * D_800ED148.entities[arg0].unkBD[0];
        
        var2 = ((var_v1 / 16) + D_800ED148.entities[arg0].unkBD[0]) * (265 - result1);
        
        var1 = (var2 / 256) * arg2;
        
        var3 = (var1 / 32) * ((D_800ED148.unk1294 / 20) + 2) * result2;
        
        return func_8009CD78(arg0, arg1, arg2, var3 / 256);
    }
    
    return 0;
}

/**
 * @brief Check if entity at index a1 has ability flag bit 2 set.
 *
 * @param a0 Unused.
 * @param a1 Entity index.
 * @return 1 if entity has bit 2 set and global flag is clear, 0 otherwise.
 */
s32 func_8009D420(s32 unused, s32 arg1) {
    if (!(D_800EEBC4 & BATTLE_ENTITY_FLAG_BIT_26)) {
        if(D_800ED148.entities[arg1].status & 4) {
            return 1;
        }
    }
    
    return 0;
}

s32 func_8009D474(s32 unused, s32 arg1) {
    if (!(D_800EEBC4 & BATTLE_ENTITY_FLAG_BIT_26)) {
        if ((D_800ED148.entities[arg1].flags & (BATTLE_ENTITY_FLAG_BIT_21 | BATTLE_ENTITY_FLAG_BIT_11)) || (D_800ED148.entities[arg1].status & 1)) {
            return 1;
        }

        if ((D_800EEBB9 & 8) && (D_800ED148.entities[arg1].flags & BATTLE_ENTITY_FLAG_BIT_13)) {
            return 1;
        }
    }
    
    return 0;
}

s32 func_8009D508(s32 unused, s32 arg1) {
    if (!(D_800EEBC4 & BATTLE_ENTITY_FLAG_BIT_26)) { 
        if (D_800ED148.entities[arg1].flags & BATTLE_ENTITY_FLAG_BIT_21) {
            return 1;
        }
    
        if (D_800ED148.entities[arg1].status & 1) {
            return 1;
        }

        if (D_800ED148.entities[arg1].status & 1 || ((D_800EEBB9 & 8) && (D_800ED148.entities[arg1].flags & BATTLE_ENTITY_FLAG_BIT_13))) {
            return 1;
        }
    }

    return 0;
}

s32 func_8009D594(s32 unused, s32 arg1) {
    Struct_12CC* temp_v0;
    
    if ((D_800EE4C0.unk1 != 247) && (D_800ED148.unk130E & CTRL_FLAG_10)) {
        if (D_800ED148.entities[arg1].flags & CTRL_FLAG_80) {
            temp_v0 = &D_800ED148.array12CC[D_800ED148.unk130B];
            temp_v0->unk0 = D_800EE4C0.unk1;
            temp_v0->unk1 = D_800EE4C0.statusCode;
            temp_v0->unk2 = arg1;
            D_800ED148.unk130B += 1;
            D_800ED148.entities[arg1].controlFlags |= BATTLE_ENTITY_FLAG_BIT_14;
            D_800EE4C0.flags6 |= 4;
            D_800EE4C0.flags5 |= 49;
            return 1;
        }
    }

    D_800ED148.entities[arg1].controlFlags &= ~BATTLE_ENTITY_FLAG_BIT_14;
    return 0;
}

/**
 * @brief Conditionally set control flag bit 0x10 in D_800EE4C0.
 *
 * If bit 2 of D_800EE4C0[6] is clear and the u16 at D_800EE4C0+0x1C
 * equals 0x49, sets bit 0x10 in D_800EE4C0[6].
 */
void func_8009D68C(void) {
    if (!(D_800EE4C0.flags6 & 4) && (D_800EE4C0.statusCode == 73)) {
        D_800EE4C0.flags6 |= CTRL_FLAG_10;
    }
}

s32 func_8009D6C4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (!(D_800ED148.entities[arg1].status & 4) && !(D_800ED148.entities[arg1].flags & BATTLE_ENTITY_FLAG_BIT_11)) {
        switch (arg3) {
            case 11:
                arg0 = (arg2 * 100) - D_800EEBBB;
                break;

            case 12:
                arg0 = D_800ED148.entities[arg1].currentHp - 1;
                break;

            case 13:
                arg0 = ((D_800EEBBF * arg2 / 1000) + 1) * 1000;
                break;

            case 18:
                arg0 = 1;
                break; 
        } 
        
        return arg0;
    }

    return 0;
}

s32 func_8009D7D8(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    s32 var_s0;
    s32 var_a0;
    s32 var_v0_2;
    s32 var_v1;
    s32 temp_v1;

    if (func_8009D594(arg0, arg1) != 0) {
        return 0;
    }

    if (func_8009D420(arg0, arg1) != 0 || func_8009D474(arg0, arg1) != 0) {
        D_800EE4C0.flags6 |= 4;
        return 0;
    }

    var_s0 = func_8009C300(arg1, 1);

    switch (arg3) {
        case 10:
            if ((D_800ED148.entities[arg1].level % D_800EEBBB) != 0) {
                D_800EE4C0.flags6 |= 4;
                return 0;
            }

            goto case_0;
        case 6:
            var_s0 = 0;
            /* Fallthrough */
        case 0: case_0:
            temp_v1 = func_8009CF18();

            var_a0 = (D_800ED148.entities[arg0].unkBD[2] + arg2) * (265 - var_s0);

            var_v0_2 = ((var_a0 / 4)* arg2) / 256;

            var_v1 = var_v0_2 * temp_v1 / 256;

            var_s0 = var_v1;
            if (arg0 > 2) {
                var_s0 = var_v1 >> 1;
            }
            break;

        case 1:
            if (!(D_800ED148.entities[arg1].controlFlags & BATTLE_ENTITY_FLAG_BIT_16)) {
                var_s0 = (D_800ED148.entities[arg1].currentHp * arg2) / 16;
                break;
            } 

            var_s0 = 0;
            D_800EE4C0.flags6 |= 4;
            break;

        case 5:
            var_s0 = 0;
            /* Fallthrough */
        case 2:
        var_s0 = (D_800EEBBD + D_800EEBBE * D_800EEBBF / 10 + arg2) * (265 - var_s0) / 8 * arg2 / 256 * D_800EEBC8 / 100 * (D_800EEBC0 + 100) / 100 * func_8009CF18() / 256;
            func_8009D68C();
            break;    

        case 4:
            if (D_800ED148.entities[arg1].controlFlags & BATTLE_ENTITY_FLAG_BIT_16) {
                var_s0 = 0;
                D_800EE4C0.flags6 |= 4;
                break;
            }

            var_s0 = (D_800ED148.entities[arg1].maxHp * D_800EEBBF) / ((D_800EEBBD + 100) - D_800EEBBE);
            break;

        case 17:
            var_s0 = (g_battleConfig.unkC / 1000) * arg2;
            break;

        default: 
            var_s0 = 0; 
            break;
    }

    if (((D_800ED148.unk130E & 3) == 1) && (var_s0 != 0) && (D_800ED148.entities[arg1].flags & CTRL_FLAG_40)) {
        var_s0 = var_s0 >> 1;
        D_800EE4C0.flags5 |= CTRL_FLAG_20;
    }

    if (D_800ED148.entities[arg1].flags & BATTLE_ENTITY_FLAG_BIT_19) {
        var_s0 = var_s0 >> 1;
    }

    if (D_800EEBB9 != 0) {
        var_s0 = var_s0 * (900 - func_8009C598(arg1, func_8009C570(D_800EEBB9))) / 100;
    }

    func_8009C8B8(1, arg0, arg1, arg2, var_s0);

    if (var_s0 < 0) {
        D_800EE4C0.flags6 |= 1;
        var_s0 = ~var_s0 + 1;
    }

    return var_s0;
}

s32 func_8009DCCC(s32 unused, s32 arg1, s32 arg2) {
    if (D_800ED148.entities[arg1].status & CTRL_FLAG_40) {
        arg2 = -arg2;
    }
    
    if (arg2 < 0) {
        D_800EE4C0.flags6 &= 254;
        arg2 = ~arg2 + 1;
    }
    
    return arg2;
}

void func_8009DD2C(s32 arg0, s32 arg1, u16 sp10, s32 arg3) {
    s32 i;
    s32 mask;
    s32 var_s2;


    if (D_800ED148.entities[arg0].unkC9 == 0) {
        func_8009B878(arg0, &sp10, &D_800EEBC4, 0);
        var_s2 = 0;
        
        mask = 1;
        for(i = 0; i < 7; i++) {
            if ((sp10 & mask) && (D_800ED148.entities[arg0].status & mask)) {
                var_s2 = 1;
            }
            
            mask <<= 1;
        }

        mask = 1;
        for(i = 8; i < 40; i++) {
            if ((arg3 & mask) && (D_800ED148.entities[arg0].flags & mask) && (func_800B0668(arg0, mask) == 0)) {
                var_s2 = 1;
            }
            
            mask <<= 1;
        }

        
        if ((sp10 == 0) && (arg3 == 0)) {
            var_s2 = 1;
        }

        
        if (var_s2 == 0) {
            if (arg1 == 0) {
                D_800EE4C0.flags6 |= 4;
            }
        } 
        
        else if (arg1 == 0) {
            D_800EE4C0.flags5 |= 1;
        }

        func_8009B924(arg0, sp10, arg3);
    }
}

/**
 * @brief Compute and dispatch a battle-action effect value.
 *
 * Returns early (0) if the action is gated by @c func_8009D594. Otherwise
 * sets @c D_800EE4C0.flags6 bit 0x01, calls @c func_8009D508; on failure
 * raises bit 0x04 in @c flags6 and returns 0. Then by mode (@p arg3):
 *
 *   - mode 7: take @c func_8009CF18 as a scale @c cf, average the
 *     attacker's @c unkCF with @p arg2, scale by @p arg2 and @c cf, and
 *     divide by 256 to get the action's effect value @c s1.
 *   - mode 8: scale the target's @c unk2C by @p arg2 and divide by 16.
 *
 * After computing @c s1, if the target has @c flags & 0x40 and @c s1 is
 * non-zero, raise @c D_800EE4C0.flags5 bit 0x20 and halve @c s1. If the
 * target's @c status has bit 0x4 set, clear @c s1 entirely. Finally hand
 * off to @c func_8009DCCC (which returns the final value) and dispatch
 * via @c func_8009DD2C with @c D_800EEBC2 / @c D_800EEBC4 as the status
 * code / flags word, then return the computed @c s1.
 *
 * @param arg0 Attacker entity index (used by @c func_8009D508, the
 *             mode-7 attacker-side scale, and @c func_8009DCCC).
 * @param arg1 Target entity index.
 * @param arg2 Scale value.
 * @param arg3 Mode (7 or 8 produce a non-zero @c s1; other values leave
 *             @c s1 uninitialized, matching the original codegen).
 * @return     The post-dispatch effect value from @c func_8009DCCC.
 */
s32 func_8009DEF0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 s1;
    s32 t;
    s32 cf;

    if (func_8009D594(arg0, arg1)) {
        return 0;
    }

    D_800EE4C0.flags6 |= 1;
    if (func_8009D508(arg0, arg1)) {
        D_800EE4C0.flags6 |= 4;
        return 0;
    }

    switch (arg3) {
        case 7:
            cf = func_8009CF18();
            t = (D_800ED148.entities[arg0].unkBD[2] + arg2) / 2;
            t *= arg2;
            s1 = (t * cf) / 256;
            break;

        case 8:
            s1 = (D_800ED148.entities[arg1].maxHp * arg2) / 16;
            break;
    }

    if ((D_800ED148.entities[arg1].flags & CTRL_FLAG_40) && s1) {
        D_800EE4C0.flags5 |= CTRL_FLAG_20;
        s1 >>= 1;
    }

    if (D_800ED148.entities[arg1].status & 4) {
        s1 = 0;
    }

    s1 = func_8009DCCC(arg0, arg1, s1);
    func_8009DD2C(arg1, arg2, D_800EEBC2, D_800EEBC4);
    
    return s1;
}

s32 func_8009E110(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_s1;
    u8 temp_s0;
    u8 temp_s0_2;

    D_800EE4C0.flags6 |= 1;
    temp_s0 = D_800EEBBB;
    if (func_8009B7BC(100) < temp_s0) {
        switch (arg3) {
            case 14:
                var_s1 = arg2 * 50;
                break;

            case 15:
                var_s1 = (D_800ED148.entities[arg1].maxHp * arg2) / 16;
                break;

            case 9:
                var_s1 = D_800ED148.entities[arg0].maxHp - g_partyData.members[arg0].currentHp;
                break;
        }

        if (((D_800ED148.unk130E & 3) == 2) && (arg0 < 3)) {
            if (g_partyData.members[arg0].characterAbilities & CHAR_ABILITY_MED_DATA) {
                var_s1 *= 2;
            }
        }
        
        var_s1 = func_8009DCCC(arg0, arg1, var_s1);
        temp_s0_2 = D_800EEBBA;
        if (func_8009B7BC(100) < temp_s0_2) {
            func_8009DD2C(arg1, arg2, D_800EEBC2, D_800EEBC4);
        }

        return var_s1;
    }

    D_800EE4C0.flags6 |= 4;
    return 0;
}

s32 func_8009E33C(s32 arg0, s32 arg1, s32 arg2) {
    D_800ED148.unk1329 = 1;
    if (D_800ED148.entities[arg1].status & CTRL_FLAG_40) {
        return func_8009D7D8(arg0, arg1, arg2, 0);
    }
    
    D_800EE4C0.flags6 |= 1;
    
    if (!(D_800ED148.entities[arg1].status & 1)) {
        D_800EE4C0.flags6 |= 5;
        return 0;
    }
    
    if (g_battleConfig.sealedAbilities & SEALED_RESURRECTION) {
        D_800EE4C0.flags6 |= 5;
    }
    
    else {
        D_800ED148.entities[arg1].status &= ~BATTLE_ENTITY_FLAG_BIT_0;
    }
    
    D_800EE4C0.flags5 |= 4;
    return -100000;
}

s32 func_8009E418(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_a1;
    s32 ret;

     if (func_8009D594(arg0, arg1)) {
         return 0;
     }

    ret = func_8009E33C(arg0, arg1, arg2);
    if (ret != -100000) {
        return ret;
    }
    

    var_a1 = D_800ED148.entities[arg1].maxHp / 8;
    if ((D_800EE4C0.unk1 == 4 || D_800EE4C0.unk1 == 13) && arg0 < 3 && g_partyData.members[arg0].characterAbilities & CHAR_ABILITY_MED_DATA) {
        var_a1 = D_800ED148.entities[arg1].maxHp / 4;
    }
    
    if (var_a1 == 0) {
        return 1;
    }
        
    return var_a1;
}

s32 func_8009E528(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret;
    
    if (func_8009D594(arg0, arg1)) {
        return 0;
    }

    ret = func_8009E33C(arg0, arg1, arg2);
    if (ret != -100000) {
        return ret;
    }
    
    if (D_800ED148.entities[arg1].maxHp == 0) {
        return 1;
    }
    
    return D_800ED148.entities[arg1].maxHp;
}

void func_8009E5C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 sp10;
    s32 var_s1;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 var_s2;
    
    if (arg2 == 0) {
        var_s2 = arg1 - arg0;    
        var_s1 = MISC_TEXT_DOWN_BY;
    }
        
    else {
        var_s2 = arg0 - arg1;
        var_s1 = MISC_TEXT_UP_BY;
    }
    
    temp_s0_2 = func_800B0248(func_800B0074(arg3), 7, GetKernelMiscText(MISC_TEXT_APOSTROPHE_S_LEVEL_WENT));
    temp_s1 = func_800B0248(temp_s0_2, 7, GetKernelMiscText(var_s1));
    func_800A4320(func_800B02AC(func_800B0248(temp_s1, *GetKernelMiscText(MISC_TEXT_DIGITS), func_800B04A0(var_s2, &sp10))));
}

s32 func_8009E684(s32 unused, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_a0;
    u8 temp_a1;
    u8 temp_s0;

    if (!(D_800ED148.entities[arg1].controlFlags & BATTLE_ENTITY_FLAG_BIT_15)) {
        temp_s0 = D_800EEBBA;
        
        if (func_8009B15C() < temp_s0) {
            temp_a1 = D_800ED148.entities[arg1].level;
            
            var_a0 = temp_a1 * arg2 / 8; 
            if (var_a0 == 0) {
                var_a0 = 1;
            }

            if (var_a0 > 100) {
                var_a0 = 100;
            }
            
            D_800ED148.entities[arg1].level = var_a0;
            func_8009E5C0(var_a0, temp_a1, arg3, arg1);
            func_800A8430(arg1);
            D_800ED148.unk1318 = 1;
            D_800EE4C0.flags5 |= 1;
        } 
        
        else {
            D_800EE4C0.flags6 |= 4;
        }
    } 
        
    else {
        D_800EE4C0.flags6 |= 4;
    }
   
    return 0;
}

s32 func_8009E7B0(void) {
    s32 var_v0_2;
    u8 temp_v1_2;
    s32 temp_v1_3;
    
    temp_v1_2 = VSync(-1);

    if (temp_v1_2 < 128) {
        var_v0_2 = func_8009B15C();
        
        temp_v1_3 = var_v0_2;
        if (temp_v1_3 < 0) {
            var_v0_2 = temp_v1_3 + 7;
        }
        
        return (temp_v1_3 - ((var_v0_2 >> 3) * 8)) + 1;
    }

    if (temp_v1_2 < 160) {
        return (func_8009B15C() % 98) + 101;
    }

    if (temp_v1_2 < 176) {
        return (func_8009B15C() % 23) + 9;
    }

    if (temp_v1_2 < 192) {
        return (func_8009B15C() % 34) + 66;
    }

    if (temp_v1_2 < 200) {
        var_v0_2 = func_8009B15C();
        
        temp_v1_3 = var_v0_2;
        if (temp_v1_3 < 0) {
            var_v0_2 = temp_v1_3 + 31;
        }
        
        return temp_v1_3 - ((var_v0_2 >> 5) << 5) + 33;
    } 
    
    return func_8009B15C() % 7 + 33;
}

s32 func_8009E95C(void) {
    s32 temp_s0;

    D_800ED148.actionType = 1;
    D_800ED148.actionByte0 = func_8009E7B0();
    D_800ED148.actionByte1 = 1;
    D_800EE4C0.flags5 |= 1;

    temp_s0 = func_800B0248(GetKernelMiscText(MISC_TEXT_GLYPH_A9), 7, GetItemName(D_800ED148.actionByte0));
    func_800A4320(func_800B02AC(func_800B0248(temp_s0, 7, GetKernelMiscText(MISC_TEXT_GLYPH_AA_FOUND))));
    return 0;
}

s32 func_8009EA08(s32 unused, s32 arg1) {
    s32 count;
    s32 index;
    u8 sp10[16];
    
    D_800EE4C0.flags5 |= 1;

    if (!(D_800ED148.entities[arg1].status & 1)) {
        
        count = func_800AF918(arg1, sp10);
        
        if (count != 0) {
            for (index = 0; index < count; index++) {
                D_800ED148.entities[arg1].controlFlags |= BATTLE_ENTITY_FLAG_BIT_17;
            }
        }
    }
    
    if (D_800ED148.unk1322 == 0) {
        func_800A4320(GetKernelMiscText(MISC_TEXT_GF_RECOVERED_HP));
        D_800ED148.unk1322++;
    }
    
    return 0; 
}

/**
 * @brief Apply damage-over-time tick to GF targets and clear pending flag.
 *
 * If the entity's @c controlFlags bit 0x20000 is set, queries the current
 * target list (up to 16) and for each target:
 *   - Scales their @c gfs[].currentHp by @c effectMult % of their battle hp,
 *   - Triggers a battle event via @c func_8002363C,
 *   - Clears bit 1 in the matching itemSlot flag byte.
 *
 * After the pass, if @c flags is negative, the entity is restored from its
 * GF max HP (via @c characterId − 0x40 lookup), and the value is mirrored
 * into @c hpDisplay. The pending bit (0x20000) is then cleared.
 *
 * @param charIdx Battle entity index.
 */
void func_8009EAEC(s32 charIdx) {
    u8 sp10[16];
    s32 count, i, j;
    s32 id, amount;

    if (!(D_800ED148.entities[charIdx].controlFlags & BATTLE_ENTITY_FLAG_BIT_17)) {
        return;
    }

    count = func_800AF918(charIdx, sp10);

    if (count != 0) {
        for (i = 0; i < count; i++) {
            g_gameState.gfs[sp10[i]].currentHp += (D_800ED148.effectMult * g_partyData.gfs[sp10[i]].maxHp) / 100;

            func_8002363C(sp10[i]);

            for (j = 0; j < 16; j++) {
                if (g_partyData.members[charIdx].gfArgs[j].id == sp10[i] + BATTLE_GF_ID_BASE) {
                    g_partyData.members[charIdx].gfArgs[j].flags &= 253;
                    break;
                }
            }
        }

        if (D_800ED148.entities[charIdx].flags & 0x80000000) {
            id = g_partyData.members[charIdx].summoningGfId - 64;
            g_partyData.members[charIdx].summoningCurrentHp = g_partyData.gfs[id].hp;
            D_800ED148.entities[charIdx].hpDisplay = g_partyData.members[charIdx].summoningCurrentHp;
        }
    }
    
    D_800ED148.entities[charIdx].controlFlags &= ~BATTLE_ENTITY_FLAG_BIT_17;
}



s32 func_8009ED2C(s32 arg0) {
    BattleEntityData* temp_s0;
    
    temp_s0 = *D_800ED148.entities[arg0].entityData;
    if((temp_s0->unkF9 == 255) && (temp_s0->unkFA == temp_s0->unkF9)) {
        return 0;
    }
    
    if (func_8009B79C(256 - (D_800ED148.entities[arg0].currentHp * 255 / D_800ED148.entities[arg0].maxHp), 255) != 0) {
        if (func_8009B15C() < 16) {
            D_800ED148.unk1315 = temp_s0->unkFA;
        }
        
        else {
            D_800ED148.unk1315 = temp_s0->unkF9;
        }

        if (markItemPresent(D_800ED148.unk1315) != 0) {
            return 0;
        }
        
    }
        
    else {
        D_800ED148.unk1315 = 255;
    }

    return 1;
}

void func_8009EE44(s32 unused, s32 arg1) {
    u8* temp_s0_2;
    u8* temp_s1_2;

    if (D_800ED148.unk1315 == 255) {
        D_800EE4C0.flags6 |= 4;
        return;
    }

    D_800ED148.entities[arg1].flags |= BATTLE_ENTITY_FLAG_BIT_16;
    D_800EE4C0.flags5 |= 1;
    temp_s0_2 = func_800B0248(GetKernelMiscText(MISC_TEXT_RECEIVED), *GetKernelMiscText(MISC_TEXT_DIGITS), GetKernelMiscText(MISC_TEXT_GLYPH_A9));
    temp_s1_2 = func_800B0248(temp_s0_2, 7, func_80023A54(D_800ED148.unk1315));
    func_800A4320(func_800B02AC(func_800B0248(temp_s1_2, *GetKernelMiscText(MISC_TEXT_DIGITS), GetKernelMiscText(MISC_TEXT_CARD_GLYPH_AA))));
}

s32 func_8009EF64(s32 arg0) {
    s32 result;
    BattleEntityData* curr;

    curr = *D_800ED148.entities[arg0].entityData;
    switch (D_800EE9E8.subEntries[arg0 - 3].unk46) {
        case 0:
            result = curr->unkFB;
            break;

        case 1:
            result = curr->unkFC;
            break;

        case 2:
            result = curr->unkFD;
            break;
    }
    
    if (result == 255) {
        D_800ED148.unk1326 = 0;
        return 0; 
    }
    
    D_800ED148.unk1326 = 1;
    D_800ED148.unk1327 = result;
    D_800ED148.unk1328 = curr->unkFF;
    return 1; 
}

/**
 * @brief Roll whether @p arg0 devours @p arg1.
 *
 * Fails outright when @p arg1 has more HP than @p arg0; otherwise the odds
 * grow with the HP gap. On success the target is flagged, unk1326 is set and
 * the Devour entry's description goes to func_800A4320. On failure unk1328
 * is set to 8.
 *
 * @param arg0 Attacking entity.
 * @param arg1 Target entity.
 * @param unused Attack power (unused).
 * @return D_800ED148.unk1328.
 */
s32 func_8009F040(s32 arg0, s32 arg1, s32 unused) {
    s32 entity0;
    s32 entity1;
    

    entity0 = D_800ED148.entities[arg0].currentHp;
    entity1 = D_800ED148.entities[arg1].currentHp;
    
    if (entity0 >= entity1) {
        if (func_8009B79C(((entity0 - entity1) * 255 / entity0), 255)) {
            D_800ED148.entities[arg1].flags |= BATTLE_ENTITY_FLAG_BIT_16;
            D_800ED148.unk1326 = 1;
            D_800EE4C0.flags5 |= 1;
            
        
            func_800A4320(GetKernelText(g_kernel.devour[D_800ED148.unk1327].descOffset, g_kernel.devourText));
        }
            
        else {
            D_800ED148.unk1326 = 0;
            D_800ED148.unk1328 = 8;
            D_800EE4C0.flags6 |= 4;
        }
    }
        
    else {
        D_800ED148.unk1326 = 0;
        D_800ED148.unk1328 = 8;
        D_800EE4C0.flags6 |= 4;
    }

    return D_800ED148.unk1328;
}

/**
 * @brief Apply Devour entry @p arg1's stat and max HP raises.
 *
 * @param arg0 Party member to raise.
 * @param arg1 Devour entry index.
 */
void func_8009F168(s32 arg0, s32 arg1) {
    u8 temp_s0;
     
    temp_s0 = g_kernel.devour[arg1].raisedStat;
    if (temp_s0 & DEVOUR_RAISE_STR) {
        AddPartyMemberStatBonus(arg0, BATTLE_STAT_STR);
    }

    if (temp_s0 & DEVOUR_RAISE_VIT) {
        AddPartyMemberStatBonus(arg0, BATTLE_STAT_VIT);
    }

    if (temp_s0 & DEVOUR_RAISE_MAG) {
        AddPartyMemberStatBonus(arg0, BATTLE_STAT_MAG);
    }

    if (temp_s0 & DEVOUR_RAISE_SPR) {
        AddPartyMemberStatBonus(arg0, BATTLE_STAT_SPR);
    }

    if (temp_s0 & DEVOUR_RAISE_SPD) {
        AddPartyMemberStatBonus(arg0, BATTLE_STAT_SPD);
    }

    if (temp_s0 & DEVOUR_RAISE_LUCK) {
        AddPartyMemberStatBonus(arg0, BATTLE_STAT_LCK);
    }

    AddPartyMemberMaxHpBonus(arg0, g_kernel.devour[arg1].raisedMaxHp);
}

/**
 * @brief Apply the HP effect of the current Devour entry.
 *
 * The amount is hpAmount sixteenths of @p arg1's max HP. A cure entry runs
 * func_8009DD2C with hpAmount and the entry's statuses, then applies its
 * raises to @p arg1; a damage entry hands both to func_8009C8B8.
 *
 * @param arg0 Acting entity.
 * @param arg1 Entity the effect applies to.
 * @return The HP amount.
 */
s32 func_8009F23C(s32 arg0, s32 arg1) {
    s32 var_s2;
    s32 temp_a3;

    temp_a3 = g_kernel.devour[D_800ED148.unk1327].hpAmount;
    var_s2 = D_800ED148.entities[arg1].maxHp * temp_a3 / 16;
    
    switch (g_kernel.devour[D_800ED148.unk1327].hpMode) {
        case DEVOUR_CURE:
            D_800EE4C0.flags6 |= 1;
            func_8009DD2C(arg1, temp_a3, D_800EEBC2, D_800EEBC4);
            func_8009F168(arg1, D_800ED148.unk1327);
            break;

        case DEVOUR_DAMAGE:
            func_8009C8B8(1, arg0, arg1, temp_a3, var_s2);
            break;
    }
    
    return var_s2;
}

s32 func_8009F350(s32 arg0) {
    s32 val;
    
    val = func_8009B15C();
    D_800EE4C0.unk4 = 5;

    val = (val % 5);

    do {} while(0); // hack
    
    return D_800ED148.entities[arg0].maxHp * (val + 5) / 100;
}

/**
 * @brief Read and clear an entity's pending damage value.
 *
 * Reads a u16 at entity offset 0xDC, clears it, and returns the
 * value right-shifted by 2.
 *
 * @param entityIdx Entity index.
 * @return Pending damage value divided by 4.
 */
s32 func_8009F3F8(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_800ED148.entities[arg0].unkCC / 4;
    D_800ED148.entities[arg0].unkCC = 0;
    return temp_v0;
}

/**
 * @brief Read entity field at offset 0x2C and divide by 5.
 *
 * Indexes into D_800ED148 by a0*208, reads the word at offset 0x2C,
 * and returns the result divided by 10.
 *
 * @param a0 Entity index (stride 208).
 * @return Entity field value divided by 5.
 */
s32 func_8009F428(s32 arg0) {
    return D_800ED148.entities[arg0].maxHp / 10;
}

/**
 * @brief Mark entity for processing and set a control flag.
 *
 * Sets bit 0 in D_800EE4C0[5] and sets bit 0x10000 in the entity's
 * flags word at offset 0x18.
 *
 * @param entityIdx Entity index.
 * @return Always 0.
 */
s32 func_8009F46C(s32 arg0) {
    D_800EE4C0.flags5 |= 1;
    D_800ED148.entities[arg0].flags |= BATTLE_ENTITY_FLAG_BIT_16;
    
    return 0;
}

s32 func_8009F4BC(s32 arg0) {
    if (!(D_800ED148.entities[arg0].status & CTRL_FLAG_40)) {
        D_800EE4C0.flags6 |= 1;
    }

    return D_800ED148.entities[arg0].maxHp / 20;
}

/**
 * @brief Test a bit in the battle flag array at g_gameState+0xD0C.
 *
 * Computes the word index and bit position from the given bit index,
 * then tests whether the corresponding bit is set.
 *
 * @param bitIndex The bit index to test.
 * @return 1 if the bit is set, 0 otherwise.
 */
 
s32 func_8009F52C(s32 arg0) {
    s32 var;
    s32 var2;

    var = arg0 / 32;
    var2 = arg0 % 32;
    
    if ((g_gameState.mainData.array[var] & 1 << var2)) {
        return 1;
    }
    
    return 0;
}

/**
 * @brief Set a bit in the battle flag array at g_gameState+0xD0C.
 *
 * Computes the word index and bit position from the given bit index,
 * then ORs the corresponding bit into the flag array.
 *
 * @param bitIndex The bit index to set.
 */
void func_8009F570(s32 arg0) {
    s32 var;
    s32 var2;
    
    var = arg0 / 32;
    var2 = arg0 % 32; 
    
    g_gameState.mainData.array[var] |= (1 << var2);
}

void func_8009F5B4(s32 arg0) {
    if (!(g_gameState.config.flags & CONFIG_SCAN) && (func_8009F52C(D_800ED148.entities[arg0].comFileId))) {
        D_800EE4C0.flags5 |= 2;
    }

    func_8009F570(D_800ED148.entities[arg0].comFileId);
}

s32 func_8009F65C(s32 arg0, s32 arg1) {
    s32 i;
    BattleEntityData* data;
    
    data = *D_800ED148.entities[arg0].entityData;


    for (i = 0; i < 4; i++) {
        if (arg1 == data->unk104[0][D_800EE9E8.subEntries[arg0 - 3].unk46].sub[i].unk0) {
            return data->unk104[0][D_800EE9E8.subEntries[arg0 - 3].unk46].sub[i].unk1;
        }
    }
    
    return 1;
}

/**
 * @brief Return a spell's draw resist.
 * @param arg0 Magic index.
 * @return g_kernel.magic[arg0].drawResist.
 */
s32 func_8009F6F4(s32 arg0) {
    return g_kernel.magic[arg0].drawResist;
}

s32 func_8009F718(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_s3;
    s32 temp_s4;
    s32 result;
    s32 temp;
    s32 var;
    s32 var2;
    s32 var3;
    
    temp_s4 = func_8009B7BC(32);
    temp_s3 = func_8009F6F4(arg2);
    temp = func_8009F65C(arg1, arg2);
    var = 10;
    
    var2 = D_800ED148.entities[arg0].level - (D_800ED148.entities[arg1].level - var);
    var3 = (var2 >> 1) + temp_s4 + D_800ED148.entities[arg0].unkBD[2];
    result = ((var3 - temp_s3) / 5) - temp;
    
    if (result < 0) {
        result = 0;
    }
    
    if (result > 9) {
        result = 9;
    }
    
    return result;
}

void func_8009F824(void) {
    if (D_800EE4C0.flags6 & 4) {
        if (D_800ED148.entities[D_800ED148.unk12F3].unk89 == 0) {
            D_800EE4C0.unk4 = 9;
        } 
        
        else {
            D_800EE4C0.unk4 = 0;
        }
    }
    
    if ((D_800EE4C0.flags6 & 2) && (D_800EE4C0.unk4 != 255)) {
        D_800EE4C0.unk4 = 6;
    }
    if (!((D_800EE4C0.flags5 & 1) || (D_800EE4C0.flags6 & 4))) {
        if (!(D_800EE4C0.flags6 & 1)) {
            if (D_800EE4C0.unk4 == 0) {
                D_800EE4C0.unk4 = 5;
            }
        } 
            
        else {
            D_800EE4C0.unk4 = 0;
        }
    }
    
    if (D_800EE4C0.unk4 == 255) {
        D_800EE4C0.unk4 = 0;
    }
}

s32 func_8009F930(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_s1;

    func_8009CD10(arg2);
    switch (arg0) {     
        case 10:
            var_s1 = func_8009D228(arg1, arg2, arg3);
            break;

        case 1:
            var_s1 = func_8009D174(arg1, arg2, arg3, 0);
            break;

        case 2:
            var_s1 = func_8009D7D8(arg1, arg2, arg3, 0);
            break;

        case 3:
            var_s1 = func_8009DEF0(arg1, arg2, arg3, 7);
            break;

        case 4:
            var_s1 = func_8009E110(arg1, arg2, arg3, 14);
            break;

        case 5:
            var_s1 = func_8009E418(arg1, arg2, arg3);
            break;

        case 6:
            var_s1 = func_8009E528(arg1, arg2, arg3);
            break;

        case 7:
            var_s1 = func_8009D174(arg1, arg2, arg3, 1);
            break;

        case 8:
            var_s1 = func_8009D7D8(arg1, arg2, arg3, 1);
            break;

        case 22:
            var_s1 = func_8009D7D8(arg1, arg2, arg3, 6);
            break;

        case 9:
            var_s1 = func_8009D174(arg1, arg2, arg3, 0);
            break;

        case 20:
            var_s1 = func_8009D7D8(arg1, arg2, arg3, 4);
            break;

        case 11:
            var_s1 = func_8009D7D8(arg1, arg2, arg3, 2);
            break;

        case 15:
            var_s1 = func_8009D7D8(arg1, arg2, arg3, 5);
            break;

        case 12:
            func_8009F5B4(arg2);
            /* fallthrough */
        case 0:
            var_s1 = 0;
            D_800EE4C0.flags5 |= 1;
            break;

        case 13:
            var_s1 = func_8009E684(arg1, arg2, arg3, 0);
            break;

        case 16:  
            var_s1 = D_800ED148.entities[arg2].maxHp - D_800ED148.entities[arg2].currentHp;
            func_8009E684(arg1, arg2, arg3, 1);
            D_800ED148.entities[arg2].currentHp = D_800ED148.entities[arg2].maxHp - var_s1;
            var_s1 = 0;
            break;

        case 18:
            var_s1 = func_8009D174(arg1, arg2, arg3, 3);
            break;

        case 19:
            var_s1 = func_8009F040(arg1, arg2, arg3);
            break;

        case 21:
            var_s1 = func_8009DEF0(arg1, arg2, arg3, 8);
            break;

        case 17:
            var_s1 = 0;
            func_8009EE44(arg1, arg2);
            break;

        case 23:
            var_s1 = func_8009E95C();
            break;

        case 25:
            var_s1 = func_8009E110(arg1, arg2, arg3, 9);
            break;

        case 24:
            var_s1 = func_8009EA08(arg1, arg2);
            break;

        case 26:
            var_s1 = func_8009D7D8(arg1, arg2, arg3, 10);
            break;

        case 27:
            var_s1 = func_8009D6C4(arg1, arg2, arg3, 11);
            break;

        case 28:
            var_s1 = func_8009D6C4(arg1, arg2, arg3, 12);
            break;

        case 29:
            var_s1 = func_8009D6C4(arg1, arg2, arg3, 13);
            break;

        case 32:
            var_s1 = func_8009E110(arg1, arg2, arg3, 15);
            break;

        case 33:
            var_s1 = func_8009D7D8(arg1, arg2, arg3, 17);
            break;

        case 34:
            var_s1 = func_8009D174(arg1, arg2, arg3, 16);
            break;

        case 35:
            var_s1 = func_8009D6C4(arg1, arg2, arg3, 18);
            break;

        case 36:
            var_s1 = func_8009D174(arg1, arg2, arg3, 19);
            break;

        default:
            var_s1 = 0;
            break;      
    }

    func_8009CD44(arg2);
    return var_s1;
}

/**
 * @brief Store a command byte to entity data.
 *
 * Stores the full command value at D_800ED148[0x130E], then stores the
 * low 2 bits at entity[0x99] where the entity index is read from
 * D_800ED148[0x12F3].
 *
 * @param cmd Command byte value.
 */
void func_8009FCF4(u8 arg0) {
    D_800ED148.unk130E = arg0;
    D_800ED148.entities[D_800ED148.unk12F3].unk89 = arg0 & 3;
}

/**
 * @brief Compute the current spell's damage.
 *
 * Applies the spell's attack flags and hit animation, then returns
 * func_8009F930 for its attack type and power.
 *
 * @param arg0 Target entity.
 * @param arg1 Acting entity.
 * @return func_8009F930's result.
 */
s32 func_8009FD28(s32 arg0, s32 arg1) {
    u8 var;

    func_8009FCF4(g_kernel.magic[D_800EE4C0.statusCode].attackFlags);
    var = g_kernel.magic[D_800EE4C0.statusCode].power;
    D_800EE4C0.unk4 = g_kernel.magic[D_800EE4C0.statusCode].hitAnimation;
    return func_8009F930(g_kernel.magic[D_800EE4C0.statusCode].attackType, arg1, arg0, var);
}

/**
 * @brief Check if a value is at least 20.
 * @param val Value to test.
 * @return 1 if val >= 20, 0 otherwise.
 */
s32 func_8009FDD4(s32 val) {
    if(val >= 20) {
        return 1;
    }
    
    return 0;
}

/**
 * @brief Compute an entity table offset from a byte field.
 *
 * Looks up byte at offset 0xDA in entity a0's table entry (stride 208),
 * then returns (a1 * 4 - 1) + that byte value.
 *
 * @param a0 Entity index.
 * @param a1 Multiplier input.
 * @return Computed offset value.
 */
s32 func_8009FDE0(s32 arg0, s32 arg1) {
    s32 result;
    
    result = (arg1 * 4) - 1;
    return result + D_800ED148.entities[arg0].crisisLevel;
}

/**
 * @brief Load the current action's element, status and hit parameters.
 *
 * Fills D_800EEBB8..D_800EEBC4 from the kernel entry of the action type in
 * D_800EE4C0.unk1; other action types use the actor's own battle stats and
 * weapon.
 *
 * @param arg0 Acting entity.
 */
void func_8009FE14(s32 arg0) {
    s32 index;

    D_800EEBBB = 255;
    D_800EEBBC = 0;
    D_800EEBB8 = 0;

    switch (D_800EE4C0.unk1) {
        case 239:
            D_800EEBB8 = g_kernel.duel[D_800EE4C0.statusCode].elementPercent;
            D_800EEBB9 = g_kernel.duel[D_800EE4C0.statusCode].element;
            D_800EEBBA = g_kernel.duel[D_800EE4C0.statusCode].statusAccuracy;
            D_800EEBC2 = g_kernel.duel[D_800EE4C0.statusCode].status1;
            D_800EEBC4 = g_kernel.duel[D_800EE4C0.statusCode].status2;
            break;

        case 241:
        {
            s32 val_min = 65530;
            s32 val_max = 65532;
            if ((D_800EE4C0.statusCode <= val_max) && (D_800EE4C0.statusCode >= val_min)) {
                D_800EEBB8 = 0;
                D_800EEBB9 = 0;
                D_800EEBBA = 0;
                D_800EEBC2 = 0;
                D_800EEBC4 = 0;
            }

            else { 
                D_800EEBB8 = g_kernel.duel[D_800EE4C0.statusCode].elementPercent;
                D_800EEBB9 = g_kernel.duel[D_800EE4C0.statusCode].element;
                D_800EEBBA = g_kernel.duel[D_800EE4C0.statusCode].statusAccuracy;
                D_800EEBC2 = g_kernel.duel[D_800EE4C0.statusCode].status1;
                D_800EEBC4 = g_kernel.duel[D_800EE4C0.statusCode].status2;
            }
            break;
        }

        case 240:
        case 244:
        case 245:
            D_800EEBC0 = 0;
            D_800EEBBB = g_kernel.nonJunctionableGfAttacks[D_800EE4C0.statusCode].levelModifier;
            D_800EEBB9 = g_kernel.nonJunctionableGfAttacks[D_800EE4C0.statusCode].element;
            D_800EEBBA = g_kernel.nonJunctionableGfAttacks[D_800EE4C0.statusCode].statusAccuracy;
            D_800EEBC2 = g_kernel.nonJunctionableGfAttacks[D_800EE4C0.statusCode].status1;
            D_800EEBC4 = g_kernel.nonJunctionableGfAttacks[D_800EE4C0.statusCode].status2;
            break;

        case 254:
            D_800EEBC0 = g_partyData.gfs[D_800EE4C0.statusCode - 64].sumMagBonus;
            D_800EEBB9 = g_kernel.junctionableGfs[D_800EE4C0.statusCode - 64].element;
            D_800EEBBA = g_kernel.junctionableGfs[D_800EE4C0.statusCode - 64].statusAccuracy;
            D_800EEBC2 = g_kernel.junctionableGfs[D_800EE4C0.statusCode - 64].status1;
            D_800EEBC4 = g_kernel.junctionableGfs[D_800EE4C0.statusCode - 64].status2;
            break;

        case 7:  
        case 23 ... 27: 
        case 29 ... 34: 
        case 38: 
            D_800EEBB9 = g_kernel.commandAbilityData[D_800EE4C0.statusCode].element;
            D_800EEBBA = g_kernel.commandAbilityData[D_800EE4C0.statusCode].statusAccuracy;
            D_800EEBC2 = g_kernel.commandAbilityData[D_800EE4C0.statusCode].status1;
            D_800EEBC4 = g_kernel.commandAbilityData[D_800EE4C0.statusCode].status2;
            break;

        case 2:
        case 6:
        case 16:
        case 247:
            D_800EEBB9 = g_kernel.magic[D_800EE4C0.statusCode].element;
            D_800EEBBA = g_kernel.magic[D_800EE4C0.statusCode].statusAccuracy;
            D_800EEBC2 = g_kernel.magic[D_800EE4C0.statusCode].status1;
            D_800EEBC4 = g_kernel.magic[D_800EE4C0.statusCode].status2;
            break;

        case 19:
            D_800EEBB8 = g_kernel.rinoaLimitBreaks[D_800EE4C0.unk3].elementPercent;
            D_800EEBB9 = g_kernel.rinoaLimitBreaks[D_800EE4C0.unk3].element;
            D_800EEBBA = g_kernel.rinoaLimitBreaks[D_800EE4C0.unk3].statusAccuracy;
            D_800EEBC2 = g_kernel.rinoaLimitBreaks[D_800EE4C0.unk3].status1;
            D_800EEBC4 = g_kernel.rinoaLimitBreaks[D_800EE4C0.unk3].status2;
            break;

        case 17:
        case 18:
        case 20:
        case 21:
        case 22:
            D_800EEBB8 = g_kernel.temporaryCharacterLimitBreaks[D_800EE4C0.statusCode].elementPercent;
            D_800EEBB9 = g_kernel.temporaryCharacterLimitBreaks[D_800EE4C0.statusCode].element;
            D_800EEBBA = g_kernel.temporaryCharacterLimitBreaks[D_800EE4C0.statusCode].statusAccuracy;
            D_800EEBC2 = g_kernel.temporaryCharacterLimitBreaks[D_800EE4C0.statusCode].status1;
            D_800EEBC4 = g_kernel.temporaryCharacterLimitBreaks[D_800EE4C0.statusCode].status2;
            break;

        case 15:
            D_800EEBB9 = g_kernel.blueMagic[D_800EE4C0.statusCode].element;
            D_800EEBBA = g_kernel.blueMagic[D_800EE4C0.statusCode].statusAccuracy;
            index = func_8009FDE0(arg0, D_800EE4C0.statusCode);
            D_800EEBC2 = g_kernel.blueMagicParams[index].status1;
            D_800EEBC4 = g_kernel.blueMagicParams[index].status2;
            D_800EEBBB = g_kernel.blueMagicParams[index].hitRate;
            D_800EEBBC = g_kernel.blueMagic[D_800EE4C0.statusCode].critBonus;
            break;

        case 14:
        case 237:
        case 238:
            D_800EEBB8 = g_kernel.shot[D_800ED148.unk1324].elementPercent;
            D_800EEBB9 = g_kernel.shot[D_800ED148.unk1324].element;
            D_800EEBBA = g_kernel.shot[D_800ED148.unk1324].statusAccuracy; 
            D_800EEBC2 = g_kernel.shot[D_800ED148.unk1324].status1;
            D_800EEBC4 = g_kernel.shot[D_800ED148.unk1324].status2;
            D_800EEBBC = g_kernel.shot[D_800ED148.unk1324].critBonus;
            break;

        case 4:
        case 13:
            D_800EEBBB = g_kernel.battleItems[D_800EE4C0.statusCode].hitRate;
            D_800EEBB9 = g_kernel.battleItems[D_800EE4C0.statusCode].element;
            D_800EEBBA = g_kernel.battleItems[D_800EE4C0.statusCode].statusAccuracy;
            D_800EEBC2 = g_kernel.battleItems[D_800EE4C0.statusCode].status1;
            D_800EEBC4 = g_kernel.battleItems[D_800EE4C0.statusCode].status2;
            break;

        case 8:
        case 236:
            D_800EEBB9 = g_kernel.enemyAttacks[D_800EE4C0.statusCode].element;
            D_800EEBBA = g_kernel.enemyAttacks[D_800EE4C0.statusCode].statusAccuracy; 
            D_800EEBC2 = g_kernel.enemyAttacks[D_800EE4C0.statusCode].status1;       
            D_800EEBC4 = g_kernel.enemyAttacks[D_800EE4C0.statusCode].status2;
            D_800EEBBB = g_kernel.enemyAttacks[D_800EE4C0.statusCode].hitRate;
            D_800EEBBC = g_kernel.enemyAttacks[D_800EE4C0.statusCode].critBonus;
            break;

        case 0:
            switch (D_800EE4C0.statusCode) {
            case 10:
                D_800EEBB9 = 0;    
                D_800EEBBA = 200;
                D_800EEBC2 = g_kernel.devour[D_800ED148.unk1327].status1;
                D_800EEBC4 = g_kernel.devour[D_800ED148.unk1327].status2;
                break;

            case 8:
                D_800EEBB9 = 0;
                D_800EEBBA = 255;
                D_800EEBC2 = 1;
                D_800EEBC4 = 0;
                break;
            }
            break;

        case 249:
            D_800EEBB8 = g_kernel.renzokukenFinishers[D_800EE4C0.unk3].elementPercent;
            D_800EEBB9 = g_kernel.renzokukenFinishers[D_800EE4C0.unk3].element;
            D_800EEBBA = g_kernel.renzokukenFinishers[D_800EE4C0.unk3].statusAccuracy;
            D_800EEBC2 = g_kernel.renzokukenFinishers[D_800EE4C0.unk3].status1;
            D_800EEBC4 = g_kernel.renzokukenFinishers[D_800EE4C0.unk3].status2;
            break;

        case 251:
            D_800EEBB9 = 0;
            D_800EEBBA = 0;
            D_800EEBC2 = 0;
            D_800EEBC4 = 0;
            break;

        default:
            D_800EEBB8 = D_800ED148.entities[arg0].unkC6;
            D_800EEBB9 = D_800ED148.entities[arg0].unkC5;
            D_800EEBBA = D_800ED148.entities[arg0].unkB8[2];
            D_800EEBC2 = D_800ED148.entities[arg0].hitStatus1;
            D_800EEBC4 = D_800ED148.entities[arg0].unk20;
            D_800EEBBB = D_800ED148.entities[arg0].unkBD[7];
            D_800EEBBC = g_kernel.weapons[g_partyData.members[arg0].weaponId].critBonus;
            break;
    }
}

s32 func_800A085C(void) {
    s32 i;
    u16 total = 0;
    s32 count = 0;

    for (i = 0; i < 16; i++) {
        if (g_gameState.gfs[i].unlocked & 1) {
            count++;
            total += g_partyData.gfs[i].level;
        }
    }

    return total / count;
}

u8 func_800A08C0(void) {
    u8 var_v0;

    var_v0 = g_gameState.chocobo.bokoLevel;
    if (var_v0 == 0) {
        return 1;
    }
    
    return var_v0;
}

void func_800A08E0(s32 unused, s32 unused2) {
    u8 temp_a0;

    if (D_800ED148.unk1319 != 255) {
        temp_a0 = D_800EE4C0.flags6 & 63;
    
        switch (D_800ED148.unk1319) {
            case 0:
                D_800EE4C0.flags6 = temp_a0;
                break;

            case 1:
                D_800EE4C0.flags6 = temp_a0 | CTRL_FLAG_40;;
                break;

            case 2:
                D_800EE4C0.flags6 = temp_a0 | CTRL_FLAG_80;
                break;
        }
        
        D_800EE4C0.unk4 = 22;
        D_800EE4C0.flags6 |= 8;
    }
}

/**
 * @brief Apply 1.5x multiplier to battle control value if entity has status bit 0x20.
 *
 * If the entity at entityIdx has status bit 0x20 set, multiplies
 * the word at D_800EE4C0[0xC] by 3/2 (rounds down).
 *
 * @param entityIdx Index into the battle entity array.
 */
void func_800A0978(s32 arg0) {
    if (D_800ED148.entities[arg0].status & CTRL_FLAG_20) {
        D_800EE4C0.unkC = (D_800EE4C0.unkC * 3) / 2;
    }
}

/**
 * @brief Resolve one hit of the current action on @p arg0.
 *
 * Resets the action result in D_800EE4C0, loads the attack data of the
 * action type from its kernel entry, computes the damage, applies the
 * command modifiers and hands the result to func_800A2724.
 *
 * @param arg0 Target entity.
 */
void func_800A09D0(s32 arg0) {
    s32 temp_s4;
    u8 var_a0;
    u8 var_s3;

    D_800ED148.entities[arg0].controlFlags &= ~BATTLE_ENTITY_FLAG_BIT_14;
    if (D_800ED148.entities[arg0].unkC9 != 0) {
        D_800ED148.entities[arg0].unkC9--;
    }

    D_800ED148.unk1329 = 0;
    D_800ED148.unk12F3 = arg0;
    func_8009FCF4(3);
    D_800EE4C0.unk18  = 0;
    D_800EE4C0.unk20  = 0;
    D_800EE4C0.unkA   = 0;
    D_800EE4C0.unk9   = 0;
    D_800EE4C0.unk14  = 0;
    D_800EE4C0.unk8   = 0;
    D_800EE4C0.unk4   = 0;
    D_800EE4C0.unk10  = 0;
    D_800EE4C0.unk1E  = 0;
    D_800EE4C0.flags6 = 0;
    D_800EE4C0.flags5 = 0;
    D_800EE4C0.unkC   = 0;
    D_800EE4C0.unk7   = 255;
    temp_s4 = D_800EE4C0.unk0;
    func_8009FE14(temp_s4);

    switch (D_800EE4C0.unk1) {
        case 0:        
            D_800ED148.unk12F5 = 1;
            switch (D_800EE4C0.statusCode) {
                case 10:
                    D_800EE4C0.unkC = func_8009F23C(temp_s4, arg0);
                    break;

                case 8:
                    D_800EE4C0.unkC = func_8009E418(temp_s4, arg0, 0);
                    break;

                case 4:
                    D_800EE4C0.unkC = func_8009F4BC(arg0);
                    break;

                case 2:
                    D_800EE4C0.unkC = func_8009F350(arg0);
                    break;

                case 5:
                    D_800EE4C0.unkC = func_8009F3F8(arg0);
                    break;

                case 6:
                    D_800EE4C0.unkC = func_8009F428(arg0);
                    break;

                case 7:
                    D_800EE4C0.unkC = func_8009F46C(arg0);
                    break;

                case 3:
                    D_800EE4C0.flags5 |= 1;
                    D_800EE4C0.unk4 = D_800EE4C0.unk2;
                    break;         
            }

        default:         
            break;

        case 5:        
        case 11:        
        case 250:       
            D_800ED148.unk1300 = 1;
            break;

        case 239:       
            D_800ED148.unk1300 = 0;
            goto not_another_goto;

        case 241:       
            switch (D_800EE4C0.statusCode) {     
            case 65530:
                D_800ED148.unk1300 = 1;
                D_800EE4C0.flags5 |= 1;
                break;

            case 65532:
                D_800EE4C0.unk7 = temp_s4;
                D_800ED148.unk1300 = 0;
                D_800EE4C0.flags5 |= 1;
                D_800EE4C0.unk9 |= 1;
                break;

            default:    
                D_800ED148.unk1300 = 1;
                goto not_another_goto;
            }       
            break;
            not_another_goto:
            func_8009FCF4(g_kernel.duel[D_800EE4C0.statusCode].attackFlags);
            var_s3 = g_kernel.duel[D_800EE4C0.statusCode].power;

            D_800EE4C0.unk4 = g_kernel.duel[D_800EE4C0.statusCode].hitAnimation;
            D_800EE4C0.unkC = func_8009F930(g_kernel.duel[D_800EE4C0.statusCode].attackType, temp_s4, arg0, var_s3);
            break;

        case 12:        
            func_8009CAD8(temp_s4, arg0);
            /* fallthrough */
        case 1:        
        case 28:
            if (D_800ED148.entities[temp_s4].comFileId != 0 && D_800ED148.entities[temp_s4].comFileId != 6) {
                func_8009FCF4(0);
                var_s3 = g_kernel.weapons[g_partyData.members[temp_s4].weaponId].power;
                D_800EE4C0.unk4 = 4;
                var_a0 = g_kernel.weapons[g_partyData.members[temp_s4].weaponId].attackType;
                D_800EE4C0.unkC = func_8009F930(var_a0, temp_s4, arg0, var_s3);
            } 

            else {
                D_800ED148.unk1300 = 1;
            }

            func_800A0978(temp_s4);
            break;

        case 29:       
            func_8009FCF4(g_kernel.commandAbilityData[D_800EE4C0.statusCode].attackFlags);
            var_s3 = g_kernel.commandAbilityData[D_800EE4C0.statusCode].power;
            D_800EE4C0.unk4 = g_kernel.commandAbilityData[D_800EE4C0.statusCode].hitAnimation;
            var_a0 = g_kernel.commandAbilityData[D_800EE4C0.statusCode].attackType;
            D_800EE4C0.unkC = func_8009F930(var_a0, temp_s4, arg0, var_s3);
            break;

        case 6:        
            switch (D_800EE4C0.unk3) {           
            case 9:     
                D_800EE4C0.unkC = (func_8009FD28(arg0, temp_s4) * (func_8009B15C() + 10)) / 150;
                break;

            case 10:    
                D_800EE4C0.unkC = 0;
                D_800EE4C0.flags5 |= 1;
                break;
            }
            break;

        case 244:       
            if (D_800ED148.unk1321 != 0) {
                D_800EEBBF = func_800A08C0();
            } 

            else {
            case 38:   
            case 240:   
            case 245:   
                D_800EEBBF = func_800A085C();
            }

            D_800EEBC8 = 100;
            D_800EEBBD = g_kernel.nonJunctionableGfAttacks[D_800EE4C0.statusCode].powerModifier;
            D_800EEBBE = g_kernel.nonJunctionableGfAttacks[D_800EE4C0.statusCode].levelModifier;
            func_8009FCF4(g_kernel.nonJunctionableGfAttacks[D_800EE4C0.statusCode].attackFlags);
            var_s3 = g_kernel.nonJunctionableGfAttacks[D_800EE4C0.statusCode].power;
            D_800EE4C0.unk4 = g_kernel.nonJunctionableGfAttacks[D_800EE4C0.statusCode].hitAnimation;
            var_a0 = g_kernel.nonJunctionableGfAttacks[D_800EE4C0.statusCode].attackType;
            D_800EE4C0.unkC = func_8009F930(var_a0, temp_s4, arg0, var_s3);
            break;

        case 246:       
            D_800ED148.entities[arg0].status |= 1;
            D_800EE4C0.unkC = 0;
            D_800EE4C0.flags5 |= 1;
            break;

        case 2:        
        case 16:       
        case 247:       
            D_800EE4C0.unkC = func_8009FD28(arg0, temp_s4);
            break;

        case 19:       
            func_8009FCF4(g_kernel.rinoaLimitBreaks[D_800EE4C0.unk3].attackFlags);
            var_s3 = g_kernel.rinoaLimitBreaks[D_800EE4C0.unk3].power;
            D_800EE4C0.unk4 = g_kernel.rinoaLimitBreaks[D_800EE4C0.unk3].hitAnimation;
            var_a0 = g_kernel.rinoaLimitBreaks[D_800EE4C0.unk3].attackType;
            D_800EE4C0.unkC = func_8009F930(var_a0, temp_s4, arg0, var_s3);
            break;

        case 17:       
        case 18:       
        case 20:       
        case 21:       
        case 22:       
            func_8009FCF4(g_kernel.temporaryCharacterLimitBreaks[D_800EE4C0.statusCode].attackFlags);
            var_s3 = g_kernel.temporaryCharacterLimitBreaks[D_800EE4C0.statusCode].power;
            D_800EE4C0.unk4 = g_kernel.temporaryCharacterLimitBreaks[D_800EE4C0.statusCode].hitAnimation;
            var_a0 = g_kernel.temporaryCharacterLimitBreaks[D_800EE4C0.statusCode].attackType;
            D_800EE4C0.unkC = func_8009F930(var_a0, temp_s4, arg0, var_s3);
            break;

        case 15:        
            func_8009FCF4(g_kernel.blueMagic[D_800EE4C0.statusCode].attackFlags);
            var_s3 = g_kernel.blueMagicParams[func_8009FDE0(temp_s4, D_800EE4C0.statusCode)].power;
            D_800EE4C0.unk4 = g_kernel.blueMagic[D_800EE4C0.statusCode].hitAnimation;
            var_a0 = g_kernel.blueMagic[D_800EE4C0.statusCode].attackType;
            D_800EE4C0.unkC = func_8009F930(var_a0, temp_s4, arg0, var_s3);
            break;

        case 4:        
        case 13:        
            func_8009FCF4(g_kernel.battleItems[D_800EE4C0.statusCode].attackFlags);
            var_s3 = g_kernel.battleItems[D_800EE4C0.statusCode].power;
            D_800EE4C0.unk4 = g_kernel.battleItems[D_800EE4C0.statusCode].hitAnimation;
            var_a0 = g_kernel.battleItems[D_800EE4C0.statusCode].attackType;
            D_800EE4C0.unkC = func_8009F930(var_a0, temp_s4, arg0, var_s3);
            break;

        case 7:        
        case 23 ... 27:             
        case 30 ... 34:           
            func_8009FCF4(g_kernel.commandAbilityData[D_800EE4C0.statusCode].attackFlags);
            var_s3 = g_kernel.commandAbilityData[D_800EE4C0.statusCode].power;
            D_800EE4C0.unk4 = g_kernel.commandAbilityData[D_800EE4C0.statusCode].hitAnimation;
            var_a0 = g_kernel.commandAbilityData[D_800EE4C0.statusCode].attackType;
            D_800EE4C0.unkC = func_8009F930(var_a0, temp_s4, arg0, var_s3);
            break;

        case 14:        
            D_800ED148.unk1300 = 1;
            D_800EE4C0.unk4 = 0;
            D_800ED148.unk12F5 = 1;
            goto ohno_plz_halp;

        case 238:       
            D_800ED148.unk1300 = 0;
            if (D_800ED148.entities[arg0].status & 1) {
                D_800EE4C0.unk4 = g_kernel.shot[D_800ED148.unk1324].hitAnimation;
            } 

            else {
                D_800EE4C0.unk4 = 0;
            }

            ohno_plz_halp:
            D_800EE4C0.unkC = 0;
            D_800EE4C0.flags5 |= 1;
            break;

        case 237:       
            D_800ED148.unk1300 = 1;
            func_8009FCF4(g_kernel.shot[D_800ED148.unk1324].attackFlags);
            var_s3 = g_kernel.shot[D_800ED148.unk1324].power;
            D_800EE4C0.unk4 = g_kernel.shot[D_800ED148.unk1324].hitAnimation;
            var_a0 = g_kernel.shot[D_800ED148.unk1324].attackType;
            D_800EE4C0.unkC = func_8009F930(var_a0, temp_s4, arg0, var_s3); 
            break;

        case 8:        
        case 236:       
            func_8009FCF4(g_kernel.enemyAttacks[D_800EE4C0.statusCode].attackFlags);
            var_s3 = g_kernel.enemyAttacks[D_800EE4C0.statusCode].power;
            D_800EE4C0.unk4 = g_kernel.enemyAttacks[D_800EE4C0.statusCode].hitAnimation;
            var_a0 = g_kernel.enemyAttacks[D_800EE4C0.statusCode].attackType;
            D_800EE4C0.unkC = func_8009F930(var_a0, temp_s4, arg0, var_s3);
            break;

        case 252:       
            D_800EE4C0.flags5 |= 1;
            break;

        case 254:       
            if (D_800ED148.unk131E != 0) {
                D_800EEBBD = g_kernel.junctionableGfs[D_800EE4C0.statusCode - 64].powerModifier;
                D_800EEBBE = g_kernel.junctionableGfs[D_800EE4C0.statusCode - 64].levelModifier;
                D_800EEBBF = g_partyData.gfs[D_800EE4C0.statusCode - 64].level;
                func_8009FCF4(g_kernel.junctionableGfs[D_800EE4C0.statusCode - 64].attackFlags);
                var_s3 = g_kernel.junctionableGfs[D_800EE4C0.statusCode - 64].power;
                D_800EE4C0.unk4 = g_kernel.junctionableGfs[D_800EE4C0.statusCode - 64].hitAnimation;
                var_a0 = g_kernel.junctionableGfs[D_800EE4C0.statusCode - 64].attackType;
                D_800EE4C0.unkC = func_8009F930(var_a0, temp_s4, arg0, var_s3); 
                break; 
            }       
            break;

        case 249:       
            D_800ED148.unk1300 = 0;
            func_8009FCF4(g_kernel.renzokukenFinishers[D_800EE4C0.unk3].attackFlags);
            var_s3 = g_kernel.renzokukenFinishers[D_800EE4C0.unk3].power;
            D_800EE4C0.unk4 = g_kernel.renzokukenFinishers[D_800EE4C0.unk3].hitAnimation;
            var_a0 = g_kernel.renzokukenFinishers[D_800EE4C0.unk3].attackType;
            D_800EE4C0.unkC = func_8009F930(var_a0, temp_s4, arg0, var_s3); 
            break;

        case 251:       
            var_s3 = g_kernel.characters[g_gameState.chars[g_gameState.mainData.partyMembers[temp_s4]].characterId].renzokukenHitPower;
            goto wait_oh_god_make_it_stop;

        case 243:       
        case 248:       
        case 253:       
            var_s3 = g_kernel.weapons[g_partyData.members[temp_s4].weaponId].power;
            wait_oh_god_make_it_stop:
            func_8009FCF4(0);
            D_800EE4C0.unk4 = 4;
            if (func_8009FDD4(D_800ED148.unk1294) != 0) {
                D_800EE4C0.flags6 |= 2;
            }

            D_800EE4C0.unkC = func_8009F930(10, temp_s4, arg0, var_s3);
            func_800A0978(temp_s4);
            break;   
    }

    if ((D_800EE4C0.unk1 == 243) || (D_800EE4C0.unk1 == 28)) {
        D_800EE4C0.unkC *= 3;
    }

    if (D_800ED148.entities[temp_s4].flags & BATTLE_ENTITY_FLAG_BIT_25) {
        if (D_800EE4C0.unk1 == 2) {
            D_800EE4C0.unkC *= 5;
        }
    }

    if (D_800ED148.unk1319 != 255) {
        D_800EE4C0.unkC = D_800EE4C0.unkC / 2;
    }

    func_8009F824();
    D_800EE4C0.unkC = func_8009B7F4(D_800EE4C0.unkC, arg0);
    func_800A08E0(temp_s4, arg0);
    func_800A2724(arg0, D_800EE4C0.unkC, &D_800EE4C0.flags6, &D_800EE4C0.flags5, D_800EE4C0.unk0, &D_800EE4C0.unk4, &D_800EE4C0.unk1E, &D_800EE4C0.unk10, 0);

    if (D_800EE4C0.unk7 != 255) {
        func_800A2724(temp_s4, D_800EE4C0.unk14, &D_800EE4C0.unkA, &D_800EE4C0.unk9, D_800EE4C0.unk0, &D_800EE4C0.unk8, &D_800EE4C0.unk20, &D_800EE4C0.unk18, 1);
    }
}

/**
 * @brief Grey out or restore a party member's Magic, GF and Draw lines.
 *
 * @param arg0 Nonzero to grey them out; zero to restore the ones the battle hasn't turned off.
 * @param arg1 The party member's battle data.
 */
static void func_800A1760(s32 arg0, BattleCharData* arg1) {
    s32 i;
    
    for (i = 0; i < 4; i++) {
        switch (arg1->abilityCommands[i].commandId) {
            case BATTLE_CMD_MAGIC:
                if (arg0 == 0) {
                    if (!(g_battleConfig.sealedAbilities & SEALED_MAGIC)) {
                        arg1->abilityCommands[i].flags &= ~BTL_CMD_UNAVAILABLE;
                    }
                } 
                
                else {
                    arg1->abilityCommands[i].flags |= BTL_CMD_UNAVAILABLE;
                }
            break;

            case BATTLE_CMD_GF:
                if (arg0 == 0) {
                    if (!(g_battleConfig.sealedAbilities & SEALED_GF)) {
                        arg1->abilityCommands[i].flags &= ~BTL_CMD_UNAVAILABLE;
                    }
                } 
                
                else {
                    arg1->abilityCommands[i].flags |= BTL_CMD_UNAVAILABLE;
                }
            break;

            case BATTLE_CMD_DRAW:
                if (arg0 == 0) {
                    if (!(g_battleConfig.sealedAbilities & SEALED_DRAW)) {
                        arg1->abilityCommands[i].flags &= ~BTL_CMD_UNAVAILABLE;
                    }
                } 
                
                else {
                    arg1->abilityCommands[i].flags |= BTL_CMD_UNAVAILABLE;
                }
            break;
        }
    }
}


/**
 * @brief Set masked attribute values on a g_partyData table entry (stride 0x1D0).
 *
 * Stores a masked u16 at offset 0x1B2 and a masked u32 at offset 0x188.
 *
 * @param idx Entry index.
 * @param attr Attribute value (masked to 7 bits).
 * @param flags Flag value (masked to 0x30E7FFF).
 */
void func_800A184C(s32 arg0, u16 arg1, s32 arg2) {
    BattleCharData* temp_v1;

    temp_v1 = &g_partyData.members[arg0];
    temp_v1->persistentStatus = arg1 & 127;
    temp_v1->battleStatus = arg2 & 0x030E7FFF;
}

/**
 * @brief Check entity attribute bit and call func_800A1760.
 *
 * Computes g_partyData + a0 * 0x1D0, checks bit 0x10 in the
 * halfword at offset 0x1B2. Calls func_800A1760 with 1 if the
 * bit is set, or 0 if clear.
 *
 * @param a0 Entity index (stride 0x1D0).
 */
void func_800A1888(s32 arg0) {
    BattleCharData* temp_a1 = &g_partyData.members[arg0];
    
    if (temp_a1->persistentStatus & STATUS_SILENCE) {
        func_800A1760(1, temp_a1);
    }
        
    else {
        func_800A1760(0, temp_a1);
    }   
}
