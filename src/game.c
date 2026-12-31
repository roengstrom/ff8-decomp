#include "common.h"
#include "psxsdk/libgpu.h"
#include "game.h"
#include "battle.h"
#include "ui/countdown.h"
#include "gf.h"
#include "gamestate.h"
#include "ability.h"
#include "debug.h"
#include "battle_results/result.h"
#include "btl_transition.h"
#include "memlayout.h"
#include "cd.h"
#include "cdrom.h"
#include "imgtoc.h"
#include "cpu.h"
#include "battle/bc_object1.h"
#include "tripletriad/be_object1.h"

#define OVERLAY_PTR ((void *)OVERLAY_ADDR)

u8 *GetKernelText(u16 a0, s32 a1);

static u8 s_emptyText[] = {0};
static u16 s_bossBattleScenes[] = {
    9, 10, 13, 26, 27, 28, 29, 62, 63, 79, 83, 84, 94, 104, 118, 119, 120, 136, 147, 161, 164, 189,
    190, 194, 216, 317, 326, 354, 363, 372, 377, 410, 431, 441, 462, 483, 511, 794, 795, 796, 810,
    813, 832, 0xFFFF
};

void UpdateBattleResults(void) {
    SwitchToResultsThread();
    if (IsResultsThreadDone()) {
        g_renderMode = RENDER_IDLE;
    }
}

/**
 * @brief Zero memory in 16-byte (4-word) chunks.
 * @param ptr Pointer to memory to clear.
 * @param count Number of 16-byte iterations.
 */
void Zero16ByteBlocks(s32 *ptr, s32 count) {
    s32 i;

    for (i = 0; i < count; i++) {
        *ptr++ = 0;
        *ptr++ = 0;
        *ptr++ = 0;
        *ptr++ = 0;
    }
}


/**
 * @brief Yet another memory copy function. Copy len bytes from src to dst.
 * @param src Source byte pointer.
 * @param dst Destination byte pointer.
 * @param len Number of bytes to copy.
 */
void CopyBytes3(u8 *src, u8 *dst, s32 len) {
    s32 i;

    for (i = 0; i < len; i++) {
        *dst++ = *src++;
    }
}

void UnlockGF(s32 gfId) {
    g_gameState.gfs[gfId].unlocked |= 1;
}

u8 *GetBokoName(void) {
    return g_gameState.bokoName;
}

u8 *GetAngeloName(void) {
    return g_gameState.angeloName;
}

u8 *GetRinoaLimitBreakName(s32 id) {
    return GetKernelText(g_kernel.rinoaLimitBreaks[id].nameOffset, g_kernel.rinoaLimitBreaksText);
}

u8 *GetRinoaLimitBreakCategoryName(s32 id) {
    u8 *result;

    if (id != 0) {
        // angel wing
        result = GetKernelText(g_kernel.rinoaLimitBreakCategories[id].nameOffset, g_kernel.rinoaLimitBreakCategoriesText);
    } else {
        result = g_gameState.angeloName;
    }
    return result;
}

u8 *GetDuelMoveName(s32 id) {
    return GetKernelText(g_kernel.duel[id].nameOffset, g_kernel.duelText);
}

u8 *GetDuelMoveDescription(s32 id) {
    return GetKernelText(g_kernel.duel[id].descOffset, g_kernel.duelText);
}

u8 *GetShotName(s32 id) {
    return GetKernelText(g_kernel.shot[id].nameOffset, g_kernel.shotText);
}

u8 *GetShotDescription(s32 id) {
    return GetKernelText(g_kernel.shot[id].descOffset, g_kernel.shotText);
}

u8 *GetRenzokukenFinisherName(s32 id) {
    return GetKernelText(g_kernel.renzokukenFinishers[id].nameOffset, g_kernel.renzokukenFinishersText);
}

u8 *GetRenzokukenFinisherDescription(s32 id) {
    return GetKernelText(g_kernel.renzokukenFinishers[id].descOffset, g_kernel.renzokukenFinishersText);
}

u8 *GetBlueMagicName(s32 id) {
    return GetKernelText(g_kernel.blueMagic[id].nameOffset, g_kernel.blueMagicText);
}

u8 *GetBlueMagicDescription(s32 id) {
    return GetKernelText(g_kernel.blueMagic[id].descOffset, g_kernel.blueMagicText);
}

// Limit breaks for Seifer, Edea, Laguna, Kiros and Ward
u8 *GetTemporaryCharacterLimitBreakName(s32 id) {
    return GetKernelText(g_kernel.temporaryCharacterLimitBreaks[id].nameOffset, g_kernel.temporaryCharacterLimitBreaksText);
}

// Limit breaks for Seifer, Edea, Laguna, Kiros and Ward
u8 *GetTemporaryCharacterLimitBreakDescription(s32 id) {
    return GetKernelText(g_kernel.temporaryCharacterLimitBreaks[id].descOffset, g_kernel.temporaryCharacterLimitBreaksText);
}

u8 *GetAbilityName(s32 abilityId) {
    u16 param;
    s32 base;

    if (abilityId < ABILITY_MAGIC) {
        param = g_kernel.junctionAbilities[abilityId].statParam0;
        base = g_kernel.junctionAbilitiesText;
    } else if ((u32)(abilityId - ABILITY_MAGIC) < 19) {
        s32 idx = abilityId - ABILITY_MAGIC;
        param = g_kernel.commandAbilities[idx].statParam0;
        base = g_kernel.commandAbilitiesText;
    } else if ((u32)(abilityId - ABILITY_HP_20) < 19) {
        s32 idx = abilityId - ABILITY_HP_20;
        param = g_kernel.statPercentAbilities[idx].statParam0;
        base = g_kernel.statPercentAbilitiesText;
    } else if ((u32)(abilityId - ABILITY_MUG) < 20) {
        s32 idx = abilityId - ABILITY_MUG;
        param = g_kernel.characterAbilities[idx].statParam0;
        base = g_kernel.characterAbilitiesText;
    } else if ((u32)(abilityId - ABILITY_ALERT) < 5) {
        s32 idx = abilityId - ABILITY_ALERT;
        param = g_kernel.partyAbilities[idx].statParam0;
        base = g_kernel.partyAbilitiesText;
    } else {
        s32 idx = abilityId - ABILITY_SUMMAG_10;
        if ((u32)idx >= 9) {
            param = g_kernel.menuAbilities[abilityId - ABILITY_HAGGLE].statParam0;
            base = g_kernel.menuAbilitiesText;
        } else {
            param = g_kernel.gfAbilities[idx].statParam0;
            base = g_kernel.gfAbilitiesText;
        }
    }
    return GetKernelText(param, base);
}

u8 *GetAbilityDescription(s32 abilityId) {
    u16 param;
    s32 base;

    if (abilityId < ABILITY_MAGIC) {
        param = g_kernel.junctionAbilities[abilityId].statParam1;
        base = g_kernel.junctionAbilitiesText;
    } else if ((u32)(abilityId - ABILITY_MAGIC) < 19) {
        s32 idx = abilityId - ABILITY_MAGIC;
        param = g_kernel.commandAbilities[idx].statParam1;
        base = g_kernel.commandAbilitiesText;
    } else if ((u32)(abilityId - ABILITY_HP_20) < 19) {
        s32 idx = abilityId - ABILITY_HP_20;
        param = g_kernel.statPercentAbilities[idx].statParam1;
        base = g_kernel.statPercentAbilitiesText;
    } else if ((u32)(abilityId - ABILITY_MUG) < 20) {
        s32 idx = abilityId - ABILITY_MUG;
        param = g_kernel.characterAbilities[idx].statParam1;
        base = g_kernel.characterAbilitiesText;
    } else if ((u32)(abilityId - ABILITY_ALERT) < 5) {
        s32 idx = abilityId - ABILITY_ALERT;
        param = g_kernel.partyAbilities[idx].statParam1;
        base = g_kernel.partyAbilitiesText;
    } else {
        s32 idx = abilityId - ABILITY_SUMMAG_10;
        if ((u32)idx >= 9) {
            param = g_kernel.menuAbilities[abilityId - ABILITY_HAGGLE].statParam1;
            base = g_kernel.menuAbilitiesText;
        } else {
            param = g_kernel.gfAbilities[idx].statParam1;
            base = g_kernel.gfAbilitiesText;
        }
    }
    return GetKernelText(param, base);
}

u8 *GetMagicName(s32 magicId) {
    if (magicId < 0x40) {
        return GetKernelText(g_kernel.magic[magicId].nameOffset, g_kernel.magicText);
    }
    return g_gameState.gfs[magicId - 0x40].name;
}

u8 *GetMagicDescription(s32 spellId) {
    if (spellId < 0x40) {
        return GetKernelText(g_kernel.magic[spellId].descOffset, g_kernel.magicText);
    }
    return GetKernelText(g_kernel.junctionableGfs[spellId - 0x40].descOffset, g_kernel.junctionableGfsText);
}

u8 *GetItemName(s32 itemId) {
    u16 param;
    s32 base;

    if (itemId >= 0x21) {
        param = g_kernel.nonBattleItems[itemId - 0x21].param0;
        base = g_kernel.nonBattleItemsText;
    } else {
        param = g_kernel.battleItems[itemId].nameOffset;
        base = g_kernel.battleItemsText;
    }
    return GetKernelText(param, base);
}

u8 *GetItemDescription(s32 itemId) {
    u16 param;
    s32 base;

    if (itemId >= 0x21) {
        param = g_kernel.nonBattleItems[itemId - 0x21].param1;
        base = g_kernel.nonBattleItemsText;
    } else {
        param = g_kernel.battleItems[itemId].descOffset;
        base = g_kernel.battleItemsText;
    }
    return GetKernelText(param, base);
}

u8 *GetPartyMemberName(s32 entityIdx) {
    if (g_partyData.chars[entityIdx].characterId == CHAR_SQUALL) {
        return g_gameState.squallName;
    }
    if (g_partyData.chars[entityIdx].characterId == CHAR_RINOA) {
        return g_gameState.rinoaName;
    }
    return GetKernelText(
        g_kernel.characters[g_partyData.chars[entityIdx].characterId].nameOffset,
        g_kernel.charactersText);
}

u8 *GetCharacterName(CharacterId charId) {
    if (charId == CHAR_SQUALL) {
        return g_gameState.squallName;
    }
    if (charId == CHAR_RINOA) {
        return g_gameState.rinoaName;
    }
    return GetKernelText(g_kernel.characters[charId].nameOffset, g_kernel.charactersText);
}

u8 *GetWeaponName(s32 id) {
    return GetKernelText(g_kernel.weapons[id].nameOffset, g_kernel.weaponsText);
}

u8 *GetBattleCommandName(s32 id) {
    return GetKernelText(g_kernel.battleCommands[id].nameOffset, g_kernel.battleCommandsText);
}

u8 *GetBattleCommandDescription(s32 id) {
    return GetKernelText(g_kernel.battleCommands[id].descOffset, g_kernel.battleCommandsText);
}

static u8 *GetPauseLabel(void) {
    return GetKernelMiscText(MISC_TEXT_PAUSE);
}

u8 *GetKernelMiscText(s32 id) {
    return GetKernelText(g_kernel.miscTextPointers[id].param0, g_kernel.miscText);
}

u8 *GetKernelText(u16 offset, s32 tableBase) {
    u8 *result;
    if (offset != 0xFFFF) {
        result = tableBase + (offset + (u8 *)&g_kernel);
    } else {
        result = s_emptyText;
    }
    return result;
}

void DecrementItem(s32 itemId) {
    s32 i;

    if (itemId == 0) {
        return;
    }

    for (i = 0; i < ITEM_SLOT_COUNT; i++) {
        if (g_gameState.mainData.itemSlots[i].id == itemId) {
            g_gameState.mainData.itemSlots[i].count--;
        }
    }
}

/**
 * @brief Adds an item to the inventory.
 *
 * @param itemId The item to add. 0 means no item and is ignored.
 * @param amount How many to add.
 * @return 0 if the count is below 100 after it was added. 1 if the count reached 100,
 *         or if the inventory is full and the item could not be added.
 */
s32 addItemToInventory(s32 itemId, s32 amount) {
    ItemSlot *slots = g_gameState.mainData.itemSlots;
    u8 *ptr;
    s32 i;

    // Item 0 means no item.
    if (itemId == 0) {
        return 0;
    }

    // check if item is already in inventory and increase amount
    ptr = &slots->id;
    for (i = 0; i < ITEM_SLOT_COUNT; i++) {
        if (*ptr == itemId) {
            ptr++;
            *ptr += amount;
            if (*ptr < 100) {
                return 0;
            }
            *ptr = 100;
            return 1;
        }
        ptr += sizeof(ItemSlot);
    }

    // not in inventory so find first empty slot and add amount
    ptr = &slots->id;
    for (i = 0; i < ITEM_SLOT_COUNT; i++) {
        if (*ptr == 0) {
            *ptr++ = itemId;
            *ptr += amount;
            if (*ptr < 100) {
                return 0;
            }
            *ptr = 100;
            return 1;
        }
        ptr += sizeof(ItemSlot);
    }

    // inventory full
    return 1;
}

/**
 * @brief Tells whether a character has room for one more of a spell.
 *
 * @param charId The character.
 * @param magicId The spell. 0 means no spell, and the result is 0.
 * @return 0 if there is room. 1 if the character already has 100 of the
 *         spell. 2 if the character does not have the spell and has no free
 *         magic slot for it.
 */
s32 GetMagicInventoryStatus(s32 charId, s32 magicId) {
    s32 i;

    if (magicId == 0) {
        return 0;
    }
    for (i = 0; i < 32; i++) {
        if (g_gameState.chars[charId].magic[i].magicId == magicId) {
            return g_gameState.chars[charId].magic[i].quantity >= 100;
        }
    }
    for (i = 0; i < 32; i++) {
        if (g_gameState.chars[charId].magic[i].magicId == 0) {
            return 0;
        }
    }
    return 2;
}

s32 GiveCharacterMagic(CharacterId charIdx, MagicId magicId) {
    s32 i;

    if (magicId == 0) return 0;

    for (i = 0; i < MAGIC_SLOT_COUNT; i++) {
        if (g_gameState.chars[charIdx].magic[i].magicId == magicId) {
            if (g_gameState.chars[charIdx].magic[i].quantity < 100) {
                g_gameState.chars[charIdx].magic[i].quantity++;
                return 0;
            }
            return 1;
        }
    }

    for (i = 0; i < MAGIC_SLOT_COUNT; i++) {
        if (g_gameState.chars[charIdx].magic[i].magicId == 0) {
            g_gameState.chars[charIdx].magic[i].magicId = magicId;
            g_gameState.chars[charIdx].magic[i].quantity++;
            return 0;
        }
    }

    return 2;
}

s32 IsMagicJunctioned(s32 partySlot, s32 magicId) {
    u8 slot_id;
    s32 i;

    if (magicId == 0) {
        return 0;
    }

    slot_id = g_gameState.mainData.partyMembers[partySlot];
    for (i = 0; i < 20; i++) {
        if (g_gameState.chars[slot_id].junctions[i] == magicId) {
            return 1;
        }
    }
    return 0;
}

s32 IsBossBattle(void) {
    s32 found = 0;
    s32 i;

    for (i = 0; s_bossBattleScenes[i] != 0xFFFF; i++) {
        if (g_battleConfig.battleSceneId == s_bossBattleScenes[i]) {
            found = 1;
            break;
        }
    }
    return found;
}

void RunBattleModes(void) {
    while (1) {
        switch (g_gameMode) {
        case GAME_MODE_BATTLE_DEBUG_MENU:
            cdReadSync(D_800974C0[0].sector, D_800974C0[0].size, OVERLAY_PTR, NULL);
            FlushInstructionCache();
            RunDebugMenu();
            break;
        case GAME_MODE_BATTLE:
            setHudBrightness(0);
            setCountdownVisible(0);
            startBattleTransition(IsBossBattle());
            Zero16ByteBlocks(OVERLAY_PTR, 0xA400);
            cdReadSync(D_800974C8[0].sector, D_800974C8[0].size, OVERLAY_PTR, NULL);
            FlushInstructionCache();
            func_80099D30();
            break;
        case GAME_MODE_CARD:
            g_renderMode = RENDER_IDLE;
            cdReadAsyncSync(D_800974B8[0].sector, D_800974B8[0].size, OVERLAY_PTR, NULL);
            FlushInstructionCache();
            tripleTriadMainLoop();
            break;
        case GAME_MODE_BATTLE_RESULTS:
            startBattleResults();
            g_renderMode = RENDER_BATTLE_RESULTS;
            FlushInstructionCache();
            g_gameMode = GAME_MODE_EXIT;
            break;
        default:
            g_gameMode = GAME_MODE_BATTLE_DEBUG_MENU;
            return;
        }
    }
}

void AddPartyMemberMaxHpBonus(s32 partyIdx, s32 amount) {
    u8 idx = g_gameState.mainData.partyMembers[partyIdx];
    CharacterData *ch = &g_gameState.chars[idx];
    ch->maxHpBonus = clampToMaxHp(ch->maxHpBonus + amount);
}