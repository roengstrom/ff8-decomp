#ifndef BATTLE_BC_OBJECT10_H
#define BATTLE_BC_OBJECT10_H

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s32 unkC;
    /* 0x10 */ u8 pad10[0x82 - 0x10];
    /* 0x82 */ u16 unk82;
} ST_D_800F0408_unk4;

typedef union {
    s16 hword;
    struct { u8 lo; u8 hi; } b;
} ST_D_800F0408_unkA;

typedef struct ST_D_800F0408 {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ union {
        void (*fn)(s32);
        ST_D_800F0408_unk4 *ptr;
    } unk4;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ ST_D_800F0408_unkA unkA;
} ST_D_800F0408; /* 0xC */

typedef struct ST_D_800F0578 {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ u8 unkC;
    /* 0x0D */ u8 unkD;
    /* 0x0E */ u8 unkE;
    /* 0x0F */ u8 padF;
    /* 0x10 */ ST_D_800F0408 *unk10;
} ST_D_800F0578; /* 0x14 */

typedef struct ST_D_800F0308 {
    /* 0x0 */ struct ST_D_800F0308 *unk0;
    /* 0x4 */ void *unk4;
} ST_D_800F0308; /* 0x8 */

typedef struct {
    /* 0x0 */ ST_D_800F0308 *unk0;
    /* 0x4 */ ST_D_800F0308 *unk4;
    /* 0x8 */ ST_D_800F0408 *unk8;
    /* 0xC */ s16 unkC;
} ST_D_800F02F8; /* 0x10 */

extern CVECTOR D_800E3D10;
extern SVECTOR D_800E3D70;
extern SVECTOR D_800E3D78;

s32 func_800B51F8(VECTOR *arg0, MATRIX *arg1);
void func_800B56B8(BattleEffectSlot *a0);
void func_800B5C10(BattleEffectSlot *a0, s32 a1);
void func_800B5C70(BattleEffectSlot *a0, s32 a1, s32 a2);
void func_800B650C(void);
void func_800B67D4(void);
void func_800B6954(void);
void func_800B6A9C(void);
void func_800B789C(u16 *arg0, s32 arg1);
void func_800B79B8(void);
void func_800B86C0(ST_D_800F02F8 *a0, ST_D_800F0308 *a1, ST_D_800F0408 *a2, s32 a3);
s32 func_800B872C(ST_D_800F02F8 *a0);
ST_D_800F0408 *func_800B8798(ST_D_800F02F8 *a0, s32 a1);
ST_D_800F0408 *func_800B87E4(ST_D_800F02F8 *a0);
void func_800B8838(ST_D_800F02F8 *a0);
void func_800BAAC8(s32 arg0, s32 arg1, void *arg2);
void func_800BAD28(struct EffectMesh *arg0);
void func_800BAE6C(void);
void func_800B7C48(void);
u8 *func_800B84C8(void);
void *func_800B853C(void *task);

/**
* @file
* @brief Battle audio list structures.
*/
SoundCmd *func_800B8564(s16 a0, u8 a1, void *a2);

/** @brief Initialize a linked-list array of @p count entries at @p a0. */

/** @brief Allocate a handler for @c func_800B8BEC and store its parameters. */
void func_800B8F4C(s32 a0);

#endif /* BATTLE_BC_OBJECT10_H */
