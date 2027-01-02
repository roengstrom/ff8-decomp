/**
 * @file effect_116.c
 * @brief Quezacotl Summon (Thunder Storm)
 */
#include "common.h"
#include "effect.h"

extern EffectAnimSet *D_801B1770;

static void func_801904B0(void);
static void func_8019054C(void);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80190000);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80190020);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80190040);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80190060);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801900A0);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801901C0);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801901F8);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801902A4);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_8019035C);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_8019041C);

static void func_801904B0(void) {
    s32 i;

    for (i = 0; i < D_801B1770->anims->unk010; i++) {
        D_800EF2D0[D_801B1770->anims->parts[i].unk000].flags |= BATTLE_SLOT_FLAG_UNK04;
    }
}

static void func_8019054C(void) {
    s32 i;

    for (i = 0; i < D_801B1770->anims->unk010; i++) {
        D_800EF2D0[D_801B1770->anims->parts[i].unk000].flags &= ~BATTLE_SLOT_FLAG_UNK04;
    }
}

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801905E8);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80190A80);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80190FC0);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80191030);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80191318);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80191658);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801919E4);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80191DC8);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801920EC);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80192490);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80192850);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80192C98);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80192EC4);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80192EE8);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80192F64);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80192FE4);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80193060);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801930F0);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80193214);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801932A4);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801933A8);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_8019389C);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80193E08);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80193F88);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80193FF0);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80194058);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80194264);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80194884);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80194900);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80194930);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80194990);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80194A88);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80194B64);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80194C58);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80194D10);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80194D74);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80194DB8);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80194E4C);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80194F7C);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80195104);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801951BC);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80196344);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801964F4);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80196744);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801969AC);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801969F0);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80196A6C);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80196C80);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80196ED4);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_8019715C);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80197248);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_8019727C);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801972C4);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801974D8);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801976D4);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80197788);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801977B4);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80197FD0);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80198184);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80198398);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_801985E0);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80198988);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80198C34);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80199278);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_80199390);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_8019AFE0);

INCLUDE_ASM("asm/ovl/effect_116/nonmatchings/effect_116", func_8019B25C);
