#include "common.h"
#include "ability.h"
#include "gamestate.h"
#include "battle.h"
#include "kernel.h"
#include "game.h"
#include "battle/bc_object2.h"
#include "battle/bc_object3.h"

static void func_800A4350(s32 arg0, s32 arg1);


/**
 * @brief Clear entity status bits 3 and 2 at offset 0x8C, then call cleanup.
 *
 * Computes the entity address at D_800ED148 + a0 * 0xD0. Clears bits 3 and 2
 * of the word at entity offset 0x8C, then calls func_800A6288.
 *
 * @param a0 Entity index (stride 0xD0).
 */
void func_800A18E0(s32 arg0) {
    D_800ED148.entities[arg0].controlFlags &= ~8;
    D_800ED148.entities[arg0].controlFlags &= ~4;
    func_800A6288(arg0);
}

/**
 * @brief Initialize entity and display state for the given index.
 *
 * Calls func_800A18E0 and func_800A589C with the entity index,
 * then clears the word at entity offset 0x24 and copies it to
 * the display structure at offset 0x184.
 *
 * @param a0 Entity index (stride 0xD0 for entity, 0x1D0 for display).
 */
void func_800A1940(s32 arg0) {
    func_800A18E0(arg0);
    func_800A589C(arg0);

    D_800ED148.entities[arg0].curAtb = 0;
    g_partyData.members[arg0].currentAtb = D_800ED148.entities[arg0].curAtb;
}

void func_800A19BC(s32 arg0, u16 arg1, s32 arg2) {
    if (arg2 < 0) {
        if ((g_partyData.members[arg0].summoningCurrentHp == 0) || (arg1 & 0x35) || (arg2 & 0x14000)) {
            D_800ED148.entities[arg0].flags &= ~(1 << 31);
            D_800ED148.entities[arg0].controlFlags &= ~0x400;
            return;
        }
        
        if (arg2 & 9) {
            D_800ED148.entities[arg0].controlFlags |= 0x400;
            return;
        }
        
        D_800ED148.entities[arg0].controlFlags &= ~0x400;
    }
}

void func_800A1AB8(s32 arg0, u16 arg1, s32 arg2) {
    func_800A19BC(arg0, arg1, arg2);

    if (((arg1 & 4) || (arg2 & 9)) && (func_800A584C(arg0) == 0)) {
        if (arg2 >= 0) {
            func_800A18E0(arg0);
        }
    }

    if (arg2 >= 0) {
        s32 cmp0, cmp1;
        cmp0 = arg1 ^ D_800ED148.unk1330[arg0];
        cmp1 = arg2 ^ D_800ED148.unk1338[arg0];
        if (((cmp0 & 0x20) || (cmp1 & 0x02004000)) && (func_800A584C(arg0) == 0)) {
            if (arg0 != D_800ED148.header.entityRef) {
                func_800A18E0(arg0);
            }
            
        }
    }


    D_800ED148.unk1330[arg0] = D_800ED148.entities[arg0].statusBackup;
    D_800ED148.unk1338[arg0] = D_800ED148.entities[arg0].flagsBackup;

    if (arg2 & 0x10000) {
        D_800ED148.entities[arg0].flags &= ~(1 << 16);
        func_800AF6BC(arg0);
        func_800A1940(arg0);
        func_800A84CC(arg0);
        g_partyData.members[arg0].characterId = PARTY_SLOT_EMPTY;
        func_800AE6C0();
        func_800D0530();
        func_800B243C(arg0);
    } 
    
    else if (arg1 & 1) {
        func_800A1940(arg0);
        func_800AE4A0(arg0);
    }

    func_800A184C(arg0, arg1, arg2);
    func_800A1888(arg0);
}

/**
 * @brief Clear entity field 0x24 and status bits 3 and 2 at offset 0x8C,
 * then call func_800A589C.
 *
 * Computes entity address at D_800ED148 + a0 * 0xD0. Clears the word at
 * entity offset 0x24, then clears bits 3 and 2 of entity offset 0x8C,
 * and calls func_800A589C with the entity index.
 *
 * @param a0 Entity index (stride 0xD0).
 */
void func_800A1C98(s32 arg0) {
    D_800ED148.entities[arg0].curAtb = 0;
    D_800ED148.entities[arg0].controlFlags &= ~8;
    D_800ED148.entities[arg0].controlFlags &= ~4;
    func_800A589C(arg0);
}

/**
 * @brief Check entity flags and trigger reset if flagged.
 *
 * Computes the entity at D_800ED148 + a0 * 0xD0. If bit 16 of the word
 * at +0x18 is set, or bit 0 of the halfword at +0x90 is set, calls
 * func_800A1C98 and func_800A84CC with the entity index.
 *
 * @param a0 Entity index (stride 0xD0 in D_800ED148).
 */
void func_800A1CFC(s32 arg0) {
    if ((D_800ED148.entities[arg0].flags & 0x10000) || (D_800ED148.entities[arg0].status & 1)) {
        func_800A1C98(arg0);
        func_800A84CC(arg0);
    }
}


void func_800A1D78(s32 unused, s32 unused2, s32 arg2, BattleCharData* arg3, s32 unused3) {
    arg3->summoningCurrentHp -= arg2;
    
    if (arg3->summoningCurrentHp <= 0) {
        arg3->summoningCurrentHp = 0;
    }
}

void func_800A1DA0(s32 unused, s32 arg1, s32 arg2, BattleCharData* arg3, s32 unused2) {
    if (arg1 & 1) {
        arg3->currentHp += arg2;
        if (arg3->currentHp > arg3->maxHp) {
            arg3->currentHp = arg3->maxHp;
        }
    } 
    
    else {
        arg3->currentHp -= arg2;
        if (arg3->currentHp <= 0) {
            arg3->currentHp = 0;
        }
    }
}

void func_800A1E04(s32 arg0, s32 arg1, u16 arg2, s32 arg3, s32 unused) {
    BattleCharData* temp_s0;

    temp_s0 = &g_partyData.members[arg0];
    if (arg1 & 0x20) {
        func_800A1D78(arg0, arg1, arg2, temp_s0, arg3);
    } 
    
    else {
        func_800A1DA0(arg0, arg1, arg2, temp_s0, arg3);
    }
    
    if (arg3 & 1) {
        temp_s0->currentHp = 0;
    }
    
    func_800A240C(arg0, temp_s0->currentHp, &D_800ED148.entities[arg0].status);
}

void func_800A1EC8(s32 arg0, s32 arg1, s32 arg2, u16 arg3, s32 arg4, s32 arg5) {
    if (arg1 & 4) {
        func_800AE6C0(arg0);
    }
    
    if (arg0 < 3) {
        func_800A1E04(arg0, arg2, arg3, arg4, arg5);
        func_800A1AB8(arg0, arg4, arg5);
    } 
    
    else {
        func_800A1CFC(arg0);
    }
    
    func_8009AFF0(arg0);
}

void func_800A1F74(SubEntry* arg0) {
    func_8009EAEC(arg0->unk0);
    func_8009CA14(arg0->unk0);
    func_800A1EC8(arg0->unk0, arg0->unk2, arg0->unk3, arg0->unk6, arg0->unk4, arg0->unk8);
    
    if (arg0->unkC != 255) {
        func_800A1EC8(arg0->unkC, arg0->unkE, arg0->unkF, arg0->unk12, arg0->unk10, arg0->unk14);
    }
}

// this function is called when either a party member or enemy dies.
void func_800A2008(s32 attackerId, s32 targetId, s32 arg2) {
    if (attackerId < 3 && targetId > 2) { // if the attacker is a party member and the target is an enemy
        if (arg2 != 254) {
            g_gameState.chars[g_gameState.mainData.partyMembers[attackerId]].kills++;
        }
    }

    if (targetId < 3) { // if the target is a party member
        g_gameState.chars[g_gameState.mainData.partyMembers[targetId]].kos++;
    }
}

/**
 * @brief Sum the kernel limit effects of a party member's statuses.
 *
 * @param arg0 Party slot.
 * @return Sum of the limit effects of every active status 1 and status 2 bit.
 */
s32 func_800A20AC(s32 arg0) {
    BattleCharData* temp_a0;
    s32 i;
    s32 mask;
    s32 result;

    temp_a0 = &g_partyData.members[arg0];
    result = 0;
    
    mask = 1;
    for (i = 0; i < 8; i++) {
        if (temp_a0->persistentStatus & mask) {
            result += g_kernel.misc.status1LimitEffects[i];
        }
        
        mask <<= 1;
    }
    
    mask = 1;
    for (i = 0; i < 24; i++) {
        if (temp_a0->battleStatus & mask) {
            result += g_kernel.misc.status2LimitEffects[i];
        }

        mask <<= 1;
    }
    
    return result;
}

/**
 * @brief Count active party entities with display flag bit 0 set.
 *
 * Iterates through 3 party slots checking D_800ED148 (stride 0xD0) for
 * active flag bit 0 at +0x8C, and g_partyData (stride 0x1D0) for display
 * flag bit 0 at +0x1B2. Returns count of entities with both flags set.
 *
 * @return Number of active displayed party members (0-3).
 */
s32 func_800A2150(void) {
    s32 i;
    s32 val;
    
    for (i = val = 0; i < 3; i++) {
        if ((D_800ED148.entities[i].controlFlags & 1) && (g_partyData.members[i].persistentStatus & STATUS_KO)) {
            val++;
        }
    }
    
    return val;
}

/**
 * @brief Roll a party member's crisis level.
 *
 * Weighs the status limit effects and the KO'd allies against the member's
 * HP, scaled by its kernel crisis level HP multiplier, over a random divisor.
 *
 * @param arg0 Party slot.
 * @return Crisis level, 0-4.
 */
s32 func_800A21B0(s32 arg0) {
    BattleCharData* temp_s3;
    s32 temp_a0;
    u8 temp_s2;

    temp_s3 = &g_partyData.members[arg0];
    temp_s2 = g_kernel.characters[D_800ED148.entities[arg0].comFileId].crisisLevelHpMultiplier;

    if (!(g_battleConfig.sealedAbilities & SEALED_LIMIT_BREAK)) {
        if (!(temp_s3->battleStatus & BATTLE_STATUS_CURSE)) {      
            temp_a0 = ((((func_800A20AC(arg0) * 10) + 1600) + (func_800A2150() * 200)) - 
                       ((temp_s3->currentHp * 10 * temp_s2) / temp_s3->maxHp)) / 
                      (func_8009B15C() + 160) - 4;
            if (temp_a0 > 0) {
                if (temp_a0 > 4) {
                    return 4;
                }
    
                return temp_a0;
            }
        }
    }
    
    return 0;
}

/**
 * @brief Check if entity ability slot is available.
 *
 * Loads the ability index from entity[0xDA] at D_800ED148 + a0 * 0xD0,
 * computes ability_index * 60, and calls func_8009B79C to check
 * availability with mask 0xFF.
 *
 * @param a0 Entity slot index.
 * @return 1 if ability slot is available, 0 otherwise.
 */

s32 func_800A2310(s32 arg0) {    
    return func_8009B79C(D_800ED148.entities[arg0].crisisLevel * 60, 255) != 0? 1 : 0;
}

void func_800A2360(s32 arg0) {
    u8 temp_v0;
    
    temp_v0 = func_800A21B0(arg0);
    
    D_800ED148.entities[arg0].crisisLevel = temp_v0;
    
    if (temp_v0 != 0) {
        g_partyData.members[arg0].abilityCommands[0].flags |= BTL_CMD_LIMIT_READY;
    }
    
    else {
        g_partyData.members[arg0].abilityCommands[0].flags &= ~BTL_CMD_LIMIT_READY;
    }
}

void func_800A240C(s32 arg0, s32 arg1, u16* status) {
    u16 temp_a3;

    temp_a3 = *status & ~(STATUS_HP_LOW | STATUS_HP_CRITICAL);
    *status &= ~(STATUS_HP_LOW | STATUS_HP_CRITICAL);
    
    if (arg1 != 0) {
        if (arg1 < (D_800ED148.entities[arg0].maxHp >> 1)) {
            *status = temp_a3 | STATUS_HP_LOW;
            
            if (arg1 < (D_800ED148.entities[arg0].maxHp >> 2)) {
                *status = temp_a3 | STATUS_HP_LOW | STATUS_HP_CRITICAL;
            }
        }
    }
}

void func_800A2480(s32 arg0, s32 arg1, u16* arg2) {


    if (D_800ED148.unk1300 == 0 && 
       (D_800ED148.entities[arg0].unkC9 == 0) && 
       ((arg1 == 0) || (*arg2 & 1))) {
        if (!(D_800ED148.entities[arg0].controlFlags & 0x20)) {
            *arg2 |= 1;
        }
    } 
        
    else {
        func_800A240C(arg0, arg1, arg2);
    }
}

/**
 * @brief Call func_8009B924 with constants 0x7A and 0x030E77FF.
 *
 * @param a0 First argument passed through.
 */
void func_800A2520(s32 a0) {
    func_8009B924(a0, 122, 0x030E77FF);
}

/**
 * @brief Call func_8009B924 with constants 0x7E and 0x0180560D.
 *
 * @param a0 First argument passed through.
 */
void func_800A2548(s32 a0) {
    func_8009B924(a0, 126, 0x0180560D);
}

/**
 * @brief Call func_8009B924 with constants 0x37E and 0x038E7FFF.
 *
 * @param a0 First argument passed through.
 */
void func_800A2570(s32 a0) {
    func_8009B924(a0, 894, 0x038E7FFF);
}

void func_800A2598(s32 arg0, s8 arg1) {
    D_800ED148.entities[arg0].unk88 = D_800EE4C0.unk0;
    D_800ED148.entities[arg0].unk8D = D_800ED148.entities[D_800EE4C0.unk0].comFileId;
    D_800ED148.entities[arg0].unk8B = D_800ED148.unk1310;
    D_800ED148.entities[arg0].unk8F = D_800EE4C0.statusCode;
    D_800ED148.entities[arg0].unk8C = D_800EEBB9;
    D_800ED148.entities[arg0].trigType = arg1;
    D_800ED148.entities[arg0].trigKey = D_800ED148.unk12F8;
    D_800ED148.unk12F8++;
}

void func_800A2638(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 == 0) {
        if (!(arg1 & 1) && (arg0 != 0)) {
            D_800ED148.entities[arg3].unk8E = 0;
            return;
        }
        
        D_800ED148.entities[arg3].unk8E = 1;
    }
}

void func_800A26A0(s32 arg0) {
    if ((D_800ED148.entities[arg0].status & 1) 
        && !(D_800ED148.unk130E & 3) 
        && (arg0 > 2) 
        && !(D_800ED148.entities[arg0].controlFlags & 0x20)) {
        D_800EE4C0.flags5 = (D_800EE4C0.flags5 & 0x8F) | 0x40;
    }
}

void func_800A2724(s32 arg0, s32 arg1, u8* arg2, u8* arg3, s32 arg4, s8* arg5, u16* arg6, s32* arg7, s32 arg8) {
    s32 var_a0;
    s32 var_s1;
    
    func_800A2638(arg1, *arg2, arg8, arg0);
    if (D_800ED148.entities[arg0].flags & 0x800) {
        func_800A2548(arg0);
    } 
    
    else if (D_800ED148.entities[arg0].status & 4) {
        func_800A2520(arg0);
    } 
    
    else if (D_800ED148.entities[arg0].flags & 0x02000000) {
        func_8009B924(arg0, 16, 0);
    }

    var_s1 = D_800ED148.entities[arg0].currentHp;
    if ((arg0 < 3) && (D_800ED148.entities[arg0].hpDisplay != 0) && (D_800ED148.entities[arg0].flags & 0x80000000) && !(*arg3 & 1) && (g_partyData.members[arg0].summoningTimeLeft != 0) && !(*arg2 & 1)) {
        var_a0 = D_800ED148.entities[arg0].hpDisplay - arg1;
        if (var_a0 < 0) {
            var_a0 = 0;
        }
        
        D_800ED148.entities[arg0].hpDisplay = var_a0;
        if (var_a0 == 0) {
            g_gameState.gfs[g_partyData.members[arg0].summoningGfId - 64].kos++;
        }
        
        func_800A2480(arg0, D_800ED148.entities[arg0].currentHp, &D_800ED148.entities[arg0].status);
        *arg2 |= 0x20;
    } 
    
    else {
        if (*arg2 & 1) {
            var_s1 += arg1;
            if (D_800ED148.entities[arg0].maxHp < var_s1) {
                var_s1 = D_800ED148.entities[arg0].maxHp;
            }
        }
        
        else {
            if ((arg4 >= 3) && (arg1 != 0) && (g_partyData.members[arg0].characterAbilities & CHAR_ABILITY_RETURN_DAMAGE)) {
                D_800ED148.entities[arg0].unkCC += arg1;
            }
            
            var_s1 -= arg1;
            if (var_s1 < 0) {
                var_s1 = 0;
            }
        }
        
        func_800A240C(arg0, var_s1, &D_800ED148.entities[arg0].status);
    }
    
    func_800A26A0(arg0);

    if ((var_s1 == 0) || (D_800ED148.entities[arg0].status & 1) || (D_800ED148.entities[arg0].flags & 0x10000)) {
        D_800ED148.entities[arg0].currentHp = 0;
        
        if ((D_800ED148.unk1300 == 0) && (D_800ED148.entities[arg0].unkC9 == 0)) {
            D_800ED148.entities[arg0].status |= 1;
            if (arg0 < 3) {
                func_800A2570(arg0);
                if (!(D_800ED148.entities[arg0].flags & 0x10000) && (func_800B1D4C(arg0, arg4) != 0)) {
                    D_800ED148.unk12F9 = 1;
                    func_800A2598(arg0, 3);
                }
                
                *arg3 |= 0xC;
                func_800A2008(arg4, arg0, D_800EE4C0.unk1);
            } 
            
            else {
                if (!(D_800ED148.entities[arg0].controlFlags & 0x40000)) {
                    func_800AF068(arg0);
                    func_800AEF34(arg0);
                    func_800AFB5C(arg4, arg0, D_800EE4C0.unk1, D_800EE4C0.statusCode);
                    func_800A2008(arg4, arg0, D_800EE4C0.unk1);
                    D_800ED148.entities[arg0].controlFlags |= 0x40000;
                }
                
                if (D_800ED148.entities[arg0].controlFlags & 0x20) {
                    if (!(D_800ED148.entities[arg0].flags & 0x10000)) {
                        func_800A2598(arg0, 3);
                        func_800ACF84(arg0, 4);
                        D_800ED148.entities[arg0].status &= ~1;
                    }
                }
                
                else {
                    func_800A2570(arg0);
                    *arg3 |= 8;
                    *arg5 = 3;
                }
            }
        }
    } 
    
    else {
        D_800ED148.entities[arg0].currentHp = var_s1;
        if ((arg8 == 0) && (D_800ED148.unk12F5 == 0)) {
            if (arg0 < 3) {
                func_800A2598(arg0, 2);
            } 
            
            else if (D_800ED148.unk12F2 != 0) {
                func_800A2598(arg0, 2);
                if ((D_800ED148.entities[arg0].controlFlags & 0x10) && (D_800ED148.unk1300 == 0) && (D_800ED148.entities[arg0].unkC9 == 0)) {
                    func_800ACF84(arg0, 4);
                }
            }
        }
    }
    
    func_8009AFF0(arg0);
    *arg6 = D_800ED148.entities[arg0].statusBackup;
    *arg7 = D_800ED148.entities[arg0].flagsBackup;
}

/**
 * @brief Check battle status flags and optionally store adjusted value.
 *
 * Reads g_gameState.chocobo and tests bit flags. If bit 0 is clear, returns 0.
 * If bit 1 is set, returns 1. Otherwise, stores chocoboData->bokoAttack + 2
 * into *a0 as a halfword and returns 2.
 *
 * @param a0 Pointer to halfword destination (written only if returning 2).
 * @return 0, 1, or 2 depending on flag state.
 */
s32 func_800A2CE4(s16* arg0) {
    ChocoboWorldData* chocoboData = &g_gameState.chocobo;
    
    if (chocoboData->flags & 1) {
        if (!(chocoboData->flags & 2)) {
            *arg0 = chocoboData->bokoAttack + 2;
            return 2;
        }
       
        return 1;
    }
    
    return 0;
}

s32 func_800A2D24(void) {
    u32 result;
    ChocoboWorldData* chocoboData = &g_gameState.chocobo;

    D_800ED148.effectMult = chocoboData->bokoLevel;
    if (chocoboData->bokoLevel == 0) {
        D_800ED148.effectMult = 1;
    }

    if ((chocoboData->flags & CHOCOBO_WORLD_MINIMOG_WITH_BOKO) && (chocoboData->flags & CHOCOBO_WORLD_MINIMOG_FOUND) &&
        !(chocoboData->flags & CHOCOBO_WORLD_BOKO_AWAY) && chocoboData->flags & CHOCOBO_WORLD_BOKO_ACQUIRED) {
        result = func_800A6DD8() * 100;
        if (g_gameState.mainData.partyLockFlag & 1) {
            if (g_gameState.mainData.dreamGil >= result) {
                g_gameState.mainData.dreamGil -= result;
                return 2;
            }
            
            return 1;
        }
        
        if (g_gameState.mainData.gil >= result) {
            g_gameState.mainData.gil -= result;
            return 2;
        }

        return 1;
    }
    
    return 0;
}

/**
 * @brief Return the Duel timer for an entity's crisis level.
 *
 * @param a0 Entity index (stride 208).
 * @return g_kernel.misc.duel[crisisLevel - 1].timer.
 */
u8 func_800A2E04(s32 arg0) {
    return g_kernel.misc.duel[D_800ED148.entities[arg0].crisisLevel - 1].timer;
}

/**
 * @brief Look up a halfword value from a table using entity ability data.
 *
 * Calls func_8009B7BC(2) to get a base offset, then indexes into
 * D_800ED148 entity table at stride 0xD0 to read ability byte at +0xDA.
 * Combines that with the base offset and a0 to read a halfword from
 * offset 0x150.
 *
 * @param a0 Table base pointer or offset.
 * @param a1 Entity index (stride 0xD0).
 * @return Halfword value from computed table location.
 */
u16 func_800A2E48(BattleEntityData* arg0, s32 index) {
    s32 result = func_8009B7BC(2);
    
    return arg0->unk150[D_800ED148.entities[index].crisisLevel + result];
}

s32 func_800A2EB8(s32 arg0, s32 flags) {
    s32 var_a0;
    s32 mask;
    s32 i;

    var_a0 = arg0 - 1;
    if (var_a0 < 0) {
        var_a0 = 0;
    }

    do {
        mask = 1;
        for (i = 0; i < var_a0; i++) {
            mask <<= 1;
        }

        var_a0--;
    } while (!(mask & flags));

    return var_a0 + 1;
}

s32 func_800A2EF8(s32 arg0, s32 arg1) {
    s32 i;

    if (arg0 > 2) {
        return 1;
    }

    for (i = 0; i < 32; i++) {
        if (g_partyData.members[arg0].magicArgs[i].id == arg1) {
            return 1;
        }
    }
    
    return 0;
}

/**
 * @brief Look up ability flag and value, then call func_800E1880.
 *
 * Reads the Shot index from D_800ED148[0x1324] and the entity index from
 * D_800ED148[0xF]. Checks bit 0x10 of the Shot's target info, then calls
 * func_800E1880 with the inverted flag and the Shot timer for the entity's
 * crisis level.
 */
void func_800A2F54(void) {
    s32 result = g_kernel.shot[D_800ED148.unk1324].targetInfo & TARGET_INFO_SINGLE;
    
    func_800E1880(!result, g_kernel.misc.shotTimers[D_800ED148.entities[D_800ED148.header.entityRef].crisisLevel - 1]);
}


/**
 * @brief Hand func_800DEAA4 the Duel start sequence for the actor's crisis level.
 */
void func_800A2FC8(void) {    
    func_800DEAA4(D_800ED148.unk131A, g_kernel.misc.duel[D_800ED148.entities[D_800ED148.header.entityRef].crisisLevel - 1].startSequence);
}


void func_800A302C(void) {
    func_800DEA58(D_800ED148.unk131A);
}

/**
 * @brief Add an entry to the command table at D_800ED148+0xEFC.
 *
 * Reads the current table index from D_800ED148[0x1302], computes the
 * entry pointer (stride 24), and stores the provided fields.
 *
 * @param a0 First byte field (offset 0).
 * @param a1 Second byte field (offset 1).
 * @param a2 Halfword field (offset 4).
 * @param a3 Third byte field (offset 2).
 * @param arg5 Halfword field (offset 6).
 */
void func_800A3054(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    BattleUnkDE8* temp_v0;

    temp_v0 = &D_800ED148.arrayDE8[1][D_800ED148.unk1302][1];
    temp_v0->link.fwd  = arg0;
    temp_v0->link.bwd  = arg1;
    temp_v0->unk4      = arg2;
    temp_v0->link.unk2 = arg3;
    temp_v0->link.unk3 = 0;
    temp_v0->unk6[0]   = arg4;
}

/**
* enemyId is the id of the enemy you are using draw on (3-5) 
*/

s32 func_800A3094(s32 enemyId, s32 arg1) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (D_800EE9E8.subEntries[enemyId - 3].array0[i].unk0 == arg1) {
            return 1;
        }
    }
    
    return 0;
}

void func_800A30E4(void) {
    D_800ED148.unk5C1 = 0;
    D_800ED148.unk5C0 = 0;
}

/**
 * @brief Queue a battle action.
 *
 * Resolves the action's hit count, attack animation and name from the
 * kernel entry for @p arg1 (party actors may remap the command first), then
 * records the action in D_800EE4C0 and the next battle entry.
 *
 * @param arg0 Acting entity.
 * @param arg1 Battle command, or an internal action type (236 and up).
 * @param arg2 Spell, item, ability or attack ID for the command.
 * @param arg3 Secondary ID, e.g. the Renzokuken finisher or Combine attack.
 * @param arg4 Target entity (the attack animation for action 252).
 * @param arg5 Target mask.
 * @param arg6 Value stored in the entry's unk2.
 * @return 0.
 */
s32 func_800A30F8(s32 arg0, u8 arg1, u16 arg2, u8 arg3, u8 arg4, u16 arg5, u8 arg6) {
    s32 sp30;
    u16 sp2E;
    u8 sp2A;
    u8 pad[2];
    u8 sp20[2];
    BattleEntry* temp_s6;
    s32 temp_v0_5;
    s32 i;
    s32 var_s3;
    u8* var_s2;
    
    sp30 = 255;
    var_s3 = 1;
    D_800ED148.unk1300 = 0;
    temp_s6 = &D_800ED148.entries[D_800ED148.unk5C0];
    
    if (arg0 < 3) {
        arg6 = 0;
        if ((arg1 == 4 || arg1 == 13) && g_kernel.battleItems[arg2].attackType == 14) {
            arg1 = 244;
            arg3 = arg2;
            if (arg2 == 30) {
                D_800ED148.unk1321 = 1;
                
                switch (func_800A2CE4(&arg2)) {
                    case 0:
                        arg2 = 65528;
                        break;
                    
                    case 1:
                        arg2 = 65529;
                        break;
                    
                    case 2:
                        break;
                }
            } 
            
            else {
                if (arg2 == 31) {
                    g_gameState.mainData.partyLockFlag |= 4;
                }
                
                D_800ED148.unk1321 = 0;
                arg2 = g_kernel.battleItems[arg2].animation;
            }
        }
        
        if (arg1 < 39) {
            arg6 = D_800E3CBC[arg1];
        } 
        
        else {
            switch (arg1) {                             
                default:                                    
                    break;
                    
                case 236:                                  
                case 240:                                  
                case 245:                                  
                    arg6 = 0;
                    break;
                    
                case 244:                                  
                case 254:                                  
                    arg6 = 14;
                    break;
                    
                case 247:                                  
                    arg6 = 11;
                    break;
                    
                case 239:                                  
                    arg6 = 28;
                    break;
            }
        }
    }
    
    D_800ED148.unk12F4 = 0;
    D_800ED148.unk12F5 = 0;
    
    switch (arg1) {                                
        case 29:                                     
            var_s2 = GetBattleCommandName(arg1);
            func_800A4FC4(func_800A4EA0(arg5, 0), &sp2A);
            if (func_8009ED2C(sp2A) == 0) {
                func_800A42DC(50, &arg1, &arg6, &sp2E, &arg2);
            }
            
            else {
                arg2 = g_kernel.battleCommands[arg1].abilityDataId;
                var_s3 = g_kernel.commandAbilityData[arg2].hitCount;
                sp2E = g_kernel.commandAbilityData[arg2].animation;
                break;
            }
            
            break;
            
        case 6:                                      
            if ((func_800A3094(arg4, arg2) != 0) && !(D_800ED148.entities[arg4].status & 1) && ((D_800ED148.entities[arg0].status & 0x10) == 0)) {
                switch (arg3) {
                case 9:
                    if (func_8009F718(arg0, arg4, arg2) != 0) {
                        func_800A779C(arg2);
                        arg6 = D_800E3CC5;
                        var_s3 = g_kernel.magic[arg2].hitCount;
                        sp2E = g_kernel.magic[arg2].animation;
                        var_s2 = func_800B02AC(func_800B0248(GetBattleCommandName(9), *GetKernelMiscText(MISC_TEXT_DIGITS), GetMagicName(arg2)));
                        D_800ED148.header.unk8 = g_kernel.magic[arg2].gfCompatibility;
                    } 
                    
                    else {
                        var_s2 = GetBattleCommandName(arg1);
                        func_800A42DC(5, &arg1, &arg6, &sp2E, &arg2);
                    }
                    
                    break;
                    
                case 10:                                
                    if (arg2 < 64) {
                        sp2A = func_8009F718(arg0, arg4, arg2);
                        if (sp2A != 0) {
                            for (i = 0; i < sp2A; i++) {
                                if (func_800AF358(arg0, arg2, 0) != 0) {
                                    break;
                                }
                            }
                            
                            arg6 = D_800E3CBC[arg3];
                            sp2E = 15;
                            var_s2 = GetBattleCommandName(arg1);
                            
                            if (i == 1) {
                                func_800A4320(
                                    func_800B02AC(
                                        func_800B0248(
                                            func_800B0248(
                                                func_800B0248(
                                                    GetKernelMiscText(MISC_TEXT_RECEIVED),
                                                    *GetKernelMiscText(MISC_TEXT_DIGITS),
                                                    func_800B04A0(1, sp20)
                                                ),
                                                *GetKernelMiscText(MISC_TEXT_DIGITS),
                                                GetMagicName(arg2)
                                            ),
                                            7,
                                            GetKernelMiscText(MISC_TEXT_EXCLAMATION)
                                        )
                                    )
                                );
                            } 
                            
                            else {
                                func_800A4320(
                                    func_800B02AC(
                                        func_800B0248(
                                            func_800B0248(
                                                func_800B0248(
                                                    GetKernelMiscText(MISC_TEXT_RECEIVED),
                                                    *GetKernelMiscText(MISC_TEXT_DIGITS),
                                                    func_800B04A0(i, sp20)
                                                ),
                                                *GetKernelMiscText(MISC_TEXT_DIGITS),
                                                GetMagicName(arg2)
                                            ),
                                            7,
                                            GetKernelMiscText(MISC_TEXT_S_EXCLAMATION)
                                        )
                                    )
                                );
                            }
                            
                            break;
                        }
                        
                        var_s2 = GetBattleCommandName(arg1);
                        func_800A42DC(5, &arg1, &arg6, &sp2E, &arg2);
                        break;
                    }
                    sp2A = arg2 - BATTLE_GF_ID_BASE;
                    if (!(g_gameState.gfs[sp2A].unlocked & 1)) {
                        UnlockGF(sp2A);
                        g_battleConfig.obtainedGf[D_800ED148.unk1317++] = sp2A;
                        D_800ED148.unk1318 = 1;
                        sp2E = 15;
                        arg6 = D_800E3CC6;
                        var_s2 = GetBattleCommandName(arg1);
                        func_800A4320(
                            func_800B02AC(
                                func_800B0248(
                                    func_800B0248(
                                        GetKernelMiscText(MISC_TEXT_ACQUIRED),
                                        *GetKernelMiscText(MISC_TEXT_DIGITS),
                                        GetMagicName(arg2)
                                    ),
                                    7,
                                    GetKernelMiscText(MISC_TEXT_EXCLAMATION)
                                )
                            )
                        );
                    } 
                    
                    else {
                        var_s2 = GetBattleCommandName(arg1);
                        func_800A42DC(5, &arg1, &arg6, &sp2E, &arg2);
                    }
                    
                    break;
                    
                default:
                    var_s2 = GetBattleCommandName(arg1);
                    func_800A42DC(5, &arg1, &arg6, &sp2E, &arg2);
                    break;
                }
            }
            
            else {
                var_s2 = GetBattleCommandName(arg1);
                func_800A42DC(5, &arg1, &arg6, &sp2E, &arg2);
            }
            break;
            
        case 246:                                     
            var_s2 = 0;
            arg6 = 0;
            sp2E = 9;
            break;
            
        case 247:                                     
            var_s2 = 0;
            func_800A779C(arg2);
            var_s3 = g_kernel.magic[arg2].hitCount;
            sp2E = g_kernel.magic[arg2].animation;
            break;
            
        case 2:                                      
            var_s2 = GetMagicName(arg2);
            if (func_800A2EF8(arg0, arg2) != 0) {
                if (D_800ED148.entities[arg0].status & 0x10) {
                    func_800A42DC(100, &arg1, &arg6, &sp2E, &arg2);
                    break;
                }
                
                func_800A779C(arg2);
                var_s3 = g_kernel.magic[arg2].hitCount;
                sp2E = g_kernel.magic[arg2].animation;
                D_800ED148.header.unk8 = g_kernel.magic[arg2].gfCompatibility;
                D_800ED148.unk132A = arg2;
            }
            
            else {
                func_800A42B4(&arg1, &arg6, &sp2E, &arg2);
            }
            break;
            
        case 3:                                      
            var_s2 = 0;
            if (!(D_800ED148.entities[arg0].status & 0x10)) {
                func_800A4618(
                    ((g_gameState.chars[g_gameState.mainData.partyMembers[arg0]].gfCompatibility[arg2 - 64] * (g_gameState.config.battleSpeed + 1)) / 35),
                    arg0,
                    254,
                    arg2,
                    arg5
                );
                return 1;
            }
            
            func_800A42B4(&arg1, &arg6, &sp2E, &arg2);
            break;
            
        case 254:
            var_s2 = 0;
            if (D_800ED148.entities[arg0].status & 0x10) {
                func_800A42B4(&arg1, &arg6, &sp2E, &arg2);
                break;
            }
            
            if (g_partyData.gfs[arg2 - 64].flags & 1) {
                D_800ED148.unk12F7 = 1;
            }
    
            else {
                D_800ED148.unk12F7 = 0;
            }
            
            D_800EEBC8 = 0;
            D_800ED148.unk1300 = 1;
            var_s3 = g_kernel.junctionableGfs[arg2 - 64].hitCount;
            sp2E = g_kernel.junctionableGfs[arg2 - 64].animation;
            var_s2 = func_800AFF70(arg2);
            D_800ED148.unk131E = 0;
            D_800ED148.header.unk8 = g_kernel.junctionableGfs[arg2 - 64].gfCompatibility;
            break;
            
        case 244:                                     
            var_s2 = GetItemName(arg3);
            switch (arg2) {                            
                case 65528:                                
                    func_800A42DC(55, &arg1, &arg6, &sp2E, &arg2);
                    break;
                    
                case 65529:                                
                    func_800A42B4(&arg1, &arg6, &sp2E, &arg2);
                    func_800A4320(func_800B02AC(func_800B0248(GetBokoName(), *GetKernelMiscText(MISC_TEXT_DIGITS), GetKernelMiscText(MISC_TEXT_IS_NOT_HERE))));
                    break;
                    
                default:
                    var_s3 = g_kernel.nonJunctionableGfAttacks[arg2].hitCount;
                    sp2E = g_kernel.nonJunctionableGfAttacks[arg2].animation;
                    var_s2 = func_800AFF30(arg2);
                    break;
            }
            break;
            
        case 240:
        case 245:
            var_s3 = g_kernel.nonJunctionableGfAttacks[arg2].hitCount;
            sp2E = g_kernel.nonJunctionableGfAttacks[arg2].animation;
            var_s2 = func_800AFF30(arg2);
            break;
            
        case 4:                                      
        case 13:                                      
            var_s3 = g_kernel.battleItems[arg2].hitCount;
            sp2E = g_kernel.battleItems[arg2].animation;
            var_s2 = GetItemName(arg2);
            break;
            
        case 250:                                     
            var_s3 = g_kernel.renzokukenFinishers[arg3].hitCount;
            sp2E = g_kernel.renzokukenFinishers[arg3].animation;
            var_s2 = GetRenzokukenFinisherName(arg3);
            break;
            
        case 16:                                     
            var_s2 = GetMagicName(arg2);
            var_s3 = g_kernel.magic[arg2].hitCount;
            sp2E = g_kernel.magic[arg2].animation;
            if (arg2 >= 51) {
                g_gameState.mainData.limitBreaks.selphieLimits |= 1 << (arg2 - 51);
            }
            break;
            
        case 14:                                      
            D_800ED148.unk1325 = 1;
            D_800EEBD0 = func_800A9240(arg2);
            D_800ED148.unk1324 = arg2 - 101;
            var_s2 = GetShotName(D_800ED148.unk1324);
            goto dummy;
            break;
            
        case 237:                                     
            var_s2 = 0;
            g_gameState.mainData.limitBreaks.irvineLimits |= 1 << D_800ED148.unk1324;
            D_800ED148.unk1325++;
            goto dummy;
            break;
        case 238:                                     
            D_800ED148.unk1325 = 0;
            var_s2 = 0;
            dummy:
            var_s3 = g_kernel.shot[D_800ED148.unk1324].hitCount;
            sp2E = g_kernel.shot[D_800ED148.unk1324].animation;
            break;
            
        case 19:                                     
            var_s3 = g_kernel.rinoaLimitBreaks[arg3].hitCount;
            sp2E = g_kernel.rinoaLimitBreaks[arg3].animation;
            var_s2 = GetRinoaLimitBreakName(arg3);
            break;
            
        case 17 ... 18:                                   
        case 20 ... 22:                                
            var_s3 = g_kernel.temporaryCharacterLimitBreaks[arg2].hitCount;
            sp2E = g_kernel.temporaryCharacterLimitBreaks[arg2].animation;
            var_s2 = GetTemporaryCharacterLimitBreakName(arg2);
            break;
            
        case 15:                                      
            var_s3 = g_kernel.blueMagic[arg2].hitCount;
            sp2E = g_kernel.blueMagic[arg2].animation;
            var_s2 = GetBlueMagicName(arg2);
            break;
            
        case 5:                                      
            arg5 = func_800A4EA0(arg5, 0);
            func_800A4FC4(arg5, &sp2A);
            sp2E = func_800A2E48(*D_800ED148.entities[sp2A].entityData, arg0);
            var_s2 = GetBattleCommandName(arg1);
            if (func_800A2310(arg0) == 0) {
                D_800ED148.unk1303 = 0;
                arg2 = 65533;
            } 
            
            else {
                D_800ED148.unk1303 = 1;
                D_800ED148.unk1304 = 1;
                arg2 = 65534;
                temp_v0_5 = func_800A2EB8(func_8009B7BC(4), g_kernel.weapons[g_partyData.members[arg0].weaponId].renzokukenFinishers);
                func_800A3054(arg0, 250, 65535, temp_v0_5, func_8009BAC4(temp_v0_5, arg5));
            }
            break;
            
        case 11:                                      
            D_800ED148.unk131A = func_800A2E04(arg0);
            var_s2 = 0;
            D_800ED148.unk131B = g_kernel.duelParams[D_800ED148.unk131A].startMove;
            arg2 = 65531;
            sp2E = g_kernel.duel[D_800ED148.unk131B].animation;
            func_800A3054(arg0, 241, D_800ED148.unk131B, 0, arg5);
            D_800ED148.unk12E2 = arg5;
            D_800ED148.unk131C = 0;
            break;
            
        case 241:                                     
            if (D_800ED148.unk131C == 0) {
                D_800ED148.unk12EF = 254;
                func_8009AF14(&func_800A2FC8);
            } 
            
            else if ((arg2 != 65530) && (arg2 != 65532)) {
                func_8009AF14(&func_800A302C);
            }
            
            switch (arg2) {
                case 65532:
                    sp2E = 0;
                    var_s2 = 0;
                    break;
                
                case 65530:
                    sp2E = arg3;
                    var_s2 = 0;
                    break;
                
                default:
                    var_s3 = g_kernel.duel[arg2].hitCount;
                    sp2E = g_kernel.duel[arg2].animation;
                    var_s2 = GetDuelMoveName(arg2);
                    D_800ED148.unk131C++;
                    break;
            }
            break;
            
        case 239:                                     
            var_s3 = g_kernel.duel[arg2].hitCount;
            sp2E = g_kernel.duel[arg2].animation;
            var_s2 = GetDuelMoveName(arg2);
            break;
            
        case 8:                                      
        case 236:                                     
            if (g_kernel.enemyAttacks[arg2].hitCount & ENEMY_ATTACK_SHOW_NAME) {
                var_s2 = func_800AFFB4(arg2);
            } 
            
            else {
                var_s2 = 0;
            }
            
            var_s3 = g_kernel.enemyAttacks[arg2].hitCount & ENEMY_ATTACK_HIT_COUNT;
            sp2E = g_kernel.enemyAttacks[arg2].animation;
            sp30 = g_kernel.enemyAttacks[arg2].camera;
            break;
            
        case 38:                                     
            var_s2 = GetBattleCommandName(arg1);
            switch (func_800A2D24()) {                    
                case 0:                                     
                    func_800A42DC(72, &arg1, &arg6, &sp2E, &arg2);
                    break;
                    
                case 1:                                     
                    func_800A42DC(53, &arg1, &arg6, &sp2E, &arg2);
                    break;
                    
                case 2:                                     
                    var_s3 = g_kernel.nonJunctionableGfAttacks[GF_ATTACK_MOOGLE_DANCE].hitCount;
                    arg2 = GF_ATTACK_MOOGLE_DANCE;
                    sp2E = g_kernel.nonJunctionableGfAttacks[GF_ATTACK_MOOGLE_DANCE].animation;
                    var_s2 = func_800AFF30(GF_ATTACK_MOOGLE_DANCE);
                    D_800ED148.unk1322 = 0;
                    break;
            }
            break;
        
        case 7:                                      
            var_s2 = GetBattleCommandName(arg1);
            D_800ED148.unk1326 = 0;
            func_800A4FC4(func_800A4EA0(arg5, 0), &sp2A);
            
            if (!(D_800ED148.entities[sp2A].status & 4)) {
                if (func_8009EF64(sp2A) != 0) {
                    arg2 = g_kernel.battleCommands[arg1].abilityDataId;
                    var_s3 = g_kernel.commandAbilityData[arg2].hitCount;
                    sp2E = g_kernel.commandAbilityData[arg2].animation;
                    break;
                }
            }
            
            func_800A42DC(112, &arg1, &arg6, &sp2E, &arg2);
            break;
            
        case 23 ... 27:                                   
        case 30 ... 34:                                   
            arg2 = g_kernel.battleCommands[arg1].abilityDataId;
            var_s3 = g_kernel.commandAbilityData[arg2].hitCount;
            sp2E = g_kernel.commandAbilityData[arg2].animation;
            var_s2 = GetBattleCommandName(arg1);
            break;
            
        case 252:                                     
            var_s2 = 0;
            sp2E = arg4;
            break;
            
        case 28:                                     
            var_s2 = GetBattleCommandName(arg1);
            sp2E = 0;
            break;
            
        case 1:
        default:                                       
            var_s2 = 0;
            sp2E = 0;
            break; 
    }
    
    D_800EE4C0.unk0 = arg0;
    D_800EE4C0.unk3 = arg3;
    D_800EE4C0.unk2 = arg4;
    D_800EE4C0.unkB = var_s3;
    D_800EE4C0.unk1 = arg1;
    D_800EE4C0.statusCode = arg2;
    temp_s6->unk2 = arg6;
    temp_s6->unk1 = arg1;
    temp_s6->unk4 = arg2;
    temp_s6->unk3 = sp30;
    temp_s6->unk6 = sp2E;
    temp_s6->subEntries = &D_800ED148.Array844[D_800ED148.unk5C1];
    temp_s6->unkC = var_s2;
    
    if (D_800ED148.unk130C == 0) {
        temp_s6->unk0 = arg0;
    } 
    
    else {
        temp_s6->unk0 = D_800ED148.array12CC[D_800ED148.unk130D++].unk2;
    }
    
    return 0;
}

/**
 * @brief Initialize battle state: set flag, clear params, and store constants.
 *
 * @param a Byte pointer to clear.
 * @param b Byte pointer to set to 0xA.
 * @param c Halfword pointer to clear.
 * @param d Halfword pointer to set to 9.
 */
void func_800A42B4(s8* arg0, s8* arg1, s16* arg2, s16* arg3) {
    D_800ED148.unk12F4 = 1;
    *arg0 = 0;
    *arg3 = 9;
    *arg1 = 10;
    *arg2 = 0;
}

/**
 * @brief Initialize battle state and call func_800A432C.
 *
 * Rearranges parameters: a1-a3+stack become a0-a3 for func_800A42B4,
 * then original a0 is passed to func_800A432C.
 *
 * @param a0 Argument for func_800A432C.
 * @param a1 Byte pointer (becomes a0 for func_800A42B4).
 * @param a2 Byte pointer (becomes a1 for func_800A42B4).
 * @param a3 Halfword pointer (becomes a2 for func_800A42B4).
 * @param a4 Halfword pointer (becomes a3 for func_800A42B4).
 */
void func_800A42DC(s32 a0, u8 *a1, u8 *a2, u16 *a3, u16 *a4) {
    func_800A42B4(a1, a2, a3, a4);
    func_800A432C(a0);
}

/**
 * @brief Store a value to the global D_800EE424.
 *
 * @param arg0 Value to store.
 */
void func_800A4320(u8* arg0) {
    D_800ED148.unk12DC = arg0;
}

/**
 * @brief Call GetKernelMiscText and store the result to D_800EE424.
 *
 * @param a0 Argument passed to GetKernelMiscText.
 */
void func_800A432C(s32 a0) {
    D_800ED148.unk12DC = GetKernelMiscText(a0);
}

/**
 * @brief Grey out GF @p arg1 in a party member's GF list if their summoned GF's HP is 0.
 *
 * @param arg0 Party slot.
 * @param arg1 The GF's battle ID.
 */
static void func_800A4350(s32 arg0, s32 arg1) {
    BattleCharData* var_v1;
    s32 i;

    var_v1 = &g_partyData.members[arg0];
    if (var_v1->summoningCurrentHp == 0) {
        for(i = 0; i < 16; i++){
            if (var_v1->gfArgs[i].id == arg1) {
                var_v1->gfArgs[i].flags |= BTL_CMD_ARG_UNAVAILABLE;
                return;
            }
        }
    }
}

/**
 * @brief Check entity status bit and trigger effect if clear.
 *
 * Checks bit 0 of the halfword at entity[0x90] (stride 0xD0 from
 * D_800ED148). If the bit is clear, calls func_800AF8A4 and
 * func_8009B134(0x72, 0xF0, 0), then stores a0 as a halfword at
 * the returned address.
 *
 * @param a0 Entity index (stride 0xD0).
 */


void func_800A43C0(s32 arg0) {
    SoundCmd* cmd;

    if (!(D_800ED148.entities[arg0].status & 1)) {
        func_800AF8A4(arg0);
        cmd = func_8009B134(114, 240, 0);
        cmd->unk0 = arg0;
    }
}

void func_800A4434(u32 arg0, s32 unused, TaskEntry* arg2, BattleCharData* arg3) {
    func_800A4350(arg0, g_partyData.members[arg0].summoningGfId);
    D_800ED148.entities[arg0].flags &= ~(1 << 31);
    arg3->summoningCountDownInProgress &= 0xFE;
    D_800ED148.entities[arg0].controlFlags &= ~CTRL_FLAG_400;
    recalcAllGfStats();
    arg2->done = 1;
}

void func_800A44FC(s32 arg0) {
    TaskEntry* temp_s0;
    BattleCharData* temp_s1;

    temp_s0 = &D_800ED148.taskData[arg0];
    temp_s1 = &g_partyData.members[temp_s0->unkC];
    g_gameState.gfs[temp_s1->summoningGfId - 64].currentHp = temp_s1->summoningCurrentHp;

    if ((D_800ED148.entities[temp_s0->unkC].controlFlags & CTRL_FLAG_400)) {
        return;
    }
    
    if (D_800ED148.entities[temp_s0->unkC].flags & 0x80000000) {
        if (temp_s1->summoningTimeLeft != 0) {
            return;
        }
        
        func_800A6184(temp_s0->unkC, temp_s0->unkD, temp_s0->unkE, func_8009BB3C(temp_s0->unkE));
    }
    
    else {
        func_800A43C0(temp_s0->unkC);
    }
    
    func_800A4434(temp_s0->unkC, temp_s1->summoningGfId, temp_s0, temp_s1);
}

void func_800A4618(s16 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    BattleCharData* temp_s0;
    TaskEntry* temp_v0;
    s32 temp_v0_2;
    
    temp_s0 = &g_partyData.members[arg1];
    temp_v0 = &D_800ED148.taskData[func_8009B3D0(func_800A44FC)];
    
    temp_v0->unkC = arg1;
    temp_v0->unkD = arg2;
    temp_v0->unkE = arg3;
    temp_v0->unkA = arg4;
    temp_s0->summoningGfId = arg3;
    temp_s0->summoningTime = arg0 * 4;
    temp_s0->summoningTimeLeft = arg0 * 4;
    
    temp_v0_2 = g_gameState.gfs[arg3 - 64].currentHp;
    temp_s0->summoningCurrentHp = temp_v0_2;
    D_800ED148.entities[arg1].hpDisplay = temp_v0_2;
    temp_s0->summoningMaxHp = g_partyData.gfs[arg3 - 64].maxHp;
    D_800ED148.entities[arg1].flags |= 0x80000000;
    temp_s0->summoningCountDownInProgress |= 1;
}

/**
 * @brief Call one of two processing functions based on entity count.
 *
 * If the input (masked to 16 bits) is less than 8, calls func_800A980C;
 * otherwise calls func_800A9888. Returns the lower 16 bits of the result.
 *
 * @param count Entity count (u16).
 * @return Result masked to 16 bits.
 */
u16 func_800A475C(u16 count) {
    if (count > 7) {
        return func_800A9888();
    } 
    
    else {
        return func_800A980C();
    }
}

s32 func_800A4798(u32 arg0, s32 arg1) { // arg0 is always 0-6
    s32 i;
    s32 count = 0;
    u16 mask = 1 << arg0;
    
    for (i = 0; i < arg1; i++) {
        if (mask & D_800ED148.unk12B8[i]) {
            count++;
        }
    }
    
    return count;
}

/**
 * @brief Call func_800A4798 for each of 7 entities, storing result at offset 0xD9.
 *
 * Iterates over 7 entities (stride 0xD0) in D_800ED148, calling func_800A4798
 * with the entity index and a0, storing the result byte at offset 0xD9.
 *
 * @param a0 Parameter passed through to func_800A4798.
 */
void func_800A47E4(s32 arg0) {
    s32 i;
    
    for (i = 0; i < 7; i++) {
        D_800ED148.entities[i].unkC9 = func_800A4798(i, arg0);
    }
}

s32 func_800A4844(s32 arg0) {
    s32 status = D_800ED148.entities[arg0].status;
    s32 flags  = D_800ED148.entities[arg0].flags;
    
    if((status & 0x25) || (flags & 0x02004009)) {
        return 0;
    }
    
    return 1;
}

s32 func_800A4898(s32 arg0) {
    if (D_800ED148.entities[arg0].comFileId != 255) {
        if ((g_partyData.members[arg0].characterAbilities & CHAR_ABILITY_COVER) && (func_800A4844(arg0) != 0)) {
            return arg0;
        }

        return 255;
    }
    
    return 254;
}

s32 func_800A493C(s32 arg0) {
    s32 temp_a0;
    s32 temp_s0;
    s32 var_v0;

    if (!(D_800ED148.entities[arg0].status & 0x100)) {
        return 255;
    }

    switch (arg0) {
        case 0:
            if ((var_v0 = func_800A4898(1)) == 254 && (var_v0 = func_800A4898(2)) == 254) {
                return 255;
            }
            
            return var_v0;

        case 1:
            temp_s0 = func_800A4898(0);
            temp_a0 = func_800A4898(2);

            if (temp_s0 == 0) {
                if (temp_a0 == 2) {
                    return (func_8009B15C() < 128) * 2;
                }
                
                return 0;
            }

            if (temp_a0 == 2) {
                return temp_a0;
            }
            return 255;

        case 2:
            if ((var_v0 = func_800A4898(1)) == 254 && (var_v0 = func_800A4898(0)) == 254) {
                return 255;
            }
            
            return var_v0;
    }

    return 255;
}

/**
 * @brief Redirect a single-hit enemy attack to a covering ally.
 *
 * Applies to a one-hit enemy attack (action 8) with no damage-type bits. If
 * func_800A493C finds an ally to cover the target, the original target is
 * kept in D_800ED148.unk1319 and the ally's mask is returned.
 *
 * @param arg0 Hit count of the action.
 * @param arg1 Target mask.
 * @return The covering ally's mask, or @p arg1.
 */
u16 func_800A4A74(s32 arg0, u16 arg1) {
    u8 sp10;
    s32 temp_v0;

    if ((arg0 == 1) && (D_800EE4C0.unk0 >= 3)) {
        if (D_800EE4C0.unk1 == 8 && !(D_800ED148.unk130F & 4) && !(g_kernel.enemyAttacks[D_800EE4C0.statusCode].attackFlags & ATTACK_DAMAGE_TYPE)) {
            func_800A4FC4(arg1, &sp10);
            
            temp_v0 = func_800A493C(sp10);
            if (temp_v0 != 255) {
                D_800ED148.unk1319 = sp10;
                return func_800A97FC(temp_v0);
            }
        }
    }
    
    D_800ED148.unk1319 = 255;
    return arg1;
}

/**
 * @brief Unpack a 16-bit value into entity fields.
 *
 * Stores the lower 13 bits as a halfword at D_800ED148.unk12E0,
 * and the upper 3 bits (shifted right 13) as a byte at D_800ED148.unk130F.
 *
 * @param arg0 Packed 16-bit value.
 */
void func_800A4B68(u16 arg0) {
    D_800ED148.unk12E0 = arg0 & 0x1FFF;
    arg0 = (arg0 & 0xE000) >> 13;
 
    D_800ED148.unk130F = arg0;
}

void func_800A4B88(u16 arg0, s32 arg1) {
    s32 i;
    s32 var_s0;
    u16 var_a1;

    func_800A4B68(arg0);
    for (i = 0; i < arg1; i++) {
        if (D_800ED148.unk130F & 1) {
            D_800ED148.unk130F &= ~4;
            var_a1 = func_800A475C(D_800ED148.unk12E0);
        } 
        
        else {
            var_a1 = D_800ED148.unk12E0;
        }
        
        
        if (!(D_800ED148.unk130F & 4)) {
            if (D_800ED148.unk130F & 2) {
                var_s0 = 1;
           }
               
           else {
                var_s0 = 0;
            }
            
            var_a1 = func_800A4EA0(var_a1, var_s0);
        } 
        
        else {
            
           if (D_800ED148.unk130F & 2) {
                var_s0 = 1;
           }
               
           else {
                var_s0 = 0;
            }
            
            var_a1 = func_800A4E08(var_a1, var_s0);
        }
        
        D_800ED148.unk12B8[i] = func_800A4A74(arg1, var_a1);
    }
    
    D_800ED148.unk130A = var_s0;
    func_800A47E4(arg1);
}

void func_800A4C84(u16 arg0) {
    u8 sp10[8];
    s32 temp_s1;
    s32 var_s0;
    s32 i;
    s32 var_s5 = 0;
    s32 var_s7;
    s32 var_a0;


    func_800A4B88(arg0, D_800EE4C0.unkB);
    
    for (i = 0; i < D_800EE4C0.unkB; i++) {
        temp_s1 = func_800A4FC4(D_800ED148.unk12B8[i], sp10);
        var_s5 += temp_s1;

        if (temp_s1 != 0) {
            if (i == 0) {
                var_s7 = func_800A5004();
            }
            
            if (var_s7 != 0) {
                for (var_s0 = 0; var_s0 < temp_s1; var_s0++) {
                    if (func_800A517C(sp10[var_s0], D_800ED148.unk130A) != 0) {
                        goto end;
                    }
                }
            }
                
            else {
                D_800ED148.unk132B = 1;
                D_800ED148.unk12F0--;
                break;
            }
        } 
            
        else {
            D_800ED148.unk132B = 1;
            D_800ED148.unk12F0--;
            break;
        }
    }


    end:
    var_a0 = 0;
    if (D_800ED148.unk12F4 == 0) {
        var_a0 = var_s5;
    }
    func_800A4DD4(var_a0);
}

/**
 * @brief Append a value to the battle command queue and set the current command.
 *
 * Increments the queue index at D_800ED148[0x5C0], stores the value at the
 * computed queue slot (stride 20), and also stores it at D_800ED148[0x1305].
 *
 * @param a0 Command value to store.
 */
void func_800A4DD4(s32 arg0) {
    D_800ED148.entries[D_800ED148.unk5C0++].unk10 = arg0;
    D_800ED148.unk1305 = arg0;
}

u16 func_800A4E08(u16 arg0, u32 arg1) {
    if (arg1 == 0) {
        arg1 = func_800AE568();
    }
    
    else {
        arg1 = func_800AE64C();
    }

    if (arg0 == 255) {
        arg1 &= 0xFF;
    }
    
    else if (arg0 > 7) {
        arg1 &= 0xF8;
    }
        
    else {
        arg1 &= 7;
    }

    arg0 = arg1;
    
    if (arg0 == 0) {
        D_800ED148.header.unkE = 1;
    }
    
    else {
        D_800ED148.header.unkE = 0;
    }
    
    return arg0;
}

u16 func_800A4EA0(u16 arg0, u32 arg1) {
    u8 var_a2;
    u16 var_v0 = arg0;

    D_800ED148.header.unkE = 0;
    
    if (arg1 == 0) {
        arg1 = func_800AE568();
    } 
    
    else {
        arg1 = func_800AE64C();
    }
    var_v0 &= arg1;

    
    if (var_v0 == 0) {
        var_a2 = 7;  
        if (arg0 > 7) {
            var_a2 = 248;
        }
        
        var_v0 = func_800A4F28(arg1, arg0, var_a2);
    }
    
    return var_v0;
}

u16 func_800A4F28(u16 arg0, u16 arg1, u16 arg2) {
    s32 i;
    u16 mask;
    u16 var_v0;
    u16 var_v1;

    if (D_800ED148.unk1306 != 0) {
        return arg1;
    }

    mask = arg0 & arg2;
    var_v1 = var_v0 = arg1;

    for (i = 0; i < 8; i++) {
        var_v0 <<= 1;
        if (mask & var_v0) {
            return var_v0;
        }    
    }
    
    for (i = 0; i < 8; i++) {
        var_v1 >>= 1;
        if (mask & var_v1) {
            return var_v1;
        } 
    }
    
    D_800ED148.header.unkE = 1;
    return arg1;
}

/**
 * @brief Extract set bit positions from a 16-bit mask into a buffer.
 *
 * Iterates over bits 0-15. For each set bit, stores the bit position
 * to *dst and increments dst. Returns the count of set bits (masked to 8 bits).
 *
 * @param mask 16-bit bitmask to scan.
 * @param dst Destination buffer for bit positions.
 * @return Number of set bits found (0-16), masked to u8.
 */
u8 func_800A4FC4(u16 mask, u8* arg1) {
    s32 count;
    u16 bit;
    s32 i;

    count = 0;
    bit = 1;

    for (i = 0; i < 16; i++) {
        if (mask & bit) {
            *arg1++ = i;
            count++;
        }

        bit <<= 1;
    }
    
    return count;
}

s32 func_800A5004(void) {
    if ((D_800ED148.unk12F2 == 0) || (D_800ED148.unk12F0 == 0)) {
        return 1;
    }
    
    if(D_800ED148.unk130C != 0) {
        return 1;
    }
    
    if (D_800EE4C0.unk1 == 16) {
        if (D_800ED148.entities[D_800EE4C0.unk0].status & 1) {
            goto x;
        }

        return 1;
    }

    
    if (D_800ED148.unk12F0 == 1) {
        if (!(D_800ED148.entities[D_800EE4C0.unk0].flags & 0x20000) && !(D_800ED148.entities[D_800EE4C0.unk0].flags & 0x40000)) {
            return 0;
        }
    }
    
    if ((D_800ED148.unk12F0 == 2) && !((D_800ED148.entities[D_800EE4C0.unk0].flags & 0x40000))) {
      return 0;
    }

    if ((D_800ED148.entities[D_800EE4C0.unk0].status & 0x35)) {
        return 0;    
    }
    
    if ((D_800ED148.entities[D_800EE4C0.unk0].flags & 0x4009)) {
        x:
        return 0;
    }
    
    return 1;
}

s32 func_800A517C(s32 arg0, s32 arg1) {
    if (((arg1 == 0) || (arg0 > 2)) && (D_800ED148.entities[arg0].status & 1)) {
        D_800ED148.unk132B = 1;
        D_800ED148.unk12F0--;
        return 1;
    }
    
    func_800A09D0(arg0);
    func_800A5210(arg0);
    return 0;
}

void func_800A5210(s32 arg0) {
    SubEntry* temp_v1;

    temp_v1 = &D_800ED148.Array844[D_800ED148.unk5C1++];
    temp_v1->unk0 = arg0;
    temp_v1->unk1 = D_800EE4C0.unk4;
    temp_v1->unk2 = D_800EE4C0.flags5;
    temp_v1->unk3 = D_800EE4C0.flags6;
    temp_v1->unk4 = D_800EE4C0.unk1E;
    temp_v1->unk6 = D_800EE4C0.unkC;
    temp_v1->unk8 = D_800EE4C0.unk10;
    temp_v1->unkC = D_800EE4C0.unk7;
    temp_v1->unkD = D_800EE4C0.unk8;
    temp_v1->unkE = D_800EE4C0.unk9;
    temp_v1->unkF = D_800EE4C0.unkA;
    temp_v1->unk10 = D_800EE4C0.unk20;
    temp_v1->unk12 = D_800EE4C0.unk14;
    temp_v1->unk14 = D_800EE4C0.unk18;
}

void func_800A52E4(s32 arg0) {
    if (func_800A5688(arg0) != 0) {
        if (!((D_800ED148.entities[arg0].status & 4) 
            || (D_800ED148.entities[arg0].flags & 9) 
            || (D_800ED148.entities[arg0].controlFlags & 0xC))) 
        {
            if ((D_800ED148.entities[arg0].status & 0x20) || (D_800ED148.entities[arg0].flags & 0x2004000)) {
                func_800B1624(arg0);
                D_800ED148.entities[arg0].controlFlags |= 4;
            } 
            
            else {
                func_800A6218(arg0);
                D_800ED148.entities[arg0].controlFlags |= 8;
            }
        }
    }
    
    func_800A5778(arg0);
}

void func_800A53C4(void) {
    s32 i;
    BattleCharData* character;
    s32 var_v1;
    s32 var_a0;
    
    for (i = 0; i < 3; i++) {
        character = &g_partyData.members[i];
        if (!(D_800ED148.entities[i].controlFlags & CTRL_FLAG_400)) {
            var_v1 = character->summoningTimeLeft;
            if (var_v1 != 0) {
                if (character->battleStatus & BATTLE_STATUS_HASTE) {
                    var_a0 = 3;
                } 
                
                else {
                    var_a0 = 2;
                }
                
                if (character->battleStatus & BATTLE_STATUS_SLOW) {
                    var_a0 = 1;
                }
                
                var_v1 -= var_a0;
                if (var_v1 < 0) {
                    var_v1 = 0;
                }
                
                character->summoningTimeLeft = var_v1;
            }
        }
    }
}

void func_800A5454(void) {
    s32 index;

    if (D_800ED148.unk5C3 == 0) {
        D_800ED148.unk12EB = 0;
        if ((D_800ED148.unk5C2 != 0) && (func_800D0EF8() != 0) && (D_800ED148.header.unk0 == 0)) {
            D_800ED148.unk12EB = 1;
            index = 0;
            func_800A53C4();
            while(index < 7) {
                if ((D_800ED148.entities[index].controlFlags & CTRL_ACTIVE) && !(D_800ED148.entities[index].status & 1) && !(D_800ED148.entities[index].controlFlags & CTRL_FLAG_80)) {
                    func_800A52E4(index);
                }
                
                index++;
            }
        }
        
        if (D_800ED148.unk12EA != 0) {
            func_800AEA0C();
        }
    }
}

/**
 * @brief Store a timer value into an entity entry at D_800ED158.
 *
 * Computes (@c GameConfig.battleSpeed + 1) * 4000, stores it at entry offset 0x10,
 * and clears offset 0x14. The entry is at D_800ED158 + a0 * 208.
 *
 * @param a0 Entity index (stride 208).
 */
void func_800A554C(s32 arg0) {
    BattleEntity* temp_v1;
    
    temp_v1 = &D_800ED148.entities[arg0];
    temp_v1->maxAtb = (g_gameState.config.battleSpeed + 1) * 4000;
    temp_v1->curAtb = 0;
}

void func_800A559C(u32 arg0) {
    s32 result;
    BattleEntity* temp_a2; 

    result = func_8009B15C() & 0x7F;
    temp_a2 = &D_800ED148.entities[arg0];
    
    temp_a2->curAtb = (temp_a2->maxAtb / 100) * ((result + (temp_a2->unkBD[4] / 4)) - 34);

    if (temp_a2->maxAtb < temp_a2->curAtb) {
        temp_a2->curAtb = temp_a2->maxAtb;
    }
    
    if (temp_a2->curAtb < 0) {
        temp_a2->curAtb = 0;
    }
}

/**
 * @brief Clear the word at offset 0x24 of a battle entity.
 *
 * @param idx Entity index (stride 0xD0).
 */
void func_800A565C(s32 arg0) {
    D_800ED148.entities[arg0].curAtb = 0;
}

/**
 * @brief Advance an entity's ATB gauge by one tick.
 *
 * Adds (speed + 30) * kernel ATB speed * rate / 100, where rate is 10, or
 * 15 and 5 with entity-data flags 2 and 4, and caps the gauge at its maximum.
 *
 * @param arg0 Entity index.
 * @return 1 once the gauge is full, else 0.
 */
s32 func_800A5688(s32 arg0) {
    s32 var_a0;
    BattleEntity* entity;
    
    if ((D_800ED148.entities[arg0].flags & 9) || 
        (D_800ED148.entities[arg0].status & 4)) {
        return 0;
    }

    entity = &D_800ED148.entities[arg0];
    
    var_a0 = 10;
    if (entity->flags & 2) {
        var_a0 = 15;
    }
    
    if (entity->flags & 4) {
        var_a0 = 5;
    }
    
    entity->curAtb += ((entity->unkBD[4] + 30) * g_kernel.misc.atbSpeed * var_a0) / 100;
    
    if (entity->maxAtb <= entity->curAtb) {
        entity->curAtb = entity->maxAtb;
        return 1;
    }
    
    return 0;
}

/**
 * @brief Copy entity timer data to display structure for party members.
 *
 * For party members (index < 3), copies two words at offsets +0x10 and +0x14
 * from D_800ED158 (entity data, stride 0xD0) to g_partyData (display data,
 * stride 0x1D0) at offsets +0x180 and +0x184.
 *
 * @param idx Entity index.
 */
void func_800A5778(s32 arg0) {
    BattleEntity* temp_a1;
    BattleCharData* temp_v1;

    temp_a1 = &D_800ED148.entities[arg0];
    temp_v1 = &g_partyData.members[arg0];
    
    if (arg0 < 3) {
        temp_v1->currentAtb = temp_a1->curAtb;
        temp_v1->maxAtb = temp_a1->maxAtb;
    }
}

/**
 * @brief Set up entity battle data and process action.
 *
 * Reads the entity index from D_800ED148[0x12F2], computes the entity
 * data pointer (stride 44 at offset 0xD64) and status pointer (offset 0x1100),
 * calls func_8009B320 to initialize them, then func_800A5948 to process.
 *
 * @param a0 Battle action parameter.
 */
void func_800A57E0(s32 arg0) {
    u8 idx = D_800ED148.unk12F2;
    
    func_8009B320(arg0, D_800ED148.unkD64[idx], &D_800ED148.unk1100[idx]);
    func_800A5948(arg0, idx);
}

s32 func_800A584C(s32 arg0) {
    s32 count;
    s32 i;

    for (count = 0, i = 0; i < 11; i++){
       if (D_800ED148.arrayDE8[2][i][0].link.fwd == arg0) {
            count++;
        }
        if (D_800ED148.arrayDE8[1][i][0].link.fwd == arg0) {
            count++;
        }
    }

    return count;
}

void func_800A589C(s32 arg0) {
    s32 i;

    for (i = 0; i < 11; i++) {
        if (D_800ED148.arrayDE8[2][i][0].link.fwd == arg0) {
            func_8009B320(i, D_800ED148.unkD64[2], &D_800ED148.unk1100[2]);
            func_800A5948(i, 2);
        }
        
        if (D_800ED148.arrayDE8[1][i][0].link.fwd == arg0) {
            func_8009B320(i, D_800ED148.unkD64[1], &D_800ED148.unk1100[1]);
            func_800A5948(i, 1);
        }
    }
}

void func_800A5948(s32 arg0, s32 arg1) {
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        D_800ED148.arrayDE8[arg1][arg0][i].link.fwd = 255;
        
        for (j = 0; j < 3; j++) {
            D_800ED148.arrayDE8[arg1][arg0][i].unk6[j] = 0;
        }
    }
}

void func_800A59AC(s32 arg0, s16 arg1, s32 arg2) {
    BattleUnkDE8* temp_v1;

    if (arg2 != 0) {
        temp_v1 = &D_800ED148.arrayDE8[2][func_8009B2A4(D_800ED148.unkD64[2], &D_800ED148.unk1100[2], 11)][0];
    } 
        
    else {
        D_800ED148.entities[arg0].trigType = 0;
        temp_v1 = &D_800ED148.arrayDE8[0][func_8009B2A4(D_800ED148.unkD64[0], &D_800ED148.unk1100[0], 11)][0];
    }
    
    temp_v1->link.fwd  = arg0;
    temp_v1->link.bwd  = 255;
    temp_v1->unk4      = arg1;
    temp_v1->link.unk2 = 0;
    temp_v1->unk6[2]   = 0;
    temp_v1->unk6[1]   = 0;
    temp_v1->unk6[0]   = 0;
}

void func_800A5A7C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, s32 arg5, InternalStruct* arg6) {
    if (!(D_800ED148.entities[arg0].status & 1)) {
        arg6->unk2 = arg0;
        arg6->unk3 = arg1;
        arg6->unk4 = arg2;
        arg6->unk5 = arg3;
        arg6->unk0 = arg4;
        arg6->unk6 = arg5;
        arg6->unk7 = 1;
        return;
    }
    
    if (arg1 == 4) {
        D_800ED148.entities[arg0].unkB8[0] = arg2;
    }
}

void func_800A5AF4(u32 arg0) {
    SoundCmd* cmd;

    D_800ED148.entities[arg0].flags &= 0xFF77FFFF;
    cmd = func_8009B134(110, 240, 0);
    cmd->unk0 = arg0;
    func_8009B088(arg0, 1, 19, 0);
    func_8009B088(arg0, 1, 23, 0);
    g_partyData.members[arg0].battleStatus = D_800ED148.entities[arg0].flags & 0x030E7FFF;
}

void func_800A5BC4(void) {
    s32 i;
    
    for (i = 3; i < 7; i++) {
        if (D_800ED148.entities[i].controlFlags & 0x200) {
            func_800A59AC(i, 1, 2);
            D_800ED148.entities[i].controlFlags &= ~0x200;
        }
    }
}

void func_800A5C48(InternalStruct* arg0) {
    s32 i;
    s32 var_s5;
    s32 var_s2;
    s32 var_s3;
    BattleUnkDE8* temp_v1_3;


    var_s3 = 2;
    for (i = 0; i < 3; i++) {
        InternalStruct* p = &arg0[i];
        if (p->unk7 == 0) {
            return;
        }

        var_s2 = var_s5 = 0;
        switch (p->unk3) {
            case 2:
                if (i == 0) {
                    D_800E3CE8 = func_8009B2A4(D_800ED148.unkD64[2], &D_800ED148.unk1100[2], 11);
                    func_800A5AF4(p->unk2);
                }
                var_s5 = i;
                break;

            case 13:
            case 4:
                if (i == 0) {
                    D_800E3CE8 = func_8009B2A4(D_800ED148.unkD64[2], &D_800ED148.unk1100[2], 11);
                    func_800A5AF4(p->unk2);
                }

                D_800ED148.entities[p->unk2].unkB8[i] = p->unk4;
                var_s2 = i;
                break;

            case 16:
                if (i == 0) {
                    D_800E3CE8 = func_8009B2A4(D_800ED148.unkD64[1], &D_800ED148.unk1100[1], 11);
                    var_s3 = 1;
                    func_800A5AF4(p->unk2);
                }
                var_s5 = i;
                break;

            case 5:
            case 11:
            case 14:
            case 15:
            case 17 ... 22:
                D_800E3CE8 = func_8009B2A4(D_800ED148.unkD64[1], &D_800ED148.unk1100[1], 11);
                var_s3 = 1;
                func_800A5AF4(p->unk2);
                break;

            case 254:
                D_800E3CE8 = func_8009B2A4(D_800ED148.unkD64[1], &D_800ED148.unk1100[1], 11);
                var_s3 = 1;
                break;

            case 0:
                D_800E3CE8 = func_8009B2A4(D_800ED148.unkD64[2], &D_800ED148.unk1100[2], 11);
                break;

            default:
                D_800E3CE8 = func_8009B2A4(D_800ED148.unkD64[2], &D_800ED148.unk1100[2], 11);
                func_800A5AF4(p->unk2);
                break;
        }

        D_800ED148.arrayDE8[var_s3][D_800E3CE8][var_s2].unk6[var_s5] = p->unk0;
        
        temp_v1_3 = &D_800ED148.arrayDE8[var_s3][D_800E3CE8][var_s2];
        temp_v1_3->link.fwd     = p->unk2;
        temp_v1_3->link.bwd     = p->unk3;
        temp_v1_3->unk4         = p->unk4;
        temp_v1_3->link.unk2    = p->unk5;
        temp_v1_3->link.unk3    = p->unk6;

        p->unk7 = 0;
    }
}

/**
 * @brief Queue a command's sub-actions through func_800A5A7C.
 *
 * Slot (command 16) queues one cast of the rolled spell per rolled count;
 * Combine (19) rolls Rinoa's combine attack unless @p arg3 is 1; any other
 * command queues a single sub-action.
 *
 * @param arg0 Sub-action slot for a single sub-action.
 * @param arg1 Acting entity.
 * @param arg2 Battle command.
 * @param arg3 Command argument.
 * @param arg4 Target mask.
 */
void func_800A5F24(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    s32 i;

    switch (arg2) {
        case 16:
            for (i = 0; i < D_800ED148.unk1320; i++) {
                func_800A5A7C(arg1, arg2, D_800ED148.unk131F, 0, func_800B0F9C(g_kernel.magic[D_800ED148.unk131F].targetInfo) | func_800B0F7C(g_kernel.magic[D_800ED148.unk131F].targetInfo), 0, &D_800ED148.unk1244[arg1].unk0[i]);
            }
            return;
            
        case 19:
            if (arg3 == 1) {
                func_800A5A7C(arg1, arg2, arg3, 4, arg4, 0, &D_800ED148.unk1244[arg1].unk0[arg0]);
                return;
            }
            
            D_800ED148.unk132C = func_800A2EB8(D_800ED148.entities[arg1].crisisLevel, g_gameState.mainData.limitBreaks.angeloCompleted / 16);
            func_800A5A7C(arg1, arg2, arg3, D_800ED148.unk132C, func_800B0F9C(g_kernel.rinoaLimitBreaks[D_800ED148.unk132C].targetInfo) | func_800B0F7C(g_kernel.rinoaLimitBreaks[D_800ED148.unk132C].targetInfo), 0, &D_800ED148.unk1244[arg1].unk0[arg0]);
            return;
    }

    
    func_800A5A7C(arg1, arg2, arg3, 0, arg4, 0, &D_800ED148.unk1244[arg1].unk0[arg0]);
}