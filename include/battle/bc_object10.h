#ifndef BATTLE_BC_OBJECT10_H
#define BATTLE_BC_OBJECT10_H

func_800B650C();
void func_800BAE6C(void);
func_800B7C48();
u8 *func_800B84C8(void);

/**
* @file
* @brief Battle audio list structures.
*/
SoundCmd* func_800B8564(s16, u8);

/** @brief Initialize a linked-list array of @p count entries at @p a0. */
void func_800B8870(u8 *a0, s32 count);

/** @brief Find the first free 8-byte entry in a linked-list array. */
s32 *func_800B88A0(s32 *a0);

/** @brief Allocate a linked-list node and initialize it. */
s32 *func_800B890C(s32 *a0);

/** @brief Allocate a handler for @c func_800B8BEC and store its parameters. */
void func_800B8F4C(s32 a0);

/** @brief Call @c func_800B8B60 with the first word and following pointer. */
s32 func_800B872C(s32 *a0);

/** @brief Count nodes after the first two in a doubly-indirect list. */
s32 func_800B8B60(s32 a0, s32 *a1);

#endif /* BATTLE_BC_OBJECT10_H */
