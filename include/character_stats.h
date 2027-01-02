#ifndef CHARACTER_STATS_H
#define CHARACTER_STATS_H

#include "common.h"
#include "party_stats.h"
#include "character.h"

s32 CalculateNextLevelExp(s32 level, s32 expPerLevel, s32 expGrowth);
void AddPartyMemberMaxHpBonus(s32 partySlot, s32 amount);
void AddPartyMemberStatBonus(s32 partySlot, enum BattleStat stat);
s32 CalculateGfNextLevelExp(s32 gfIdx, s32 level);
s32 GetGfLevelFromExp(s32 exp, s32 gfIdx);
s32 CalculateGfBaseMaxHp(s32 level, s32 gfIdx);
s32 CalculatePartyMemberNextLevelExp(s32 partySlot, s32 level);
s32 GetCharacterLevelFromExp(s32 exp, s32 charIdx);
s32 AddPartyMemberExp(s32 partySlot, u16 exp);
s32 GetCharacterExpToNextLevel(s32 exp, s32 charIdx);
s32 GetCharacterMagicQuantity(s32 charIdx, MagicId magicId);
s32 Multiply(s32 a, s32 b);
s32 MultiplyDiv100(s32 value, s32 percent);
s32 GetCharacterStatPercent(s32 charIdx, s32 stat);
s32 CalculateCharacterBaseMaxHp(s32 level, s32 charIdx);
s32 CalculateCharacterBaseHit(s32 charIdx);
s32 CalculateCharacterBaseEva(s32 charIdx, s32 spd);
s32 GetAttackElements(s32 charIdx);
s32 GetAttackElementPercent(s32 charIdx);
s32 GetElementResistance(s32 charIdx, s32 element);
s32 GetAttackPersistentStatuses(s32 charIdx);
s32 GetAttackBattleStatuses(s32 charIdx);
s32 GetAttackStatusChance(s32 charIdx);
s32 GetStatusResistance(s32 charIdx, s32 status);
s32 GetCharacterWeaponId(s32 charIdx);
s32 CalculateCharacterBaseStat(s32 level, s32 charIdx, s32 stat);
s32 AddGfExp(s32 gfIdx, u16 exp);
s32 AddAbilityExp(s32 gfIdx, s32 amount);

#endif /* CHARACTER_STATS_H */
