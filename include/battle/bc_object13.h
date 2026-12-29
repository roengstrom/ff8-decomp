#ifndef BATTLE_BC_OBJECT13_H
#define BATTLE_BC_OBJECT13_H

#include "common.h"

void func_800C42DC(void);
/**
 * @file
 * @brief Battle sound sequences.
 */

/** @brief Publish the two tables inside @p base for the sequencer to read. */
void func_800C3BE0(u8 *base);

/** @brief Queue the AKAO sequence at @p sequence for playback. */
void func_800C4764(u8 *sequence, s32 arg1, s32 arg2);

void func_800C2B88(struct BattleEffectSlot *a0, s32 a1);
void func_800C3B6C(void);
void func_800C3C00(void);

/** @brief Reset @p slot when its entity's flags call for it. */
s32 func_800C2BD0(struct BattleEffectSlot *slot, s32 arg1);

void func_800C4900(s32 a0, s32 a1, s32 a2);

#endif /* BATTLE_BC_OBJECT13_H */
