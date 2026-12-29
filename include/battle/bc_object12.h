#ifndef BATTLE_BC_OBJECT12_H
#define BATTLE_BC_OBJECT12_H

#include "common.h"
#include "psxsdk/libgte.h"

u8 *func_800C0134(void);
/**
 * @file
 * @brief Battle animation part lists.
 */

/** @brief Hand one animation part, stride 0x18, to the model renderer. */
void func_800BFE1C(void *part);

struct ST_D_800F0408;

s32 func_800BF5C4(struct ST_D_800F0408 *);
MATRIX *func_800C0AE4(s16 a0, MATRIX *a1);
void func_800C2AB0(struct BattleEffectSlot *, s32);

#endif /* BATTLE_BC_OBJECT12_H */
