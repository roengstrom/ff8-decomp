#include "common.h"

extern s32 D_800DDB00[];
extern s32 D_800DD8F8[];
void func_800C3278(s32 a0);

extern s32 D_800E1D58[];
s32 func_800C02D8(s32 a0, s32 a1, s32 a2);

INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800BF80C);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800BFBFC);
void func_800BFCC0(long long a0) {
    s32 *src;
    s32 *dst;
    s32 i;

    i = 0;
    dst = D_800DD8F8;
    src = D_800DDB00;
    do {
        *dst = *src;
        dst++;
        src++;
        i++;
    } while (i < 32);
    func_800C3278(a0 + 4);
}
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800BFD10);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800BFFEC);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C0084);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C0154);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C0224);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C02D8);
s32 func_800C0CA4(s32 a0, s32 a1, s32 a2) {
    s32 *slot;
    s32 *base;

    base = D_800E1D58;
    slot = (s32 *)((s32)base + a0 * 4);
    if (*slot != 0) {
        return 0;
    }
    *slot = a2;
    *(s32 *)(a2 + 0x44) = 0;
    return func_800C02D8(a1, 0x11, a0);
}
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C0D00);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C1718);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C17E4);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C22B0);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C239C);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C2B04);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C2C00);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3278);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3674);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3714);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3918);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3B74);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3CE4);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3DB0);
