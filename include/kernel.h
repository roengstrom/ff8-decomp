#ifndef KERNEL_H
#define KERNEL_H

#include "common.h"

// kernel.bin, loaded whole at g_kernel. Section layout per the FF8 Modding Wiki
// (technical-reference/main/kernel/header); offsets match the disc's kernel.bin.

// Bits of a targetInfo byte: how the cursor picks the targets
enum TargetInfoFlag {
    TARGET_INFO_KO = 0x01, // can target KO'd units
    TARGET_INFO_RANDOM = 0x02, // hits one random target from those the cursor covers
    TARGET_INFO_SWITCH_SIDES = 0x04, // the cursor can move between the enemies and the party
    TARGET_INFO_FIXED = 0x08, // the cursor stays on the default target
    TARGET_INFO_COUNT_MASK = 0x30, // how many targets, a TargetCount
    TARGET_INFO_ENEMY_SIDE = 0x40, // the cursor starts on the enemy side
    TARGET_INFO_NO_CURSOR = 0x80 // acts at once on the default target
};

// How many targets: the TARGET_INFO_COUNT_MASK bits of targetInfo
enum TargetCount {
    TARGET_INFO_ONE_SIDE = 0x00, // everyone on one side
    TARGET_INFO_SINGLE = 0x10, // a single target
    TARGET_INFO_EVERYONE = 0x20 // everyone on both sides
};

enum SubMenu {
    SUB_MENU_MAGIC = 0,
    SUB_MENU_GF = 1,
    SUB_MENU_ITEM = 2,
    SUB_MENU_DRAW = 3, // the enemy's spells
    SUB_MENU_SHOT = 4,
    SUB_MENU_SLOT = 5,
    SUB_MENU_BLUE_MAGIC = 6,
    SUB_MENU_LIMIT = 7, // special character limits, Seifer, Edea, Lagunas party
    SUB_MENU_COMBINE = 8
};

enum SubMenuFlag {
    SUB_MENU_MASK = 0x1F, // the submenu number to open
    SUB_MENU_NONE = 0x20, // don't open a submenu, straight to targeting
    SUB_MENU_STATUS_BOX = 0x40, // the party box shows ailments instead of HP
    SUB_MENU_NO_PARTY_BOX = 0x80 // no party box while targeting
};

enum JunctionElement {
    JUNCTION_ELEMENT_FIRE = 0,
    JUNCTION_ELEMENT_ICE = 1,
    JUNCTION_ELEMENT_THUNDER = 2,
    JUNCTION_ELEMENT_EARTH = 3,
    JUNCTION_ELEMENT_POISON = 4,
    JUNCTION_ELEMENT_WIND = 5,
    JUNCTION_ELEMENT_WATER = 6,
    JUNCTION_ELEMENT_HOLY = 7
};

enum JunctionStatus {
    JUNCTION_STATUS_DEATH = 0,
    JUNCTION_STATUS_POISON = 1,
    JUNCTION_STATUS_PETRIFY = 2,
    JUNCTION_STATUS_DARKNESS = 3,
    JUNCTION_STATUS_SILENCE = 4,
    JUNCTION_STATUS_BERSERK = 5,
    JUNCTION_STATUS_ZOMBIE = 6,
    JUNCTION_STATUS_SLEEP = 7,
    JUNCTION_STATUS_SLOW = 8,
    JUNCTION_STATUS_STOP = 9,
    JUNCTION_STATUS_CURSE = 10,
    JUNCTION_STATUS_CONFUSE = 11,
    JUNCTION_STATUS_DRAIN = 12
};

// Bits of a statusWindowFlags byte: the party box while targeting
enum StatusWindowFlag {
    STATUS_WINDOW_UNK20 = 0x20, // no visible effect found on a spell or on Rinoa's Combine
    STATUS_WINDOW_STATUS_BOX = 0x40, // the party box shows ailments instead of HP
    STATUS_WINDOW_NO_PARTY_BOX = 0x80 // no party box while targeting
};

/** @brief attackFlags bits 0-1: the damage type. */
#define ATTACK_DAMAGE_TYPE 0x03

/** @brief attackFlags bits. */
#define ATTACK_FLAG_SELECTABLE 0x20  /**< Battle items only: clear greys the item out. */
#define ATTACK_FLAG_TARGET_KO  0x80  /**< May target KO'd units. */

/** @brief Ability entry (8 bytes). */
typedef struct {
    u16 statParam0;   /**< +0x00: Name text offset. */
    u16 statParam1;   /**< +0x02: Description text offset. */
    u8 cap;           /**< +0x04: Ability cap value (checked by GetAbilityCap). */
    u8 typeField;     /**< +0x05: Command type ID or element/status type. */
    u8 bonusField;    /**< +0x06: Bonus value or GF field B value. */
    u8 extraField;    /**< +0x07: Status immunity byte, party flag, or mode selector. */
} AbilityEntry; /* 8 bytes */

/** @brief Battle command entry (8 bytes). */
typedef struct {
    u16 nameOffset;     /**< +0x00: Name text offset. */
    u16 descOffset;     /**< +0x02: Description text offset. */
    u8 abilityDataId;   /**< +0x04 */
    u8 subMenuFlags;    /**< +0x05 */
    u8 targetInfo;      /**< +0x06 */
    u8 pad07;
} BattleCommandEntry; /* 8 bytes */

/** @brief Battle command IDs, indexing Kernel.battleCommands. */
enum BattleCommandId {
    BATTLE_CMD_NONE = 0,
    BATTLE_CMD_ATTACK = 1,
    BATTLE_CMD_MAGIC = 2,
    BATTLE_CMD_GF = 3,
    BATTLE_CMD_ITEM = 4,
    BATTLE_CMD_RENZOKUKEN = 5,
    BATTLE_CMD_DRAW = 6,
    BATTLE_CMD_DEVOUR = 7,
    BATTLE_CMD_UNK8 = 8,
    BATTLE_CMD_CAST = 9,
    BATTLE_CMD_STOCK = 10,
    BATTLE_CMD_DUEL = 11,
    BATTLE_CMD_MUG = 12,
    BATTLE_CMD_UNK13 = 13,
    BATTLE_CMD_SHOT = 14,
    BATTLE_CMD_BLUE_MAGIC = 15,
    BATTLE_CMD_SLOT = 16,
    BATTLE_CMD_FIRE_CROSS = 17,
    BATTLE_CMD_SORCERY = 18,
    BATTLE_CMD_COMBINE = 19,
    BATTLE_CMD_LIMIT_20 = 20,
    BATTLE_CMD_LIMIT_21 = 21,
    BATTLE_CMD_LIMIT_22 = 22,
    BATTLE_CMD_DEFEND = 23,
    BATTLE_CMD_MAD_RUSH = 24,
    BATTLE_CMD_TREATMENT = 25,
    BATTLE_CMD_RECOVER = 26,
    BATTLE_CMD_REVIVE = 27,
    BATTLE_CMD_DARKSIDE = 28,
    BATTLE_CMD_CARD = 29,
    BATTLE_CMD_DOOM = 30,
    BATTLE_CMD_KAMIKAZE = 31,
    BATTLE_CMD_ABSORB = 32,
    BATTLE_CMD_LV_DOWN = 33,
    BATTLE_CMD_LV_UP = 34,
    BATTLE_CMD_SINGLE = 35,
    BATTLE_CMD_DOUBLE = 36,
    BATTLE_CMD_TRIPLE = 37,
    BATTLE_CMD_MINIMOG = 38
};

/** @brief Magic entry (60 bytes). */
typedef struct {
    u16 nameOffset;          /**< +0x00: Name text offset. */
    u16 descOffset;          /**< +0x02: Description text offset. */
    u16 animation;           /**< +0x04: Attack animation (a.k.a. magic ID). */
    u8 hitAnimation;         /**< +0x06: The target's hit reaction animation. */
    u8 attackType;           /**< +0x07 */
    u8 power;                /**< +0x08: Spell power, used in the damage formula. */
    u8 statusWindowFlags;    /**< +0x09 */
    u8 targetInfo;           /**< +0x0A */
    u8 attackFlags;          /**< +0x0B */
    u8 drawResist;           /**< +0x0C: How hard the spell is to draw. */
    u8 hitCount;             /**< +0x0D */
    u8 element;              /**< +0x0E */
    u8 pad0F;
    u32 status2;             /**< +0x10 */
    u16 status1;             /**< +0x14 */
    u8 statusAccuracy;       /**< +0x16 */
    u8 statJunction[9];      /**< +0x17: HP..LCK junction values, indexed by JunctionType. */
    u8 atkElement;           /**< +0x20: J-Elem attack element. */
    u8 atkElementValue;      /**< +0x21 */
    u8 defElement;           /**< +0x22: J-Elem defense elements. */
    u8 defElementValue;      /**< +0x23 */
    u8 atkStatusValue;       /**< +0x24 */
    u8 defStatusValue;       /**< +0x25 */
    u16 atkStatuses;         /**< +0x26: J-Status attack statuses. */
    u16 defStatuses;         /**< +0x28: J-Status defense statuses. */
    u8 gfCompatibility[16];  /**< +0x2A: Compatibility change per junctionable GF. */
    u8 pad3A[2];
} MagicEntry; /* 60 bytes */

/** @brief Character entry (36 bytes). */
typedef struct {
    u16 nameOffset; // offset into the kernels character names text
    u8 crisisLevelHpMultiplier;  // lower values allow limits at higher HP
    u8 gender; // 0 = male, 1 = female
    u8 limitBreakId; // battle command id for this characters limit break
    u8 renzokukenHitPower; // seems to only be used by Squalls limit break. The higher this value the more damage each hit does
    u8 expPerLevel; // these two fields are used to calculate the EXP/Level curve for the character,
    u8 expGrowth; // formula is something like xpToLevel = expPerLevel·10·level + expGrowth·level² / 256
    u8 hpCurve[4];
    u8 strCurve[4];
    u8 vitCurve[4];
    u8 magCurve[4];
    u8 sprCurve[4];
    u8 spdCurve[4];
    u8 lckCurve[4];
} CharacterEntry; /* 36 bytes */

/** @brief CharacterEntry.gender of a female character. */
#define GENDER_FEMALE 1

#define GF_ABILITY_SLOT_COUNT 21

/** @brief One of a junctionable GF's learnable-ability slots (4 bytes). */
typedef struct {
    u8 levelReq;        /**< Level required, or index for chained abilities (101+). */
    u8 prereq;          /**< Prerequisite ability index (0xFF = none). */
    u8 abilityId;          /**< +0x02: Ability ID (0 = empty). */
    u8 pad03;              /**< +0x03: Unknown. */
} GfAbilitySlot; /* 4 bytes */

/** @brief Junctionable GF entry (132 bytes). */
typedef struct {
    u16 nameOffset;        /**< +0x00: Name text offset. */
    u16 descOffset;        /**< +0x02: Description text offset. */
    u16 animation;         /**< +0x04: Attack animation. */
    u8 attackType;         /**< +0x06 */
    u8 power;              /**< +0x07: GF power, used in the damage formula. */
    u8 statusWindowFlags;  /**< +0x08 */
    u8 targetInfo;         /**< +0x09 */
    u8 attackFlags;        /**< +0x0A */
    u8 hitAnimation;       /**< +0x0B: The target's hit reaction animation. */
    u8 hitCount;           /**< +0x0C */
    u8 element;            /**< +0x0D */
    u16 status1;           /**< +0x0E */
    u32 status2;           /**< +0x10 */
    u8 xpLinear;           /**< +0x14: Curve linear coefficient (func_8002172C). */
    u8 xpQuadDiv;          /**< +0x15: Curve quadratic divisor. */
    u8 xpConst;            /**< +0x16: Curve constant term. */
    u8 xpParamA;           /**< +0x17: Unknown. */
    u8 xpParamB;           /**< +0x18: Linear coeff for evalAbilityCurve. */
    u8 xpParamC;           /**< +0x19: Quad divisor for evalAbilityCurve. */
    u8 pad1A;              /**< +0x1A: Unknown. */
    u8 statusAccuracy;     /**< +0x1B */
    GfAbilitySlot abilities[GF_ABILITY_SLOT_COUNT]; /**< +0x1C..+0x6F */
    u8 gfCompatibility[16]; /**< +0x70: Compatibility change per junctionable GF. */
    u8 pad80[2];           /**< +0x80..+0x81: Unknown. */
    u8 powerModifier;      /**< +0x82 */
    u8 levelModifier;      /**< +0x83 */
} JunctionableGfEntry; /* 132 bytes */

/** @brief Enemy attack entry (20 bytes). */
typedef struct {
    u16 nameOffset;        /**< +0x00: Name text offset. */
    u16 animation;         /**< +0x02: Attack animation. */
    u8 camera;             /**< +0x04: Camera change (bits 0-6); bit 7 forces it. */
    u8 hitAnimation;       /**< +0x05: The target's hit reaction animation. */
    u8 attackType;         /**< +0x06 */
    u8 power;              /**< +0x07 */
    u8 attackFlags;        /**< +0x08 */
    u8 hitCount;           /**< +0x09: Hit count (bits 0-6); bit 7 shows the attack's name. */
    u8 element;            /**< +0x0A */
    u8 critBonus;          /**< +0x0B */
    u8 statusAccuracy;     /**< +0x0C */
    u8 hitRate;            /**< +0x0D */
    u16 status1;           /**< +0x0E */
    u32 status2;           /**< +0x10 */
} EnemyAttackEntry; /* 20 bytes */

/** @brief EnemyAttackEntry.hitCount bits 0-6: the hit count. */
#define ENEMY_ATTACK_HIT_COUNT 0x7F

/** @brief EnemyAttackEntry.hitCount bit 7: show the attack's name. */
#define ENEMY_ATTACK_SHOW_NAME 0x80

/** @brief Weapon entry (12 bytes). */
typedef struct {
    u16 nameOffset;          /**< +0x00: Name text offset. */
    u8 renzokukenFinishers;  /**< +0x02: Bit per finisher the weapon allows. */
    u8 pad03;
    u8 characterId;          /**< +0x04 */
    u8 attackType;           /**< +0x05 */
    u8 power;                /**< +0x06 */
    u8 hitRate;              /**< +0x07 */
    u8 strBonus;             /**< +0x08 */
    u8 tier;                 /**< +0x09 */
    u8 critBonus;            /**< +0x0A */
    u8 melee;                /**< +0x0B: Bit 0 marks a melee weapon. */
} WeaponEntry; /* 12 bytes */

/** @brief WeaponEntry.melee bit 0: a melee weapon. */
#define WEAPON_MELEE 0x01

/** @brief Battle item entry (24 bytes). */
typedef struct {
    u16 nameOffset;        /**< +0x00: Name text offset. */
    u16 descOffset;        /**< +0x02: Description text offset. */
    u16 animation;         /**< +0x04: Attack animation. */
    u8 attackType;         /**< +0x06 */
    u8 power;              /**< +0x07 */
    u8 category;           /**< +0x08 */
    u8 targetInfo;         /**< +0x09 */
    u8 attackFlags;        /**< +0x0A: Attack flags; in menus 0x80 = usable in battle. */
    u8 hitAnimation;       /**< +0x0B: The target's hit reaction animation. */
    u8 pad0C;
    u8 statusAccuracy;     /**< +0x0D */
    u16 status1;           /**< +0x0E */
    u32 status2;           /**< +0x10 */
    u8 hitRate;            /**< +0x14 */
    u8 randomSelect;       /**< +0x15: Bit 0 allows random battle-item selection. */
    u8 hitCount;           /**< +0x16 */
    u8 element;            /**< +0x17 */
} BattleItemEntry; /* 24 bytes */

/** @brief Non-battle item entry (4 bytes). */
typedef struct {
    u16 param0;    /**< +0x00: Name text offset (GetItemName). */
    u16 param1;    /**< +0x02: Description text offset (GetItemDescription). */
} NonBattleItemEntry; /* 4 bytes */

/** @brief Non-junctionable GF attack entry (20 bytes). */
typedef struct {
    u16 nameOffset;        /**< +0x00: Name text offset. */
    u16 animation;         /**< +0x02: Attack animation. */
    u8 attackType;         /**< +0x04 */
    u8 power;              /**< +0x05 */
    u8 statusAccuracy;     /**< +0x06 */
    u8 targetInfo;         /**< +0x07 */
    u8 attackFlags;        /**< +0x08 */
    u8 hitAnimation;       /**< +0x09: The target's hit reaction animation. */
    u8 hitCount;           /**< +0x0A */
    u8 element;            /**< +0x0B */
    u32 status2;           /**< +0x0C */
    u16 status1;           /**< +0x10 */
    u8 powerModifier;      /**< +0x12 */
    u8 levelModifier;      /**< +0x13 */
} NonJunctionableGfAttackEntry; /* 20 bytes */

/** @brief Moogle Dance, the GF attack of the MiniMog command. */
#define GF_ATTACK_MOOGLE_DANCE 6

/** @brief Battle data of a command ability (16 bytes). */
typedef struct {
    u16 animation;         /**< +0x00: Attack animation. */
    u8 pad02;
    u8 hitAnimation;       /**< +0x03: The target's hit reaction animation. */
    u8 attackType;         /**< +0x04 */
    u8 power;              /**< +0x05 */
    u8 attackFlags;        /**< +0x06 */
    u8 hitCount;           /**< +0x07 */
    u8 element;            /**< +0x08 */
    u8 statusAccuracy;     /**< +0x09 */
    u16 status1;           /**< +0x0A */
    u32 status2;           /**< +0x0C */
} CommandAbilityDataEntry; /* 16 bytes */

/** @brief Renzokuken finisher entry (24 bytes). */
typedef struct {
    u16 nameOffset;        /**< +0x00: Name text offset. */
    u16 descOffset;        /**< +0x02: Description text offset. */
    u16 animation;         /**< +0x04: Attack animation. */
    u8 attackType;         /**< +0x06 */
    u8 pad07;
    u8 power;              /**< +0x08 */
    u8 hitAnimation;       /**< +0x09: The target's hit reaction animation. */
    u8 targetInfo;         /**< +0x0A */
    u8 attackFlags;        /**< +0x0B */
    u8 hitCount;           /**< +0x0C */
    u8 element;            /**< +0x0D */
    u8 elementPercent;     /**< +0x0E */
    u8 statusAccuracy;     /**< +0x0F */
    u16 pad10;
    u16 status1;           /**< +0x12 */
    u32 status2;           /**< +0x14 */
} RenzokukenFinisherEntry; /* 24 bytes */

/** @brief Temporary character limit break entry (24 bytes). */
typedef struct {
    u16 nameOffset;        /**< +0x00: Name text offset. */
    u16 descOffset;        /**< +0x02: Description text offset. */
    u16 animation;         /**< +0x04: Attack animation. */
    u8 attackType;         /**< +0x06 */
    u8 power;              /**< +0x07 */
    u8 hitAnimation;       /**< +0x08: The target's hit reaction animation. */
    u8 statusWindowFlags;  /**< +0x09 */
    u8 targetInfo;         /**< +0x0A */
    u8 attackFlags;        /**< +0x0B */
    u8 hitCount;           /**< +0x0C */
    u8 element;            /**< +0x0D */
    u8 elementPercent;     /**< +0x0E */
    u8 statusAccuracy;     /**< +0x0F */
    u16 status1;           /**< +0x10 */
    u16 pad12;
    u32 status2;           /**< +0x14 */
} TemporaryCharacterLimitBreakEntry; /* 24 bytes */

/** @brief Blue magic entry (16 bytes). */
typedef struct {
    u16 nameOffset;        /**< +0x00: Name text offset. */
    u16 descOffset;        /**< +0x02: Description text offset. */
    u16 animation;         /**< +0x04: Attack animation. */
    u8 hitAnimation;       /**< +0x06: The target's hit reaction animation. */
    u8 attackType;         /**< +0x07 */
    u8 statusWindowFlags;  /**< +0x08 */
    u8 targetInfo;         /**< +0x09 */
    u8 attackFlags;        /**< +0x0A */
    u8 hitCount;           /**< +0x0B */
    u8 element;            /**< +0x0C */
    u8 statusAccuracy;     /**< +0x0D */
    u8 critBonus;          /**< +0x0E */
    u8 pad0F;
} BlueMagicEntry; /* 16 bytes */

/** @brief Blue magic parameters for one crisis level (8 bytes). */
typedef struct {
    u32 status2;           /**< +0x00 */
    u16 status1;           /**< +0x04 */
    u8 power;              /**< +0x06 */
    u8 hitRate;            /**< +0x07 */
} BlueMagicParamEntry; /* 8 bytes */

/** @brief Shot (Irvine limit break) entry (24 bytes). */
typedef struct {
    u16 nameOffset;        /**< +0x00: Name text offset. */
    u16 descOffset;        /**< +0x02: Description text offset. */
    u16 animation;         /**< +0x04: Attack animation. */
    u8 attackType;         /**< +0x06 */
    u8 power;              /**< +0x07 */
    u8 hitAnimation;       /**< +0x08: The target's hit reaction animation. */
    u8 statusWindowFlags;  /**< +0x09 */
    u8 targetInfo;         /**< +0x0A */
    u8 attackFlags;        /**< +0x0B */
    u8 hitCount;           /**< +0x0C */
    u8 element;            /**< +0x0D */
    u8 elementPercent;     /**< +0x0E */
    u8 statusAccuracy;     /**< +0x0F */
    u16 status1;           /**< +0x10 */
    u8 ammoItem;           /**< +0x12: Item index of the ammo it uses. */
    u8 critBonus;          /**< +0x13 */
    u32 status2;           /**< +0x14 */
} ShotEntry; /* 24 bytes */

/** @brief Duel (Zell limit break) entry (32 bytes). */
typedef struct {
    u16 nameOffset;        /**< +0x00: Name text offset. */
    u16 descOffset;        /**< +0x02: Description text offset. */
    u16 animation;         /**< +0x04: Attack animation. */
    u8 attackType;         /**< +0x06 */
    u8 power;              /**< +0x07 */
    u8 hitAnimation;       /**< +0x08: The target's hit reaction animation. */
    u8 pad09;
    u8 targetInfo;         /**< +0x0A */
    u8 attackFlags;        /**< +0x0B */
    u8 hitCount;           /**< +0x0C */
    u8 element;            /**< +0x0D */
    u8 elementPercent;     /**< +0x0E */
    u8 statusAccuracy;     /**< +0x0F */
    u16 buttons[5];        /**< +0x10: Input sequence; the first also flags a finisher. */
    u16 status1;           /**< +0x1A */
    u32 status2;           /**< +0x1C */
} DuelEntry; /* 32 bytes */

/** @brief Duel move graph node (4 bytes). */
typedef struct {
    u8 startMove;          /**< +0x00: Duel move; 6 and up are finishers. */
    u8 nextSequence[3];    /**< +0x01: Next node per button input. */
} DuelSequence; /* 4 bytes */

/** @brief Rinoa limit break (part 1) entry (8 bytes). */
typedef struct {
    u16 nameOffset;        /**< +0x00: Name text offset. */
    u16 descOffset;        /**< +0x02: Description text offset. */
    u8 statusWindowFlags;  /**< +0x04 */
    u8 targetInfo;         /**< +0x05 */
    u8 unk06;              /**< +0x06: Unused (0xFF). */
    u8 pad07;
} RinoaLimitBreakCategoryEntry; /* 8 bytes */

/** @brief Rinoa limit break (part 2) entry (20 bytes). */
typedef struct {
    u16 nameOffset;        /**< +0x00: Name text offset. */
    u16 animation;         /**< +0x02: Attack animation. */
    u8 attackType;         /**< +0x04 */
    u8 power;              /**< +0x05 */
    u8 hitAnimation;       /**< +0x06: The target's hit reaction animation. */
    u8 pad07;
    u8 targetInfo;         /**< +0x08 */
    u8 attackFlags;        /**< +0x09 */
    u8 hitCount;           /**< +0x0A */
    u8 element;            /**< +0x0B */
    u8 elementPercent;     /**< +0x0C */
    u8 statusAccuracy;     /**< +0x0D */
    u16 status1;           /**< +0x0E */
    u32 status2;           /**< +0x10 */
} RinoaLimitBreakEntry; /* 20 bytes */

/** @brief One magic of a Slot (Selphie limit break) set (2 bytes). */
typedef struct {
    u8 magicId;            /**< +0x00 */
    u8 count;              /**< +0x01: Most casts; the count is rolled from 1 to this. */
} SlotSetMagic; /* 2 bytes */

/** @brief Devour entry (12 bytes). */
typedef struct {
    u16 descOffset;        /**< +0x00: Description text offset. */
    u8 hpMode;             /**< +0x02: 0x1E heals, 0x1F damages. */
    u8 hpAmount;           /**< +0x03: HP healed or lost, in sixteenths of max HP. */
    u32 status2;           /**< +0x04 */
    u16 status1;           /**< +0x08 */
    u8 raisedStat;         /**< +0x0A: DEVOUR_RAISE_* bits. */
    u8 raisedMaxHp;        /**< +0x0B: Max HP raised. */
} DevourEntry; /* 12 bytes */

/** @brief DevourEntry.raisedStat bits, one per stat raised. */
#define DEVOUR_RAISE_STR  0x01
#define DEVOUR_RAISE_VIT  0x02
#define DEVOUR_RAISE_MAG  0x04
#define DEVOUR_RAISE_SPR  0x08
#define DEVOUR_RAISE_SPD  0x10
#define DEVOUR_RAISE_LUCK 0x20

/** @brief DevourEntry.hpMode values. */
#define DEVOUR_CURE   0x1E
#define DEVOUR_DAMAGE 0x1F

/** @brief Duel start and timer for one crisis level (2 bytes). */
typedef struct {
    u8 startSequence;      /**< +0x00: First DuelSequence node. */
    u8 timer;              /**< +0x01 */
} DuelCrisisLevel; /* 2 bytes */

/** @brief Miscellaneous battle settings (0x3C bytes). */
typedef struct {
    u8 statusTimers[14];         /**< +0x00: Sleep .. Float. */
    u8 atbSpeed;                 /**< +0x0E: ATB speed multiplier. */
    u8 summonInterval;           /**< +0x0F: Gilgamesh/Angelo summon interval. */
    u8 status1LimitEffects[8];   /**< +0x10: Limit effect per status 1 bit. */
    u8 status2LimitEffects[24];  /**< +0x18: Limit effect per status 2 bit. */
    DuelCrisisLevel duel[4];     /**< +0x30: Per crisis level 1-4. */
    u8 shotTimers[4];            /**< +0x38: Per crisis level 1-4. */
} KernelMisc; /* 0x3C bytes */

enum MiscTextId {
    MISC_TEXT_GAME_OVER = 0, // Game over...
    MISC_TEXT_ESCAPED = 1, // Escaped
    MISC_TEXT_GF = 2, // GF
    MISC_TEXT_PAUSE = 3, // PAUSE
    MISC_TEXT_CANT_ESCAPE = 4, // Can't escape
    MISC_TEXT_DRAW_FAILED = 5, // Draw failed!
    MISC_TEXT_RECEIVED_X = 6, // Received {0A}{23}
    MISC_TEXT_LEARNED_EXCLAMATION = 7, // learned!
    MISC_TEXT_S_EXCLAMATION = 8, // s!
    MISC_TEXT_RECEIVED = 9, // Received
    MISC_TEXT_QUESTION_MARKS_4 = 10, // ????
    MISC_TEXT_DIGITS = 11, // {20}0123456789ABCDEF:/.,
    MISC_TEXT_ALL_ENEMIES = 12, // All enemies
    MISC_TEXT_ALL_PARTY_MEMBERS = 13, // All party members
    MISC_TEXT_ALL = 14, // All
    MISC_TEXT_NO_MORE_SPACE = 15, // No more space
    MISC_TEXT_CARD_GLYPH_AA = 16, // Card{AA}
    MISC_TEXT_COULDNT_STEAL = 17, // Couldn't steal
    MISC_TEXT_HAS_NOTHING = 18, // Has nothing
    MISC_TEXT_STOLE = 19, // Stole
    MISC_TEXT_CANT_SELECT = 20, // Can't select
    MISC_TEXT_ITEM_RECEIVED = 21, // Item received
    MISC_TEXT_TO_CONFIRM = 22, // to confirm
    MISC_TEXT_EXP_RECEIVED = 23, // EXP received
    MISC_TEXT_X_OVER_100_WAS_DISCARDED = 24, // {0A}{23}{NL}over 100 was discarded
    MISC_TEXT_END = 25, // End
    MISC_TEXT_IS = 26, // is
    MISC_TEXT_APOSTROPHE_S = 27, // 's
    MISC_TEXT_COULDNT_FIND_ANY_ITEMS = 28, // Couldn't find any items!
    MISC_TEXT_EXP_ACQUIRED = 29, // EXP Acquired
    MISC_TEXT_CURRENT_EXP = 30, // Current EXP
    MISC_TEXT_NEXT_LEVEL = 31, // Next LEVEL
    MISC_TEXT_LEVEL_UP = 32, // LEVEL UP!
    MISC_TEXT_LEVEL = 33, // LEVEL
    MISC_TEXT_HP = 34, // HP
    MISC_TEXT_STATUS = 35, // Status
    MISC_TEXT_MONSTER = 36, // Monster
    MISC_TEXT_VERY_WEAK_AGAINST = 37, // Very weak against
    MISC_TEXT_WEAK_AGAINST = 38, // Weak against
    MISC_TEXT_STRONG_AGAINST = 39, // Strong against
    MISC_TEXT_HAS_NO_EFFECT = 40, // has no effect
    MISC_TEXT_ABSORBS = 41, // Absorbs
    MISC_TEXT_ATTACK_INEFFECTIVE = 42, // attack ineffective
    MISC_TEXT_ATTACK_EFFECTIVE = 43, // attack effective
    MISC_TEXT_CHANCE_FOR_FIRST_STRIKE = 44, // Chance for first strike!
    MISC_TEXT_BACK_ATTACKED = 45, // Back attacked!
    MISC_TEXT_STRUCK_FIRST = 46, // Struck first!
    MISC_TEXT_BACK_ATTACK_EXCLAMATION = 47, // Back attack!
    MISC_TEXT_LEVEL_UP_2 = 48, // LEVEL UP!
    MISC_TEXT_DIDNT_RECEIVE_EXP = 49, // Didn't receive EXP
    MISC_TEXT_CANT_TURN_INTO_A_CARD = 50, // Can't turn into a card!
    MISC_TEXT_ACQUIRED = 51, // Acquired
    MISC_TEXT_CANT_USE_ON_GF = 52, // Can't use on GF
    MISC_TEXT_NOT_ENOUGH_MONEY = 53, // Not enough money
    MISC_TEXT_GF_RECOVERED_HP = 54, // GF recovered HP!
    MISC_TEXT_NOTHING_HAPPENED = 55, // Nothing happened
    MISC_TEXT_IS_NOT_HERE = 56, // is not here
    MISC_TEXT_KO = 57, // KO
    MISC_TEXT_POISON = 58, // Poison
    MISC_TEXT_PETRIFY = 59, // Petrify
    MISC_TEXT_DARKNESS = 60, // Darkness
    MISC_TEXT_SILENCE = 61, // Silence
    MISC_TEXT_BERSERK = 62, // Berserk
    MISC_TEXT_ZOMBIE = 63, // Zombie
    MISC_TEXT_GLYPH_AA_FOUND = 64, // {AA} Found!
    MISC_TEXT_TIMES = 65, // Times
    MISC_TEXT_CAST = 66, // Cast
    MISC_TEXT_DO_OVER = 67, // Do over
    MISC_TEXT_USE_INDICATED_MAGIC = 68, // Use indicated magic
    MISC_TEXT_TURN_THE_SLOT_AGAIN = 69, // Turn the slot again
    MISC_TEXT_AP_RECEIVED = 70, // AP received
    MISC_TEXT_GLYPH_A9 = 71, // {A9}
    MISC_TEXT_MINIMOG_IS_NOT_HERE = 72, // MiniMog is not here
    MISC_TEXT_SLEEP = 73, // Sleep
    MISC_TEXT_HASTE = 74, // Haste
    MISC_TEXT_SLOW = 75, // Slow
    MISC_TEXT_STOP = 76, // Stop
    MISC_TEXT_REGEN = 77, // Regen
    MISC_TEXT_PROTECT = 78, // Protect
    MISC_TEXT_SHELL = 79, // Shell
    MISC_TEXT_REFLECT = 80, // Reflect
    MISC_TEXT_AURA = 81, // Aura
    MISC_TEXT_CURSE = 82, // Curse
    MISC_TEXT_DOOM = 83, // Doom
    MISC_TEXT_INVINCIBLE = 84, // Invincible
    MISC_TEXT_PETRIFYING = 85, // Petrifying
    MISC_TEXT_FLOAT = 86, // Float
    MISC_TEXT_CONFUSE = 87, // Confuse
    MISC_TEXT_APOSTROPHE_S_LEVEL_WENT = 88, // 's Level went{20}
    MISC_TEXT_UP_BY = 89, // up by
    MISC_TEXT_DOUBLE = 90, // Double
    MISC_TEXT_TRIPLE = 91, // Triple
    MISC_TEXT_DEFEND = 92, // Defend
    MISC_TEXT_PHYSICAL_ATTACK_INEFFECTIVE = 93, // Physical attack ineffective
    MISC_TEXT_MAGIC_INEFFECTIVE = 94, // Magic ineffective
    MISC_TEXT_DOWN_BY = 95, // down by
    MISC_TEXT_BACK_ATTACK = 96, // Back attack
    MISC_TEXT_VIT_0 = 97, // Vit 0
    MISC_TEXT_ANGEL_WING = 98, // Angel Wing
    MISC_TEXT_FLY = 99, // Fly
    MISC_TEXT_CANT_USE_MAGIC = 100, // Can't use magic
    MISC_TEXT_CODE_05_5D = 101, // {05}{5D}
    MISC_TEXT_CODE_05_5E = 102, // {05}{5E}
    MISC_TEXT_CODE_05_5F = 103, // {05}{5F}
    MISC_TEXT_CODE_05_60 = 104, // {05}{60}
    MISC_TEXT_CODE_05_61 = 105, // {05}{61}
    MISC_TEXT_CODE_05_62 = 106, // {05}{62}
    MISC_TEXT_CODE_05_63 = 107, // {05}{63}
    MISC_TEXT_CODE_05_64 = 108, // {05}{64}
    MISC_TEXT_GF_RECEIVED_X_AP = 109, // GF received {0A}{20}AP!
    MISC_TEXT_X_S_CARD = 110, // {0A}{23}'s Card
    MISC_TEXT_RAISING_GF = 111, // Raising GF
    MISC_TEXT_COULDNT_DEVOUR = 112, // Couldn't Devour!
    MISC_TEXT_QUESTION_MARKS_5 = 113, // ?????
    MISC_TEXT_UNDEAD = 114, // Undead
    MISC_TEXT_GLYPH_AA = 115, // {AA}
    MISC_TEXT_WORE_OFF = 116, // wore off!
    MISC_TEXT_WAS_BLOWN_AWAY = 117, // was blown away!
    MISC_TEXT_EXCLAMATION = 118, // !
    MISC_TEXT_S = 119, // s
    MISC_TEXT_LEARNED = 120, // learned
    MISC_TEXT_GF_SPACE = 121, // GF{20}
    MISC_TEXT_DUMMY_1 = 122, // Dummy
    MISC_TEXT_DUMMY_2 = 123, // Dummy
    MISC_TEXT_DUMMY_3 = 124, // Dummy
    MISC_TEXT_DUMMY_4 = 125, // Dummy
    MISC_TEXT_EXCLAMATION_2 = 126, // !
    MISC_TEXT_LEARNED_2 = 127 // learned
};

/** @brief Miscellaneous text pointer (2 bytes). */
typedef struct {
    u16 param0;    /**< +0x00: Text offset (GetKernelMiscText). */
} MiscTextEntry; /* 2 bytes */

/**
 * @brief kernel.bin: a section count and offset table, then the data sections.
 *
 * The @c ...Text fields hold each section's text offset, which GetKernelText
 * adds to the text-relative offsets stored in the entries.
 */
typedef struct {
    /* 0x0000 */ s32 sectionCount;
    /* 0x0004 */ s32 dataOffsets[31];
    /* 0x0080 */ s32 battleCommandsText;
    /* 0x0084 */ s32 magicText;
    /* 0x0088 */ s32 junctionableGfsText;
    /* 0x008C */ s32 enemyAttacksText;
    /* 0x0090 */ s32 weaponsText;
    /* 0x0094 */ s32 renzokukenFinishersText;
    /* 0x0098 */ s32 charactersText;
    /* 0x009C */ s32 battleItemsText;
    /* 0x00A0 */ s32 nonBattleItemsText;
    /* 0x00A4 */ s32 nonJunctionableGfAttacksText;
    /* 0x00A8 */ s32 junctionAbilitiesText;
    /* 0x00AC */ s32 commandAbilitiesText;
    /* 0x00B0 */ s32 statPercentAbilitiesText;
    /* 0x00B4 */ s32 characterAbilitiesText;
    /* 0x00B8 */ s32 partyAbilitiesText;
    /* 0x00BC */ s32 gfAbilitiesText;
    /* 0x00C0 */ s32 menuAbilitiesText;
    /* 0x00C4 */ s32 temporaryCharacterLimitBreaksText;
    /* 0x00C8 */ s32 blueMagicText;
    /* 0x00CC */ s32 shotText;
    /* 0x00D0 */ s32 duelText;
    /* 0x00D4 */ s32 rinoaLimitBreakCategoriesText;
    /* 0x00D8 */ s32 rinoaLimitBreaksText;
    /* 0x00DC */ s32 devourText;
    /* 0x00E0 */ s32 miscText;
    /* 0x00E4 */ BattleCommandEntry battleCommands[39];
    /* 0x021C */ MagicEntry magic[57];
    /* 0x0F78 */ JunctionableGfEntry junctionableGfs[16];
    /* 0x17B8 */ EnemyAttackEntry enemyAttacks[384];
    /* 0x35B8 */ WeaponEntry weapons[33];
    /* 0x3744 */ RenzokukenFinisherEntry renzokukenFinishers[4];
    /* 0x37A4 */ CharacterEntry characters[11];
    /* 0x3930 */ BattleItemEntry battleItems[33];
    /* 0x3C48 */ NonBattleItemEntry nonBattleItems[166];
    /* 0x3EE0 */ NonJunctionableGfAttackEntry nonJunctionableGfAttacks[16];
    /* 0x4020 */ CommandAbilityDataEntry commandAbilityData[12];
    /* 0x40E0 */ AbilityEntry junctionAbilities[20];
    /* 0x4180 */ AbilityEntry commandAbilities[19];
    /* 0x4218 */ AbilityEntry statPercentAbilities[19];
    /* 0x42B0 */ AbilityEntry characterAbilities[20];
    /* 0x4350 */ AbilityEntry partyAbilities[5];
    /* 0x4378 */ AbilityEntry gfAbilities[9];
    /* 0x43C0 */ AbilityEntry menuAbilities[24];
    /* 0x4480 */ TemporaryCharacterLimitBreakEntry temporaryCharacterLimitBreaks[5];
    /* 0x44F8 */ BlueMagicEntry blueMagic[16];
    /* 0x45F8 */ BlueMagicParamEntry blueMagicParams[16 * 4];
    /* 0x47F8 */ ShotEntry shot[8];
    /* 0x48B8 */ DuelEntry duel[10];
    /* 0x49F8 */ DuelSequence duelParams[25];
    /* 0x4A5C */ RinoaLimitBreakCategoryEntry rinoaLimitBreakCategories[2];
    /* 0x4A6C */ RinoaLimitBreakEntry rinoaLimitBreaks[5];
    /* 0x4AD0 */ u8 slotArray[5][12];
    /* 0x4B0C */ SlotSetMagic slotSets[16][8];
    /* 0x4C0C */ DevourEntry devour[16];
    /* 0x4CCC */ KernelMisc misc;
    /* 0x4D08 */ MiscTextEntry miscTextPointers[128];
} Kernel;

#define KERNEL_BUFFER_SIZE 0x9E08

extern Kernel g_kernel;

#endif
