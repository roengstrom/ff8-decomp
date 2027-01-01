#include "common.h"
#include "psxsdk/libgpu.h"
#include "battle.h"
#include "gf.h"
#include "gamestate.h"
#include "character_stats.h"
#include "party_stats.h"
#include "ability.h"

void AddPartyMemberMaxHpBonus(s32 partySlot, s32 amount) {
    u8 idx = g_gameState.mainData.partyMembers[partySlot];
    CharacterData *ch = &g_gameState.chars[idx];
    ch->maxHpBonus = clampToMaxHp(ch->maxHpBonus + amount);
}

void AddPartyMemberStatBonus(s32 partySlot, enum BattleStat stat) {
    CharacterData *cd = &g_gameState.chars[g_gameState.mainData.partyMembers[partySlot]];

    switch (stat) {
    case BATTLE_STAT_STR:
        cd->strBonus = clampToByte(cd->strBonus + 1);
        break;
    case BATTLE_STAT_VIT:
        cd->vitBonus = clampToByte(cd->vitBonus + 1);
        break;
    case BATTLE_STAT_MAG:
        cd->magBonus = clampToByte(cd->magBonus + 1);
        break;
    case BATTLE_STAT_SPR:
        cd->sprBonus = clampToByte(cd->sprBonus + 1);
        break;
    case BATTLE_STAT_SPD:
        cd->spdBonus = clampToByte(cd->spdBonus + 1);
        break;
    case BATTLE_STAT_LCK:
        cd->lckBonus = clampToByte(cd->lckBonus + 1);
        break;
    }
}

s32 CalculateNextLevelExp(s32 level, s32 expPerLevel, s32 expGrowth) {
    s32 sq = level * level * expGrowth;
    s32 x = level * 10;
    return expPerLevel * x + sq / 256;
}

s32 CalculateGfNextLevelExp(s32 gfIdx, s32 level) {
    return CalculateNextLevelExp(level, g_kernel.junctionableGfs[gfIdx].xpParamB, g_kernel.junctionableGfs[gfIdx].xpParamC);
}

/**
 * @brief Get GF level from total exp
 */
s32 GetGfLevelFromExp(s32 exp, s32 gfIdx) {
    s32 i = 1;
    do {
        if (exp < CalculateNextLevelExp(i, g_kernel.junctionableGfs[gfIdx].xpParamB, g_kernel.junctionableGfs[gfIdx].xpParamC)) {
            return i;
        }
        i++;
    } while (i < 100);
    return i;
}

/**
 * @brief A GF's max HP at a level, before the GFHP+% abilities.
 */
s32 CalculateGfBaseMaxHp(s32 level, s32 gfIdx) {
    u8 field1 = g_kernel.junctionableGfs[gfIdx].xpQuadDiv;
    u8 field0 = g_kernel.junctionableGfs[gfIdx].xpLinear;
    u8 field2 = g_kernel.junctionableGfs[gfIdx].xpConst;
    return (s16)(level * field0 + level * level * 10 / field1 + field2);
}

/**
 * @brief Total EXP at which a level ends, for the member in a party slot.
 * @param partySlot Party slot, 0 to 2.
 * @param level The level that ends.
 */
s32 CalculatePartyMemberNextLevelExp(s32 partySlot, s32 level) {
    u8 idx = g_partyData.chars[partySlot].characterId;
    return CalculateNextLevelExp(level, g_kernel.characters[idx].expPerLevel, g_kernel.characters[idx].expGrowth);
}

/**
 * @brief A character's level for an EXP total (10999 gives 11, 11000 gives 12).
 * @param exp Total EXP.
 * @param charIdx Index in g_gameState.chars.
 */
s32 GetCharacterLevelFromExp(s32 exp, s32 charIdx) {
    s32 i = 1;
    u8 idx = g_gameState.chars[charIdx].characterId;
    do {
        if (exp < CalculateNextLevelExp(i, g_kernel.characters[idx].expPerLevel, g_kernel.characters[idx].expGrowth)) {
            return i;
        }
        i++;
    } while (i < 100);
    return i;
}

/**
 * @brief EXP still missing to the next level (Next LEVEL on the Status screen).
 * @param exp Total EXP.
 * @param charIdx Index in g_gameState.chars.
 */
s32 GetCharacterExpToNextLevel(s32 exp, s32 charIdx) {
    s32 i = 1;
    u8 idx = g_gameState.chars[charIdx].characterId;
    s32 curveVal;
    do {
        curveVal = CalculateNextLevelExp(i, g_kernel.characters[idx].expPerLevel, g_kernel.characters[idx].expGrowth);
        if (exp < curveVal) {
            break;
        }
        i++;
    } while (i < 100);
    if (i == 100) {
        return 0;
    }
    return curveVal - exp;
}

/**
 * @brief How many of a magic the character has in stock; 0 for magic 0 or not in stock.
 * @param charIdx Index in g_gameState.chars.
 * @param magicId Magic to look for.
 */
s32 GetCharacterMagicQuantity(s32 charIdx, MagicId magicId) {
    s32 i;

    if (magicId == MAGIC_NONE) return 0;

    for (i = 0; i < MAGIC_SLOT_COUNT; i++) {
        if (g_gameState.chars[charIdx].magic[i].magicId == magicId) {
            return g_gameState.chars[charIdx].magic[i].quantity;
        }
    }
    return 0;
}

/**
 * @brief Plain product.
 * @param a First factor.
 * @param b Second factor.
 */
s32 Multiply(s32 a, s32 b) {
    return a * b;
}

/**
 * @brief @p value * @p percent / 100.
 * @param value Value to scale.
 * @param percent Percent to take of it.
 */
s32 MultiplyDiv100(s32 value, s32 percent) {
    return value * percent / 100;
}

/**
 * @brief 100 plus the equipped "stat +%" abilities for one stat (180 with HP+80%).
 * @param charIdx Index in g_gameState.chars.
 * @param stat Stat, 0 to 8 in JunctionType order.
 */
s32 GetCharacterStatPercent(s32 charIdx, s32 stat) {
    s32 result = 100;
    s32 i;
    for (i = 0; i < 4; i++) {
        s32 val = g_gameState.chars[charIdx].abilities[i];
        s32 idx = val - 0x27;
        if ((u32)idx < 0x13) {
            if (g_kernel.statPercentAbilities[idx].typeField == stat) {
                result += g_kernel.statPercentAbilities[idx].bonusField;
            }
        }
    }
    return result;
}

/**
 * @brief Max HP before the "HP +%" abilities (5459 * 180% = 9826).
 * @param level The character's level.
 * @param charIdx Index in g_gameState.chars.
 */
s32 CalculateCharacterBaseMaxHp(s32 level, s32 charIdx) {
    u8 hpJunc;
    u8 charId;
    s32 count;
    s32 juncMult;
    u8 _div;
    u8 coef;
    u8 addBase;
    u16 maxHp;
    s32 result;

    hpJunc = g_gameState.chars[charIdx].junctions[0];
    charId = g_gameState.chars[charIdx].characterId;
    count = GetCharacterMagicQuantity(charIdx, hpJunc);
    juncMult = Multiply(g_kernel.magic[hpJunc].statJunction[JUNCTION_HP], count);
    _div = g_kernel.characters[charId].hpCurve[1];
    coef = g_kernel.characters[charId].hpCurve[0];
    addBase = g_kernel.characters[charId].hpCurve[2];
    maxHp = g_gameState.chars[charIdx].maxHpBonus;
    result = level * coef - (level * level * 10) / _div + addBase + maxHp + juncMult;
    return result;
}

/**
 * @brief The character's weapon id.
 *
 * While the party is locked, characters 8, 9 and 10 (Laguna, Kiros and Ward) have their
 * own weapon ids.
 *
 * @param charIdx Index in g_gameState.chars.
 */
s32 GetCharacterWeaponId(s32 charIdx) {
    s32 val;
    s32 charId;
    if (g_gameState.mainData.partyLockFlag & PARTY_LOCK_LOCKED) {
        charId = g_gameState.chars[charIdx].characterId;
        switch (charId) {
            case 8:
                val = g_gameState.mainData.gfIndex0;
                break;
            case 9:
                val = g_gameState.mainData.gfIndex1;
                break;
            case 10:
                val = g_gameState.mainData.gfIndex2;
                break;
        }
    } else {
        val = g_gameState.chars[charIdx].weaponId;
    }
    return val;
}

/**
 * @brief One stat before the "stat +%" abilities.
 * @param level The character's level.
 * @param charIdx Index in g_gameState.chars.
 * @param stat JUNCTION_STR, VIT, MAG, SPR, SPD or LCK.
 */
s32 CalculateCharacterBaseStat(s32 level, s32 charIdx, s32 stat) {
    u8 charId = g_gameState.chars[charIdx].characterId;
    u8 *curve;
    s32 magicId;
    s32 jValue;
    s32 bonus;
    s32 weaponStr = 0;

    switch (stat) {
    case JUNCTION_STR:
        curve = g_kernel.characters[charId].strCurve;
        magicId = g_gameState.chars[charIdx].junctions[JUNCTION_STR];
        bonus = g_gameState.chars[charIdx].strBonus;
        jValue = g_kernel.magic[magicId].statJunction[JUNCTION_STR];
        weaponStr = g_kernel.weapons[GetCharacterWeaponId(charIdx)].strBonus;
        break;
    case JUNCTION_VIT:
        curve = g_kernel.characters[charId].vitCurve;
        magicId = g_gameState.chars[charIdx].junctions[JUNCTION_VIT];
        bonus = g_gameState.chars[charIdx].vitBonus;
        jValue = g_kernel.magic[magicId].statJunction[JUNCTION_VIT];
        break;
    case JUNCTION_MAG:
        curve = g_kernel.characters[charId].magCurve;
        magicId = g_gameState.chars[charIdx].junctions[JUNCTION_MAG];
        bonus = g_gameState.chars[charIdx].magBonus;
        jValue = g_kernel.magic[magicId].statJunction[JUNCTION_MAG];
        break;
    case JUNCTION_SPR:
        curve = g_kernel.characters[charId].sprCurve;
        magicId = g_gameState.chars[charIdx].junctions[JUNCTION_SPR];
        bonus = g_gameState.chars[charIdx].sprBonus;
        jValue = g_kernel.magic[magicId].statJunction[JUNCTION_SPR];
        break;
    case JUNCTION_SPD:
        curve = g_kernel.characters[charId].spdCurve;
        magicId = g_gameState.chars[charIdx].junctions[JUNCTION_SPD];
        bonus = g_gameState.chars[charIdx].spdBonus;
        jValue = g_kernel.magic[magicId].statJunction[JUNCTION_SPD];
        break;
    case JUNCTION_LCK:
        curve = g_kernel.characters[charId].lckCurve;
        magicId = g_gameState.chars[charIdx].junctions[JUNCTION_LCK];
        bonus = g_gameState.chars[charIdx].lckBonus;
        jValue = g_kernel.magic[magicId].statJunction[JUNCTION_LCK];
        break;
    }
    if (stat == JUNCTION_SPD || stat == JUNCTION_LCK) {
        return clampToByte(level * curve[0] + level / curve[1] + curve[2] - level / curve[3] + bonus + MultiplyDiv100(jValue, GetCharacterMagicQuantity(charIdx, magicId)) + weaponStr);
    }
    return clampToByte((level * curve[0] / 10 + level / curve[1] + curve[2] - level * level / curve[3] / 2) / 4 + bonus + MultiplyDiv100(jValue, GetCharacterMagicQuantity(charIdx, magicId)) + weaponStr);
}

/**
 * @brief Weapon hit rate plus the Hit junction, capped at 255.
 * @param charIdx Index in g_gameState.chars.
 */
s32 CalculateCharacterBaseHit(s32 charIdx) {
    u8 idx = g_gameState.chars[charIdx].junctions[JUNCTION_HIT];
    u8 val = g_kernel.magic[idx].statJunction[JUNCTION_HIT];
    s32 result1 = GetCharacterWeaponId(charIdx);
    return clampToByte(g_kernel.weapons[result1].hitRate + MultiplyDiv100(val, GetCharacterMagicQuantity(charIdx, idx)));
}

/**
 * @brief @p spd / 4 plus the Eva junction (92 Spd gives 23).
 * @param charIdx Index in g_gameState.chars.
 * @param spd The character's final Spd.
 */
s32 CalculateCharacterBaseEva(s32 charIdx, s32 spd) {
    u8 idx = g_gameState.chars[charIdx].junctions[JUNCTION_EVA];
    u8 val = g_kernel.magic[idx].statJunction[JUNCTION_EVA];
    return clampToByte((spd >> 2) + MultiplyDiv100(val, GetCharacterMagicQuantity(charIdx, idx)));
}

/**
 * @brief Element bits of the Elem-Atk junction (0x80 for Holy).
 * @param charIdx Index in g_gameState.chars.
 */
s32 GetAttackElements(s32 charIdx) {
    u8 idx = g_gameState.chars[charIdx].junctions[JUNCTION_ATK_ELEM];
    return g_kernel.magic[idx].atkElement;
}

/**
 * @brief Percent of the Elem-Atk junction (100, or 50 with half the stock).
 * @param charIdx Index in g_gameState.chars.
 */
s32 GetAttackElementPercent(s32 charIdx) {
    u8 idx = g_gameState.chars[charIdx].junctions[JUNCTION_ATK_ELEM];
    u8 val = g_kernel.magic[idx].atkElementValue;
    return MultiplyDiv100(val, GetCharacterMagicQuantity(charIdx, idx));
}

/**
 * @brief 800 plus the Elem-Def junctions for one element, capped at 1000.
 * @param charIdx Index in g_gameState.chars.
 * @param element Element, 0 to 7.
 */
s32 GetElementResistance(s32 charIdx, s32 element) {
    s32 result = 0;
    s32 i;
    for (i = 0; i < 4; i++) {
        u8 idx = g_gameState.chars[charIdx].junctions[JUNCTION_DEF_ELEM_0 + i];
        if ((g_kernel.magic[idx].defElement >> element) & 1) {
            u8 mult = g_kernel.magic[idx].defElementValue;
            result += MultiplyDiv100(mult, GetCharacterMagicQuantity(charIdx, idx));
        }
    }
    result += 800;
    if (result > 1000) result = 1000;
    return result;
}

/**
 * @brief The ST-Atk junction's status bits 0 to 6 (Death 0x01, Blind 0x08, Pain 0x1A).
 * @param charIdx Index in g_gameState.chars.
 */
s32 GetAttackPersistentStatuses(s32 charIdx) {
    u8 idx = g_gameState.chars[charIdx].junctions[JUNCTION_ATK_STATUS];
    return g_kernel.magic[idx].atkStatuses & 0x7F;
}

/**
 * @brief The ST-Atk junction's status bits 7 to 12, turned into battle status bits.
 *
 * 0x80 gives 0x1, 0x100 gives 0x4, 0x200 gives 0x8, 0x400 gives 0x200, 0x800 gives 0x4000
 * and 0x1000 gives 0x8000.
 *
 * @param charIdx Index in g_gameState.chars.
 */
s32 GetAttackBattleStatuses(s32 charIdx) {
    u8 idx = g_gameState.chars[charIdx].junctions[JUNCTION_ATK_STATUS];
    u16 flags = g_kernel.magic[idx].atkStatuses;
    s32 val;
    s32 result;
    val = flags & 0x80;
    result = val != 0;
    if (flags & 0x100) result |= 0x4;
    if (flags & 0x200) result |= 0x8;
    if (flags & 0x400) result |= 0x200;
    if (flags & 0x800) result |= 0x4000;
    if (flags & 0x1000) result |= 0x8000;
    return result;
}

/**
 * @brief 100 plus the status attack chance (200 for 100 Sleep).
 * @param charIdx Index in g_gameState.chars.
 */
s32 GetAttackStatusChance(s32 charIdx) {
    u8 idx = g_gameState.chars[charIdx].junctions[JUNCTION_ATK_STATUS];
    u8 val = g_kernel.magic[idx].atkStatusValue;
    return MultiplyDiv100(val, GetCharacterMagicQuantity(charIdx, idx)) + 100;
}

/**
 * @brief 100 plus the ST-Def junctions for one status, capped at 200.
 * @param charIdx Index in g_gameState.chars.
 * @param status Status, 0 to 12.
 */
s32 GetStatusResistance(s32 charIdx, s32 status) {
    s32 result = 0;
    s32 i;
    for (i = 0; i < 4; i++) {
        u8 idx = g_gameState.chars[charIdx].junctions[JUNCTION_DEF_STATUS_0 + i];
        if ((g_kernel.magic[idx].defStatuses >> status) & 1) {
            u8 base = g_kernel.magic[idx].defStatusValue;
            result += MultiplyDiv100(base, GetCharacterMagicQuantity(charIdx, idx));
        }
    }
    result += 100;
    if (result > 200) result = 200;
    return result;
}

/**
 * @brief Adds EXP to the member and returns the new level.
 * @param partySlot Party slot, 0 to 2.
 * @param exp EXP to add.
 */
s32 AddPartyMemberExp(s32 partySlot, u16 exp) {
    s32 charIdx = g_gameState.mainData.partyMembers[partySlot];
    CharacterData *cd;
    BattleCharData *bc;
    s32 oldLevel;
    s32 level;
    s32 i;

    if (charIdx == PARTY_SLOT_EMPTY) {
        return PARTY_SLOT_EMPTY;
    }
    cd = &g_gameState.chars[charIdx];
    bc = &g_partyData.chars[partySlot];
    oldLevel = GetCharacterLevelFromExp(cd->experience, charIdx);
    cd->experience += exp;
    bc->currentExp = cd->experience;
    level = GetCharacterLevelFromExp(cd->experience, charIdx);
    if (level >= 100) {
        level = 100;
        cd->experience = CalculateNextLevelExp(99, g_kernel.characters[charIdx].expPerLevel, g_kernel.characters[charIdx].expGrowth);
        bc->currentExp = cd->experience;
    }
    if (oldLevel != 100) {
        for (i = 0; i < level - oldLevel; i++) {
            if (bc->characterAbilities & CHAR_ABILITY_HP_BONUS) {
                AddPartyMemberMaxHpBonus(partySlot, 30);
            }
            if (bc->characterAbilities & CHAR_ABILITY_STR_BONUS) {
                AddPartyMemberStatBonus(partySlot, BATTLE_STAT_STR);
            }
            if (bc->characterAbilities & CHAR_ABILITY_VIT_BONUS) {
                AddPartyMemberStatBonus(partySlot, BATTLE_STAT_VIT);
            }
            if (bc->characterAbilities & CHAR_ABILITY_MAG_BONUS) {
                AddPartyMemberStatBonus(partySlot, BATTLE_STAT_MAG);
            }
            if (bc->characterAbilities & CHAR_ABILITY_SPR_BONUS) {
                AddPartyMemberStatBonus(partySlot, BATTLE_STAT_SPR);
            }
        }
    }
    return level;
}

/**
 * @brief Adds EXP to a GF and returns its level.
 * @param gfIdx GF, 0 to 15.
 * @param exp EXP to add.
 */
s32 AddGfExp(s32 gfIdx, u16 exp) {
    GfSaveData *gf = &g_gameState.gfs[gfIdx];
    s32 level = GetGfLevelFromExp(gf->exp += (exp & 0xFFFF), gfIdx);
    if (level >= 100) {
        level = 100;
        gf->exp = CalculateNextLevelExp(99, g_kernel.junctionableGfs[gfIdx].xpParamB,
                                        g_kernel.junctionableGfs[gfIdx].xpParamC);
    }
    return level;
}

/**
 * @brief Look up an ability's AP cap from the kernel data.
 * @param abilityId Ability ID (0-120, see AbilityId enum).
 * @return The AP cap value for that ability.
 */
s32 GetAbilityCap(s32 abilityId) {
    if (abilityId < ABILITY_MAGIC) {
        return g_kernel.junctionAbilities[abilityId].cap;
    }
    if ((u32)(abilityId - ABILITY_MAGIC) < 19) {
        return g_kernel.commandAbilities[abilityId - ABILITY_MAGIC].cap;
    }
    if ((u32)(abilityId - ABILITY_HP_20) < 19) {
        return g_kernel.statPercentAbilities[abilityId - ABILITY_HP_20].cap;
    }
    if ((u32)(abilityId - ABILITY_MUG) < 20) {
        return g_kernel.characterAbilities[abilityId - ABILITY_MUG].cap;
    }
    if ((u32)(abilityId - ABILITY_ALERT) < 5) {
        return g_kernel.partyAbilities[abilityId - ABILITY_ALERT].cap;
    }
    if ((u32)(abilityId - ABILITY_SUMMAG_10) < 9) {
        return g_kernel.gfAbilities[abilityId - ABILITY_SUMMAG_10].cap;
    }
    return g_kernel.menuAbilities[abilityId - ABILITY_HAGGLE].cap;
}

/**
 * @brief Search a GF's ability slot table for a given ability ID.
 * @param gfIdx GF index (0-15).
 * @param abilityId The ability ID to search for.
 * @return Slot index (0-20) if found, 0xFF if not found.
 */
s32 FindAbilitySlot(s32 gfIdx, s32 abilityId) {
    s32 i = 0;

    for (i = 0; i < GF_ABILITY_SLOT_COUNT; i++)
    {
        if (g_kernel.junctionableGfs[gfIdx].abilities[i].abilityId == abilityId) {
            return i;
        }
    }

    return 0xFF;
}

/**
 * @brief Add AP to a GF's currently-learning ability, clamping at 255.
 * @param gfIdx GF index (0-15).
 * @param amount AP to add.
 * @return The ability ID if AP reached the cap, 0 otherwise.
 */
s32 AddAbilityExp(s32 gfIdx, s32 amount) {
    GfSaveData *gf = &g_gameState.gfs[gfIdx];
    s32 slot;
    s32 newVal;
    s32 cap;

    if (gf->learning == 0) {
        return 0;
    }

    slot = FindAbilitySlot(gfIdx, gf->learning);
    if (slot == 0xFF) {
        return 0;
    }
    {
        newVal = gf->aps[slot] + (u16)amount;
        cap = GetAbilityCap(gf->learning);

        if (newVal >= 256) {
            gf->aps[slot] = 0xFF;
        } else {
            gf->aps[slot] = newVal;
        }

        if (newVal < cap) {
            return 0;
        }
    }
    return gf->learning;
}
