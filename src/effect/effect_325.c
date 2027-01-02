/**
 * @file effect_325.c
 * @brief Diablos Summon (Dark Messenger)
 */
#include "common.h"

typedef struct {
    /** 0x00 */ u8 unk00[4];
    /** 0x04 */ s16 unk04;
    /** 0x06 */ s16 unk06;
    /** 0x08 */ s16 unk08;
    /** 0x0A */ u8 unk0A;
    /** 0x0B */ u8 unk0B;
    /** 0x0C */ s8 unk0C;
    /** 0x0D */ s8 unk0D;
    /** 0x0E */ s8 unk0E;
    /** 0x0F */ s8 unk0F;
} D_801A3DB0_Entry;

typedef struct {
    /** 0x00 */ u8 unk00[19548];
    /** 0x4C5C */ D_801A3DB0_Entry unk4C5C[160];
} D_801A3E14_Data;

extern D_801A3E14_Data *D_801A3E14;

static void func_80199880(void);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80190000);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80190020);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80190310);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80190658);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80190BE0);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80191208);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80191534);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_801918E0);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80191EA8);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80192538);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80192764);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80192AE8);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80192EC4);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80193488);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80193AF4);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80193EB8);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_801942FC);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80194900);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80194FD4);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80195200);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80195224);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_801952A0);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80195320);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019539C);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019542C);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80195550);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_801955E0);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_801956E4);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80195D88);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80195F08);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80195F70);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80195FD8);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_801961E4);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80196804);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80196824);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80196844);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80196884);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80196954);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019698C);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80196A38);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80196AF0);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80196BB0);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80196C44);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80196CC0);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80196CF0);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80196D50);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80196E48);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019769C);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019784C);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80197A68);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80197B60);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80197D30);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80197DFC);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80197EF4);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80197FA4);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80198028);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80198238);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80198544);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019871C);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80198748);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80198DE0);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80198F54);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80198F94);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019940C);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80199488);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80199684);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80199710);

static void func_80199880(void) {
    D_801A3DB0_Entry *p = D_801A3E14->unk4C5C;
    s32 i;


    for (i = 160; i != 0; i--, p++) {
        if (p->unk0F != 0) {
            s8 x = p->unk0C;
            s8 y = p->unk0D;
            s8 z = p->unk0E;

            p->unk0F--;
            p->unk04 += x * 4;
            p->unk06 += y * 4;
            p->unk08 += z * 4;
            p->unk0B -= 2;
        }
    }
}

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019990C);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019998C);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80199A24);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80199C9C);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80199D58);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80199E10);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_80199F24);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019A038);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019A254);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019A4F4);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019A6E0);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019A880);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019A988);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019AB20);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019ABFC);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019ACBC);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019AD3C);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019AF60);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019B01C);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019B0A4);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019D9C4);

INCLUDE_ASM("asm/ovl/effect_325/nonmatchings/effect_325", func_8019DD28);
