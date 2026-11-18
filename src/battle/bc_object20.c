#include "common.h"
#include "battle/bc_object8.h"
#include "battle/bc_object20.h"
#include "battle.h"

extern u8 D_80102F50[];
extern u8 D_80103050[];
extern u8 D_80103054[];
extern u8 D_80103058[];
extern u8 D_8010305C[];
extern u8 D_80103238[];
extern u8 D_80103248[];
extern u8 D_801032A0[];
extern u8 D_80103070[];
extern u8 D_801030F0[];
extern u8 D_80103160[];
extern u8 D_80103162[];


__asm__(".globl func_800D8F90\nfunc_800D8F90:\n\t.word 0x27BDFFE8\n\t.word 0x3C028010\n\t.word 0xAFB00010\n\t.word 0x245032A0\n\t.word 0x8C4232A0\n\t.word 0xAFBF0014\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x00001821\n\t.word 0x92020024\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00602821\n\t.word 0x00403021\n.L800D8FCC:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x80820001\n\t.word 0x00000000\n");

__asm__(".globl func_800D8FE4\nfunc_800D8FE4:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00602821\n.L800D8FF0:\n\t.word 0x24630001\n\t.word 0x0066102A\n\t.word 0x1440FFF4\n\t.word 0x24840005\n.L800D9000:\n\t.word 0x00A01021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800D9018\nfunc_800D9018:\n\t.word 0x24020003\n\t.word 0x14A20006\n\t.word 0x24020002\n\t.word 0x3C020004\n\t.word 0x00821024\n\t.word 0x1440000A\n\t.word 0x24020001\n\t.word 0x24020002\n.L800D9038:\n\t.word 0x14A20006\n\t.word 0x38A20001\n\t.word 0x3C030002\n\t.word 0x00831824\n\t.word 0x14600003\n\t.word 0x24020001\n\t.word 0x38A20001\n.L800D9054:\n\t.word 0x2C420001\n.L800D9058:\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Adjust and dispatch entity action based on field 0x27.
 *
 * If the byte at a0+0x27 is >= 2, subtracts the byte at a0+0x26
 * and calls func_800D0814 twice with channels 0 and 2.
 *
 * @param a0 Entity pointer with action fields at 0x26 and 0x27.
 */
void func_800D9060(u8 *a0) {
    s32 val = a0[0x27];
    if (val >= 2) {
        val -= a0[0x26];
        func_800D0814(0, val);
        func_800D0814(2, val);
    }
}

__asm__(".globl func_800D90B4\nfunc_800D90B4:\n\t.word 0x27BDFFA8\n\t.word 0xAFBE0050\n\t.word 0x0000F021\n\t.word 0x3C028010\n\t.word 0xAFB40040\n\t.word 0x245432A0\n\t.word 0x3C028010\n\t.word 0xAFBF0054\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8283001B\n\t.word 0x24423420\n\t.word 0xAFA20020\n\t.word 0x8FA90020\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00494821\n\t.word 0x0C03748E\n\t.word 0xAFA90020\n\t.word 0x1440049A\n\t.word 0x24020002\n\t.word 0x8383002D\n\t.word 0x00000000\n\t.word 0x14620008\n\t.word 0x0000B021\n\t.word 0x97890010\n\t.word 0x00000000\n\t.word 0xA7A90028\n\t.word 0x97960012\n\t.word 0x97950014\n\t.word 0x08036457\n\t.word 0x00000000\n.L800D9154:\n\t.word 0xA7A00028\n\t.word 0x02C0A821\n.L800D915C:\n\t.word 0x97A90028\n\t.word 0x00000000\n\t.word 0x3122A000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x32D6AFFF\n\t.word 0x32B5AFFF\n.L800D9178:\n\t.word 0x0C03503B\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x92830022\n\t.word 0x24020004\n\t.word 0x1062000C\n\t.word 0x24021000\n\t.word 0x86830018\n\t.word 0x00000000\n\t.word 0x14620004\n\t.word 0x00000000\n\t.word 0x9782001C\n\t.word 0x0803646F\n\t.word 0x34420004\n.L800D91B0:\n\t.word 0x9782001C\n\t.word 0x00000000\n\t.word 0x3042FFFB\n.L800D91BC:\n\t.word 0xA782001C\n.L800D91C0:\n\t.word 0x8282001B\n\t.word 0x00000000\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x04810036\n\t.word 0x000410C0\n.L800D91D8:\n\t.word 0x24040004\n\t.word 0x92830026\n\t.word 0x92820022\n\t.word 0x24050002\n\t.word 0xA6800018\n\t.word 0x8FA90020\n\t.word 0x02831821\n\t.word 0x9063001C\n\t.word 0x01221021\n\t.word 0xA0430054\n\t.word 0xA6800030\n\t.word 0x9782001C\n\t.word 0x00801821\n\t.word 0xA383002D\n\t.word 0x3042FFFB\n\t.word 0x0C035742\n\t.word 0xA782001C\n\t.word 0x24040003\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x24040002\n\t.word 0x0C035742\n\t.word 0x00802821\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x24040004\n\t.word 0x3C028010\n\t.word 0xAC403338\n\t.word 0x2402FFFF\n\t.word 0x0C035761\n\t.word 0xA382002B\n\t.word 0x0C035761\n\t.word 0x24040003\n\t.word 0x0C035761\n");

__asm__(".section .rodata\n.align 3\n.globl jtbl_80099BC0\njtbl_80099BC0:\n\t.word 0x800D933C\n\t.word 0x800D940C\n\t.word 0x800D9474\n\t.word 0x800D951C\n\t.word 0x800D9570\n\t.word 0x800D9A8C\n\t.word 0x800D9AEC\n\t.word 0x800D9B1C\n\t.word 0x800D9BA4\n\t.word 0x800D9C68\n\t.word 0x800D9E58\n\t.word 0x800D9EA0\n\t.word 0x800D9FB4\n\t.word 0x800DA228\n\t.word 0x800DA01C\n\t.word 0x800DA0A8\n\t.word 0x800DA1E4\n\t.word 0x800DA228\n\t.word 0x800DA270\n\t.word 0x800DA2E0\n\t.word 0x800DA328\n\t.word 0x800D9808\n\t.word 0x800D9828\n\t.word 0x800D98C0\n\t.word 0x800D98E8\n\t.word 0x800D993C\n\t.word 0x800D99E4\n.section .text\n.globl func_800D9274\nfunc_800D9274:\n\t.word 0x24040002\n\t.word 0x0C033B43\n\t.word 0x00002021\n\t.word 0x24040002\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x0C03570A\n\t.word 0x00A03821\n\t.word 0x0C034F44\n\t.word 0x00000000\n\t.word 0x0C0363D5\n\t.word 0x00000000\n\t.word 0x080368E3\n\t.word 0x00000000\n.L800D92AC:\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x00021100\n\t.word 0x3C038008\n\t.word 0x24638720\n\t.word 0x0C0363E4\n\t.word 0x0043B821\n\t.word 0xAFA20024\n\t.word 0x93A90024\n\t.word 0x00000000\n\t.word 0xA2890020\n\t.word 0x92840020\n\t.word 0x00000000\n\t.word 0x14800003\n\t.word 0x24820004\n\t.word 0x24040001\n\t.word 0x24820004\n.L800D92F4:\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24820007\n.L800D9300:\n\t.word 0x00022083\n\t.word 0x92830014\n\t.word 0x26930014\n\t.word 0xA2840021\n.L800D9310:\n\t.word 0x306300FF\n.L800D9314:\n\t.word 0x2C62001B\n\t.word 0x10400412\n\t.word 0x3C02800A\n\t.word 0x24429BC0\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n.L800D933C:\n\t.word 0x92830022\n\t.word 0x24020004\n\t.word 0x14620003\n\t.word 0xA6800018\n\t.word 0x24020001\n\t.word 0xA2820017\n.L800D9354:\n\t.word 0x92820026\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x9042001C\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00408021\n\t.word 0x24500003\n.L800D9374:\n\t.word 0x321001FC\n\t.word 0x00508023\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x24040002\n\t.word 0x24050003\n\t.word 0x8691002C\n\t.word 0x9282002E\n\t.word 0x26310007\n\t.word 0x02028021\n\t.word 0x0C035742\n\t.word 0x26100009\n\t.word 0x24040003\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x24040004\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x0C033B43\n\t.word 0x24040001\n\t.word 0x02202021\n\t.word 0x02002821\n\t.word 0x24060001\n\t.word 0x0C0341D8\n\t.word 0x00003821\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x24070002\n\t.word 0x0C036418\n\t.word 0x02802021\n\t.word 0x24020001\n\t.word 0xA2620000\n.L800D940C:\n\t.word 0x0C036418\n\t.word 0x02802021\n\t.word 0x96820018\n\t.word 0x24040001\n\t.word 0x24420199\n\t.word 0x0C033B43\n\t.word 0xA6820018\n\t.word 0x86820018\n\t.word 0x00000000\n\t.word 0x28421000\n\t.word 0x1440000B\n\t.word 0x32A20010\n\t.word 0x24040002\n\t.word 0x0C035742\n\t.word 0x00802821\n\t.word 0x0C035776\n\t.word 0x24040002\n\t.word 0x24021000\n\t.word 0xA6820018\n\t.word 0x24020003\n\t.word 0xA2620000\n\t.word 0x32A20010\n.L800D9464:\n\t.word 0x104003BF\n\t.word 0x00000000\n\t.word 0x0803656C\n\t.word 0x00000000\n.L800D9474:\n\t.word 0x0C033B43\n\t.word 0x24040001\n\t.word 0x0C036418\n\t.word 0x02802021\n\t.word 0x96820028\n\t.word 0x9683002A\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6820028\n\t.word 0x00021400\n\t.word 0x00021403\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x00021023\n.L800D94AC:\n\t.word 0x28421000\n\t.word 0x1440000D\n\t.word 0x32A20010\n\t.word 0x24040002\n\t.word 0x0C035742\n\t.word 0x00802821\n\t.word 0x0C035776\n\t.word 0x24040002\n\t.word 0xA6800028\n\t.word 0x93820028\n\t.word 0x00000000\n\t.word 0xA3820029\n\t.word 0x24020004\n\t.word 0xA2620000\n\t.word 0x32A20010\n.L800D94E8:\n\t.word 0x14400031\n\t.word 0x00000000\n\t.word 0x92820021\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x14400399\n\t.word 0x32A22000\n\t.word 0x1440004D\n\t.word 0x32A28000\n\t.word 0x10400395\n\t.word 0x00000000\n\t.word 0x08036595\n\t.word 0x00000000\n.L800D951C:\n\t.word 0x24040002\n\t.word 0x0C035742\n\t.word 0x00802821\n\t.word 0x0C033B43\n\t.word 0x24040001\n\t.word 0x92820017\n\t.word 0x00000000\n\t.word 0x1040000B\n\t.word 0x24020004\n\t.word 0x97A90028\n\t.word 0x00000000\n\t.word 0x31222000\n\t.word 0x10400005\n\t.word 0x3129DFFF\n\t.word 0xA7A90028\n\t.word 0x32D6DFFF\n\t.word 0x0803655C\n\t.word 0x32B5DFFF\n.L800D9564:\n\t.word 0x24020004\n.L800D9568:\n\t.word 0xA2800017\n\t.word 0xA2620000\n.L800D9570:\n\t.word 0x92820026\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x9051001C\n\t.word 0x00000000\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n.L800D9590:\n\t.word 0x304201FC\n\t.word 0x02228023\n\t.word 0x32C20040\n\t.word 0x1440FF5C\n\t.word 0x24030016\n\t.word 0x32A20010\n\t.word 0x10400005\n\t.word 0x00000000\n.L800D95B0:\n\t.word 0x0C034475\n\t.word 0x24040003\n\t.word 0x080364C4\n\t.word 0x24030005\n.L800D95C0:\n\t.word 0x92820024\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x14400014\n\t.word 0x32C24000\n\t.word 0x92920015\n\t.word 0x10400009\n\t.word 0x32C21000\n\t.word 0x26100001\n\t.word 0x0212102A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x00008021\n.L800D95F4:\n\t.word 0x0C034475\n\t.word 0x24040001\n\t.word 0x32C21000\n.L800D9600:\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x2610FFFF\n\t.word 0x06010002\n\t.word 0x00000000\n\t.word 0x2650FFFF\n.L800D9618:\n\t.word 0x0C034475\n\t.word 0x24040001\n.L800D9620:\n\t.word 0x92820021\n\t.word 0x00000000\n\t.word 0x2C420002\n\t.word 0x1440000D\n\t.word 0x32C22000\n\t.word 0x10400005\n\t.word 0x32C28000\n.L800D963C:\n\t.word 0x0C034475\n\t.word 0x24040006\n\t.word 0x080364C4\n\t.word 0x24030019\n.L800D964C:\n\t.word 0x10400005\n\t.word 0x00000000\n.L800D9654:\n\t.word 0x0C034475\n\t.word 0x24040006\n\t.word 0x080364C4\n\t.word 0x2403001A\n.L800D9664:\n\t.word 0x92830022\n\t.word 0x24020001\n\t.word 0x1462000D\n\t.word 0x24020003\n\t.word 0x8EE40188\n\t.word 0x9285001A\n\t.word 0x0C036406\n\t.word 0x00000000\n\t.word 0x1040FF22\n\t.word 0x24030006\n\t.word 0x96E201B2\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1440FF1D\n\t.word 0x24020003\n\t.word 0x92830022\n.L800D96A4:\n\t.word 0x00000000\n\t.word 0x14620007\n\t.word 0x32A20020\n\t.word 0x96E201B2\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x1440FF14\n\t.word 0x24030006\n\t.word 0x32A20020\n.L800D96C8:\n\t.word 0x1040001C\n\t.word 0x00000000\n\t.word 0x0C0344D1\n\t.word 0x00000000\n\t.word 0x10400018\n\t.word 0x00000000\n\t.word 0x0C035761\n\t.word 0x24040004\n\t.word 0x0C035761\n\t.word 0x24040003\n\t.word 0x0C036F22\n\t.word 0x2404FFFF\n\t.word 0x86820018\n\t.word 0x24040007\n\t.word 0x00021023\n\t.word 0x0C034475\n\t.word 0xA6820018\n\t.word 0x24040007\n\t.word 0x92830026\n\t.word 0x92820022\n\t.word 0x8FA90020\n\t.word 0x02831821\n\t.word 0x9063001C\n\t.word 0x01221021\n\t.word 0x0C035776\n\t.word 0xA0430054\n\t.word 0x24020015\n\t.word 0x080368D9\n\t.word 0xA2620000\n.L800D973C:\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n.L800D9748:\n\t.word 0x00028883\n\t.word 0x00118880\n\t.word 0x02308821\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x24060001\n\t.word 0x00003821\n\t.word 0x9282002E\n\t.word 0x8684002C\n\t.word 0x02028021\n\t.word 0x24840007\n\t.word 0x92820026\n\t.word 0x26050009\n\t.word 0x02821021\n\t.word 0x0C0341D8\n\t.word 0xA051001C\n\t.word 0x00002021"); /* 0x520 */

__asm__(".globl func_800D9794\nfunc_800D9794:\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x24070002\n\t.word 0x0C036418\n\t.word 0x02802021\n\t.word 0x8284001B\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x00111880\n\t.word 0x00711821\n\t.word 0x00431821\n\t.word 0x90620004\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400009\n\t.word 0x3C028010\n\t.word 0x90640000\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C038010\n\t.word 0x080368D9\n\t.word 0xAC623338\n.L800D9800:\n\t.word 0x080368D9\n\t.word 0xAC403338\n.L800D9808:\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x104002D2\n\t.word 0x2402FFFE\n\t.word 0x0803679F\n\t.word 0xA282001B\n.L800D9828:\n\t.word 0x92830026\n\t.word 0x8284001B\n\t.word 0x8E820000\n\t.word 0x02831821\n\t.word 0x9070001C\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x92850022\n\t.word 0x00101880\n\t.word 0x00701821\n\t.word 0x00432021\n\t.word 0x24020001\n\t.word 0x80830001\n\t.word 0x10A20006\n\t.word 0x24020003\n\t.word 0x10A20004\n\t.word 0x02901021\n\t.word 0x80420034\n\t.word 0x00000000\n\t.word 0x00621823\n.L800D9878:\n\t.word 0x1860000D\n\t.word 0x00000000\n\t.word 0x90820004\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x14400008\n\t.word 0x24040002\n\t.word 0x92820026\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x0C034475\n\t.word 0xA050001C\n\t.word 0x080364C4\n\t.word 0x24030008\n.L800D98B0:\n\t.word 0x0C034475\n\t.word 0x24040005\n\t.word 0x080364C4\n\t.word 0x24030017\n.L800D98C0:\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x2407FFFF\n\t.word 0x240200B4\n\t.word 0x0C0341D8\n\t.word 0xA6820030\n\t.word 0x24020018\n\t.word 0x080368D9\n\t.word 0xA2620000\n.L800D98E8:\n\t.word 0x96820030\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA6820030\n\t.word 0x32A2F050\n\t.word 0x10400005\n\t.word 0x24040007\n\t.word 0x0C035776\n\t.word 0xA6800030\n\t.word 0x24020004\n\t.word 0xA2620000\n.L800D9914:\n\t.word 0x86820030\n\t.word 0x00000000\n\t.word 0x28420002\n\t.word 0x10400290\n\t.word 0x24040007\n\t.word 0x0C035776\n\t.word 0xA6800030\n\t.word 0x24020004\n");

__asm__(".globl func_800D9934\nfunc_800D9934:\n\t.word 0x080368D9\n\t.word 0xA2620000\n.L800D993C:\n\t.word 0x92820026\n\t.word 0x3C038010\n\t.word 0xAC603338\n\t.word 0x02821021\n\t.word 0x9050001C\n\t.word 0x0C036418\n\t.word 0x02802021\n\t.word 0x06010002\n\t.word 0x02001021\n\t.word 0x26020003\n.L800D9964:\n\t.word 0x00021083\n\t.word 0xA3820029\n\t.word 0x26100004\n\t.word 0x16000002\n\t.word 0x02001021\n\t.word 0x24020001\n.L800D997C:\n\t.word 0x24430004\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24430007\n.L800D998C:\n\t.word 0x8FA20024\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00032083\n\t.word 0x24020001\n.L800D99A0:\n\t.word 0x24430004\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24430007\n.L800D99B0:\n\t.word 0x00031083\n\t.word 0x0044102A\n\t.word 0x10400008\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0x02001021\n\t.word 0x26020003\n.L800D99CC:\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x02028023\n\t.word 0x02001821\n.L800D99DC:\n\t.word 0x08036691\n\t.word 0x2402FE67\n.L800D99E4:\n\t.word 0x92820026\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x9050001C\n\t.word 0x00000000\n\t.word 0x06010002\n\t.word 0x02001021\n\t.word 0x26020003\n.L800D9A04:\n\t.word 0x2610FFFC\n\t.word 0x02802021\n\t.word 0x00021083\n\t.word 0xA3820029\n\t.word 0x3C028010\n\t.word 0x0C036418\n\t.word 0xAC403338\n\t.word 0x06010007\n\t.word 0x02001821\n\t.word 0x92820021\n\t.word 0x26100004\n\t.word 0x2442FFFF\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x02001821\n.L800D9A40:\n\t.word 0x24020199\n.L800D9A44:\n\t.word 0xA6820028\n\t.word 0x06010002\n\t.word 0xA682002A\n\t.word 0x26030003\n.L800D9A54:\n\t.word 0x24040002\n\t.word 0x24050003\n\t.word 0x00031083\n\t.word 0x0C035742\n\t.word 0xA3820028\n\t.word 0x0C035776\n\t.word 0x24040002\n\t.word 0x24020002\n\t.word 0xA2620000\n\t.word 0x92820026\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x080368D9\n\t.word 0xA050001C\n.L800D9A8C:\n\t.word 0x92820026\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x2442FFFF\n\t.word 0x080364C4\n\t.word 0x24030006\n.L800D9AA4:\n\t.word 0x0C034F4F\n\t.word 0xA2820026\n\t.word 0x0C034F17\n\t.word 0x2444FFFF\n\t.word 0x02821021\n\t.word 0x90430034\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0x0C034F47\n\t.word 0xA0430034\n\t.word 0x92820026\n\t.word 0x00000000\n");

__asm__(".globl func_800D9AD4\nfunc_800D9AD4:\n\t.word 0x02821021\n\t.word 0x9042001C\n\t.word 0x24030008\n\t.word 0x00021082\n\t.word 0x080364C4\n\t.word 0xA3820028\n.L800D9AEC:\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x0C035761\n\t.word 0x24040002\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x24020007\n\t.word 0x080368D9\n\t.word 0xA2620000\n.L800D9B1C:\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x9782001C\n\t.word 0x2410FFFF\n\t.word 0xA390002B\n\t.word 0x3042FFFB\n\t.word 0x0C034F44\n\t.word 0xA782001C\n\t.word 0x0C0363D5\n\t.word 0x00000000\n\t.word 0x92820026\n\t.word 0x92830022\n\t.word 0x8FA90020\n\t.word 0x02821021\n\t.word 0x9042001C\n\t.word 0x01231821\n\t.word 0xA0620054\n\t.word 0x0C034FDC\n\t.word 0xA6800030\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x104001F7\n\t.word 0x00000000\n\t.word 0x0C034FDE\n\t.word 0x00000000\n\t.word 0x2402FFFE\n\t.word 0xA282001B\n\t.word 0x080368D9\n\t.word 0xA390002B\n.L800D9BA4:\n\t.word 0x8284001B\n\t.word 0x92830026\n\t.word 0x3C028010\n\t.word 0xAC403338\n\t.word 0x8E820000\n\t.word 0x02831821\n\t.word 0x9070001C\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x02002021\n\t.word 0x00101880\n\t.word 0x00701821\n\t.word 0x06010002\n\t.word 0x00433821\n\t.word 0x26040003\n.L800D9BE0:\n\t.word 0x308301FC\n\t.word 0x02031823\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8688002C\n\t.word 0x9282002E\n\t.word 0x93840020\n\t.word 0x90E50003\n\t.word 0x90E60002\n\t.word 0x90E70004\n\t.word 0x25080007\n\t.word 0x00621821\n\t.word 0x24630009\n\t.word 0x3084000F\n\t.word 0xAFA80010\n\t.word 0x0C0371D7\n\t.word 0xAFA30014\n\t.word 0x24040002\n\t.word 0x00802821\n\t.word 0x24020009\n\t.word 0x0C035742\n\t.word 0xA2620000\n\t.word 0x24040004\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x24040003\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x0C033B43\n\t.word 0x00002021\n\t.word 0x080368D9\n\t.word 0x00000000\n.L800D9C68:\n\t.word 0x0C036CA0\n\t.word 0x00000000\n\t.word 0x0040F021\n\t.word 0x33C2007F\n\t.word 0x14400005\n\t.word 0x24020001\n\t.word 0x0C034475\n\t.word 0x24040005\n\t.word 0x080364C4\n\t.word 0x2403000C\n.L800D9C90:\n\t.word 0x92910022\n\t.word 0x00000000\n\t.word 0x16220020\n\t.word 0x00000000\n\t.word 0x9290001A\n\t.word 0x00000000\n\t.word 0x2A020002\n\t.word 0x1440000D\n\t.word 0x00000000\n\t.word 0x0C034F4F\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x24040002\n\t.word 0x0C034205\n\t.word 0x02002821\n\t.word 0x0C03695D\n\t.word 0x00000000\n\t.word 0x14510003\n\t.word 0x00002021\n\t.word 0x0C034205\n\t.word 0x02002821\n.L800D9CE4:\n\t.word 0x92830026\n\t.word 0x8284001B\n\t.word 0x8E820000\n\t.word 0x02831821\n\t.word 0x9070001C\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x00101880\n\t.word 0x00701821\n\t.word 0x00431021\n\t.word 0x80500001\n\t.word 0x00000000\n\t.word 0x1A00006A\n\t.word 0x00000000\n.L800D9D1C:\n\t.word 0x0C03695D\n\t.word 0x00000000\n\t.word 0x1440000B\n\t.word 0x32C20040\n\t.word 0x92830027\n\t.word 0x00000000\n\t.word 0x28620002\n\t.word 0x14400006\n\t.word 0x32C20040\n\t.word 0x92850026\n\t.word 0x00002021\n\t.word 0x0C034205\n\t.word 0x00652823\n\t.word 0x32C20040\n.L800D9D54:\n\t.word 0x10400005\n\t.word 0x33C20080\n\t.word 0x0C034475\n\t.word 0x24040002\n\t.word 0x080364C4\n\t.word 0x2403000E\n.L800D9D6C:\n\t.word 0x10400006\n\t.word 0x2402FF7F\n\t.word 0x03C2F024\n\t.word 0x2402FFFF\n\t.word 0xA382002B\n\t.word 0x080364C4\n\t.word 0x2403000E\n.L800D9D88:\n\t.word 0x92830022\n\t.word 0x24020001\n\t.word 0x1462000D\n\t.word 0x24020003\n\t.word 0x8EE40188\n\t.word 0x9285001A\n\t.word 0x0C036406\n\t.word 0x00000000\n\t.word 0x10400045\n\t.word 0x00000000\n\t.word 0x96E201B2\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400040\n\t.word 0x24020003\n\t.word 0x92830022\n.L800D9DC8:\n\t.word 0x00000000\n\t.word 0x14620006\n\t.word 0x32A20010\n\t.word 0x96E201B2\n\t.word 0x00000000\n\t.word 0x30420010\n\t.word 0x14400037\n\t.word 0x32A20010\n.L800D9DE8:\n\t.word 0x10400005\n\t.word 0x32A20020\n\t.word 0x0C034475\n\t.word 0x24040003\n\t.word 0x080364C4\n\t.word 0x2403000B\n.L800D9E00:\n\t.word 0x10400158\n\t.word 0x00000000\n\t.word 0x0C0344D1\n\t.word 0x00000000\n\t.word 0x10400154\n\t.word 0x00000000\n\t.word 0x0C034475\n\t.word 0x24040007\n\t.word 0x0C035761\n\t.word 0x24040004\n\t.word 0x0C035761\n\t.word 0x24040003\n\t.word 0x0C036F22\n\t.word 0x2404FFFF\n\t.word 0x86820018\n\t.word 0x24040007\n\t.word 0x00021023\n\t.word 0x0C035776\n\t.word 0xA6820018\n\t.word 0x2402000A\n\t.word 0x080368D9\n\t.word 0xA2620000\n.L800D9E58:\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x1040013E\n\t.word 0x2402FFFF\n\t.word 0xA382002B\n\t.word 0x2402FFFE\n\t.word 0xA282001B\n.L800D9E7C:\n\t.word 0x0C034FBA\n\t.word 0xA6800030\n");

__asm__(".globl func_800D9E84\nfunc_800D9E84:\n\t.word 0x24040002\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x0C03570A\n\t.word 0x00A03821\n\t.word 0x080368D9\n\t.word 0x00000000\n.L800D9EA0:\n\t.word 0x92830022\n\t.word 0x24020001\n\t.word 0x1462FD19\n\t.word 0x2403000C\n\t.word 0x0C034F4F\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x00000000\n.L800D9EC0:\n\t.word 0x0C034F44\n\t.word 0x00000000\n\t.word 0x0C0363D5\n\t.word 0x00000000\n\t.word 0x080364C4\n\t.word 0x2403000C\n.L800D9ED8:\n\t.word 0x0C034F17\n\t.word 0x2444FFFF\n\t.word 0x02821021\n\t.word 0x90430034\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0x0C034F47\n\t.word 0xA0430034\n\t.word 0x8284001B\n\t.word 0x92830026\n\t.word 0x3C028010\n\t.word 0xAC403338\n\t.word 0x8E820000\n\t.word 0x02831821\n\t.word 0x9071001C\n\t.word 0x0040F809\n\t.word 0x02208021\n\t.word 0x00111880\n\t.word 0x00711821\n\t.word 0x06210002\n\t.word 0x0043A821\n\t.word 0x26300003\n.L800D9F30:\n\t.word 0x321001FC\n\t.word 0x02308023\n\t.word 0x00101040\n\t.word 0x00501021\n\t.word 0x00021080\n\t.word 0x02028021\n\t.word 0x8693002C\n\t.word 0x9282002E\n\t.word 0x93920020\n\t.word 0x26730007\n\t.word 0x02028021\n\t.word 0x26100009\n\t.word 0x0C034F4F\n\t.word 0x3252000F\n\t.word 0x0C034F26\n\t.word 0x00402021\n\t.word 0x0C034F4F\n\t.word 0x00408821\n\t.word 0x0C034F35\n\t.word 0x00402021\n\t.word 0x02402021\n\t.word 0x3231FFFF\n\t.word 0x92A50003\n\t.word 0x92A60002\n\t.word 0x92A70004\n\t.word 0x3042FFFF\n\t.word 0xAFB30010\n\t.word 0xAFB00014\n\t.word 0xAFB10018\n\t.word 0x0C037208\n\t.word 0xAFA2001C\n\t.word 0x080368D9\n\t.word 0x00000000\n.L800D9FB4:\n\t.word 0x24040002\n\t.word 0x0C035742\n\t.word 0x00802821\n\t.word 0x24040004\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x24040003\n\t.word 0x0C035742\n\t.word 0x24050002\n\t.word 0x0C035761\n\t.word 0x24040005\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x00002021\n\t.word 0x0C034CBA\n\t.word 0x00802821\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x0C036F22\n\t.word 0x00002021\n\t.word 0x2402000D\n\t.word 0x080368D9\n\t.word 0xA2620000\n.L800DA01C:\n\t.word 0x92830026\n\t.word 0x8284001B\n\t.word 0x8E820000\n\t.word 0x02831821\n\t.word 0x9070001C\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x00101880\n\t.word 0x00701821\n\t.word 0x0C036C92\n\t.word 0x00438821\n\t.word 0x03C03021\n\t.word 0x92840025\n\t.word 0x92250000\n\t.word 0x02003821\n\t.word 0x0C034F96\n\t.word 0xAFA20010\n\t.word 0x02908021\n\t.word 0x92020034\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020034\n\t.word 0x92830022\n\t.word 0x24020001\n\t.word 0x1462FCA4\n\t.word 0x2403000F\n\t.word 0x0C034F4F\n\t.word 0x00000000\n\t.word 0x9283001A\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x144000B2\n\t.word 0x2403000F\n\t.word 0x080364C5\n\t.word 0x306300FF\n.L800DA0A8:\n\t.word 0x92820026\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2820026\n\t.word 0x92820026\n\t.word 0x00000000\n\t.word 0x02821021\n\t.word 0x9043001B\n\t.word 0x00000000\n\t.word 0xA043001C\n\t.word 0x92820026\n\t.word 0x92830027\n\t.word 0x00000000\n\t.word 0x0043102B\n\t.word 0x1440FC8B\n\t.word 0x24030010\n\t.word 0x92830026\n\t.word 0x92840025\n\t.word 0x92820022\n\t.word 0x8FA90020\n\t.word 0x02831821\n\t.word 0x01221021\n\t.word 0x2484FFFE\n\t.word 0x9063001B\n\t.word 0x2C840002\n\t.word 0x10800003\n\t.word 0xA0430054\n\t.word 0x0C0363D5\n\t.word 0x00000000\n.L800DA11C:\n\t.word 0x92830022\n\t.word 0x24020004\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x0C0363D5\n\t.word 0x00000000\n.L800DA134:\n\t.word 0x8284001B\n\t.word 0x0C034F86\n\t.word 0x00000000\n\t.word 0x3C038010\n\t.word 0x8284001B\n\t.word 0x8C6232A0\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x247032A0\n\t.word 0x92030024\n\t.word 0x00000000\n\t.word 0x10600013\n\t.word 0x00002821\n\t.word 0x00402021\n.L800DA16C:\n\t.word 0x02051021\n\t.word 0x80830001\n\t.word 0x80420034\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n.L800DA18C:\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0xA0800000\n.L800DA198:\n\t.word 0xA0830001\n\t.word 0x92020024\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF0\n\t.word 0x24840005\n.L800DA1B0:\n\t.word 0x0C0363D5\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x24020012\n\t.word 0xA2620000\n\t.word 0x080364C4\n\t.word 0x00401821\n.L800DA1E4:\n\t.word 0x0C035761\n\t.word 0x24040005\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x00002021\n\t.word 0x0C034CBA\n\t.word 0x00802821\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x0C036F22\n\t.word 0x00002021\n\t.word 0x24020011\n\t.word 0x080368D9\n\t.word 0xA2620000\n.L800DA228:\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x00002021\n\t.word 0x0C034CBA\n\t.word 0x00802821\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400042\n\t.word 0x2402FFFF\n\t.word 0xA382002B\n\t.word 0x24020003\n\t.word 0x080368D9\n\t.word 0xA2620000\n.L800DA270:\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x24040002\n\t.word 0x0C035742\n\t.word 0x24050003\n\t.word 0x24040004\n\t.word 0x0C035742\n\t.word 0x24050003\n\t.word 0x24040003\n\t.word 0x0C035742\n\t.word 0x00802821\n\t.word 0x0C035761\n\t.word 0x24040004\n\t.word 0x0C035761\n\t.word 0x24040003\n\t.word 0x0C035761\n\t.word 0x24040002\n\t.word 0x0C036F22\n\t.word 0x00002021\n\t.word 0x00002021\n\t.word 0x0C034CBA\n\t.word 0x00802821\n\t.word 0x24020013\n\t.word 0x080368D9\n\t.word 0xA2620000\n.L800DA2E0:\n\t.word 0x24050012\n\t.word 0x24060080\n\t.word 0x8284001B\n\t.word 0x0C03456D\n\t.word 0x00003821\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x00002021\n\t.word 0x0C034CBA\n\t.word 0x00802821\n\t.word 0x24020014\n\t.word 0x080368D9\n\t.word 0xA2620000\n.L800DA328:\n\t.word 0x00002021\n\t.word 0x0C034CBA\n\t.word 0x00802821\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA382002B\n.L800DA348:\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x0C035776\n\t.word 0x24040007\n.L800DA364:\n\t.word 0x8A82000F\n\t.word 0x9A82000C\n\t.word 0x8A830013\n\t.word 0x9A830010\n\t.word 0xAB820037\n\t.word 0xBB820034\n\t.word 0xAB83003B\n\t.word 0xBB830038\n\t.word 0x0C035718\n\t.word 0x27840034\n.L800DA38C:\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000\n");

typedef struct {
    u32 x;
    u32 y;
} __attribute__((packed)) Unaligned8;

typedef struct {
    u8 pad[0xC];
    Unaligned8 value;
} __attribute__((packed)) UnalignedDest;

void func_800DA3C0(u8 *a0) {
    ((UnalignedDest *)D_801032A0)->value = *(Unaligned8 *)a0;
}

__asm__(".globl func_800DA3F0\nfunc_800DA3F0:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C028010\n\t.word 0x24483420\n\t.word 0x8FA40028\n\t.word 0x8FA3002C\n\t.word 0x3C028010\n\t.word 0xAFB00010\n\t.word 0x245032A0\n\t.word 0xAFBF0014\n\t.word 0xA2050022\n\t.word 0xA2070024\n\t.word 0xA2060025\n\t.word 0xA2000026\n\t.word 0xAC4332A0\n\t.word 0x000910C0\n\t.word 0x00491023\n\t.word 0x00021880\n\t.word 0x28E20004\n\t.word 0x14400002\n\t.word 0xA2040027\n\t.word 0x24070004\n.L800DA448:\n\t.word 0x00691023\n\t.word 0x00021080\n\t.word 0x00484021\n\t.word 0x01051021\n\t.word 0xA2070015\n\t.word 0xA209001B\n\t.word 0x90420054\n\t.word 0x01202021\n\t.word 0xA6000018\n\t.word 0x0C0363E4\n\t.word 0xA202001C\n\t.word 0xA2020020\n\t.word 0x92030020\n\t.word 0x00000000\n\t.word 0x14600003\n\t.word 0x24620004\n\t.word 0x24030001\n\t.word 0x24620004\n.L800DA490:\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24620007\n.L800DA49C:\n\t.word 0x00021883\n\t.word 0x0C0363D5\n\t.word 0xA2030021\n\t.word 0x92020026\n\t.word 0x00000000\n\t.word 0x00502821\n\t.word 0x90A2001C\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24430004\n\t.word 0x24020001\n\t.word 0x24430004\n.L800DA4CC:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24430007\n.L800DA4D8:\n\t.word 0x92020020\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00032083\n\t.word 0x24020001\n.L800DA4EC:\n\t.word 0x24430004\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24430007\n.L800DA4FC:\n\t.word 0x00031083\n\t.word 0x0044102A\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0A0001C\n.L800DA510:\n\t.word 0xA2000014\n\t.word 0xA382002B\n\t.word 0x92020026\n\t.word 0xA6000028\n\t.word 0xA600002A\n\t.word 0x00501021\n\t.word 0x9042001C\n\t.word 0x24030002\n\t.word 0xA383002D\n\t.word 0x00021082\n\t.word 0xA3820028\n\t.word 0xA3820029\n\t.word 0x2402001A\n\t.word 0xA602002C\n\t.word 0x24020098\n\t.word 0xA202002E\n\t.word 0x3C028002\n\t.word 0x24420C6C\n\t.word 0xA6000030\n\t.word 0xAE020008\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Read byte at offset 0x27 from current entity table entry.
 *
 * Reads D_80103238 to get the current index, computes D_80103248 + index * 44,
 * and returns the byte at offset 0x27.
 *
 * @return Byte value at the computed address.
 */
s32 func_800DA574(void) {
    u8 idx = *(u8 *)D_80103238;
    u8 *entry = D_80103248 + idx * 44;
    return entry[0x27];
}

/**
 * @brief Advance render buffer index and update pointer (buffer A).
 *
 * Increments D_80103050 mod 4, computes the new buffer pointer
 * as D_80102F50 + index * 64, and stores it to D_80103058.
 */
void func_800DA5AC(void) {
    s32 idx = (*(s32 *)D_80103050 + 1) & 3;
    *(s32 *)D_80103058 = (s32)D_80102F50 + idx * 64;
    *(s32 *)D_80103050 = idx;
}

/**
 * @brief Advance render buffer index and update pointer (buffer B).
 *
 * Increments D_80103054 mod 4, computes the new buffer pointer
 * as D_80102F50 + index * 64, and stores it to D_8010305C.
 */
void func_800DA5DC(void) {
    s32 idx = (*(s32 *)D_80103054 + 1) & 3;
    *(s32 *)D_8010305C = (s32)D_80102F50 + idx * 64;
    *(s32 *)D_80103054 = idx;
}

/**
 * @brief Return the word value at D_80103058.
 *
 * @return Current value of D_80103058.
 */
s32 func_800DA60C(void) {
    return *(s32 *)D_80103058;
}

/**
 * @brief Return the word value at D_8010305C.
 *
 * @return Current value of D_8010305C.
 */
s32 func_800DA61C(void) {
    return *(s32 *)D_8010305C;
}

/**
 * @brief Return one of two halfwords based on a0.
 *
 * @param a0 Zero selects D_80103160; nonzero selects D_80103162.
 * @return The selected halfword.
 */
u16 func_800DA62C(s32 a0) {
    if (a0 == 0) {
        return *(u16 *)D_80103160;
    }
    return *(u16 *)D_80103162;
}

__asm__(".globl func_800DA650\nfunc_800DA650:\n\t.word 0x27BDFFD8\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB00010\n\t.word 0x00008021\n\t.word 0xAFB10014\n\t.word 0x24110003\n\t.word 0x3C038010\n\t.word 0x3C058010\n\t.word 0x3C028010\n\t.word 0x94643160\n\t.word 0x94A33162\n\t.word 0x24423010\n\t.word 0xAFB20018\n\t.word 0x24520060\n\t.word 0xAFBF0024\n\t.word 0xAFB3001C\n\t.word 0x00839825\n.L800DA698:\n\t.word 0x02331007\n\t.word 0x30420001\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x0C00B9E9\n\t.word 0x02402021\n\t.word 0x00401821\n\t.word 0x0203102B\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00608021\n.L800DA6C4:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF2\n\t.word 0x26520020\n\t.word 0x26020012\n\t.word 0x00021042\n\t.word 0x00028040\n\t.word 0x2E02006C\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x2410006C\n.L800DA6F0:\n\t.word 0xA6900010\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Check if bit 15 of a halfword at offset 0x1C is clear.
 *
 * Calls func_800DA61C to get a base pointer, reads the halfword at +0x1C,
 * and returns whether bit 15 (0x8000) is zero.
 *
 * @return 1 if bit 15 is clear, 0 if set.
 */
s32 func_800DA718(void) {
    s32 val = *(u16 *)(func_800DA61C() + 0x1C) & 0x8000;
    return val == 0;
}

/**
 * @brief Find the position of the lowest set bit in a value.
 *
 * @param val Bitmask to search.
 * @return Bit position of the lowest set bit, or 0 if val is 0.
 */
s32 func_800DA744(s32 val) {
    s32 mask = 1;
    s32 i;

    if (val == 0) {
        return 0;
    }
    i = 0;
    top:
    if (val & mask) {
        return i;
    }
    mask <<= 1;
    i++;
    goto top;
}

__asm__(".globl func_800DA778\nfunc_800DA778:\n\t.word 0x27BDFFF8\n\t.word 0xAFB00000\n\t.word 0x00C0C021\n\t.word 0x00063402\n\t.word 0x00076402\n\t.word 0x000787C2\n\t.word 0x30E700FF\n\t.word 0x318C00FF\n\t.word 0x3303FFFF\n\t.word 0x00663024\n\t.word 0x10C00054\n\t.word 0x240DFFFF\n\t.word 0x00EC102B\n\t.word 0x10400009\n\t.word 0x00E31007\n\t.word 0x00603021\n.L800DA7B8:\n\t.word 0x30420001\n\t.word 0x14400051\n\t.word 0x00000000\n\t.word 0x24E70001\n\t.word 0x00EC102B\n\t.word 0x1440FFFA\n\t.word 0x00E61007\n.L800DA7D4:\n\t.word 0x24E70001\n\t.word 0x00EC102B\n\t.word 0x10400045\n\t.word 0x000D10C0\n\t.word 0x0045C821\n\t.word 0x240FFFFF\n\t.word 0x00071080\n\t.word 0x00445821\n\t.word 0x000710C0\n\t.word 0x00457021\n.L800DA7FC:\n\t.word 0x85CA0000\n\t.word 0x3302FFFF\n\t.word 0x00E21007\n\t.word 0x30420001\n\t.word 0x10400034\n\t.word 0x01A03021\n\t.word 0x87220000\n\t.word 0x00000000\n\t.word 0x0142102A\n\t.word 0x10400019\n\t.word 0x01604821\n\t.word 0x00061080\n.L800DA82C:\n\t.word 0x00444021\n\t.word 0x81030000\n\t.word 0x00000000\n\t.word 0x106F0007\n\t.word 0x000310C0\n\t.word 0x00451021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x0142102A\n\t.word 0x14400009\n\t.word 0x00000000\n.L800DA858:\n\t.word 0xA1260001\n\t.word 0xA1230000\n\t.word 0x0460001F\n\t.word 0xA1070000\n\t.word 0x00031080\n\t.word 0x00441021\n\t.word 0x08036A38\n\t.word 0xA0470001\n.L800DA878:\n\t.word 0x10C30019\n\t.word 0x00603021\n\t.word 0x08036A0B\n\t.word 0x00061080\n.L800DA888:\n\t.word 0x00061080\n\t.word 0x00444021\n\t.word 0x81030001\n\t.word 0x00000000\n\t.word 0x106F0007\n\t.word 0x000310C0\n\t.word 0x00451021\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x0142102A\n\t.word 0x10400009\n\t.word 0x00000000\n.L800DA8B8:\n\t.word 0xA1230001\n\t.word 0xA1260000\n\t.word 0x04600007\n\t.word 0xA1070001\n\t.word 0x00031080\n\t.word 0x00441021\n\t.word 0x08036A38\n\t.word 0xA0470000\n.L800DA8D8:\n\t.word 0x14C3FFEB\n\t.word 0x00603021\n.L800DA8E0:\n\t.word 0x256B0004\n\t.word 0x24E70001\n\t.word 0x00EC102B\n\t.word 0x1440FFC3\n\t.word 0x25CE0008\n.L800DA8F4:\n\t.word 0x12000005\n\t.word 0x01A01021\n\t.word 0x08036A5D\n\t.word 0x00000000\n.L800DA904:\n\t.word 0x080369F5\n\t.word 0x00E06821\n.L800DA90C:\n\t.word 0x05A00018\n\t.word 0x01A02821\n\t.word 0x01A01821\n.L800DA918:\n\t.word 0x00051080\n\t.word 0x00441021\n\t.word 0x80420000\n\t.word 0x00000000\n\t.word 0x04400003\n\t.word 0x00000000\n\t.word 0x08036A46\n\t.word 0x00402821\n");

__asm__(".globl func_800DA938\nfunc_800DA938:\n\t.word 0x00031080\n\t.word 0x00441021\n\t.word 0x80420001\n\t.word 0x00000000\n\t.word 0x04400003\n\t.word 0x00000000\n\t.word 0x08036A4E\n\t.word 0x00401821\n.L800DA958:\n\t.word 0x00051080\n\t.word 0x00441021\n\t.word 0xA0430000\n\t.word 0x00031080\n\t.word 0x00441021\n\t.word 0xA0450001\n.L800DA970:\n\t.word 0x01A01021\n.L800DA974:\n\t.word 0x8FB00000\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800DA984\nfunc_800DA984:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB20018\n\t.word 0x00E09021\n\t.word 0x16000003\n\t.word 0xAFBF001C\n\t.word 0x3C02800F\n\t.word 0x2450F718\n.L800DA9B0:\n\t.word 0x0C036983\n\t.word 0x00000000\n\t.word 0x00004021\n\t.word 0x00404821\n\t.word 0x01203821\n\t.word 0x02003021\n.L800DA9C8:\n\t.word 0x88C20003\n\t.word 0x98C20000\n\t.word 0x00000000\n\t.word 0xA8E20003\n\t.word 0xB8E20000\n\t.word 0x24E70004\n\t.word 0x25080001\n\t.word 0x29020007\n\t.word 0x1440FFF7\n\t.word 0x24C60004\n\t.word 0x3C02800F\n\t.word 0x9043C9FC\n\t.word 0x00000000\n\t.word 0xA1230022\n\t.word 0x8C43C9FC\n\t.word 0xA531001C\n\t.word 0xA532001E\n\t.word 0x24630001\n\t.word 0xAC43C9FC\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800DAA30\nfunc_800DAA30:\n\t.word 0x27BDFF60\n\t.word 0xAFB40098\n\t.word 0x0080A021\n\t.word 0xAFB1008C\n\t.word 0x3291FFFF\n\t.word 0x02202021\n\t.word 0x27A50010\n\t.word 0xAFB00088\n\t.word 0x27B00048\n\t.word 0x02003021\n\t.word 0xAFBF009C\n\t.word 0xAFB30094\n\t.word 0x0C037279\n\t.word 0xAFB20090\n\t.word 0x00003821\n\t.word 0x00E09021\n\t.word 0x00E09821\n\t.word 0x00E02821\n\t.word 0x00A03021\n\t.word 0x27A40010\n.L800DAA80:\n\t.word 0x00D11007\n\t.word 0x30420001\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0x04410008\n\t.word 0x00000000\n\t.word 0x24A50001\n\t.word 0x84820000\n\t.word 0x84830004\n\t.word 0x00E23821\n\t.word 0x84820002\n\t.word 0x02639821\n\t.word 0x02429021\n.L800DAABC:\n\t.word 0x24840008\n\t.word 0x24C60001\n\t.word 0x28C20007\n\t.word 0x1440FFED\n\t.word 0x26100008\n\t.word 0x10A00056\n\t.word 0x00001821\n\t.word 0x00E5001A\n\t.word 0x00003812\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0245001A\n\t.word 0x00009012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0265001A\n\t.word 0x00009812\n\t.word 0x24F0FF80\n\t.word 0x0C03724A\n\t.word 0x24F10080\n\t.word 0x3202FFFF\n\t.word 0x00121C00\n\t.word 0x00431025\n\t.word 0x02602021\n\t.word 0x48820000\n\t.word 0x48840800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x3222FFFF\n\t.word 0x00431025\n\t.word 0x4810C800\n\t.word 0x4807D000\n\t.word 0x4808D800\n\t.word 0x48820000\n\t.word 0x48840800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x4811C800\n\t.word 0x4803D000\n\t.word 0x4806D800\n\t.word 0x27A40080\n\t.word 0x00802821\n\t.word 0x02301023\n\t.word 0x00671823\n\t.word 0x00C83023\n\t.word 0xA7A20080\n\t.word 0xA7A30082\n\t.word 0x0C00FD81\n\t.word 0xA7A60084\n\t.word 0x87B00084\n\t.word 0x87B10080\n\t.word 0x87B20082\n\t.word 0x06010002\n\t.word 0x02002021\n\t.word 0x00042023\n.L800DABA0:\n\t.word 0x0C00F2F1\n\t.word 0x00000000\n\t.word 0x3C065EDE\n\t.word 0x34C65348\n\t.word 0x3C0740A6\n\t.word 0x34E7A17E\n\t.word 0x00402021\n\t.word 0x0C00F391\n\t.word 0x00602821\n\t.word 0x04410006\n\t.word 0x02002021\n\t.word 0x02402021\n\t.word 0x0C0107A1\n\t.word 0x02202821\n\t.word 0x08036AFB\n\t.word 0x00021823\n.L800DABE0:\n\t.word 0x0C0107A1\n\t.word 0x02202821\n\t.word 0x00401821\n.L800DABEC:\n\t.word 0x30630FFF\n\t.word 0x3C028010\n\t.word 0xA4433062\n\t.word 0x24630200\n\t.word 0x30630FFF\n\t.word 0x28620400\n\t.word 0x14400008\n\t.word 0x24040003\n\t.word 0x28620801\n\t.word 0x14400005\n\t.word 0x24040004\n\t.word 0x28620C00\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x24040005\n.L800DAC28:\n\t.word 0x00801821\n.L800DAC2C:\n\t.word 0x3C028010\n\t.word 0xA4433060\n\t.word 0x30620001\n\t.word 0x14400002\n\t.word 0x27B30048\n\t.word 0x27B3004C\n.L800DAC44:\n\t.word 0x0C036983\n\t.word 0x00000000\n\t.word 0x24460024\n\t.word 0x00002821\n\t.word 0x2404FFFF\n\t.word 0x24430027\n.L800DAC5C:\n\t.word 0x24A50001\n\t.word 0xA0C40000\n\t.word 0xA064FFFE\n\t.word 0xA064FFFF\n\t.word 0xA0640000\n\t.word 0x24630004\n\t.word 0x28A20007\n\t.word 0x1440FFF8\n\t.word 0x24C60004\n\t.word 0x0C036983\n\t.word 0x3290FFFF\n\t.word 0x00408821\n\t.word 0x26320024\n\t.word 0x02402021\n\t.word 0x02602821\n\t.word 0x3C060007\n\t.word 0x02063025\n\t.word 0x0C0369DE\n\t.word 0x3C070003\n\t.word 0x02402021\n\t.word 0x02602821\n\t.word 0x3C060078\n\t.word 0x02063025\n\t.word 0x3C070007\n\t.word 0x0C0369DE\n\t.word 0x34E70003\n\t.word 0x26240026\n\t.word 0x02602821\n\t.word 0x3C06007F\n\t.word 0x02063025\n\t.word 0x0C0369DE\n\t.word 0x3C078007\n\t.word 0x2410FFFF\n.L800DACE0:\n\t.word 0x04400008\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x00101080\n\t.word 0x00521021\n\t.word 0x80420003\n\t.word 0x00000000\n\t.word 0x1602FFF8\n\t.word 0x00000000\n.L800DAD04:\n\t.word 0x0C036983\n\t.word 0x00000000\n\t.word 0xA0500023\n\t.word 0x8FBF009C\n\t.word 0x8FB40098\n\t.word 0x8FB30094\n\t.word 0x8FB20090\n\t.word 0x8FB1008C\n\t.word 0x8FB00088\n\t.word 0x27BD00A0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x304 */

/**
 * @brief Walk a bitmask low-to-high (start at 0x10000) and return the
 *        first set bit ANDed with @p a0 (truncated to 16 bits).
 *
 * If @p a0 is zero, walking starts at bit 0x10000 and shifts left; once
 * the walker exceeds 0xFFFF it restarts at 1. The caller is responsible
 * for ensuring @p a1 has at least one bit set in 0x0..0xFFFF, otherwise
 * the loop never terminates.
 *
 * @param a0 Initial bit-walker value (or 0 to start from 0x10000).
 * @param a1 Bitmask to scan.
 * @return First matching bit (low 16 bits), or 0 if @p a1 is zero.
 */
u32 func_800DAD34(u32 a0, u32 a1) {
    if (a1 == 0) return a0 & 0xFFFF;
    if (a0 == 0) a0 = 0x10000;
    while (1) {
        if (a0 & a1) return a0 & 0xFFFF;
        a0 <<= 1;
        if (a0 > 0xFFFF) a0 = 1;
    }
}

/**
 * @brief Walk a bitmask high-to-low (start at 0x10000) and return the
 *        first set bit ANDed with @p a0 (truncated to 16 bits).
 *
 * If @p a0 is zero, walking starts at bit 0x10000 and shifts right; once
 * the walker reaches 0 it restarts at 0x8000. The caller is responsible
 * for ensuring @p a1 has at least one bit set in 0x0..0xFFFF, otherwise
 * the loop never terminates.
 *
 * @param a0 Initial bit-walker value (or 0 to start from 0x10000).
 * @param a1 Bitmask to scan.
 * @return First matching bit (low 16 bits), or 0 if @p a1 is zero.
 */
u32 func_800DAD78(u32 a0, u32 a1) {
    if (a1 == 0) return a0 & 0xFFFF;
    if (a0 == 0) a0 = 0x10000;
    while (1) {
        if (a0 & a1) return a0 & 0xFFFF;
        a0 >>= 1;
        if (a0 == 0) a0 = 0x8000;
    }
}

__asm__(".globl func_800DADB4\nfunc_800DADB4:\n\t.word 0x27BDFFA8\n\t.word 0x00804021\n\t.word 0xAFB00030\n\t.word 0x00A08021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0x0C036987\n\t.word 0xAFA80028\n\t.word 0x321E0007\n\t.word 0xAFA20020\n\t.word 0x944C001C\n\t.word 0x3C028010\n\t.word 0x245330F0\n\t.word 0x0000B821\n\t.word 0x3C028010\n\t.word 0x24563420\n\t.word 0x02E08821\n\t.word 0xA7B00010\n\t.word 0x2670000E\n\t.word 0x8FB40020\n\t.word 0x24150009\n\t.word 0xA7AC0018\n\t.word 0x8FA80028\n.L800DAE2C:\n\t.word 0xA200FFFF\n\t.word 0x92D20049\n\t.word 0x24020001\n\t.word 0x16420023\n\t.word 0x00000000\n\t.word 0x97AC0018\n\t.word 0x00000000\n\t.word 0x022C1007\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0x00000000\n\t.word 0xA212FFFF\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0xA602FFF6\n\t.word 0x96820002\n\t.word 0x00000000\n\t.word 0x2442FFFD\n\t.word 0xA602FFF8\n.L800DAE78:\n\t.word 0x95020018\n\t.word 0x02202021\n\t.word 0xA615FFFC\n\t.word 0x24420007\n\t.word 0xA602FFFA\n\t.word 0x0C00836E\n\t.word 0xAFA80028\n\t.word 0xAE620000\n\t.word 0x24020002\n\t.word 0xA202FFFE\n\t.word 0x023E1007\n\t.word 0x30420001\n\t.word 0x8FA80028\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08036BB0\n\t.word 0xA2120000\n.L800DAEBC:\n\t.word 0xA2000000\n.L800DAEC0:\n\t.word 0x26B5000D\n\t.word 0x26F70001\n.L800DAEC8:\n\t.word 0x26940004\n\t.word 0x26310001\n\t.word 0x26D6006C\n\t.word 0x26100010\n\t.word 0x2A220003\n\t.word 0x1440FFD3\n\t.word 0x26730010\n\t.word 0x3C028010\n\t.word 0x245330F0\n\t.word 0x26730030\n\t.word 0x00009021\n\t.word 0x24110003\n\t.word 0x240B0001\n\t.word 0x240A0019\n\t.word 0x2407FF80\n\t.word 0x2663000A\n\t.word 0x3C028010\n\t.word 0x24423010\n\t.word 0x24460060\n\t.word 0x97AC0010\n\t.word 0x24050009\n\t.word 0x31900078\n\t.word 0x8FAC0020\n\t.word 0x97A90018\n\t.word 0x2584000C\n.L800DAF2C:\n\t.word 0x02301007\n\t.word 0x30420001\n\t.word 0x1040001A\n\t.word 0xA0600003\n\t.word 0x02291007\n\t.word 0x30420001\n\t.word 0x1040000A\n\t.word 0x3C028010\n\t.word 0xA06B0003\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0xA462FFFA\n\t.word 0x94820002\n\t.word 0x00000000\n\t.word 0x2442FFFD\n\t.word 0xA462FFFC\n\t.word 0x3C028010\n.L800DAF70:\n\t.word 0x90423238\n\t.word 0xA46AFFFE\n\t.word 0xA4650000\n\t.word 0x10400003\n\t.word 0xAE660000\n\t.word 0x08036BE4\n\t.word 0x24020006\n.L800DAF8C:\n\t.word 0x24020003\n.L800DAF90:\n\t.word 0xA0620002\n\t.word 0x24A5000D\n\t.word 0x08036BEA\n\t.word 0x26520001\n.L800DAFA0:\n\t.word 0xA467FFFE\n\t.word 0xA4670000\n.L800DAFA8:\n\t.word 0x24C60020\n\t.word 0x24840004\n\t.word 0x26310001\n\t.word 0x24630010\n\t.word 0x2A220007\n\t.word 0x1440FFDB\n\t.word 0x26730010\n\t.word 0x91020008\n\t.word 0x00000000\n\t.word 0x14520005\n\t.word 0x00000000\n\t.word 0x91020009\n\t.word 0x00000000\n\t.word 0x10570005\n\t.word 0x00000000\n.L800DAFE4:\n\t.word 0x24040007\n\t.word 0x0C035776\n\t.word 0xAFA80028\n\t.word 0x8FA80028\n.L800DAFF4:\n\t.word 0x00000000\n\t.word 0x91020008\n\t.word 0x00000000\n\t.word 0x0052102A\n\t.word 0x10400004\n\t.word 0x01002021\n\t.word 0x0C036994\n\t.word 0xAFA80028\n\t.word 0x8FA80028\n.L800DB018:\n\t.word 0x2A420003\n\t.word 0xA1120008\n\t.word 0x10400002\n\t.word 0xA1170009\n\t.word 0x24120003\n.L800DB02C:\n\t.word 0x2AE20003\n\t.word 0x10400002\n\t.word 0x00121040\n\t.word 0x24170003\n.L800DB03C:\n\t.word 0x00521021\n\t.word 0x00021080\n\t.word 0x00523821\n\t.word 0x240300CB\n\t.word 0x00672023\n\t.word 0x24E5000D\n\t.word 0x00171040\n\t.word 0x00571021\n\t.word 0x00021080\n\t.word 0x00573821\n\t.word 0x3C028010\n\t.word 0x245330F0\n\t.word 0x00008821\n\t.word 0x2666000A\n\t.word 0x00671823\n\t.word 0x24E2000D\n\t.word 0xA5040014\n\t.word 0xA5050012\n\t.word 0xA503001A\n\t.word 0xA5020016\n.L800DB08C:\n\t.word 0x94C20000\n\t.word 0x9503001A\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xA4C20000\n\t.word 0x2A220003\n\t.word 0x1440FFF9\n\t.word 0x24C60010\n\t.word 0x3C028010\n\t.word 0x245330F0\n\t.word 0x24110003\n\t.word 0x2664003A\n.L800DB0BC:\n\t.word 0x94820000\n\t.word 0x95030014\n\t.word 0x26310001\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.word 0x2A220007\n\t.word 0x1440FFF9\n\t.word 0x24840010\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Extract bits from entity byte and call func_800D32E8.
 *
 * Reads byte at a0+0x24, passes bit 7 inverted as first arg
 * and bit 6 as second arg to func_800D32E8.
 *
 * @param a0 Pointer to entity data.
 */
void func_800DB110(s32 a0) {
    s32 val = *(u8 *)(a0 + 0x24);
    s32 bit = val & 0x80;
    func_800D32E8(bit == 0, val & 0x40);
}

__asm__(".globl func_800DB140\nfunc_800DB140:\n\t.word 0x30820001\n\t.word 0x10400003\n\t.word 0x2402BFFF\n\t.word 0x08036C56\n\t.word 0x34A54000\n.L800DB154:\n\t.word 0x00A22824\n.L800DB158:\n\t.word 0x30820030\n\t.word 0x00021902\n\t.word 0x24020001\n\t.word 0x1062000D\n\t.word 0x30820002\n\t.word 0x10600005\n\t.word 0x24020002\n\t.word 0x10620006\n\t.word 0x30820002\n\t.word 0x08036C67\n\t.word 0x00000000\n.L800DB184:\n\t.word 0x00C71024\n\t.word 0x08036C65\n\t.word 0x00A22825\n.L800DB190:\n\t.word 0x00A62825\n.L800DB194:\n\t.word 0x34A58000\n\t.word 0x30820002\n.L800DB19C:\n\t.word 0x10400002\n\t.word 0x30820080\n\t.word 0x34A52000\n.L800DB1A8:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34A50080\n.L800DB1B4:\n\t.word 0x03E00008\n\t.word 0x00A01021\n");

__asm__(".globl func_800DB1BC\nfunc_800DB1BC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x8602002A\n\t.word 0x9211000B\n\t.word 0x10400015\n\t.word 0x32220002\n\t.word 0x10400008\n\t.word 0x2403005C\n\t.word 0x8E020018\n\t.word 0xA7830038\n\t.word 0xAF820034\n\t.word 0x96020016\n\t.word 0x27840034\n\t.word 0x0C035718\n\t.word 0xA782003A\n.L800DB204:\n\t.word 0x32220001\n\t.word 0x10400009\n\t.word 0x24020012\n\t.word 0xA7820034\n\t.word 0x96020014\n\t.word 0x3C041F80\n\t.word 0xA7820036\n\t.word 0x8E020010\n\t.word 0x348403C4\n\t.word 0x0C035718\n\t.word 0xAF820038\n.L800DB230:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Read halfword at offset 0xE from current entity table entry.
 *
 * Reads D_80103238 to get the current index, computes D_80103248 + index * 44,
 * and returns the halfword at offset 0xE.
 *
 * @return Halfword value at the computed address.
 */
s32 func_800DB248(void) {
    u8 idx = *(u8 *)D_80103238;
    u8 *entry = D_80103248 + idx * 44;
    return *(u16 *)(entry + 0xE);
}

__asm__(".section .rodata\n.globl jtbl_80099C2C\njtbl_80099C2C:\n\t.word 0x800DB494\n\t.word 0x800DB4D0\n\t.word 0x800DB4F8\n\t.word 0x800DB514\n\t.word 0x800DB550\n\t.word 0x800DB580\n\t.word 0x800DB8B4\n\t.word 0x800DB8D0\n.section .text\n.globl func_800DB280\nfunc_800DB280:\n\t.word 0x3C028010\n\t.word 0x90433238\n\t.word 0x27BDFFB0\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C038010\n\t.word 0x24633248\n\t.word 0x00439021\n\t.word 0x9653000C\n\t.word 0x92420005\n\t.word 0x92430006\n\t.word 0x92480004\n\t.word 0x2C420001\n\t.word 0xA2420005\n\t.word 0x9242000A\n\t.word 0x2C630001\n\t.word 0xA2430006\n\t.word 0x10400005\n\t.word 0xA3A80010\n\t.word 0x3C028010\n\t.word 0x94453162\n\t.word 0x08036CC7\n\t.word 0x02402021\n.L800DB310:\n\t.word 0x3C028010\n\t.word 0x94453160\n\t.word 0x02402021\n.L800DB31C:\n\t.word 0xAFA50018\n\t.word 0x97A80018\n\t.word 0x0C036B6D\n\t.word 0xA6480002\n\t.word 0x3C028010\n\t.word 0x94423160\n\t.word 0x00000000\n\t.word 0x30420078\n\t.word 0x14400029\n\t.word 0x00000000\n\t.word 0x93A80010\n\t.word 0x00000000\n\t.word 0x3102000C\n\t.word 0x00021882\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620008\n\t.word 0x3C028010\n\t.word 0x08036CF1\n\t.word 0x00000000\n.L800DB36C:\n\t.word 0x31020040\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08036CF0\n\t.word 0x00009821\n.L800DB380:\n\t.word 0x9642000E\n\t.word 0x24030007\n\t.word 0x1043000E\n\t.word 0x3C028010\n\t.word 0xA6530020\n\t.word 0x96530022\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x31110007\n\t.word 0x02711024\n\t.word 0x14400005\n\t.word 0xA643000E\n\t.word 0x02602021\n\t.word 0x0C036B4D\n\t.word 0x02202821\n\t.word 0x3053FFFF\n.L800DB3C0:\n\t.word 0x3C028010\n.L800DB3C4:\n\t.word 0x94433160\n\t.word 0x9642000E\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08036E3B\n\t.word 0x00009821\n.L800DB3E4:\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x02681024\n\t.word 0x1440000C\n\t.word 0x02602021\n\t.word 0x9645000E\n\t.word 0x0C036B4D\n\t.word 0x01052824\n\t.word 0x02608021\n\t.word 0x9643000E\n\t.word 0x3053FFFF\n\t.word 0x02631824\n\t.word 0x14600003\n\t.word 0x00000000\n\t.word 0x08036E3B\n\t.word 0x02009821\n.L800DB424:\n\t.word 0x8383002D\n\t.word 0x24020006\n\t.word 0x14620008\n\t.word 0x3C028010\n\t.word 0x90423238\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x0000B021\n\t.word 0x02C0A821\n\t.word 0x08036D17\n\t.word 0x02A0A021\n.L800DB450:\n\t.word 0x97960010\n\t.word 0x97950012\n\t.word 0x97940014\n.L800DB45C:\n\t.word 0x0240B821\n\t.word 0x96430000\n.L800DB464:\n\t.word 0x00000000\n\t.word 0x3063FFFF\n.L800DB46C:\n\t.word 0x2C620008\n\t.word 0x1040011E\n\t.word 0x3C02800A\n\t.word 0x24429C2C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n.L800DB494:\n\t.word 0x92420027\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x24021000\n\t.word 0x08036D2C\n\t.word 0xA642002A\n.L800DB4AC:\n\t.word 0xA640002A\n.L800DB4B0:\n\t.word 0x92420004\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400002\n\t.word 0x24020002\n\t.word 0xA640002A\n.L800DB4C8:\n\t.word 0x08036E3B\n\t.word 0xA6E20000\n.L800DB4D0:\n\t.word 0x92420027\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x24021000\n\t.word 0x92420004\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x10400002\n\t.word 0x24021000\n.L800DB4F4:\n\t.word 0xA642002A\n.L800DB4F8:\n\t.word 0x92420027\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0xA2420025\n\t.word 0x24020003\n\t.word 0xA2430026\n\t.word 0xA6E20000\n.L800DB514:\n\t.word 0x8650002A\n\t.word 0x0C035776\n\t.word 0x24040002\n\t.word 0x0C035776\n\t.word 0x24040005\n\t.word 0x26100199\n\t.word 0x2A021000\n\t.word 0x14400005\n\t.word 0x24030004\n\t.word 0x00601021\n\t.word 0xA650002A\n\t.word 0x08036D19\n\t.word 0xA6E20000\n.L800DB548:\n\t.word 0x08036E3B\n\t.word 0xA650002A\n.L800DB550:\n\t.word 0x32C22000\n\t.word 0x10400009\n\t.word 0x24020005\n\t.word 0x92420028\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x24020005\n\t.word 0x32D6DFFF\n\t.word 0x32B5DFFF\n\t.word 0x08036D60\n\t.word 0x3294DFFF\n.L800DB57C:\n\t.word 0xA6E20000\n.L800DB580:\n\t.word 0x341E8000\n\t.word 0x24082000\n\t.word 0xA7A80020\n\t.word 0x24111000\n\t.word 0x0C0369C6\n\t.word 0x24104000\n\t.word 0x10400018\n\t.word 0x32820004\n\t.word 0x8F840020\n\t.word 0x00000000\n\t.word 0x308200F0\n\t.word 0x14400013\n\t.word 0x32820004\n\t.word 0x93820020\n\t.word 0x92430027\n\t.word 0x3045000F\n\t.word 0x14A3000C\n\t.word 0x32820004\n\t.word 0x1040001B\n\t.word 0x3082000F\n\t.word 0x14400004\n\t.word 0x2402FFF0\n\t.word 0x00821024\n\t.word 0x08036D7A\n\t.word 0x34420001\n.L800DB5E4:\n\t.word 0x00821024\n.L800DB5E8:\n\t.word 0xAF820020\n\t.word 0x0C034475\n\t.word 0x24040002\n.L800DB5F4:\n\t.word 0x08036D19\n\t.word 0x24030006\n.L800DB5FC:\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0C034475\n\t.word 0x24040005\n.L800DB60C:\n\t.word 0x8F820020\n\t.word 0x2403FF0F\n\t.word 0x00431024\n\t.word 0x34420010\n\t.word 0xAF820020\n\t.word 0x92420027\n\t.word 0x00000000\n\t.word 0x1440001C\n\t.word 0x24030006\n\t.word 0x08036D1B\n\t.word 0x3063FFFF\n.L800DB638:\n\t.word 0x14A00018\n\t.word 0x3C028010\n\t.word 0x94433060\n\t.word 0x00000000\n\t.word 0x30620004\n\t.word 0x10400003\n\t.word 0x34088000\n\t.word 0x241E2000\n\t.word 0xA7A80020\n.L800DB65C:\n\t.word 0x30620001\n\t.word 0x10400006\n\t.word 0x03C01021\n\t.word 0x241E1000\n\t.word 0x97B10020\n\t.word 0x24084000\n\t.word 0x00408021\n\t.word 0xA7A80020\n.L800DB67C:\n\t.word 0x30620002\n\t.word 0x10400006\n\t.word 0x03C01021\n\t.word 0x97BE0020\n\t.word 0xA7A20020\n\t.word 0x02201021\n\t.word 0x02008821\n\t.word 0x00408021\n.L800DB69C:\n\t.word 0x93A80010\n\t.word 0x00000000\n\t.word 0x3102000C\n\t.word 0x00021082\n\t.word 0x04400056\n\t.word 0x28420002\n\t.word 0x10400054\n\t.word 0x02B01024\n\t.word 0x10400023\n\t.word 0x02B11024\n\t.word 0x9642000E\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x01028824\n\t.word 0x92420027\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x0260A021\n\t.word 0x00132040\n\t.word 0x0C036B4D\n\t.word 0x02202821\n\t.word 0x08036DE1\n\t.word 0x3043FFFF\n.L800DB6F8:\n\t.word 0x0C0369D1\n\t.word 0x02602021\n\t.word 0x00408021\n\t.word 0x0C036987\n\t.word 0x02009821\n\t.word 0x24440024\n\t.word 0x24050001\n\t.word 0x00101080\n.L800DB718:\n\t.word 0x00441021\n\t.word 0x80500001\n\t.word 0x00000000\n\t.word 0x2E020007\n\t.word 0x10400030\n\t.word 0x02051804\n\t.word 0x02231024\n\t.word 0x1440002E\n\t.word 0x00000000\n\t.word 0x1613FFF6\n\t.word 0x00101080\n\t.word 0x08036DFD\n\t.word 0x3073FFFF\n.L800DB74C:\n\t.word 0x1040002D\n\t.word 0x00000000\n\t.word 0x9642000E\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x01028824\n\t.word 0x92420027\n\t.word 0x00000000\n\t.word 0x1040000A\n\t.word 0x0260A021\n\t.word 0x00132042\n\t.word 0x0C036B5E\n\t.word 0x02202821\n\t.word 0x3043FFFF\n.L800DB784:\n\t.word 0x00711024\n\t.word 0x1440001A\n\t.word 0x3073FFFF\n\t.word 0x08036DFC\n\t.word 0x00001821\n.L800DB798:\n\t.word 0x0C0369D1\n\t.word 0x02602021\n\t.word 0x00408021\n\t.word 0x0C036987\n\t.word 0x02009821\n\t.word 0x24440024\n\t.word 0x24050001\n\t.word 0x00101080\n.L800DB7B8:\n\t.word 0x00441021\n\t.word 0x80500000\n\t.word 0x00000000\n\t.word 0x2E020007\n\t.word 0x10400008\n\t.word 0x02051804\n\t.word 0x02231024\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x1613FFF6\n\t.word 0x00101080\n\t.word 0x08036DFD\n\t.word 0x3073FFFF\n.L800DB7EC:\n\t.word 0x00001821\n.L800DB7F0:\n\t.word 0x3073FFFF\n.L800DB7F4:\n\t.word 0x12740003\n\t.word 0x00000000\n\t.word 0x0C034475\n\t.word 0x24040001\n.L800DB804:\n\t.word 0x93A80010\n.L800DB808:\n\t.word 0x24030001\n\t.word 0x3102000C\n\t.word 0x00021082\n\t.word 0x14430037\n\t.word 0x02602821\n\t.word 0x02BE1024\n\t.word 0x1040000B\n\t.word 0x24030078\n\t.word 0x9642000E\n\t.word 0x00000000\n\t.word 0x10430030\n\t.word 0x00000000\n\t.word 0xA6530022\n\t.word 0x96530020\n\t.word 0x8FA80018\n\t.word 0xA643000E\n\t.word 0x08036E22\n\t.word 0x31110078\n.L800DB850:\n\t.word 0x97A80020\n\t.word 0x00000000\n\t.word 0x02A81024\n\t.word 0x10400023\n\t.word 0x24030007\n\t.word 0x9642000E\n\t.word 0x00000000\n\t.word 0x10430020\n\t.word 0x02602821\n\t.word 0xA6530020\n\t.word 0x96530022\n\t.word 0x8FA80018\n\t.word 0xA643000E\n\t.word 0x31110007\n.L800DB888:\n\t.word 0x02711024\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x02602021\n\t.word 0x0C036B4D\n\t.word 0x02202821\n\t.word 0x3053FFFF\n.L800DB8A4:\n\t.word 0x0C034475\n\t.word 0x24040001\n\t.word 0x08036E3C\n\t.word 0x02602821\n.L800DB8B4:\n\t.word 0x92420027\n\t.word 0x00000000\n\t.word 0x2C420001\n\t.word 0xA2420025\n\t.word 0x24020007\n\t.word 0x08036E3B\n\t.word 0xA6E20000\n.L800DB8D0:\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400005\n\t.word 0x02602821\n\t.word 0x92440027\n\t.word 0x0C036FE7\n\t.word 0x2C840001\n.L800DB8EC:\n\t.word 0x02602821\n.L800DB8F0:\n\t.word 0x93A80010\n.L800DB8F4:\n\t.word 0x9647000E\n\t.word 0x8FA60018\n\t.word 0x01002021\n\t.word 0x0C036C50\n\t.word 0xA645000C\n\t.word 0x00409821\n\t.word 0x0C036C44\n\t.word 0x02402021\n\t.word 0x3C02800F\n\t.word 0x9442F724\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x0C036987\n\t.word 0x3050FFFF\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x9455001E\n\t.word 0x0C0341D8\n\t.word 0x24070002\n\t.word 0x92420027\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x0260A021\n\t.word 0x92460005\n\t.word 0x12000005\n\t.word 0x24160001\n\t.word 0x08036E5C\n\t.word 0x00003021\n.L800DB968:\n\t.word 0x24060001\n\t.word 0x92560006\n.L800DB970:\n\t.word 0x92420004\n\t.word 0x00000000\n\t.word 0x30420080\n\t.word 0x14400010\n\t.word 0x00002021\n\t.word 0x9242000A\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C028010\n\t.word 0x94423162\n\t.word 0x08036E6C\n\t.word 0x00541024\n.L800DB9A0:\n\t.word 0x3C028010\n\t.word 0x94423160\n\t.word 0x00000000\n\t.word 0x00541024\n.L800DB9B0:\n\t.word 0x3042007F\n\t.word 0x14400008\n\t.word 0x32828000\n\t.word 0x00002021\n.L800DB9C0:\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x08036F12\n\t.word 0x00000000\n.L800DB9D8:\n\t.word 0x1040005D\n\t.word 0x00002021\n\t.word 0x00801821\n\t.word 0x3285FFFF\n\t.word 0x00651007\n.L800DB9EC:\n\t.word 0x30420001\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x24840001\n.L800DB9FC:\n\t.word 0x24630001\n\t.word 0x28620007\n\t.word 0x1440FFF9\n\t.word 0x00651007\n\t.word 0x28820002\n\t.word 0x14400004\n\t.word 0x24050001\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x24060001\n.L800DBA24:\n\t.word 0x92420007\n\t.word 0x00001821\n\t.word 0x0044001A\n\t.word 0x00003810\n\t.word 0x00602021\n.L800DBA38:\n\t.word 0x3282FFFF\n\t.word 0x00451024\n\t.word 0x10400025\n\t.word 0x00000000\n\t.word 0x14870022\n\t.word 0x3C028010\n\t.word 0x245030F0\n\t.word 0x00031100\n\t.word 0x00508021\n\t.word 0x9203000D\n\t.word 0x24020001\n\t.word 0x14620009\n\t.word 0x00002021\n\t.word 0x02A51024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x86040004\n\t.word 0x86050006\n\t.word 0x9207000C\n\t.word 0x08036EA6\n\t.word 0x00000000\n.L800DBA8C:\n\t.word 0x00802821\n\t.word 0x9207000C\n\t.word 0x00803021\n.L800DBA98:\n\t.word 0x0C0341D8\n\t.word 0x00000000\n\t.word 0x02C03021\n\t.word 0x86040008\n\t.word 0x8605000A\n\t.word 0x0C0341D8\n\t.word 0x00003821\n\t.word 0x9204000C\n\t.word 0x0C034211\n\t.word 0x00002821\n\t.word 0x00002021\n\t.word 0x0C034211\n\t.word 0x24050001\n\t.word 0x08036EBA\n\t.word 0x00000000\n.L800DBAD4:\n\t.word 0x24840001\n.L800DBAD8:\n\t.word 0x24630001\n\t.word 0x28620007\n\t.word 0x1440FFD5\n\t.word 0x00052840\n.L800DBAE8:\n\t.word 0x92420007\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2420007\n\t.word 0x32820007\n\t.word 0x1040000B\n\t.word 0x32820078\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x0C02C015\n\t.word 0x00000000\n\t.word 0x08036ED2\n\t.word 0x3C038010\n.L800DBB1C:\n\t.word 0x0C02C00D\n\t.word 0x00000000\n\t.word 0x08036ED2\n\t.word 0x3C038010\n.L800DBB2C:\n\t.word 0x0C02C005\n\t.word 0x00000000\n\t.word 0x08036ED2\n\t.word 0x3C038010\n.L800DBB3C:\n\t.word 0x0C00836E\n\t.word 0x02202021\n\t.word 0x3C038010\n.L800DBB48:\n\t.word 0x08036F02\n\t.word 0xAC623338\n.L800DBB50:\n\t.word 0x24040001\n\t.word 0x00008821\n\t.word 0x3C028010\n\t.word 0x24533010\n.L800DBB60:\n\t.word 0x3282FFFF\n\t.word 0x00441024\n\t.word 0x10400022\n\t.word 0x3C028010\n\t.word 0x245030F0\n\t.word 0x00111100\n\t.word 0x00508021\n\t.word 0x9203000D\n\t.word 0x24020001\n\t.word 0x14620008\n\t.word 0x02A41024\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x86040004\n\t.word 0x86050006\n\t.word 0x9207000C\n\t.word 0x08036EEE\n\t.word 0x00000000\n.L800DBBA8:\n\t.word 0x86040004\n\t.word 0x86050006\n\t.word 0x9207000C\n\t.word 0x00003021\n.L800DBBB8:\n\t.word 0x0C0341D8\n\t.word 0x00000000\n\t.word 0x9204000C\n\t.word 0x0C034211\n\t.word 0x00002821\n\t.word 0x02C03021\n\t.word 0x86040008\n\t.word 0x8605000A\n\t.word 0x0C0341D8\n\t.word 0x00003821\n\t.word 0x2A220003\n\t.word 0x1440FFD5\n\t.word 0x3C028010\n\t.word 0x08036F02\n\t.word 0xAC533338\n.L800DBBF4:\n\t.word 0x26730020\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFD7\n\t.word 0x00042040\n.L800DBC08:\n\t.word 0x92420027\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C028010\n\t.word 0x90423238\n\t.word 0x00000000\n\t.word 0x14400002\n\t.word 0x00003021\n\t.word 0x02C03021\n.L800DBC2C:\n\t.word 0x8644001C\n\t.word 0x8645001E\n\t.word 0x0C0341D8\n\t.word 0x00003821\n.L800DBC3C:\n\t.word 0x00002021\n\t.word 0x0C034211\n\t.word 0x24050001\n.L800DBC48:\n\t.word 0x0C036C6F\n\t.word 0x02402021\n\t.word 0x3282FFFF\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA08 */

/**
 * @brief Store byte at offset 0x25 in current entity table entry.
 *
 * Reads D_80103238 to get the current index, computes D_80103248 + index * 44,
 * and stores a0 as a byte at offset 0x25.
 *
 * @param a0 Byte value to store.
 */
void func_800DBC88(s32 a0) {
    u8 idx = *(u8 *)D_80103238;
    u8 *entry = D_80103248 + idx * 44;
    entry[0x25] = a0;
}

__asm__(".globl func_800DBCBC\nfunc_800DBCBC:\n\t.word 0x27BDFFB8\n\t.word 0x3C028010\n\t.word 0x90433238\n\t.word 0x00A03021\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0xAFB20028\n\t.word 0xAFB10024\n\t.word 0xAFB00020\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C038010\n\t.word 0x24633248\n\t.word 0x00439021\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x0240B021\n\t.word 0x92420025\n\t.word 0x00000000\n\t.word 0xA2420026\n.L800DBD30:\n\t.word 0x8383002B\n\t.word 0x24020001\n\t.word 0x10620003\n\t.word 0x2402FFFE\n\t.word 0x14620076\n\t.word 0x00C01021\n.L800DBD48:\n\t.word 0x92420026\n\t.word 0x00000000\n\t.word 0x10400070\n\t.word 0x00C02821\n\t.word 0xA7800046\n\t.word 0x8657002A\n\t.word 0x9642000C\n\t.word 0x9248000B\n\t.word 0x24940004\n\t.word 0x10400003\n\t.word 0xAFA80018\n\t.word 0x16E00003\n\t.word 0x2AE21000\n.L800DBD7C:\n\t.word 0x08036FC3\n\t.word 0x00C01021\n.L800DBD84:\n\t.word 0x10400004\n\t.word 0x02802021\n\t.word 0x0C033CB4\n\t.word 0x00C02821\n\t.word 0x00402821\n.L800DBD98:\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0x31020002\n\t.word 0x1040002F\n\t.word 0x3C028010\n\t.word 0x245030F0\n\t.word 0x3C028010\n\t.word 0x24533420\n\t.word 0x00008821\n\t.word 0x241E0001\n\t.word 0x86420018\n\t.word 0x8643001A\n\t.word 0x2455000A\n\t.word 0x24720009\n.L800DBDD0:\n\t.word 0x92620049\n\t.word 0x00000000\n\t.word 0x145E000F\n\t.word 0x00000000\n\t.word 0x9202000E\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00001821\n\t.word 0x24030007\n.L800DBDF4:\n\t.word 0x02802021\n\t.word 0x02A03021\n\t.word 0x02403821\n\t.word 0x8E020000\n\t.word 0x2652000D\n\t.word 0xAFA30014\n\t.word 0x0C033B8D\n\t.word 0xAFA20010\n\t.word 0x00402821\n.L800DBE18:\n\t.word 0x26310001\n\t.word 0x26100010\n\t.word 0x2A220003\n\t.word 0x1440FFEA\n\t.word 0x2673006C\n\t.word 0x02802021\n\t.word 0x02E03021\n\t.word 0x24070049\n\t.word 0x8EC30018\n\t.word 0x2402005C\n\t.word 0xA7820038\n\t.word 0xAF830034\n\t.word 0x96C30016\n\t.word 0x24020008\n\t.word 0xA3820023\n\t.word 0x0C033C70\n\t.word 0xA783003A\n\t.word 0x00402821\n\t.word 0x8FA80018\n.L800DBE64:\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400026\n\t.word 0x2415001C\n\t.word 0x3C028010\n\t.word 0x245030F0\n\t.word 0x26100030\n\t.word 0x24110003\n\t.word 0x241E0007\n\t.word 0x86C20014\n\t.word 0x96D30002\n\t.word 0x24520009\n.L800DBE94:\n\t.word 0x02331007\n\t.word 0x30420001\n\t.word 0x10400009\n\t.word 0x02802021\n\t.word 0x02A03021\n\t.word 0x02403821\n\t.word 0x8E020000\n\t.word 0x2652000D\n\t.word 0xAFBE0014\n\t.word 0x0C033B8D\n\t.word 0xAFA20010\n\t.word 0x00402821\n.L800DBEC4:\n\t.word 0x26310001\n\t.word 0x2A220007\n\t.word 0x1440FFF1\n\t.word 0x26100010\n\t.word 0x02802021\n\t.word 0x02E03021\n\t.word 0x24020012\n\t.word 0xA7820034\n\t.word 0x96C20014\n\t.word 0x24070051\n\t.word 0xA7820036\n\t.word 0x8EC30010\n\t.word 0x24020008\n\t.word 0xA3820023\n\t.word 0x0C033C70\n\t.word 0xAF830038\n\t.word 0x00402821\n.L800DBF08:\n\t.word 0x00A01021\n.L800DBF0C:\n\t.word 0x08036FC6\n\t.word 0x00403021\n.L800DBF14:\n\t.word 0xA6C0002A\n.L800DBF18:\n\t.word 0x00C01021\n.L800DBF1C:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Decode mode bits from a1 and store type and raw value.
 *
 * Stores a1 as byte at a0[4], then computes a type value based on
 * bits 2-3 and bit 6 of a1, storing the result at a0[0xB].
 * Type = 3 if bits 2-3 == 1, type = 1 if bit 6 set, type = 2 otherwise.
 *
 * @param a0 Destination entry pointer.
 * @param a1 Source value with encoded mode bits.
 */
void func_800DBF50(u8 *a0, s32 a1) {
    s32 bits = (u32)(a1 & 0xC) >> 2;
    s32 type;
    a0[4] = a1;
    if (bits == 1) {
        type = 3;
    } else if (a1 & 0x40) {
        type = 1;
    } else {
        type = 2;
    }
    a0[0xB] = type;
}

/**
 * @brief Select a mask from a1 based on bit 6 of a0.
 *
 * @param a0 Selector value (bit 6 tested).
 * @param a1 Value to mask.
 * @return a1 & 0x78 if bit 6 is set, otherwise a1 & 0x7.
 */
s32 func_800DBF84(s32 a0, s32 a1) {
    s32 result = a1 & 0x78;
    if (!(a0 & 0x40)) {
        result = a1 & 0x7;
    }
    return result;
}

__asm__(".globl func_800DBF9C\nfunc_800DBF9C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x3C028010\n\t.word 0x90433238\n\t.word 0x0011102B\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0xA382002B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C038010\n\t.word 0x24633248\n\t.word 0x00432021\n\t.word 0x24020001\n\t.word 0x16220003\n\t.word 0x00808021\n\t.word 0x0C036994\n\t.word 0x00000000\n.L800DBFF4:\n\t.word 0x92030027\n\t.word 0x2402007E\n\t.word 0x10710006\n\t.word 0xA6020018\n\t.word 0xA6000000\n\t.word 0xA600002A\n\t.word 0xA2110027\n\t.word 0xA2110026\n\t.word 0xA2110025\n.L800DC018:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Apply mode mask and find matching bit position.
 *
 * Calls func_800DBF84 to select a mask based on a0's mode bit,
 * then calls func_800DAD34 to find a matching bit in a1 using
 * that mask. Returns the result truncated to 16 bits.
 *
 * @param a0 Mode selector (bit 6 tested, low byte used).
 * @param a1 Value to search (16-bit).
 * @param a2 Mask source value (16-bit).
 * @return Matched bit position, masked to 16 bits.
 */
__asm__(".globl func_800DC030\nfunc_800DC030:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x320400FF\n\t.word 0xAFBF0018\n\t.word 0x0C036FE1\n\t.word 0x30C5FFFF\n\t.word 0x3224FFFF\n\t.word 0x0C036B4D\n\t.word 0x3045FFFF\n\t.word 0x00408821\n\t.word 0x3222FFFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Initialize 7 entries of D_801030F0 table (stride 0x10).
 *
 * For each entry: clears word at +0, clears bytes at +0xD and +0xE,
 * stores -128 as halfwords at +0x4, +0x6, +0x8, and +0xA.
 */
void func_800DC080(void) {
    s32 base = (s32)D_801030F0;
    s32 i = 0;
    do {
        i++;
        *(s32 *)base = 0;
        *(u8 *)(base + 0xD) = 0;
        *(u8 *)(base + 0xE) = 0;
        *(s16 *)(base + 0x8) = -0x80;
        *(s16 *)(base + 0xA) = -0x80;
        *(s16 *)(base + 0x4) = -0x80;
        *(s16 *)(base + 0x6) = -0x80;
        base += 0x10;
    } while (i < 7);
}

__asm__(".globl func_800DC0CC\nfunc_800DC0CC:\n\t.word 0x27BDFFD0\n\t.word 0x3C031F80\n\t.word 0x34630390\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9462001E\n\t.word 0x00000000\n\t.word 0x30420801\n\t.word 0x14400081\n\t.word 0x0080A021\n\t.word 0x3C02800F\n\t.word 0x9442F724\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1440007C\n\t.word 0x00A01021\n\t.word 0x9062002B\n\t.word 0x00000000\n\t.word 0x00021600\n\t.word 0x04400076\n\t.word 0x3C028010\n\t.word 0x90433238\n\t.word 0x3C131F80\n\t.word 0x8E730390\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C038010\n\t.word 0x24633248\n\t.word 0x00432021\n\t.word 0x948D0002\n\t.word 0x9482000E\n\t.word 0x90830004\n\t.word 0x01A26824\n\t.word 0x3C028005\n\t.word 0x24552A68\n\t.word 0x30620080\n\t.word 0x10400003\n\t.word 0x00A08821\n\t.word 0x080370C1\n\t.word 0x00A01021\n\t.L800DC18C:\n\t.word 0x30620030\n\t.word 0x00021902\n\t.word 0x24020001\n\t.word 0x10620009\n\t.word 0x28620002\n\t.word 0x10400005\n\t.word 0x24020002\n\t.word 0x10600056\n\t.word 0x00A01021\n\t.word 0x08037070\n\t.word 0x00000000\n\t.L800DC1B8:\n\t.word 0x10620052\n\t.word 0x00A01021\n\t.L800DC1C0:\n\t.word 0x9490000C\n\t.word 0x00000000\n\t.word 0x00108027\n\t.word 0x0C036983\n\t.word 0x01B08024\n\t.word 0x00406021\n\t.word 0x9582001E\n\t.word 0x81890023\n\t.word 0x00000000\n\t.word 0x05200046\n\t.word 0x00506824\n\t.word 0x3C1007CF\n\t.word 0x3610FFFF\n\t.word 0x3C193810\n\t.word 0x24180005\n\t.word 0x3C0FE100\n\t.word 0x35EF0400\n\t.word 0x3C0E00FF\n\t.word 0x35CE00FF\n\t.word 0x29220007\n\t.L800DC210:\n\t.word 0x1040003B\n\t.word 0x012D1007\n\t.word 0x30420001\n\t.word 0x10400032\n\t.word 0x02204021\n\t.word 0x02A03021\n\t.word 0x00091080\n\t.word 0x01821021\n\t.word 0x8CC40040\n\t.word 0x844B0000\n\t.word 0x844A0002\n\t.word 0x00043C02\n\t.word 0x3084FFFF\n\t.word 0x18E00027\n\t.word 0x00C43021\n\t.word 0x2625000E\n\t.L800DC250:\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00901824\n\t.word 0x00791821\n\t.word 0xACA30002\n\t.word 0x00041F82\n\t.word 0x00031940\n\t.word 0x3462001E\n\t.word 0x00041E82\n\t.word 0x30630002\n\t.word 0x00031E00\n\t.word 0x00731825\n\t.word 0x304209FF\n\t.word 0x004F1025\n\t.word 0xA0B8FFF5\n\t.word 0xACA2FFF6\n\t.word 0xACA3FFFA\n\t.word 0x8CC40004\n\t.word 0x00000000\n\t.word 0x008E1824\n\t.word 0xACA30006\n\t.word 0x00041E03\n\t.word 0x00042400\n\t.word 0x00042603\n\t.word 0x01641021\n\t.word 0xA4A2FFFE\n\t.word 0x01431021\n\t.word 0xA4A20000\n\t.word 0x00080A00\n\t.word 0x8A920002\n\t.word 0xAA810002\n\t.word 0xA9120002\n\t.word 0x24A50018\n\t.word 0x25080018\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFDC\n\t.word 0x24C60008\n\t.L800DC2E4:\n\t.word 0x01008821\n\t.L800DC2E8:\n\t.word 0x00091080\n\t.word 0x01821021\n\t.word 0x80490026\n\t.word 0x00000000\n\t.word 0x0521FFC5\n\t.word 0x29220007\n\t.L800DC300:\n\t.word 0x02201021\n\t.L800DC304:\n\t.word 0x00402821\n\t.L800DC308:\n\t.word 0x00A01021\n\t.L800DC30C:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x268 */

__asm__(".globl func_800DC334\nfunc_800DC334:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x3C028010\n\t.word 0x24472F50\n\t.word 0x00004821\n\t.word 0x340A8000\n\t.word 0x2408FFFF\n\t.word 0x24E6001E\n.L800DC354:\n\t.word 0x24E50024\n\t.word 0x00002021\n\t.word 0x24E30027\n\t.word 0xA4CAFFFE\n\t.word 0xA4C00000\n.L800DC368:\n\t.word 0x24840001\n\t.word 0xA0A80000\n\t.word 0xA068FFFE\n\t.word 0xA068FFFF\n\t.word 0xA0680000\n\t.word 0x24630004\n\t.word 0x28820007\n\t.word 0x1440FFF8\n\t.word 0x24A50004\n\t.word 0x25290001\n\t.word 0x24C60040\n\t.word 0x29220004\n\t.word 0x1440FFEE\n\t.word 0x24E70040\n\t.word 0x3C028010\n\t.word 0x24030002\n\t.word 0xAC433050\n\t.word 0x3C028010\n\t.word 0x0C03696B\n\t.word 0xAC403054\n\t.word 0x0C036977\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Clear position halfwords in current entity entry and reset state.
 *
 * Reads current entity index from D_80103238, computes entry in D_80103248
 * table (stride 44), clears halfwords at offsets 0x20 and 0x22, then calls
 * func_800DC334.
 */
void func_800DC3D0(void) {
    u8 idx = *(u8 *)D_80103238;
    u8 *entry = D_80103248 + idx * 44;
    *(u16 *)(entry + 0x22) = 0;
    *(u16 *)(entry + 0x20) = 0;
    func_800DC334();
}

__asm__(".globl func_800DC41C\nfunc_800DC41C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB10014\n\t.word 0x00E08821\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB40020\n\t.word 0x00C0A021\n\t.word 0xAFBF0024\n\t.word 0x0C037020\n\t.word 0xAFB00010\n\t.word 0x0C0369C6\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x2403FF0F\n\t.word 0x24130001\n\t.word 0x8F820020\n\t.word 0x00000000\n\t.word 0x00431024\n\t.word 0x08037120\n\t.word 0x34420010\n.L800DC474:\n\t.word 0x8F820020\n\t.word 0x00000000\n\t.word 0x00431024\n.L800DC480:\n\t.word 0xAF820020\n\t.word 0x3C028010\n\t.word 0x90433238\n\t.word 0x00000000\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C038010\n\t.word 0x24633248\n\t.word 0x00438021\n\t.word 0x24020001\n\t.word 0xA2020005\n\t.word 0xA2020006\n\t.word 0x8FA20038\n\t.word 0x324500FF\n\t.word 0xA602001C\n\t.word 0x8FA2003C\n\t.word 0x02002021\n\t.word 0x0C036FD4\n\t.word 0xA602001E\n\t.word 0x32220001\n\t.word 0xA202000A\n\t.word 0x9202000A\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C028010\n\t.word 0x94453162\n\t.word 0x08037142\n\t.word 0x02002021\n.L800DC4FC:\n\t.word 0x3C028010\n\t.word 0x94453160\n\t.word 0x02002021\n.L800DC508:\n\t.word 0x30B1FFFF\n\t.word 0x02202821\n\t.word 0x0C036B6D\n\t.word 0xA6110002\n\t.word 0x24020008\n\t.word 0xA6020020\n\t.word 0x3C028010\n\t.word 0x24453308\n\t.word 0x24070001\n\t.word 0x80A20014\n\t.word 0x9203000A\n\t.word 0x00471004\n\t.word 0x10600004\n\t.word 0xA6020022\n\t.word 0x32420001\n\t.word 0x14400009\n\t.word 0x32420030\n.L800DC54C:\n\t.word 0x32420040\n\t.word 0x14400019\n\t.word 0x324400FF\n\t.word 0x80A60014\n\t.word 0x24050001\n\t.word 0x00C73004\n\t.word 0x08037170\n\t.word 0x30C6FFFF\n.L800DC56C:\n\t.word 0x00022102\n\t.word 0x14870010\n\t.word 0x3C028010\n\t.word 0x94433160\n\t.word 0x3C028010\n\t.word 0x94423162\n\t.word 0x00031827\n\t.word 0x00431024\n\t.word 0x30430007\n\t.word 0x14600004\n\t.word 0x00000000\n\t.word 0x80A20014\n\t.word 0x00000000\n\t.word 0x00441804\n.L800DC5A4:\n\t.word 0x324400FF\n\t.word 0x24050001\n\t.word 0x08037170\n\t.word 0x3066FFFF\n.L800DC5B4:\n\t.word 0x324400FF\n.L800DC5B8:\n\t.word 0x24050001\n\t.word 0x02203021\n.L800DC5C0:\n\t.word 0x0C03700C\n\t.word 0x00000000\n\t.word 0xA602000C\n\t.word 0x324400FF\n\t.word 0x0C036FE1\n\t.word 0x3405FFFF\n\t.word 0x02602021\n\t.word 0xA602000E\n\t.word 0x240200FF\n\t.word 0xA2000007\n\t.word 0x0C036FE7\n\t.word 0xA2020027\n\t.word 0xA6000000\n\t.word 0xA600002A\n\t.word 0xA2000008\n\t.word 0xA2000009\n\t.word 0xA2140024\n\t.word 0xA2000028\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

/**
 * @brief Clear display slots and reset counter fields.
 *
 * Zeroes D_80103160 and D_80103162, then clears 4 bytes at stride 0x20
 * starting from D_80103070 + 0x60 downward.
 */
void func_800DC62C(void) {
    s32 i = 3;
    s32 base = (s32)D_80103070;
    u8 *ptr = (u8 *)(base + 0x60);
    *(u16 *)D_80103160 = 0;
    *(u16 *)D_80103162 = 0;
    do {
        *ptr = 0;
        i--;
        ptr -= 0x20;
    } while (i >= 0);
}

__asm__(".globl func_800DC664\nfunc_800DC664:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C011CB9\n\t.word 0xAFB00010\n\t.word 0x24100003\n\t.word 0x3C028008\n\t.word 0x24428720\n\t.word 0x3C038010\n\t.word 0x24633010\n\t.word 0x24710060\n\t.word 0x94440570\n\t.word 0x94450572\n\t.word 0x3C028010\n\t.word 0x00859025\n\t.word 0xA4443160\n\t.word 0x3C028010\n\t.word 0xA4453162\n\t.word 0x02121007\n.L800DC6B4:\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x0C02C01D\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x90A30000\n\t.word 0x24020003\n\t.word 0x1462000E\n\t.word 0x00000000\n\t.word 0x90A40001\n\t.word 0x00000000\n\t.word 0x2484FFD0\n\t.word 0x28820010\n\t.word 0x10400005\n\t.word 0x24020020\n\t.word 0x0C008393\n\t.word 0x00000000\n\t.word 0x080371C4\n\t.word 0x00402821\n.L800DC704:\n\t.word 0x14820002\n\t.word 0x3C028007\n\t.word 0x24457E74\n.L800DC710:\n\t.word 0x0C00A8AA\n\t.word 0x02202021\n\t.word 0x080371CA\n\t.word 0x26310020\n.L800DC720:\n\t.word 0xA2200000\n\t.word 0x26310020\n.L800DC728:\n\t.word 0x26100001\n\t.word 0x2A020007\n\t.word 0x1440FFE0\n\t.word 0x02121007\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Wrapper for func_800DC41C and func_800DB280.
 *
 * Passes all 6 arguments to func_800DC41C (with a1 and a2 truncated
 * to 8 bits), then calls func_800DB280.
 *
 * @param a0 First parameter.
 * @param a1 Second parameter (truncated to u8).
 * @param a2 Third parameter (truncated to u8).
 * @param a3 Fourth parameter.
 * @param a4 Fifth parameter (passed on stack).
 * @param a5 Sixth parameter (passed on stack).
 */
void func_800DC75C(s32 a0, u8 a1, u8 a2, s32 a3, s32 a4, s32 a5) {
    func_800DC41C(a0, a1, a2, a3, a4, a5);
    func_800DB280();
}

__asm__(".globl func_800DC798\nfunc_800DC798:\n\t.word 0x27BDFFD8\n\t.word 0x8FA30038\n\t.word 0x8FA8003C\n\t.word 0x3C028010\n\t.word 0xAFB1001C\n\t.word 0x8FB10040\n\t.word 0x30A500FF\n\t.word 0xAFB20020\n\t.word 0x8FB20044\n\t.word 0x90423238\n\t.word 0x30C600FF\n\t.word 0xAFBF0024\n\t.word 0xAFB00018\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108080\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x24423248\n\t.word 0x02028021\n\t.word 0xAFA30010\n\t.word 0x0C037107\n\t.word 0xAFA80014\n\t.word 0xA611000C\n\t.word 0x0C036CA0\n\t.word 0xA612000E\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800DC820\nfunc_800DC820:\n\t.word 0x27BDFFD8\n\t.word 0x8FA30038\n\t.word 0x8FA8003C\n\t.word 0x3C028010\n\t.word 0xAFB1001C\n\t.word 0x8FB10040\n\t.word 0x30A500FF\n\t.word 0xAFB20020\n\t.word 0x8FB20044\n\t.word 0x90423238\n\t.word 0x30C600FF\n\t.word 0xAFBF0024\n\t.word 0xAFB00018\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108080\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x24423248\n\t.word 0x02028021\n\t.word 0xAFA30010\n\t.word 0x0C037107\n\t.word 0xAFA80014\n\t.word 0x24021000\n\t.word 0xA602002A\n\t.word 0x24020001\n\t.word 0xA611000C\n\t.word 0xA612000E\n\t.word 0x0C036CA0\n\t.word 0xA6020000\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Initialize action entry and dispatch effect.
 *
 * Reads the current entity index from D_80103238, computes the entry
 * in D_80103248 at that index (stride 44). Calls func_800DC41C with
 * the provided arguments (masking a1 and a2 to bytes), sets the active
 * flag at entry + 0x28 to 1, then calls func_800DB280.
 *
 * @param a0 First parameter (passed through).
 * @param a1 Second parameter (masked to u8).
 * @param a2 Third parameter (masked to u8).
 * @param a3 Fourth parameter (passed through).
 * @param arg5 Fifth parameter (stack, passed through).
 * @param arg6 Sixth parameter (stack, passed through).
 */
void func_800DC8B8(s32 a0, s32 a1, s32 a2, s32 a3, s32 arg5, s32 arg6) {
    u8 idx = *(u8 *)D_80103238;
    u8 *entry = D_80103248 + idx * 44;
    func_800DC41C(a0, a1 & 0xFF, a2 & 0xFF, a3, arg5, arg6);
    entry[0x28] = 1;
    func_800DB280();
}

/**
 * @brief Wrapper for func_800B6A9C.
 */
void func_800DC928(void) {
    func_800B6A9C();
}

/**
 * @brief Check if entity at index has an active flag bit and status bit set.
 *
 * Tests bit a0 of D_800EF724 flag halfword. If set, checks bit 1 of the
 * entity's first halfword in D_800EF2D0 table (stride 156).
 *
 * @param a0 Entity index (also used as bit position in flags).
 * @return 1 if both bits are set, 0 otherwise.
 */
s32 func_800DC948(s32 a0) {
    BattleEffectSlot *slot = D_800EF2D0;
    s32 flags;
    slot += a0;
    flags = D_800EF724;
    if ((flags >> a0) & 1) {
        if (slot->flags & BATTLE_SLOT_FLAG_UNK02) {
            return 1;
        }
    }
    return 0;
}

/**
 * @brief Compute entity entry from index and call func_800B3960.
 *
 * Multiplies index by 156 to get the entity entry in D_800EF2D0,
 * then calls func_800B3960 with the entry pointer, 0xF0, the
 * passthrough parameter, and the original second argument.
 *
 * @param index Entity index (stride 156).
 * @param out Point read out of the slot's model.
 * @param a2 Passthrough parameter for func_800B3960's 3rd arg.
 */
static void func_800DC9A0(s32 index, SVECTOR *out, s32 a2) {
    BattleEffectSlot *slot = D_800EF2D0;

    slot += index;
    func_800B3960(slot, 0xF0, a2, out);
}

__asm__(".globl func_800DC9E4\nfunc_800DC9E4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0xAFB10014\n\t.word 0x00C08821\n\t.word 0xAFB00010\n\t.word 0xAFBF001C\n\t.word 0x0C02DAA7\n\t.word 0x00808021\n\t.word 0x00003821\n\t.word 0x3210FFFF\n\t.word 0x3C02800F\n\t.word 0x2446F2D0\n.L800DCA18:\n\t.word 0x00F01007\n\t.word 0x30420001\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0xC8C00014\n\t.word 0xC8C10018\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x88C20017\n\t.word 0x98C20014\n\t.word 0x88C3001B\n\t.word 0x98C30018\n\t.word 0xAA420003\n\t.word 0xBA420000\n\t.word 0xAA430007\n\t.word 0xBA430004\n\t.word 0x48025800\n\t.word 0xEA2E0000\n\t.word 0x00021023\n\t.word 0xA6220004\n.L800DCA6C:\n\t.word 0x26520008\n\t.word 0x26310008\n\t.word 0x24E70001\n\t.word 0x28E20007\n\t.word 0x1440FFE6\n\t.word 0x24C6009C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800DCAA0\nfunc_800DCAA0:\n\t.word 0x27BDFF98\n\t.word 0xAFB30054\n\t.word 0x00809821\n\t.word 0x3C02800F\n\t.word 0xAFB20050\n\t.word 0x2452F2D0\n\t.word 0xAFB1004C\n\t.word 0x27B10010\n\t.word 0xAFB00048\n\t.word 0x00008021\n\t.word 0xAFB5005C\n\t.word 0x00C0A821\n\t.word 0xAFB40058\n\t.word 0x32B4FFFF\n\t.word 0xAFBF0060\n.L800DCADC:\n\t.word 0x02141007\n\t.word 0x30420001\n\t.word 0x10400005\n\t.word 0x02402021\n\t.word 0x240500F1\n\t.word 0x00003021\n\t.word 0x0C02CE58\n\t.word 0x02203821\n.L800DCAFC:\n\t.word 0x26100001\n\t.word 0x2652009C\n\t.word 0x2A020007\n\t.word 0x1440FFF4\n\t.word 0x26310008\n\t.word 0x0C02DAA7\n\t.word 0x00008021\n\t.word 0x27B10010\n\t.word 0x00002021\n\t.word 0x24050001\n\t.word 0x32A6FFFF\n\t.word 0x3C090006\n\t.word 0x35296000\n.L800DCB30:\n\t.word 0x02061007\n\t.word 0x30420001\n\t.word 0x1040001E\n\t.word 0x00000000\n\t.word 0x8E220004\n\t.word 0x8E2A0000\n\t.word 0x00000000\n\t.word 0x488A0000\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x48027000\n\t.word 0x4848F800\n\t.word 0xAE620000\n\t.word 0x00023C03\n\t.word 0x00021C00\n\t.word 0x00031C03\n\t.word 0x2862FFD0\n\t.word 0x10400002\n\t.word 0x28620171\n\t.word 0x00852025\n.L800DCB88:\n\t.word 0x14400002\n\t.word 0x28E2FFD0\n\t.word 0x00852025\n.L800DCB94:\n\t.word 0x10400002\n\t.word 0x28E20109\n\t.word 0x00852025\n.L800DCBA0:\n\t.word 0x14400002\n\t.word 0x01091024\n\t.word 0x00852025\n.L800DCBAC:\n\t.word 0x10400002\n\t.word 0x00000000\n.L800DCBB4:\n\t.word 0x00852025\n.L800DCBB8:\n\t.word 0x26100001\n\t.word 0x26730004\n\t.word 0x26310008\n\t.word 0x2A020007\n\t.word 0x1440FFD9\n\t.word 0x00052840\n\t.word 0x00041027\n\t.word 0x3C038010\n\t.word 0xA4623168\n\t.word 0x3042FFFF\n\t.word 0x8FBF0060\n\t.word 0x8FB5005C\n\t.word 0x8FB40058\n\t.word 0x8FB30054\n\t.word 0x8FB20050\n\t.word 0x8FB1004C\n\t.word 0x8FB00048\n\t.word 0x27BD0068\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800DCC08\nfunc_800DCC08:\n\t.word 0x27BDFED0\n\t.word 0x3C028010\n\t.word 0xAFB00108\n\t.word 0x8C50A5E8\n\t.word 0xAFBF012C\n\t.word 0xAFBE0128\n\t.word 0xAFB70124\n\t.word 0xAFB60120\n\t.word 0xAFB5011C\n\t.word 0xAFB40118\n\t.word 0xAFB30114\n\t.word 0xAFB20110\n\t.word 0x0C00AA22\n\t.word 0xAFB1010C\n\t.word 0x00408821\n\t.word 0x0C035044\n\t.word 0xAFB100E4\n\t.word 0x00409021\n\t.word 0x0641000A\n\t.word 0xAFB000E0\n\t.word 0x3C028010\n\t.word 0xA4403172\n\t.word 0x3C028010\n\t.word 0x3C038010\n\t.word 0xA4403174\n\t.word 0x3C02800F\n\t.word 0x2442CA28\n\t.word 0x0803745B\n\t.word 0xAC623178\n\t.L800DCC7C:\n\t.word 0x3C02800F\n\t.word 0x9442F724\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400137\n\t.word 0x3C108010\n\t.word 0x02402021\n\t.word 0x96023172\n\t.word 0x27A90070\n\t.word 0xAFA900EC\n\t.word 0x30420007\n\t.word 0x00021280\n\t.word 0xAFA200E8\n\t.word 0x8FA700E8\n\t.word 0x24021000\n\t.word 0x00473823\n\t.word 0x04E10002\n\t.word 0x00000000\n\t.word 0x00073823\n\t.L800DCCC8:\n\t.word 0x000717C2\n\t.word 0xAFA700E8\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00404021\n\t.word 0x25080400\n\t.word 0x27A700D8\n\t.word 0xAFA200E8\n\t.word 0xAFA800E8\n\t.word 0x0C037252\n\t.word 0xAFA700F0\n\t.word 0x1040011D\n\t.word 0x00000000\n\t.word 0x96023172\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6023172\n\t.word 0x30420001\n\t.word 0x14400018\n\t.word 0x3C048010\n\t.word 0x94823174\n\t.word 0x3C03800F\n\t.word 0x24420001\n\t.word 0xA4823174\n\t.word 0x94823174\n\t.word 0x2463CA64\n\t.word 0x00431021\n\t.word 0x80420000\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xA4803174\n\t.L800DCD48:\n\t.word 0x94823174\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03800F\n\t.word 0x80420000\n\t.word 0x2463CA68\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x3C028010\n\t.word 0xAC433178\n\t.L800DCD74:\n\t.word 0x0C03724A\n\t.word 0x0000F021\n\t.word 0x02402021\n\t.word 0x8FA500F0\n\t.word 0x0C037268\n\t.word 0x00003021\n\t.word 0x3C02800F\n\t.word 0x2442CA00\n\t.word 0x24560002\n\t.word 0x8FB400EC\n\t.word 0x3C088010\n\t.word 0xAFA200F4\n\t.word 0x95023170\n\t.word 0x03C0A821\n\t.word 0xAFA000F8\n\t.word 0xAFA000FC\n\t.word 0x26930002\n\t.word 0x24420070\n\t.word 0x0C03724A\n\t.word 0xA5023170\n\t.L800DCDC4:\n\t.word 0x3C098010\n\t.word 0x85243170\n\t.word 0x0C00FB59\n\t.word 0x00000000\n\t.word 0x8FA700F4\n\t.word 0x00000000\n\t.word 0x84F10000\n\t.word 0x00000000\n\t.word 0x00510018\n\t.word 0x00009012\n\t.word 0x86D00002\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x3C078010\n\t.word 0x84E43170\n\t.word 0x0000B812\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x02020018\n\t.word 0x00008012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x02220018\n\t.word 0x02501823\n\t.word 0x00008812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x24630FFF\n\t.L800DCE34:\n\t.word 0x8FA700F0\n\t.word 0x00000000\n\t.word 0x94E20000\n\t.word 0x00031B03\n\t.word 0x00431021\n\t.word 0xA6820000\n\t.word 0x94E20002\n\t.word 0x96C30000\n\t.word 0x02372021\n\t.word 0x00431021\n\t.word 0x04810002\n\t.word 0xA6620000\n\t.word 0x24840FFF\n\t.L800DCE68:\n\t.word 0x26B50001\n\t.word 0x26D60008\n\t.word 0x86620000\n\t.word 0x8FA800F4\n\t.word 0x8FA900F8\n\t.word 0x8FA700F0\n\t.word 0x25080008\n\t.word 0x01224821\n\t.word 0x00041303\n\t.word 0xAFA800F4\n\t.word 0xAFA900F8\n\t.word 0x94E30004\n\t.word 0x8FA800FC\n\t.word 0x00621821\n\t.word 0x00031400\n\t.word 0x00021403\n\t.word 0x01024021\n\t.word 0xAFA800FC\n\t.word 0xA6630002\n\t.word 0x26730008\n\t.word 0x86820000\n\t.word 0x00000000\n\t.word 0x03C2F021\n\t.word 0x2AA20005\n\t.word 0x1440FFBE\n\t.word 0x26940008\n\t.word 0x3C026666\n\t.word 0x34426667\n\t.word 0x03C20018\n\t.word 0x00001810\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01220018\n\t.word 0x00002010\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x00031843\n\t.word 0x001E17C3\n\t.word 0x0062F023\n\t.word 0x00041843\n\t.word 0x000917C3\n\t.word 0x00621823\n\t.word 0x000817C3\n\t.word 0xAFA300F8\n\t.word 0x8FA700F8\n\t.word 0x00002810\n\t.word 0x00051843\n\t.word 0x00621823\n\t.word 0xAFA300FC\n\t.word 0x33C3FFFF\n\t.word 0x00071400\n\t.word 0x0062F025\n\t.word 0x489E0000\n\t.word 0x8FA800FC\n\t.word 0x00000000\n\t.word 0x48880800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x48029800\n\t.word 0x00000000\n\t.word 0x00021083\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420003\n\t.L800DCF70:\n\t.word 0x00021083\n\t.word 0x00021080\n\t.word 0x8FA900E0\n\t.word 0x2442003C\n\t.word 0x01224821\n\t.word 0xAFA900E0\n\t.word 0x48027000\n\t.word 0x0C03724A\n\t.word 0x0000A821\n\t.word 0x8FB400EC\n\t.L800DCF98:\n\t.word 0x00000000\n\t.word 0xCA800000\n\t.word 0xCA810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x4842F800\n\t.word 0xEA8E0000\n\t.word 0xAE820004\n\t.word 0x26B50001\n\t.word 0x2AA20005\n\t.word 0x1440FFF4\n\t.word 0x26940008\n\t.word 0x3C02800F\n\t.word 0x2457CA74\n\t.word 0x3C028010\n\t.word 0x0000A821\n\t.word 0x26F60002\n\t.word 0x8C5E3178\n\t.word 0x8FA700E4\n\t.word 0x8FB400EC\n\t.word 0x24F30014\n\t.L800DCFF0:\n\t.word 0x3C030006\n\t.word 0x92E20000\n\t.word 0x34636000\n\t.word 0x000210C0\n\t.word 0x00543021\n\t.word 0x92C2FFFF\n\t.word 0x8CD00004\n\t.word 0x000210C0\n\t.word 0x00542821\n\t.word 0x92C20000\n\t.word 0x8CB20004\n\t.word 0x000210C0\n\t.word 0x00542021\n\t.word 0x8C910004\n\t.word 0x02121024\n\t.word 0x00511024\n\t.word 0x00431824\n\t.word 0x1460003B\n\t.word 0x00000000\n\t.word 0x8CD00000\n\t.word 0x8CB20000\n\t.word 0x8C910000\n\t.word 0x02002021\n\t.word 0x02402821\n\t.word 0x0C0103A9\n\t.word 0x02203021\n\t.word 0x18400032\n\t.word 0x24020006\n\t.word 0xA262FFEF\n\t.word 0x24020030\n\t.word 0xA262FFF3\n\t.word 0xAE70FFF4\n\t.word 0xAE72FFFC\n\t.word 0xAE710004\n\t.word 0x92E20000\n\t.word 0x92C3FFFF\n\t.word 0x8FA800E8\n\t.word 0x00021080\n\t.word 0x005E1021\n\t.word 0x00031880\n\t.word 0x007E1821\n\t.word 0x8C500000\n\t.word 0x92C20000\n\t.word 0x8C720000\n\t.word 0x00021080\n\t.word 0x005E1021\n\t.word 0x8C510000\n\t.word 0x48884000\n\t.word 0x4890A000\n\t.word 0x4892A800\n\t.word 0x4891B000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4AF8002A\n\t.word 0x4810A000\n\t.word 0x4812A800\n\t.word 0x4811B000\n\t.word 0x3C0200FF\n\t.word 0x3442FFFF\n\t.word 0x02028024\n\t.word 0x3C023200\n\t.word 0x02028025\n\t.word 0xAE70FFF0\n\t.word 0xAE72FFF8\n\t.word 0xAE710000\n\t.word 0x8FA90100\n\t.word 0x8FA700E0\n\t.word 0x8FA800E4\n\t.word 0x00000000\n\t.word 0x00080A00\n\t.word 0x88E90002\n\t.word 0xA8E10002\n\t.word 0xA9090002\n\t.word 0x2673001C\n\t.word 0x2508001C\n\t.word 0xAFA90100\n\t.word 0xAFA800E4\n\t.L800DD124:\n\t.word 0x26B50001\n\t.word 0x26D60004\n\t.word 0x2AA20006\n\t.word 0x1440FFAF\n\t.word 0x26F70004\n\t.word 0x3C03E100\n\t.word 0x34630620\n\t.word 0x8FA900E4\n\t.word 0x24020001\n\t.word 0xA1220003\n\t.word 0xAD230004\n\t.word 0x8FA70104\n\t.word 0x8FA800E0\n\t.word 0x00090A00\n\t.word 0x89070002\n\t.word 0xA9010002\n\t.word 0xA9270002\n\t.word 0x25310008\n\t.L800DD16C:\n\t.word 0x0C00AA2E\n\t.word 0x02202021\n\t.word 0x8FBF012C\n\t.word 0x8FBE0128\n\t.word 0x8FB70124\n\t.word 0x8FB60120\n\t.word 0x8FB5011C\n\t.word 0x8FB40118\n\t.word 0x8FB30114\n\t.word 0x8FB20110\n\t.word 0x8FB1010C\n\t.word 0x8FB00108\n\t.word 0x27BD0130\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5A0 */

void func_800DD1A8(void) {
}
