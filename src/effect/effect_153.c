/**
 * @file effect_153.c
 * @brief Sticky Web
 */
#include "common.h"
#include "effect.h"
#include "psxsdk/libc.h"

#define FUNC_801A2844_UNK_LIMIT_23 23
#define FUNC_801A2844_UNK_COUNT_1 1
#define FUNC_801A2844_UNK_COUNT_20 20
#define FUNC_801A2844_UNK_LIMIT_4 4
#define FUNC_801A2C80_UNK_LIMIT_9 9
#define FUNC_801A2C80_UNK_COUNT_8 8
#define FUNC_801A2C80_UNK_LIMIT_4 4


#define D_801CFF40_FLAG_UNK01 0x1
#define D_801CFF40_FLAG_UNK02 0x2
#define D_801CFF40_COUNT 100

typedef struct {
    /** 0x00 */ s32 unk00;
    /** 0x04 */ u16 unk04;
    /** 0x06 */ s16 unk06;
    /** 0x08 */ SVECTOR unk08;
    /** 0x10 */ SVECTOR unk10;
} D_801CFF40_Struct;

typedef struct {
    /** 0x00 */ u8 unk00[12];
    /** 0x0C */ u16 unk0C;
} func_801A2844_arg0;

extern BattleSpriteAnim D_801BBC24;
extern void *D_801CFD50;
extern SVECTOR D_801CFD58;
extern SVECTOR D_801CFD60;
extern D_801CFF40_Struct D_801CFF40[D_801CFF40_COUNT];

static s32 func_801A2844(func_801A2844_arg0 *arg0);
static s32 func_801A2C80(func_801A2844_arg0 *arg0);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A0000);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A00F4);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A0188);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A028C);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A02E0);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A048C);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A05CC);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A06E0);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A07D0);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A091C);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A0BDC);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A10A4);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A11C4);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A195C);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A1C18);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A1DC8);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A1E6C);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A1F8C);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A2620);

static s32 func_801A2844(func_801A2844_arg0 *arg0) {
    VECTOR direction;
    BattleSpritePrim *prim;
    D_801CFF40_Struct *particle;
    s32 i;
    s32 j;
    s32 active;
    s32 speed;
    s16 nextOffset;
    s16 frame;

    prim = func_800B3698(sizeof(BattleSpritePrim));
    prim->anim = &D_801BBC24;
    prim->flags = BATTLE_SPRITE_FLAG_UV_INSET;
    active = 0;
    for (i = 0; i < D_801CFF40_COUNT; i++) {
        particle = &D_801CFF40[i];
        if (particle->unk00 & D_801CFF40_FLAG_UNK01) {
            prim->frame = particle->unk04;
            func_800C96E4(&D_801CFF40[i].unk08, particle->unk06, -(particle->unk06 >> 4));
            D_801CFD50 = func_800C9E10(prim, D_800FA5E8->ot, 2, D_801CFD50);
            if (!(D_800EEC5C & (BATTLE_STATE_UNK001 | BATTLE_STATE_UNK200))) {
                particle->unk04++;
                nextOffset = prim->nextOffset;
                if (nextOffset < 0) {
                    particle->unk00 = 0;
                } else {
                    active++;
                    particle->unk08.vx += particle->unk10.vx;
                    particle->unk08.vy += particle->unk10.vy;
                    particle->unk08.vz += particle->unk10.vz;
                }
            }
        }
    }
    func_800B36B8(sizeof(BattleSpritePrim));
    if (D_800EEC5C & (BATTLE_STATE_UNK001 | BATTLE_STATE_UNK200)) {
        return 0;
    }
    if (arg0->unk0C < FUNC_801A2844_UNK_LIMIT_23) {
        direction.vx = D_801CFD60.vx - D_801CFD58.vx;
        direction.vy = 0;
        direction.vz = D_801CFD60.vz - D_801CFD58.vz;
        VectorNormal(&direction, &direction);
        for (i = 0; i < FUNC_801A2844_UNK_COUNT_1; i++) {
            for (j = 0; j < D_801CFF40_COUNT; j++) {
                if (!D_801CFF40[j].unk00) {
                    break;
                }
            }
            if (j >= D_801CFF40_COUNT) {
                break;
            }
            particle = &D_801CFF40[j];
            particle->unk00 = D_801CFF40_FLAG_UNK01;
            particle->unk04 = 0;
            particle->unk06 = rand() % 1280 + 2816;
            particle->unk08 = D_801CFD58;
            particle->unk08.vx += rand() % 50 - 25;
            particle->unk08.vy += rand() % 50 - 25;
            particle->unk08.vz += rand() % 50 - 25;
            speed = rand() % 5 + 5;
            particle->unk10.vx = speed * direction.vx >> 12;
            particle->unk10.vy = speed * direction.vy >> 12;
            particle->unk10.vz = speed * direction.vz >> 12;
            particle->unk10.vy += rand() % FUNC_801A2844_UNK_COUNT_20 - 10;
        }
    }
    frame = ++arg0->unk0C;
    if (frame < FUNC_801A2844_UNK_LIMIT_4 || active) {
        return 0;
    }
    return 2;
}

static s32 func_801A2C80(func_801A2844_arg0 *arg0) {
    VECTOR unused;
    BattleSpritePrim *prim;
    D_801CFF40_Struct *particle;
    s32 i;
    s32 j;
    s32 active;
    s16 nextOffset;
    s16 frame;

    prim = func_800B3698(sizeof(BattleSpritePrim));
    prim->anim = &D_801BBC24;
    prim->flags = BATTLE_SPRITE_FLAG_UV_INSET;
    active = 0;
    for (i = 0; i < D_801CFF40_COUNT; i++) {
        particle = &D_801CFF40[i];
        if (particle->unk00 & D_801CFF40_FLAG_UNK02) {
            prim->frame = particle->unk04;
            func_800C96E4(&D_801CFF40[i].unk08, particle->unk06, -(particle->unk06 >> 4));
            D_801CFD50 = func_800C9E10(prim, D_800FA5E8->ot, 2, D_801CFD50);
            if (!(D_800EEC5C & (BATTLE_STATE_UNK001 | BATTLE_STATE_UNK200))) {
                particle->unk04++;
                nextOffset = prim->nextOffset;
                if (nextOffset < 0) {
                    particle->unk00 = 0;
                } else {
                    active++;
                    particle->unk08.vy += particle->unk10.vy;
                    particle->unk10.vy -= particle->unk10.vy >> 4;
                }
            }
        }
    }
    func_800B36B8(sizeof(BattleSpritePrim));
    if (D_800EEC5C & (BATTLE_STATE_UNK001 | BATTLE_STATE_UNK200)) {
        return 0;
    }
    if (arg0->unk0C < FUNC_801A2C80_UNK_LIMIT_9) {
        for (i = 0; i < FUNC_801A2C80_UNK_COUNT_8; i++) {
            for (j = 0; j < D_801CFF40_COUNT; j++) {
                if (!D_801CFF40[j].unk00) {
                    break;
                }
            }
            if (j >= D_801CFF40_COUNT) {
                break;
            }
            particle = &D_801CFF40[j];
            particle->unk00 = D_801CFF40_FLAG_UNK02;
            particle->unk04 = 0;
            particle->unk06 = rand() % 2304 + 3328;
            particle->unk08 = D_801CFD60;
            particle->unk08.vx += rand() % 1000 - 500;
            particle->unk08.vy += rand() % 1000 - 500;
            particle->unk08.vz += rand() % 1000 - 500;
            particle->unk10.vy = -(rand() % 60 + 10);
        }
    }
    frame = ++arg0->unk0C;
    if (frame < FUNC_801A2C80_UNK_LIMIT_4 || active) {
        return 0;
    }
    return 2;
}

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A3014);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A31AC);

INCLUDE_ASM("asm/ovl/effect_153/nonmatchings/effect_153", func_801A352C);
