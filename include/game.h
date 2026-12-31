#ifndef GAME_H
#define GAME_H

#include "common.h"
#include "character.h"

/** @brief Game-code per-frame VSync handler (dispatched for RENDER_BATTLE_RESULTS). */
void UpdateBattleResults(void);

/** @brief Main game state-machine loop, driven by g_gameMode. */
void RunBattleModes(void);

s32 IsBossBattle(void);
s32 AddItemToInventory(s32 itemId, s32 amount);
void AddPartyMemberMaxHpBonus(s32 partyIdx, s32 amount);
s32 IsMagicJunctioned(s32 partySlot, s32 magicId);

u8 *GetBattleCommandName(s32 id);

/** @brief Look up entry @p stringId of the kernel's misc text table. */
u8 *GetKernelMiscText(s32 stringId);
u8 *GetKernelText(u16 offset, s32 tableBase);

/** @brief Name of battle party member @p entityIdx (Squall's and Rinoa's are the player's). */
u8 *GetPartyMemberName(s32 entityIdx);
u8 *GetCharacterName(CharacterId charId);

/** @brief Look up the description of magic spell @p spellId. */
u8 *GetMagicDescription(s32 spellId);

/** @brief Look up the name of item @p itemId. */
u8 *GetItemName(s32 itemId);
u8 *GetItemDescription(s32 itemId);

u8 *GetRinoaLimitBreakName(s32 id);
u8 *GetDuelMoveName(s32 id);
u8 *GetShotName(s32 id);
u8 *GetRenzokukenFinisherName(s32 id);
u8 *GetBlueMagicName(s32 id);
u8 *GetTemporaryCharacterLimitBreakName(s32 id);

u8 *GetAbilityName(s32 abilityId);
u8 *GetMagicName(s32 magicId);
u8 *GetWeaponName(s32 id);
u8 *GetAbilityDescription(s32 abilityId);
u8 *GetBattleCommandDescription(s32 id);

/** @brief Zero @p count 16-byte units starting at @p ptr. */
void Zero16ByteBlocks(s32 *ptr, s32 count);
void CopyBytes3(u8 *src, u8 *dst, s32 len);

#endif /* GAME_H */
