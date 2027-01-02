#ifndef PARTY_STATS_H
#define PARTY_STATS_H

#include "common.h"

typedef struct {
    /** 0x0 */ u8 id; // A magic ID, a GF's battle ID, or a limit break entry such as a Blue Magic
    /** 0x1 */ s8 count; // The spell's stock or the ammo Irvine holds; 1 for anything else
    /** 0x2 */ u8 statusWindowFlags; // See @c StatusWindowFlag for bit functions
    /** 0x3 */ u8 targetInfo; // See @c TargetInfoFlag for bit functions
    /** 0x4 */ u8 flags; // See @c BattleCommandArgumentFlag for bit functions
} BattleCommandArgument;

typedef struct {
    /** 0x0 */ u8 commandId; // Index into g_kernel.battleCommands
    /** 0x1 */ u8 subMenuFlags; // See @c SubMenuFlag for bit functions
    /** 0x2 */ u8 targetInfo; // See @c TargetInfoFlag for bit functions
    /** 0x3 */ u8 flags; // See @c BattleCommandFlag for bit functions
} BattleCommand;

enum BattleCommandArgumentFlag {
    BTL_CMD_ARG_TARGETS_KO = 0x01, // the cursor can land on KO'd allies
    BTL_CMD_ARG_UNAVAILABLE = 0x02, // greyed out, and picking it sounds the buzzer
    BTL_CMD_ARG_JUNCTIONED = 0x04, // the spell is junctioned to a stat
    BTL_CMD_ARG_EMPTY = 0x10 // an unused limit break entry
};

enum BattleCommandFlag {
    BTL_CMD_TARGETS_KO = 0x01, // the cursor can land on KO'd allies
    BTL_CMD_UNAVAILABLE = 0x02, // greyed out, and picking it sounds the buzzer
    BTL_CMD_LIMIT_READY = 0x04, // show limit arrow on command if set
    BTL_CMD_SINGLE_OR_DOUBLE = 0x08, // asks single or double before showing the commands submenu
    BTL_CMD_MULTICAST = 0x10, // asks single, double or triple if the double or triple bit is set
    BTL_CMD_FLASH = 0x20 // the line flashes
};

enum BattleStat {
    BATTLE_STAT_STR = 0,
    BATTLE_STAT_VIT = 1,
    BATTLE_STAT_MAG = 2,
    BATTLE_STAT_SPR = 3,
    BATTLE_STAT_SPD = 4,
    BATTLE_STAT_LCK = 5,
    BATTLE_STAT_EVA = 6, // out of 256, the menu shows value * 100 / 256 as a percentage
    BATTLE_STAT_HIT = 7
};

typedef struct {
    /* 0x000 */ BattleCommand drawChoices[2]; // stock/cast
    /* 0x008 */ BattleCommand multicastChoices[3]; // single/double/triple
    /* 0x014 */ u16 summoningTimeLeft;
    /* 0x016 */ u16 summoningTime;
    /* 0x018 */ s16 summoningCurrentHp;
    /* 0x01A */ u16 summoningMaxHp;
    /* 0x01C */ u8 summoningCountDownInProgress;
    /* 0x01D */ u8 summoningGfId;
    /* 0x01E */ BattleCommand abilityCommands[4]; // Attack/Mug + whatever abilities the character has equipped
    /* 0x02E */ BattleCommand limitBreakCommand;
    /* 0x032 */ BattleCommandArgument limitBreakArgs[16]; // e.g. irvines ammo type and quistis's limit break variants
    /* 0x082 */ BattleCommandArgument magicArgs[32];
    /* 0x122 */ BattleCommandArgument gfArgs[16]; 
    /* 0x172 */ s16 currentHp;
    /* 0x174 */ s16 maxHp;
    /* 0x176 */ s16 pad176; // alignment pad, this can be removed.
    /* 0x178 */ u32 currentExp;
    /* 0x17C */ s32 expToNextLevel;
    /* 0x180 */ u32 maxAtb;
    /* 0x184 */ u32 currentAtb;
    /* 0x188 */ u32 battleStatus; // battle statuses currently inflicted on the character, see @c BattleStatusFlag
    /* 0x18C */ s32 atkBattleStatus; // battle statuses the character has a % chance of inflicting on attack, see @c BattleStatusFlag
    /* 0x190 */ s32 characterAbilities; // equipped character abilities, see @c CharacterAbilityFlag
    /* 0x194 */ u16 elemResistances[8]; // indexed by the @c JunctionElement enum
    /* 0x1A4 */ u8 statusResistances[13]; // indexed by the @c JunctionStatus enum
    /* 0x1B1 */ u8 pad1B1; // alignment pad, can be removed
    /* 0x1B2 */ u16 persistentStatus; // persistent statuses currently inflicted on the character, see @c PersistentStatusFlag
    /* 0x1B4 */ u16 atkPersistentStatus; // persistent statuses the character has a % chance of inflicting on attack, see @c PersistentStatusFlag
    /* 0x1B6 */ u16 atkStatusHitChance; // applies to atkBattleStatus and atkPersistentStatus
    /* 0x1B8 */ u8 currentLevel;
    /* 0x1B9 */ u8 modelVariant; // default, seed uniform, galbadia suit etc
    /* 0x1BA */ u8 weaponId; // currently equipped weapon, index into @c g_kernel.weapons
    /* 0x1BB */ u8 stats[8]; // indexed by the @c BattleStat enum
    /* 0x1C3 */ u8 characterId; // see @c CharacterId enum
    /* 0x1C4 */ u8 atkElements; // one bit per element, in @c JunctionElement order
    /* 0x1C5 */ u8 atkElementPercent;
    /* 0x1C6 */ u8 fieldAbilities; // abilities usable outside battle, see @c FieldAbilityFlag
    /* 0x1C7 */ u8 statMultipliers[9]; // in percent, indexed by the @c JunctionType enum
} BattleCharData;    /* 0x1D0: 464 bytes */

enum FieldAbilityFlag {
    FIELD_ABILITY_MOVE_HP_UP = 0x01, // recovers HP while walking
    FIELD_ABILITY_DRAW = 0x02 // can draw from draw points
};

/** @brief One GF's calculated level, HP and bonuses (12 bytes). */
typedef struct {
    /** 0x0 */ s16 hp;
    /** 0x2 */ s16 maxHp;
    /** 0x4 */ u32 exp;
    /** 0x8 */ u8 level;
    /** 0x9 */ u8 sumMagBonus; // Summon magic bonus, in percent
    /** 0xA */ u8 hpPercent; // Max HP as a percentage of the level's curve value
    /** 0xB */ u8 flags;
} BattleGfEntry;

// Bits of BattleGfEntry.flags
#define GF_STATS_BOOST 0x01
#define GF_STATS_LOW_HP 0x80 // HP is below a quarter of max HP

typedef struct {
    u8 itemId;
    s8 count;
} splitStruct;

enum PartyAbilityFlag {
    PARTY_ABILITY_ALERT = 0x01,
    PARTY_ABILITY_RARE_ITEM = 0x02,
    PARTY_ABILITY_ENC_HALF = 0x04,
    PARTY_ABILITY_ENC_NONE = 0x08,
    PARTY_ABILITY_MOVE_FIND = 0x10
};

typedef struct {
    /* 0x000 */ BattleCharData members[3];
    /* 0x570 */ u16 targetableMask;
    /* 0x572 */ u16 targetableMaskWithKo;
    /* 0x574 */ u16 memberExp[3];
    /* 0x57A */ u16 memberKillBonusExp[3];
    /* 0x580 */ u16 gfExp[16];
    /* 0x5A0 */ u16 gfKillBonusExp[16];
    /* 0x5C0 */ u16 gfAp[16];
    /* 0x5E0 */ splitStruct itemDrops[24];
    /* 0x610 */ u8 cardDrops[8];
    /* 0x618 */ BattleGfEntry gfs[16];
    /* 0x6D8 */ u8 partyAbilities; // see PartyAbilityFlag enum
    /* 0x6D9 */ u8 pad6D9[7];
} BattleCharState; /* 0x6E0 */

extern BattleCharState g_partyData; // 0x80078720

extern void func_800229FC(s32 slot);
extern void func_80022E08(s32 charIdx, s32 slot);
extern void func_800231E0(s32 charIdx, s32 battleSlot);
extern void func_8002363C(s32 gfIdx);
extern s32 findCommandSlot(BattleCharData *bc, s32 commandId);
extern s32 clampToByte(s32 value);
extern s32 clampToMaxHp(s32 value);
extern void recalcAllGfStats(void);
extern void recalcPartyStats(void);

#endif
