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
__asm__(".globl func_800BFFEC\nfunc_800BFFEC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x2403003F\n\t.word 0x3C02800E\n\t.word 0x24421D58\n\t.word 0x244200FC\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FFFC\n\t.word 0x2403001F\n\t.word 0x3C02800E\n\t.word 0x2442DB00\n\t.word 0x2442007C\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x2442FFFC\n\t.word 0x00002021\n\t.word 0x2405003C\n\t.word 0x0C010229\n\t.word 0x24060078\n\t.word 0x24040800\n\t.word 0x0C00FC8D\n\t.word 0x24050200\n\t.word 0x24040200\n\t.word 0x0C00FCA5\n\t.word 0x00802821\n\t.word 0x3C04800C\n\t.word 0x0C0101C1\n\t.word 0x24845DB8\n\t.word 0x3C04800C\n\t.word 0x0C0101B5\n\t.word 0x24845DD8\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n");
__asm__(".globl func_800C0084\nfunc_800C0084:\n\t.word 0x10C00006\n\t.word 0x00A04021\n\t.word 0x24020001\n\t.word 0x10C20013\n\t.word 0x3C02800E\n\t.word 0x08030053\n\t.word 0x00000000\n\t.word 0x3C02800E\n\t.word 0x2442DB00\n\t.word 0x00041880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x89040003\n\t.word 0x99040000\n\t.word 0x89050007\n\t.word 0x99050004\n\t.word 0xA8440013\n\t.word 0xB8440010\n\t.word 0xA8450017\n\t.word 0xB8450014\n\t.word 0x8C630000\n\t.word 0x0803004E\n\t.word 0x00000000\n\t.word 0x2442DB00\n\t.word 0x00042080\n\t.word 0x00822021\n\t.word 0x8C850000\n\t.word 0x95030000\n\t.word 0x94A20010\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20010\n\t.word 0x8C850000\n\t.word 0x95030002\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20012\n\t.word 0x8C850000\n\t.word 0x95030004\n\t.word 0x94A20014\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20014\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x90620060\n\t.word 0x00000000\n\t.word 0x304200E7\n\t.word 0xA0620060\n\t.word 0x03E00008\n\t.word 0x00000000\n");
__asm__(".globl func_800C0154\nfunc_800C0154:\n\t.word 0x10C00006\n\t.word 0x00A04021\n\t.word 0x24020001\n\t.word 0x10C20013\n\t.word 0x3C02800E\n\t.word 0x08030087\n\t.word 0x00000000\n\t.word 0x3C02800E\n\t.word 0x2442DB00\n\t.word 0x00041880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x89040003\n\t.word 0x99040000\n\t.word 0x89050007\n\t.word 0x99050004\n\t.word 0xA844001B\n\t.word 0xB8440018\n\t.word 0xA845001F\n\t.word 0xB845001C\n\t.word 0x8C630000\n\t.word 0x08030082\n\t.word 0x00000000\n\t.word 0x2442DB00\n\t.word 0x00042080\n\t.word 0x00822021\n\t.word 0x8C850000\n\t.word 0x95030000\n\t.word 0x94A20018\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A20018\n\t.word 0x8C850000\n\t.word 0x95030002\n\t.word 0x94A2001A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A2001A\n\t.word 0x8C850000\n\t.word 0x95030004\n\t.word 0x94A2001C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A2001C\n\t.word 0x8C830000\n\t.word 0x00000000\n\t.word 0x90620060\n\t.word 0x00000000\n\t.word 0x304200E7\n\t.word 0xA0620060\n\t.word 0x03E00008\n\t.word 0x00000000\n");
__asm__(".globl func_800C0224\nfunc_800C0224:\n\t.word 0x10C00006\n\t.word 0x00A03821\n\t.word 0x24020001\n\t.word 0x10C20012\n\t.word 0x3C02800E\n\t.word 0x080300B4\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x2463DB00\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x8CE30000\n\t.word 0x8CE40004\n\t.word 0x8CE50008\n\t.word 0x8CE6000C\n\t.word 0xAC430020\n\t.word 0xAC440024\n\t.word 0xAC450028\n\t.word 0xAC46002C\n\t.word 0x080300B4\n\t.word 0x00000000\n\t.word 0x2442DB00\n\t.word 0x00042080\n\t.word 0x00822021\n\t.word 0x8C850000\n\t.word 0x8CE30000\n\t.word 0x8CA20020\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20020\n\t.word 0x8C850000\n\t.word 0x8CE30004\n\t.word 0x8CA20024\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xACA20024\n\t.word 0x8C840000\n\t.word 0x8CE30008\n\t.word 0x8C820028\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820028\n\t.word 0x03E00008\n\t.word 0x00000000\n");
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
__asm__(".globl func_800C1718\nfunc_800C1718:\n\t.word 0x3C02800E\n\t.word 0x2442DB00\n\t.word 0x00042080\n\t.word 0x00822021\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x1440002A\n\t.word 0x00001021\n\t.word 0xAC860000\n\t.word 0xACC50000\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xA0400060\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xA4400010\n\t.word 0x8C830000\n\t.word 0x24020190\n\t.word 0xA4620012\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xA4400014\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xA4400018\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xA440001A\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xA440001C\n\t.word 0x8C820000\n\t.word 0x24031000\n\t.word 0xAC430020\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xAC430024\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xAC430028\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xA4400050\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0xA4400052\n\t.word 0x8C830000\n\t.word 0x24C20098\n\t.word 0xA0600060\n\t.word 0x03E00008\n\t.word 0x00000000\n");
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C17E4);
__asm__(".globl func_800C22B0\nfunc_800C22B0:\n\t.word 0x2402001D\n\t.word 0x10A20017\n\t.word 0x2CA2001E\n\t.word 0x10400005\n\t.word 0x2402001C\n\t.word 0x10A2000A\n\t.word 0x00601021\n\t.word 0x080308E5\n\t.word 0x00000000\n\t.word 0x2402001E\n\t.word 0x10A2001A\n\t.word 0x2402001F\n\t.word 0x10A20024\n\t.word 0x00601021\n\t.word 0x080308E5\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x2463DB00\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x90620070\n\t.word 0x080308CC\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x2463DB00\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x90620071\n\t.word 0x8C630004\n\t.word 0x00021180\n\t.word 0x00431021\n\t.word 0x080308E4\n\t.word 0x2443004C\n\t.word 0x3C03800E\n\t.word 0x2463DB00\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x90620071\n\t.word 0x8C630004\n\t.word 0x00021180\n\t.word 0x00431021\n\t.word 0x080308E4\n\t.word 0x24430068\n\t.word 0x3C02800E\n\t.word 0x2442DB00\n\t.word 0x00041880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24430030\n\t.word 0x00601021\n\t.word 0x03E00008\n\t.word 0x00000000\n");
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C239C);
__asm__(".globl func_800C2B04\nfunc_800C2B04:\n\t.word 0x3C03800E\n\t.word 0x2463DB00\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C4B0000\n\t.word 0x00000000\n\t.word 0x8D630000\n\t.word 0x2402FFFF\n\t.word 0x10620034\n\t.word 0x2402000D\n\t.word 0x14A20032\n\t.word 0x24080002\n\t.word 0x00005021\n\t.word 0x01403821\n\t.word 0x10C00010\n\t.word 0x00E04821\n\t.word 0x8D620068\n\t.word 0x00000000\n\t.word 0x24450004\n\t.word 0x94A3FFFC\n\t.word 0x94A2FFFE\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24A50004\n\t.word 0x25080002\n\t.word 0x24E70001\n\t.word 0x01435021\n\t.word 0x00E6102B\n\t.word 0x00006012\n\t.word 0x1440FFF5\n\t.word 0x012C4821\n\t.word 0x3C02800E\n\t.word 0x2442DB00\n\t.word 0x00042880\n\t.word 0x00A22821\n\t.word 0x8CA40000\n\t.word 0x00000000\n\t.word 0x8C820068\n\t.word 0x00081840\n\t.word 0x00621021\n\t.word 0x9442FFFC\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA482000C\n\t.word 0x8CA40000\n\t.word 0x00000000\n\t.word 0x8C820068\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x9462FFFE\n\t.word 0x00000000\n\t.word 0xA482000E\n\t.word 0x8CA40000\n\t.word 0x012A1021\n\t.word 0x8C83006C\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0xAC830008\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xA4400050\n\t.word 0x03E00008\n\t.word 0x00000000\n");
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C2C00);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3278);
__asm__(".globl func_800C3674\nfunc_800C3674:\n\t.word 0x2402FFFD\n\t.word 0x8C990000\n\t.word 0x8C980004\n\t.word 0x8C8F0008\n\t.word 0x8C8E000C\n\t.word 0x8C8D0010\n\t.word 0x8C8C0014\n\t.word 0x24420003\n\t.word 0x00474022\n\t.word 0x0501001C\n\t.word 0x48990000\n\t.word 0x48980800\n\t.word 0x488F1000\n\t.word 0x488E1800\n\t.word 0x488D2000\n\t.word 0x488C2800\n\t.word 0x00000000\n\t.word 0x24840018\n\t.word 0x4A280030\n\t.word 0x8C990000\n\t.word 0x8C980004\n\t.word 0x8C8F0008\n\t.word 0x8C8E000C\n\t.word 0x8C8D0010\n\t.word 0x8C8C0014\n\t.word 0xE8AC0000\n\t.word 0xE8AD0004\n\t.word 0xE8AE0008\n\t.word 0x48088800\n\t.word 0x20A5000C\n\t.word 0x48099000\n\t.word 0xA4C80000\n\t.word 0x48089800\n\t.word 0xA4C90002\n\t.word 0xA4C80004\n\t.word 0x24C60006\n\t.word 0x08030DA4\n\t.word 0x00000000\n\t.word 0x03E00008\n\t.word 0x00000000\n");
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3714);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3918);
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3B74);
__asm__(".globl func_800C3CE4\nfunc_800C3CE4:\n\t.word 0x8C880000\n\t.word 0x8C890004\n\t.word 0x8C8A0008\n\t.word 0x8C8B000C\n\t.word 0x48C80000\n\t.word 0x48C90800\n\t.word 0x48CA1000\n\t.word 0x8C880010\n\t.word 0x48CB1800\n\t.word 0x48C82000\n\t.word 0x94AB0000\n\t.word 0x94AC0006\n\t.word 0x94AD000C\n\t.word 0x488B4800\n\t.word 0x488C5000\n\t.word 0x488D5800\n\t.word 0x94A80002\n\t.word 0x94A90008\n\t.word 0x4A49E012\n\t.word 0x94AA000E\n\t.word 0x94AB0004\n\t.word 0x94AC000A\n\t.word 0x480E4800\n\t.word 0x480F5000\n\t.word 0x48185800\n\t.word 0x48884800\n\t.word 0x48895000\n\t.word 0x488A5800\n\t.word 0x94AD0010\n\t.word 0xA4AE0000\n\t.word 0x4A49E012\n\t.word 0xA4AF0006\n\t.word 0xA4B8000C\n\t.word 0x48084800\n\t.word 0x48095000\n\t.word 0x480A5800\n\t.word 0x488B4800\n\t.word 0x488C5000\n\t.word 0x488D5800\n\t.word 0xA4A80002\n\t.word 0xA4A90008\n\t.word 0x4A49E012\n\t.word 0xA4AA000E\n\t.word 0x48084800\n\t.word 0x48095000\n\t.word 0x480A5800\n\t.word 0xA4A80004\n\t.word 0xA4A9000A\n\t.word 0xA4AA0010\n\t.word 0x03E00008\n\t.word 0x00000000\n");
INCLUDE_ASM("asm/ovl/world/nonmatchings/we_object11", func_800C3DB0);
