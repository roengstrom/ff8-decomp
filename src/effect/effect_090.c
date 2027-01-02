/**
 * @file effect_090.c
 * @brief Tonberry Summon (Chef's Knife)
 */
#include "common.h"
#include "psxsdk/libc.h"
#include "battle/bc_object15.h"

typedef struct {
    /** 0x00 */ u8 unk00[41];
    /** 0x29 */ u8 unk29;
    /** 0x2A */ u8 unk2A[34];
    /** 0x4C */ BattleSpriteAnim *unk4C;
    /** 0x50 */ s16 unk50;
    /** 0x52 */ s16 unk52;
    /** 0x54 */ s16 unk54;
    /** 0x56 */ s16 unk56;
    /** 0x58 */ u8 unk58[20];
    /** 0x6C */ SVECTOR unk6C;
} func_8019C038_arg0;

extern BattleSpriteAnim D_8019E0C4;

static void func_8019C038(func_8019C038_arg0 *arg0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190000);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019024C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190290);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190314);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190334);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190354);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190388);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801903C8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190428);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190484);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801904EC);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190550);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801905B0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019060C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019067C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801906E8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190758);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801907C4);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190914);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801909C0);

void func_801909E0(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801909E8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190AE4);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190BE0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190C18);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190DA8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80190F34);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801910C0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801910F0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801911F8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191268);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191290);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019141C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191550);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191580);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801915B0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801915E0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019171C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019174C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019177C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801917AC);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801919F8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191A48);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191AEC);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191B1C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191B74);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191B98);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191BE0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191C28);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191CE0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191D34);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191DA0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191DD8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80191F08);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80192008);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80192134);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019241C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019275C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80192DA8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80193494);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801937B8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80193B5C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801941E8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019493C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80194B68);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801951CC);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80195434);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80195680);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801958D8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80195B60);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80195CA8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80195CF0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80195E84);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80195F7C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801965BC);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80196BF8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80196C38);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80196C5C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80196CD8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80196D58);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80196DD4);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80196E64);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80196F68);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80197354);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801974D4);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019753C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801975A4);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801977B0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80197DD0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80197E48);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80197F78);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801980A4);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198108);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198188);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198274);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801982B8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198304);

void func_80198360(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198368);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019849C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198530);

void func_801985D8(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801985E0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198680);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801986EC);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198734);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198768);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198790);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801987D8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019880C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019881C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019882C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019883C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019884C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019885C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019886C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019887C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019888C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801988E0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801989B0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198A04);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198C3C);

void func_80198CE0(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198CE8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198D88);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80198F78);

void func_8019901C(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80199024);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_801990C4);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80199174);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80199304);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80199534);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80199A50);

void func_80199A78(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80199A80);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80199E3C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80199ED8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_80199FD0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019A060);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019A100);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019A188);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019A2FC);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019A380);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019A418);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019A4B0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019A4E0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019A568);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019A628);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019A65C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019A6F8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019A758);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019A9FC);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019AA14);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019AB24);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019AC04);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019AC5C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019ADEC);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019AE24);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019AF38);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B0AC);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B1D0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B208);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B260);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B2B0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B30C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B350);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B3C0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B404);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B44C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B4A8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B528);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B56C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B5B4);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B634);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B67C);

void func_8019B6BC(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B6C4);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B780);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B7D8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B810);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B878);

void func_8019B8C0(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B8C8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B984);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019B9D8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019BA0C);

void func_8019BA7C(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019BA84);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019BB3C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019BB64);

void func_8019BBAC(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019BBB4);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019BC5C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019BDD4);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019BE40);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019BEC0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019BEF0);

void func_8019BF80(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019BF88);

static void func_8019C038(func_8019C038_arg0 *arg0) {
    arg0->unk4C = &D_8019E0C4;
    arg0->unk56 = 0;
    arg0->unk52 = 9;
    arg0->unk6C.vx = rand() % 768 - 384;
    arg0->unk6C.vy = -640 - rand() % 768;
    arg0->unk6C.vz = rand() % 768 + 640;
    arg0->unk29++;
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C128);

void func_8019C228(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C230);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C2D8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C3A0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C3F8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C480);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C5CC);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C61C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C688);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C714);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C830);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C890);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C8F4);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C938);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019C96C);

void func_8019CA04(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019CA0C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019CB98);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019CBE4);

void func_8019CC4C(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019CC54);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019CCF4);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019CD20);

void func_8019CD7C(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019CD84);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019CE24);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019CE94);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019CED8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019CF1C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019CF60);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019CFA4);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019CFD8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D01C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D060);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D0A0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D0F8);

void func_8019D114(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D11C);

void func_8019D1E0(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D1E8);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D310);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D388);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D408);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D448);

void func_8019D470(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D478);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D538);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D54C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D560);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D588);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D5E0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D640);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D654);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D67C);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D6C0);

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D6E8);

void func_8019D704(void) {
}

INCLUDE_ASM("asm/ovl/effect_090/nonmatchings/effect_090", func_8019D70C);
