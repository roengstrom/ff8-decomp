#ifndef BATTLE_BC_OBJECT14_H
#define BATTLE_BC_OBJECT14_H

#include "common.h"

struct ST_D_800F0408;

extern s32 D_800F1B90;

void func_800C65A8(void);

/**
 * @file
 * @brief Battle sound-effect callbacks.
 */

void func_800C5188(void *);
void func_800C52D0(s32 a0, s32 a1);

/** @brief Clear @c D_800F1B90 and register the callback with mode 1. */
void func_800C5304(s32 a0, s32 a1);

void func_800C550C(struct BattleEffectSlot *, s32, s32);
s32 func_800C5A34(struct BattleEffectSlot *, s32, s32);
s32 func_800C5A94(s32, s32);
s32 func_800C5B88(struct ST_D_800F0408 *a0);
void func_800C63D4(struct BattleEffectSlot *, s32);
void func_800C674C(s32 a0);

/** @brief Look up a word from the @c D_800E662C array. */
s32 func_800C6B1C(s32 idx);

#endif /* BATTLE_BC_OBJECT14_H */
