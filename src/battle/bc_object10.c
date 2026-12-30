#include "common.h"
#include "cpu.h"
#include "psxsdk/libapi.h"
#include "psxsdk/libetc.h"
#include "snd_init.h"
#include "battle.h"
#include "battle/bc_object1.h"
#include "battle/bc_object9.h"
#include "battle/bc_object10.h"
#include "battle/bc_object11.h"
#include "battle/bc_object12.h"
#include "battle/bc_object13.h"
#include "battle/bc_object14.h"
#include "battle/bc_object15.h"
#include "battle/bc_object16.h"
#include "battle/bc_object17.h"

typedef struct {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
} ST_D_800E3D20; /* 0x2 */

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ BattleEffectSlot *unkC;
    /* 0x10 */ s32 unk10;
} func_800B5B48_arg0;

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ u16 unk4;
} func_800B5FD0_arg0;

typedef struct {
    /* 0x00 */ SVECTOR unk0;
    /* 0x08 */ func_800B5FD0_arg0 unk8;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
} func_800B6100_work; /* 0x18 */

typedef struct {
    /* 0x00 */ SVECTOR unk0;
    /* 0x08 */ SVECTOR unk8;
    /* 0x10 */ SVECTOR unk10;
    /* 0x18 */ MATRIX unk18;
} func_800B6954_work; /* 0x38 */

typedef struct {
    /* 0x00 */ SVECTOR unk0;
    /* 0x08 */ MATRIX unk8;
} func_800B6AF4_work; /* 0x28 */

typedef struct {
    u16 unk0 : 1;
    s16 unk1 : 5;
    u16 unk6 : 2;
    u16 unk8 : 2;
} ST_D_800EF828_unk2; /* 0x2 */

typedef struct {
    /* 0x000 */ s8 unk0;
    /* 0x001 */ u8 unk1;
    /* 0x002 */ union {
        u16 word;
        ST_D_800EF828_unk2 bits;
    } unk2;
    /* 0x004 */ s16 unk4;
    /* 0x006 */ s16 unk6;
    /* 0x008 */ s16 unk8;
    /* 0x00A */ s16 unkA;
    /* 0x00C */ s16 unkC;
    /* 0x00E */ s16 unkE;
    /* 0x010 */ s16 *unk10;
    /* 0x014 */ SVECTOR unk14;
    /* 0x01C */ SVECTOR unk1C;
    /* 0x024 */ s16 unk24[0x20];
    /* 0x064 */ s16 unk64[0x20];
    /* 0x0A4 */ s16 unkA4[0x20];
    /* 0x0E4 */ s16 unkE4[0x20];
    /* 0x124 */ u8 unk124[0x20];
    /* 0x144 */ s16 unk144[0x20];
    /* 0x184 */ s16 unk184[0x20];
    /* 0x1C4 */ s16 unk1C4[0x20];
    /* 0x204 */ u8 unk204[0x20];
    /* 0x224 */ float unk224[0x20];
    /* 0x2A4 */ float unk2A4[0x20];
    /* 0x324 */ float unk324[0x20];
    /* 0x3A4 */ float unk3A4[0x20];
    /* 0x424 */ float unk424[0x20];
    /* 0x4A4 */ float unk4A4[0x20];
} ST_D_800EF828; /* 0x524 */

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ ST_D_800EF828 *unkC;
} func_800B724C_arg0;

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
} func_800B8BEC_arg0;

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ s16 unkC;
    /* 0x0E */ s16 unkE;
} func_800B9078_arg0;

typedef struct {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u16 unk2;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ union {
        s32 word;
        u8 *ptr;
    } unk8;
    /* 0x0C */ u8 *unkC;
    /* 0x10 */ u8 *unk10;
    /* 0x14 */ u8 *unk14;
    /* 0x18 */ u8 *unk18;
    /* 0x1C */ u8 *unk1C[2];
    /* 0x24 */ u8 unk24;
    /* 0x28 */ u8 *unk28;
    /* 0x2C */ u8 *unk2C;
    /* 0x30 */ u16 *unk30;
} ST_D_800F05F0; /* 0x34 */

typedef struct {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x04 */ void *unk4;
} func_800B96EC_arg1;

typedef struct {
    /* 0x00 */ u8 **unk0;
    /* 0x04 */ u8 **unk4;
} func_800B97D8_arg0_unk10;

typedef struct {
    /* 0x00 */ u8 pad0[0xC];
    /* 0x0C */ u8 unkC;
    /* 0x0D */ u8 unkD;
    /* 0x0E */ u8 unkE;
    /* 0x0F */ u8 unkF;
    /* 0x10 */ func_800B97D8_arg0_unk10 *unk10;
} func_800B97D8_arg0;

typedef struct {
    /* 0x0000 */ u8 pad0[0x8];
    /* 0x0008 */ u8 *unk8;
    /* 0x000C */ u8 padC[0x18 - 0xC];
    /* 0x0018 */ u8 *unk18;
    /* 0x001C */ u8 pad1C[0x20 - 0x1C];
    /* 0x0020 */ u8 unk20[0x2000];
    /* 0x2020 */ u8 unk2020[0x1000];
} ST_D_801E8000; /* 0x3020 */

typedef struct {
    /* 0x00 */ u16 unk0[3];
    /* 0x06 */ u8 unk6;
    /* 0x07 */ u8 unk7;
    /* 0x08 */ u8 unk8;
    /* 0x09 */ u8 unk9;
    /* 0x0A */ u16 unkA;
    /* 0x0C */ u8 unkC;
    /* 0x0D */ u8 unkD;
    /* 0x0E */ u16 unkE;
} func_800B921C_tri; /* 0x10 */

typedef struct {
    /* 0x00 */ u16 unk0[4];
    /* 0x08 */ u8 unk8;
    /* 0x09 */ u8 unk9;
    /* 0x0A */ u16 unkA;
    /* 0x0C */ u8 unkC;
    /* 0x0D */ u8 unkD;
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
} func_800B921C_quad; /* 0x14 */

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ RECT unk4;
    /* 0x0C */ u16 unkC[1];
} func_800B9518_block;

extern ST_D_800E3D20 D_800E3D20[6];
extern u8 D_800E3D2C[16];
extern u8 D_800E3D3C[32];
extern RECT D_800E3D5C;
extern RECT D_800E3D68;
extern SVECTOR D_800E3D80;
extern SVECTOR D_800E3D88;
extern s16 *D_800E3E24[];
extern s16 *D_800E3E50[];
extern u8 D_800E3E7C[];
extern u16 D_800F0868[7][0x200];
extern u8 func_801A0000[];
extern u16 *D_800EF728;
extern void *D_800EF72C;
extern s32 D_800EF734;
extern s32 D_800EF7E8;
extern u8 D_800EF7F8[];
extern ST_D_800EF828 D_800EF828[2];
extern u8 D_800F05C8[];
extern ST_D_800F05F0 *D_800F05E0;
extern ST_D_800F05F0 *D_800F05E4;
extern ST_D_800F05F0 *D_800F05E8;
extern u8 D_800F0278[];
extern ST_D_800EF828 *D_800F0288;
extern s16 D_800F0290[];
extern s16 D_800F02B8;
extern s16 D_800F02EA;
extern s32 D_800F02F0;
extern ST_D_800F02F8 D_800F02F8;
extern ST_D_800F0308 D_800F0308[];
extern ST_D_800F0408 D_800F0408[];
extern u8 D_800F0578[];
extern u8 *D_800F082C;
extern u8 *D_800F085C;
extern u8 D_800F0830[];
extern u8 D_800F0840[];
extern u8 D_800F1668[];
extern u8 *D_800E3DA0;
extern u8 D_800E3DA4;
extern u8 D_800E3DA5;
extern u8 D_800E3DA6;
extern func_800B8BEC_arg0 *D_800E3DA8;
extern ST_D_800F05F0 D_800F05F0[11];
extern u16 D_800F0854;
extern u16 D_800F0856;
extern u8 D_800F0858;
extern ST_D_801E8000 *D_800F0860;
extern u8 D_10000[];
extern u8 D_80170000[];
extern ST_D_801E8000 D_801E8000[];

static s32 func_800B49D8(ST_D_800F0578 *arg0);
static s32 func_800B4A74(ST_D_800F0578 *arg0);
static s32 func_800B4BAC(ST_D_800F0578 *arg0);
static void func_800B4DE8(s32 arg0, s32 arg1, s32 arg2);
static s32 func_800B4E54(ST_D_800F0408 *entry);
static s32 func_800B53F8(SVECTOR *arg0, SVECTOR *arg1, MATRIX *arg2);
static void func_800B54A0(MATRIX* arg0, MATRIX* arg1, MATRIX* arg2);
static s32 func_800B555C(u16 arg0, u32 arg1);
static void func_800B5748(BattleEffectSlot *arg0, s32 arg1);
static void func_800B59CC(BattleEffectSlot *arg0, s32 arg1);
static s32 func_800B5B48(func_800B5B48_arg0 *arg0);
static void func_800B5CB8(BattleEffectSlot *arg0);
static void func_800B5EC8(BattleEffectSlot *arg0);
static void func_800B5FD0(func_800B5FD0_arg0 *arg0, s32 arg1, s32 arg2);
static void func_800B6100(BattleEffectSlot *arg0);
static void func_800B6270(BattleEffectSlot *arg0);
static s32 func_800B6584(ST_D_800F0578 *arg0);
static s32 func_800B66E0(ST_D_800F0578 *arg0);
static s32 func_800B6764(ST_D_800F0408 *arg0);
static void func_800B6858(s32 arg0);
static void func_800B6AC0(MATRIX *a0);
static void func_800B6AF4(s16 *arg0, s16 *arg1, s16 *arg2, u8 arg3, s16 *arg4, s16 *arg5, s16 *arg6);
static void func_800B6C98(SVECTOR *arg0, u8 arg1, u8 arg2, s32 arg3, SVECTOR *arg4);
static s16 func_800B6D88(u32 arg0);
static s16 *func_800B6DBC(s16 *arg0, ST_D_800EF828 *arg1);
static s32 func_800B717C(s32 arg0, ST_D_800EF828_unk2 arg1);
static s32 func_800B724C(func_800B724C_arg0 *arg0);
static void func_800B7D58(s16 *arg0, s16 *arg1, float *arg2, s32 arg3);
static s32 func_800B7FD4(s16 arg0, s16 *arg1, s16 *arg2, float *arg3, s32 arg4);
static void func_800B81B4(s16 *a0, s16 *a1, s16 *a2, s16 *a3, s32 a4, float *a5, float *a6, float *a7);
static SVECTOR *func_800B8248(s16 a0, s16 *a1, s16 *a2, s16 *a3, s16 *a4, s32 a5, float *a6, float *a7, float *a8, SVECTOR *a9);
static s32 func_800B8314(void);
static ST_D_800F0408 *func_800B8754(ST_D_800F02F8 *a0);
static void func_800B8810(ST_D_800F02F8 *a0);
static void func_800B8870(ST_D_800F0308 *a0, s32 count);
static ST_D_800F0308 *func_800B88A0(ST_D_800F0308 *a0);
static ST_D_800F0308 *func_800B88E0(ST_D_800F0308 *node, s32 count);
static ST_D_800F0308 *func_800B890C(ST_D_800F0308 *a0);
static void *func_800B8944(ST_D_800F0308 *a0, ST_D_800F0308 **a1, void *a2);
static void *func_800B89F4(ST_D_800F0308 *a0, ST_D_800F0308 **a1, s32 a2, void *a3);
static void *func_800B8A98(ST_D_800F0308 *a0, ST_D_800F0308 **a1, s32 a2);
static void *func_800B8B28(ST_D_800F0308 *a0, ST_D_800F0308 **a1, s32 a2);
static s32 func_800B8B60(ST_D_800F0308 *a0, ST_D_800F0308 **a1);
static void func_800B8B98(ST_D_800F0308 *a0, ST_D_800F0308 **a1);
static s32 func_800B8BEC(func_800B8BEC_arg0 *arg0);
static s32 func_800B8E2C(func_800B8BEC_arg0 *arg0);
static s32 func_800B91CC(void);
static ST_D_800F05F0 *func_800B91E4(void);
static void func_800B921C(s32 *arg0, volatile u8 *arg1);
static u16 func_800B9518(s32 *arg0, s32 *arg1, u16 arg2);
static ST_D_800F05F0 *func_800B96EC(ST_D_800F05F0 *a0, func_800B96EC_arg1 *a1);
static s32 func_800B97D8(func_800B97D8_arg0 *arg0);
static s32 func_800B9BF8(func_800B97D8_arg0 *arg0);
static s32 func_800B9F34(func_800B97D8_arg0 *arg0);
static s32 func_800BA2D0(func_800B97D8_arg0 *arg0);
static s32 func_800BA640(func_800B97D8_arg0 *arg0);
static s32 func_800BA874(func_800B97D8_arg0 *arg0);
static void func_800BABC0(u8 *arg0, u32 arg1);
void *func_8013E000(s32);

static s32 func_800B49D8(ST_D_800F0578 *arg0) {
    ST_D_800F0408 *entry = arg0->unk10;
    BattleEffectSlot *slot = &D_800EF2D0[entry->unk8];

    if (slot->flags & BATTLE_SLOT_FLAG_UNK02) {
        if (func_800C5A34(slot, 0x1A, 0x40) != 0) {
            return 0;
        }
    }
    if (entry->unk4.fn != NULL) {
        entry->unk4.fn(entry->unk8);
    }
    entry->unk1 = 0xFF;
    return 2;
}

static s32 func_800B4A74(ST_D_800F0578 *arg0) {
    BattleEffectSlot *slot;
    s32 i;

    switch (arg0->unkD) {
    case 0:
        if (func_800C5A94(0x101A, 0x40) != 0) {
            return 0;
        }
        arg0->unkD++;
    case 1:
        D_800EEC5C |= BATTLE_STATE_UNK080;
        arg0->unkD++;
        break;
    case 2:
        func_800C4900(0x15, 0, 0x80);
        for (i = 0, slot = D_800EF2D0; i < 3; i++, slot++) {
            if (slot->flags & BATTLE_SLOT_FLAG_UNK02) {
                if (!(slot->unk8 & (BATTLE_CHAR_STATE_DEAD | BATTLE_CHAR_STATE_STOP | BATTLE_CHAR_STATE_PETRIFIED | BATTLE_CHAR_STATE_SLEEPING))) {
                    func_800B5C10(slot, slot->unk8 & BATTLE_CHAR_STATE_ZOMBIE);
                    func_800C2AB0(slot, 0x11);
                }
            }
        }
        arg0->unk10->unk1 = 0xFF;
        return 2;
    }
    return 0;
}

static s32 func_800B4BAC(ST_D_800F0578 *arg0) {
    void *dst;
    s32 i;
    s32 j;

    switch (arg0->unkD) {
    case 0:
        func_800C52D0(0x2FE, (s32)func_801A0000);
        arg0->unkD++;
        break;
    case 1:
        if (D_800F1B90 < 0) {
            return 0;
        }
        func_800B330C(3);
        arg0->unkD++;
        break;
    case 2:
        func_800B3270((s32 *)(func_801A0000 + ((s32 *)func_801A0000)[1]), &arg0->unkE);
        arg0->unkD++;
        break;
    case 3:
        if (arg0->unkE != 0) {
            func_800B32E0(0, 0x7F);
            dst = func_801A0000 + ((s32 *)func_801A0000)[9];
            for (j = 0; j < 3; j++) {
                if (D_800EF2D0[j].flags & BATTLE_SLOT_FLAG_UNK02) {
                    if (!(D_800EF2D0[j].unk8 & (BATTLE_CHAR_STATE_DEAD | BATTLE_CHAR_STATE_STOP | BATTLE_CHAR_STATE_PETRIFIED))) {
                        func_800B5C10(&D_800EF2D0[j], D_800EF2D0[j].unk8 & BATTLE_CHAR_STATE_ZOMBIE);
                        for (i = 0; i < 6; i++) {
                            if (D_800EF2D0[j].unk4 == D_800E3D20[i].unk0) {
                                dst = func_800B3B54(&D_800EF2D0[j], dst, func_801A0000 + ((s32 *)func_801A0000)[D_800E3D20[i].unk1 + 1]);
                                func_800C2AB0(&D_800EF2D0[j], 1);
                                break;
                            }
                        }
                        if (i == 6) {
                            func_800C2AB0(&D_800EF2D0[j], 0x12);
                        }
                    }
                }
            }
            func_800C5188(func_801A0000 + ((s32 *)func_801A0000)[2]);
            arg0->unk10->unk1 = 0xFF;
            return 2;
        }
        break;
    }
    return 0;
}

/**
 * @brief Set or clear a bit in an entity's flags word and update state.
 *
 * Takes the entity at D_800EF2D0[a0]. Creates a bitmask
 * from 1 << a1. Loads the word at entity+8, clears the bit. If a2 is
 * nonzero, sets the bit instead. Calls func_800B5C10 to update the
 * entity, then func_800B56B8 to finalize.
 *
 * @param a0 Entity index into D_800EF2D0.
 * @param a1 Bit position to modify.
 * @param a2 If nonzero, set the bit; if zero, clear it.
 */
static void func_800B4DE8(s32 arg0, s32 arg1, s32 arg2) {
    BattleEffectSlot* effectSlot;
    s32 mask;
    s32 var_a1;

    effectSlot = &D_800EF2D0[arg0];
    mask = 1 << arg1;
    var_a1 = effectSlot->unk8 & ~mask;

    if (arg2 != 0) {
        var_a1 |= mask;
    }

    func_800B5C10(effectSlot, var_a1);
    func_800B56B8(effectSlot);
}

static s32 func_800B4E54(ST_D_800F0408 *entry) {
    BattleEffectSlot *slot;
    ST_D_800F0578 *task;
    s32 flags;
    s32 mask;
    s32 i;

    switch (entry->unk2) {
    case 0x65:
        break;
    case 0x66:
        task = func_800B853C(func_800B42B4);
        task->unkD = 0;
        task->unk10 = entry;
        return 8;
    case 0x67:
        func_800B44D8(entry);
        break;
    case 0x68:
        return func_800BF5C4(entry);
    case 0x69:
        slot = &D_800EF2D0[entry->unk8];
        if (slot->flags & BATTLE_SLOT_FLAG_UNK02) {
            slot->flags |= BATTLE_SLOT_FLAG_UNK10;
            task = func_800B853C(func_800B4920);
            task->unkD = 0;
            task->unk10 = entry;
            return 8;
        }
        break;
    case 0x6A:
        func_800B5C10(&D_800EF2D0[entry->unk8], 0);
        func_800C2AB0(&D_800EF2D0[entry->unk8], 3);
        break;
    case 0x6E:
        func_800B4DE8(entry->unk8, 0x17, 1);
        break;
    case 0x72:
        func_800B4DE8(entry->unk8, 0x17, 0);
        break;
    case 0x6F:
        func_800C2AB0(&D_800EF2D0[entry->unk8], entry->unkA.hword);
        break;
    case 0x70:
        return func_800C5B88(entry);
    case 0x6C:
        for (i = 0; i < 3; i++) {
            if (D_800EF2D0[i].flags & BATTLE_SLOT_FLAG_UNK02) {
                func_800B4DE8(i, 0x18, 1);
            } else {
                D_800EF2D0[i].unk8 |= BATTLE_CHAR_STATE_ATTEMPTING_ESCAPE;
            }
        }
        break;
    case 0x6D:
        for (i = 0; i < 3; i++) {
            if (D_800EF2D0[i].flags & BATTLE_SLOT_FLAG_UNK02) {
                func_800B4DE8(i, 0x18, 0);
            } else {
                D_800EF2D0[i].unk8 &= ~BATTLE_CHAR_STATE_ATTEMPTING_ESCAPE;
            }
        }
        break;
    case 0x74:
        task = func_800B853C(func_800B4A74);
        task->unkD = 0;
        task->unk10 = entry;
        return 8;
    case 0x71:
        task = func_800B853C(func_800B49D8);
        task->unk10 = entry;
        return 8;
    case 0x73:
        task = func_800B853C(func_800B4BAC);
        task->unk10 = entry;
        return 8;
    case 0x75:
        slot = &D_800EF2D0[entry->unk8];
        func_800B5C70(slot, entry->unk4.ptr->unk82, entry->unk4.ptr->unkC);
        func_800B56B8(slot);
        break;
    case 0x76:
    case 0x77:
        slot = &D_800EF2D0[entry->unk8];
        flags = slot->unk8;
        if (entry->unk2 == 0x76) {
            mask = func_800B555C(1 << entry->unkA.b.lo, 0);
        } else {
            mask = func_800B555C(0, 1 << entry->unkA.b.lo);
        }
        flags &= ~mask;
        if (entry->unkA.b.hi) {
            flags |= mask;
        }
        func_800B5C10(slot, flags);
        func_800B56B8(slot);
        break;
    }
    return 0xF;
}

s32 func_800B51F8(VECTOR *arg0, MATRIX *arg1) {
    VECTOR xAxis;
    VECTOR yAxis;
    VECTOR zAxis;
    s32 scale;

    scale = 1;
    zAxis.vx = arg0->vx;
    zAxis.vy = arg0->vy;
    zAxis.vz = arg0->vz;
    while (abs(zAxis.vx) > 10000 || abs(zAxis.vy) > 10000 || abs(zAxis.vz) > 10000) {
        scale *= 2;
        zAxis.vx = (zAxis.vx & 1) + zAxis.vx / 2;
        zAxis.vy = (zAxis.vy & 1) + zAxis.vy / 2;
        zAxis.vz = (zAxis.vz & 1) + zAxis.vz / 2;
    }
    scale *= SquareRoot0(VectorNormal(&zAxis, &zAxis));
    xAxis.vx = zAxis.vz;
    xAxis.vy = 0;
    xAxis.vz = -zAxis.vx;
    VectorNormal(&xAxis, &xAxis);
    OuterProduct12(&zAxis, &xAxis, &yAxis);
    VectorNormal(&yAxis, &yAxis);
    arg1->m[0][0] = xAxis.vx;
    arg1->m[0][1] = xAxis.vy;
    arg1->m[0][2] = xAxis.vz;
    arg1->m[1][0] = yAxis.vx;
    arg1->m[1][1] = yAxis.vy;
    arg1->m[1][2] = yAxis.vz;
    arg1->m[2][0] = zAxis.vx;
    arg1->m[2][1] = zAxis.vy;
    arg1->m[2][2] = zAxis.vz;
    return scale;
}

static s32 func_800B53F8(SVECTOR *arg0, SVECTOR *arg1, MATRIX *arg2) {
    VECTOR v;
    s32 ret;

    v.vx = arg1->vx - arg0->vx;
    v.vy = arg1->vy - arg0->vy;
    v.vz = arg1->vz - arg0->vz;
    ret = func_800B51F8(&v, arg2);
    v.vx = -arg0->vx;
    v.vy = -arg0->vy;
    v.vz = -arg0->vz;
    ApplyMatrixLV(arg2, &v, (VECTOR *)arg2->t);
    return ret;
}

/**
 * @brief Compute 3D vector differences and initialize transformation data.
 *
 * Computes differences of 3 words at offsets 0x14, 0x18, 0x1C between
 * a1 and a0, stores them in a2 at the same offsets. Then calls three
 * transformation functions to finalize the setup.
 *
 * @param a0 Source position data.
 * @param a1 Target position data.
 * @param a2 Output delta structure.
 */
static void func_800B54A0(MATRIX* arg0, MATRIX* arg1, MATRIX* arg2) {
    arg2->t[0] = arg1->t[0] - arg0->t[0];
    arg2->t[1] = arg1->t[1] - arg0->t[1];
    arg2->t[2] = arg1->t[2] - arg0->t[2];
    
    TransposeMatrix(arg0, arg2);
    ApplyMatrixLV(arg2, arg2->t, arg2->t);
    MulMatrix(arg2, arg1);
}

/**
 * @brief Compute coordinate differences and call ratan2.
 *
 * @param a0 First position; its x and z are used.
 * @param a1 Second position; its x and z are used.
 * @return Result of ratan2(dx, dz).
 */
s32 func_800B5528(SVECTOR *a0, SVECTOR *a1) {
    s32 dx = a0->vx - a1->vx;
    s32 dz = a0->vz - a1->vz;
    return ratan2(dx, dz);
}

static s32 func_800B555C(u16 arg0, u32 arg1) {
    s32 result;
    s32 i;

    result = 0;
    for (i = 0; i < 16; i++) {
        if ((arg0 >> i) & 1) {
            if (D_800E3D2C[i] != 0xFF) {
                result |= 1 << D_800E3D2C[i];
            }
        }
    }
    for (i = 0; i < 32; i++) {
        if (arg1 & (1 << i)) {
            if (D_800E3D3C[i] != 0xFF) {
                result |= 1 << D_800E3D3C[i];
            }
        }
    }
    return result;
}

s32 func_800B5604(BattleEffectSlot* arg0) {
    s32 mask;
    s32 ret;

    if (arg0->unk4 < 0x10) {
        mask = arg0->unk8;
        ret = 1;
        
        if (mask & BATTLE_CHAR_STATE_DEAD) {
            ret = 3;
        } 
        
        else if (!(mask & BATTLE_CHAR_STATE_SLEEPING)) {
            if (mask & BATTLE_CHAR_STATE_ATTEMPTING_ESCAPE) {
                ret = 0x10;
            }
            
            else if (mask & BATTLE_CHAR_STATE_QUEUED_ATTACK) {
                ret = 0x13;
            }
            
            else if (mask & BATTLE_CHAR_STATE_DEFEND) {
                ret = 0x1D;
            }
            
            else if (mask & (BATTLE_CHAR_STATE_DYING | BATTLE_CHAR_STATE_POISONED | BATTLE_CHAR_STATE_SLEEPING | BATTLE_CHAR_STATE_CURSE)) {
                   ret = 2;
            }
        }
        
        else {
            ret = 2;
        }
    } 
    
    else {
        ret = arg0->unk074->unk2;
    }
    
    return ret;
}

/**
 * @brief Update entity render state based on computed attribute.
 *
 * If entity byte at offset 4 is >= 16, returns immediately. Otherwise
 * calls func_800B5604 to compute the current attribute. Loads the
 * entity's render pointer at offset 0x74 and compares byte[3] and
 * byte[0] against the computed attribute:
 * - If byte[3] is non-zero and byte[0] matches, clears byte[3].
 * - If byte[3] is non-zero and byte[0] differs, sets byte[3] to attribute.
 * - If byte[3] is zero and byte[0] differs, calls func_800C2B88.
 *
 * @param a0 Pointer to entity structure.
 */
void func_800B56B8(BattleEffectSlot *a0) {
    EffectStruct *ptr;
    s32 attr;

    if (a0->unk4 >= 0x10) {
        return;
    }
    attr = func_800B5604(a0);
    ptr = a0->unk074;
    if (ptr->unk3) {
        if (ptr->unk0 == attr) {
            ptr->unk3 = 0;
        } else {
            ptr->unk3 = attr;
        }
    } else {
        if (ptr->unk0 != attr) {
            func_800C2B88(a0, attr);
        }
    }
}

static void func_800B5748(BattleEffectSlot *arg0, s32 arg1) {
    RECT unused; // matching hack
    u16 *dst;
    u16 *src;
    s32 i;
    s32 r;
    s32 g;
    s32 b;
    u16 colour;

    dst = (u16 *)D_800FA5F0;
    if (arg1 & BATTLE_CHAR_STATE_PETRIFIED) {
        src = D_800F0868[arg0 - D_800EF2D0];
        for (i = 0; i < 0x200; i++) {
            s32 level;

            colour = *src++;
            r = colour & 0x1F;
            g = (colour >> 5) & 0x1F;
            b = (colour >> 10) & 0x1F;
            level = (b + r + g * 2) / 5 + 5;
            *dst++ = (level << 10) | ((level << 5) | 0x8000) | level;
        }
        D_800E3D5C.y = (arg0 - D_800EF2D0) * 2 + 0xE0;
        ((u16 *)D_800FA5F0)[0] = 0;
        ((u16 *)D_800FA5F0)[0x100] = 0;
        func_800BB024(&D_800E3D5C, (u16 *)D_800FA5F0);
        D_800FA5F0 = (s32)dst;
    } else if (arg1 & BATTLE_CHAR_STATE_ZOMBIE) {
        src = D_800F0868[arg0 - D_800EF2D0];
        for (i = 0; i < 0x200; i++) {
            s32 level;

            colour = *src++;
            r = colour & 0x1F;
            g = (colour >> 5) & 0x1F;
            b = (colour >> 10) & 0x1F;
            level = ((b + r + g * 2) << 12) / 124;
            g = (level * 25) >> 12;
            b = (rsin(level / 2) * 10) >> 12;
            *dst++ = (b << 10) | ((g << 5) | 0x8000);
        }
        D_800E3D5C.y = (arg0 - D_800EF2D0) * 2 + 0xE0;
        ((u16 *)D_800FA5F0)[0] = 0;
        ((u16 *)D_800FA5F0)[0x100] = 0;
        func_800BB024(&D_800E3D5C, (u16 *)D_800FA5F0);
        D_800FA5F0 = (s32)dst;
    } else {
        D_800E3D5C.y = (arg0 - D_800EF2D0) * 2 + 0xE0;
        func_800BB024(&D_800E3D5C, D_800F0868[arg0 - D_800EF2D0]);
    }
}

static void func_800B59CC(BattleEffectSlot *arg0, s32 arg1) {
    u32 changed;
    u32 set;
    u32 cleared;
    s32 i;

    changed = arg0->unk8 ^ arg1;
    set = changed & arg1;
    cleared = changed & ~arg1;
    for (i = 0; i < 32; i++) {
        if (set & (1 << i)) {
            arg0->unk088[i] = 0;
        }
    }
    if (set & (BATTLE_CHAR_STATE_DEAD | BATTLE_CHAR_STATE_STOP)) {
        arg1 &= ~BATTLE_CHAR_STATE_QUEUED_ATTACK;
    }
    if (set & BATTLE_CHAR_STATE_REMOVED_FROM_BATTLE) {
        if (arg0->unk4 < 0x10) {
            arg0->flags &= ~BATTLE_SLOT_FLAG_UNK02;
        } else {
            arg0->flags |= BATTLE_SLOT_FLAG_UNK10;
            func_800C63D4(arg0, 5);
            arg1 &= ~BATTLE_CHAR_STATE_REMOVED_FROM_BATTLE;
        }
    }
    if (arg0->unk4 < 0x10) {
        if ((set | cleared) & (BATTLE_CHAR_STATE_PETRIFIED | BATTLE_CHAR_STATE_ZOMBIE)) {
            func_800B5748(arg0, arg1);
        }
        if (cleared & BATTLE_CHAR_STATE_DEAD) {
            func_800C550C(arg0, 0, 0);
            arg0->flags |= BATTLE_SLOT_FLAG_UNK400;
        }
        if (set & BATTLE_CHAR_STATE_SLEEPING) {
            func_800C550C(arg0, 0, 1);
        } else if (cleared & BATTLE_CHAR_STATE_SLEEPING) {
            func_800C550C(arg0, 0, 0);
        }
    }
    arg0->unk8 = arg1;
}

static s32 func_800B5B48(func_800B5B48_arg0 *arg0) {
    BattleEffectSlot *slot;
    BattleEffectSlot *first;
    s32 mask;
    s32 flags;

    slot = arg0->unkC;
    func_800B59CC(slot, arg0->unk10);
    mask = BATTLE_CHAR_STATE_PETRIFIED | BATTLE_CHAR_STATE_POISONED | BATTLE_CHAR_STATE_BLIND | BATTLE_CHAR_STATE_SILENCED | BATTLE_CHAR_STATE_BERSERK | BATTLE_CHAR_STATE_ZOMBIE | BATTLE_CHAR_STATE_SLEEPING | BATTLE_CHAR_STATE_WHITE_TIMER | BATTLE_CHAR_STATE_AURA | BATTLE_CHAR_STATE_CURSE | BATTLE_CHAR_STATE_RED_TIMER | BATTLE_CHAR_STATE_INVINCIBLE | BATTLE_CHAR_STATE_MELTDOWN;
    if (slot->unk02 & BATTLE_SLOT_UNK02_UNK40) {
        mask = BATTLE_CHAR_STATE_POISONED | BATTLE_CHAR_STATE_BLIND | BATTLE_CHAR_STATE_SILENCED | BATTLE_CHAR_STATE_BERSERK | BATTLE_CHAR_STATE_SLEEPING | BATTLE_CHAR_STATE_WHITE_TIMER | BATTLE_CHAR_STATE_RED_TIMER;
    }
    flags = arg0->unk10 & ~mask;
    first = slot;
    slot = arg0->unkC->unk08C;
    do {
        if (slot->flags & BATTLE_SLOT_FLAG_UNK02) {
            func_800B59CC(slot, (slot->unk8 & mask) | flags);
        }
        slot = slot->unk08C;
    } while (slot != first && slot != NULL);
    return 2;
}

/**
 * @brief Register entity callback or call initialization routine.
 *
 * If the entity's word at offset 0x8C is zero, calls func_800B59CC.
 * Otherwise registers func_800B5B48 as a callback via func_800B2C58,
 * storing the entity pointer and a1 into the result structure.
 *
 * @param a0 Entity pointer.
 * @param a1 Value to store at result offset 0x10.
 */
void func_800B5C10(BattleEffectSlot *a0, s32 a1) {
    if (a0->unk08C == NULL) {
        func_800B59CC(a0, a1);
    } else {
        func_800B5B48_arg0 *task = func_800B2C58(func_800B5B48);
        task->unkC = a0;
        task->unk10 = a1;
    }
}

/**
 * @brief Compute sprite attributes and apply to entity.
 *
 * Calls func_800B555C with a 16-bit truncated a1 and a2, then
 * combines the result with bits 24-25 from the entity's word at +8,
 * and passes it to func_800B5C10.
 *
 * @param a0 Entity pointer.
 * @param a1 Sprite parameter (truncated to 16-bit).
 * @param a2 Second sprite parameter.
 */
void func_800B5C70(BattleEffectSlot *a0, s32 a1, s32 a2) {
    s32 result = func_800B555C(a1, a2);
    s32 val = a0->unk8 & (BATTLE_CHAR_STATE_QUEUED_ATTACK | BATTLE_CHAR_STATE_ATTEMPTING_ESCAPE);
    func_800B5C10(a0, val | result);
}

static void func_800B5CB8(BattleEffectSlot *arg0) {
    s32 flags;
    s32 value;

    flags = arg0->unk8;
    if (flags & BATTLE_CHAR_STATE_PETRIFIED) {
        if (arg0->unk4 < 0x10) {
            arg0->unk028.colour = D_800E3D10;
        } else {
            arg0->unk028.colour.r = 0xFF;
            arg0->unk028.colour.g = 0xFF;
            arg0->unk028.colour.b = 0xFF;
        }
    } else if (flags & BATTLE_CHAR_STATE_INVINCIBLE) {
        arg0->unk028.colour.r = D_800E3D10.r;
        arg0->unk028.colour.g = D_800E3D10.g;
        arg0->unk028.colour.b = D_800E3D10.b;
        arg0->unk028.colour.cd = 2;
        arg0->unk7 = 0;
    } else if (flags & (BATTLE_CHAR_STATE_BERSERK | BATTLE_CHAR_STATE_ZOMBIE | BATTLE_CHAR_STATE_AURA | BATTLE_CHAR_STATE_CURSE | BATTLE_CHAR_STATE_MELTDOWN)) {
        if (flags & BATTLE_CHAR_STATE_ZOMBIE) {
            if (arg0->unk4 < 0x10) {
                arg0->unk028.colour = D_800E3D10;
                return;
            }
            value = arg0->unk088[10]++;
            SetFarColor(0, 0x40, 0);
        } else if (flags & BATTLE_CHAR_STATE_BERSERK) {
            value = arg0->unk088[18]++;
            SetFarColor(0xC0, 0x20, 0x20);
        } else if (flags & BATTLE_CHAR_STATE_AURA) {
            value = arg0->unk088[17]++;
            SetFarColor(0xFF, 0xC0, 0);
        } else if (flags & BATTLE_CHAR_STATE_CURSE) {
            value = arg0->unk088[18]++;
            SetFarColor(0x20, 0x20, 0x20);
        } else if (flags & BATTLE_CHAR_STATE_MELTDOWN) {
            value = arg0->unk088[25]++;
            SetFarColor(0xA0, 0x60, 0xC0);
        }
        value = (rsin(((value << 7) - 0x400) & 0xFFF) + 0x1000) / 4 + 0x800;
        DpqColor(&D_800E3D10, value, &arg0->unk028.colour);
        arg0->unk028.colour.cd = 0;
    }
}

static void func_800B5EC8(BattleEffectSlot *arg0) {
    s32 flags;

    if (arg0->unk02 & BATTLE_SLOT_UNK02_UNK8) {
        return;
    }
    if (arg0->unk4 < 0x10) {
        if (arg0->unk074->unk0 == 0x13) {
            return;
        }
        if (((arg0->unk074->unk0 != arg0->unk074->unk2) ^ (arg0->unk074->unk0 == 0x10)) != 0) {
            return;
        }
    } else if (arg0->unk074->unk0 != arg0->unk074->unk2 && arg0->unk074->unk0 != 8) {
        return;
    }
    flags = arg0->unk8;
    if (flags & BATTLE_CHAR_STATE_CONFUSED) {
        RotMatrixY(arg0->unk088[11]++ << 8, &arg0->mtx);
    } else if (flags & BATTLE_CHAR_STATE_BACK_TO_ENEMY) {
        RotMatrixY(0x800, &arg0->mtx);
    }
}

static void func_800B5FD0(func_800B5FD0_arg0 *arg0, s32 arg1, s32 arg2) {
    u8 text[8];
    u8 *cursor;
    s32 xy;

    if (arg1 == -0x457) {
        return;
    }
    if (arg1 < 0) {
        arg1 = 0;
    }
    arg1 = (arg1 + 10) / 30;
    cursor = text;
    if (arg1 >= 10) {
        xy = (arg0->unk2 << 16) | ((arg0->unk0 - 8) & 0xFFFF);
        *cursor++ = arg1 / 10 + 0x18;
        arg1 %= 10;
    } else {
        xy = (arg0->unk2 << 16) | ((arg0->unk0 - 4) & 0xFFFF);
    }
    *cursor++ = arg1 + 0x18;
    *cursor = 0;
    func_800D0D54(&D_800FA5E8->ot[(arg0->unk4 >> 2) - 8], xy, text, arg2);
    func_800D0D54(D_800FA5E8->unk000, xy, text, arg2 | 0x4000000);
}

static void func_800B6100(BattleEffectSlot *arg0) {
    func_800B6100_work *work;
    SVECTOR unused; // matching hack

    work = func_800B3698(sizeof(func_800B6100_work));
    func_800B3960(arg0, 0xF0, 0x1000, &work->unk0);
    func_800B6A9C();
    work->unk8.unk4 = RotTransPers(&work->unk0, (s32 *)&work->unk8, &work->unk10, &work->unk14);
    work->unk8.unk2 -= 8;
    if (!(work->unk10 & 0x60000)) {
        if (arg0->unk8 & BATTLE_CHAR_STATE_WHITE_TIMER) {
            func_800B5FD0(&work->unk8, D_800ED148.entities[arg0 - D_800EF2D0].perBit[12], 0xFFFFFF);
            work->unk8.unk2 -= 8;
        }
        if (arg0->unk8 & BATTLE_CHAR_STATE_RED_TIMER) {
            func_800B5FD0(&work->unk8, D_800ED148.entities[arg0 - D_800EF2D0].perBit[10], 0xFF);
        }
    }
    func_800B36B8(sizeof(func_800B6100_work));
}

static void func_800B6270(BattleEffectSlot *arg0) {
    if (arg0->unk02 & BATTLE_SLOT_UNK02_UNK8) {
        return;
    }
    if (arg0->unk074->unk0 != arg0->unk074->unk2 && arg0->unk074->unk0 != 8) {
        return;
    }
    if (arg0->unk8 & BATTLE_CHAR_STATE_FLOATING) {
        arg0->pos.pad = (((rsin(arg0->unk088[9]++ << 8) + 0x1000) / 2 * -100) >> 12) - 200;
    }
}

void func_800B6334(BattleEffectSlot *arg0) {
    s32 i;

    arg0->pos.pad = 0;
    if (!(arg0->flags & BATTLE_SLOT_FLAG_UNK800)) {
        if (arg0->unk8 & (BATTLE_CHAR_STATE_PETRIFIED | BATTLE_CHAR_STATE_BERSERK | BATTLE_CHAR_STATE_ZOMBIE | BATTLE_CHAR_STATE_AURA | BATTLE_CHAR_STATE_CURSE | BATTLE_CHAR_STATE_INVINCIBLE | BATTLE_CHAR_STATE_MELTDOWN)) {
            func_800B5CB8(arg0);
        } else {
            arg0->unk028.colour = D_800E3D10;
        }
    }
    if (!(arg0->flags & BATTLE_SLOT_FLAG_UNK2000) && (arg0->unk8 & (BATTLE_CHAR_STATE_BACK_TO_ENEMY | BATTLE_CHAR_STATE_CONFUSED))) {
        func_800B5EC8(arg0);
    }
    if (!(arg0->flags & BATTLE_SLOT_FLAG_UNK1000) && (arg0->unk8 & BATTLE_CHAR_STATE_FLOATING)) {
        func_800B6270(arg0);
    }
    if (!(D_800EEC5C & (BATTLE_STATE_UNK010 | BATTLE_STATE_UNK400))) {
        if (!(arg0->flags & BATTLE_SLOT_FLAG_UNK04) && !(arg0->flags & BATTLE_SLOT_FLAG_UNK4000) && (arg0->unk8 & (BATTLE_CHAR_STATE_WHITE_TIMER | BATTLE_CHAR_STATE_RED_TIMER))) {
            func_800B6100(arg0);
        }
        if ((arg0->unk8 & (BATTLE_CHAR_STATE_POISONED | BATTLE_CHAR_STATE_BLIND | BATTLE_CHAR_STATE_SILENCED | BATTLE_CHAR_STATE_BERSERK | BATTLE_CHAR_STATE_SLEEPING)) && !(arg0->flags & BATTLE_SLOT_FLAG_UNK04)) {
            for (i = 0; i < 0x20; i++) {
                if ((arg0->unk8 & (BATTLE_CHAR_STATE_POISONED | BATTLE_CHAR_STATE_BLIND | BATTLE_CHAR_STATE_SILENCED | BATTLE_CHAR_STATE_BERSERK | BATTLE_CHAR_STATE_SLEEPING)) & (1 << i)) {
                    arg0->unk088[i] = func_800C9628(arg0, i, arg0->unk088[i]);
                }
            }
        }
    }
}

/**
 * @brief Call func_800B2B68 if D_800EF72C pointer is non-null.
 *
 * Reads the pointer stored in D_800EF72C and calls func_800B2B68
 * with it if non-zero.
 */
void func_800B64E0(void) {
    void *pool = D_800EF72C;
    if (pool != NULL) {
        func_800B2B68(pool);
    }
}

void func_800B650C(void) {
    s32 i;

    D_800EF72C = NULL;
    D_800EF734 = 0;
    for (i = 0; i < 4; i++) {
        D_800EF738[i].unk001_0 = 0;
        D_800EF738[i].unk001_1 = 0;
        D_800EF738[i].unk001_2 = 0;
        D_800EF738[i].level = 0;
        D_800EF738[i].unk018 = D_800EF738[i].unk004;
        *D_800EF738[i].unk021 = 0;
    }
    D_800EF7E8 = 0;
}

static s32 func_800B6584(ST_D_800F0578 *arg0) {
    ST_D_800F0408 *entry;
    u16 *dst;
    s32 i;

    entry = arg0->unk10;
    switch (arg0->unkD) {
    case 0:
        FlushInstructionCache();
        func_800C5304(entry->unk8, (s32)func_8013E000);
        D_800EF738[0].unk000 = entry->unk8;
        arg0->unkD++;
        break;
    case 1:
        if (D_800F1B90 < 0) {
            return 0;
        }
        func_8013E000(0);
        func_80099FA0();
        D_800EEC5C |= BATTLE_STATE_UNK008;
        func_8013E000(1);
        D_800EF728 = (u16 *)D_800FA5F0;
        D_800EF728[0] = 0;
        dst = D_800EF728;
        for (i = 1; i < 0x100; i++) {
            dst[i] = 0xC210;
        }
        D_800FA5F0 += 0x200;
        func_800BB024(&D_800E3D68, D_800EF728);
        arg0->unkD++;
        break;
    case 2:
        arg0->unkD++;
        break;
    case 3:
        entry->unk1 = 0xFF;
        return 2;
    }
    return 0;
}

/**
 * @brief State machine for resource allocation and initialization.
 *
 * State 0: Allocates a resource via func_8013E000(2), stores result in
 * D_800EF72C, increments state, falls through.
 * State 1: Stores 0xFF at ptr[1], calls func_800B8F4C(0xF), returns 2.
 * Default: Returns 0.
 *
 * @param a0 State control structure (state at +0xD, pointer at +0x10).
 * @return 2 when initialization complete, 0 otherwise.
 */
static s32 func_800B66E0(ST_D_800F0578 *arg0) {
    ST_D_800F0408 *entry;

    entry = arg0->unk10;
    switch (arg0->unkD) {
    case 0:
        D_800EF72C = func_8013E000(2);
        arg0->unkD++;
    case 1:
        entry->unk1 = 0xFF;
        func_800B8F4C(0xF);
        return 2;
    }
    return 0;
}

static s32 func_800B6764(ST_D_800F0408 *arg0) {
    ST_D_800F0578 *task;

    switch (arg0->unk2) {
    case 0x3EA:
        task = func_800B853C(func_800B6584);
        break;
    case 0x3EB:
        task = func_800B853C(func_800B66E0);
        break;
    }
    task->unkD = 0;
    task->unk10 = arg0;
    return 8;
}

void func_800B67D4(void) {
    D_800E3D80 = D_800E3D70;
    D_800E3D88 = D_800E3D78;
    D_800F02EA = D_800FA500;
    D_800F02B8 = D_800F02A0;
}

static void func_800B6858(s32 arg0) {
    VECTOR *dir;

    dir = func_800B3698(sizeof(VECTOR));
    dir->vx = D_800E3D70.vx - D_800E3D78.vx;
    dir->vy = D_800E3D70.vy - D_800E3D78.vy;
    dir->vz = D_800E3D70.vz - D_800E3D78.vz;
    VectorNormal(dir, dir);
    D_800E3D70.vx += (dir->vx * arg0) >> 12;
    D_800E3D70.vy += (dir->vy * arg0) >> 12;
    D_800E3D70.vz += (dir->vz * arg0) >> 12;
    func_800B36B8(sizeof(VECTOR));
}

void func_800B6954(void) {
    func_800B6954_work *work;

    if (D_800F02A0 != 0) {
        work = func_800B3698(sizeof(func_800B6954_work));
        work->unk0.vx = work->unk0.vy = 0;
        work->unk0.vz = D_800F02A0;
        RotMatrixYXZ(&work->unk0, &work->unk18);
        ApplyMatrixSV(&work->unk18, &D_800E3D70, &work->unk8);
        ApplyMatrixSV(&work->unk18, &D_800E3D78, &work->unk10);
        D_800F02F0 = func_800B53F8(&work->unk8, &work->unk10, &D_800F02C8);
        MulMatrix0(&D_800F02C8, &work->unk18, &D_800F02C8);
        func_800B36B8(sizeof(func_800B6954_work));
    } else {
        D_800F02F0 = func_800B53F8(&D_800E3D70, &D_800E3D78, &D_800F02C8);
    }
    D_800F02C8.t[0] += D_800F02C0.vx;
    D_800F02C8.t[1] += D_800F02C0.vy;
    D_800F02C8.t[2] += D_800F02C0.vz;
    D_800F02C0.vx = D_800F02C0.vy = D_800F02C0.vz = 0;
}

/**
 * @brief Call func_800B3650 with D_800F02C8 as the argument.
 */
void func_800B6A9C(void) {
    func_800B3650(&D_800F02C8);
}

/**
 * @brief Compose @c D_800F02C8 with @p a0 via stack buffer and submit.
 *
 * @param a0 Right-hand matrix passed to @c CompMatrix.
 */
static void func_800B6AC0(MATRIX *a0) {
    MATRIX m;
    CompMatrix(&D_800F02C8, a0, &m);
    func_800B3650(&m);
}

static void func_800B6AF4(s16 *arg0, s16 *arg1, s16 *arg2, u8 arg3, s16 *arg4, s16 *arg5, s16 *arg6) {
    func_800B6AF4_work *work;
    MATRIX *mtx;

    if (arg3 == 0xFB) {
        *arg4 = *arg0;
        *arg5 = *arg1;
        *arg6 = *arg2;
        return;
    }
    work = func_800B3698(sizeof(func_800B6AF4_work));
    mtx = func_800C0AE4(arg3, &work->unk8);
    if (mtx != NULL) {
        if (!(D_800EEC5C & BATTLE_STATE_UNK020)) {
            work->unk0.vx = *arg0;
        } else {
            work->unk0.vx = -*arg0;
        }
        work->unk0.vy = *arg1;
        work->unk0.vz = *arg2;
        ApplyMatrixSV(mtx, &work->unk0, &work->unk0);
        *arg4 = work->unk0.vx + mtx->t[0];
        *arg5 = work->unk0.vy + mtx->t[1];
        *arg6 = work->unk0.vz + mtx->t[2];
    } else {
        *arg4 = *arg0;
        *arg5 = *arg1;
        if (!(D_800EEC5C & BATTLE_STATE_UNK020)) {
            *arg6 = *arg2;
        } else {
            *arg6 = -*arg2;
        }
    }
    func_800B36B8(sizeof(func_800B6AF4_work));
}

static void func_800B6C98(SVECTOR *arg0, u8 arg1, u8 arg2, s32 arg3, SVECTOR *arg4) {
    SVECTOR *work;

    work = func_800B3698(sizeof(SVECTOR) * 2);
    func_800B6AF4(&arg0->vx, &arg0->vy, &arg0->vz, arg1, &work[0].vx, &work[0].vy, &work[0].vz);
    func_800B6AF4(&arg0->vx, &arg0->vy, &arg0->vz, arg2, &work[1].vx, &work[1].vy, &work[1].vz);
    LoadAverageShort12(&work[0], &work[1], 0x1000 - arg3, arg3, arg4);
    func_800B36B8(sizeof(SVECTOR) * 2);
}

/**
 * @brief Decode a compressed index value.
 *
 * If bit 12 of a0 is set, uses the lower 12 bits as an index into the
 * D_800F0290 halfword table. Otherwise sign-extends a0 to 16 bits.
 *
 * @param a0 Compressed value with bit 12 as format flag.
 * @return Decoded signed 16-bit value.
 */
static s16 func_800B6D88(u32 arg0) {
    if (arg0 & 0x1000) {
        return D_800F0290[arg0 % 4096];
    }
    
    return arg0;
}

static s16 *func_800B6DBC(s16 *arg0, ST_D_800EF828 *arg1) {
    s16 total;
    s16 count;

    if (*arg0 == -1) {
        return NULL;
    }
    count = total = 0;
    arg1->unk2.word = *arg0++;
    switch (arg1->unk2.bits.unk6) {
    case 1:
        arg1->unk4 = arg1->unk6 = 0x200;
        break;
    case 2:
        arg1->unk4 = arg1->unk6 = *arg0++;
        break;
    case 3:
        arg1->unk4 = *arg0++;
        arg1->unk6 = *arg0++;
        break;
    }
    switch (arg1->unk2.bits.unk8) {
    case 0:
        arg1->unk8 = arg1->unkA = D_800F02A0;
        break;
    case 1:
        arg1->unk8 = arg1->unkA = 0;
        break;
    case 2:
        arg1->unk8 = arg1->unkA = *arg0++;
        break;
    case 3:
        arg1->unk8 = *arg0++;
        arg1->unkA = *arg0++;
        break;
    }
    switch (arg1->unk2.bits.unk0) {
    case 0:
        while (*arg0 >= 0) {
            arg1->unk24[count] = total;
            total += *arg0++ << 4;
            arg1->unk124[count] = *arg0++;
            arg1->unk64[count] = *arg0++;
            arg1->unkA4[count] = *arg0++;
            arg1->unkE4[count] = *arg0++;
            arg1->unk204[count] = *arg0++;
            arg1->unk144[count] = *arg0++;
            arg1->unk184[count] = *arg0++;
            arg1->unk1C4[count] = *arg0++;
            count++;
        }
        break;
    case 1:
        while (*arg0 >= 0) {
            arg1->unk24[count] = total;
            total += *arg0++ << 4;
            func_800B6AF4(&arg0[1], &arg0[2], &arg0[3], arg0[0], &arg1->unk64[count], &arg1->unkA4[count], &arg1->unkE4[count]);
            func_800B6AF4(&arg0[5], &arg0[6], &arg0[7], arg0[4], &arg1->unk144[count], &arg1->unk184[count], &arg1->unk1C4[count]);
            arg0 += 8;
            arg1->unk124[count] = arg1->unk204[count] = 0xFB;
            count++;
        }
        break;
    }
    if (count >= 3) {
        func_800B81B4(arg1->unk24, arg1->unk64, arg1->unkA4, arg1->unkE4, count, arg1->unk224, arg1->unk2A4, arg1->unk324);
        func_800B81B4(arg1->unk24, arg1->unk144, arg1->unk184, arg1->unk1C4, count, arg1->unk3A4, arg1->unk424, arg1->unk4A4);
    }
    if (arg1->unk2.bits.unk1 == 0xF) {
        func_800B67D4();
    }
    arg1->unk1 = count;
    arg1->unkE = total;
    arg1->unkC = 0;
    return arg0 + 1;
}

static s32 func_800B717C(s32 arg0, ST_D_800EF828_unk2 arg1) {
    s32 i;

    if (arg1.unk1 > 0) {
        for (i = 0; i < arg1.unk1; i++) {
            arg0 = rsin(arg0 / 4);
        }
    } else if (arg1.unk1 < 0) {
        for (i = 0; i > arg1.unk1; i--) {
            arg0 = 0x1000 - rcos(arg0 / 4);
        }
    }
    return arg0;
}

static s32 func_800B724C(func_800B724C_arg0 *arg0) {
    ST_D_800EF828 *entry;
    SVECTOR *work;
    s32 ratio;
    s32 pos;
    s32 i;
    s32 last;

    entry = arg0->unkC;
    while (entry->unkC >= entry->unkE) {
        entry->unk10 = func_800B6DBC(entry->unk10, entry);
        if (entry->unk10 == NULL) {
            D_800F02F4 &= ~(1 << entry->unk0);
            entry->unk0 = -1;
            return 2;
        }
    }
    work = func_800B3698(sizeof(SVECTOR) * 2);
    switch (entry->unk1) {
    case 1:
        if (!entry->unk2.bits.unk0 || entry->unkC == 0) {
            func_800B6AF4(&entry->unk64[0], &entry->unkA4[0], &entry->unkE4[0], entry->unk124[0], &entry->unk14.vx, &entry->unk14.vy, &entry->unk14.vz);
            func_800B6AF4(&entry->unk144[0], &entry->unk184[0], &entry->unk1C4[0], entry->unk204[0], &entry->unk1C.vx, &entry->unk1C.vy, &entry->unk1C.vz);
        }
        break;
    case 2:
        if (entry->unkC < entry->unk24[1]) {
            ratio = func_800B717C((entry->unkC << 12) / entry->unk24[1], entry->unk2.bits);
            work[0].vx = entry->unk64[0] + (((entry->unk64[1] - entry->unk64[0]) * ratio) >> 12);
            work[0].vy = entry->unkA4[0] + (((entry->unkA4[1] - entry->unkA4[0]) * ratio) >> 12);
            work[0].vz = entry->unkE4[0] + (((entry->unkE4[1] - entry->unkE4[0]) * ratio) >> 12);
            if (entry->unk124[0] != entry->unk124[1]) {
                func_800B6C98(&work[0], entry->unk124[0], entry->unk124[1], ratio, &entry->unk14);
            } else {
                func_800B6AF4(&work[0].vx, &work[0].vy, &work[0].vz, entry->unk124[0], &entry->unk14.vx, &entry->unk14.vy, &entry->unk14.vz);
            }
            work[0].vx = entry->unk144[0] + (((entry->unk144[1] - entry->unk144[0]) * ratio) >> 12);
            work[0].vy = entry->unk184[0] + (((entry->unk184[1] - entry->unk184[0]) * ratio) >> 12);
            work[0].vz = entry->unk1C4[0] + (((entry->unk1C4[1] - entry->unk1C4[0]) * ratio) >> 12);
            if (entry->unk204[0] != entry->unk204[1]) {
                func_800B6C98(&work[0], entry->unk204[0], entry->unk204[1], ratio, &entry->unk1C);
            } else {
                func_800B6AF4(&work[0].vx, &work[0].vy, &work[0].vz, entry->unk204[0], &entry->unk1C.vx, &entry->unk1C.vy, &entry->unk1C.vz);
            }
        } else {
            work[0].vx = entry->unk64[1];
            work[0].vy = entry->unkA4[1];
            work[0].vz = entry->unkE4[1];
            func_800B6AF4(&work[0].vx, &work[0].vy, &work[0].vz, entry->unk124[1], &entry->unk14.vx, &entry->unk14.vy, &entry->unk14.vz);
            work[0].vx = entry->unk144[1];
            work[0].vy = entry->unk184[1];
            work[0].vz = entry->unk1C4[1];
            func_800B6AF4(&work[0].vx, &work[0].vy, &work[0].vz, entry->unk204[1], &entry->unk1C.vx, &entry->unk1C.vy, &entry->unk1C.vz);
        }
        break;
    default:
        ratio = func_800B717C((entry->unkC << 12) / entry->unkE, entry->unk2.bits);
        pos = (entry->unkE * ratio) >> 12;
        last = entry->unk1 - 1;
        if (pos < entry->unk24[last]) {
            func_800B8248(pos, entry->unk24, entry->unk64, entry->unkA4, entry->unkE4, entry->unk1, entry->unk224, entry->unk2A4, entry->unk324, &work[0]);
            func_800B8248(pos, entry->unk24, entry->unk144, entry->unk184, entry->unk1C4, entry->unk1, entry->unk3A4, entry->unk424, entry->unk4A4, &work[1]);
            for (i = 0; pos >= entry->unk24[i]; i++) {
            }
            ratio = pos - entry->unk24[i - 1];
            ratio = (ratio << 12) / (entry->unk24[i] - entry->unk24[i - 1]);
            if (entry->unk124[i] != entry->unk124[i - 1]) {
                func_800B6C98(&work[0], entry->unk124[i - 1], entry->unk124[i], ratio, &entry->unk14);
            } else {
                func_800B6AF4(&work[0].vx, &work[0].vy, &work[0].vz, entry->unk124[i], &entry->unk14.vx, &entry->unk14.vy, &entry->unk14.vz);
            }
            if (entry->unk204[i] != entry->unk204[i - 1]) {
                func_800B6C98(&work[1], entry->unk204[i - 1], entry->unk204[i], ratio, &entry->unk1C);
            } else {
                func_800B6AF4(&work[1].vx, &work[1].vy, &work[1].vz, entry->unk204[i], &entry->unk1C.vx, &entry->unk1C.vy, &entry->unk1C.vz);
            }
        } else {
            func_800B6AF4(&entry->unk64[last], &entry->unkA4[last], &entry->unkE4[last], entry->unk124[last], &entry->unk14.vx, &entry->unk14.vy, &entry->unk14.vz);
            func_800B6AF4(&entry->unk144[last], &entry->unk184[last], &entry->unk1C4[last], entry->unk204[last], &entry->unk1C.vx, &entry->unk1C.vy, &entry->unk1C.vz);
        }
        break;
    }
    if (!(D_800EEC5C & (BATTLE_STATE_UNK001 | BATTLE_STATE_UNK100))) {
        entry->unkC += 0x10;
    }
    ratio = (entry->unkC << 12) / entry->unkE;
    D_800FA500 = entry->unk4 + (((entry->unk6 - entry->unk4) * ratio) >> 12);
    D_800F02A0 = entry->unk8 + (((entry->unkA - entry->unk8) * ratio) >> 12);
    func_800B36B8(sizeof(SVECTOR) * 2);
    return 0;
}

void func_800B789C(u16 *arg0, s32 arg1) {
    func_800B724C_arg0 *task;
    ST_D_800EF828 *entry;
    s16 *table;
    s32 group;
    s32 i;

    if (arg0 == NULL) {
        return;
    }
    group = (arg1 >> 4) & 0xF;
    if (group >= arg0[0]) {
        return;
    }
    arg1 &= 7;
    table = (s16 *)((u8 *)arg0 + arg0[group + 1]);
    if (!(D_800F02F4 & 0xFF00)) {
        D_800EF724 |= D_800EF724_UNK8000;
    }
    task = func_800B2A84(D_800F0278, func_800B724C);
    if (task == NULL) {
        return;
    }
    entry = D_800EF828;
    for (i = 0; i < 2; i++) {
        if (entry->unk0 == -1) {
            break;
        }
        entry++;
    }
    task->unkC = entry;
    entry->unk0 = arg1;
    D_800F0288 = entry;
    entry->unkC = entry->unkE = 0;
    D_800F02E8 = 0;
    entry->unk10 = &table[table[arg1]];
    D_800F02F4 |= 1 << arg1;
}

void func_800B79B8(void) {
    if (!(D_800EEC5C & (BATTLE_STATE_UNK001 | BATTLE_STATE_UNK100))) {
        func_800C3B6C();
    }
    func_800B2B68(D_800F0278);
    if (D_800F02F4 != 0 && !(D_800EF724 & D_800EF724_UNK8000) && func_800CECC8() == 1) {
        D_800F02E8 = 0x1000;
    }
    if (D_800F02E8 == 0) {
        if (D_800F02F4 & ~(1 << 13)) {
            D_800F02B0 = D_800F0288->unk14;
            D_800E3D70 = D_800F02B0;
            D_800F02A8 = D_800F0288->unk1C;
            D_800E3D78 = D_800F02A8;
        }
    } else if (D_800F02E8 < 0x1000) {
        LoadAverageShort12(&D_800F0288->unk14, &D_800E3D80, 0x1000 - D_800F02E8, D_800F02E8, &D_800E3D70);
        LoadAverageShort12(&D_800F0288->unk1C, &D_800E3D88, 0x1000 - D_800F02E8, D_800F02E8, &D_800E3D78);
        D_800FA500 = D_800F0288->unk6 + (((D_800F02EA - D_800F0288->unk6) * D_800F02E8) >> 12);
    } else {
        D_800E3D70 = D_800E3D80;
        D_800E3D78 = D_800E3D88;
        D_800F02E8 = 0;
        D_800FA500 = D_800F02EA;
        D_800F02A0 = D_800F02B8;
    }
}

void func_800B7C48(void) {
    s32 i;

    func_800C3C00();
    func_800B2A00(D_800F0278, D_800EF7F8, 0x10, 2);
    for (i = 0; i < 2; i++) {
        D_800EF828[i].unk0 = -1;
    }
    for (i = 0; i < 8; i++) {
        D_800F0290[i] = 0;
    }
    D_800F02F4 = 0;
    D_800F0288 = NULL;
    D_800F02E8 = 0x1000;
    D_800F1A1C = 0;
    D_800F1A24 = 0;
    D_800F1A2C = 0;
    D_800F02C0.vx = D_800F02C0.vy = D_800F02C0.vz = 0;
    D_800F02A0 = 0;
    D_800F02EC = 1;
}

/** @brief Raise @ref BATTLE_STATE_UNK100 when @p on, lower it otherwise. */
void func_800B7D20(s32 on) {
    if (on != 0) {
        D_800EEC5C |= BATTLE_STATE_UNK100;
    } else {
        D_800EEC5C &= ~BATTLE_STATE_UNK100;
    }
}

static void func_800B7D58(s16 *arg0, s16 *arg1, float *arg2, s32 arg3) {
    s32 i;
    float t;
    float h[0x20];
    float d[0x20];

    arg2[0] = 0;
    arg2[arg3 - 1] = 0;
    for (i = 0; i < arg3 - 1; i++) {
        h[i] = arg0[i + 1] - arg0[i];
        d[i + 1] = (arg1[i + 1] - arg1[i]) / h[i];
    }
    arg2[1] = d[2] - d[1] - h[0] * arg2[0];
    d[1] = 2 * (arg0[2] - arg0[0]);
    for (i = 1; i < arg3 - 2; i++) {
        t = h[i] / d[i];
        arg2[i + 1] = d[i + 2] - d[i + 1] - arg2[i] * t;
        d[i + 1] = 2 * (arg0[i + 2] - arg0[i]) - h[i] * t;
    }
    arg2[arg3 - 2] -= h[arg3 - 2] * arg2[arg3 - 1];
    for (i = arg3 - 2; i > 0; i--) {
        arg2[i] = (arg2[i] - h[i] * arg2[i + 1]) / d[i];
    }
}

static s32 func_800B7FD4(s16 arg0, s16 *arg1, s16 *arg2, float *arg3, s32 arg4) {
    s32 i;
    s32 j;
    s32 k;
    float d;
    float h;

    i = 0;
    j = arg4 - 1;
    while (i < j) {
        k = (i + j) / 2;
        if (arg1[k] < arg0) {
            i = k + 1;
        } else {
            j = k;
        }
    }
    if (i > 0) {
        i--;
    }
    h = arg1[i + 1] - arg1[i];
    d = arg0 - arg1[i];
    return (((arg3[i + 1] - arg3[i]) * d / h + arg3[i] * 3) * d + ((arg2[i + 1] - arg2[i]) / h - (arg3[i] * 2 + arg3[i + 1]) * h)) * d + arg2[i];
}

static void func_800B81B4(s16 *a0, s16 *a1, s16 *a2, s16 *a3, s32 a4, float *a5, float *a6, float *a7) {
    func_800B7D58(a0, a1, a5, a4);
    func_800B7D58(a0, a2, a6, a4);
    func_800B7D58(a0, a3, a7, a4);
}

static SVECTOR *func_800B8248(s16 a0, s16 *a1, s16 *a2, s16 *a3, s16 *a4, s32 a5, float *a6, float *a7, float *a8, SVECTOR *a9) {
    a9->vx = func_800B7FD4(a0, a1, a2, a6, a5);
    a9->vy = func_800B7FD4(a0, a1, a3, a7, a5);
    a9->vz = func_800B7FD4(a0, a1, a4, a8, a5);
    return a9;
}

static s32 func_800B8314(void) {
    ST_D_800F0408 *entry;
    s32 count;
    s32 i;
    s32 state;
    u16 id;

    count = func_800B872C(&D_800F02F8);
    for (i = 0; i < count; i++) {
        entry = func_800B87E4(&D_800F02F8);
        state = entry->unk1 & 0xF;
        if (*D_800E3DA0 < entry->unk1) {
            if (state == 0) {
                id = entry->unk2;
                if (id >= 1 && id <= 0xE) {
                    state = func_800B28C8(entry);
                } else if (id >= 0x65 && id <= 0x77) {
                    state = func_800B4E54(entry);
                } else if (id >= 0x3E9 && id <= 0x3EB) {
                    state = func_800B6764(entry);
                }
                D_800E3DA0++;
            }
            if ((state & 0xFF) == 0xF) {
                func_800B8838(&D_800F02F8);
                D_800E3DA4 = 0;
                D_800E3DA5 = 0;
                D_800E3DA0--;
            } else {
                *D_800E3DA0 = entry->unk1 & 0xF0;
                entry->unk1 = (entry->unk1 & 0xF0) | (state & 0xF);
                D_800E3DA4 = entry->unk2;
                D_800E3DA5 = entry->unk0;
            }
        }
        if ((state & 0xFF) != 0xF) {
            func_800B8810(&D_800F02F8);
        }
    }
    return 0;
}

/**
 * @brief Initialize sound system buffers and register playback handler.
 *
 * Calls func_800B86C0 to set up the primary audio buffer, func_800B2A00
 * to initialize D_800F05C8 with D_800F0578 entries, and func_800B2A84 to
 * register func_800B8314 as the playback callback.
 *
 * @return Pointer to D_800F05C8 buffer.
 */
u8 *func_800B84C8(void) {
    u8 *buf;
    func_800B86C0(&D_800F02F8, D_800F0308, D_800F0408, 0x1E);
    buf = D_800F05C8;
    func_800B2A00(buf, D_800F0578, 0x14, 4);
    func_800B2A84(buf, func_800B8314);
    return buf;
}

/**
 * @brief Allocate from D_800F05C8 and clear byte at offset 0xD.
 *
 * @param task Per-frame step installed on the new task.
 */
void *func_800B853C(void *task) {
    u8 *result = func_800B2A84(D_800F05C8, task);
    result[0xD] = 0;
    return result;
}

SoundCmd *func_800B8564(s16 a0, u8 a1, void *a2) {
    ST_D_800F0408 *entry;
    s32 count;
    s32 i;
    u16 id;

    if (a0 == 0x6B) {
        count = func_800B872C(&D_800F02F8);
        for (i = 0; i < count; i++) {
            entry = func_800B87E4(&D_800F02F8);
            id = entry->unk2;
            if (id >= 0x65 && id <= 0x77 && !(entry->unk1 & 0xF) && entry->unk1 <= a1) {
                func_800B8838(&D_800F02F8);
            } else {
                func_800B8810(&D_800F02F8);
            }
        }
        return NULL;
    }
    entry = func_800B8798(&D_800F02F8, a1 & 0xF0);
    if (entry != NULL) {
        entry->unk2 = a0;
        entry->unk4.ptr = a2;
        entry->unk0 = D_800E3DA6++;
    } else {
        StopCallback();
        ResetGraph(0);
        SetDispMask(1);
        SystemError(0x59, 2);
    }
    return (SoundCmd *)&entry->unk8;
}

/**
 * @brief Initialize a linked list structure and clear data entries.
 *
 * Sets up the header fields (head pointer, zero field, data pointer,
 * count), calls func_800B8870 to initialize the list, then clears
 * byte at offset 1 for each entry (stride 0xC).
 *
 * @param a0 Pointer to the list header structure.
 * @param a1 Head pointer to store and pass to func_800B8870.
 * @param a2 Data array pointer.
 * @param a3 Number of entries.
 */
void func_800B86C0(ST_D_800F02F8 *a0, ST_D_800F0308 *a1, ST_D_800F0408 *a2, s32 a3) {
    s32 i;

    a0->unk0 = a1;
    a0->unk4 = NULL;
    a0->unk8 = a2;
    a0->unkC = a3;
    func_800B8870(a1, a3);
    for (i = 0; i < a3; i++) {
        a2[i].unk1 = 0;
    }
}

s32 func_800B872C(ST_D_800F02F8 *a0) {
    return func_800B8B60(a0->unk0, &a0->unk4);
}


static ST_D_800F0408 *func_800B8754(ST_D_800F02F8 *a0) {
    s32 i;

    for (i = 0; i < a0->unkC; i++) {
        if (a0->unk8[i].unk1 == 0) {
            return &a0->unk8[i];
        }
    }
    return NULL;
}

/**
 * @brief Check availability and register entity with tag byte.
 *
 * Calls func_800B8754 to check availability. If non-zero, calls
 * func_800B8944 with the word at a0, a0+4, and the return value,
 * then stores a1 as a byte at offset 1 of the result.
 *
 * @param a0 Pointer to entity data.
 * @param a1 Tag byte to store at result offset 1.
 */
ST_D_800F0408 *func_800B8798(ST_D_800F02F8 *a0, s32 a1) {
    ST_D_800F0408 *entry;

    entry = func_800B8754(a0);
    if (entry != NULL) {
        entry = func_800B8944(a0->unk0, &a0->unk4, entry);
        entry->unk1 = a1;
    }
    return entry;
}

/**
 * @brief Unpack a pointer pair and call func_800B8B28 with mode 1.
 *
 * @param a0 Pointer to a structure with a word at +0 and data at +4.
 */
ST_D_800F0408 *func_800B87E4(ST_D_800F02F8 *a0) {
    return func_800B8B28(a0->unk0, &a0->unk4, 1);
}

/**
 * @brief Unpack a pointer pair and call func_800B8B98.
 *
 * @param a0 Pointer to a structure with a word at +0 and data at +4.
 */
static void func_800B8810(ST_D_800F02F8 *a0) {
    func_800B8B98(a0->unk0, &a0->unk4);
}

/**
 * @brief Unpack a pointer pair, call func_800B8A98, and clear result byte.
 *
 * @param a0 Pointer to a structure with a word at +0 and data at +4.
 */
void func_800B8838(ST_D_800F02F8 *a0) {
    ST_D_800F0408 *entry;

    entry = func_800B8A98(a0->unk0, &a0->unk4, 1);
    if (entry != NULL) {
        entry->unk1 = 0;
    }
}

/**
 * @brief Initialize a linked list array structure.
 *
 * Clears the head, stores count, then zeroes the data field of each entry (stride 8).
 *
 * @param a0 Pointer to the list structure.
 * @param count Number of entries to initialize.
 */
static void func_800B8870(ST_D_800F0308 *a0, s32 count) {
    s32 i;

    a0->unk0 = NULL;
    a0->unk4 = (void *)count;
    for (i = 1; i <= count; i++) {
        a0[i].unk4 = NULL;
    }
}

static ST_D_800F0308 *func_800B88A0(ST_D_800F0308 *a0) {
    s32 i;
    s32 count;

    count = (s32)a0->unk4;
    for (i = 1; i <= count; i++) {
        if (a0[i].unk4 == NULL) {
            return &a0[i];
        }
    }
    return NULL;
}

/**
 * @brief Walk a linked list, following count links.
 *
 * @param node Starting node pointer.
 * @param count Number of links to follow.
 * @return The node reached after traversal, or NULL if a null link is hit.
 */
static ST_D_800F0308 *func_800B88E0(ST_D_800F0308 *node, s32 count) {
    s32 i;

    for (i = 0; i < count && node != NULL; i++) {
        node = node->unk0;
    }
    return node;
}

/**
 * @brief Allocate a linked list node and initialize it.
 *
 * Calls func_800B88A0 to allocate. If successful, clears the first word
 * (next pointer) and sets the second word to 1 (active flag).
 *
 * @return Pointer to the allocated node, or NULL if allocation failed.
 */
static ST_D_800F0308 *func_800B890C(ST_D_800F0308 *a0) {
    ST_D_800F0308 *node;

    node = func_800B88A0(a0);
    if (node != NULL) {
        node->unk0 = NULL;
        node->unk4 = (void *)1;
    }
    return node;
}

static void *func_800B8944(ST_D_800F0308 *a0, ST_D_800F0308 **a1, void *a2) {
    ST_D_800F0308 *node;
    ST_D_800F0308 *tail;

    if (*a1 == NULL) {
        *a1 = func_800B890C(a0);
    }
    if (*a1 != NULL) {
        node = func_800B88A0(a0);
        if (node != NULL) {
            for (tail = *a1; tail->unk0 != NULL; tail = tail->unk0) {
            }
            node->unk0 = NULL;
            node->unk4 = a2;
            tail->unk0 = node;
            return a2;
        }
    }
    return NULL;
}

static void *func_800B89F4(ST_D_800F0308 *a0, ST_D_800F0308 **a1, s32 a2, void *a3) {
    ST_D_800F0308 *node;
    ST_D_800F0308 *prev;

    if ((*a1 == NULL && (*a1 = func_800B890C(a0)) == NULL) || (node = func_800B88A0(a0)) == NULL) {
        return NULL;
    }
    prev = func_800B88E0(*a1, a2 - 1);
    node->unk0 = prev->unk0;
    node->unk4 = a3;
    prev->unk0 = node;
    return a3;
}

static void *func_800B8A98(ST_D_800F0308 *a0, ST_D_800F0308 **a1, s32 a2) {
    ST_D_800F0308 *prev;
    ST_D_800F0308 *node;
    void *data;

    prev = func_800B88E0(*a1, a2 - 1);
    if (prev != NULL) {
        node = prev->unk0;
        if (node != NULL) {
            prev->unk0 = node->unk0;
            data = node->unk4;
            node->unk4 = NULL;
        }
    } else {
        data = NULL;
    }
    if ((*a1)->unk0 == NULL) {
        (*a1)->unk4 = NULL;
        *a1 = NULL;
    }
    return data;
}

/**
 * @brief Look up entity via func_800B88E0 and return field at +4.
 *
 * Dereferences a1 as a pointer to get the search key, calls func_800B88E0
 * with that key and a2 as arguments. If a match is found, returns the
 * word at offset 4 of the result; otherwise returns 0.
 *
 * @param a0 Unused (passed from caller context).
 * @param a1 Pointer to search key word.
 * @param a2 Mode parameter for func_800B88E0.
 * @return Word at result+4 if found, or 0.
 */
static void *func_800B8B28(ST_D_800F0308 *a0, ST_D_800F0308 **a1, s32 a2) {
    ST_D_800F0308 *node;

    node = func_800B88E0(*a1, a2);
    if (node != NULL) {
        return node->unk4;
    }
    return NULL;
}

/**
 * @brief Count nodes in a linked list after skipping the first two.
 *
 * Dereferences the pointer at *a1 twice to skip two header nodes,
 * then walks the list counting nodes until NULL.
 *
 * @param a0 Unused first parameter.
 * @param a1 Pointer to the start of the linked list (double indirection).
 * @return Number of nodes after the first two, or 0 if list is too short.
 */
static s32 func_800B8B60(ST_D_800F0308 *a0, ST_D_800F0308 **a1) {
    ST_D_800F0308 *node;
    s32 count;

    count = 0;
    node = *a1;
    if (node != NULL) {
        for (node = node->unk0; node != NULL; node = node->unk0) {
            count++;
        }
    }
    return count;
}

static void func_800B8B98(ST_D_800F0308 *a0, ST_D_800F0308 **a1) {
    ST_D_800F0308 *head;
    ST_D_800F0308 *first;
    ST_D_800F0308 *node;

    head = *a1;
    if (head != NULL) {
        first = head->unk0;
        if (first != NULL) {
            head->unk0 = first->unk0;
            first->unk0 = NULL;
            for (node = *a1; node->unk0 != NULL; node = node->unk0) {
            }
            node->unk0 = first;
        }
    }
}

static s32 func_800B8BEC(func_800B8BEC_arg0 *arg0) {
    POLY_FT4 *prim;
    s32 colour;
    s32 packed;
    s32 i;

    colour = arg0->unk10 + (((arg0->unk11 - arg0->unk10) * ((arg0->unkC << 12) / arg0->unkE)) >> 12);
    D_800F05D8 = colour;
    prim = (POLY_FT4 *)D_800FA5F0;
    packed = (colour << 8) | 0x2C000000;
    colour = colour | packed | (colour << 16);
    for (i = 0; i < 10; i++) {
        prim->tag = 0x09000000;
        *(u32 *)&prim->r0 = colour;
        prim->x0 = prim->x2 = i * 32;
        prim->y0 = prim->y1 = 0;
        prim->x1 = prim->x3 = i * 32 + 32;
        prim->y2 = prim->y3 = 216;
        if (i & 1) {
            prim->u2 = 32;
        } else {
            prim->u2 = 0;
        }
        prim->u0 = prim->u2;
        prim->v0 = prim->v1 = 0;
        if (!(i & 1)) {
            prim->u3 = 32;
        } else {
            prim->u3 = 64;
        }
        prim->u1 = prim->u3;
        prim->v2 = prim->v3 = 216;
        prim->tpage = GetTPage(2, 0, D_800FA508[D_800E3F78 ^ 1].clip.x + i * 32, 0);
        AddPrim(&D_800FA5E8->unk000[1], prim);
        prim++;
    }
    D_800FA5F0 = (s32)prim;
    if (arg0->unk11 != 0 && arg0->unkC == 5) {
        func_8009A3F4();
    }
    if (arg0->unkC++ >= arg0->unkE) {
        if (arg0->unk11 == 0) {
            func_800C674C(0);
        }
        return 2;
    }
    return 0;
}

static s32 func_800B8E2C(func_800B8BEC_arg0 *arg0) {
    TILE *prim;
    s32 colour;

    colour = arg0->unk10 + (((arg0->unk11 - arg0->unk10) * ((arg0->unkC << 12) / arg0->unkE)) >> 12);
    prim = (TILE *)D_800FA5F0;
    setXY0(prim, 0, 0);
    prim->tag = 0x03000000;
    colour = colour | (colour << 8) | (colour << 16) | 0x62000000;
    *(u32 *)&prim->r0 = colour;
    setWH(prim, 320, 216);
    AddPrim(&D_800FA5E8->unk000[3], prim);
    prim++;
    D_800FA5F0 = (s32)prim;
    if (arg0->unkC < arg0->unkE) {
        arg0->unkC++;
        if (arg0->unkC >= arg0->unkE && arg0->unk11 == 0) {
            D_800E3DA8 = NULL;
            return 2;
        }
    }
    return 0;
}

/**
 * @brief Allocate handler for func_800B8BEC and store initial params.
 *
 * Registers func_800B8BEC as callback via func_800B2C58. If allocation
 * succeeds, clears halfword at +0xC, stores a0 at +0xE, clears +0x10,
 * and sets +0x11 to 0x80.
 *
 * @param a0 Value stored as halfword at handler offset 0xE.
 */
void func_800B8F4C(s32 a0) {
    func_800B8BEC_arg0 *task;

    task = func_800B2C58(func_800B8BEC);
    if (task != NULL) {
        task->unkC = 0;
        task->unkE = a0;
        task->unk10 = 0;
        task->unk11 = 0x80;
    }
}

/**
 * @brief Allocate handler for func_800B8BEC with inverted byte layout.
 *
 * Same as func_800B8F4C but with +0x10 set to 0x80 and +0x11 cleared.
 *
 * @param a0 Value stored as halfword at handler offset 0xE.
 */
void func_800B8F98(s32 a0) {
    func_800B8BEC_arg0 *task;

    task = func_800B2C58(func_800B8BEC);
    if (task != NULL) {
        task->unkC = 0;
        task->unkE = a0;
        task->unk10 = 0x80;
        task->unk11 = 0;
    }
}

void func_800B8FE4(s32 a0) {
    func_800B8BEC_arg0 *task;

    if (D_800E3DA8 == NULL) {
        task = func_800B2C58(func_800B8E2C);
        D_800E3DA8 = task;
        task->unkC = 1;
        task->unk10 = 0;
        task->unkE = a0;
        D_800E3DA8->unk11 = 0xFF;
    }
}


/**
 * @brief Initialize sound entry fields if D_800E3DA8 pointer is non-null.
 *
 * Loads the pointer from D_800E3DA8. If non-null, sets byte at +0x10
 * to 0xFF, clears halfword at +0xC, stores a0 as halfword at +0xE,
 * and clears byte at +0x11 (re-reading the pointer for the last store).
 *
 * @param a0 Value to store at entry offset 0xE.
 */
void func_800B9048(s32 a0) {
    func_800B8BEC_arg0 *task;

    task = D_800E3DA8;
    if (task != NULL) {
        task->unk10 = 0xFF;
        task->unkC = 0;
        task->unkE = a0;
        D_800E3DA8->unk11 = 0;
    }
}

s32 func_800B9078(func_800B9078_arg0 *arg0) {
    s32 level;
    s32 i;

    level = (arg0->unkC << 12) / arg0->unkE;
    level = rsin((0x1000 - level) / 4);
    for (i = 0; i < 4; i++) {
        D_800EF738[i].level = level;
    }
    if (arg0->unkC++ >= arg0->unkE) {
        return 2;
    }
    return 0;
}

/**
 * @brief Black out the screen tint and start the task that animates it.
 *
 * @param a0 Stored at offset 0xE of the task's storage.
 *
 * @note The colour stores are volatile: without it the three bytes are merged
 *       into one halfword and a byte.
 */
void func_800B9114(s32 arg0) {
    func_800B9078_arg0 *task;
    s32 i;

    for (i = 0; i < 4; i++) {
        D_800EF738[i].r = 0;
        D_800EF738[i].g = 0;
        D_800EF738[i].b = 0;
    }

    task = func_800B2C58(func_800B9078);
    task->unkC = 0;
    task->unkE = arg0;
}

/**
 * @brief Update max frame count and recompute buffer address.
 *
 * Reads the word at a0-4. If it exceeds D_800F0854, updates D_800F0854
 * and recomputes D_800F085C as D_80170000 minus the new value times 8.
 *
 * @param a0 Pointer (the word at a0-4 is the frame count).
 */
void func_800B9174(s32 *a0) {
    s32 val = a0[-1];
    
    if (D_800F0854 < val) {
        D_800F0854 = val;
        D_800F085C = D_80170000 - D_800F0854 * 8;
    }
}

/**
 * @brief Align a size up to 4 bytes and store to D_800F082C.
 *
 * @param size Byte count to align.
 */
void func_800B91B4(s32 size) {
    D_800F082C = (u8 *)((size + 3) & ~3);
}

/**
 * @brief Compute the difference between D_800F085C and D_800F082C.
 *
 * @return D_800F085C - D_800F082C.
 */
static s32 func_800B91CC(void) {
    return D_800F085C - D_800F082C;
}

/**
 * @brief Find the first free slot in D_800F05F0 array.
 *
 * Scans 11 entries at stride 0x34 in D_800F05F0. Returns a pointer to the
 * first entry where byte at offset 1 is zero, or NULL if all occupied.
 *
 * @return Pointer to free slot, or 0 if none found.
 */
static ST_D_800F05F0 *func_800B91E4(void) {
    s32 i;

    for (i = 0; i < 11; i++) {
        if (!D_800F05F0[i].unk1) {
            return &D_800F05F0[i];
        }
    }
    return NULL;
}

static void func_800B921C(s32 *arg0, volatile u8 *arg1) {
    u16 cluts[8];
    u16 pages[8];
    u8 flags[8];
    s32 *base;
    u16 *p;
    func_800B921C_tri *tri;
    func_800B921C_quad *quad;
    s32 objectCount;
    s32 i;
    s32 j;
    s16 count;
    s16 quadCount;
    s16 vertexCount;

    for (i = 0; i < 6; i++) {
        cluts[i] = (*arg1 + 0xE0) << 6;
        if (*arg1 < 0xC) {
            pages[i] = (*arg1 >> 1) + 0xA;
            flags[i] = (*arg1 & 1) << 7;
        } else {
            pages[i] = *arg1 + 0xFFFE;
            flags[i] = 0x80;
        }
        arg1++;
    }
    base = arg0;
    objectCount = *arg0++;
    for (i = 0; i < objectCount; i++) {
        p = (u16 *)((u8 *)base + *arg0++);
        count = *p++;
        for (j = 0; j < count; j++) {
            p++;
            vertexCount = *p++;
            p += vertexCount * 3;
        }
        p = (u16 *)(((s32)p + 3) & ~3);
        count = *p++;
        quadCount = *p++;
        p += 4;
        tri = (func_800B921C_tri *)p;
        for (j = 0; j < count; j++) {
            u16 clut;
            s32 row;
            u16 y;
            s32 idx;

            clut = tri->unkA;
            row = clut >> 6;
            y = row;
            if ((u16)((clut & 0x3F) << 4) < 0x100 && y >= 0xE0 && y < 0xF0) {
                idx = row - 0xE0;
                tri->unkA = cluts[idx] | (clut & 0x803F);
                tri->unkE = pages[idx] | (tri->unkE & 0xFFE0);
                tri->unk9 = flags[idx] | (tri->unk9 & 0x7F);
                tri->unkD = flags[idx] | (tri->unkD & 0x7F);
                tri->unk7 = flags[idx] | (tri->unk7 & 0x7F);
            }
            tri++;
        }
        quad = (func_800B921C_quad *)tri;
        for (j = 0; j < quadCount; j++) {
            u16 clut;
            s32 row;
            u16 y;
            s32 idx;

            clut = quad->unkA;
            row = clut >> 6;
            y = row;
            if ((u16)((clut & 0x3F) << 4) < 0x100 && y >= 0xE0 && y < 0xF0) {
                idx = row - 0xE0;
                quad->unkA = cluts[idx] | (clut & 0x803F);
                quad->unkE = pages[idx] | (quad->unkE & 0xFFE0);
                quad->unk9 = flags[idx] | (quad->unk9 & 0x7F);
                quad->unkD = flags[idx] | (quad->unkD & 0x7F);
                quad->unk11 = flags[idx] | (quad->unk11 & 0x7F);
                quad->unk13 = flags[idx] | (quad->unk13 & 0x7F);
            }
            quad++;
        }
    }
}

static u16 func_800B9518(s32 *arg0, s32 *arg1, u16 arg2) {
    u8 map[8];
    func_800B9518_block *block;
    u8 *tim;
    s32 count;
    s32 i;
    s32 slot;
    u16 used;

    used = 0;
    count = arg0[0];
    tim = (u8 *)arg0 + arg0[1];
    for (i = 0; i < count; i++) {
        block = (func_800B9518_block *)(tim + 8);
        if (block->unk4.x < 0x100 && block->unk4.y >= 0xE0 && block->unk4.y < 0xF0) {
            for (slot = 0; slot < 0xF; slot++) {
                if (!(((arg2 | used) >> slot) & 1)) {
                    used |= 1 << slot;
                    break;
                }
            }
            map[block->unk4.y - 0xE0] = slot;
            block->unk4.y = slot + 0xE0;
            if (slot < 6) {
                func_800B3574(D_800F0868[0] + slot * 0x100, block->unkC, 0x200);
            }
            block = (func_800B9518_block *)((u8 *)block + block->unk0);
            if (slot < 0xC) {
                block->unk4.x = (block->unk4.x & 0x3F) + (slot / 2) * 0x40 + 0x280;
                block->unk4.y = (block->unk4.y & 0x7F) + ((slot & 1) << 7);
            } else {
                block->unk4.x = (block->unk4.x & 0x3F) + (slot - 0xC) * 0x40 + 0x280;
                block->unk4.y = (block->unk4.y & 0x7F) + 0x80;
            }
        }
        tim = func_800BB084(tim);
    }
    func_800B921C(arg1, map);
    return used;
}

static ST_D_800F05F0 *func_800B96EC(ST_D_800F05F0 *a0, func_800B96EC_arg1 *a1) {
    ST_D_800F05F0 *entry;
    u8 id;

    entry = func_800B91E4();
    *entry = *a0;
    entry->unk1 = 3;
    func_800B3574(D_800F082C, a0->unkC, a0->unk4);
    entry->unkC = D_800F082C;
    D_800F082C = (u8 *)(((s32)D_800F082C + a0->unk4 + 3) & ~3);
    id = entry->unk0;
    a1->unk1 = 2;
    a1->unk4 = &entry->unkC;
    a1->unk0 = id;
    return entry;
}

static s32 func_800B97D8(func_800B97D8_arg0 *arg0) {
    ST_D_800F05F0 *entry;
    u8 *ptr;
    SndBankDesc *desc;
    s32 i;
    u16 mask;
    u8 index;

    switch (arg0->unkD) {
    case 0:
        for (i = 0; i < 11; i++) {
            entry = &D_800F05F0[i];
            if (entry->unk1 == 3 && entry->unk0 == arg0->unkC) {
                D_800F05E0 = func_800B96EC(entry, (func_800B96EC_arg1 *)D_800EF2D0[arg0->unkF].unk060);
                D_800EF2D0[arg0->unkF].unk084 = D_800F05E0;
                arg0->unk10->unk0 = &D_800F05E0->unk1C[0];
                arg0->unk10->unk4 = &D_800F05E0->unk1C[1];
                return 2;
            }
        }
        func_800C52D0(arg0->unkC + 0x96, (s32)func_801A0000);
        arg0->unkD++;
        break;
    case 1:
        if (D_800F1B90 < 0) {
            return 0;
        }
        D_800F05E0 = func_800B91E4();
        D_800F05E0->unk1 = 3;
        D_800F05E0->unk0 = arg0->unkC;
        mask = func_800B9518((s32 *)(func_801A0000 + ((s32 *)func_801A0000)[11]), (s32 *)(func_801A0000 + ((s32 *)func_801A0000)[2]), D_800F0856);
        D_800F05E0->unk2 = mask;
        D_800F0856 |= mask;
        D_800F05E0->unk24 = 0xFF;
        if (((s32 *)func_801A0000)[11] != ((s32 *)func_801A0000)[10]) {
            for (i = 0; i < 3; i++) {
                if (!((D_800F0858 >> i) & 1)) {
                    D_800F0858 |= 1 << i;
                    index = i;
                    desc = (SndBankDesc *)(func_801A0000 + ((s32 *)func_801A0000)[10]);
                    D_800F05E0->unk24 = index;
                    func_80014190(desc, index, 0);
                    break;
                }
            }
        }
        arg0->unkD++;
        break;
    case 2:
        if (sndGetEngineState()) {
            return 0;
        }
        func_800B3574(D_800F082C, func_801A0000 + ((s32 *)func_801A0000)[1], ((s32 *)func_801A0000)[10] - ((s32 *)func_801A0000)[1]);
        ptr = D_800F082C;
        D_800F05E0->unk4 = ((s32 *)func_801A0000)[2] - ((s32 *)func_801A0000)[1];
        D_800F05E0->unk8.word = ((s32 *)func_801A0000)[10] - ((s32 *)func_801A0000)[2];
        D_800F05E0->unkC = ptr;
        ptr += ((s32 *)func_801A0000)[2] - ((s32 *)func_801A0000)[1];
        D_800F05E0->unk10 = ptr;
        ptr += ((s32 *)func_801A0000)[3] - ((s32 *)func_801A0000)[2];
        D_800F05E0->unk14 = ptr;
        func_800B9174((s32 *)ptr);
        ptr += ((s32 *)func_801A0000)[4] - ((s32 *)func_801A0000)[3];
        D_800F05E0->unk30 = (u16 *)ptr;
        ptr += ((s32 *)func_801A0000)[5] - ((s32 *)func_801A0000)[4];
        D_800F05E0->unk18 = ptr;
        ptr += ((s32 *)func_801A0000)[6] - ((s32 *)func_801A0000)[5];
        D_800F05E0->unk2C = ptr;
        if (((s32 *)func_801A0000)[7] == ((s32 *)func_801A0000)[6]) {
            D_800F05E0->unk2C = NULL;
        }
        ptr += ((s32 *)func_801A0000)[7] - ((s32 *)func_801A0000)[6];
        D_800F05E0->unk1C[0] = ptr;
        ptr += ((s32 *)func_801A0000)[8] - ((s32 *)func_801A0000)[7];
        D_800F05E0->unk1C[1] = ptr;
        ptr += ((s32 *)func_801A0000)[9] - ((s32 *)func_801A0000)[8];
        D_800F05E0->unk28 = ptr;
        ptr += ((s32 *)func_801A0000)[10] - ((s32 *)func_801A0000)[9];
        D_800F082C = ptr;
        D_800EF2D0[arg0->unkF].unk084 = D_800F05E0;
        D_800EF2D0[arg0->unkF].mesh = (struct EffectMesh *)&D_800F05E0->unkC;
        arg0->unk10->unk0 = &D_800F05E0->unk1C[0];
        arg0->unk10->unk4 = &D_800F05E0->unk1C[1];
        return 2;
    }
    return 0;
}

static s32 func_800B9BF8(func_800B97D8_arg0 *arg0) {
    BattleEffectSlot *slot;
    ST_D_800F05F0 *entry;
    u8 *ptr;
    s32 i;

    slot = &D_800EF2D0[arg0->unkF];
    switch (arg0->unkD) {
    case 0:
        func_800C52D0(D_800E3E24[arg0->unkC][slot->unk081], (s32)func_801A0000);
        arg0->unkD++;
        break;
    case 1:
        if (D_800F1B90 < 0) {
            return 0;
        }
        func_800B9518((s32 *)(func_801A0000 + ((s32 *)func_801A0000)[6]), (s32 *)(func_801A0000 + ((s32 *)func_801A0000)[2]), ~(3 << (arg0->unkF * 2)));
        arg0->unkD++;
        break;
    case 2:
        entry = func_800B91E4();
        for (i = 0; i < 11; i++) {
            if (D_800F05F0[i].unk1 == 1 && D_800F05F0[i].unk0 == arg0->unkC) {
                entry = &D_800F05F0[i];
                break;
            }
        }
        entry->unk0 = arg0->unkC;
        entry->unk1 = 1;
        entry->unk2 = 3 << (arg0->unkF * 2);
        slot->mesh = (struct EffectMesh *)&entry->unkC;
        slot->unk084 = entry;
        ptr = D_80170000 + arg0->unkF * (s32)D_10000;
        func_800B3574(ptr, func_801A0000 + ((s32 *)func_801A0000)[1], ((s32 *)func_801A0000)[6] - ((s32 *)func_801A0000)[1]);
        entry->unkC = ptr;
        ptr += ((s32 *)func_801A0000)[2] - ((s32 *)func_801A0000)[1];
        entry->unk10 = ptr;
        ptr += ((s32 *)func_801A0000)[3] - ((s32 *)func_801A0000)[2];
        entry->unk14 = ptr;
        func_800B9174((s32 *)ptr);
        ptr += ((s32 *)func_801A0000)[4] - ((s32 *)func_801A0000)[3];
        entry->unk30 = (u16 *)ptr;
        if (((s32 *)func_801A0000)[5] == ((s32 *)func_801A0000)[4]) {
            entry->unk30 = NULL;
        }
        ptr += ((s32 *)func_801A0000)[5] - ((s32 *)func_801A0000)[4];
        entry->unk2C = ptr;
        entry->unk8.ptr = ptr + (((s32 *)func_801A0000)[6] - ((s32 *)func_801A0000)[5]);
        func_800B3574(D_800F0860[arg0->unkF].unk20, func_801A0000 + ((s32 *)func_801A0000)[7], ((s32 *)func_801A0000)[8] - ((s32 *)func_801A0000)[7]);
        D_800F0860[arg0->unkF].unk8 = D_800F0860[arg0->unkF].unk20;
        if (((s32 *)func_801A0000)[8] == ((s32 *)func_801A0000)[7]) {
            D_800F0860[arg0->unkF].unk8 = NULL;
        }
        return 2;
    }
    return 0;
}

static s32 func_800B9F34(func_800B97D8_arg0 *arg0) {
    BattleEffectSlot *slot;
    ST_D_800F05F0 *entry;
    u8 *ptr;
    s32 i;

    slot = &D_800EF2D0[arg0->unkF];
    switch (arg0->unkD) {
    case 0:
        func_800C52D0(D_800E3E24[arg0->unkC][slot->unk081], (s32)func_801A0000);
        arg0->unkD++;
        break;
    case 1:
        if (D_800F1B90 < 0) {
            return 0;
        }
        func_800B9518((s32 *)(func_801A0000 + ((s32 *)func_801A0000)[9]), (s32 *)(func_801A0000 + ((s32 *)func_801A0000)[2]), ~(3 << (arg0->unkF * 2)));
        arg0->unkD++;
        break;
    case 2:
        if (((s32 *)func_801A0000)[9] != ((s32 *)func_801A0000)[8]) {
            func_80014094((SndBankDesc *)(func_801A0000 + ((s32 *)func_801A0000)[8]), arg0->unkF, 0);
        }
        arg0->unkD++;
        break;
    case 3:
        if (sndGetEngineState()) {
            break;
        }
        entry = func_800B91E4();
        for (i = 0; i < 11; i++) {
            if (D_800F05F0[i].unk1 == 1 && D_800F05F0[i].unk0 == arg0->unkC) {
                entry = &D_800F05F0[i];
                break;
            }
        }
        entry->unk0 = arg0->unkC;
        entry->unk1 = 1;
        entry->unk2 = 3 << (arg0->unkF * 2);
        slot->mesh = (struct EffectMesh *)&entry->unkC;
        slot->unk084 = entry;
        ptr = D_80170000 + arg0->unkF * (s32)D_10000;
        func_800B3574(ptr, func_801A0000 + ((s32 *)func_801A0000)[1], ((s32 *)func_801A0000)[8] - ((s32 *)func_801A0000)[1]);
        entry->unkC = ptr;
        ptr += ((s32 *)func_801A0000)[2] - ((s32 *)func_801A0000)[1];
        entry->unk10 = ptr;
        ptr += ((s32 *)func_801A0000)[3] - ((s32 *)func_801A0000)[2];
        entry->unk14 = ptr;
        func_800B9174((s32 *)ptr);
        ptr += ((s32 *)func_801A0000)[4] - ((s32 *)func_801A0000)[3];
        entry->unk30 = (u16 *)ptr;
        if (((s32 *)func_801A0000)[5] == ((s32 *)func_801A0000)[4]) {
            entry->unk30 = NULL;
        }
        ptr += ((s32 *)func_801A0000)[5] - ((s32 *)func_801A0000)[4];
        entry->unk2C = ptr;
        ptr += ((s32 *)func_801A0000)[6] - ((s32 *)func_801A0000)[5];
        entry->unk18 = ptr;
        ptr += ((s32 *)func_801A0000)[7] - ((s32 *)func_801A0000)[6];
        entry->unk28 = ptr;
        func_800B3574(D_800F0860[arg0->unkF].unk20, func_801A0000 + ((s32 *)func_801A0000)[10], ((s32 *)func_801A0000)[11] - ((s32 *)func_801A0000)[10]);
        D_800F0860[arg0->unkF].unk8 = D_800F0860[arg0->unkF].unk20;
        if (((s32 *)func_801A0000)[11] == ((s32 *)func_801A0000)[10]) {
            D_800F0860[arg0->unkF].unk8 = NULL;
        }
        return 2;
    }
    return 0;
}

static s32 func_800BA2D0(func_800B97D8_arg0 *arg0) {
    BattleEffectSlot *slot;
    ST_D_800F05F0 *entry;
    ST_D_800F05F0 *other;
    struct EffectAttachment *attachment;
    u8 *ptr;
    s32 i;

    slot = &D_800EF2D0[arg0->unkF];
    switch (arg0->unkD) {
    case 0:
        func_800C52D0(D_800E3E50[arg0->unkC][slot->unk080], (s32)func_801A0000);
        arg0->unkD++;
        break;
    case 1:
        if (D_800F1B90 < 0) {
            return 0;
        }
        func_800B9518((s32 *)(func_801A0000 + ((s32 *)func_801A0000)[7]), (s32 *)(func_801A0000 + ((s32 *)func_801A0000)[2]), ~(1 << (arg0->unkF + 0xC)));
        if (((s32 *)func_801A0000)[7] != ((s32 *)func_801A0000)[6]) {
            func_80014094((SndBankDesc *)(func_801A0000 + ((s32 *)func_801A0000)[6]), arg0->unkF, 0);
        }
        arg0->unkD++;
        break;
    case 2:
        if (sndGetEngineState()) {
            break;
        }
        entry = func_800B91E4();
        for (i = 0; i < 11; i++) {
            if (D_800F05F0[i].unk1 == 2 && D_800F05F0[i].unk0 == arg0->unkC) {
                entry = &D_800F05F0[i];
                break;
            }
        }
        for (i = 0; i < 11; i++) {
            if (D_800F05F0[i].unk1 == 1 && D_800F05F0[i].unk0 == arg0->unkC) {
                other = &D_800F05F0[i];
                break;
            }
        }
        attachment = slot->unk078;
        entry->unk0 = arg0->unkC;
        entry->unk1 = 2;
        other->unk24 = arg0->unkF;
        attachment->mesh = (struct EffectMesh *)&entry->unkC;
        ptr = other->unk8.ptr;
        func_800B3574(ptr, func_801A0000 + ((s32 *)func_801A0000)[1], ((s32 *)func_801A0000)[6] - ((s32 *)func_801A0000)[1]);
        entry->unkC = ptr;
        ptr += ((s32 *)func_801A0000)[2] - ((s32 *)func_801A0000)[1];
        entry->unk10 = ptr;
        ptr += ((s32 *)func_801A0000)[3] - ((s32 *)func_801A0000)[2];
        entry->unk14 = ptr;
        func_800B9174((s32 *)ptr);
        ptr += ((s32 *)func_801A0000)[4] - ((s32 *)func_801A0000)[3];
        other->unk18 = ptr;
        ptr += ((s32 *)func_801A0000)[5] - ((s32 *)func_801A0000)[4];
        other->unk28 = ptr;
        func_800B3574(D_800F0860[arg0->unkF].unk2020, func_801A0000 + ((s32 *)func_801A0000)[8], ((s32 *)func_801A0000)[9] - ((s32 *)func_801A0000)[8]);
        D_800F0860[arg0->unkF].unk18 = D_800F0860[arg0->unkF].unk2020;
        if (((s32 *)func_801A0000)[9] == ((s32 *)func_801A0000)[8]) {
            D_800F0860[arg0->unkF].unk18 = NULL;
        }
        return 2;
    }
    return 0;
}

static s32 func_800BA640(func_800B97D8_arg0 *arg0) {
    ST_D_800F05F0 *entry;
    u8 *ptr;
    s32 i;
    u8 *base;

    switch (arg0->unkD) {
    case 0:
        func_800C52D0(D_800E3E50[arg0->unkC][D_800EF2D0[arg0->unkF].unk080], (s32)func_801A0000);
        arg0->unkD++;
        break;
    case 1:
        if (D_800F1B90 < 0) {
            return 0;
        }
        func_800B9518((s32 *)(func_801A0000 + ((s32 *)func_801A0000)[5]), (s32 *)(func_801A0000 + ((s32 *)func_801A0000)[1]), ~(1 << (arg0->unkF + 0xC)));
        if (((s32 *)func_801A0000)[5] != ((s32 *)func_801A0000)[4]) {
            func_80014094((SndBankDesc *)(func_801A0000 + ((s32 *)func_801A0000)[4]), arg0->unkF, 0);
        }
        arg0->unkD++;
        break;
    case 2:
        if (sndGetEngineState()) {
            break;
        }
        for (i = 0; i < 11; i++) {
            if (D_800F05F0[i].unk1 == 1 && D_800F05F0[i].unk0 == arg0->unkC) {
                entry = &D_800F05F0[i];
                break;
            }
        }
        ptr = entry->unk8.ptr;
        func_800B3574(ptr, func_801A0000 + ((s32 *)func_801A0000)[1], ((s32 *)func_801A0000)[4] - ((s32 *)func_801A0000)[1]);
        base = entry->unk10 - 8;
        ((s32 *)entry->unk10)[2] = ptr - base;
        entry->unk24 = arg0->unkF;
        ptr += ((s32 *)func_801A0000)[2] - ((s32 *)func_801A0000)[1];
        entry->unk18 = ptr;
        ptr += ((s32 *)func_801A0000)[3] - ((s32 *)func_801A0000)[2];
        entry->unk28 = ptr;
        return 2;
    }
    return 0;
}

static s32 func_800BA874(func_800B97D8_arg0 *arg0) {
    u8 *ptr;
    s32 i;

    switch (arg0->unkD) {
    case 0:
        func_800C52D0(arg0->unkC + 0x96, (s32)func_801A0000);
        arg0->unkD++;
        break;
    case 1:
        if (D_800F1B90 < 0) {
            return 0;
        }
        D_800F05E4 = func_800B91E4();
        D_800F05E4->unk1 = 3;
        D_800F05E4->unk0 = arg0->unkC;
        D_800F05E4->unk2 = 0;
        D_800F05E4->unk24 = 0xFF;
        func_800B3574(D_800F082C, func_801A0000 + ((s32 *)func_801A0000)[1], ((s32 *)func_801A0000)[3] - ((s32 *)func_801A0000)[1]);
        D_800F05E4->unk4 = 0;
        D_800F05E4->unk8.word = 0;
        for (i = 0; i < 11; i++) {
            if (D_800F05F0[i].unk1 == 3 && D_800F05F0[i].unk0 == 0x8E) {
                D_800F05E8 = &D_800F05F0[i];
            }
        }
        ptr = D_800F082C;
        D_800F05E4->unkC = D_800F05E8->unkC;
        D_800F05E4->unk10 = D_800E3E7C;
        D_800F05E4->unk14 = D_800F05E8->unk14;
        D_800F05E4->unk30 = NULL;
        D_800F05E4->unk18 = D_800F05E8->unk18;
        D_800F05E4->unk2C = D_800F05E8->unk2C;
        D_800F05E4->unk1C[0] = ptr;
        ptr += ((s32 *)func_801A0000)[2] - ((s32 *)func_801A0000)[1];
        D_800F05E4->unk1C[1] = ptr;
        ptr += ((s32 *)func_801A0000)[3] - ((s32 *)func_801A0000)[2];
        D_800F082C = ptr;
        D_800EF2D0[arg0->unkF].unk084 = D_800F05E4;
        D_800EF2D0[arg0->unkF].mesh = (struct EffectMesh *)&D_800F05E4->unkC;
        arg0->unk10->unk0 = &D_800F05E4->unk1C[0];
        arg0->unk10->unk4 = &D_800F05E4->unk1C[1];
        return 2;
    }
    return 0;
}

/**
 * @brief Call func_800B2B68 with D_800F0830.
 */
void func_800BAAA4(void) {
    func_800B2B68(D_800F0830);
}

void func_800BAAC8(s32 arg0, s32 arg1, void *arg2) {
    func_800B97D8_arg0 *task;
    void *handler;

    func_800B2A00(D_800F0830, D_800F0840, 0x14, 1);
    if (arg0 < 0x10) {
        if (arg0 != 7) {
            handler = func_800B9BF8;
        } else {
            handler = func_800B9F34;
        }
    } else if (arg0 < 0x1000) {
        if (arg0 == 0x8F) {
            handler = func_800BA874;
        } else {
            handler = func_800B97D8;
        }
    } else {
        arg0 -= 0x1000;
        if (arg0 == 7) {
            return;
        }
        if (arg0 != 1 && arg0 != 9) {
            handler = func_800BA2D0;
        } else {
            handler = func_800BA640;
        }
    }
    task = func_800B2A84(D_800F0830, handler);
    task->unkC = arg0;
    task->unkF = arg1;
    task->unkE = 0;
    task->unkD = 0;
    task->unk10 = arg2;
}

static void func_800BABC0(u8 *arg0, u32 arg1) {
    s32 i;
    s32 j;

    func_800B3574(arg0, arg0 + arg1, D_800F082C - arg0 - arg1);
    for (i = 0; i < 11; i++) {
        if (D_800F05F0[i].unk1 == 3) {
            if (arg0 < D_800F05F0[i].unkC) {
                D_800F05F0[i].unkC -= arg1;
            }
            if (arg0 < D_800F05F0[i].unk10) {
                D_800F05F0[i].unk10 -= arg1;
            }
            if (arg0 < D_800F05F0[i].unk14) {
                D_800F05F0[i].unk14 -= arg1;
            }
            if (arg0 < D_800F05F0[i].unk18) {
                D_800F05F0[i].unk18 -= arg1;
            }
            for (j = 0; j < 2; j++) {
                if (arg0 < D_800F05F0[i].unk1C[j]) {
                    D_800F05F0[i].unk1C[j] -= arg1;
                }
            }
            if (arg0 < D_800F05F0[i].unk28) {
                D_800F05F0[i].unk28 -= arg1;
            }
            if (arg0 < D_800F05F0[i].unk2C) {
                D_800F05F0[i].unk2C -= arg1;
            }
            if (arg0 < (u8 *)D_800F05F0[i].unk30) {
                D_800F05F0[i].unk30 -= arg1 / 2;
            }
        }
    }
    D_800F082C -= arg1;
}

void func_800BAD28(struct EffectMesh *arg0) {
    ST_D_800F05F0 *entry;
    s32 i;

    entry = D_800F05F0;
    for (i = 0; i < 11; i++) {
        if ((struct EffectMesh *)&entry->unkC == arg0) {
            break;
        }
        entry++;
    }
    if (entry->unk1 == 3) {
        func_800BABC0(entry->unkC, entry->unk4);
        entry->unk1 = 0;
        for (i = 0; i < 11; i++) {
            if (D_800F05F0[i].unk1 == 3 && D_800F05F0[i].unk0 == entry->unk0) {
                return;
            }
        }
        func_800BABC0(entry->unk10, entry->unk8.word);
        D_800F0856 &= ~entry->unk2;
        if (entry->unk24 != 0xFF) {
            D_800F0858 &= ~(1 << entry->unk24);
        }
    }
}

/**
 * @brief Clear the active byte of entries matching a given ID.
 *
 * Iterates 11 entries at stride 0x34 from D_800F05F0. If an entry's
 * first byte matches a0 or a0 + 0x1000, clears byte[1] of that entry.
 *
 * @param a0 ID to match against (also checks a0 + 0x1000).
 */
void func_800BAE28(s32 a0) {
    ST_D_800F05F0 *entry;
    s32 i;

    entry = D_800F05F0;
    for (i = 0; i < 11; i++) {
        if (entry->unk0 == a0 || entry->unk0 == a0 + 0x1000) {
            entry->unk1 = 0;
        }
        entry++;
    }
}

void func_800BAE6C(void) {
    s32 i;

    D_800F082C = (u8 *)func_8013E000;
    D_800F085C = D_80170000;
    for (i = 0; i < 11; i++) {
        D_800F05F0[i].unk1 = 0;
    }
    D_800F0854 = 0;
    D_800F0856 = 0x3F;
    D_800F0858 = 0;
    D_800F0860 = D_801E8000;
}

/**
 * @brief Clear the global D_800F1668 to zero.
 */
void func_800BAEDC(void) {
    *(s32 *)D_800F1668 = 0;
}
