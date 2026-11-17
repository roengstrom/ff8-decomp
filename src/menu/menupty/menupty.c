#include "common.h"
#include "menu.h"
#include "menumain.h"
#include "menumain2.h"
#include "menupty.h"
#include "gamestate.h"

static const s16 D_801E9528[4];
static const s16 D_801E9530[4];
extern u8 D_801E9540;

__asm__(".globl func_801E5800\nfunc_801E5800:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x24060006\n\t.word 0x10A00010\n\t.word 0x2407000C\n\t.word 0x90830041\n\t.word 0x00000000\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x90880043\n\t.word 0x0807960D\n\t.word 0x00000000\n\t.word 0x90880042\n\t.word 0x9082004F\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0xA483002E\n\t.word 0x08079618\n\t.word 0xA4880030\n\t.word 0x24060002\n\t.word 0x24070008\n\t.word 0x9483002E\n\t.word 0x94880030\n\t.word 0x10600014\n\t.word 0x00081040\n\t.word 0x24C600CA\n\t.word 0x24E70042\n\t.word 0x05010002\n\t.word 0x01002021\n\t.word 0x25040003\n\t.word 0x00042083\n\t.word 0x00041880\n\t.word 0x01031823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x00C23021\n\t.word 0x000410C0\n\t.word 0x00441023\n\t.word 0x000210C0\n\t.word 0x08079633\n\t.word 0x00441023\n\t.word 0x24C60020\n\t.word 0x24E70040\n\t.word 0x00481021\n\t.word 0x000210C0\n\t.word 0x00481021\n\t.word 0x00021040\n\t.word 0x00E23821\n\t.word 0x00A02021\n\t.word 0x0C07C28D\n\t.word 0x00002821\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Render party member stat label at computed position.
 *
 * Decompresses coordinate table from D_801E9528, looks up a position
 * by the byte at a0+0x40, adds 0x32, and renders at that x-coordinate
 * with y=0xD.
 *
 * @param a0 Party context pointer.
 * @param a1 Render context pointer.
 */
void func_801E58EC(u8 *a0, s32 a1) {
    s16 buf[36];
    func_801F5984(D_801E9528, buf, 4);
    func_801F0A34(a1, 0, buf[a0[0x40]] + 0x32, 0xD);
}

/** @brief Draw inner panel with section id 0x4 and clear flag. */
s32 func_801E5954(s32 a0) {
    return func_801F08D4(1, 4, a0, 0);
}

/** @brief Draw inner panel with section id 0x4 and set flag. */
s32 func_801E5980(s32 a0) {
    return func_801F08D4(1, 4, a0, 1);
}

/**
 * @brief Look up a party member attribute byte from a conditional table.
 *
 * If byte at a0+0x41 is non-zero, uses the index at a0+0x43 to read
 * from offset 0x47. Otherwise uses the index at a0+0x42 to read
 * from offset 0x44.
 *
 * @param a0 Party context pointer.
 * @return Attribute byte value.
 */
u8 func_801E59AC(u8 *a0) {
    if (a0[0x41] != 0) {
        return *(u8 *)(a0 + a0[0x43] + 0x47);
    }
    return *(u8 *)(a0 + a0[0x42] + 0x44);
}

/**
 * @brief Compute party display offset based on mode flag.
 *
 * Returns a0 + a2 + 0x44 if a1 is zero, or a0 + a2 + 0x47 otherwise.
 *
 * @param a0 Base offset.
 * @param a1 Mode flag (0 = normal, non-zero = alternate).
 * @param a2 Additional offset.
 * @return Computed display position.
 */
s32 func_801E59EC(s32 a0, s32 a1, s32 a2) {
    s32 v0;
    if (a1 != 0) {
        v0 = a0 + 0x47;
    } else {
        v0 = a0 + 0x44;
    }
    return v0 + a2;
}

__asm__(".globl func_801E5A08\nfunc_801E5A08:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x10C5004B\n\t.word 0xAFB00010\n\t.word 0x92280041\n\t.word 0x00000000\n\t.word 0x11000004\n\t.word 0x240A00FF\n\t.word 0x92290043\n\t.word 0x08079691\n\t.word 0x00000000\n\t.word 0x92290042\n\t.word 0x9630002E\n\t.word 0x96320030\n\t.word 0x14AA000B\n\t.word 0x01003821\n\t.word 0x00C01021\n\t.word 0x01403021\n\t.word 0x00402821\n\t.word 0x02001021\n\t.word 0x01008021\n\t.word 0x00404021\n\t.word 0x02401021\n\t.word 0x01209021\n\t.word 0x00404821\n\t.word 0x01003821\n\t.word 0x00002021\n\t.word 0x00801821\n\t.word 0x10AA0005\n\t.word 0x02005821\n\t.word 0x9622002A\n\t.word 0x00000000\n\t.word 0x00A21007\n\t.word 0x30440001\n\t.word 0x10CA0008\n\t.word 0x00000000\n\t.word 0x9622002A\n\t.word 0x00000000\n\t.word 0x00C21007\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24030001\n\t.word 0x10EB0004\n\t.word 0x00641825\n\t.word 0x00641025\n\t.word 0x14400020\n\t.word 0x00001021\n\t.word 0x02202021\n\t.word 0x01002821\n\t.word 0x0C07967B\n\t.word 0x01203021\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x02403021\n\t.word 0x0C07967B\n\t.word 0x00408021\n\t.word 0x00002821\n\t.word 0x240700FF\n\t.word 0x92040000\n\t.word 0x90430000\n\t.word 0x24060001\n\t.word 0xA2030000\n\t.word 0xA0440000\n\t.word 0xA620002C\n\t.word 0x02251821\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x10470005\n\t.word 0x00461004\n\t.word 0x9623002C\n\t.word 0x00000000\n\t.word 0x00621825\n\t.word 0xA623002C\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFF5\n\t.word 0x02251821\n\t.word 0x24020001\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E5B6C\nfunc_801E5B6C:\n\t.word 0x27BDFF68\n\t.word 0x00003021\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441023\n\t.word 0x000210C0\n\t.word 0x3C038007\n\t.word 0x24637808\n\t.word 0x00434821\n\t.word 0x01203821\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x00021080\n\t.word 0x00451023\n\t.word 0x000210C0\n\t.word 0x00434021\n\t.word 0x01002021\n\t.word 0x03A01821\n\t.word 0x90820010\n\t.word 0x00000000\n\t.word 0xA0620010\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA0620011\n\t.word 0x90E20010\n\t.word 0x00000000\n\t.word 0xA0820010\n\t.word 0x90E20011\n\t.word 0x24C60001\n\t.word 0xA0820011\n\t.word 0x90620010\n\t.word 0x24840002\n\t.word 0xA0E20010\n\t.word 0x90620011\n\t.word 0x24630002\n\t.word 0xA0E20011\n\t.word 0x28C20020\n\t.word 0x1440FFEC\n\t.word 0x24E70002\n\t.word 0x00003021\n\t.word 0x27A70050\n\t.word 0x01062821\n\t.word 0x00E61821\n\t.word 0x90A20050\n\t.word 0x01262021\n\t.word 0xA0620000\n\t.word 0x90820050\n\t.word 0x00000000\n\t.word 0xA0A20050\n\t.word 0x90620000\n\t.word 0x24C60001\n\t.word 0xA0820050\n\t.word 0x28C20004\n\t.word 0x1440FFF4\n\t.word 0x01062821\n\t.word 0x00003021\n\t.word 0x27A70054\n\t.word 0x01062821\n\t.word 0x00E61821\n\t.word 0x90A20054\n\t.word 0x01262021\n\t.word 0xA0620000\n\t.word 0x90820054\n\t.word 0x00000000\n\t.word 0xA0A20054\n\t.word 0x90620000\n\t.word 0x24C60001\n\t.word 0xA0820054\n\t.word 0x28C20004\n\t.word 0x1440FFF4\n\t.word 0x01062821\n\t.word 0x00003021\n\t.word 0x95030058\n\t.word 0x95220058\n\t.word 0x27A7005C\n\t.word 0xA5020058\n\t.word 0xA5230058\n\t.word 0x01062821\n\t.word 0x00E61821\n\t.word 0x90A2005C\n\t.word 0x01262021\n\t.word 0xA0620000\n\t.word 0x9082005C\n\t.word 0x00000000\n\t.word 0xA0A2005C\n\t.word 0x90620000\n\t.word 0x24C60001\n\t.word 0xA082005C\n\t.word 0x28C20014\n\t.word 0x1440FFF4\n\t.word 0x01062821\n\t.word 0x27BD0098\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E5CE8\nfunc_801E5CE8:\n\t.word 0x27BDFDF8\n\t.word 0xAFB401F0\n\t.word 0x0080A021\n\t.word 0xAFB501F4\n\t.word 0x00A0A821\n\t.word 0x3C028007\n\t.word 0x24427378\n\t.word 0xAFB101E4\n\t.word 0x00148880\n\t.word 0x02348821\n\t.word 0x00118880\n\t.word 0x02348823\n\t.word 0x001188C0\n\t.word 0x02228821\n\t.word 0xAFB001E0\n\t.word 0x00158080\n\t.word 0x02158021\n\t.word 0x00108080\n\t.word 0x02158023\n\t.word 0x001080C0\n\t.word 0x02028021\n\t.word 0xAFBF0200\n\t.word 0xAFB701FC\n\t.word 0xAFB601F8\n\t.word 0xAFB301EC\n\t.word 0xAFB201E8\n\t.word 0x96370490\n\t.word 0x96130490\n\t.word 0x0C0796DB\n\t.word 0x00000000\n\t.word 0x02802021\n\t.word 0x0C07D4DF\n\t.word 0x27A50010\n\t.word 0x02A02021\n\t.word 0x87B60182\n\t.word 0x0C07D4DF\n\t.word 0x27A50010\n\t.word 0x02802021\n\t.word 0x87B20182\n\t.word 0x0C0796DB\n\t.word 0x02A02821\n\t.word 0xA6370490\n\t.word 0x0C07D510\n\t.word 0xA6130490\n\t.word 0x0253902A\n\t.word 0x16400005\n\t.word 0x02A01021\n\t.word 0x02D7182A\n\t.word 0x14600002\n\t.word 0x02801021\n\t.word 0x240200FF\n\t.word 0x8FBF0200\n\t.word 0x8FB701FC\n\t.word 0x8FB601F8\n\t.word 0x8FB501F4\n\t.word 0x8FB401F0\n\t.word 0x8FB301EC\n\t.word 0x8FB201E8\n\t.word 0x8FB101E4\n\t.word 0x8FB001E0\n\t.word 0x27BD0208\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/** @brief Calls func_801E5B6C then func_801F5440 in sequence. */
void func_801E5DE4(void) {
    func_801E5B6C();
    func_801F5440();
}

__asm__(".globl func_801E5E0C\nfunc_801E5E0C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0x00004021\n\t.word 0x01002821\n\t.word 0x3C028007\n\t.word 0x24497378\n\t.word 0x240700FF\n\t.word 0x24060001\n\t.word 0x00851021\n\t.word 0x90430044\n\t.word 0x00A91021\n\t.word 0x10670003\n\t.word 0xA0430AF4\n\t.word 0x00661004\n\t.word 0x01024025\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFF7\n\t.word 0x00851021\n\t.word 0x00002821\n\t.word 0x3C028007\n\t.word 0x24497378\n\t.word 0x240700FF\n\t.word 0x00A93021\n\t.word 0x90C30D38\n\t.word 0x00000000\n\t.word 0x10670008\n\t.word 0x00000000\n\t.word 0x94820028\n\t.word 0x00000000\n\t.word 0x00621007\n\t.word 0x30420001\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA0C70D38\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFF2\n\t.word 0x00A93021\n\t.word 0x00003821\n\t.word 0x00E02821\n\t.word 0x240A00FF\n\t.word 0x24090001\n\t.word 0x94820028\n\t.word 0x27A60010\n\t.word 0x00021027\n\t.word 0x01024024\n\t.word 0x00851021\n\t.word 0x90430044\n\t.word 0x00000000\n\t.word 0x106A0006\n\t.word 0x00691004\n\t.word 0x01021024\n\t.word 0x10400003\n\t.word 0x00C71021\n\t.word 0xA0430000\n\t.word 0x24E70001\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFF4\n\t.word 0x00851021\n\t.word 0x00002821\n\t.word 0x00A01821\n\t.word 0x3C028007\n\t.word 0x244A7378\n\t.word 0x240900FF\n\t.word 0x27A80010\n\t.word 0x00AA3021\n\t.word 0x90C20D38\n\t.word 0x00000000\n\t.word 0x14490006\n\t.word 0x00000000\n\t.word 0x10670008\n\t.word 0x01031021\n\t.word 0x90420000\n\t.word 0x24630001\n\t.word 0xA0C20D38\n\t.word 0x24A50001\n\t.word 0x28A20003\n\t.word 0x1440FFF4\n\t.word 0x00AA3021\n\t.word 0x3C02801F\n\t.word 0x90429540\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x24020003\n\t.word 0x94830038\n\t.word 0x00000000\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C00D730\n\t.word 0x00000000\n\t.word 0x0C07C8AA\n\t.word 0x00000000\n\t.word 0x8FBF0018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".section .rodata\n.align 3\n.globl jtbl_801E947C\njtbl_801E947C:\n.word .L801E602C\n.word .L801E6040\n.word .L801E607C\n.word .L801E64AC\n.word .L801E64B8\n.word .L801E64F4\n.word .L801E6538\n.word .L801E6540\n.word .L801E6590\n.word .L801E6598\n.word .L801E65D4\n.word .L801E6650\n.word .L801E6658\n.word .L801E66C0\n.word .L801E66D0\n.word .L801E66EC\n.word .L801E6718\n.word .L801E67B4\n.word .L801E67BC\n.section .text\n.globl func_801E5F94\n.type func_801E5F94, @function\nfunc_801E5F94:\n.ent func_801E5F94\n.word 0x27BDFFD0\n.word 0xAFB10014\n.word 0x3C028020\n.word 0x2442AB00\n.word 0x3C03801F\n.word 0xAFBF0028\n.word 0xAFB50024\n.word 0xAFB40020\n.word 0xAFB3001C\n.word 0xAFB20018\n.word 0xAFB00010\n.word 0x9453001A\n.word 0x90639540\n.word 0x9455001C\n.word 0x1060000A\n.word 0x00808821\n.word 0x0C07C480\n.word 0x00000000\n.word 0x10400006\n.word 0x24030012\n.word 0x96220010\n.word 0x00000000\n.word 0x10430002\n.word 0x00000000\n.word 0xA6230010\n.globl .L801E5FF8\n.L801E5FF8:\n.word 0x96230010\n.word 0x00000000\n.word 0x2C620013\n.word 0x10400206\n.word 0x26340010\n.word 0x3C02801F\n.word 0x2442947C\n.word 0x00031880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E602C\n.L801E602C:\n.word 0x24020001\n.word 0xA220004F\n.word 0xA6200026\n.word 0x08079A08\n.word 0xA6820000\n.globl .L801E6040\n.L801E6040:\n.word 0x96220026\n.word 0x00000000\n.word 0x24420100\n.word 0xA6220026\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x14400003\n.word 0x02202021\n.word 0x24020002\n.word 0xA6820000\n.globl .L801E606C\n.L801E606C:\n.word 0x0C07963B\n.word 0x00002821\n.word 0x08079990\n.word 0x02202021\n.globl .L801E607C\n.L801E607C:\n.word 0x92220041\n.word 0x00000000\n.word 0x10400043\n.word 0x32624000\n.word 0x92220043\n.word 0x00000000\n.word 0x30500003\n.word 0x00029082\n.word 0x32624000\n.word 0x10400007\n.word 0x32621000\n.word 0x1E400005\n.word 0x00000000\n.word 0x26520001\n.word 0x0C00C352\n.word 0x24040001\n.word 0x32621000\n.globl .L801E60C0\n.L801E60C0:\n.word 0x10400007\n.word 0x32A28000\n.word 0x1A400005\n.word 0x00000000\n.word 0x2652FFFF\n.word 0x0C00C352\n.word 0x24040001\n.word 0x32A28000\n.globl .L801E60E0\n.L801E60E0:\n.word 0x10400019\n.word 0x32628000\n.word 0x16000017\n.word 0x00000000\n.word 0x9223004F\n.word 0x24020001\n.word 0x1462000F\n.word 0x240200FF\n.word 0x92230050\n.word 0x00000000\n.word 0x1062000B\n.word 0x00000000\n.word 0x9622002A\n.word 0x00000000\n.word 0x00621007\n.word 0x30420001\n.word 0x10400005\n.word 0x00000000\n.word 0x92220040\n.word 0x00000000\n.word 0x10400012\n.word 0x24040005\n.globl .L801E6138\n.L801E6138:\n.word 0x0C00C352\n.word 0x24040001\n.word 0x08079861\n.word 0xA2200041\n.globl .L801E6148\n.L801E6148:\n.word 0x10400007\n.word 0x32622000\n.word 0x1A000005\n.word 0x00000000\n.word 0x2610FFFF\n.word 0x0C00C352\n.word 0x24040001\n.word 0x32622000\n.globl .L801E6168\n.L801E6168:\n.word 0x10400006\n.word 0x2A020003\n.word 0x10400004\n.word 0x24040001\n.word 0x26100001\n.globl .L801E617C\n.L801E617C:\n.word 0x0C00C352\n.word 0x00000000\n.globl .L801E6184\n.L801E6184:\n.word 0x00121080\n.word 0x02021021\n.word 0x0807989A\n.word 0xA2220043\n.globl .L801E6194\n.L801E6194:\n.word 0x92300042\n.word 0x10400006\n.word 0x2A020002\n.word 0x10400005\n.word 0x32621000\n.word 0x26100001\n.word 0x0C00C352\n.word 0x24040001\n.globl .L801E61B4\n.L801E61B4:\n.word 0x32621000\n.globl .L801E61B8\n.L801E61B8:\n.word 0x10400007\n.word 0x32A22000\n.word 0x1A000005\n.word 0x00000000\n.word 0x2610FFFF\n.word 0x0C00C352\n.word 0x24040001\n.word 0x32A22000\n.globl .L801E61D8\n.L801E61D8:\n.word 0x10400023\n.word 0xA2300042\n.word 0x92220051\n.word 0x00000000\n.word 0x10400013\n.word 0x24100001\n.word 0x9222004F\n.word 0x00000000\n.word 0x14500018\n.word 0x240200FF\n.word 0x92230050\n.word 0x00000000\n.word 0x1062000F\n.word 0x00000000\n.word 0x9622002A\n.word 0x00000000\n.word 0x00621007\n.word 0x30420001\n.word 0x10400009\n.word 0x00000000\n.word 0x92220040\n.word 0x00000000\n.word 0x14400005\n.word 0x00000000\n.globl .L801E6238\n.L801E6238:\n.word 0x0C00C352\n.word 0x24040005\n.word 0x0807989B\n.word 0x02202021\n.globl .L801E6248\n.L801E6248:\n.word 0x0C00C352\n.word 0x24040001\n.word 0x24020001\n.word 0x0807989A\n.word 0xA2220041\n.globl .L801E625C\n.L801E625C:\n.word 0x0C00C352\n.word 0x24040001\n.word 0xA2300041\n.globl .L801E6268\n.L801E6268:\n.word 0x02202021\n.globl .L801E626C\n.L801E626C:\n.word 0x0C07963B\n.word 0x00002821\n.word 0x9222004F\n.word 0x00000000\n.word 0x10400003\n.word 0x02202021\n.word 0x0C079600\n.word 0x00002821\n.globl .L801E628C\n.L801E628C:\n.word 0x02202021\n.word 0x0C079600\n.word 0x24050001\n.word 0x32A20040\n.word 0x10400043\n.word 0x32A20080\n.word 0x0C07966B\n.word 0x02202021\n.word 0x00408021\n.word 0x92230040\n.word 0x24020001\n.word 0x1462000D\n.word 0x240200FF\n.word 0x12020046\n.word 0x00000000\n.word 0x92220050\n.word 0x00000000\n.word 0x14500007\n.word 0x00000000\n.word 0x9222004F\n.word 0x00000000\n.word 0x10400026\n.word 0x00000000\n.word 0x080798F7\n.word 0x00000000\n.globl .L801E62F0\n.L801E62F0:\n.word 0x9222004F\n.word 0x00000000\n.word 0x10400020\n.word 0x00000000\n.word 0x92220040\n.word 0x00000000\n.word 0x1440000A\n.word 0x02202021\n.word 0x92250050\n.word 0x0C079682\n.word 0x02003021\n.word 0x1040002F\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x08079A08\n.word 0xA220004F\n.globl .L801E6334\n.L801E6334:\n.word 0x92240050\n.word 0x0C07973A\n.word 0x02002821\n.word 0x240300FF\n.word 0x14430008\n.word 0x00000000\n.word 0x0C00C35E\n.word 0x24040011\n.word 0x92240050\n.word 0x0C079779\n.word 0x02002821\n.word 0x08079A08\n.word 0xA220004F\n.globl .L801E6368\n.L801E6368:\n.word 0x0C00C352\n.word 0x24040002\n.word 0x2402000F\n.word 0x08079A08\n.word 0xA6820000\n.globl .L801E637C\n.L801E637C:\n.word 0x0C00C352\n.word 0x24040002\n.word 0x92230042\n.word 0x92240043\n.word 0x92250041\n.word 0x24020001\n.word 0xA2300050\n.word 0xA222004F\n.word 0xA6230034\n.word 0xA6240032\n.word 0x08079A08\n.word 0xA6250036\n.globl .L801E63AC\n.L801E63AC:\n.word 0x1040000F\n.word 0x32A20010\n.word 0x0C07966B\n.word 0x02202021\n.word 0x240300FF\n.word 0x10430006\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x24020003\n.word 0x08079A08\n.word 0xA6820000\n.globl .L801E63DC\n.L801E63DC:\n.word 0x0C00C352\n.word 0x24040005\n.word 0x08079A08\n.word 0x00000000\n.globl .L801E63EC\n.L801E63EC:\n.word 0x1040010C\n.word 0x00000000\n.word 0x9222004F\n.word 0x00000000\n.word 0x1440001B\n.word 0x00000000\n.word 0x92220040\n.word 0x00000000\n.word 0x14400017\n.word 0x24050001\n.word 0x00002021\n.word 0x240700FF\n.word 0x3C028007\n.word 0x24467378\n.word 0x02241021\n.globl .L801E6428\n.L801E6428:\n.word 0x90430044\n.word 0x00000000\n.word 0x106700DB\n.word 0x00031080\n.word 0x00431021\n.word 0x00021080\n.word 0x00431023\n.word 0x000210C0\n.word 0x00461021\n.word 0x94420526\n.word 0x24840001\n.word 0x00A22824\n.word 0x28820003\n.word 0x1440FFF2\n.word 0x02241021\n.word 0x14A000CE\n.word 0x00000000\n.globl .L801E646C\n.L801E646C:\n.word 0x0C00C352\n.word 0x24040003\n.word 0x9222004F\n.word 0x00000000\n.word 0x14400003\n.word 0x2402000B\n.word 0x08079A08\n.word 0xA6820000\n.globl .L801E648C\n.L801E648C:\n.word 0x92220034\n.word 0x92230032\n.word 0x92240036\n.word 0xA220004F\n.word 0xA2220042\n.word 0xA2230043\n.word 0x08079A08\n.word 0xA2240041\n.globl .L801E64AC\n.L801E64AC:\n.word 0x24020003\n.word 0xA620003C\n.word 0xA6820000\n.globl .L801E64B8\n.L801E64B8:\n.word 0x9622003A\n.word 0x00000000\n.word 0x2442FE00\n.word 0xA622003A\n.word 0x3042FFFF\n.word 0x1440004C\n.word 0x02202021\n.word 0x0C07966B\n.word 0xA620003A\n.word 0x00402021\n.word 0x3C05801F\n.word 0x0C07D4DF\n.word 0x24A59548\n.word 0x0807997F\n.word 0x24020005\n.globl .L801E64F4\n.L801E64F4:\n.word 0x9622003C\n.word 0x00000000\n.word 0x24420200\n.word 0xA622003C\n.word 0x3042FFFF\n.word 0x2C421000\n.word 0x14400004\n.word 0x24021000\n.word 0xA622003C\n.word 0x24020006\n.word 0xA6820000\n.globl .L801E6520\n.L801E6520:\n.word 0x86240026\n.word 0x0C07C252\n.word 0x00000000\n.word 0x02202021\n.word 0x08079A06\n.word 0x00002821\n.globl .L801E6538\n.L801E6538:\n.word 0x24020007\n.word 0xA6820000\n.globl .L801E6540\n.L801E6540:\n.word 0x32A20010\n.word 0x10400003\n.word 0x00001821\n.word 0x08079958\n.word 0x24040003\n.globl .L801E6554\n.L801E6554:\n.word 0x32A200C0\n.word 0x10400004\n.word 0x24040002\n.globl .L801E6560\n.L801E6560:\n.word 0x0C00C352\n.word 0x00000000\n.word 0x24030001\n.globl .L801E656C\n.L801E656C:\n.word 0x10600002\n.word 0x24020008\n.word 0xA6820000\n.globl .L801E6578\n.L801E6578:\n.word 0x86240026\n.word 0x0C07C252\n.word 0x00000000\n.word 0x02202021\n.word 0x08079A06\n.word 0x00002821\n.globl .L801E6590\n.L801E6590:\n.word 0x24020009\n.word 0xA6820000\n.globl .L801E6598\n.L801E6598:\n.word 0x9622003C\n.word 0x00000000\n.word 0x2442FE00\n.word 0xA622003C\n.word 0x3042FFFF\n.word 0x14400003\n.word 0x2402000A\n.word 0xA620003C\n.word 0xA6820000\n.globl .L801E65BC\n.L801E65BC:\n.word 0x86240026\n.word 0x0C07C252\n.word 0x00000000\n.word 0x02202021\n.word 0x08079A06\n.word 0x00002821\n.globl .L801E65D4\n.L801E65D4:\n.word 0x9622003A\n.word 0x00000000\n.word 0x24420200\n.word 0xA622003A\n.word 0x3042FFFF\n.word 0x2C421000\n.word 0x14400004\n.word 0x24021000\n.word 0xA622003A\n.word 0x24020002\n.globl .L801E65FC\n.L801E65FC:\n.word 0xA6820000\n.globl .L801E6600\n.L801E6600:\n.word 0x86240026\n.word 0x0C07C252\n.word 0x00000000\n.word 0x02202021\n.word 0x0C07963B\n.word 0x00002821\n.word 0x9624003A\n.word 0x0C07C252\n.word 0x00000000\n.word 0x9222004F\n.word 0x00000000\n.word 0x10400003\n.word 0x02202021\n.word 0x0C079600\n.word 0x00002821\n.globl .L801E663C\n.L801E663C:\n.word 0x02202021\n.globl .L801E6640\n.L801E6640:\n.word 0x0C079600\n.word 0x24050001\n.word 0x08079A08\n.word 0x00000000\n.globl .L801E6650\n.L801E6650:\n.word 0x08079A03\n.word 0x2402000C\n.globl .L801E6658\n.L801E6658:\n.word 0x96250038\n.word 0x92260040\n.word 0x0C07DDB8\n.word 0x02602021\n.word 0xA2220040\n.word 0x92240040\n.word 0x0C079660\n.word 0x24840002\n.word 0x02202021\n.word 0x24050001\n.word 0x0C07963B\n.word 0xAE220020\n.word 0x32A20040\n.word 0x10400005\n.word 0x32A20010\n.word 0x0C00C352\n.word 0x24040002\n.word 0x080799E1\n.word 0x24020002\n.globl .L801E66A4\n.L801E66A4:\n.word 0x1040005E\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040003\n.word 0x24020011\n.word 0x08079A08\n.word 0xA6820000\n.globl .L801E66C0\n.L801E66C0:\n.word 0x24020001\n.word 0xA222003E\n.word 0x2402000E\n.word 0xA6820000\n.globl .L801E66D0\n.L801E66D0:\n.word 0x32A20050\n.word 0x10400052\n.word 0x02A02021\n.word 0x0C07DEFB\n.word 0xA220003E\n.word 0x080799E1\n.word 0x24020002\n.globl .L801E66EC\n.L801E66EC:\n.word 0x2404003A\n.word 0x24020001\n.word 0x0C07DABF\n.word 0xA222003F\n.word 0x00402021\n.word 0x00002821\n.word 0x00A03021\n.word 0x0C07DC52\n.word 0x24070058\n.word 0x24020010\n.word 0xA6820000\n.globl .L801E6718\n.L801E6718:\n.word 0x02602021\n.word 0x9226003F\n.word 0x0C07D9DA\n.word 0x24050002\n.word 0x00401821\n.word 0x32A20040\n.word 0x10400016\n.word 0xA223003F\n.word 0x306200FF\n.word 0x10400005\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x080799DF\n.word 0x240200FF\n.globl .L801E6754\n.L801E6754:\n.word 0x0C07966B\n.word 0x02202021\n.word 0x24040011\n.word 0x0C00C35E\n.word 0x00408021\n.word 0x92240050\n.word 0x0C079779\n.word 0x02002821\n.word 0xA220004F\n.word 0x240200FF\n.globl .L801E677C\n.L801E677C:\n.word 0xA222003F\n.word 0x24020002\n.globl .L801E6784\n.L801E6784:\n.word 0x08079A08\n.word 0xA6820000\n.globl .L801E678C\n.L801E678C:\n.word 0x9224003F\n.word 0x0C07DBE2\n.word 0x00000000\n.word 0x08079A08\n.word 0x00000000\n.globl .L801E67A0\n.L801E67A0:\n.word 0x0C00C352\n.word 0x24040005\n.word 0x2402000D\n.word 0x08079A08\n.word 0xA6820000\n.globl .L801E67B4\n.L801E67B4:\n.word 0x24020012\n.word 0xA6820000\n.globl .L801E67BC\n.L801E67BC:\n.word 0x96220026\n.word 0x00000000\n.word 0x2442FF00\n.word 0xA6220026\n.word 0x00021400\n.word 0x1C400010\n.word 0x02202021\n.word 0x96230038\n.word 0x24020003\n.word 0x14620005\n.word 0xA6200026\n.word 0x0C079783\n.word 0x02202021\n.word 0x0C008E22\n.word 0x00000000\n.globl .L801E67F8\n.L801E67F8:\n.word 0x0C07C63F\n.word 0x02202021\n.word 0x0C07C2EC\n.word 0x00000000\n.word 0x24020002\n.globl .L801E680C\n.L801E680C:\n.word 0xA6820000\n.word 0x02202021\n.globl .L801E6814\n.L801E6814:\n.word 0x24050001\n.globl .L801E6818\n.L801E6818:\n.word 0x0C07963B\n.word 0x00000000\n.globl .L801E6820\n.L801E6820:\n.word 0x0C07BFEE\n.word 0x00000000\n.word 0x24030001\n.word 0x1043000A\n.word 0x00000000\n.word 0x0C07BFEE\n.word 0x00000000\n.word 0x2403001D\n.word 0x10430005\n.word 0x3C02801F\n.word 0x90429540\n.word 0x00000000\n.word 0x10400004\n.word 0x00000000\n.globl .L801E6858\n.L801E6858:\n.word 0x86240026\n.word 0x0C07C76C\n.word 0x00000000\n.globl .L801E6864\n.L801E6864:\n.word 0x86240026\n.word 0x0C07C252\n.word 0x00000000\n.word 0x8FBF0028\n.word 0x8FB50024\n.word 0x8FB40020\n.word 0x8FB3001C\n.word 0x8FB20018\n.word 0x8FB10014\n.word 0x8FB00010\n.word 0x27BD0030\n.word 0x03E00008\n.word 0x00000000\n.size func_801E5F94, . - func_801E5F94\n.end func_801E5F94");

__asm__(".globl func_801E6898\nfunc_801E6898:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20028\n\t.word 0x00A09021\n\t.word 0xAFBF002C\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x94830038\n\t.word 0x02402021\n\t.word 0x00C02821\n\t.word 0x24F10018\n\t.word 0x2626001A\n\t.word 0x8FB00040\n\t.word 0x24020004\n\t.word 0xAFA20010\n\t.word 0x3C02801F\n\t.word 0x24429528\n\t.word 0xAFA20014\n\t.word 0x2610000A\n\t.word 0x26070006\n\t.word 0x0C07D68E\n\t.word 0xAFA30018\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x8C473848\n\t.word 0x3C028020\n\t.word 0x2443AB00\n\t.word 0xA0600010\n\t.word 0xA0600011\n\t.word 0xA451AB00\n\t.word 0x240200F4\n\t.word 0xA4620004\n\t.word 0x24020012\n\t.word 0xA4700002\n\t.word 0x0C07BE6B\n\t.word 0xA4620006\n\t.word 0x8FBF002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E6948\nfunc_801E6948:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C830020\n\t.word 0x02402021\n\t.word 0x00C02821\n\t.word 0x00E08021\n\t.word 0x26060028\n\t.word 0x8FB10038\n\t.word 0x24020007\n\t.word 0xAFA20014\n\t.word 0x26270026\n\t.word 0x0C07C3FB\n\t.word 0xAFA30010\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x3C088020\n\t.word 0x2503AB00\n\t.word 0x8C473848\n\t.word 0x24020055\n\t.word 0x2610001E\n\t.word 0x2631001D\n\t.word 0xA0620010\n\t.word 0x24020144\n\t.word 0xA0600011\n\t.word 0xA510AB00\n\t.word 0xA4620004\n\t.word 0x2402001A\n\t.word 0xA4710002\n\t.word 0x0C07BE6B\n\t.word 0xA4620006\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E69F4\nfunc_801E69F4:\n\t.word 0x27BDFFD8\n\t.word 0x00A04821\n\t.word 0x00C02821\n\t.word 0x8FA8003C\n\t.word 0xAFBF0020\n\t.word 0x00882021\n\t.word 0x90840044\n\t.word 0x240200FF\n\t.word 0x1082001D\n\t.word 0x00E03021\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00021080\n\t.word 0x00441023\n\t.word 0x000210C0\n\t.word 0x3C038007\n\t.word 0x24637808\n\t.word 0x00431021\n\t.word 0x00041940\n\t.word 0xAFA20010\n\t.word 0x3C028020\n\t.word 0x2442ABC8\n\t.word 0x00621821\n\t.word 0x00083840\n\t.word 0x00E83821\n\t.word 0x000738C0\n\t.word 0x00E83821\n\t.word 0x00073840\n\t.word 0x01202021\n\t.word 0x8FA20038\n\t.word 0x24C6FFE0\n\t.word 0xAFA30014\n\t.word 0xAFA00018\n\t.word 0x2442FFCF\n\t.word 0x0C07D929\n\t.word 0x00473821\n\t.word 0x08079AA4\n\t.word 0x00000000\n\t.word 0x00A01021\n\t.word 0x8FBF0020\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E6AA0\nfunc_801E6AA0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB20020\n\t.word 0x8FB20048\n\t.word 0x3C028020\n\t.word 0xAFB30024\n\t.word 0x2453AB00\n\t.word 0xAFB1001C\n\t.word 0x24F10018\n\t.word 0xAFB00018\n\t.word 0x00008021\n\t.word 0xAFBF0030\n\t.word 0x26520038\n\t.word 0x02A02021\n\t.word 0x02802821\n\t.word 0x02203821\n\t.word 0xAFB20010\n\t.word 0x0C079A7D\n\t.word 0xAFB00014\n\t.word 0x00403021\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF7\n\t.word 0x02A02021\n\t.word 0x02802021\n\t.word 0x00C02821\n\t.word 0x3C028008\n\t.word 0x24061000\n\t.word 0x8C473848\n\t.word 0x240200A8\n\t.word 0xA6620004\n\t.word 0x240200A0\n\t.word 0xA2600010\n\t.word 0xA2600011\n\t.word 0xA6710000\n\t.word 0xA6720002\n\t.word 0x0C07BE6B\n\t.word 0xA6620006\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E6B6C\nfunc_801E6B6C:\n\t.word 0x27BDFFE0\n\t.word 0x3C0B8008\n\t.word 0x8FAA0034\n\t.word 0x240300FF\n\t.word 0xAFBF0018\n\t.word 0x008A1021\n\t.word 0x90490047\n\t.word 0x8D683848\n\t.word 0x11230032\n\t.word 0x00C01021\n\t.word 0x9482002A\n\t.word 0x00000000\n\t.word 0x01221007\n\t.word 0x30420001\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x90820040\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C02007F\n\t.word 0x00084042\n\t.word 0x34427F7F\n\t.word 0x01024024\n\t.word 0x8D623848\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x01024025\n\t.word 0x05410002\n\t.word 0x01401821\n\t.word 0x25430003\n\t.word 0x00032083\n\t.word 0x00041880\n\t.word 0x01431823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x2442000A\n\t.word 0x00E23821\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x3C048007\n\t.word 0x24847378\n\t.word 0x00091080\n\t.word 0x00491021\n\t.word 0x00021080\n\t.word 0x00491023\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x90440498\n\t.word 0x8FA20030\n\t.word 0x2463000A\n\t.word 0xAFA80014\n\t.word 0x00431021\n\t.word 0x0C07D8F7\n\t.word 0xAFA20010\n\t.word 0x8FBF0018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E6C68\nfunc_801E6C68:\n\t.word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB20020\n\t.word 0x8FB20048\n\t.word 0x3C028020\n\t.word 0xAFB30024\n\t.word 0x2453AB00\n\t.word 0xAFB1001C\n\t.word 0x24F100C0\n\t.word 0xAFB00018\n\t.word 0x00008021\n\t.word 0xAFBF0030\n\t.word 0x26520038\n\t.word 0x02A02021\n\t.word 0x02802821\n\t.word 0x02203821\n\t.word 0xAFB20010\n\t.word 0x0C079ADB\n\t.word 0xAFB00014\n\t.word 0x00403021\n\t.word 0x26100001\n\t.word 0x2A020008\n\t.word 0x1440FFF7\n\t.word 0x02A02021\n\t.word 0x02802021\n\t.word 0x00C02821\n\t.word 0x3C028008\n\t.word 0x24061000\n\t.word 0x8C473848\n\t.word 0x240200AA\n\t.word 0xA6620004\n\t.word 0x24020078\n\t.word 0xA2600010\n\t.word 0xA2600011\n\t.word 0xA6710000\n\t.word 0xA6720002\n\t.word 0x0C07BE6B\n\t.word 0xA6620006\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Render a text label with color and position using drawNumberMenuTint.
 *
 * Calls func_801F6AFC(0x12) for font, func_801F0FEC to render text,
 * then drawNumberMenuTint to combine color/position.
 *
 * @param a0 Color/attribute value.
 * @param a1 Render context pointer.
 * @param a2 X position base.
 * @param a3 Y position base.
 * @param stackArg0 Width parameter.
 * @param stackArg1 Height parameter.
 */
__asm__(".globl func_801E6D34\nfunc_801E6D34:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x8FB20048\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFB1001C\n\t.word 0x00E08821\n\t.word 0xAFB40028\n\t.word 0x8FB4004C\n\t.word 0xAFBF0030\n\t.word 0x0C07DABF\n\t.word 0x24040012\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0xAFA20010\n\t.word 0x02403821\n\t.word 0x0C07C3FB\n\t.word 0xAFB40014\n\t.word 0x26310033\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x00129400\n\t.word 0x3231FFFF\n\t.word 0x02513025\n\t.word 0x02A03821\n\t.word 0x0C00CCB1\n\t.word 0xAFB40010\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E6DDC\nfunc_801E6DDC:\n\t.word 0x27BDFFB8\n\t.word 0xAFB60038\n\t.word 0x8FB60058\n\t.word 0xAFBE0040\n\t.word 0x00A0F021\n\t.word 0xAFB20028\n\t.word 0x00C09021\n\t.word 0xAFB50034\n\t.word 0x00E0A821\n\t.word 0xAFBF0044\n\t.word 0xAFB7003C\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB10024\n\t.word 0x0C07966B\n\t.word 0xAFB00020\n\t.word 0x26B500C0\n\t.word 0x00401821\n\t.word 0x3C088020\n\t.word 0x2517AB00\n\t.word 0x240200FF\n\t.word 0x1062002C\n\t.word 0x26D600B0\n\t.word 0x26B30008\n\t.word 0x26D40008\n\t.word 0x00038940\n\t.word 0x3C028020\n\t.word 0x2442ABC8\n\t.word 0x02228821\n\t.word 0x00038080\n\t.word 0x02038021\n\t.word 0x00108080\n\t.word 0x02038023\n\t.word 0x001080C0\n\t.word 0x3C028007\n\t.word 0x24427808\n\t.word 0x9624000E\n\t.word 0x0C07CFED\n\t.word 0x02028021\n\t.word 0x92040008\n\t.word 0x0C008393\n\t.word 0x00408021\n\t.word 0x00402021\n\t.word 0x03C02821\n\t.word 0x02403021\n\t.word 0x02603821\n\t.word 0xAFB40010\n\t.word 0x0C07CE65\n\t.word 0xAFB00014\n\t.word 0x03C02821\n\t.word 0x00403021\n\t.word 0x9224000C\n\t.word 0x26A70072\n\t.word 0xAFB40010\n\t.word 0x0C079B4D\n\t.word 0xAFB00014\n\t.word 0x26D40018\n\t.word 0x03C03021\n\t.word 0x86240008\n\t.word 0x8625000A\n\t.word 0x00403821\n\t.word 0xAFB30010\n\t.word 0xAFB40014\n\t.word 0x0C07CF38\n\t.word 0xAFB00018\n\t.word 0x00409021\n\t.word 0x03C02021\n\t.word 0x02402821\n\t.word 0x3C028008\n\t.word 0x24061000\n\t.word 0x3C088020\n\t.word 0x8C473848\n\t.word 0x240200AA\n\t.word 0xA2E00010\n\t.word 0xA2E00011\n\t.word 0xA515AB00\n\t.word 0xA6E20004\n\t.word 0x24020028\n\t.word 0xA6F60002\n\t.word 0x0C07BE6B\n\t.word 0xA6E20006\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E6F54\nfunc_801E6F54:\n\t.word 0x27BDFFC0\n\t.word 0x3C028008\n\t.word 0xAFBE0038\n\t.word 0x8C5E3848\n\t.word 0xAFB20020\n\t.word 0x8FB20050\n\t.word 0xAFB1001C\n\t.word 0x00A08821\n\t.word 0xAFB40028\n\t.word 0x24D400C8\n\t.word 0xAFB70034\n\t.word 0x24F70098\n\t.word 0xAFB60030\n\t.word 0x0000B021\n\t.word 0xAFB5002C\n\t.word 0x24150007\n\t.word 0xAFBF003C\n\t.word 0xAFB30024\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0x92530016\n\t.word 0x00000000\n\t.word 0x12600015\n\t.word 0x02202821\n\t.word 0x2687000A\n\t.word 0x02F58021\n\t.word 0x8FA40040\n\t.word 0x92460017\n\t.word 0x2602FFFE\n\t.word 0xAFA20010\n\t.word 0x0C00BFCD\n\t.word 0xAFBE0014\n\t.word 0x00408821\n\t.word 0x0C008268\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26860018\n\t.word 0x02003821\n\t.word 0x8FA40040\n\t.word 0x24030007\n\t.word 0xAFA20010\n\t.word 0x0C07C3FB\n\t.word 0xAFA30014\n\t.word 0x00408821\n\t.word 0x26B5000D\n\t.word 0x26D60001\n\t.word 0x2AC20004\n\t.word 0x1440FFE4\n\t.word 0x26520002\n\t.word 0x02202821\n\t.word 0x24061000\n\t.word 0x03C03821\n\t.word 0x2402005E\n\t.word 0x3C038020\n\t.word 0x8FA40040\n\t.word 0x2463AB00\n\t.word 0xA0620010\n\t.word 0x2402009A\n\t.word 0xA4620004\n\t.word 0x24020040\n\t.word 0xA0600011\n\t.word 0xA4740000\n\t.word 0xA4770002\n\t.word 0x0C07BE6B\n\t.word 0xA4620006\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E708C\nfunc_801E708C:\n\t.word 0x27BDFFC0\n\t.word 0xAFB70034\n\t.word 0x97B70050\n\t.word 0xAFBE0038\n\t.word 0x0080F021\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB60030\n\t.word 0x24D6001E\n\t.word 0xAFB5002C\n\t.word 0x24F50078\n\t.word 0xAFB00018\n\t.word 0x00008021\n\t.word 0xAFBF003C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x02171007\n\t.word 0x30420001\n\t.word 0x1040001F\n\t.word 0x02002021\n\t.word 0x001037C2\n\t.word 0x02063021\n\t.word 0x00063043\n\t.word 0x00061840\n\t.word 0x02032823\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x00022900\n\t.word 0x00451021\n\t.word 0x02C29821\n\t.word 0x00661821\n\t.word 0x00031880\n\t.word 0x00661823\n\t.word 0x24630006\n\t.word 0x0C07C890\n\t.word 0x02A39021\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x24110007\n\t.word 0x24110001\n\t.word 0x0C008302\n\t.word 0x26040040\n\t.word 0x03C02021\n\t.word 0x02802821\n\t.word 0x02603021\n\t.word 0x02403821\n\t.word 0xAFA20010\n\t.word 0x0C00BA37\n\t.word 0xAFB10014\n\t.word 0x0040A021\n\t.word 0x26100001\n\t.word 0x2A020010\n\t.word 0x1440FFDC\n\t.word 0x02171007\n\t.word 0x02801021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E71A0\nfunc_801E71A0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB40030\n\t.word 0x0080A021\n\t.word 0xAFB20028\n\t.word 0x00C09021\n\t.word 0xAFB3002C\n\t.word 0x00E09821\n\t.word 0xAFB10024\n\t.word 0x8FB10048\n\t.word 0x24020001\n\t.word 0xAFA20018\n\t.word 0x3C028007\n\t.word 0x24427808\n\t.word 0xAFBF0034\n\t.word 0xAFB00020\n\t.word 0x00118080\n\t.word 0x02118021\n\t.word 0x00108080\n\t.word 0x02118023\n\t.word 0x001080C0\n\t.word 0x02028021\n\t.word 0x00118940\n\t.word 0x3C028020\n\t.word 0x2442ABC8\n\t.word 0x02228821\n\t.word 0xAFB00010\n\t.word 0x0C07D929\n\t.word 0xAFB10014\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x264600D0\n\t.word 0x9622000E\n\t.word 0x26670039\n\t.word 0x0C07D88D\n\t.word 0xAFA20010\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x2646010E\n\t.word 0x26670038\n\t.word 0x0C07D817\n\t.word 0xAFB10010\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02403021\n\t.word 0x3C02801F\n\t.word 0x90429702\n\t.word 0x02603821\n\t.word 0x0C07D9AC\n\t.word 0xAFA20010\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02403021\n\t.word 0x02603821\n\t.word 0x0C079BD5\n\t.word 0xAFB10010\n\t.word 0x02802021\n\t.word 0x00402821\n\t.word 0x02403021\n\t.word 0x96020058\n\t.word 0x02603821\n\t.word 0x0C079C23\n\t.word 0xAFA20010\n\t.word 0x8FBF0034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Render party member display with position and graphics lookup.
 *
 * Calls func_801E5954(7) to get a graphics source, then calls func_801F4274
 * with position parameters, the graphics result, and fixed size constants.
 *
 * @param a0 Unused
 * @param a1 X position
 * @param a2 Y position
 */
void func_801E72BC(s32 a0, s32 a1, s32 a2) {
    s32 result = func_801E5954(7);

    func_801F4274(a1, a2, result, 0xC0, 0x6B, 0x1000);
}

__asm__(".globl func_801E7318\nfunc_801E7318:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x00808821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFBF0028\n\t.word 0x0C07C6BF\n\t.word 0xAFB20020\n\t.word 0x86240026\n\t.word 0x0C00B9F1\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x02602821\n\t.word 0x02003021\n\t.word 0x00003821\n\t.word 0x0C079A26\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x02602821\n\t.word 0x00403021\n\t.word 0x00003821\n\t.word 0x0C079A52\n\t.word 0xAFA00010\n\t.word 0x00408021\n\t.word 0x9222003E\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x02202021\n\t.word 0x02602821\n\t.word 0x0C079CAF\n\t.word 0x02003021\n\t.word 0x00408021\n\t.word 0x9223003F\n\t.word 0x240200FF\n\t.word 0x10620006\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x24060001\n\t.word 0x0C07DBF9\n\t.word 0x24071000\n\t.word 0x00408021\n\t.word 0x9622003A\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x00000000\n\t.word 0x86230026\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.word 0x0C00B9F1\n\t.word 0x00032303\n\t.word 0x02202021\n\t.word 0x02602821\n\t.word 0x02003021\n\t.word 0x00003821\n\t.word 0x0C079AA8\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x02602821\n\t.word 0x00403021\n\t.word 0x00003821\n\t.word 0x0C079B1A\n\t.word 0xAFA00010\n\t.word 0x02202021\n\t.word 0x02602821\n\t.word 0x00403021\n\t.word 0x00003821\n\t.word 0x0C079B77\n\t.word 0xAFA00010\n\t.word 0x00408021\n\t.word 0x9622003C\n\t.word 0x00000000\n\t.word 0x10400018\n\t.word 0x00000000\n\t.word 0x0C07966B\n\t.word 0x02202021\n\t.word 0x00409021\n\t.word 0x240200FF\n\t.word 0x12420012\n\t.word 0x00000000\n\t.word 0x9623003C\n\t.word 0x86220026\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.word 0x0C00B9F1\n\t.word 0x00032303\n\t.word 0xAFB20010\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x00003021\n\t.word 0x0C079C68\n\t.word 0x00C03821\n\t.word 0x00408021\n\t.word 0x0C07C6C4\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Build bitmask of characters with specific status flag.
 *
 * For each of 8 character slots, checks if the input bitmask has the
 * character's bit set AND the character's status halfword at g_gameState.chars
 * (stride 152) has bit 2 set. Returns a combined bitmask.
 *
 * @param a0 Input character bitmask.
 * @return Filtered bitmask of characters matching the criteria.
 */
s32 func_801E74DC(s32 arg0) {
    s32 i;
    s32 bit;
    s32 result;
    CharacterData* charData;
    
    charData = g_gameState.chars;
    result = 0;
    
    for (i = 0; i < 8; i++) {
        bit = 1 << i;
        if ((arg0 & bit) && (charData->exists & 4)) {
            result |= bit;
        }
        
        charData++;
    } 
    
    return result;
}

/**
 * @brief Build bitmask of characters with alternate status flag.
 *
 * Same as func_801E74DC but checks bit 1 of the status halfword
 * instead of bit 2.
 *
 * @param a0 Input character bitmask.
 * @return Filtered bitmask of characters matching the criteria.
 */
s32 func_801E7530(s32 arg0) {
    s32 i;
    s32 bit;
    s32 result;
    CharacterData* charData;
    
    charData = g_gameState.chars;
    result = 0;
    
    for (i = 0; i < 8; i++) {
        bit = 1 << i;
        if ((arg0 & bit) && (charData->exists & 2)) {
            result |= bit;
        }
        
        charData++;
    } 
    
    return result;
}

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E7584);

/**
 * @brief Initialize party menu and conditionally reset cursor.
 *
 * Clears D_801E9540 flag, calls func_801EFFB8. If result is 1,
 * calls resetCardSlots(0) to reset cursor position. Then calls
 * func_801E7584 with the party context.
 *
 * @param a0 Party context pointer.
 */
void func_801E77AC(u8 *a0) {
    s32 result;
    D_801E9540 = 0;
    result = func_801EFFB8();
    if (result == 1) {
        resetCardSlots(0);
    }
    func_801E7584(a0);
}

/**
 * @brief Initialize party menu: set mode 0x35, configure display, enable flag.
 *
 * Sets up the party menu display by calling initialization functions,
 * configuring display areas, setting the active flag D_801E9540 to 1,
 * then entering the main party menu handler.
 *
 * @param a0 Menu context pointer
 */
void func_801E77F8(s32 a0) {

    func_801F1DBC(0x35);
    func_801E2ABC(a0);
    func_801F1210(0x801D1000, 0x801CD000);
    D_801E9540 = 1;
    func_801E7584(a0);
}

/**
 * @brief Render party stat with computed y-position from character lookup.
 *
 * @param a0 Render context pointer.
 * @param a1 Character slot index.
 */
void func_801E7854(s32 a0, s32 a1) {
    s32 ctx = a0;
    s32 slot = a1;
    s32 v0 = func_801F0028();
    v0 = getBitRank(v0, slot);
    func_801F0A34(ctx, 0, 0x36, v0 * 50 + 0x4C);
}

__asm__(".globl func_801E78BC\nfunc_801E78BC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00809021\n\t.word 0xAFB00010\n\t.word 0x00C08021\n\t.word 0xAFBF001C\n\t.word 0x14A00013\n\t.word 0xAFB10014\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x24E20003\n\t.word 0x00022083\n\t.word 0x00041880\n\t.word 0x00E31823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x245100D0\n\t.word 0x000410C0\n\t.word 0x00441023\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x08079E55\n\t.word 0x2447004E\n\t.word 0x0C07C00A\n\t.word 0x2411008E\n\t.word 0x00402021\n\t.word 0x0C00D6B9\n\t.word 0x02002821\n\t.word 0x00408021\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x000210C0\n\t.word 0x00501021\n\t.word 0x00021040\n\t.word 0x2447004C\n\t.word 0x32420002\n\t.word 0x10400003\n\t.word 0x32440001\n\t.word 0x2631FFFC\n\t.word 0x24E7FFFC\n\t.word 0x00002821\n\t.word 0x0C07C28D\n\t.word 0x02203021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Render party member stat label at computed position.
 *
 * @param a0 Render context pointer.
 * @param a1 Party context pointer.
 */
void func_801E7990(s32 a0, u8 *a1) {
    s32 ctx = a0;
    u8 *party = a1;
    s16 buf[36];
    func_801F5984(D_801E9530, buf, 4);
    func_801F0A34(ctx, 0, buf[party[0x2E]] + 0x32, 0xD);
}

/**
 * @brief Look up a party member attribute byte.
 *
 * If a1 is non-zero, returns the byte at a0[a2 + 0x38].
 * Otherwise returns the byte at a0[a3 + 0x3B].
 *
 * @param a0 Party data pointer.
 * @param a1 Attribute selector (0 = secondary, non-zero = primary).
 * @param a2 Primary attribute index.
 * @param a3 Secondary attribute index.
 * @return Attribute byte value.
 */
s32 func_801E79F8(u8 *a0, s32 a1, s32 a2, s32 a3) {
    if (a1 == 0) {
        return *(u8 *)((s32)a0 + a3 + 0x3B);
    }
    return *(u8 *)((s32)a0 + a2 + 0x38);
}

/**
 * @brief Call func_801E79F8 with party member attributes.
 *
 * If byte at a0+0x43 equals 3, passes attributes from offsets
 * 0x33, 0x37, 0x36. Otherwise passes from 0x32, 0x35, 0x34.
 *
 * @param a0 Party context pointer.
 */
void func_801E7A1C(u8 *a0) {
    if (a0[0x43] == 3) {
        func_801E79F8(a0, a0[0x33], a0[0x37], a0[0x36]);
    } else {
        func_801E79F8(a0, a0[0x32], a0[0x35], a0[0x34]);
    }
}

__asm__(".globl func_801E7A6C\nfunc_801E7A6C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB60028\n\t.word 0x0080B021\n\t.word 0x3C028007\n\t.word 0xAFB3001C\n\t.word 0x24537808\n\t.word 0xAFB10014\n\t.word 0x267108A8\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0x2663FB70\n\t.word 0xAFBF002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0x90620D22\n\t.word 0x240400FF\n\t.word 0xA2600008\n\t.word 0x34420001\n\t.word 0xA0620D22\n\t.word 0xA2240000\n\t.word 0x02031021\n\t.word 0x26100001\n\t.word 0xA0440AF4\n\t.word 0x2A020003\n\t.word 0x1440FFFA\n\t.word 0x26310001\n\t.word 0x3C028008\n\t.word 0x245180B0\n\t.word 0x00009021\n\t.word 0x02408021\n\t.word 0x241500FF\n\t.word 0x2634F2C8\n\t.word 0x0C07C00A\n\t.word 0x00000000\n\t.word 0x02021007\n\t.word 0x30420001\n\t.word 0x10400011\n\t.word 0x02D01021\n\t.word 0x90450038\n\t.word 0x00000000\n\t.word 0x10B5000D\n\t.word 0x02541021\n\t.word 0x26520001\n\t.word 0x00051880\n\t.word 0x00651821\n\t.word 0x00031880\n\t.word 0x00651823\n\t.word 0x000318C0\n\t.word 0x00731821\n\t.word 0x26040008\n\t.word 0xA0640008\n\t.word 0xA0450AF4\n\t.word 0xA2240000\n\t.word 0x26310001\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFE7\n\t.word 0x3C028007\n\t.word 0x24427378\n\t.word 0x90430AF4\n\t.word 0x90440AF5\n\t.word 0xA0430AF5\n\t.word 0x0C00DB1D\n\t.word 0xA0440AF4\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".section .rodata\n.globl jtbl_801E94C8\njtbl_801E94C8:\n.word .L801E7C00\n.word .L801E7C14\n.word .L801E7C58\n.word .L801E7C68\n.word .L801E7F50\n.word .L801E7F78\n.word .L801E8200\n.word .L801E8210\n.word .L801E83A4\n.word .L801E83B0\n.word .L801E8434\n.word .L801E8444\n.word .L801E8464\n.word .L801E8490\n.word .L801E8558\n.word .L801E8564\n.word .L801E8638\n.word .L801E867C\n.word .L801E8684\n.word .L801E86D0\n.word .L801E86D8\n.word .L801E8710\n.word .L801E880C\n.word .L801E8814\n.section .text\n.globl func_801E7B9C\n.type func_801E7B9C, @function\nfunc_801E7B9C:\n.ent func_801E7B9C\n.word 0x27BDFFD0\n.word 0xAFB20018\n.word 0x00809021\n.word 0x3C028020\n.word 0x2442AB00\n.word 0xAFB40020\n.word 0xAFBF0028\n.word 0xAFB50024\n.word 0xAFB3001C\n.word 0xAFB10014\n.word 0xAFB00010\n.word 0x96440010\n.word 0x9453001A\n.word 0x9455001C\n.word 0x2C830018\n.word 0x10600321\n.word 0x26540010\n.word 0x3C02801F\n.word 0x244294C8\n.word 0x00041880\n.word 0x00621821\n.word 0x8C620000\n.word 0x00000000\n.word 0x00400008\n.word 0x00000000\n.globl .L801E7C00\n.L801E7C00:\n.word 0x24020001\n.word 0xA2400043\n.word 0xA2400032\n.word 0x0807A218\n.word 0xA6820000\n.globl .L801E7C14\n.L801E7C14:\n.word 0x96420026\n.word 0x00000000\n.word 0x24420100\n.word 0xA6420026\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x14400005\n.word 0x00002021\n.word 0x24021000\n.word 0xA6420026\n.word 0x24020002\n.word 0xA6820000\n.globl .L801E7C48\n.L801E7C48:\n.word 0x0C079E64\n.word 0x02402821\n.word 0x0807A1FC\n.word 0x00000000\n.globl .L801E7C58\n.L801E7C58:\n.word 0x24020001\n.word 0xA2420043\n.word 0x24020003\n.word 0xA6820000\n.globl .L801E7C68\n.L801E7C68:\n.word 0x92420032\n.word 0x00000000\n.word 0x14400032\n.word 0x00000000\n.word 0x92420034\n.word 0x00000000\n.word 0x30500003\n.word 0x00028882\n.word 0x32A28000\n.word 0x10400008\n.word 0x32628000\n.word 0x16000006\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x24020001\n.word 0x08079F33\n.word 0xA2420032\n.globl .L801E7CB0\n.L801E7CB0:\n.word 0x10400007\n.word 0x32622000\n.word 0x1A000005\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x2610FFFF\n.globl .L801E7CCC\n.L801E7CCC:\n.word 0x32622000\n.globl .L801E7CD0\n.L801E7CD0:\n.word 0x10400006\n.word 0x2A020003\n.word 0x10400005\n.word 0x32621000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x26100001\n.globl .L801E7CEC\n.L801E7CEC:\n.word 0x32621000\n.globl .L801E7CF0\n.L801E7CF0:\n.word 0x10400007\n.word 0x32624000\n.word 0x1A200005\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x2631FFFF\n.word 0x32624000\n.globl .L801E7D10\n.L801E7D10:\n.word 0x10400007\n.word 0x00111080\n.word 0x1E200006\n.word 0x02021021\n.word 0x0C00C352\n.word 0x24040001\n.word 0x26310001\n.word 0x00111080\n.globl .L801E7D30\n.L801E7D30:\n.word 0x02021021\n.globl .L801E7D34\n.L801E7D34:\n.word 0x08079F6A\n.word 0xA2420034\n.globl .L801E7D3C\n.L801E7D3C:\n.word 0x0C07C00A\n.word 0x00000000\n.word 0x00408021\n.word 0x32624000\n.word 0x10400008\n.word 0x32621000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92450035\n.word 0x0C00D6CA\n.word 0x02002021\n.word 0xA2420035\n.word 0x32621000\n.globl .L801E7D70\n.L801E7D70:\n.word 0x10400008\n.word 0x32A22000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92450035\n.word 0x0C00D6DC\n.word 0x02002021\n.word 0xA2420035\n.word 0x32A22000\n.globl .L801E7D94\n.L801E7D94:\n.word 0x10400004\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0xA2400032\n.globl .L801E7DA8\n.L801E7DA8:\n.word 0x00002021\n.word 0x0C079E64\n.word 0x02402821\n.word 0x92450032\n.word 0x92460035\n.word 0x92470034\n.word 0x0C079E2F\n.word 0x24040001\n.word 0x32A20080\n.word 0x10400011\n.word 0x32A20040\n.word 0x0C079E87\n.word 0x02402021\n.word 0x240300FF\n.word 0x10430008\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x24020003\n.word 0xA6420016\n.word 0x2402000E\n.word 0x0807A218\n.word 0xA6820000\n.globl .L801E7E04\n.L801E7E04:\n.word 0x0C00C352\n.word 0x24040005\n.word 0x0807A218\n.word 0x00000000\n.globl .L801E7E14\n.L801E7E14:\n.word 0x10400024\n.word 0x32A20010\n.word 0x9242002E\n.word 0x00000000\n.word 0x1040000E\n.word 0x24020001\n.word 0x92450032\n.word 0x92460035\n.word 0x92470034\n.word 0x0C079E7E\n.word 0x02402021\n.word 0x240300FF\n.word 0x1043000E\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x24020004\n.word 0x08079FA9\n.word 0xA6820000\n.globl .L801E7E60\n.L801E7E60:\n.word 0x92430032\n.word 0x00000000\n.word 0x14620009\n.word 0x00000000\n.word 0x92420035\n.word 0x00000000\n.word 0x14400005\n.word 0x00000000\n.globl .L801E7E80\n.L801E7E80:\n.word 0x0C00C352\n.word 0x24040005\n.word 0x08079FAA\n.word 0x32A20010\n.globl .L801E7E90\n.L801E7E90:\n.word 0x0C00C352\n.word 0x24040002\n.word 0x24020006\n.word 0x0807A218\n.word 0xA6820000\n.globl .L801E7EA4\n.L801E7EA4:\n.word 0x32A20010\n.globl .L801E7EA8\n.L801E7EA8:\n.word 0x1040026D\n.word 0x00000000\n.word 0x0C07C00A\n.word 0x00000000\n.word 0x00403021\n.word 0x24050001\n.word 0x00002021\n.word 0x00A04021\n.word 0x3C028007\n.word 0x24477378\n.word 0x00881004\n.globl .L801E7ED4\n.L801E7ED4:\n.word 0x00C21024\n.word 0x1040000D\n.word 0x02441021\n.word 0x90430038\n.word 0x240200FF\n.word 0x1062000F\n.word 0x00031080\n.word 0x00431021\n.word 0x00021080\n.word 0x00431023\n.word 0x000210C0\n.word 0x00471021\n.word 0x94420526\n.word 0x00000000\n.word 0x00A22824\n.globl .L801E7F10\n.L801E7F10:\n.word 0x24840001\n.word 0x28820003\n.word 0x1440FFEE\n.word 0x00881004\n.word 0x10A00006\n.word 0x00000000\n.globl .L801E7F28\n.L801E7F28:\n.word 0x0C00C352\n.word 0x24040005\n.word 0x2402000A\n.word 0x0807A218\n.word 0xA6820000\n.globl .L801E7F3C\n.L801E7F3C:\n.word 0x0C00C352\n.word 0x24040003\n.word 0x24020008\n.word 0x0807A218\n.word 0xA6820000\n.globl .L801E7F50\n.L801E7F50:\n.word 0x92430032\n.word 0x92440034\n.word 0x92450035\n.word 0x24020003\n.word 0xA2420043\n.word 0x24020005\n.word 0xA2430033\n.word 0xA2440036\n.word 0xA2450037\n.word 0xA6820000\n.globl .L801E7F78\n.L801E7F78:\n.word 0x92420033\n.word 0x00000000\n.word 0x14400032\n.word 0x00000000\n.word 0x92420036\n.word 0x00000000\n.word 0x30500003\n.word 0x00028882\n.word 0x32A28000\n.word 0x10400008\n.word 0x32628000\n.word 0x16000006\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x24020001\n.word 0x08079FF7\n.word 0xA2420033\n.globl .L801E7FC0\n.L801E7FC0:\n.word 0x10400007\n.word 0x32622000\n.word 0x1A000005\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x2610FFFF\n.globl .L801E7FDC\n.L801E7FDC:\n.word 0x32622000\n.globl .L801E7FE0\n.L801E7FE0:\n.word 0x10400006\n.word 0x2A020003\n.word 0x10400005\n.word 0x32621000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x26100001\n.globl .L801E7FFC\n.L801E7FFC:\n.word 0x32621000\n.globl .L801E8000\n.L801E8000:\n.word 0x10400007\n.word 0x32624000\n.word 0x1A200005\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x2631FFFF\n.word 0x32624000\n.globl .L801E8020\n.L801E8020:\n.word 0x10400007\n.word 0x00111080\n.word 0x1E200006\n.word 0x02021021\n.word 0x0C00C352\n.word 0x24040001\n.word 0x26310001\n.word 0x00111080\n.globl .L801E8040\n.L801E8040:\n.word 0x02021021\n.globl .L801E8044\n.L801E8044:\n.word 0x0807A02E\n.word 0xA2420036\n.globl .L801E804C\n.L801E804C:\n.word 0x0C07C00A\n.word 0x00000000\n.word 0x00408021\n.word 0x32624000\n.word 0x10400008\n.word 0x32621000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92450037\n.word 0x0C00D6CA\n.word 0x02002021\n.word 0xA2420037\n.word 0x32621000\n.globl .L801E8080\n.L801E8080:\n.word 0x10400008\n.word 0x32A22000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92450037\n.word 0x0C00D6DC\n.word 0x02002021\n.word 0xA2420037\n.word 0x32A22000\n.globl .L801E80A4\n.L801E80A4:\n.word 0x10400004\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0xA2400033\n.globl .L801E80B8\n.L801E80B8:\n.word 0x00002021\n.word 0x0C079E64\n.word 0x02402821\n.word 0x92450032\n.word 0x92460035\n.word 0x92470034\n.word 0x0C079E2F\n.word 0x24040002\n.word 0x92450033\n.word 0x92460037\n.word 0x92470036\n.word 0x0C079E2F\n.word 0x24040001\n.word 0x32A20080\n.word 0x10400010\n.word 0x32A20040\n.word 0x0C079E87\n.word 0x02402021\n.word 0x240300FF\n.word 0x10430008\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x24020005\n.word 0xA6420016\n.word 0x2402000E\n.word 0x0807A04C\n.word 0xA6820000\n.globl .L801E8128\n.L801E8128:\n.word 0x0C00C352\n.word 0x24040005\n.globl .L801E8130\n.L801E8130:\n.word 0x32A20040\n.globl .L801E8134\n.L801E8134:\n.word 0x1040002E\n.word 0x32A20010\n.word 0x92450032\n.word 0x92460035\n.word 0x92470034\n.word 0x0C079E7E\n.word 0x02402021\n.word 0x02402021\n.word 0x92450033\n.word 0x92460037\n.word 0x92470036\n.word 0x0C079E7E\n.word 0x00408821\n.word 0x241300FF\n.word 0x12330005\n.word 0x00408021\n.word 0x12130003\n.word 0x00000000\n.word 0x16300005\n.word 0x02202021\n.globl .L801E8184\n.L801E8184:\n.word 0x0C00C352\n.word 0x24040005\n.word 0x0807A07C\n.word 0x32A20010\n.globl .L801E8194\n.L801E8194:\n.word 0x0C07973A\n.word 0x02002821\n.word 0x1453000F\n.word 0x00000000\n.word 0x0C00C35E\n.word 0x24040011\n.word 0x02202021\n.word 0x0C079779\n.word 0x02002821\n.word 0x92420033\n.word 0x92430037\n.word 0x92440036\n.word 0xA2420032\n.word 0x24020002\n.word 0xA2430035\n.word 0xA2440034\n.word 0x0807A218\n.word 0xA6820000\n.globl .L801E81DC\n.L801E81DC:\n.word 0x0C00C352\n.word 0x24040002\n.word 0x2402000C\n.word 0x0807A218\n.word 0xA6820000\n.globl .L801E81F0\n.L801E81F0:\n.word 0x1040019B\n.word 0x24040003\n.word 0x0807A100\n.word 0x00000000\n.globl .L801E8200\n.L801E8200:\n.word 0x24020002\n.word 0xA2420043\n.word 0x24020007\n.word 0xA6820000\n.globl .L801E8210\n.L801E8210:\n.word 0x0C07C00A\n.word 0x00000000\n.word 0x00408021\n.word 0x32624000\n.word 0x10400008\n.word 0x32621000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92450031\n.word 0x0C00D6CA\n.word 0x02002021\n.word 0xA2420031\n.word 0x32621000\n.globl .L801E8244\n.L801E8244:\n.word 0x10400007\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040001\n.word 0x92450031\n.word 0x0C00D6DC\n.word 0x02002021\n.word 0xA2420031\n.globl .L801E8264\n.L801E8264:\n.word 0x00002021\n.word 0x0C079E64\n.word 0x02402821\n.word 0x92450032\n.word 0x92460035\n.word 0x92470034\n.word 0x0C079E2F\n.word 0x00002021\n.word 0x92450031\n.word 0x0C079E15\n.word 0x24040001\n.word 0x32A20080\n.word 0x10400012\n.word 0x32A20040\n.word 0x92420031\n.word 0x00000000\n.word 0x02421021\n.word 0x90430038\n.word 0x240200FF\n.word 0x10620008\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x24020007\n.word 0xA6420016\n.word 0x2402000E\n.word 0x0807A0B7\n.word 0xA6820000\n.globl .L801E82D4\n.L801E82D4:\n.word 0x0C00C352\n.word 0x24040005\n.globl .L801E82DC\n.L801E82DC:\n.word 0x32A20040\n.globl .L801E82E0\n.L801E82E0:\n.word 0x1040002C\n.word 0x32A20010\n.word 0x0C00C352\n.word 0x24040002\n.word 0x92420031\n.word 0x00000000\n.word 0x14400005\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040005\n.word 0x0807A0E5\n.word 0x32A20010\n.globl .L801E8310\n.L801E8310:\n.word 0x0C00C352\n.word 0x24040002\n.word 0x92420032\n.word 0x00000000\n.word 0x1440000D\n.word 0x00000000\n.word 0x92430031\n.word 0x92420034\n.word 0x02431821\n.word 0x02421021\n.word 0x9042003B\n.word 0x90650038\n.word 0xA0620038\n.word 0x92420034\n.word 0x00000000\n.word 0x02421021\n.word 0x0807A0E2\n.word 0xA045003B\n.globl .L801E8358\n.L801E8358:\n.word 0x0C07C00A\n.word 0x00000000\n.word 0x92450035\n.word 0x0C00D6B9\n.word 0x00402021\n.word 0x02421021\n.word 0x92430031\n.word 0x90440038\n.word 0x02431821\n.word 0x90650038\n.word 0xA0640038\n.word 0xA0450038\n.globl .L801E8388\n.L801E8388:\n.word 0x24020001\n.word 0x0807A102\n.word 0xA2420043\n.globl .L801E8394\n.L801E8394:\n.word 0x10400132\n.word 0x24040003\n.word 0x0807A100\n.word 0x00000000\n.globl .L801E83A4\n.L801E83A4:\n.word 0x24020009\n.word 0x0807A215\n.word 0xA6820000\n.globl .L801E83B0\n.L801E83B0:\n.word 0x92450044\n.word 0x9246002E\n.word 0x0C07DDB8\n.word 0x02602021\n.word 0xA242002E\n.word 0x3C02801F\n.word 0x9243002E\n.word 0x24429530\n.word 0x00031840\n.word 0x00621821\n.word 0x84640000\n.word 0x0C079660\n.word 0x00000000\n.word 0x24040001\n.word 0x02402821\n.word 0x0C079E64\n.word 0xAE420020\n.word 0x32A20040\n.word 0x10400006\n.word 0x24040002\n.globl .L801E8400\n.L801E8400:\n.word 0x0C00C352\n.word 0x00000000\n.globl .L801E8408\n.L801E8408:\n.word 0x24020002\n.word 0x0807A218\n.word 0xA6820000\n.globl .L801E8414\n.L801E8414:\n.word 0x32A20010\n.word 0x10400111\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040003\n.word 0x24020016\n.word 0x0807A218\n.word 0xA6820000\n.globl .L801E8434\n.L801E8434:\n.word 0x24020001\n.word 0xA2420030\n.word 0x2402000B\n.word 0xA6820000\n.globl .L801E8444\n.L801E8444:\n.word 0x32A20050\n.word 0x10400105\n.word 0x02A02021\n.word 0x0C07DEFB\n.word 0xA2400030\n.word 0x24020003\n.word 0x0807A218\n.word 0xA6820000\n.globl .L801E8464\n.L801E8464:\n.word 0x2404003A\n.word 0x24020001\n.word 0x0C07DABF\n.word 0xA242002F\n.word 0x00402021\n.word 0x00002821\n.word 0x00A03021\n.word 0x0C07DC52\n.word 0x24070058\n.word 0x2402000D\n.word 0xA6820000\n.globl .L801E8490\n.L801E8490:\n.word 0x02602021\n.word 0x9246002F\n.word 0x0C07D9DA\n.word 0x24050002\n.word 0x00401821\n.word 0x32A20040\n.word 0x10400026\n.word 0xA243002F\n.word 0x306200FF\n.word 0x10400005\n.word 0x00000000\n.word 0x0C00C352\n.word 0x24040002\n.word 0x0807A14D\n.word 0x24020005\n.globl .L801E84CC\n.L801E84CC:\n.word 0x92450032\n.word 0x92460035\n.word 0x92470034\n.word 0x0C079E7E\n.word 0x02402021\n.word 0x02402021\n.word 0x92450033\n.word 0x92460037\n.word 0x92470036\n.word 0x0C079E7E\n.word 0x00408821\n.word 0x24040011\n.word 0x0C00C35E\n.word 0x00408021\n.word 0x02202021\n.word 0x0C079779\n.word 0x02002821\n.word 0x92430033\n.word 0x92440037\n.word 0x92450036\n.word 0x24020001\n.word 0xA2420043\n.word 0x24020003\n.word 0xA2430032\n.word 0xA2440035\n.word 0xA2450034\n.globl .L801E8534\n.L801E8534:\n.word 0xA6820000\n.word 0x240200FF\n.word 0x0807A218\n.word 0xA242002F\n.globl .L801E8544\n.L801E8544:\n.word 0x9244002F\n.word 0x0C07DBE2\n.word 0x00000000\n.word 0x0807A218\n.word 0x00000000\n.globl .L801E8558\n.L801E8558:\n.word 0x2402000E\n.word 0xA640002C\n.word 0xA6820000\n.globl .L801E8564\n.L801E8564:\n.word 0x9642002A\n.word 0x00000000\n.word 0x2442FE00\n.word 0xA642002A\n.word 0x00021400\n.word 0x1C400013\n.word 0x24020002\n.word 0x92430043\n.word 0x00000000\n.word 0x14620007\n.word 0xA640002A\n.word 0x92420031\n.word 0x00000000\n.word 0x02421021\n.word 0x90420038\n.word 0x0807A16D\n.word 0x00402021\n.globl .L801E85A8\n.L801E85A8:\n.word 0x0C079E87\n.word 0x02402021\n.word 0x00402021\n.globl .L801E85B4\n.L801E85B4:\n.word 0x3C05801F\n.word 0x0C07D4DF\n.word 0x24A59548\n.word 0x24020010\n.word 0xA6820000\n.globl .L801E85C8\n.L801E85C8:\n.word 0x86440026\n.word 0x0C07C252\n.word 0x00000000\n.word 0x00002021\n.word 0x0C079E64\n.word 0x02402821\n.word 0x8644002A\n.word 0x0C07C252\n.word 0x00000000\n.word 0x92430043\n.word 0x24020002\n.word 0x1062006A\n.word 0x28620003\n.word 0x1440005F\n.word 0x24020001\n.word 0x24020003\n.word 0x14620095\n.word 0x00000000\n.word 0x92450032\n.word 0x92460035\n.word 0x92470034\n.word 0x0C079E2F\n.word 0x24040002\n.word 0x92450033\n.word 0x92460037\n.word 0x92470036\n.word 0x0807A1FF\n.word 0x00000000\n.globl .L801E8638\n.L801E8638:\n.word 0x9642002C\n.word 0x00000000\n.word 0x24420200\n.word 0xA642002C\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x14400004\n.word 0x24021000\n.word 0xA642002C\n.word 0x24020011\n.word 0xA6820000\n.globl .L801E8668\n.L801E8668:\n.word 0x86440026\n.word 0x0C07C252\n.word 0x00000000\n.word 0x0807A216\n.word 0x00002021\n.globl .L801E867C\n.L801E867C:\n.word 0x24020012\n.word 0xA6820000\n.globl .L801E8684\n.L801E8684:\n.word 0x32A20010\n.word 0x10400003\n.word 0x00001821\n.word 0x0807A1A9\n.word 0x24040003\n.globl .L801E8698\n.L801E8698:\n.word 0x32A200C0\n.word 0x10400004\n.word 0x24040002\n.globl .L801E86A4\n.L801E86A4:\n.word 0x0C00C352\n.word 0x00000000\n.word 0x24030001\n.globl .L801E86B0\n.L801E86B0:\n.word 0x10600002\n.word 0x24020013\n.word 0xA6820000\n.globl .L801E86BC\n.L801E86BC:\n.word 0x86440026\n.word 0x0C07C252\n.word 0x00000000\n.word 0x0807A216\n.word 0x00002021\n.globl .L801E86D0\n.L801E86D0:\n.word 0x24020014\n.word 0xA6820000\n.globl .L801E86D8\n.L801E86D8:\n.word 0x9642002C\n.word 0x00000000\n.word 0x2442FE00\n.word 0xA642002C\n.word 0x00021400\n.word 0x1C400003\n.word 0x24020015\n.word 0xA640002C\n.word 0xA6820000\n.globl .L801E86FC\n.L801E86FC:\n.word 0x86440026\n.word 0x0C07C252\n.word 0x00000000\n.word 0x0807A216\n.word 0x00002021\n.globl .L801E8710\n.L801E8710:\n.word 0x9642002A\n.word 0x00000000\n.word 0x24420200\n.word 0xA642002A\n.word 0x00021400\n.word 0x00021403\n.word 0x28421000\n.word 0x14400004\n.word 0x24021000\n.word 0x96430016\n.word 0xA642002A\n.word 0xA6830000\n.globl .L801E8740\n.L801E8740:\n.word 0x86440026\n.word 0x0C07C252\n.word 0x00000000\n.word 0x00002021\n.word 0x0C079E64\n.word 0x02402821\n.word 0x8644002A\n.word 0x0C07C252\n.word 0x00000000\n.word 0x92430043\n.word 0x24020002\n.word 0x1062000C\n.word 0x28620003\n.word 0x10400005\n.word 0x24020001\n.globl .L801E877C\n.L801E877C:\n.word 0x1062001C\n.word 0x00000000\n.word 0x0807A218\n.word 0x00000000\n.globl .L801E878C\n.L801E878C:\n.word 0x24020003\n.word 0x1062000D\n.word 0x00000000\n.word 0x0807A218\n.word 0x00000000\n.globl .L801E87A0\n.L801E87A0:\n.word 0x92450032\n.word 0x92460035\n.word 0x92470034\n.word 0x0C079E2F\n.word 0x00002021\n.word 0x92450031\n.word 0x0C079E15\n.word 0x24040001\n.word 0x0807A218\n.word 0x00000000\n.globl .L801E87C8\n.L801E87C8:\n.word 0x92450032\n.word 0x92460035\n.word 0x92470034\n.word 0x0C079E2F\n.word 0x24040002\n.word 0x92450033\n.word 0x92460037\n.word 0x92470036\n.word 0x0807A1FF\n.word 0x00000000\n.globl .L801E87F0\n.L801E87F0:\n.word 0x92450032\n.word 0x92460035\n.word 0x92470034\n.globl .L801E87FC\n.L801E87FC:\n.word 0x0C079E2F\n.word 0x24040001\n.word 0x0807A218\n.word 0x00000000\n.globl .L801E880C\n.L801E880C:\n.word 0x24020017\n.word 0xA6820000\n.globl .L801E8814\n.L801E8814:\n.word 0x96420026\n.word 0x00000000\n.word 0x2442FF00\n.word 0xA6420026\n.word 0x00021400\n.word 0x1C40000B\n.word 0x24040001\n.word 0xA6400026\n.word 0x0C079E9B\n.word 0x02402021\n.word 0x0C008E22\n.word 0x00000000\n.word 0x0C07C63F\n.word 0x02402021\n.word 0x0C07C2EC\n.word 0x00000000\n.globl .L801E8854\n.L801E8854:\n.word 0x24040001\n.globl .L801E8858\n.L801E8858:\n.word 0x0C079E64\n.word 0x02402821\n.globl .L801E8860\n.L801E8860:\n.word 0x0C07BFEE\n.word 0x00000000\n.word 0x24030016\n.word 0x14430004\n.word 0x00000000\n.word 0x86440026\n.word 0x0C07C76C\n.word 0x00000000\n.globl .L801E8880\n.L801E8880:\n.word 0x86440026\n.word 0x0C07C252\n.word 0x00000000\n.word 0x8FBF0028\n.word 0x8FB50024\n.word 0x8FB40020\n.word 0x8FB3001C\n.word 0x8FB20018\n.word 0x8FB10014\n.word 0x8FB00010\n.word 0x27BD0030\n.word 0x03E00008\n.word 0x00000000\n.size func_801E7B9C, . - func_801E7B9C\n.end func_801E7B9C");

/* Party slot coordinate tables */
static const s16 D_801E9528[4] = {2, 3, -1, 0};
static const s16 D_801E9530[4] = {1, 3, -1, 0};

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E88B4);

__asm__(".globl func_801E8964\nfunc_801E8964:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0xAFBF0024\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8C830020\n\t.word 0x02402021\n\t.word 0x00C02821\n\t.word 0x00E08021\n\t.word 0x26060028\n\t.word 0x8FB10038\n\t.word 0x24020007\n\t.word 0xAFA20014\n\t.word 0x26270026\n\t.word 0x0C07C3FB\n\t.word 0xAFA30010\n\t.word 0x02402021\n\t.word 0x00402821\n\t.word 0x24061000\n\t.word 0x3C028008\n\t.word 0x3C088020\n\t.word 0x2503AB00\n\t.word 0x8C473848\n\t.word 0x24020055\n\t.word 0x2610001E\n\t.word 0x2631001D\n\t.word 0xA0620010\n\t.word 0x24020144\n\t.word 0xA0600011\n\t.word 0xA510AB00\n\t.word 0xA4620004\n\t.word 0x2402001A\n\t.word 0xA4710002\n\t.word 0x0C07BE6B\n\t.word 0xA4620006\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E8A10\nfunc_801E8A10:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00018\n\t.word 0x00808021\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB20020\n\t.word 0x8FB20048\n\t.word 0xAFB5002C\n\t.word 0x00E0A821\n\t.word 0xAFB30024\n\t.word 0x3C138008\n\t.word 0xAFB1001C\n\t.word 0x8FB1004C\n\t.word 0x8E623848\n\t.word 0x26A70018\n\t.word 0xAFBF0030\n\t.word 0x26430008\n\t.word 0x26240008\n\t.word 0xAFA30010\n\t.word 0x0C07D8F7\n\t.word 0xAFA20014\n\t.word 0x00402821\n\t.word 0x02118021\n\t.word 0x92100038\n\t.word 0x240200FF\n\t.word 0x12020012\n\t.word 0x26430015\n\t.word 0x02802021\n\t.word 0x24060043\n\t.word 0x8E623848\n\t.word 0x26A70048\n\t.word 0xAFA30010\n\t.word 0x0C00BFCD\n\t.word 0xAFA20014\n\t.word 0x26430008\n\t.word 0x02002021\n\t.word 0x02802821\n\t.word 0x00403021\n\t.word 0x8E623848\n\t.word 0x26A70070\n\t.word 0xAFA30010\n\t.word 0x0C07D8F7\n\t.word 0xAFA20014\n\t.word 0x00402821\n\t.word 0x00A01021\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E8AEC);

__asm__(".globl func_801E8BF4\nfunc_801E8BF4:\n\t.word 0x27BDFFE0\n\t.word 0x8FA80034\n\t.word 0xAFBF0018\n\t.word 0x00882021\n\t.word 0x9089003B\n\t.word 0x240200FF\n\t.word 0x1122001B\n\t.word 0x00C01021\n\t.word 0x05010002\n\t.word 0x01001821\n\t.word 0x25030003\n\t.word 0x00032083\n\t.word 0x00041880\n\t.word 0x01031823\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021040\n\t.word 0x2442000A\n\t.word 0x00E23821\n\t.word 0x000418C0\n\t.word 0x00641823\n\t.word 0x000318C0\n\t.word 0x00641823\n\t.word 0x3C028008\n\t.word 0x8C443848\n\t.word 0x8FA20030\n\t.word 0x2463000A\n\t.word 0x00431021\n\t.word 0xAFA40014\n\t.word 0x01202021\n\t.word 0x0C07D8F7\n\t.word 0xAFA20010\n\t.word 0x8FBF0018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E8C8C\nfunc_801E8C8C:\n\t.word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB20020\n\t.word 0x8FB20048\n\t.word 0x3C028020\n\t.word 0xAFB30024\n\t.word 0x2453AB00\n\t.word 0xAFB1001C\n\t.word 0x24F100C0\n\t.word 0xAFB00018\n\t.word 0x00008021\n\t.word 0xAFBF0030\n\t.word 0x26520038\n\t.word 0x02A02021\n\t.word 0x02802821\n\t.word 0x02203821\n\t.word 0xAFB20010\n\t.word 0x0C07A2FD\n\t.word 0xAFB00014\n\t.word 0x00403021\n\t.word 0x26100001\n\t.word 0x2A020008\n\t.word 0x1440FFF7\n\t.word 0x02A02021\n\t.word 0x02802021\n\t.word 0x00C02821\n\t.word 0x3C028008\n\t.word 0x24061000\n\t.word 0x8C473848\n\t.word 0x240200AA\n\t.word 0xA6620004\n\t.word 0x24020078\n\t.word 0xA2600010\n\t.word 0xA2600011\n\t.word 0xA6710000\n\t.word 0xA6720002\n\t.word 0x0C07BE6B\n\t.word 0xA6620006\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_801E8D58\nfunc_801E8D58:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x8FB20048\n\t.word 0xAFB5002C\n\t.word 0x0080A821\n\t.word 0xAFB30024\n\t.word 0x00A09821\n\t.word 0xAFB00018\n\t.word 0x00C08021\n\t.word 0xAFB1001C\n\t.word 0x00E08821\n\t.word 0xAFB40028\n\t.word 0x8FB4004C\n\t.word 0xAFBF0030\n\t.word 0x0C07DABF\n\t.word 0x24040012\n\t.word 0x02602021\n\t.word 0x02002821\n\t.word 0x02203021\n\t.word 0xAFA20010\n\t.word 0x02403821\n\t.word 0x0C07C3FB\n\t.word 0xAFB40014\n\t.word 0x26310033\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x00129400\n\t.word 0x3231FFFF\n\t.word 0x02513025\n\t.word 0x02A03821\n\t.word 0x0C00CCB1\n\t.word 0xAFB40010\n\t.word 0x8FBF0030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E8E00);

/**
 * @brief Render party member display with position and graphics lookup.
 *
 * Calls func_801E5954(8) to get a graphics source, then calls func_801F4274
 * with position parameters, the graphics result, and fixed size constants.
 *
 * @param a0 Unused
 * @param a1 X position
 * @param a2 Y position
 */
void func_801E9074(s32 a0, s32 a1, s32 a2) {
    s32 result = func_801E5954(8);
    func_801F4274(a1, a2, result, 0xC0, 0x6B, 0x1000);
}

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E90D0);

/**
 * @brief Build a bitmask of party-eligible characters.
 *
 * Iterates through all 8 character slots in g_gameState (stride 152).
 * For each character, checks bit 3 of the halfword at offset 0x524.
 * If set, the corresponding bit in the result mask is set.
 *
 * @return Bitmask where bit N is set if character N is party-eligible.
 */
u16 func_801E92B8(void) {
    u16 mask;
    s32 i;

    mask = 0;
    for (i = 0; i < 8; i++) {
        if (g_gameState.chars[i].exists & 8) {
            mask |= 1 << i;
        }
    }
    return mask;
}

INCLUDE_ASM("asm/ovl/menupty/nonmatchings/menupty", func_801E92FC);
