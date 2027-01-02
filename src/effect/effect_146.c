/**
 * @file effect_146.c
 * @brief Tornado
 */
#include "common.h"
#include "effect.h"
#include "psxsdk/libc.h"

#define FUNC_801A2C98_UNK_FIRST_16 16
#define FUNC_801A2C98_UNK_COUNT_1 1
#define FUNC_801A2C98_UNK_OFFSET_64 64
#define FUNC_801A2C98_UNK_RANGE_128 128
#define FUNC_801A2C98_UNK_OFFSET_256 256
#define FUNC_801A2C98_UNK_RANGE_512 512
#define FUNC_801A3944_UNK_LIMIT_40 40
#define FUNC_801A3944_UNK_LIMIT_18 18
#define FUNC_801A3944_UNK_LIMIT_16 16
#define FUNC_801A3944_UNK_LIMIT_68 68
#define FUNC_801A3944_UNK_LIMIT_75 75

#define D_801DF76C_COUNT 17

typedef struct {
    /** 0x00 */ u8 unk00[12];
    /** 0x0C */ s16 unk0C;
    /** 0x0E */ u8 pad0E[2];
    /** 0x10 */ SVECTOR unk10;
} func_801A3944_arg0;

typedef struct {
    /** 0x00 */ SVECTOR unk00;
    /** 0x08 */ SVECTOR unk08;
    /** 0x10 */ s32 unk10;
} D_801DF76C_entry;

typedef struct {
    /** 0x00 */ SVECTOR unk00;
    /** 0x08 */ MATRIX unk08;
} func_801A2C98_work;

extern MATRIX D_801CBDEC;
extern D_801DF76C_entry D_801DF76C[D_801DF76C_COUNT];
extern SVECTOR D_801E48CC;
extern SVECTOR D_801E48D4;

extern void func_801A2890(s32 arg0, s32 arg1);
static void func_801A2C98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
static s32 func_801A3944(func_801A3944_arg0 *arg0);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A0000);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A00DC);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A041C);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A0774);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A0878);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A0CC0);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A1144);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A122C);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A140C);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A14B0);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A187C);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A2144);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A2468);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A2520);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A2890);

static void func_801A2C98(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_801A2C98_work *work;
    s32 i;
    s32 j;
    s32 fraction;
    s32 angle;
    s32 random;
    s16 base;

    work = func_800B3698(sizeof(*work));
    for (i = FUNC_801A2C98_UNK_FIRST_16; i >= 0; i--) {
        fraction = (i << 12) / FUNC_801A2C98_UNK_FIRST_16;
        if (i > 0) {
            random = rand();
            base = D_801DF76C[i - 1].unk08.vx - FUNC_801A2C98_UNK_OFFSET_64;
            D_801DF76C[i].unk08.vx = base + random % FUNC_801A2C98_UNK_RANGE_128;
            random = rand();
            base = D_801DF76C[i - 1].unk08.vy - FUNC_801A2C98_UNK_OFFSET_64;
            D_801DF76C[i].unk08.vy = base + random % FUNC_801A2C98_UNK_RANGE_128;
            random = rand();
            base = D_801DF76C[i - 1].unk08.vz - FUNC_801A2C98_UNK_OFFSET_64;
            D_801DF76C[i].unk08.vz = base + random % FUNC_801A2C98_UNK_RANGE_128;
        } else {
            D_801DF76C[i].unk08.vx = D_801E48CC.vx;
            D_801DF76C[i].unk08.vy = D_801E48CC.vy;
            D_801DF76C[i].unk08.vz = D_801E48CC.vz;
            random = rand();
            base = D_801E48D4.vx - FUNC_801A2C98_UNK_OFFSET_256;
            D_801E48D4.vx = base + random % FUNC_801A2C98_UNK_RANGE_512;
            random = rand();
            base = D_801E48D4.vy - FUNC_801A2C98_UNK_OFFSET_256;
            D_801E48D4.vy = base + random % FUNC_801A2C98_UNK_RANGE_512;
            random = rand();
            base = D_801E48D4.vz - FUNC_801A2C98_UNK_OFFSET_256;
            D_801E48D4.vz = base + random % FUNC_801A2C98_UNK_RANGE_512;
            D_801E48CC.vx += rsin(D_801E48D4.vx) * 512 >> 12;
            D_801E48CC.vy += rsin(D_801E48D4.vy) * 512 >> 12;
            D_801E48CC.vz += rsin(D_801E48D4.vz) * 512 >> 12;
        }

        work->unk00.vx = rsin(D_801DF76C[i].unk08.vx) * 288 >> 12;
        work->unk00.vy = rsin(D_801DF76C[i].unk08.vy) * 288 >> 12;
        work->unk00.vz = rsin(D_801DF76C[i].unk08.vz) * 288 >> 12;
        RotMatrixYXZ(&work->unk00, &work->unk08);
        work->unk00.vx = arg2 * (1024 + (fraction * 3072 >> 12)) >> 12;
        work->unk00.vy = 0;
        work->unk00.vz = 0;
        ApplyMatrixSV(&work->unk08, &work->unk00, &work->unk00);
        D_801DF76C[i].unk00.vx = work->unk00.vx;
        D_801DF76C[i].unk00.vy = (work->unk00.vy >> 4) - (arg0 * fraction >> 12);
        D_801DF76C[i].unk00.vz = work->unk00.vz;

        angle = rsin((arg4 * fraction >> 12) + arg5);
        for (j = 0; j < FUNC_801A2C98_UNK_COUNT_1; j++) {
            angle = rsin(angle >> 2);
        }
        D_801DF76C[i].unk10 = arg1 * (ONE - ((ONE - arg3) * angle >> 12)) >> 12;
    }
    func_800B36B8(sizeof(*work));
}

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A3060);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A3370);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A382C);

static s32 func_801A3944(func_801A3944_arg0 *arg0) {
    MATRIX matrix;
    s32 frame;
    s32 fraction;
    s32 height;
    s32 radius;
    s32 offset;
    s32 scale;
    s32 angle;
    s32 phase;

    if (!(D_800EEC5C & (BATTLE_STATE_UNK001 | BATTLE_STATE_UNK200))) {
        frame = arg0->unk0C;
        if (frame < FUNC_801A3944_UNK_LIMIT_40) {
            fraction = (frame << 12) / FUNC_801A3944_UNK_LIMIT_40;
            height = 80 + (4920 * fraction >> 12);
            radius = 1500 + (1500 * fraction >> 12);
            offset = 100 + (900 * fraction >> 12);
            scale = 2304 + (-640 * fraction >> 12);
            angle = 2048;
            phase = 3328 + (-3328 * fraction >> 12);
        } else {
            frame -= FUNC_801A3944_UNK_LIMIT_40;
            if (frame < FUNC_801A3944_UNK_LIMIT_18) {
                height = 5000;
                radius = 3000;
                offset = 1000;
                scale = 1664;
                angle = 2048;
                phase = 0;
            } else {
                frame -= FUNC_801A3944_UNK_LIMIT_18;
                if (frame < FUNC_801A3944_UNK_LIMIT_18) {
                    fraction = (frame << 12) / FUNC_801A3944_UNK_LIMIT_18;
                    height = 5000 + (4000 * fraction >> 12);
                    radius = 3000 + (-2600 * fraction >> 12);
                    offset = 1000 + (-200 * fraction >> 12);
                    scale = 1664 + (-1664 * fraction >> 12);
                    angle = 2048 + (-768 * fraction >> 12);
                    phase = 768 * fraction >> 12;
                }
            }
        }
        func_801A2C98(height, radius, offset, scale, angle, phase);
    }

    D_801CBDEC.t[0] = arg0->unk10.vx;
    D_801CBDEC.t[1] = arg0->unk10.vy;
    D_801CBDEC.t[2] = arg0->unk10.vz;
    CompMatrix(&D_800F02C8, &D_801CBDEC, &matrix);
    SetRotMatrix(&matrix);
    SetTransMatrix(&matrix);

    if (arg0->unk0C < FUNC_801A3944_UNK_LIMIT_16) {
        scale = arg0->unk0C * 8;
    } else if (arg0->unk0C < FUNC_801A3944_UNK_LIMIT_68) {
        scale = 128;
    } else {
        scale = 128 - (arg0->unk0C - FUNC_801A3944_UNK_LIMIT_68) * 16;
    }
    func_801A2890(arg0->unk0C * 100, scale);
    if (!(D_800EEC5C & (BATTLE_STATE_UNK001 | BATTLE_STATE_UNK200))) {
        return ++arg0->unk0C > FUNC_801A3944_UNK_LIMIT_75 ? FUNC_800B2B68_UNK02 : 0;
    }
    return 0;
}

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A3BF0);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A3F80);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A4258);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A4314);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A4548);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A4CB4);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A4D10);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A4EA4);

INCLUDE_ASM("asm/ovl/effect_146/nonmatchings/effect_146", func_801A5440);
