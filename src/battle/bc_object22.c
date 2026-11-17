#include "common.h"
#include "psxsdk/libapi.h"

extern u8 D_8010334C[];
extern u8 D_80103340[];
extern u8 D_800EEBD0[];

/**
 * @brief Call func_800E0478 with mode 0 and forwarded args.
 */
void func_800E060C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_800E0478(0, a0, a1, a2, a3, a4);
}

/**
 * @brief Call func_800E0478 with mode 1 and forwarded args.
 */
void func_800E0650(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_800E0478(1, a0, a1, a2, a3, a4);
}

/**
 * @brief Call func_800E0478 with mode 2 and forwarded args.
 */
void func_800E0694(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_800E0478(2, a0, a1, a2, a3, a4);
}

/**
 * @brief Call func_800E0478 with mode 3 and forwarded args.
 */
void func_800E06D8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_800E0478(3, a0, a1, a2, a3, a4);
}

/**
 * @brief Call getMenuString with a0 + 2.
 *
 * @param a0 Base value; 2 is added before passing.
 */
void func_800E071C(s32 a0) {
    getMenuString(a0 + 2);
}

/**
 * @brief Wrapper for getMenuString.
 */
void func_800E073C(void) {
    getMenuString();
}

__asm__(".globl func_800E075C\nfunc_800E075C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB30024\n\t.word 0x00809821\n\t.word 0xAFB20020\n\t.word 0x00A09021\n\t.word 0x00071040\n\t.word 0x00471021\n\t.word 0x00021080\n\t.word 0x00471021\n\t.word 0xAFBF0028\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x87910036\n\t.word 0x8CC30000\n\t.word 0x87900034\n\t.word 0x26310021\n\t.word 0x02228821\n\t.word 0x00071080\n\t.word 0x00471021\n\t.word 0x00621821\n\t.word 0x90640005\n\t.word 0x0C0381CF\n\t.word 0x26100017\n\t.word 0x02602021\n\t.word 0xAFA20010\n\t.word 0x24020007\n\t.word 0x02402821\n\t.word 0x02003021\n\t.word 0x02203821\n\t.word 0x0C033B8D\n\t.word 0xAFA20014\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");


__asm__(".globl func_800E07F8\nfunc_800E07F8:\n\t.word 0x27BDFFB0\n\t.word 0xAFB60040\n\t.word 0x0080B021\n\t.word 0xAFB1002C\n\t.word 0x00A08821\n\t.word 0xAFB5003C\n\t.word 0x00C0A821\n\t.word 0xAFB70044\n\t.word 0x24170007\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB00028\n\t.word 0x96A20006\n\t.word 0x87830036\n\t.word 0x00022C00\n\t.word 0x00059C03\n\t.word 0x02602021\n\t.word 0x87820034\n\t.word 0x24630007\n\t.word 0xAFA30020\n\t.word 0x06610002\n\t.word 0x245E000A\n\t.word 0x2664003F\n.L800E0860:\n\t.word 0x00041983\n\t.word 0x3C028008\n\t.word 0x244237B0\n\t.word 0x00621821\n\t.word 0x90730000\n\t.word 0x87820038\n\t.word 0x00000000\n\t.word 0x00530018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x2442003F\n.L800E0890:\n\t.word 0x10A0002D\n\t.word 0x00029983\n");

__asm__(".globl func_800E0898\nfunc_800E0898:\n\t.word 0x02C02021\n\t.word 0x0C033CB4\n\t.word 0x02202821\n\t.word 0x00408821\n\t.word 0x03D38021\n\t.word 0x8FB40020\n\t.word 0x87820038\n\t.word 0x92A4000E\n\t.word 0x0C008302\n\t.word 0x02029023\n\t.word 0x02C02021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x02803821\n\t.word 0xAFA20010\n");

__asm__(".globl func_800E08D4\nfunc_800E08D4:\n\t.word 0x0C033B8D\n\t.word 0xAFB70014\n\t.word 0x3C066480\n\t.word 0x34C68080\n\t.word 0x02C02021\n\t.word 0x00402821\n\t.word 0x87830038\n\t.word 0x92A7000F\n\t.word 0x00141400\n\t.word 0xAFA60010\n\t.word 0xAFB70014\n\t.word 0x2463FFB2\n\t.word 0x02039023\n\t.word 0x3246FFFF\n\t.word 0x0C00CC3D\n\t.word 0x00463025\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x90640000\n\t.word 0x0C0381CF\n\t.word 0x00408821\n\t.word 0x02C02021\n\t.word 0x02202821\n\t.word 0x26460001\n\t.word 0x02803821\n\t.word 0xAFA20010\n\t.word 0x0C033B8D\n\t.word 0xAFB70014\n\t.word 0x00408821\n.L800E0948:\n\t.word 0x92A4000C\n\t.word 0x8FB40020\n\t.word 0x0C008302\n\t.word 0x03D39021\n\t.word 0x02C02021\n\t.word 0x02202821\n\t.word 0x02403021\n\t.word 0x02803821\n\t.word 0xAFA20010\n\t.word 0x0C033B8D\n\t.word 0xAFB70014\n\t.word 0x2652004E\n\t.word 0x3C036480\n\t.word 0x34638080\n\t.word 0x02C02021\n\t.word 0x00402821\n\t.word 0x00141400\n\t.word 0x3246FFFF\n\t.word 0x92A7000D\n\t.word 0x00463025\n\t.word 0xAFA30010\n\t.word 0x0C00CC3D\n\t.word 0xAFB70014\n\t.word 0x8EA30000\n\t.word 0x00000000\n\t.word 0x90640000\n\t.word 0x0C0381CF\n\t.word 0x00408821\n\t.word 0x02C02021\n\t.word 0x02202821\n\t.word 0x26460001\n\t.word 0x02803821\n\t.word 0xAFA20010\n\t.word 0x0C033B8D\n\t.word 0xAFB70014\n\t.word 0x86A30006\n\t.word 0x00000000\n\t.word 0x10600011\n\t.word 0x00408821\n\t.word 0x97820034\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xA7A20018\n\t.word 0x97820036\n\t.word 0x02C02021\n\t.word 0xA7A2001A\n\t.word 0x97820038\n\t.word 0x02202821\n\t.word 0x2442FFF0\n\t.word 0xA7A2001C\n\t.word 0x9782003A\n\t.word 0x27A60018\n\t.word 0x0C033BE8\n\t.word 0xA7A2001E\n\t.word 0x00408821\n.L800E0A24:\n\t.word 0x02201021\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800E0A5C\nfunc_800E0A5C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x87920034\n\t.word 0x87930036\n\t.word 0x0C033CB4\n\t.word 0x00C08821\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C0381FE\n\t.word 0x02203021\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x2402004E\n\t.word 0xA7800046\n\t.word 0xA7820044\n\t.word 0x02403021\n\t.word 0x0C033B7E\n\t.word 0x02603821\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800E0AD8\nfunc_800E0AD8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00018\n\t.word 0xAFBF001C\n\t.word 0x0C033CB4\n\t.word 0x00808021\n\t.word 0x00402821\n\t.word 0x3C028010\n\t.word 0x93830021\n\t.word 0x00000000\n\t.word 0x10600006\n\t.word 0x244632A0\n\t.word 0x84C20004\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00000000\n\t.word 0xA4C00004\n.L800E0B18:\n\t.word 0x84C20004\n.L800E0B1C:\n\t.word 0x00000000\n\t.word 0x1040001D\n\t.word 0x02002021\n\t.word 0x24020020\n\t.word 0xA7820034\n\t.word 0x24020098\n\t.word 0xA7820036\n\t.word 0x24020086\n\t.word 0xA7820038\n\t.word 0x24020040\n\t.word 0xA782003A\n\t.word 0x84C30004\n\t.word 0x24020001\n\t.word 0xA382002A\n\t.word 0x24020002\n\t.word 0xA382002F\n\t.word 0x3C02800E\n\t.word 0x24420A5C\n\t.word 0x3C07800E\n\t.word 0x24E7075C\n\t.word 0xA7800032\n\t.word 0xA3800028\n\t.word 0xA3800029\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00031823\n.L800E0B84:\n\t.word 0xA7830030\n\t.word 0x0C037B53\n\t.word 0xAFA20010\n\t.word 0x080382E7\n\t.word 0x00000000\n.L800E0B98:\n\t.word 0x00A01021\n.L800E0B9C:\n\t.word 0x8FBF001C\n\t.word 0x8FB00018\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800E0BB0\nfunc_800E0BB0:\n\t.word 0x27BDFFD8\n\t.word 0x3C028010\n\t.word 0xAFB00010\n\t.word 0x245032A0\n\t.word 0x3C028010\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x92030009\n\t.word 0x24533420\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x0C03748E\n\t.word 0x00539821\n\t.word 0x14400152\n\t.word 0x24020002\n\t.word 0x8383002D\n\t.word 0x00000000\n\t.word 0x14620005\n\t.word 0x0000A021\n\t.word 0x97940012\n\t.word 0x97920014\n\t.word 0x0803830A\n\t.word 0x00000000\n.L800E0C24:\n\t.word 0x02809021\n.L800E0C28:\n\t.word 0x0C03503B\n\t.word 0x00000000\n\t.word 0x92030009\n\t.word 0x00000000\n\t.word 0x14430004\n\t.word 0x24040004\n\t.word 0x04410024\n\t.word 0x2611000B\n\t.word 0x24040004\n.L800E0C4C:\n\t.word 0x92020008\n");

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object22", func_800E0C50);

__asm__(".globl func_800E0DD4\nfunc_800E0DD4:\n\t.word 0x24040001\n\t.word 0x92020008\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA2020008\n\t.word 0x00021600\n\t.word 0x04410002\n\t.word 0x24020001\n\t.word 0xA2020008\n.L800E0DF8:\n\t.word 0x82040008\n\t.word 0x8E030000\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00621821\n\t.word 0x90640005\n\t.word 0x0C0381C7\n\t.word 0x00000000\n\t.word 0x24040034\n\t.word 0x24060001\n\t.word 0x00003821\n\t.word 0x82080008\n\t.word 0x3C038010\n\t.word 0xAC623338\n\t.word 0x00082840\n\t.word 0x00A82821\n\t.word 0x00052880\n\t.word 0x00A82821\n\t.word 0x0C0341D8\n\t.word 0x24A500BB\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x24070002\n\t.word 0x32420040\n\t.word 0x10400009\n\t.word 0x32420010\n\t.word 0x0C00C352\n\t.word 0x24040002\n\t.word 0x82020008\n\t.word 0x00000000\n\t.word 0x1040FF97\n\t.word 0x24030006\n\t.word 0x08038336\n\t.word 0x24030008\n.L800E0E88:\n\t.word 0x10400005\n\t.word 0x32420020\n\t.word 0x0C034475\n\t.word 0x24040003\n\t.word 0x08038336\n\t.word 0x24030004\n.L800E0EA0:\n\t.word 0x104000A9\n\t.word 0x00000000\n\t.word 0x0C0344D1\n\t.word 0x00000000\n\t.word 0x104000A5\n\t.word 0x00000000\n\t.word 0x0C034475\n\t.word 0x24040007\n\t.word 0x24040004\n\t.word 0x86020004\n\t.word 0x92030008\n\t.word 0x00021023\n\t.word 0xA6020004\n\t.word 0x0C035761\n\t.word 0xA2630058\n\t.word 0x0C035761\n\t.word 0x24040003\n\t.word 0x0C036F22\n\t.word 0x2404FFFF\n\t.word 0x24020003\n\t.word 0x08038452\n\t.word 0xA2220000\n.L800E0EF8:\n\t.word 0x93820021\n");

__asm__(".globl func_800E0EFC\nfunc_800E0EFC:\n\t.word 0x00000000\n\t.word 0x10400091\n\t.word 0x00000000\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x240200FE\n\t.word 0xA2020009\n\t.word 0x24040002\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x0C03570A\n\t.word 0x00A03821\n\t.word 0x0C034FBA\n\t.word 0x00000000\n\t.word 0x08038452\n\t.word 0x00000000\n.L800E0F3C:\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x0C035761\n\t.word 0x24040002\n\t.word 0x0C035776\n");

__asm__(".globl func_800E0F5C\nfunc_800E0F5C:\n\t.word 0x24040007\n\t.word 0x24020005\n\t.word 0x08038452\n\t.word 0xA2220000\n.L800E0F6C:\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x2411FFFF\n\t.word 0x0C034F44\n\t.word 0xA391002B\n\t.word 0x92020008\n\t.word 0x00000000\n\t.word 0xA2620058\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400067\n\t.word 0x00000000\n\t.word 0x0C034FDE\n\t.word 0x00000000\n\t.word 0x240200FE\n");

__asm__(".globl func_800E0FBC\nfunc_800E0FBC:\n\t.word 0xA2020009\n\t.word 0x08038452\n\t.word 0xA391002B\n.L800E0FC8:\n\t.word 0x24040002\n\t.word 0x0C035742\n\t.word 0x24050003\n\t.word 0x2604000C\n\t.word 0x9202000C\n\t.word 0x9203000D\n\t.word 0x2605000D\n\t.word 0xA202000E\n\t.word 0x0C02A421\n\t.word 0xA203000F\n\t.word 0x24020F00\n\t.word 0xA6020006\n\t.word 0x24020007\n\t.word 0x08038452\n\t.word 0xA2220000\n.L800E1004:\n\t.word 0x96020006\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xA6020006\n\t.word 0x00021400\n\t.word 0x1C40004B\n\t.word 0x24040002\n\t.word 0x0C035742\n\t.word 0x00802821\n\t.word 0x0C035776\n\t.word 0x24040002\n\t.word 0x24020002\n\t.word 0xA6000006\n\t.word 0x08038452\n\t.word 0xA2220000\n.L800E1040:\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x92040010\n\t.word 0x0C034F96\n\t.word 0x00A03821\n\t.word 0x92040009\n\t.word 0x0C034F86\n\t.word 0x00000000\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x2407FFFF\n\t.word 0x3C028010\n");

__asm__(".globl func_800E1074\nfunc_800E1074:\n\t.word 0x0C0341D8\n\t.word 0xAC403338\n\t.word 0x24040002\n\t.word 0x0C035742\n\t.word 0x24050003\n\t.word 0x24040004\n\t.word 0x0C035742\n\t.word 0x24050003\n\t.word 0x0C035761\n\t.word 0x24040004\n\t.word 0x0C035761\n\t.word 0x24040002\n\t.word 0x0C036F22\n\t.word 0x00002021\n\t.word 0x00002021\n\t.word 0x0C034CBA\n\t.word 0x00802821\n\t.word 0x24020009\n\t.word 0x08038452\n\t.word 0xA2220000\n.L800E10C4:\n\t.word 0x24050012\n\t.word 0x24060080\n\t.word 0x92040009\n\t.word 0x0C03456D\n\t.word 0x00003821\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n\t.word 0x2407FFFF\n\t.word 0x00002021\n\t.word 0x0C034CBA\n\t.word 0x00802821\n\t.word 0x2402000A\n\t.word 0x08038452\n\t.word 0xA2220000\n.L800E110C:\n\t.word 0x00002021\n\t.word 0x0C034CBA\n\t.word 0x00802821\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA382002B\n.L800E112C:\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x0C0341D8\n");

__asm__(".globl func_800E113C\nfunc_800E113C:\n\t.word 0x2407FFFF\n\t.word 0x0C035776\n\t.word 0x24040007\n.L800E1148:\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800E116C\nfunc_800E116C:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0x3C098010\n\t.word 0x25293420\n\t.word 0x000718C0\n\t.word 0x00671823\n\t.word 0x00031880\n\t.word 0x00671023\n\t.word 0x00021080\n\t.word 0x00494821\n\t.word 0x00002021\n\t.word 0x3C0A8010\n\t.word 0x254832A0\n\t.word 0xAFBF0010\n\t.word 0xA1050010\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x00671821\n\t.word 0x00031900\n\t.word 0x3C028008\n\t.word 0x24428752\n\t.word 0x00621821\n\t.word 0xAD4332A0\n\t.word 0xA1070009\n\t.word 0xA100000B\n\t.word 0xA5000006\n\t.word 0x91220058\n\t.word 0x2407FFFF\n\t.word 0x0C0341D8\n\t.word 0xA1020008\n\t.word 0x24040002\n");

__asm__(".globl func_800E11E8\nfunc_800E11E8:\n\t.word 0x3C05800E\n\t.word 0x24A50BB0\n\t.word 0x3C06800E\n\t.word 0x24C60AD8\n\t.word 0x0C03570A\n\t.word 0x00003821\n\t.word 0x0C0382EC\n\t.word 0x00000000\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800E1218\nfunc_800E1218:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0x00002021\n\t.word 0x3C028010\n\t.word 0xAFBF0018\n\t.word 0x0C033B43\n\t.word 0xAC403338\n\t.word 0x02002021\n");

__asm__(".globl func_800E1244\nfunc_800E1244:\n\t.word 0x24020002\n\t.word 0x3C011F80\n\t.word 0xA02203BD\n\t.word 0x0C03845B\n\t.word 0x02202821\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800E1270\nfunc_800E1270:\n\t.word 0x27BDFFD0\n\t.word 0x00002021\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C033FDF\n\t.word 0xAFB00018\n\t.word 0x00409821\n\t.word 0x3C028010\n\t.word 0x93830021\n\t.word 0x00000000\n\t.word 0x10600003\n\t.word 0x24503340\n\t.word 0x080384B0\n\t.word 0x24020004\n.L800E12B0:\n\t.word 0x92020012\n");

INCLUDE_ASM("asm/ovl/battle/nonmatchings/bc_object22", func_800E12B4);

__asm__(".globl func_800E1480\nfunc_800E1480:\n\t.word 0xA2220000\n.L800E1484:\n\t.word 0x10400066\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040003\n\t.word 0x24020001\n\t.word 0x08038588\n\t.word 0xA202000B\n.L800E14A0:\n\t.word 0x24020007\n\t.word 0xA2220000\n.L800E14A8:\n\t.word 0x0C036CA0\n\t.word 0x24120001\n\t.word 0x9202000C\n\t.word 0x00000000\n\t.word 0x14520004\n\t.word 0x32620010\n\t.word 0x24020005\n\t.word 0x080384D7\n\t.word 0xA2220000\n.L800E14CC:\n\t.word 0x10400054\n\t.word 0x00000000\n\t.word 0x0C00C352\n\t.word 0x24040003\n\t.word 0x08038588\n\t.word 0xA212000B\n.L800E14E4:\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x00803021\n\t.word 0x2407FFFF\n\t.word 0x00E01021\n\t.word 0x0C0341D8\n\t.word 0xA382002B\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x0C035761\n\t.word 0x24040006\n\t.word 0x24020009\n\t.word 0x08038588\n\t.word 0xA2220000\n.L800E151C:\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x1040003E\n\t.word 0x00000000\n\t.word 0x0C035776\n\t.word 0x24040007\n\t.word 0x2402000A\n\t.word 0x080384D7\n\t.word 0xA2220000\n.L800E1540:\n\t.word 0x24040001\n\t.word 0x0C029939\n\t.word 0x00002821\n\t.word 0x2402000B\n\t.word 0xA2000013\n\t.word 0xA2220000\n.L800E1558:\n\t.word 0x92020013\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2020013\n\t.word 0x304200FF\n\t.word 0x2C420019\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x93820021\n\t.word 0x00000000\n\t.word 0x10400027\n\t.word 0x24040007\n\t.word 0x24020030\n\t.word 0x0C035776\n\t.word 0xA2020013\n\t.word 0x9203000E\n\t.word 0x9782001E\n\t.word 0x3C048010\n\t.word 0xA0803238\n\t.word 0x3042E7FF\n\t.word 0xA383002B\n\t.word 0xA782001E\n\t.word 0x92020014\n\t.word 0x00000000\n\t.word 0xA382002D\n\t.word 0x90833238\n\t.word 0x8F840020\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431023\n\t.word 0x00021080\n\t.word 0x3C038010\n\t.word 0x24633248\n\t.word 0x00431821\n\t.word 0x3082000F\n\t.word 0x14400004\n\t.word 0x308200F0\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0xA460002A\n.L800E15FC:\n\t.word 0x0C03749D\n\t.word 0x00002021\n\t.word 0x0C0374A0\n\t.word 0x00002021\n\t.word 0x24040006\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x0C03570A\n\t.word 0x00A03821\n.L800E1620:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800E1640\nfunc_800E1640:\n\t.word 0x27BDFFC8\n\t.word 0xAFB10024\n\t.word 0x00808821\n\t.word 0xAFB3002C\n\t.word 0x00A09821\n\t.word 0x00C02821\n\t.word 0x240600FC\n\t.word 0xAFB00020\n\t.word 0x00E08021\n\t.word 0x240700B0\n\t.word 0x24020014\n\t.word 0xAFBF0030\n\t.word 0xAFB20028\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02002021\n\t.word 0x27A50010\n\t.word 0x24060038\n\t.word 0x0C00BCA5\n\t.word 0x00409021\n\t.word 0x27B00012\n\t.word 0x02002021\n\t.word 0x24050002\n\t.word 0x24060038\n\t.word 0x0C00BCBB\n\t.word 0x24070007\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x2406011A\n\t.word 0x93A20012\n\t.word 0x240700B7\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02202021\n\t.word 0x00402821\n\t.word 0x24060122\n\t.word 0x92020001\n\t.word 0x240700B7\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02202021\n\t.word 0x00402821\n\t.word 0x2406012A\n\t.word 0x92020002\n\t.word 0x240700B7\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02602021\n\t.word 0x00402821\n\t.word 0x24060026\n\t.word 0x2407003A\n\t.word 0x0C033D3D\n\t.word 0xA7800046\n\t.word 0x8FBF0030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000\n");

__asm__(".globl func_800E173C\nfunc_800E173C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x04C10002\n\t.word 0xAFBF0014\n\t.word 0x00003021\n.L800E1754:\n\t.word 0x00064040\n\t.word 0x01064021\n\t.word 0x00084100\n\t.word 0x0107001A\n\t.word 0x00004012\n\t.word 0x02002021\n\t.word 0x3C0638FF\n\t.word 0x00C03821\n\t.word 0x34E7F2F1\n\t.word 0x24020101\n\t.word 0xA7820034\n\t.word 0x97830034\n\t.word 0x240200CF\n\t.word 0xA7820036\n\t.word 0x24420003\n\t.word 0xA782003A\n\t.word 0x00681821\n\t.word 0x0C034919\n\t.word 0xA7830038\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x24060101\n\t.word 0x240700CE\n\t.word 0x2402005A\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x240600FC\n\t.word 0x240700C8\n\t.word 0x2402006F\n\t.word 0xA7800046\n\t.word 0x0C033B7E\n\t.word 0xA7820044\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000\n");

/**
 * @brief Process entity through display pipeline.
 *
 * Calls func_800DBCBC for preprocessing, then func_800E173C with
 * display table parameters from D_80103340, then func_800E1640
 * with the accumulated results and D_800EEBD0 config byte.
 *
 * @param a0 Entity parameter.
 */
void func_800E17F4(s32 a0) {
    s32 val1 = func_800DBCBC(a0);
    s16 *tbl = (s16 *)D_80103340;
    s32 val2 = func_800E173C(a0, val1, tbl[1], tbl[0]);
    func_800E1640(a0, a0, val2, *(u8 *)D_800EEBD0);
}

/** @brief Set the D_8010334C flag to 1 inside a critical section. */
void func_800E1850(void) {
    EnterCriticalSection();
    *(u8 *)D_8010334C = 1;
    ExitCriticalSection();
}

__asm__(".globl func_800E1880\nfunc_800E1880:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0xAFBF001C\n\t.word 0x0C011CB9\n\t.word 0xAFB20018\n\t.word 0x24040040\n\t.word 0x24050001\n\t.word 0x3C028010\n\t.word 0x94463160\n\t.word 0x3C028010\n\t.word 0x00108080\n\t.word 0x24523340\n\t.word 0xA4503340\n\t.word 0x00A01021\n\t.word 0xA6500002\n\t.word 0xA240000A\n\t.word 0xA240000B\n\t.word 0xA242000C\n\t.word 0xA251000D\n\t.word 0x0C03700C\n\t.word 0x30C600F8\n\t.word 0x3C031F80\n\t.word 0x34630390\n\t.word 0xA6420006\n\t.word 0x9064002B\n\t.word 0x2402FFFF\n\t.word 0xA062002B\n\t.word 0x24020040\n\t.word 0x3231FFFF\n\t.word 0xA242000F\n\t.word 0x16200002\n\t.word 0xA244000E\n\t.word 0x24020050\n.L800E1910:\n\t.word 0xA242000F\n\t.word 0x3C051F80\n\t.word 0x34A50390\n\t.word 0x24040001\n\t.word 0x24020080\n\t.word 0xA2420010\n\t.word 0xA2400011\n\t.word 0x94A2001E\n\t.word 0x24030004\n\t.word 0xA2430012\n\t.word 0x34421800\n\t.word 0x0C03749D\n\t.word 0xA4A2001E\n\t.word 0x0C0374A0\n\t.word 0x24040001\n\t.word 0x03808025\n\t.word 0x24040006\n\t.word 0x3C05800E\n\t.word 0x24A51270\n\t.word 0x3C06800E\n\t.word 0x24C617F4\n\t.word 0x3C07800E\n\t.word 0x0C03570A\n\t.word 0x24E7C0CC\n\t.word 0x24040006\n\t.word 0x0C035742\n\t.word 0x24050003\n\t.word 0x3C1C1F80\n\t.word 0x379C0390\n\t.word 0x0C03849C\n\t.word 0x00000000\n\t.word 0x0200E025\n\t.word 0x0C011CBD\n\t.word 0x00000000\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000\n");
