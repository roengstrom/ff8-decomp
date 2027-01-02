/**
 * @file effect_137.c
 * @brief Oil Blast
 */
#include "common.h"
#include "battle.h"
#include "battle/bc_object9.h"
#include "battle/bc_object15.h"

typedef struct {
    /** 0x00 */ u8 unk00[12];
    /** 0x0C */ SVECTOR unk0C;
    /** 0x14 */ s16 unk14[3];
    /** 0x1A */ s16 unk1A;
    /** 0x1C */ s16 unk1C[3];
} func_801A00A8_arg0;

extern BattleSpriteAnim D_801A4B90;
extern void *D_801D6EF0;

static s32 func_801A00A8(func_801A00A8_arg0 *arg0);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A0000);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A0020);

static s32 func_801A00A8(func_801A00A8_arg0 *arg0) {
    BattleSpritePrim *prim;
    s16 frame;
    void *head;

    func_800C96E4(&arg0->unk0C, arg0->unk1A, -(arg0->unk1A >> 2));
    prim = func_800B3698(sizeof(BattleSpritePrim));
    prim->anim = &D_801A4B90;
    prim->frame = arg0->unk0C.pad;
    prim->flags = 0;
    head = D_801D6EF0;
    D_801D6EF0 = func_800C9E10(prim, D_800FA5E8->ot, 2, head);
    func_800B36B8(sizeof(BattleSpritePrim));
    frame = arg0->unk0C.pad + 1;
    arg0->unk14[0] += arg0->unk1C[0];
    arg0->unk14[1] += arg0->unk1C[1];
    arg0->unk14[2] += arg0->unk1C[2];
    arg0->unk0C.pad = frame;
    arg0->unk0C.vx += arg0->unk14[0];
    arg0->unk0C.vy += arg0->unk14[1];
    arg0->unk0C.vz += arg0->unk14[2];
    return (frame > 11) * 2;
}

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A01B8);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A0340);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A0798);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A0994);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A0BF4);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A106C);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A111C);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A1404);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A1744);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A1AD0);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A1EB4);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A21D8);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A257C);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A293C);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A2D84);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A2FB0);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A2FD4);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A3050);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A30D0);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A314C);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A31DC);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A326C);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A3370);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A36B8);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A3838);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A38A0);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A3908);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A3AF8);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A40B4);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A4908);

INCLUDE_ASM("asm/ovl/effect_137/nonmatchings/effect_137", func_801A4AC0);
