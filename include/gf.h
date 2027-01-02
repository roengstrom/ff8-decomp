#ifndef GF_H
#define GF_H

#include "common.h"

/** @brief Total number of GFs. */
#define GF_COUNT 16

/**
 * @brief Per-GF save data (stride 68 bytes).
 *
 * 16 entries at g_gameState + 0x50 (0x800773C8).
 * This is the persistent save-file GF data — distinct from the runtime
 * ability tables in g_kernel (0x80078E00, see kernel.h).
 */
typedef struct {
    /* 0x00 */ u8 name[12];              /**< GF name (null-terminated). */
    /* 0x0C */ u32 exp;                  /**< Total experience points. */
    /* 0x10 */ u8 unknown10;             /**< Unknown. */
    /* 0x11 */ u8 unlocked; /**< GF exists/unlocked flag. */
    /* 0x12 */ u16 hp;                   /**< Current HP. */
    /* 0x14 */ s32 completeAbilities[4]; /**< Learned ability flags (128-bit bitfield, accessed as 4 words). */
    /* 0x24 */ u8 aps[24];              /**< AP per ability slot (22 used + 2 unused). */
    /* 0x3C */ u16 kills;                /**< Kill count. */
    /* 0x3E */ u16 kos;                  /**< KO count. */
    /* 0x40 */ u8 learning;              /**< Currently learning ability index. */
    /* 0x41 */ u8 forgotten1;            /**< Forgotten abilities bitfield byte 0. */
    /* 0x42 */ u8 forgotten2;            /**< Forgotten abilities bitfield byte 1. */
    /* 0x43 */ u8 forgotten3;            /**< Forgotten abilities bitfield byte 2. */
} GfSaveData; /* 0x44 = 68 bytes */

/** @brief GfSaveData.unlocked bit 0: GF is unlocked/owned. */
#define GF_EXISTS 0x01

/** @brief GF IDs (index into GfSaveData array). */
enum GfId {
    GF_QUEZACOTL = 0,
    GF_SHIVA     = 1,
    GF_IFRIT     = 2,
    GF_SIREN     = 3,
    GF_BROTHERS  = 4,
    GF_DIABLOS   = 5,
    GF_CARBUNCLE = 6,
    GF_LEVIATHAN = 7,
    GF_PANDEMONA = 8,
    GF_CERBERUS  = 9,
    GF_ALEXANDER  = 10,
    GF_DOOMTRAIN  = 11,
    GF_BAHAMUT    = 12,
    GF_CACTUAR    = 13,
    GF_TONBERRY   = 14,
    GF_EDEN       = 15,
    GF_NONE = 0xFF
};

/** @brief Get 24-bit forgotten abilities bitfield from GfSaveData. */
#define GF_GET_FORGOTTEN(gf) \
    ((u32)(gf).forgotten1 | ((u32)(gf).forgotten2 << 8) | ((u32)(gf).forgotten3 << 16))

/**
 * @brief 8-byte view at &AbilityEntry[0].cap (= D_8007CEE4).
 *
 * Strides through AbilityEntry[] reading the upper 4 bytes (cap | typeField
 * | bonusField | extraField packed as u32) of each entry. The next struct
 * field aligns to the following entry's nameOffset/descOffset (unused).
 */
typedef struct {
    u32 flagWord;
    u32 _next;
} AbilityFlagSlot;

/** @brief Offset view at &AbilityEntry[0].cap; used to read packed flag words. */
extern AbilityFlagSlot D_8007CEE4[];

/** @brief Bitmask of GFs currently available (bit N = GF N unlocked). */
s32 getGfAvailabilityMask(void);

/**
 * @brief Per-magic-spell junction data (stride 60 bytes).
 *
 * Indexed by magic ID (0–56). Each entry holds the stat junction bonus
 * for each of the 9 stats, plus element/status flags and multipliers
 * used to score magic for auto-junction.
 *
 * Lives at D_8007901C (= g_kernel.magic).
 */
typedef struct {
    u8 pad00[0x17];           /**< +0x00: Preamble (name params, base stats, etc.). */
    u8 statJunction[9];       /**< +0x17: Stat junction values [HP,Str,Vit,Mag,Spr,Spd,Eva,Hit,Lck]. */
    u8 atkElemFlags;          /**< +0x20: Attack element flags (popcount → number of elements). */
    u8 atkElemBonus;          /**< +0x21: Attack element bonus multiplier. */
    u8 defElemFlags;          /**< +0x22: Defense element flags (popcount → number of elements). */
    u8 defElemBonus;          /**< +0x23: Defense element bonus multiplier. */
    u8 atkStatusBonus;        /**< +0x24: Attack status bonus multiplier. */
    u8 defStatusBonus;        /**< +0x25: Defense status bonus multiplier. */
    u16 atkStatusFlags;       /**< +0x26: Attack status bitmask (popcount → number of statuses). */
    u16 defStatusFlags;       /**< +0x28: Defense status bitmask (popcount → number of statuses). */
    u8 pad2A[0x12];           /**< +0x2A: Remaining fields (total 60 bytes). */
} MagicJunctionData; /* 60 bytes */

extern MagicJunctionData g_magicJunctionData[];

#endif /* GF_H */