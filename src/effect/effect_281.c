/**
 * @file effect_281.c
 * @brief Shotgun
 */
#include "common.h"
#include "battle.h"
#include "battle/bc_object9.h"
#include "battle/bc_object15.h"

typedef struct {
    /** 0x00 */ u8 unk00[12];
    /** 0x0C */ BattleSpriteAnim *unk0C;
    /** 0x10 */ SVECTOR unk10;
    /** 0x18 */ s16 unk18[3];
    /** 0x1E */ s16 unk1E;
    /** 0x20 */ s16 unk20[3];
} func_801A3108_arg0;

extern void *D_801A83D4;

static s32 func_801A3108(func_801A3108_arg0 *arg0);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A0000);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A0020);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A0308);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A0648);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A09D4);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A0DB8);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A10DC);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A1480);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A1840);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A1C88);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A1EB4);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A1ED8);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A1F54);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A1FD4);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A2050);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A20E0);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A21E4);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A2504);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A2684);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A26EC);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A2754);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A2944);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A2F00);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A2F90);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A3018);

static s32 func_801A3108(func_801A3108_arg0 *arg0) {
    BattleSpritePrim *prim;
    s16 frame;
    void *head;

    func_800C96E4(&arg0->unk10, 800, -200);
    prim = func_800B3698(sizeof(BattleSpritePrim));
    prim->anim = arg0->unk0C;
    prim->frame = arg0->unk10.pad;
    prim->flags = 0;
    head = D_801A83D4;
    D_801A83D4 = func_800C9E10(prim, D_800FA5E8->ot, 2, head);
    func_800B36B8(sizeof(BattleSpritePrim));
    frame = arg0->unk10.pad + 1;
    arg0->unk10.vx += arg0->unk18[0];
    arg0->unk10.vy += arg0->unk18[1];
    arg0->unk10.vz += arg0->unk18[2];
    arg0->unk18[0] += arg0->unk20[0];
    arg0->unk18[1] += arg0->unk20[1];
    arg0->unk18[2] += arg0->unk20[2];
    arg0->unk10.pad = frame;
    return (frame >= arg0->unk1E) * 2;
}

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A3210);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A3298);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A3678);

INCLUDE_ASM("asm/ovl/effect_281/nonmatchings/effect_281", func_801A38D4);
