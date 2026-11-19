/**
 * @file effect_006.c
 * @brief Leviathan Summon (Tsunami)
 */
#include "common.h"

__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0x24423AE0\n\t.word 0x3C03801A\n\t.word 0xAC627020\n\t.word 0x3C02801B\n\t.word 0x24428CF0\n\t.word 0x02002021\n\t.word 0x24637020\n\t.word 0x0C064023\n\t.word 0xAC620004\n\t.word 0x0C068BD2\n\t.word 0x3C10801A\n\t.word 0x0C068919\n\t.word 0x26107010\n\t.word 0x02002021\n\t.word 0x3C05801A\n\t.word 0x24A57000\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_8019008C(u8 *arg0) {
    extern void func_80190184(void), func_801900DC(void), func_80190234(void), func_80190214(void);
    extern u8 *D_801A758C;
    func_80190184();
    *(u8 **)((u8 *)D_801A758C + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801A758C + 0xBC) = 0;
    func_801900DC();
    func_80190234();
    func_80190214();
}


extern s16 *D_801A758C;

void func_801900DC(void) {
    *D_801A758C = 0x5C00;
}

s32 PadInit(s32);                                       /* extern */
s32 ResetCallback();                                  /* extern */
s32 ResetGraph(s32);                                    /* extern */

void func_801900F0(void) {
    ResetCallback();
    PadInit(0);
    ResetGraph(0);
}

s32 InitGeom();                                       /* extern */
s32 PadInit(s32);                                       /* extern */
s32 ResetCallback();                                  /* extern */
s32 ResetGraph(s32);                                    /* extern */
s32 func_80190234();                                  /* extern */
s32 srand(s32);                                         /* extern */
extern s16 *D_801A758C;

void func_80190120(void) {
    if (*D_801A758C & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_80190234();
}

__asm__(".globl func_80190184\nfunc_80190184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801A\n\t.word 0xAC420100\n\t.word 0xAC627584\n\t.word 0x24420100\n\t.word 0x3C04801A\n\t.word 0x24843200\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801A\n\t.word 0xAC627588\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801A\n\t.word 0xAC65758C\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801A\n\t.word 0xAC667590\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801A\n\t.word 0xAC657594\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801A\n\t.word 0xAC667598\n\t.word 0xAC440018\n\t.word 0x3C02801A\n\t.word 0x8FBF0010\n\t.word 0xAC44759C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_80190214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_80190234\nfunc_80190234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0643CF\n\t.word 0xAFB00010\n\t.word 0x3C02801A\n\t.word 0x244676B0\n\t.word 0x24040007\n\t.L80190250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801A\n\t.word 0x34634000\n\t.word 0x8C44758C\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801A\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C427588\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801A\n\t.word 0x8C437594\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801A\n\t.word 0x8C477020\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801A\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24662FA8\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C622FA8\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801A\n\t.word 0xA44376E0\n\t.word 0x244276E0\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801A\n\t.word 0x244276D0\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801B\n\t.word 0xAC450008\n\t.word 0x3C02801A\n\t.word 0x247080F0\n\t.word 0x8C447584\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801903A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801A\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC5758C\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801A\n\t.word 0x8C437598\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L80190488:\n\t.word 0x3C02801A\n\t.word 0x8C43759C\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C42759C\n\t.word 0x8CC5758C\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801A\n\t.word 0xAC437630\n\t.word 0x8C840004\n\t.word 0x3C02801A\n\t.word 0xAC4375B0\n\t.word 0xA0A000D0\n\t.word 0x8CC3758C\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0xA040846C\n\t.word 0x240200FF\n\t.word 0xA062846D\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

__asm__(".globl func_80190500\nfunc_80190500:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x3C10801A\n\t.word 0x8E02758C\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040002E\n\t.word 0x240400A0\n\t.word 0x0C010231\n\t.word 0x24050070\n\t.word 0x8E02758C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C010239\n\t.word 0x3C12801B\n\t.word 0x0C012292\n\t.word 0x00002021\n\t.word 0x26528270\n\t.word 0x02402021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x241100E0\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x2644005C\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x3C10801B\n\t.word 0x26108330\n\t.word 0x02002021\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x26040014\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x24020001\n\t.word 0xA2420074\n\t.word 0xA2420018\n\t.word 0x24020008\n\t.word 0xA602001E\n\t.word 0xA602000A\n\t.word 0xA6110022\n\t.word 0xA611000E\n\t.L801905E4:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

s32 func_80190600(void) {
    return 0;
}

__asm__(".globl func_80190608\nfunc_80190608:\n\t.word 0x3C02801A\n\t.word 0x8C43758C\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801A\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x246376E0\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L80190650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x246376E0\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L80190670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801A\n\t.word 0x946276E0\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA46276E0\n\t.L8019068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801A\n\t.word 0x946276E0\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA46276E0\n\t.L801906A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x246376E0\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801906C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x246376E0\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801906E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x246376D0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L80190708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x246376D0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L80190728:\n\t.word 0x3C02801A\n\t.L8019072C:\n\t.word 0x8C43758C\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801A\n\t.word 0x8C6276D0\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC6276D0\n\t.L8019076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801A\n\t.word 0x8C6276D0\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC6276D0\n\t.L80190788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x246376D0\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801907A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x246376D0\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801907C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x246376D0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801907E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x246376D0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L80190808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x246376D0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L80190828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x246376D0\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L80190848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_80190850(void) {
    extern s16 * D_801A758C;
    return (*(u8 *)((u8 *)((u8 *)D_801A758C) + 0x61)) & 1;
}

__asm__(".globl func_80190868\nfunc_80190868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8C427588\n\t.word 0x8C63758C\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E0375A4\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801908D8\nfunc_801908D8:\n\t.word 0x3C02801B\n\t.word 0x9042846C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E027588\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0642D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801A\n\t.word 0x8E037588\n\t.word 0x8C44758C\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L8019093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806425E\n\t.word 0xAC6275A4\n\t.L8019095C:\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8C637588\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L80190978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_8019098C\nfunc_8019098C:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801A\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8C637588\n\t.word 0x944200C8\n\t.word 0x08064275\n\t.word 0xA462003E\n\t.L801909C4:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6275A4\n\t.L801909D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801909DC(void) {
    extern u8 *D_801A7588;
    extern s32 D_801A75A4;
    extern s32 func_800C4A00(s32, s32, s32);
    func_800C4A00(0x80, 1, *(u16 *)(D_801A7588 + 0x4A) >> 9);
    D_801A75A4 += 2;
}

void func_80190A20(void) {
    extern u8 *D_801A7588;
    extern s32 D_801A75A4;
    s32 v = *(u16 *)(D_801A7588 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801A75A4 += 0x2;
}

void func_80190A64(void) {
}

void func_80190A6C(void) {
}

__asm__(".globl func_80190A74\nfunc_80190A74:\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C427588\n\t.word 0x8C6375A4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080642AF\n\t.word 0x3C03801A\n\t.L80190AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801A\n\t.L80190ABC:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC6275A4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_80190AD8\nfunc_80190AD8:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080642CA\n\t.word 0x3C03801A\n\t.L80190B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801A\n\t.L80190B28:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6275A4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_80190B44\nfunc_80190B44:\n\t.word 0x3C02801A\n\t.word 0x8C46758C\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801A\n\t.word 0x24637020\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080642E9\n\t.word 0x00A22021\n\t.L80190BA0:\n\t.word 0x8CC400B8\n\t.L80190BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_80190BAC\nfunc_80190BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064061\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E03758C\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801A\n\t.word 0x8C637588\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E02758C\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801A\n\t.word 0x8C437598\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L80190C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E03758C\n\t.word 0x08064314\n\t.word 0xA0620035\n\t.L80190C44:\n\t.word 0x8E02758C\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L80190C50:\n\t.word 0x3C04801A\n\t.word 0x8C837588\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D7588\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801A\n\t.word 0xADA30038\n\t.word 0xAC4A7730\n\t.word 0x8D890004\n\t.word 0x244B7730\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801A\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801A\n\t.word 0xAD63001C\n\t.word 0x244B76F0\n\t.word 0xAC4A76F0\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E04758C\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E02758C\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801A\n\t.word 0x0C064182\n\t.word 0x00000000\n\t.L80190D98:\n\t.word 0x8E02758C\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E02758C\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801A\n\t.word 0x0C0689E9\n\t.word 0x00000000\n\t.word 0x0C064D59\n\t.word 0x00000000\n\t.word 0x0C068B56\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.L80190DD8:\n\t.word 0x3C02801A\n\t.word 0x8C427598\n\t.word 0x8C637588\n\t.word 0xA4400004\n\t.word 0x0C066CE8\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E02758C\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C064085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801A\n\t.word 0x8C42759C\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_80190E50(void) {
    func_80190214();
}

__asm__(".globl func_80190E70\nfunc_80190E70:\n\t.word 0x3C02801A\n\t.word 0x244331D4\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L80190E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0x244331D4\n\t.word 0x00002021\n\t.word 0x3C05801A\n\t.L80190EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA27584\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080643BB\n\t.word 0xAC620000\n\t.L80190EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L80190EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_80190EF4(void) {
    extern u8 D_801A31D4[];
    extern u8 *D_801A7584;
    u32 *p = (u32 *)D_801A31D4;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801A7584 + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_80190F3C\nfunc_80190F3C:\n\t.word 0x3C02801A\n\t.word 0x244231D4\n\t.word 0x24030007\n\t.L80190F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_80190F60(void) {
}

void func_80190F68(void) {
}

void func_80190F70(s32 arg0) {
    extern u8 *D_801A7584;
    extern void SystemError(s32, s32);
    SystemError(0x6F, arg0);
    {
        register u8 *p asm("v1");
        p = D_801A7584;
        while (1) {
            *(s32 *)(p + 0x10) += 1;
        }
    }
}

__asm__(".globl func_80190FB4\nfunc_80190FB4:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L80190FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801A\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C63759C\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801A\n\t.word 0x9463000E\n\t.word 0x8C427594\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_80191030\nfunc_80191030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801A\n\t.word 0x244775B0\n\t.L80191040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08064410\n\t.word 0x24A50001\n\t.L80191060:\n\t.word 0x24A80001\n\t.L80191064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08064418\n\t.word 0x01002821\n\t.L80191088:\n\t.word 0x00E51821\n\t.word 0x3C02801A\n\t.word 0x24477F30\n\t.word 0x00002821\n\t.word 0x3C02801A\n\t.word 0xA0660000\n\t.word 0x8C43758C\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801910BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08064439\n\t.word 0xA4400000\n\t.L801910D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801910E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

void func_801910EC(s32 arg0) {
    extern u8 D_801A7630[];
    s32 i, j;
    u8 *base;
    u8 c, c2;

    i = 0;
    base = D_801A7630;
loop:
    c = base[i];
    if (c == 0xFF) return;
    if ((c & 0x7F) != arg0) {
        i++;
        goto loop;
    }
    j = i + 1;
shift:
    c2 = base[j];
    if (c2 != 0xFF) {
        base[i] = c2;
        i = j;
        j = i + 1;
        goto shift;
    }
    base[i] = c2;
    return;
}

extern u8 D_801A7630[];
void func_8019114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801A7630;
loop:
    p = base + i;
    c = *p;
    if (c != 0xFF) goto check;
    *p = arg0;
    return;
check:
    if ((c & 0x7F) == arg0) return;
    i++;
    goto loop;
}

void func_80191188(s32 arg0) {
    extern u8 *D_801A75A0;
    extern u8 *D_801A7588;
    s32 i;
    u8 *base, *p;
    u8 c, c2;

    *(u8 *)(D_801A75A0 + 0x1C) = arg0;
    c = *(u8 *)(D_801A7588 + 0x42);
    i = 0;
    base = D_801A7630;
loop:
    p = base + i;
    c2 = *p;
    if (c2 != 0xFF) goto check;
    *p = c;
    return;
check:
    if ((c2 & 0x7F) == c) return;
    i++;
    goto loop;
}

__asm__(".globl func_801911DC\nfunc_801911DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080644B2\n\t.word 0x3C02801A\n\t.L80191214:\n\t.word 0x14C20007\n\t.word 0x3C02801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080644B2\n\t.word 0x3C02801A\n\t.L80191234:\n\t.word 0x244775B0\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L80191248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801A\n\t.word 0x8C43758C\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801A\n\t.word 0x94660014\n\t.word 0x080644B3\n\t.word 0x244775B0\n\t.L80191298:\n\t.word 0x94660016\n\t.word 0x080644B3\n\t.word 0x244775B0\n\t.L801912A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801912C4:\n\t.word 0x3C02801A\n\t.L801912C8:\n\t.word 0x244775B0\n\t.L801912CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801912D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801A\n\t.word 0x8C43758C\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080644B5\n\t.word 0x00E51021\n\t.L80191310:\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L8019131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_80191324\nfunc_80191324:\n\t.word 0x24040002\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C4275A0\n\t.word 0x24657F30\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L80191340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L80191364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801A\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801A\n\t.word 0x2404007E\n\t.L8019138C:\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801913A0:\n\t.word 0x00042100\n\t.word 0x3C02801A\n\t.word 0x24437730\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801913B4\nfunc_801913B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801A\n\t.word 0x24507F30\n\t.word 0x02031021\n\t.L801913D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801913FC:\n\t.word 0x00031900\n\t.word 0x3C02801A\n\t.word 0x24507730\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L80191420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_80191440\nfunc_80191440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x244580F0\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L80191488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801A\n\t.word 0x8EB07584\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L8019150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L80191520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191560:\n\t.word 0x8EA57584\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08064563\n\t.word 0x3C02801A\n\t.L80191574:\n\t.word 0x3C02801A\n\t.word 0x8C457584\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801A\n\t.L8019158C:\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L80191598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801915C0\nfunc_801915C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801A758C;
u8 * func_80191604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801A758C + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801A758C + 0x74) = v + arg0;
    return (u8 *)(v);
}

void func_80191638(void) {
    extern s16 * D_801A758C;
    extern u8 * D_801A7584;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801A758C) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801A7584) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801A758C) + 0x74)) = var_v1;
}

extern s32 rand(void);

s32 func_80191674(s32 arg0) {
    register s32 a3 asm("$7") = arg0;
    register s32 v asm("$2");
    register s32 flag asm("$5");

    __asm__("" : : "r"(a3));
    v = rand();
    flag = v << 31;
    if (flag == 0) {
        __asm__("mult $2,$7; mflo $2; srl $2,$2,15" : "+r"(v) : : "memory");
    } else {
        __asm__("mult $2,$7; mflo $2; srl $2,$2,15; nor $2,$0,$2; addi $2,$2,1" : "+r"(v) : : "memory");
    }
    return v;
}

__asm__(".globl func_801916CC\nfunc_801916CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x00803821\n\t.word 0x0C011F3D\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x000213C2\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x30 */

__asm__(".globl func_801916FC\nfunc_801916FC:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801A\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x24637020\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

__asm__(".globl func_80191748\nfunc_80191748:\n\t.word 0x27BDFFC0\n\t.word 0xAFB1001C\n\t.word 0x3C110100\n\t.word 0xAFB20020\n\t.word 0x3C12801A\n\t.word 0x363100C0\n\t.word 0x8E437584\n\t.word 0x3C050080\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB00018\n\t.word 0x8C7400F0\n\t.word 0x34A58080\n\t.word 0x8E820008\n\t.word 0x00002021\n\t.word 0xAC6200E4\n\t.word 0x946200D0\n\t.word 0x26960010\n\t.word 0x2442FFA0\n\t.word 0xA6C20014\n\t.word 0x946300D2\n\t.word 0x2402FFFF\n\t.word 0xAED10018\n\t.word 0xAEC5001C\n\t.word 0xAEC00028\n\t.word 0xA6C00024\n\t.word 0xAEC20020\n\t.word 0xAEC20010\n\t.word 0x2463FF80\n\t.word 0x0C0644ED\n\t.word 0xA6C30016\n\t.word 0x3C03800E\n\t.word 0x90633F78\n\t.word 0x8E467584\n\t.word 0x24630001\n\t.word 0x30630001\n\t.word 0x00038040\n\t.word 0x02038021\n\t.word 0x001080C0\n\t.word 0x02038023\n\t.word 0x00108080\n\t.word 0xACC200E8\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x02028021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAE820050\n\t.word 0x8E020004\n\t.word 0x26850050\n\t.word 0xACA20004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACA20010\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x8E020018\n\t.word 0x269E006C\n\t.word 0xACA20018\n\t.word 0x8CC200D4\n\t.word 0x03C02021\n\t.word 0xAE820050\n\t.word 0xACB10004\n\t.word 0x94C200D4\n\t.word 0x94C300D0\n\t.word 0x24420060\n\t.word 0x00431023\n\t.word 0xA6820058\n\t.word 0x94C200D6\n\t.word 0x94C300D2\n\t.word 0x24420080\n\t.word 0x00431023\n\t.word 0xA682005A\n\t.word 0x24020001\n\t.word 0x0C0126DE\n\t.word 0xA0A20018\n\t.word 0x269700AC\n\t.word 0x02E02021\n\t.word 0x0C0126DE\n\t.word 0x02002821\n\t.word 0x8E427584\n\t.word 0x8E840004\n\t.word 0x00000000\n\t.word 0x10800031\n\t.word 0xAC4400E0\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x02E02821\n\t.word 0x8E427584\n\t.word 0x00009821\n\t.word 0x8C4400E0\n\t.word 0x0240A821\n\t.word 0x0C013561\n\t.word 0x24840040\n\t.word 0x3C02800F\n\t.word 0x2451F790\n\t.word 0x26320004\n\t.L801918FC:\n\t.word 0x26300014\n\t.word 0x0C02F108\n\t.word 0x02002021\n\t.word 0x8EA27584\n\t.word 0x02002021\n\t.word 0x8C4500E8\n\t.word 0x0C02F46D\n\t.word 0x2631002C\n\t.word 0x8EA37584\n\t.word 0x02402021\n\t.word 0x8C6200E4\n\t.word 0x02C02821\n\t.word 0xAFA20010\n\t.word 0x8C6600E0\n\t.word 0x0C02EC6D\n\t.word 0x24070004\n\t.word 0x8EA37584\n\t.word 0x26730001\n\t.word 0xAC6200E4\n\t.word 0x2A620002\n\t.word 0x1440FFEB\n\t.word 0x26320004\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x03C02821\n\t.word 0x0C013561\n\t.word 0x24843FC0\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x03C02821\n\t.word 0x8C440038\n\t.word 0x02E03021\n\t.word 0x0C013571\n\t.word 0x24840F00\n\t.L8019198C:\n\t.word 0x3C10801A\n\t.word 0x8E027584\n\t.word 0x8E840000\n\t.word 0x00000000\n\t.word 0x10800031\n\t.word 0xAC4400E0\n\t.word 0x0C01244F\n\t.word 0x24050400\n\t.word 0x02E02821\n\t.word 0x8E027584\n\t.word 0x00009821\n\t.word 0x8C4400E0\n\t.word 0x0200A021\n\t.word 0x0C013561\n\t.word 0x24840040\n\t.word 0x3C02800F\n\t.word 0x2451F738\n\t.word 0x26320004\n\t.L801919D4:\n\t.word 0x26300014\n\t.word 0x0C02F108\n\t.word 0x02002021\n\t.word 0x8E827584\n\t.word 0x02002021\n\t.word 0x8C4500E8\n\t.word 0x0C02F46D\n\t.word 0x2631002C\n\t.word 0x8E837584\n\t.word 0x02402021\n\t.word 0x8C6200E4\n\t.word 0x02C02821\n\t.word 0xAFA20010\n\t.word 0x8C6600E0\n\t.word 0x0C02EC6D\n\t.word 0x24070006\n\t.word 0x8E837584\n\t.word 0x26730001\n\t.word 0xAC6200E4\n\t.word 0x2A620002\n\t.word 0x1440FFEB\n\t.word 0x26320004\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x03C02821\n\t.word 0x0C013561\n\t.word 0x24840FC0\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x03C02821\n\t.word 0x8C440038\n\t.word 0x02E03021\n\t.word 0x0C013571\n\t.word 0x24840F00\n\t.L80191A64:\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x350 */

void func_80191A98(void) {
}

void func_80191AA0(void) {
}

void func_80191AA8(void) {
}

__asm__(".globl func_80191AB0\nfunc_80191AB0:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x3C03801A\n\t.word 0x8C4200AC\n\t.word 0x24637020\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801A\n\t.word 0x8CA3000C\n\t.word 0x8C427584\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_80191B00\nfunc_80191B00:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x8E2475A0\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0646AC\n\t.word 0x00E02021\n\t.word 0x3C03801A\n\t.word 0x00403821\n\t.word 0x8C657584\n\t.word 0x8E2375A0\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x080646FB\n\t.word 0xAC6400D8\n\t.L80191B94:\n\t.word 0x00042202\n\t.word 0x0C0646AC\n\t.word 0x30F000FF\n\t.word 0x3C03801A\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C667584\n\t.word 0x8E2475A0\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L80191BEC:\n\t.word 0x0C064462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801A7594;
extern u8 D_801A81F0[];
u8 *func_80191C0C(void) {
    u8 *p = D_801A7594;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801A81F0;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801A758C;
extern void func_800BB024(s32,s32);
s32 func_80191C38(s32 x, s32 y) {
    u8 *p=(u8*)D_801A758C; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

__asm__(".globl func_80191C80\nfunc_80191C80:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801A\n\t.word 0x3C04801B\n\t.word 0x248481F0\n\t.word 0x8D037594\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D027594\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_80191C80(s32, s32, s32);

void func_80191D0C(s32 arg0, s32 arg1) {
    func_80191C80(arg0, arg1, 0x100);
}

__asm__(".globl func_80191D2C\nfunc_80191D2C:\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C47758C\n\t.word 0x8C667584\n\t.word 0x8CE200A4\n\t.word 0x3C03801A\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x24637020\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801A\n\t.word 0x00031C00\n\t.word 0x8C4275A0\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_80191DF0\nfunc_80191DF0:\n\t.word 0x3C02801A\n\t.word 0x8C46758C\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801A\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x24637020\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801A\n\t.word 0x8C457584\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_80191E5C\nfunc_80191E5C:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x3C07801A\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801A\n\t.word 0x8C487584\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE375A0\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801A758C;
s32 func_80191ED4(s32 arg0) {
    u8 *base = *(u8 **)(((u8 *)D_801A758C) + 0x9C);
    u16 a = *(u16 *)(base + arg0 * 8);
    u16 b = *(u16 *)(base + arg0 * 8 + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

__asm__(".globl func_80191F0C\nfunc_80191F0C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C06474B\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8C467584\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L80191F6C:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_80191FAC\nfunc_80191FAC:\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L80191FD0:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L80191FEC:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L80191FFC:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L8019200C:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L80192014:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064811\n\t.word 0x2404001F\n\t.L80192038:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L80192044:\n\t.word 0x306203E0\n\t.L80192048:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x0806481B\n\t.word 0x240503E0\n\t.L80192060:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L8019206C:\n\t.word 0x30627C00\n\t.L80192070:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08064825\n\t.word 0x24067C00\n\t.L80192088:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L80192094:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L801920B8:\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C064743\n\t.word 0x00000000\n\t.word 0x0806483F\n\t.word 0x00000000\n\t.L801920EC:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C064720\n\t.word 0x00000000\n\t.L801920FC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_8019210C\nfunc_8019210C:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L8019214C:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806485C\n\t.word 0x240300FF\n\t.L80192164:\n\t.word 0x1C600003\n\t.word 0x3C02801A\n\t.word 0x00001821\n\t.L80192170:\n\t.word 0x3C02801A\n\t.L80192174:\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L8019219C:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806486F\n\t.word 0x240500FF\n\t.L801921B0:\n\t.word 0x1CA00003\n\t.word 0x3C02801A\n\t.word 0x00002821\n\t.L801921BC:\n\t.word 0x3C02801A\n\t.L801921C0:\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L801921E8:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064882\n\t.word 0x240400FF\n\t.L801921FC:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L80192208:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801A\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C427584\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_8019222C\nfunc_8019222C:\n\t.word 0x3C04801A\n\t.word 0x8C837584\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C837584\n\t.L80192254:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L8019226C:\n\t.word 0x8C827584\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801922A8:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080648B3\n\t.word 0x240300FF\n\t.L801922C0:\n\t.word 0x1C600003\n\t.word 0x3C02801A\n\t.word 0x00001821\n\t.L801922CC:\n\t.word 0x3C02801A\n\t.L801922D0:\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801922F8:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080648C6\n\t.word 0x240500FF\n\t.L8019230C:\n\t.word 0x1CA00003\n\t.word 0x3C02801A\n\t.word 0x00002821\n\t.L80192318:\n\t.word 0x3C02801A\n\t.L8019231C:\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80192344:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080648D9\n\t.word 0x240400FF\n\t.L80192358:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L80192364:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801A\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C427584\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_80192388\nfunc_80192388:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_8019240C\nfunc_8019240C:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064910\n\t.word 0x240600FF\n\t.L80192434:\n\t.word 0x04C10003\n\t.word 0x3C02801A\n\t.word 0x00003021\n\t.L80192440:\n\t.word 0x3C02801A\n\t.L80192444:\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806491D\n\t.word 0x240500FF\n\t.L80192468:\n\t.word 0x04A10003\n\t.word 0x3C02801A\n\t.word 0x00002821\n\t.L80192474:\n\t.word 0x3C02801A\n\t.L80192478:\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806492A\n\t.word 0x240300FF\n\t.L8019249C:\n\t.word 0x04610003\n\t.word 0x3C02801A\n\t.word 0x00001821\n\t.L801924A8:\n\t.word 0x3C02801A\n\t.L801924AC:\n\t.word 0x8C447584\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_801924D4(void) {
}

__asm__(".globl func_801924DC\nfunc_801924DC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801A\n\t.word 0x02002021\n\t.word 0x8C637584\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_80192540\nfunc_80192540:\n\t.word 0x3C02801A\n\t.word 0x8C487584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L8019257C:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x08064972\n\t.word 0xA50200C4\n\t.L801925C4:\n\t.word 0xA50000C4\n\t.L801925C8:\n\t.word 0x00E02021\n\t.word 0x3C10801A\n\t.word 0x8E067584\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E047584\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E047584\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E067584\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E027584\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_80192630\nfunc_80192630:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801A\n\t.word 0xAFB50024\n\t.word 0x8C557584\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_801927C4\nfunc_801927C4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801A\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C427584\n\t.word 0x8C860008\n\t.word 0x08064A0D\n\t.word 0x245100D0\n\t.L801927FC:\n\t.word 0x000717C2\n\t.L80192800:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L80192834:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L80192840:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L80192858:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L80192870:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_80192970\nfunc_80192970:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00A02021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0xAFBF001C\n\t.word 0x84820000\n\t.word 0x86030000\n\t.word 0x8E267584\n\t.word 0x00431023\n\t.word 0xACC200F0\n\t.word 0x84820002\n\t.word 0x86030002\n\t.word 0x02402821\n\t.word 0x00431023\n\t.word 0xACC200F4\n\t.word 0x84820004\n\t.word 0x86030004\n\t.word 0x24C400F0\n\t.word 0x00431023\n\t.word 0x0C0649F1\n\t.word 0xACC200F8\n\t.word 0x02402021\n\t.word 0x86030000\n\t.word 0x8E267584\n\t.word 0x00031823\n\t.word 0xACC300F0\n\t.word 0x86030002\n\t.word 0x24C500F0\n\t.word 0x00031823\n\t.word 0xACC300F4\n\t.word 0x86030004\n\t.word 0x00408021\n\t.word 0x00031823\n\t.word 0xACC300F8\n\t.word 0x0C00FF61\n\t.word 0x24860014\n\t.word 0x02001021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_80192A30\nfunc_80192A30:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0x86220000\n\t.word 0x86030000\n\t.word 0x8E447584\n\t.word 0x00431023\n\t.word 0xAC8200F0\n\t.word 0x86220002\n\t.word 0x86030002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAC8200F4\n\t.word 0x86220004\n\t.word 0x86030004\n\t.word 0x00C09821\n\t.word 0x00431023\n\t.word 0xAC8200F8\n\t.word 0x86040000\n\t.word 0x86050004\n\t.word 0x86260000\n\t.word 0x86270004\n\t.word 0x0C064937\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0x30430FFF\n\t.word 0x28620800\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8E437584\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200F4\n\t.L80192AD8:\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x00031827\n\t.word 0x24630001\n\t.word 0xAC4300F8\n\t.word 0x86040002\n\t.word 0x86050004\n\t.word 0x86260002\n\t.word 0x86270004\n\t.word 0x0C064937\n\t.word 0x00008021\n\t.word 0x00401821\n\t.word 0x28620401\n\t.word 0x14400005\n\t.word 0x3C02801A\n\t.word 0x28620C00\n\t.word 0x10400002\n\t.word 0x3C02801A\n\t.word 0x2410FFFF\n\t.L80192B2C:\n\t.word 0x8C447584\n\t.word 0x02602821\n\t.word 0x0C0649F1\n\t.word 0x248400F0\n\t.word 0x02001021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_80192B60\nfunc_80192B60:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x9204846E\n\t.word 0x24428470\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x9202846E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202846E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80192BDC\nfunc_80192BDC:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x9204846E\n\t.word 0x24428470\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x9202846E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202846E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80192C58\nfunc_80192C58:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x24428470\n\t.word 0x9204846E\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x9202846E\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202846E\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_80192CDC(void) {
}

__asm__(".globl func_80192CE4\nfunc_80192CE4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0275A0\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_80192D90\nfunc_80192D90:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0675A0\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801A\n\t.word 0x84C3008C\n\t.word 0x8C857584\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_80192EFC\nfunc_80192EFC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0375A0\n\t.word 0x00000000\n\t.word 0x24630094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03801A\n\t.word 0x8C657584\n\t.word 0x00000000\n\t.word 0x8CA300F0\n\t.word 0x8CA400F4\n\t.word 0x8CA600F8\n\t.word 0xACA300D4\n\t.word 0xACA400D8\n\t.word 0xACA600DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300D0\n\t.word 0x8C430004\n\t.word 0x24A400D0\n\t.word 0xAC830004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAC830008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAC83000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAC830010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAC830014\n\t.word 0x8C430018\n\t.word 0x00000000\n\t.word 0xAC830018\n\t.word 0x8C42001C\n\t.word 0x24A500F0\n\t.word 0x0C010159\n\t.word 0xAC82001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_80193030\nfunc_80193030:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801A\n\t.word 0x24E776B0\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0675A0\n\t.word 0x3C04801A\n\t.word 0x84C3008C\n\t.word 0x8C857584\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_8019319C\nfunc_8019319C:\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801A\n\t.word 0x8E267584\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E237584\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl func_80193268\nfunc_80193268:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x00A02021\n\t.word 0x00E02821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x0C064510\n\t.word 0xAFB00010\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x3C11801A\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E267584\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600C0\n\t.word 0x8E257584\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x24A500E0\n\t.word 0x8E227584\n\t.word 0x00000000\n\t.word 0x244400E0\n\t.word 0x244500C0\n\t.word 0xAC5200C8\n\t.word 0xAC5200C4\n\t.word 0x0C010159\n\t.word 0xAC5200C0\n\t.word 0x8E247584\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E247584\n\t.word 0x0C0101CD\n\t.word 0x248400E0\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_8019333C\nfunc_8019333C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064477\n\t.word 0xAFB00010\n\t.word 0x3C03801A\n\t.word 0x8C6375A0\n\t.word 0x00000000\n\t.word 0x9464009C\n\t.word 0x0C0644ED\n\t.word 0x00408021\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26100094\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801933E8\nfunc_801933E8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8E0675A0\n\t.word 0x8C447584\n\t.word 0x8C63758C\n\t.word 0xAFBF0014\n\t.word 0x8CC500D8\n\t.word 0x3C07801A\n\t.word 0xACE575A8\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x94C4009C\n\t.word 0x24A50004\n\t.word 0x0C0644ED\n\t.word 0xACE575A8\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E0275A0\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_801934CC\nfunc_801934CC:\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_80193564\nfunc_80193564:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L80193578:\n\t.word 0x3C06801A\n\t.word 0x8CC47588\n\t.word 0x3C02801A\n\t.word 0x90830044\n\t.word 0x244275B0\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801A\n\t.L801935B8:\n\t.word 0x3102007F\n\t.word 0x3C05801A\n\t.word 0xA0820042\n\t.word 0x3C02801A\n\t.word 0x8CC37588\n\t.word 0x8C44758C\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA475A0\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L80193638:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA475A0\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L80193684:\n\t.word 0x8CA275A0\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801A\n\t.word 0x24633230\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.L8019372C:\n\t.word 0x8C437588\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064D5E\n\t.word 0xA0620044\n\t.L80193748:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80193758(void) {
    s16 *p = *(s16 **)0x801A75A0;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193780(void) {
    s16 *p = *(s16 **)0x801A75A0;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_801937A8\nfunc_801937A8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E0475A0\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_8019380C\nfunc_8019380C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E0475A0\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80193888\nfunc_80193888:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801A\n\t.word 0x8E0275A0\n\t.word 0x8C637584\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L801938E0:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801A\n\t.word 0x8E0475A0\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801A\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x8E0375A0\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L801939A0:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_801939D0\nfunc_801939D0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E0375A0\n\t.word 0x00000000\n\t.word 0x84720066\n\t.word 0x00408821\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E0575A0\n\t.word 0x00000000\n\t.word 0x8CA3005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x02402021\n\t.word 0x96220098\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA4A20098\n\t.word 0x8E0475A0\n\t.word 0x00000000\n\t.word 0x8C83005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x96220094\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x84830062\n\t.word 0xA4820094\n\t.word 0x96220096\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820096\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

void func_80193AA0(void) {
}

void func_80193AA8(void) {
}

__asm__(".globl func_80193AB0\nfunc_80193AB0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x8E2275A0\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C064477\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E2575A0\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80193B18:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80193B54:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80193B90:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_80193BBC(void) {
}

__asm__(".globl func_80193BC4\nfunc_80193BC4:\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C4475A0\n\t.word 0x8C637594\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L80193C24:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064F0E\n\t.word 0xA4820094\n\t.L80193C34:\n\t.word 0xA4850094\n\t.L80193C38:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L80193C64:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064F1E\n\t.word 0xA4820096\n\t.L80193C74:\n\t.word 0xA4850096\n\t.L80193C78:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L80193CA4:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064F2E\n\t.word 0xA4820098\n\t.L80193CB4:\n\t.word 0xA4850098\n\t.L80193CB8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_80193CC0(void) {
    s16 *p = *(s16 **)0x801A75A0;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193CE8(void) {
}

__asm__(".globl func_80193CF0\nfunc_80193CF0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0x8E4275A0\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C06474B\n\t.word 0x3C13801A\n\t.word 0x8E627584\n\t.word 0x8E4475A0\n\t.word 0x8C4300FC\n\t.word 0x00000000\n\t.word 0xAC430064\n\t.word 0x8C8300BC\n\t.word 0x8C5100F0\n\t.word 0x1460000B\n\t.word 0x00000000\n\t.word 0x86260004\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x00004012\n\t.word 0x0C064581\n\t.word 0x00082040\n\t.word 0x8E4375A0\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.L80193D70:\n\t.word 0x8E4275A0\n\t.word 0x8E637584\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x0C064703\n\t.word 0xAC620080\n\t.word 0x8E637584\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0xA4430000\n\t.word 0x96030004\n\t.word 0x00000000\n\t.word 0xA4430002\n\t.word 0x96230004\n\t.word 0x8E657584\n\t.word 0xA4430004\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xACA30078\n\t.word 0x96240006\n\t.word 0x00603021\n\t.word 0xA4440006\n\t.word 0x00042400\n\t.word 0x8E4275A0\n\t.word 0x00042403\n\t.word 0xACA4007C\n\t.word 0x24C4FFFF\n\t.word 0xACA4006C\n\t.word 0x84430094\n\t.word 0x00061040\n\t.word 0xACA20084\n\t.word 0x8CA2007C\n\t.word 0x00641824\n\t.word 0x1840002B\n\t.word 0xACA30070\n\t.word 0x02603821\n\t.L80193E0C:\n\t.word 0x8CE27584\n\t.word 0x00000000\n\t.word 0x8C500060\n\t.word 0x8C430070\n\t.word 0x8C510064\n\t.word 0x8C420078\n\t.word 0x00032840\n\t.word 0x00433023\n\t.word 0x18C00007\n\t.word 0x02058021\n\t.L80193E34:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L80193E4C:\n\t.word 0x8CE27584\n\t.word 0x00000000\n\t.word 0x8C460070\n\t.word 0x8C500060\n\t.word 0x18C00007\n\t.word 0x00000000\n\t.L80193E64:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x24C6FFFF\n\t.word 0xA6020000\n\t.word 0x1CC0FFFB\n\t.word 0x26100002\n\t.L80193E7C:\n\t.word 0x8CE37584\n\t.word 0x00000000\n\t.word 0x8C650084\n\t.word 0x8C620060\n\t.word 0x8C64007C\n\t.word 0x00451021\n\t.word 0xAC620060\n\t.word 0x8C620064\n\t.word 0x2484FFFF\n\t.word 0xAC64007C\n\t.word 0x00451021\n\t.word 0x1C80FFD8\n\t.word 0xAC620064\n\t.L80193EB0:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C440068\n\t.word 0x8C450080\n\t.word 0x0C02EC09\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1FC */

__asm__(".globl func_80193EEC\nfunc_80193EEC:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0x8E4275A0\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C06474B\n\t.word 0x3C13801A\n\t.word 0x8E627584\n\t.word 0x8E4475A0\n\t.word 0x8C4300FC\n\t.word 0x00000000\n\t.word 0xAC430064\n\t.word 0x8C8300BC\n\t.word 0x8C5100F0\n\t.word 0x1460000B\n\t.word 0x00000000\n\t.word 0x86230004\n\t.word 0x86220006\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x0C064581\n\t.word 0x00072040\n\t.word 0x8E4375A0\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.L80193F6C:\n\t.word 0x8E4275A0\n\t.word 0x8E637584\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0xAC620060\n\t.word 0x0C064703\n\t.word 0xAC620080\n\t.word 0x8E637584\n\t.word 0x00000000\n\t.word 0xAC620068\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0xA4430000\n\t.word 0x96030004\n\t.word 0x00000000\n\t.word 0xA4430002\n\t.word 0x96230004\n\t.word 0x8E657584\n\t.word 0xA4430004\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0xACA30078\n\t.word 0x96240006\n\t.word 0x00000000\n\t.word 0xA4440006\n\t.word 0x00042400\n\t.word 0x00042403\n\t.word 0xACA4007C\n\t.word 0x8E4475A0\n\t.word 0x2466FFFF\n\t.word 0xACA6006C\n\t.word 0x84820094\n\t.word 0x00031840\n\t.word 0xACA30084\n\t.word 0x8CA3007C\n\t.word 0x00461024\n\t.word 0xACA20070\n\t.word 0x8482008C\n\t.word 0x00000000\n\t.word 0xACA20074\n\t.word 0x8482008E\n\t.word 0x00000000\n\t.word 0xACA20088\n\t.word 0x84820090\n\t.word 0x1860003C\n\t.word 0xACA2008C\n\t.word 0x02609021\n\t.L80194028:\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C500060\n\t.word 0x8C440088\n\t.word 0x8C510064\n\t.word 0x0C00FB8D\n\t.word 0x00000000\n\t.word 0x8E447584\n\t.word 0x00000000\n\t.word 0x8C830074\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8C820070\n\t.word 0x8C83006C\n\t.word 0x00003812\n\t.word 0x00072D03\n\t.word 0x00A22821\n\t.word 0x00A32824\n\t.word 0x00051040\n\t.word 0x8C830078\n\t.word 0x00000000\n\t.word 0x00651823\n\t.word 0x18600007\n\t.word 0x02028021\n\t.L80194088:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x2463FFFF\n\t.word 0xA6020000\n\t.word 0x1C60FFFB\n\t.word 0x26100002\n\t.L801940A0:\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C500060\n\t.word 0x18A00007\n\t.word 0x00A01821\n\t.L801940B4:\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x2463FFFF\n\t.word 0xA6020000\n\t.word 0x1C60FFFB\n\t.word 0x26100002\n\t.L801940CC:\n\t.word 0x8E437584\n\t.word 0x00000000\n\t.word 0x8C650084\n\t.word 0x8C620060\n\t.word 0x8C640064\n\t.word 0x00451021\n\t.word 0x00852021\n\t.word 0xAC620060\n\t.word 0x8C620088\n\t.word 0x8C65008C\n\t.word 0xAC640064\n\t.word 0x8C64007C\n\t.word 0x00451021\n\t.word 0x2484FFFF\n\t.word 0xAC620088\n\t.word 0x1C80FFC7\n\t.word 0xAC64007C\n\t.L80194110:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C440068\n\t.word 0x8C450080\n\t.word 0x0C02EC09\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x260 */

__asm__(".globl func_8019414C\nfunc_8019414C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x8E2275A0\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C06474B\n\t.word 0x3C12801A\n\t.word 0x8E447584\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E2375A0\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C064703\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E447584\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C064703\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E447584\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L8019428C:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_801942AC\nfunc_801942AC:\n\t.word 0x27BDFFB0\n\t.word 0xAFB1002C\n\t.word 0x3C11801A\n\t.word 0x8E2275A0\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB00028\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0x1440001C\n\t.word 0x00000000\n\t.word 0x0C064581\n\t.word 0x240400A0\n\t.word 0x8E2475A0\n\t.word 0x00000000\n\t.word 0x8C9400B8\n\t.word 0x0040A821\n\t.word 0xAC9500BC\n\t.word 0x96830006\n\t.word 0x24020020\n\t.word 0xA6A20006\n\t.word 0xA6A30004\n\t.word 0x96820000\n\t.word 0x86920004\n\t.word 0x96830002\n\t.word 0x30420FC0\n\t.word 0x00028182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x00031C00\n\t.word 0x94820092\n\t.word 0x00039C03\n\t.word 0x30420060\n\t.word 0x00501025\n\t.word 0x00531025\n\t.word 0x00521025\n\t.word 0xA4820092\n\t.L8019435C:\n\t.word 0x8E2275A0\n\t.word 0x00000000\n\t.word 0x8C5500BC\n\t.word 0x00000000\n\t.word 0x86A40004\n\t.word 0x0C064477\n\t.word 0x0000B821\n\t.word 0x3C04801A\n\t.word 0x3C03801A\n\t.word 0x0040B021\n\t.word 0x26AB0060\n\t.word 0x8C63758C\n\t.word 0x8C847584\n\t.word 0x8E2675A0\n\t.word 0x8C630074\n\t.word 0x3C0702FF\n\t.word 0xAC830080\n\t.word 0x84C30090\n\t.word 0x34E7FFFF\n\t.word 0xAC830060\n\t.word 0x86C20098\n\t.word 0x02E05021\n\t.word 0xAC820064\n\t.word 0x84C2008C\n\t.word 0x8C940080\n\t.word 0x00021200\n\t.word 0xAC820068\n\t.word 0x84C2008E\n\t.word 0x00602821\n\t.word 0x00021100\n\t.word 0xAC82006C\n\t.word 0x86C2008C\n\t.word 0x8C830064\n\t.word 0x00021200\n\t.word 0xAC820070\n\t.word 0x86C2008E\n\t.word 0x01404821\n\t.word 0xAC820074\n\t.word 0x86C20090\n\t.word 0x00A30018\n\t.word 0xAC820078\n\t.word 0x84C20092\n\t.word 0x26880580\n\t.word 0xAC820084\n\t.word 0x84C2009A\n\t.word 0x00059200\n\t.word 0xAC820088\n\t.word 0x8CC200CC\n\t.word 0x3C033C00\n\t.word 0x00471024\n\t.word 0x00431025\n\t.word 0xAC82008C\n\t.word 0x00009812\n\t.L80194430:\n\t.word 0x05210002\n\t.word 0x01201021\n\t.word 0x2522001F\n\t.L8019443C:\n\t.word 0x00028143\n\t.word 0x06010002\n\t.word 0x02001021\n\t.word 0x260200FF\n\t.L8019444C:\n\t.word 0x01401821\n\t.word 0x00021203\n\t.word 0xA5620000\n\t.word 0x05410002\n\t.word 0xAE900000\n\t.word 0x2543001F\n\t.L80194464:\n\t.word 0x00031143\n\t.word 0xAD02FF80\n\t.word 0xAD00FB00\n\t.word 0xAD000000\n\t.word 0x25080004\n\t.word 0x26940004\n\t.word 0x256B0002\n\t.word 0x01525021\n\t.word 0x26F70001\n\t.word 0x2AE20020\n\t.word 0x1440FFE8\n\t.word 0x01334821\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x24130100\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26910680\n\t.L801944AC:\n\t.word 0x8E900000\n\t.word 0x0C00FB8D\n\t.word 0x02602021\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FA80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x8E30FE80\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0x0C00FB8D\n\t.word 0xAE22FB00\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FF80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x26940004\n\t.word 0x26F70001\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0xAE220000\n\t.word 0x2AE20020\n\t.word 0x1440FFDE\n\t.word 0x26310004\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x24130200\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26910780\n\t.L80194550:\n\t.word 0x8E900000\n\t.word 0x0C00FB8D\n\t.word 0x02602021\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FA80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x8E30FD80\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0x0C00FB8D\n\t.word 0xAE22FB00\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FF80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x26940004\n\t.word 0x26F70001\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0xAE220000\n\t.word 0x2AE20020\n\t.word 0x1440FFDE\n\t.word 0x26310004\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x24130300\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26910880\n\t.L801945F4:\n\t.word 0x8E900000\n\t.word 0x0C00FB8D\n\t.word 0x02602021\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FA80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x8E30FC80\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0x0C00FB8D\n\t.word 0xAE22FB00\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x02602021\n\t.word 0x00006012\n\t.word 0x000C1403\n\t.word 0x0C00FB59\n\t.word 0xAE22FF80\n\t.word 0x00021103\n\t.word 0x02020018\n\t.word 0x26940004\n\t.word 0x26F70001\n\t.word 0x00006812\n\t.word 0x000D1403\n\t.word 0xAE220000\n\t.word 0x2AE20020\n\t.word 0x1440FFDE\n\t.word 0x26310004\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C540080\n\t.word 0x0000B821\n\t.word 0x26830900\n\t.L80194698:\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0x04410003\n\t.word 0x00028203\n\t.word 0x244200FF\n\t.word 0x00028203\n\t.L801946B0:\n\t.word 0xAE900000\n\t.word 0x8C62FC00\n\t.word 0xAC70FB80\n\t.word 0x04410002\n\t.word 0xAC60FB00\n\t.word 0x244200FF\n\t.L801946C8:\n\t.word 0x00028203\n\t.word 0xAC70FC00\n\t.word 0xAC700080\n\t.word 0xAC600000\n\t.word 0x24630004\n\t.word 0x26F70001\n\t.word 0x2AE20020\n\t.word 0x1440FFEC\n\t.word 0x26940004\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C530068\n\t.word 0x8C52006C\n\t.word 0x8C4C0070\n\t.word 0x26AB0020\n\t.word 0xAFAC0010\n\t.word 0x8C4D0074\n\t.word 0x00008821\n\t.word 0xAFAD0014\n\t.word 0x8C430080\n\t.word 0x8C570078\n\t.word 0x24740A00\n\t.L80194724:\n\t.word 0x8FAC0010\n\t.word 0x00138103\n\t.word 0xAFAB0024\n\t.word 0x0C00FB59\n\t.word 0x000C2103\n\t.word 0x02020018\n\t.word 0x02729821\n\t.word 0x26310001\n\t.word 0x8FAC0014\n\t.word 0x8FAD0010\n\t.word 0x8FAB0024\n\t.word 0x01976021\n\t.word 0x01AC6821\n\t.word 0xAFAC0014\n\t.word 0xAFAD0010\n\t.word 0x00008012\n\t.word 0x00101503\n\t.word 0xA5620000\n\t.word 0x256B0002\n\t.word 0xAE820000\n\t.word 0x2A220020\n\t.word 0x1440FFEA\n\t.word 0x26940004\n\t.word 0x0C064B39\n\t.word 0x24170001\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x86CC0094\n\t.word 0x8C427584\n\t.word 0x8C63758C\n\t.word 0xAFAC0010\n\t.word 0x86D60096\n\t.word 0x244400D0\n\t.word 0xAFB60014\n\t.word 0x8C69007C\n\t.word 0x8C540080\n\t.word 0x244600FC\n\t.word 0xA44000D0\n\t.word 0x96830000\n\t.word 0x00C03821\n\t.word 0xA44300D4\n\t.word 0x96830A00\n\t.word 0x25250008\n\t.word 0xA44300D2\n\t.word 0x0C010379\n\t.word 0xAFA9001C\n\t.word 0x26880B00\n\t.word 0x92830500\n\t.word 0x8FAD0010\n\t.word 0x8FA9001C\n\t.word 0x006D1821\n\t.word 0xA123000C\n\t.word 0x92830580\n\t.word 0x8FAC0014\n\t.word 0x25080002\n\t.word 0x006C1821\n\t.word 0xA123000D\n\t.word 0x25290034\n\t.word 0xA6820B00\n\t.word 0x26940004\n\t.word 0x26910580\n\t.word 0x2530FFE5\n\t.L8019481C:\n\t.word 0x25250008\n\t.word 0x3C12801A\n\t.word 0x25290034\n\t.word 0x8E437584\n\t.word 0x96820000\n\t.word 0x246400D0\n\t.word 0x246600FC\n\t.word 0xA46200D4\n\t.word 0x96220480\n\t.word 0x00C03821\n\t.word 0xA46200D2\n\t.word 0xAFA80018\n\t.word 0x0C010379\n\t.word 0xAFA9001C\n\t.word 0x8E030023\n\t.word 0x26940004\n\t.word 0xAE03FFFB\n\t.word 0x9223FF80\n\t.word 0x8FAD0010\n\t.word 0x26F70001\n\t.word 0x006D1821\n\t.word 0xA2030027\n\t.word 0xA203FFFF\n\t.word 0x92230000\n\t.word 0x8FAC0014\n\t.word 0x26310004\n\t.word 0x006C1821\n\t.word 0xA2030028\n\t.word 0xA2030000\n\t.word 0x8FA80018\n\t.word 0x26100034\n\t.word 0xA5020000\n\t.word 0x2AE20020\n\t.word 0x8FA9001C\n\t.word 0x1440FFDD\n\t.word 0x25080002\n\t.word 0x02401021\n\t.word 0x00405021\n\t.word 0x2535F94C\n\t.word 0x8D437584\n\t.word 0x24020001\n\t.word 0xAC62007C\n\t.word 0x3C0D801A\n\t.L801948C8:\n\t.word 0x8D437584\n\t.word 0x25AD3264\n\t.word 0x8C62007C\n\t.word 0x25290034\n\t.word 0x004D1021\n\t.word 0x80500000\n\t.word 0x8C630080\n\t.word 0x32020007\n\t.word 0x00028200\n\t.word 0x0070A021\n\t.word 0x8EB0003C\n\t.word 0x3C0C801A\n\t.word 0xAEB006BC\n\t.word 0xAEB00054\n\t.word 0x86B00040\n\t.word 0x258C3264\n\t.word 0xA6B006C0\n\t.word 0xA6B00058\n\t.word 0x9502FFE0\n\t.word 0x246B0A04\n\t.word 0xA5020000\n\t.word 0x8D427584\n\t.word 0x26940004\n\t.word 0x8C42007C\n\t.word 0x26B50034\n\t.word 0x004C1021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x00028182\n\t.word 0x24020001\n\t.word 0x12020072\n\t.word 0x25080002\n\t.word 0x2A020002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x12000008\n\t.word 0x24170001\n\t.word 0x08065392\n\t.word 0x251EFFDE\n\t.L80194964:\n\t.word 0x24020002\n\t.word 0x120200D0\n\t.word 0x24170001\n\t.word 0x08065392\n\t.word 0x251EFFDE\n\t.L80194978:\n\t.word 0x251EFFDE\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L80194984:\n\t.word 0x8D427584\n\t.word 0x96830000\n\t.word 0x244400D0\n\t.word 0x244500F0\n\t.word 0xA44300D4\n\t.word 0x95630000\n\t.word 0x244600FC\n\t.word 0xA44300D2\n\t.word 0x96C3FB00\n\t.word 0x00C03821\n\t.word 0xA44300D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86C3FF80\n\t.word 0x86C20000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x006D8021\n\t.word 0x004C1021\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L80194A94:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x10400138\n\t.word 0x00000000\n\t.word 0x08065261\n\t.word 0x00000000\n\t.L80194B0C:\n\t.word 0x24170001\n\t.word 0x251EFFDE\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L80194B1C:\n\t.word 0x8D437584\n\t.word 0x86900000\n\t.word 0x246400D0\n\t.word 0x246500F0\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D4\n\t.word 0x95620000\n\t.word 0x246600FC\n\t.word 0xA46200D2\n\t.word 0x96C2FB00\n\t.word 0x00C03821\n\t.word 0xA46200D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86D0FF80\n\t.word 0x86C20000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x01B08023\n\t.word 0x004C1021\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L80194C34:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x104000D0\n\t.word 0x00000000\n\t.word 0x080652C7\n\t.word 0x00000000\n\t.L80194CAC:\n\t.word 0x251EFFDE\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L80194CB8:\n\t.word 0x8D437584\n\t.word 0x96820000\n\t.word 0x246400D0\n\t.word 0x246500F0\n\t.word 0xA46200D4\n\t.word 0x95620000\n\t.word 0x246600FC\n\t.word 0xA46200D2\n\t.word 0x86D0FB00\n\t.word 0x00C03821\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86C2FF80\n\t.word 0x86D30000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x004D8021\n\t.word 0x01931023\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L80194DD0:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x10400069\n\t.word 0x00000000\n\t.word 0x0806532E\n\t.word 0x00000000\n\t.L80194E48:\n\t.word 0x26960580\n\t.word 0x2532F950\n\t.L80194E50:\n\t.word 0x8D437584\n\t.word 0x86900000\n\t.word 0x246400D0\n\t.word 0x246500F0\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D4\n\t.word 0x95620000\n\t.word 0x246600FC\n\t.word 0xA46200D2\n\t.word 0x86D0FB00\n\t.word 0x00C03821\n\t.word 0x00101027\n\t.word 0x24420001\n\t.word 0xA46200D0\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0x0C010379\n\t.word 0xAFAB0024\n\t.word 0x8FAA0020\n\t.word 0x00000000\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x8C6300F0\n\t.word 0x00408821\n\t.word 0xAE430028\n\t.word 0xAE430050\n\t.word 0xAE430690\n\t.word 0xAE4306B8\n\t.word 0x86D0FF80\n\t.word 0x86D30000\n\t.word 0x8FAD0010\n\t.word 0x8FAC0014\n\t.word 0x01B08023\n\t.word 0x01931023\n\t.word 0x00029A00\n\t.word 0x02138025\n\t.word 0xA650002C\n\t.word 0xA6500054\n\t.word 0xA6500694\n\t.word 0xA65006BC\n\t.word 0x8FA80018\n\t.word 0x00000000\n\t.word 0xA5110000\n\t.word 0x3402000C\n\t.word 0xA2A20003\n\t.word 0x8D437584\n\t.word 0x00000000\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA6420016\n\t.word 0x94620088\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x8C62008C\n\t.word 0x00000000\n\t.word 0xAE420024\n\t.word 0xAE420018\n\t.word 0xAE42000C\n\t.word 0xAE420000\n\t.word 0x87C20020\n\t.word 0x87C30002\n\t.word 0x87C40000\n\t.word 0x8FA9001C\n\t.word 0x8FAB0024\n\t.word 0x00431021\n\t.word 0x00441021\n\t.word 0x02228821\n\t.word 0x06210002\n\t.word 0x02201021\n\t.word 0x26220003\n\t.L80194F70:\n\t.word 0x00021103\n\t.word 0x00028880\n\t.word 0x02A02821\n\t.word 0x26520034\n\t.word 0x26B50034\n\t.word 0x25290034\n\t.word 0x26D60004\n\t.word 0x26940004\n\t.word 0x256B0004\n\t.word 0x27DE0002\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x25080002\n\t.word 0x8C44004C\n\t.word 0x26F70001\n\t.word 0xAFA80018\n\t.word 0xAFA9001C\n\t.word 0xAFAA0020\n\t.word 0xAFAB0024\n\t.word 0x0C013561\n\t.word 0x02242021\n\t.word 0x2AE20020\n\t.word 0x8FA80018\n\t.word 0x8FA9001C\n\t.word 0x8FAA0020\n\t.word 0x8FAB0024\n\t.word 0x1440FF9D\n\t.word 0x00000000\n\t.L80194FE0:\n\t.word 0x8D427584\n\t.word 0x00000000\n\t.word 0x8C43007C\n\t.word 0xAC400020\n\t.word 0xAC400030\n\t.word 0xAC400040\n\t.word 0xAC400050\n\t.word 0x24630001\n\t.word 0xAC43007C\n\t.word 0x28630011\n\t.word 0x1460FE2F\n\t.word 0x3C0D801A\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x2529F980\n\t.word 0xAC49007C\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDA8 */

void func_80195054(void) {
}

void func_8019505C(void) {
}

void func_80195064(void) {
}

void func_8019506C(void) {
}

__asm__(".globl func_80195074\nfunc_80195074:\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x24040030\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C02CDA6\n\t.word 0xAFB10014\n\t.word 0x8E030004\n\t.word 0x00000000\n\t.word 0x8C730000\n\t.word 0x00408821\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x30420100\n\t.word 0x14400040\n\t.word 0x26750010\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x10400098\n\t.word 0x0000A021\n\t.word 0x02A09021\n\t.L801950D8:\n\t.word 0x86430000\n\t.word 0x2402FFFF\n\t.word 0x14620021\n\t.word 0x26440004\n\t.word 0x26500010\n\t.word 0x0C01049D\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x86620002\n\t.word 0x26250020\n\t.word 0xAE220028\n\t.word 0xAE220024\n\t.word 0x0C010159\n\t.word 0xAE220020\n\t.word 0x86630008\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420024\n\t.word 0x8663000A\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE420028\n\t.word 0x8663000C\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0x08065469\n\t.word 0xAE42002C\n\t.L80195168:\n\t.word 0x0C01049D\n\t.word 0x02202821\n\t.word 0x02202821\n\t.word 0x86420000\n\t.word 0x26460010\n\t.word 0xAE200014\n\t.word 0xAE200018\n\t.word 0x00021840\n\t.word 0x00621821\n\t.word 0x00031900\n\t.word 0x02A31821\n\t.word 0x84620002\n\t.word 0x24640010\n\t.word 0x0C00FF09\n\t.word 0xAE22001C\n\t.L801951A4:\n\t.word 0x92620000\n\t.word 0x26940001\n\t.word 0x0282102A\n\t.word 0x1440FFC9\n\t.word 0x26520030\n\t.word 0x080654CC\n\t.word 0x00000000\n\t.L801951C0:\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0x10400059\n\t.word 0x0000A021\n\t.word 0x26320020\n\t.word 0x02A08021\n\t.L801951D8:\n\t.word 0x26040004\n\t.word 0x0C01049D\n\t.word 0x02202821\n\t.word 0x8602000A\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8602000C\n\t.word 0x02202021\n\t.word 0xAE220024\n\t.word 0x8602000E\n\t.word 0x02402821\n\t.word 0x0C01000D\n\t.word 0xAE220028\n\t.word 0x86030000\n\t.word 0x2402FFFF\n\t.word 0x1462002F\n\t.word 0x00031040\n\t.word 0x02202021\n\t.word 0x86620002\n\t.word 0x02402821\n\t.word 0xAE220028\n\t.word 0xAE220024\n\t.word 0x0C010159\n\t.word 0xAE220020\n\t.word 0x86630008\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE220014\n\t.word 0x8663000A\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE220018\n\t.word 0x8663000C\n\t.word 0x86620002\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x00003812\n\t.word 0x00071203\n\t.word 0xAE22001C\n\t.word 0x8E220000\n\t.word 0x8E230004\n\t.word 0x8E240008\n\t.word 0x8E25000C\n\t.word 0xAE020010\n\t.word 0xAE030014\n\t.word 0xAE040018\n\t.word 0xAE05001C\n\t.word 0x8E220010\n\t.word 0x8E230014\n\t.word 0x8E240018\n\t.word 0x8E25001C\n\t.word 0xAE020020\n\t.word 0xAE030024\n\t.word 0xAE040028\n\t.word 0xAE05002C\n\t.word 0x080654C1\n\t.word 0x26040010\n\t.L801952D4:\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x02A21821\n\t.word 0x24640010\n\t.word 0x02202821\n\t.word 0xAE200014\n\t.word 0xAE200018\n\t.word 0x84620002\n\t.word 0x26060010\n\t.word 0x0C00FF09\n\t.word 0xAE22001C\n\t.word 0x26040010\n\t.L80195304:\n\t.word 0x26250020\n\t.word 0x24024000\n\t.word 0xAE220028\n\t.word 0xAE220024\n\t.word 0x0C010159\n\t.word 0xAE220020\n\t.word 0x92620000\n\t.word 0x26940001\n\t.word 0x0282102A\n\t.word 0x1440FFAB\n\t.word 0x26100030\n\t.L80195330:\n\t.word 0x0C02CDAE\n\t.word 0x24040030\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2EC */

typedef struct { s16 m[3][3]; s32 t[3]; } Family1Matrix;
extern void CompMatrix(Family1Matrix *m0, Family1Matrix *m1, Family1Matrix *m2);

void DUMMY(s32 *a0, Family1Matrix *a1) {
    u8 *base = *(u8 **)a0[1];
    u8 *p = base + 0x10;
    s32 i;

    for (i = 0; i < *(u8 *)base; i++) {
        CompMatrix(a1, (Family1Matrix *)(p + 0x10), (Family1Matrix *)(p + 0x10));
        p = p + 0x30;
    }
}

__asm__(".globl func_801953DC\nfunc_801953DC:\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x94820000\n\t.word 0x24840002\n\t.word 0xAC6200F0\n\t.word 0xAC6400F4\n\t.word 0xAC6500F8\n\t.word 0x3C07801A\n\t.word 0x8CE77584\n\t.word 0x00000000\n\t.word 0x8CE400F4\n\t.word 0x8CE500F8\n\t.word 0x8CE600F0\n\t.L80195410:\n\t.word 0x94810000\n\t.word 0x94820002\n\t.word 0x94830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840006\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0x24A50008\n\t.word 0x1CC0FFF0\n\t.word 0xACA20004\n\t.word 0xACE500FC\n\t.word 0xACE400F8\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_80195464\nfunc_80195464:\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C467584\n\t.word 0x8C820000\n\t.word 0x8C6875A0\n\t.word 0xACC200F0\n\t.word 0xACC700F4\n\t.word 0x910200DE\n\t.word 0xACC500E0\n\t.word 0xACC200FC\n\t.word 0x8C820004\n\t.word 0x3C0302FF\n\t.word 0xACC200E4\n\t.word 0x8D0200CC\n\t.word 0x3463FFFF\n\t.word 0x00431024\n\t.word 0x3C032400\n\t.word 0x00431025\n\t.word 0xACC200E8\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0xA4C200D0\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0xA4C200D2\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE500F4\n\t.word 0x8DEE00F0\n\t.word 0x8DEC00E0\n\t.word 0x95ED00D0\n\t.word 0xADF000F0\n\t.word 0x8DF000FC\n\t.L801954EC:\n\t.word 0x8DE200E4\n\t.word 0x95C90000\n\t.word 0x95CA0002\n\t.word 0x95CB0004\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002B\n\t.L80195564:\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0x95C60008\n\t.word 0xA4A3000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000C\n\t.word 0x95C80006\n\t.word 0x8DE200E8\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xACA20004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x00021102\n\t.word 0x00021080\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L80195610:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB5\n\t.word 0x25CE0010\n\t.word 0x3C0302FF\n\t.word 0x3404FFFF\n\t.word 0x8DE200E8\n\t.word 0x00641825\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xADE200E8\n\t.word 0x95ED00D2\n\t.L80195640:\n\t.word 0x8DE200E4\n\t.word 0x95C80000\n\t.word 0x95C90002\n\t.word 0x95CA0004\n\t.word 0x95CB0006\n\t.word 0x31080FFF\n\t.word 0x31290FFF\n\t.word 0x314A0FFF\n\t.word 0x316B0FFF\n\t.word 0x000840C0\n\t.word 0x000948C0\n\t.word 0x000A50C0\n\t.word 0x000B58C0\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400029\n\t.L801956D0:\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031982\n\t.word 0x00031880\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x95C2000E\n\t.word 0x95C3000A\n\t.word 0xA4A20016\n\t.word 0xA4A3000E\n\t.word 0x95C60008\n\t.word 0x95C7000C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x8DE200E8\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0xACA20004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80195774:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB1\n\t.word 0x25CE0014\n\t.word 0x8DF000F0\n\t.word 0xADE500F4\n\t.word 0xADEE00F0\n\t.word 0x00A01021\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x334 */

__asm__(".globl func_80195798\nfunc_80195798:\n\t.word 0x27BDFFC0\n\t.word 0xAFBE0038\n\t.word 0x8FBE0050\n\t.word 0xAFB40028\n\t.word 0x00A0A021\n\t.word 0xAFB70034\n\t.word 0x0000B821\n\t.word 0xAFBF003C\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0xAFA40040\n\t.word 0xAFA60048\n\t.word 0xAFA7004C\n\t.word 0x8C960004\n\t.word 0x9284001C\n\t.word 0x9285001D\n\t.word 0x8FA80040\n\t.word 0x9286001E\n\t.word 0x8D020000\n\t.word 0x8EC80000\n\t.word 0x24420010\n\t.word 0xAFA80014\n\t.word 0x0C010229\n\t.word 0xAFA20010\n\t.word 0x8FA80014\n\t.word 0x00000000\n\t.word 0x19000041\n\t.word 0x26D60004\n\t.L80195818:\n\t.word 0x8FA80040\n\t.word 0x8EC20000\n\t.word 0x8D030004\n\t.word 0x00000000\n\t.word 0x00628821\n\t.word 0x24020001\n\t.word 0x8E830020\n\t.word 0x02E21004\n\t.word 0x00621824\n\t.word 0x10600031\n\t.word 0x26D60004\n\t.word 0x86350000\n\t.word 0x26310002\n\t.word 0x8E930004\n\t.word 0x1AA00018\n\t.word 0x00009021\n\t.L80195858:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA80010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01108021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C0654F7\n\t.word 0x02602821\n\t.word 0x3C08801A\n\t.word 0x8D027584\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0255102A\n\t.word 0x1440FFEA\n\t.word 0x00000000\n\t.L801958B4:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0x02802021\n\t.word 0x8FA50048\n\t.word 0x8FA6004C\n\t.word 0x03C03821\n\t.word 0xA6820008\n\t.word 0x96230000\n\t.word 0x2631000A\n\t.word 0x2402FFFF\n\t.word 0xA680000C\n\t.word 0xA680000E\n\t.word 0xAE910000\n\t.word 0xAE820010\n\t.word 0x0C065519\n\t.word 0xA683000A\n\t.word 0x0040F021\n\t.L80195904:\n\t.word 0x8FA80014\n\t.word 0x26F70001\n\t.word 0x02E8102A\n\t.word 0x1440FFC1\n\t.word 0x00000000\n\t.L80195918:\n\t.word 0x03C01021\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_80195950\nfunc_80195950:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00005821\n\t.word 0xAC4000FC\n\t.word 0xAC4000F8\n\t.word 0x8C890004\n\t.word 0x01605021\n\t.word 0x8D2C0000\n\t.word 0x00000000\n\t.word 0x19800026\n\t.word 0x25290004\n\t.word 0x240DFFFC\n\t.word 0x00404021\n\t.L80195984:\n\t.word 0x8D230000\n\t.word 0x25290004\n\t.word 0x8C820004\n\t.word 0x00003021\n\t.word 0x00431821\n\t.word 0x84670000\n\t.word 0x00000000\n\t.word 0x18E0000C\n\t.word 0x24630002\n\t.L801959A8:\n\t.word 0x24630002\n\t.word 0x84650000\n\t.word 0x24630002\n\t.word 0x24C60001\n\t.word 0x01455021\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00022840\n\t.word 0x00C7102A\n\t.word 0x1440FFF6\n\t.word 0x00651821\n\t.L801959D4:\n\t.word 0x24620003\n\t.word 0x004D1824\n\t.word 0x84650000\n\t.word 0x8D0200FC\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xAD0200FC\n\t.word 0x84630002\n\t.word 0x8D0200F8\n\t.word 0x256B0001\n\t.word 0x00431021\n\t.word 0xAD0200F8\n\t.word 0x016C102A\n\t.word 0x1440FFDE\n\t.word 0x00000000\n\t.L80195A10:\n\t.word 0x03E00008\n\t.word 0x01401021"); /* 0xC8 */

__asm__(".globl func_80195A18\nfunc_80195A18:\n\t.word 0x27BDFFB8\n\t.word 0xAFB00020\n\t.word 0x00808021\n\t.word 0xAFB10024\n\t.word 0x00A08821\n\t.word 0xAFBF0044\n\t.word 0xAFBE0040\n\t.word 0xAFB7003C\n\t.word 0xAFB60038\n\t.word 0xAFB50034\n\t.word 0xAFB40030\n\t.word 0xAFB3002C\n\t.word 0x0C02F108\n\t.word 0xAFB20028\n\t.word 0x8E100004\n\t.word 0xAFA00014\n\t.word 0x02002021\n\t.word 0x0C065654\n\t.word 0xAFB00018\n\t.word 0x0220B021\n\t.word 0x3C03801A\n\t.word 0x8FA80018\n\t.word 0x000210C0\n\t.word 0x8D1E0004\n\t.word 0x8C63758C\n\t.word 0x8FC90000\n\t.word 0x27DE0004\n\t.word 0xAFA9001C\n\t.word 0x8C630074\n\t.word 0x8D040000\n\t.word 0x0062A821\n\t.word 0x24840010\n\t.word 0x192000B1\n\t.word 0xAFA40010\n\t.L80195AA0:\n\t.word 0x8FC30000\n\t.word 0x27DE0004\n\t.word 0x8FA80018\n\t.word 0x02A09021\n\t.word 0x8D020004\n\t.word 0x00009821\n\t.word 0x00438821\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800029\n\t.word 0x26310002\n\t.L80195ACC:\n\t.word 0x86220000\n\t.word 0x26310002\n\t.word 0x8FA90010\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x00108100\n\t.word 0x01308021\n\t.word 0x26100010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x86300000\n\t.word 0x00000000\n\t.word 0x1A000015\n\t.word 0x26250002\n\t.L80195B0C:\n\t.word 0x94A10000\n\t.word 0x94A20002\n\t.word 0x94A30004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x4801C800\n\t.word 0x4802D000\n\t.word 0xA6410000\n\t.word 0x4801D800\n\t.word 0xA6420002\n\t.word 0xA6410004\n\t.word 0x26520008\n\t.word 0x2610FFFF\n\t.word 0x1E00FFED\n\t.word 0x24A50006\n\t.L80195B5C:\n\t.word 0x26730001\n\t.word 0x0274102A\n\t.word 0x1440FFD9\n\t.word 0x00A08821\n\t.L80195B6C:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x86300000\n\t.word 0x26310002\n\t.word 0x86370000\n\t.word 0x2631000A\n\t.word 0x1A000037\n\t.word 0x0220A021\n\t.word 0x26330004\n\t.L80195B94:\n\t.word 0x9663FFFE\n\t.word 0x96640000\n\t.word 0x26730010\n\t.word 0x96820000\n\t.word 0x26940010\n\t.word 0x3C08801A\n\t.word 0x2610FFFF\n\t.word 0x8D077584\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801A\n\t.word 0x8D247584\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1E00FFCC\n\t.word 0x00000000\n\t.L80195C68:\n\t.word 0x1AE00037\n\t.word 0x02809821\n\t.word 0x26700004\n\t.L80195C74:\n\t.word 0x9603FFFE\n\t.word 0x96040000\n\t.word 0x26100014\n\t.word 0x96620000\n\t.word 0x26730014\n\t.word 0x3C08801A\n\t.word 0x26F7FFFF\n\t.word 0x8D077584\n\t.word 0x30420FFF\n\t.word 0x000210C0\n\t.word 0x00559021\n\t.word 0x30630FFF\n\t.word 0x000318C0\n\t.word 0x00752821\n\t.word 0x84A20000\n\t.word 0x86430000\n\t.word 0x30840FFF\n\t.word 0x00431023\n\t.word 0xACE200E0\n\t.word 0x84A20002\n\t.word 0x86430002\n\t.word 0x000420C0\n\t.word 0x00431023\n\t.word 0xACE200E4\n\t.word 0x84A20004\n\t.word 0x86430004\n\t.word 0x00953021\n\t.word 0x00431023\n\t.word 0xACE200E8\n\t.word 0x84C20000\n\t.word 0x86430000\n\t.word 0x24E400E0\n\t.word 0x00431023\n\t.word 0xACE200F0\n\t.word 0x84C20002\n\t.word 0x86430002\n\t.word 0x24E500F0\n\t.word 0x00431023\n\t.word 0xACE200F4\n\t.word 0x84C20004\n\t.word 0x86430004\n\t.word 0x00A03021\n\t.word 0x00431023\n\t.word 0x0C010306\n\t.word 0xACE200F8\n\t.word 0x02C02821\n\t.word 0x3C09801A\n\t.word 0x8D247584\n\t.word 0x26D60008\n\t.word 0x0C00FD70\n\t.word 0x248400F0\n\t.word 0x1EE0FFCC\n\t.word 0x00000000\n\t.L80195D48:\n\t.word 0x8FA80014\n\t.word 0x8FA9001C\n\t.word 0x25080001\n\t.word 0x0109102A\n\t.word 0x1440FF51\n\t.word 0xAFA80014\n\t.L80195D60:\n\t.word 0x8FBF0044\n\t.word 0x8FBE0040\n\t.word 0x8FB7003C\n\t.word 0x8FB60038\n\t.word 0x8FB50034\n\t.word 0x8FB40030\n\t.word 0x8FB3002C\n\t.word 0x8FB20028\n\t.word 0x8FB10024\n\t.word 0x8FB00020\n\t.word 0x27BD0048\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x37C */


extern u8 *func_801916FC(s32 arg);


void *func_80195D94(s16 arg0) {
    u8 *src = func_801916FC(arg0 & 0xFF);
    u8 *entity = func_80191604(0x80);
    u8 *p10 = entity + 0x10;
    u8 *p20 = entity + 0x20;
    u8 *p30 = entity + 0x30;
    u8 *p40 = entity + 0x40;

    *(s16 *)(entity + 0x08) = arg0;
    *(u8 **)(p10 + 4) = p30;
    *(u8 **)(p30 + 0x00) = src + *(s32 *)(src + 0x04);
    *(u8 **)(p30 + 0x04) = src + *(s32 *)(src + 0x08);
    *(u8 **)(p30 + 0x08) = src + *(s32 *)(src + 0x0C);

    *(u32 *)(entity + 0x58) = 0xD00140;
    *(u32 *)(entity + 0x54) = 0;
    *(u32 *)(p40 + 0x1C) = 0x808080;
    *(s32 *)(p40 + 0x20) = -1;
    *(u16 *)(p40 + 0x24) = 0;
    *(u32 *)(p40 + 0x28) = 0;
    *(s32 *)(p40 + 0x10) = -1;

    *(u16 *)(entity + 0x00) = 0;
    *(u16 *)(entity + 0x02) = 0;
    *(u8 *)(p20 + 0x01) = 0;
    *(u32 *)(entity + 0x78) = 0x808080;

    func_800BCF6C(p10, p20, *(u8 *)(entity + 0x09));
    return entity;
}

__asm__(".globl func_80195E6C\nfunc_80195E6C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C064581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C06580B\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_80195EFC\nfunc_80195EFC:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x26110010\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x26120020\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x30620002\n\t.word 0x1440000E\n\t.word 0x02202021\n\t.word 0x0C02F28F\n\t.word 0x02402821\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02202021\n\t.word 0x92060009\n\t.word 0x0C02F3DB\n\t.word 0x02402821\n\t.L80195F7C:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x080657E6\n\t.word 0xA6020000\n\t.L80195F90:\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.L80195F98:\n\t.word 0x3C02801A\n\t.word 0x8C457584\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.L80195FC4:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_80195FE0(u8 *a0) {
    extern void func_80192D90(u8 *), func_80195EFC(u8 *);
    func_80192D90(a0);
    *(u16 *)(a0 + 2) &= 0xFFFD;
    func_80195EFC(a0);
    *(u16 *)(a0 + 2) |= 2;
}


typedef struct Fam4Vec Fam4Vec;
struct Fam4Vec {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fC;
    u8 pad[0x60 - 0x10];
    s32 f60;
    Fam4Vec *f64;
    s32 f68;
};

typedef struct {
    u8 pad0[0xC];
    Fam4Vec *b;
    s32 f10;
    s32 f14;
    s32 f18;
    u8 pad1[0x30 - 0x1C];
    s32 f30;
    s32 f34;
    s32 f38;
    s32 f3C;
} Fam4Ctx;

typedef struct { s32 a, b, c; } Fam4V3;
typedef struct { s32 a, b, c, d; } Fam4V4;

void func_8019602C(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

void func_8019607C(void) {
    extern s32 D_801A75A4;
    extern u8 *D_801A75A0;
    s32 r = func_80195D94(*(s16 *)(D_801A75A4 + 0x2));
    *(s32 *)(D_801A75A0 + 0xBC) = r;
    func_80191188(3);
    D_801A75A4 += 4;
}

__asm__(".globl func_801960D4\nfunc_801960D4:\n\t.word 0x3C08801A\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C427588\n\t.word 0x8D0675A4\n\t.word 0x9442004A\n\t.word 0x84C70002\n\t.word 0x00022302\n\t.word 0x8C6275A0\n\t.word 0x24030001\n\t.word 0x8C4500BC\n\t.word 0x1083000D\n\t.word 0x24C20002\n\t.word 0x28820002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10800012\n\t.word 0x00073827\n\t.word 0x0806585D\n\t.word 0x00000000\n\t.L80196124:\n\t.word 0x24020008\n\t.word 0x10820009\n\t.word 0x24C30004\n\t.word 0x0806585D\n\t.word 0x00000000\n\t.L80196138:\n\t.word 0xACA2007C\n\t.word 0x94A20002\n\t.word 0x24C30006\n\t.word 0xAD0375A4\n\t.word 0x0806585C\n\t.word 0x34420004\n\t.L80196150:\n\t.word 0x94A20002\n\t.word 0xAD0375A4\n\t.word 0x0806585C\n\t.word 0x00471025\n\t.L80196160:\n\t.word 0x94A20002\n\t.word 0x24C30004\n\t.word 0xAD0375A4\n\t.word 0x00471024\n\t.L80196170:\n\t.word 0xA4A20002\n\t.L80196174:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern u8 *D_801A75A0;
extern s32 D_801A75A4;
void func_8019617C(void) {
    func_80195FE0(*(s32 *)(D_801A75A0 + 0xBC));
    D_801A75A4 += 0x2;
}

void func_801961B8(void) {
}

__asm__(".globl func_801961C0\nfunc_801961C0:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C064B64\n\t.word 0xAFB00018\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C0657BF\n\t.word 0x3C11801A\n\t.word 0x3C03801A\n\t.word 0x8E0275A0\n\t.word 0x8E27758C\n\t.word 0x8C637588\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E23758C\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_80196248(void) {
}

extern s32 D_801A75A4;

void func_80196250(void) {
    D_801A75A4 += 8;
}

__asm__(".globl func_80196268\nfunc_80196268:\n\t.word 0x27BDFFD0\n\t.word 0xAFB1001C\n\t.word 0x3C11801A\n\t.word 0x8E2375A0\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB00018\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x1440001E\n\t.word 0x00000000\n\t.word 0x8C7300B8\n\t.word 0x00000000\n\t.word 0x86640000\n\t.word 0x0C065765\n\t.word 0x3C10801A\n\t.word 0x8E2375A0\n\t.word 0x00409021\n\t.word 0xAC7200BC\n\t.word 0x86640002\n\t.word 0x0C0645BF\n\t.word 0x26540030\n\t.word 0x8C440008\n\t.word 0x8E037584\n\t.word 0x00441021\n\t.word 0xAC6200F4\n\t.word 0x8E820004\n\t.word 0x00000000\n\t.word 0xAC6200F0\n\t.word 0x86620004\n\t.word 0x00000000\n\t.word 0xAC6200F8\n\t.word 0x86620006\n\t.word 0x0C06591D\n\t.word 0xAC6200FC\n\t.word 0x8E027584\n\t.word 0x00000000\n\t.word 0x8C4200FC\n\t.word 0x00000000\n\t.word 0xAE420004\n\t.L80196310:\n\t.word 0x8E2275A0\n\t.word 0x00000000\n\t.word 0x8C5200BC\n\t.word 0x00000000\n\t.word 0x26500010\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1440001D\n\t.word 0x26510020\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x1040000D\n\t.word 0x02002021\n\t.word 0x0C02F28F\n\t.word 0x02202821\n\t.word 0x96430000\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA6430000\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C02F3DB\n\t.word 0x00003021\n\t.L80196378:\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400008\n\t.word 0x00000000\n\t.word 0x0C064B64\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8C457584\n\t.word 0x02002021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.L801963A8:\n\t.word 0x3C10801A\n\t.word 0x3C03801A\n\t.word 0x8E02758C\n\t.word 0x8C6375A0\n\t.word 0x8C420074\n\t.word 0x26510040\n\t.word 0xAE220004\n\t.word 0x8C7300B8\n\t.word 0x00000000\n\t.word 0x86640008\n\t.word 0x0C064477\n\t.word 0x26540030\n\t.word 0x3C03801A\n\t.word 0x8C647584\n\t.word 0x8E830004\n\t.word 0x00000000\n\t.word 0xAC8300F0\n\t.word 0x8E430004\n\t.word 0x00000000\n\t.word 0xAC8300F8\n\t.word 0x84430094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x84430096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x84420098\n\t.word 0x0C0659B9\n\t.word 0xAC8200E8\n\t.word 0x02802021\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x8E03758C\n\t.word 0x8C46004C\n\t.word 0x8C62007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E03758C\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x20C */

__asm__(".globl func_80196474\nfunc_80196474:\n\t.word 0x3C04801A\n\t.word 0x3C03801A\n\t.word 0x8C827584\n\t.word 0x8C63758C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C4700F0\n\t.word 0x8C6B0074\n\t.word 0x8C4C00F8\n\t.word 0x8C4A00FC\n\t.word 0x94E30000\n\t.word 0x00000000\n\t.word 0xA44300D0\n\t.word 0x844300D0\n\t.word 0x00000000\n\t.word 0x18600079\n\t.word 0xA44000D2\n\t.word 0x00806821\n\t.L801964C0:\n\t.word 0x8DA47584\n\t.word 0x00000000\n\t.word 0x848200D2\n\t.word 0x8C8300F0\n\t.word 0x8C8500F4\n\t.word 0x00028080\n\t.word 0x00701021\n\t.word 0x8C460004\n\t.word 0x00B01021\n\t.word 0x00663821\n\t.word 0x8C460004\n\t.word 0x94E20000\n\t.word 0x24E70002\n\t.word 0x00A62821\n\t.word 0xA48200D4\n\t.word 0x00021400\n\t.word 0x1840005A\n\t.word 0x24A50002\n\t.L80196508:\n\t.word 0x84E90002\n\t.word 0x24E70004\n\t.word 0x1920004D\n\t.word 0x24A50004\n\t.word 0x2564000A\n\t.word 0x24A80004\n\t.word 0x24E60004\n\t.L80196524:\n\t.word 0x94E20000\n\t.word 0x00000000\n\t.word 0xA5620000\n\t.word 0x94C2FFFE\n\t.word 0x00000000\n\t.word 0xA482FFF8\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA482FFFA\n\t.word 0x84A20000\n\t.word 0x00000000\n\t.word 0x004C0018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x004A001A\n\t.word 0x15400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196570:\n\t.word 0x2401FFFF\n\t.word 0x15410004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196588:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA482FFFC\n\t.word 0x8502FFFE\n\t.word 0x00000000\n\t.word 0x004C0018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x004A001A\n\t.word 0x15400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801965BC:\n\t.word 0x2401FFFF\n\t.word 0x15410004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801965D4:\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0xA482FFFE\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0x004C0018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x004A001A\n\t.word 0x15400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196608:\n\t.word 0x2401FFFF\n\t.word 0x15410004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196620:\n\t.word 0x00001812\n\t.word 0x24E70006\n\t.word 0x2529FFFF\n\t.word 0x256B000C\n\t.word 0x24C60006\n\t.word 0x24A50006\n\t.word 0x25080006\n\t.word 0xA4830000\n\t.word 0x1D20FFB8\n\t.word 0x2484000C\n\t.L80196648:\n\t.word 0x8DA37584\n\t.word 0x00000000\n\t.word 0x946200D4\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA46200D4\n\t.word 0x00021400\n\t.word 0x1C40FFA8\n\t.word 0x00000000\n\t.L8019666C:\n\t.word 0x8DA27584\n\t.word 0x00000000\n\t.word 0x944300D2\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA44300D2\n\t.word 0x00031C00\n\t.word 0x844200D0\n\t.word 0x00031C03\n\t.word 0x0062182A\n\t.word 0x1460FF8A\n\t.word 0x00000000\n\t.L8019669C:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0x01628023\n\t.word 0x0C064581\n\t.word 0x02002021\n\t.word 0x3C03801A\n\t.word 0x8C637584\n\t.word 0x00000000\n\t.word 0xAC6200FC\n\t.word 0xAC7000F8\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x270 */

__asm__(".globl func_801966E4\nfunc_801966E4:\n\t.word 0x3C04801A\n\t.word 0x8C827584\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4800F8\n\t.word 0x8C4C00E0\n\t.word 0x8C4B00E4\n\t.word 0x8C4A00E8\n\t.word 0x94C30000\n\t.word 0x00000000\n\t.word 0xA44300D0\n\t.word 0x844300D0\n\t.word 0x00000000\n\t.word 0x18600056\n\t.word 0xA44000D2\n\t.word 0x00804821\n\t.L80196724:\n\t.word 0x8D247584\n\t.word 0x00000000\n\t.word 0x848200D2\n\t.word 0x8C8300F0\n\t.word 0x00022880\n\t.word 0x00651021\n\t.word 0x8C420004\n\t.word 0x00000000\n\t.word 0x00623021\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0xA48200D4\n\t.word 0x00021400\n\t.word 0x1840003A\n\t.word 0x24C60002\n\t.L80196760:\n\t.word 0x84C70002\n\t.word 0x00000000\n\t.word 0x18E0002D\n\t.word 0x24C60004\n\t.word 0x2503000A\n\t.word 0x24C40004\n\t.L80196778:\n\t.word 0x85050000\n\t.word 0x8462FFFC\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0x004C0018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019679C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0xA4C20000\n\t.word 0x8465FFF8\n\t.word 0x8462FFFE\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0x004B0018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801967CC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0xA482FFFE\n\t.word 0x8465FFFA\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00451023\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801967FC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0xA4820000\n\t.word 0x24840006\n\t.word 0x24C60006\n\t.word 0x2463000C\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD7\n\t.word 0x2508000C\n\t.L80196820:\n\t.word 0x8D237584\n\t.word 0x00000000\n\t.word 0x946200D4\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA46200D4\n\t.word 0x00021400\n\t.word 0x1C40FFC8\n\t.word 0x00000000\n\t.L80196844:\n\t.word 0x8D227584\n\t.word 0x00000000\n\t.word 0x944300D2\n\t.word 0x00000000\n\t.word 0x24630001\n\t.word 0xA44300D2\n\t.word 0x00031C00\n\t.word 0x844200D0\n\t.word 0x00031C03\n\t.word 0x0062182A\n\t.word 0x1460FFAD\n\t.word 0x00000000\n\t.L80196874:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

void func_8019687C(void) {
}

void func_80196884(void) {
}

__asm__(".globl func_8019688C\nfunc_8019688C:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801A\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C42758C\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L80196908:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L801969AC:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801969C0:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801969D4:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80196A9C:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L80196AB4:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L80196AD8:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L80196BA4:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L80196BB8:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L80196BCC:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L80196BE0:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L80196C84:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80196CC4:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L80196CE8:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_80196D2C(void) {
}

void func_80196D34(void) {
}

void func_80196D3C(void) {
}

void func_80196D44(void) {
}

void func_80196D4C(void) {
}

void func_80196D54(void) {
}

__asm__(".globl func_80196D5C\nfunc_80196D5C:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L80196DB8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_80196DC0(void) {
}

void func_80196DC8(void) {
}

void func_80196DD0(void) {
}

void func_80196DD8(void) {
}

void func_80196DE0(void) {
}

void func_80196DE8(void) {
}

void func_80196DF0(void) {
}

void func_80196DF8(void) {
}

void func_80196E00(void) {
}

void func_80196E08(void) {
}

void func_80196E10(void) {
}

void func_80196E18(void) {
}

void func_80196E20(void) {
}

__asm__(".globl func_80196E28\nfunc_80196E28:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801A\n\t.word 0x8E6375A0\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C6200BC\n\t.word 0x00000000\n\t.word 0x14400030\n\t.word 0x00000000\n\t.word 0x8C7000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C065765\n\t.word 0x3C12801A\n\t.word 0x8E6375A0\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.word 0x86040002\n\t.word 0x0C06474B\n\t.word 0x00000000\n\t.word 0x8E427584\n\t.word 0x8E6375A0\n\t.word 0x8C4200F0\n\t.word 0x8C6400C4\n\t.word 0x00000000\n\t.word 0x1080003D\n\t.word 0xAC6200C0\n\t.word 0x00808021\n\t.word 0x86040002\n\t.word 0x8C7100BC\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x8C820008\n\t.word 0x8E437584\n\t.word 0x00821021\n\t.word 0xAC6200F4\n\t.word 0x86040000\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x8C820008\n\t.word 0x8E437584\n\t.word 0x00821021\n\t.word 0xAC6200F0\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0xAC6200F8\n\t.word 0x86020006\n\t.word 0x0C06591D\n\t.word 0xAC6200FC\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C4200FC\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.L80196F14:\n\t.word 0x8E6275A0\n\t.word 0x00000000\n\t.word 0x8C4300C4\n\t.word 0x00000000\n\t.word 0x1060001A\n\t.word 0x00608021\n\t.word 0x86040008\n\t.word 0x8C5100BC\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x00402021\n\t.word 0x3C03801A\n\t.word 0x8C820008\n\t.word 0x8C637584\n\t.word 0x00821021\n\t.word 0xAC6200F0\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAC6200F8\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0xAC6200E4\n\t.word 0x86020098\n\t.word 0x0C0659B9\n\t.word 0xAC6200E8\n\t.L80196F90:\n\t.word 0x0C064B64\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C0657BF\n\t.word 0x00000000\n\t.word 0x8E0275A0\n\t.word 0x00000000\n\t.word 0x8C5100BC\n\t.word 0x8C5000B8\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x00000000\n\t.word 0xAC7100F0\n\t.word 0x86020004\n\t.word 0x00000000\n\t.word 0xAC6200F4\n\t.word 0x86020002\n\t.word 0x0C065C05\n\t.word 0xAC6200F8\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6220000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1EC */

__asm__(".globl func_80197014\nfunc_80197014:\n\t.word 0x27BDFFB0\n\t.word 0xAFB20030\n\t.word 0x3C12801A\n\t.word 0x8E427584\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB1002C\n\t.word 0xAFB00028\n\t.word 0x8C5000F0\n\t.word 0x8C4400F4\n\t.word 0x0C064477\n\t.word 0xAC500084\n\t.word 0x8E437584\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x0C06474B\n\t.word 0xAFA20010\n\t.word 0x8E457584\n\t.word 0x00000000\n\t.word 0x8CA400F0\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x000289C0\n\t.word 0x00031B00\n\t.word 0x84820004\n\t.word 0x02238825\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84820006\n\t.word 0x02238825\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x02238825\n\t.word 0x3C02E200\n\t.word 0x02221025\n\t.word 0xACA20088\n\t.word 0x8FA60010\n\t.word 0x00000000\n\t.word 0x84C20092\n\t.word 0x00000000\n\t.word 0xACA20078\n\t.word 0x84C2009A\n\t.word 0x00000000\n\t.word 0xACA2007C\n\t.word 0x3C02801A\n\t.word 0x8CC300CC\n\t.word 0x8C4475A0\n\t.word 0xACA30080\n\t.word 0x84820092\n\t.word 0x00000000\n\t.word 0xACA20070\n\t.word 0x3C02801A\n\t.word 0x8483009A\n\t.word 0x8C42758C\n\t.word 0xACA30074\n\t.word 0x8C420074\n\t.word 0x26070030\n\t.word 0xACA20068\n\t.word 0xAFA70014\n\t.word 0x8CF70004\n\t.word 0x26160040\n\t.word 0xAFA0001C\n\t.word 0x8EE60000\n\t.word 0x261E0010\n\t.word 0xAFA60020\n\t.word 0x8E020030\n\t.word 0x26F70004\n\t.word 0x24420010\n\t.word 0x18C00073\n\t.word 0xAFA20018\n\t.word 0x0240A821\n\t.L80197158:\n\t.word 0x0C064B64\n\t.word 0x00009021\n\t.word 0x0C02F108\n\t.word 0x03C02021\n\t.word 0x03C02021\n\t.word 0x8EA57584\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x8EE40000\n\t.word 0x26F70004\n\t.word 0x8FA70014\n\t.word 0x8EA37584\n\t.word 0x8CE20004\n\t.word 0x8C730068\n\t.word 0x00448821\n\t.word 0xAC71008C\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800017\n\t.word 0x26310002\n\t.L801971A8:\n\t.word 0x86230000\n\t.word 0x26310002\n\t.word 0x8FA60018\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00C21021\n\t.word 0x24500010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C0654F7\n\t.word 0x02602821\n\t.word 0x8EA27584\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0254102A\n\t.word 0x1440FFEB\n\t.word 0x00000000\n\t.L80197200:\n\t.word 0x3C10801A\n\t.word 0x8EA37584\n\t.word 0x8E1175A0\n\t.word 0x8FA70010\n\t.word 0x8C6200FC\n\t.word 0xAE0775A0\n\t.word 0x0C064B64\n\t.word 0xAC62006C\n\t.word 0x03C02021\n\t.word 0x0C02F108\n\t.word 0xAE1175A0\n\t.word 0x8EA57584\n\t.word 0x03C02021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x8EA27584\n\t.word 0x00009021\n\t.word 0x8C51008C\n\t.word 0x8C53006C\n\t.word 0x86340000\n\t.word 0x00000000\n\t.word 0x1A800017\n\t.word 0x26310002\n\t.L8019725C:\n\t.word 0x86230000\n\t.word 0x26310002\n\t.word 0x8FA60018\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00C21021\n\t.word 0x24500010\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x02202021\n\t.word 0x0C0654F7\n\t.word 0x02602821\n\t.word 0x8EA27584\n\t.word 0x26520001\n\t.word 0x8C5100F8\n\t.word 0x8C5300FC\n\t.word 0x0254102A\n\t.word 0x1440FFEB\n\t.word 0x00000000\n\t.L801972B4:\n\t.word 0x26230003\n\t.word 0x2402FFFC\n\t.word 0x00628824\n\t.word 0x96220000\n\t.word 0x8FA7001C\n\t.word 0x26310002\n\t.word 0x24E70001\n\t.word 0xAFA7001C\n\t.word 0xA6C20008\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA6C2000A\n\t.word 0x96220000\n\t.word 0x26310002\n\t.word 0xA6C2000C\n\t.word 0x96220000\n\t.word 0x26310006\n\t.word 0xAED10000\n\t.word 0x0C065CD4\n\t.word 0xA6C2000E\n\t.word 0x8FA6001C\n\t.word 0x8FA70020\n\t.word 0x00000000\n\t.word 0x00C7102A\n\t.word 0x1440FF90\n\t.word 0x00000000\n\t.L8019731C:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x33C */

__asm__(".globl func_80197350\nfunc_80197350:\n\t.word 0x3C09801A\n\t.word 0x3C02801A\n\t.word 0x8C46758C\n\t.word 0x8D237584\n\t.word 0x27BDFFA0\n\t.word 0xAFBF005C\n\t.word 0xAFBE0058\n\t.word 0xAFB70054\n\t.word 0xAFB60050\n\t.word 0xAFB5004C\n\t.word 0xAFB40048\n\t.word 0xAFB30044\n\t.word 0xAFB20040\n\t.word 0xAFB1003C\n\t.word 0xAFB00038\n\t.word 0x8CC2007C\n\t.word 0x3C08801A\n\t.word 0xAC6200F4\n\t.word 0x3C02801A\n\t.word 0x8C4575A0\n\t.word 0x8D047588\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC6200FC\n\t.word 0x8C820038\n\t.word 0x3C0402FF\n\t.word 0x3484FFFF\n\t.word 0xAC6200E0\n\t.word 0x8CA200CC\n\t.word 0x8C650084\n\t.word 0x00441024\n\t.word 0x3C042400\n\t.word 0x00441025\n\t.word 0x24A40040\n\t.word 0xAC6200E8\n\t.word 0x94820008\n\t.word 0x00000000\n\t.word 0xA46200D0\n\t.word 0x846C00D0\n\t.word 0x00000000\n\t.word 0xAFAC0010\n\t.word 0x9482000A\n\t.word 0x00000000\n\t.word 0xA46200D2\n\t.word 0x8CA50040\n\t.word 0x00000000\n\t.word 0xAFA50014\n\t.word 0x8CC7007C\n\t.word 0x1980008C\n\t.word 0x3C0302FF\n\t.word 0x24B7000A\n\t.word 0x24F20004\n\t.L80197420:\n\t.word 0x96E3FFF8\n\t.word 0x8FAC0014\n\t.word 0x30630FFF\n\t.word 0x000348C0\n\t.word 0x95820000\n\t.word 0x3C0C801A\n\t.word 0x8D837584\n\t.word 0x30420FFF\n\t.word 0x000298C0\n\t.word 0x96E2FFFA\n\t.word 0x8C760068\n\t.word 0x30420FFF\n\t.word 0x000250C0\n\t.word 0x02761821\n\t.word 0x0136F021\n\t.word 0x0156B021\n\t.word 0x8C700000\n\t.word 0x8FD40000\n\t.word 0x8ED50000\n\t.word 0xAFA30020\n\t.word 0xAFA70024\n\t.word 0xAFA9002C\n\t.word 0xAFAA0030\n\t.word 0x02002021\n\t.word 0x02802821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA30020\n\t.word 0x8FA70024\n\t.word 0x8FA9002C\n\t.word 0x8FAA0030\n\t.word 0x0440005F\n\t.word 0x24F10030\n\t.word 0x34020007\n\t.word 0xA2220003\n\t.word 0x3402000B\n\t.word 0xA0E20003\n\t.word 0x3C02E200\n\t.word 0xACE00008\n\t.word 0xACE20028\n\t.word 0xACE0002C\n\t.word 0x3C045555\n\t.word 0x34845556\n\t.word 0xAE50000C\n\t.word 0xAE500034\n\t.word 0xAE540014\n\t.word 0xAE54003C\n\t.word 0xAE55001C\n\t.word 0xAE550044\n\t.word 0x84700004\n\t.word 0x87C20004\n\t.word 0x86C30004\n\t.word 0x02028021\n\t.word 0x02038021\n\t.word 0x02040018\n\t.word 0x001017C3\n\t.word 0x00006010\n\t.word 0x01828023\n\t.word 0x3C0C801A\n\t.word 0x8D827584\n\t.word 0x0010B103\n\t.word 0x8C50006C\n\t.word 0x00000000\n\t.word 0x02709821\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0xA2420010\n\t.word 0x92620002\n\t.word 0x01309821\n\t.word 0xA2420011\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x92620002\n\t.word 0x01509821\n\t.word 0xA2420019\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0xA2420020\n\t.word 0x92620002\n\t.word 0x00000000\n\t.word 0xA2420021\n\t.word 0x96E2FFFE\n\t.word 0x00000000\n\t.word 0xA6420038\n\t.word 0x96E20002\n\t.word 0x00000000\n\t.word 0xA6420040\n\t.word 0x96E2FFFC\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x96E20004\n\t.word 0x8D847584\n\t.word 0xA6420042\n\t.word 0x96E20000\n\t.word 0x00000000\n\t.word 0xA642003A\n\t.word 0x8C8200E8\n\t.word 0x00000000\n\t.word 0xAE420030\n\t.word 0x94820078\n\t.word 0x00E02821\n\t.word 0xA642001A\n\t.word 0x9482007C\n\t.word 0x3C032400\n\t.word 0xA6420012\n\t.word 0x8C820080\n\t.word 0x3C0C801A\n\t.word 0x00431025\n\t.word 0xAE420008\n\t.word 0x8C820088\n\t.word 0x8D837588\n\t.word 0x24E70050\n\t.word 0xAE420000\n\t.word 0x8C64004C\n\t.word 0x00168080\n\t.word 0xAFA70024\n\t.word 0x0C013561\n\t.word 0x00902021\n\t.word 0x3C0C801A\n\t.word 0x8D827588\n\t.word 0x26520050\n\t.word 0x8C44004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x00902021\n\t.word 0x8FA70024\n\t.L8019761C:\n\t.word 0x8FAC0014\n\t.word 0x00000000\n\t.word 0x258C0010\n\t.word 0xAFAC0014\n\t.word 0x8FAC0010\n\t.word 0x26F70010\n\t.word 0x258CFFFF\n\t.word 0x1D80FF79\n\t.word 0xAFAC0010\n\t.word 0x3C0302FF\n\t.L80197644:\n\t.word 0x3463FFFF\n\t.word 0x3C05801A\n\t.word 0x8FAC0014\n\t.word 0x8CA47584\n\t.word 0x00E05821\n\t.word 0xAFAC0018\n\t.word 0x8C8200E8\n\t.word 0x848C00D2\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAFAC0010\n\t.word 0x1980009F\n\t.word 0xAC8200E8\n\t.word 0x8FAC0018\n\t.word 0x25720004\n\t.word 0x2597000A\n\t.L80197688:\n\t.word 0x96E3FFF8\n\t.word 0x8FAC0018\n\t.word 0x30630FFF\n\t.word 0x000348C0\n\t.word 0x95820000\n\t.word 0x3C0C801A\n\t.word 0x8D837584\n\t.word 0x30420FFF\n\t.word 0x000298C0\n\t.word 0x96E2FFFA\n\t.word 0x8C760068\n\t.word 0x30420FFF\n\t.word 0x000250C0\n\t.word 0x02764021\n\t.word 0x0136F021\n\t.word 0x01563821\n\t.word 0x8D100000\n\t.word 0x8FD40000\n\t.word 0x8CF50000\n\t.word 0xAFA70024\n\t.word 0xAFA80028\n\t.word 0xAFA9002C\n\t.word 0xAFAA0030\n\t.word 0xAFAB0034\n\t.word 0x02002021\n\t.word 0x02802821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70024\n\t.word 0x8FA80028\n\t.word 0x8FA9002C\n\t.word 0x8FAA0030\n\t.word 0x8FAB0034\n\t.word 0x04400070\n\t.word 0x25710038\n\t.word 0x34020009\n\t.word 0xA2220003\n\t.word 0x3402000D\n\t.word 0xA1620003\n\t.word 0x3C02E200\n\t.word 0xAD600008\n\t.word 0xAD620030\n\t.word 0xAD600034\n\t.word 0x96E4FFFC\n\t.word 0x00000000\n\t.word 0x30840FFF\n\t.word 0x000420C0\n\t.word 0x00961821\n\t.word 0x8C620000\n\t.word 0xAE50000C\n\t.word 0xAE50003C\n\t.word 0xAE540014\n\t.word 0xAE540044\n\t.word 0xAE55001C\n\t.word 0xAE55004C\n\t.word 0xAE420024\n\t.word 0xAE420054\n\t.word 0x85100004\n\t.word 0x87C20004\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x84E20004\n\t.word 0x84630004\n\t.word 0x02028021\n\t.word 0x02038021\n\t.word 0x06010002\n\t.word 0x02001821\n\t.word 0x26030003\n\t.L80197798:\n\t.word 0x3C0C801A\n\t.word 0x8D827584\n\t.word 0x00000000\n\t.word 0x8C50006C\n\t.word 0x00000000\n\t.word 0x02709821\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0xA2420010\n\t.word 0x92620002\n\t.word 0x01309821\n\t.word 0xA2420011\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x92620002\n\t.word 0x01509821\n\t.word 0xA2420019\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0xA2420020\n\t.word 0x92620002\n\t.word 0x00909821\n\t.word 0xA2420021\n\t.word 0x92620000\n\t.word 0x00000000\n\t.word 0xA2420028\n\t.word 0x92620002\n\t.word 0x00000000\n\t.word 0xA2420029\n\t.word 0x96E2FFFE\n\t.word 0x00000000\n\t.word 0xA622000C\n\t.word 0x96E20002\n\t.word 0x00000000\n\t.word 0xA6220014\n\t.word 0x96E20006\n\t.word 0x00000000\n\t.word 0xA622001C\n\t.word 0x96E20008\n\t.word 0x00000000\n\t.word 0xA6220024\n\t.word 0x96E20004\n\t.word 0x8D847584\n\t.word 0xA6220016\n\t.word 0x96E20000\n\t.word 0x00000000\n\t.word 0xA622000E\n\t.word 0x8C8200E8\n\t.word 0x0003B183\n\t.word 0xAE220004\n\t.word 0x94820078\n\t.word 0x01602821\n\t.word 0xA642001A\n\t.word 0x9482007C\n\t.word 0x3C032C00\n\t.word 0xA6420012\n\t.word 0x8C820080\n\t.word 0x3C0C801A\n\t.word 0x00431025\n\t.word 0xAE420008\n\t.word 0x8C820088\n\t.word 0x8D837588\n\t.word 0x256B0060\n\t.word 0xAE420000\n\t.word 0x8C64004C\n\t.word 0x00168080\n\t.word 0xAFAB0034\n\t.word 0x0C013561\n\t.word 0x00902021\n\t.word 0x3C0C801A\n\t.word 0x8D827588\n\t.word 0x26520060\n\t.word 0x8C44004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x00902021\n\t.word 0x8FAB0034\n\t.L801978D0:\n\t.word 0x8FAC0018\n\t.word 0x00000000\n\t.word 0x258C0014\n\t.word 0xAFAC0018\n\t.word 0x8FAC0010\n\t.word 0x26F70014\n\t.word 0x258CFFFF\n\t.word 0x1D80FF66\n\t.word 0xAFAC0010\n\t.L801978F4:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FBF005C\n\t.word 0x8FBE0058\n\t.word 0x8FB70054\n\t.word 0x8FB60050\n\t.word 0x8FB5004C\n\t.word 0x8FB40048\n\t.word 0x8FB30044\n\t.word 0x8FB20040\n\t.word 0x8FB1003C\n\t.word 0x8FB00038\n\t.word 0x27BD0060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x5E8 */

void func_80197938(void) {
}

void func_80197940(void) {
}

void func_80197948(void) {
}

void func_80197950(void) {
}

void func_80197958(void) {
}

void func_80197960(void) {
}

void func_80197968(void) {
}

void func_80197970(void) {
}

void func_80197978(void) {
}

void func_80197980(void) {
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    extern void func_80191188(s32);
    *(u8 *)(D_801A75A0 + 0x18) = 0;
    *(u16 *)(D_801A75A0 + 0x48) = 0;
    func_80191188(0x4);
    D_801A75A4 += 2;
}

__asm__(".globl func_801979C4\nfunc_801979C4:\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801979FC:\n\t.word 0x3C02801A\n\t.word 0x8C477584\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L80197A30:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L80197A3C:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L80197A5C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L80197A68:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L80197A88:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L80197A94:\n\t.word 0x00042200\n\t.word 0x3C13801A\n\t.word 0x8E62758C\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801A\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E027588\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E027588\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E62758C\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L80197BAC:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_80197BCC(void) {
}

void func_80197BD4(void) {
}

void func_80197BDC(void) {
}

void func_80197BE4(void) {
}

extern void func_80192CE4(void);
extern void func_80197E78(s32);
extern u8 *D_801A7584;
extern u8 *D_801A75A0;
void func_80197BEC(void) {
    u8 *p=D_801A7584, *q=D_801A75A0;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_80192CE4();
    func_80197E78(0);
}

void func_80197C34(void) {
    extern u8 *D_801A7584;
    extern u8 *D_801A75A0;
    extern void func_80192D90(void);
    extern void func_80197E78(s32);
    u8 *p = D_801A7584, *q = D_801A75A0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    func_80192D90();
    func_80197E78(0);
}

__asm__(".globl func_80197C7C\nfunc_80197C7C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0375A0\n\t.word 0x8E227584\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C064C0C\n\t.word 0xAC43004C\n\t.word 0x8E0375A0\n\t.word 0x8E247584\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C065F9E\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_80197D04\nfunc_80197D04:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x26317730\n\t.word 0x02202021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C0101A9\n\t.word 0xAFB00010\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C13801A\n\t.word 0x8E6475A0\n\t.word 0x00000000\n\t.word 0x24820094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C12801A\n\t.word 0x8E507584\n\t.word 0x2484008C\n\t.word 0x26100020\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8E6475A0\n\t.word 0x8E437584\n\t.word 0x8C8200B8\n\t.word 0x00000000\n\t.word 0xAC620048\n\t.word 0xAC620044\n\t.word 0xAC620040\n\t.word 0x8C8200BC\n\t.word 0x00002021\n\t.word 0x0C065F9E\n\t.word 0xAC62004C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_80197DE8\nfunc_80197DE8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E2275A0\n\t.word 0x8E057584\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C064C9A\n\t.word 0x00063100\n\t.word 0x8E027584\n\t.word 0x8E2375A0\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C065F9E\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_80197E70(void) {
}

__asm__(".globl func_80197E78\nfunc_80197E78:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801A\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C47758C\n\t.word 0x8E847584\n\t.word 0x8C6575A0\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801A\n\t.word 0x8CA300CC\n\t.word 0x8C427588\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0645BF\n\t.word 0x00409021\n\t.word 0x8E847584\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801A\n\t.word 0x8CE77584\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L8019806C:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L801980F0:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E837584\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L80198138:\n\t.word 0x85840000\n\t.word 0x8DA27584\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80198168:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA67584\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801981A0:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801981D4:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801981FC:\n\t.word 0x1260003F\n\t.word 0x3C02801A\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801A\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L80198250:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x0806609C\n\t.word 0xA4A4FFFE\n\t.L8019826C:\n\t.word 0xA4A3FFFE\n\t.L80198270:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080660BF\n\t.word 0x3C02801A\n\t.L801982A0:\n\t.word 0x19200016\n\t.word 0x3C02801A\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801982B0:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080660B4\n\t.word 0xA4A4FFFE\n\t.L801982CC:\n\t.word 0xA4A3FFFE\n\t.L801982D0:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801982F8:\n\t.word 0x3C02801A\n\t.L801982FC:\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801A\n\t.word 0x8CE77584\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L8019836C:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080660F1\n\t.word 0x004E1020\n\t.L801983B8:\n\t.word 0x080660F1\n\t.word 0x01C01021\n\t.L801983C0:\n\t.word 0x00021083\n\t.L801983C4:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x0806616E\n\t.word 0x3C02801A\n\t.L801983E4:\n\t.word 0x3C07801A\n\t.word 0x8CE77584\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80198414:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x0806611C\n\t.word 0x35080002\n\t.L8019846C:\n\t.word 0x35080008\n\t.L80198470:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08066124\n\t.word 0x35080001\n\t.L8019848C:\n\t.word 0x35080004\n\t.L80198490:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806612F\n\t.word 0x004E1020\n\t.L801984B0:\n\t.word 0x0806612F\n\t.word 0x01C01021\n\t.L801984B8:\n\t.word 0x00021083\n\t.L801984BC:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x0806616E\n\t.word 0x3C02801A\n\t.L801984D4:\n\t.word 0x3C07801A\n\t.word 0x8CE77584\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80198510:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08066167\n\t.word 0x004E1020\n\t.L80198590:\n\t.word 0x08066167\n\t.word 0x01C01021\n\t.L80198598:\n\t.word 0x00021083\n\t.L8019859C:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801A\n\t.L801985B8:\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801A\n\t.word 0x8C447584\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801A\n\t.word 0x8CE77584\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L80198614:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L8019863C:\n\t.word 0x3C10801A\n\t.word 0x8E047584\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801A\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24423368\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801986BC:\n\t.word 0x10400002\n\t.word 0x3C03801A\n\t.word 0x24A50028\n\t.L801986C8:\n\t.word 0x24633278\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E037584\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x0806618F\n\t.word 0xAC62006C\n\t.L801986F8:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x8C63758C\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_80198734(void) {
}

void func_8019873C(void) {
}

__asm__(".globl func_80198744\nfunc_80198744:\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x3C023200\n\t.word 0xAC620084\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80198780:\n\t.word 0x8DE2007C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440006A\n\t.L801987E0:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020061\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010006\n\t.word 0xA0A10003\n\t.word 0x8DC20000\n\t.word 0x8DE30084\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x48823000\n\t.word 0x8DE20078\n\t.word 0x95C3000C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x8DC20004\n\t.word 0x8DE30084\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x48823000\n\t.word 0x8DE20078\n\t.word 0x95C3000C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6000C\n\t.word 0x8DC20008\n\t.word 0x8DE30084\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0x48823000\n\t.word 0x8DE20078\n\t.word 0x95C3000C\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5001C\n\t.word 0x3C020200\n\t.word 0xACA20000\n\t.word 0x8DE20050\n\t.word 0x00000000\n\t.word 0xACA20004\n\t.word 0xACA00008\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5000C\n\t.L80198988:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF7C\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x260 */

void func_801989A4(void) {
}

void func_801989AC(void) {
}

void func_801989B4(void) {
}

void func_801989BC(void) {
}

void func_801989C4(void) {
}

__asm__(".globl func_801989CC\nfunc_801989CC:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06658A\n\t.word 0x00000000\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80198A14:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L80198A74:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L80198B7C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_80198BA0\nfunc_80198BA0:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06658A\n\t.word 0x00000000\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80198BE8:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L80198C48:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80198D70:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80198D94(void) {
}

void func_80198D9C(void) {
}

__asm__(".globl func_80198DA4\nfunc_80198DA4:\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x3C023A00\n\t.word 0xAC620084\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80198DE0:\n\t.word 0x8DE2007C\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x95CA0018\n\t.word 0x95CB001A\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440005D\n\t.L80198E50:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020053\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0x8DEB0084\n\t.word 0x8DEA0078\n\t.word 0x8DC20000\n\t.word 0x95C30010\n\t.word 0x004B1025\n\t.word 0x48823000\n\t.word 0x006A1821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x8DC80004\n\t.word 0x95C90010\n\t.word 0x4B08041B\n\t.word 0x010B4025\n\t.word 0xE8B60004\n\t.word 0x48883000\n\t.word 0x012A4821\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0x8DC20008\n\t.word 0x95C30010\n\t.word 0x4B08041B\n\t.word 0x004B1025\n\t.word 0xE8B6000C\n\t.word 0x48823000\n\t.word 0x006A1821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x8DC8000C\n\t.word 0x95C90010\n\t.word 0x4B08041B\n\t.word 0x010B4025\n\t.word 0xE8B60014\n\t.word 0x48883000\n\t.word 0x012A4821\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0x3C0A0200\n\t.word 0x8DEB0050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.word 0xACAA0000\n\t.word 0xACAB0004\n\t.word 0xACA00008\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5000C\n\t.L80198FC4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF85\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x23C */

void func_80198FE0(void) {
}

void func_80198FE8(void) {
}

void func_80198FF0(void) {
}

void func_80198FF8(void) {
}

__asm__(".globl func_80199000\nfunc_80199000:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06658A\n\t.word 0x00000000\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80199048:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801990B8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801991BC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801991E0\nfunc_801991E0:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06658A\n\t.word 0x00000000\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80199228:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L80199298:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L8019939C:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801993C4\nfunc_801993C4:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06658A\n\t.word 0x00000000\n\t.word 0x3C0F801A\n\t.word 0x8DEF7584\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019940C:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L8019947C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801995CC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_801995F0(void) {
}

void func_801995F8(void) {
}

void func_80199600(void) {
}

void func_80199608(void) {
}

void func_80199610(void) {
}

void func_80199618(void) {
}

void func_80199620(void) {
}

__asm__(".globl func_80199628\nfunc_80199628:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0xAFB20018\n\t.word 0x24121000\n\t.word 0x8E237584\n\t.word 0x3C021000\n\t.word 0xAFBF001C\n\t.word 0x246400E0\n\t.word 0xAC7200E0\n\t.word 0xAC6200E4\n\t.word 0xAC6000E8\n\t.word 0xAC7200EC\n\t.word 0x0C0101B5\n\t.word 0xAC6000F0\n\t.word 0x320200FF\n\t.word 0x8E237584\n\t.word 0x00021140\n\t.word 0x246400E0\n\t.word 0xAC6200E0\n\t.word 0x3202FF00\n\t.word 0x00021340\n\t.word 0x001082C2\n\t.word 0x32101FE0\n\t.word 0xAC6200E4\n\t.word 0x0C0101C1\n\t.word 0xAC7000EC\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010221\n\t.word 0x00803021\n\t.word 0x3C031000\n\t.word 0x8E227584\n\t.word 0x34631000\n\t.word 0xAC4300E0\n\t.word 0xAC5200E4\n\t.word 0x244200E0\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

void func_801996E8(void) {
}

void func_801996F0(void) {
}

void func_801996F8(void) {
}

void func_80199700(void) {
}

void func_80199708(void) {
}

void func_80199710(void) {
}

void func_80199718(void) {
}

void func_80199720(void) {
}

void func_80199728(void) {
}

void func_80199730(void) {
}

void func_80199738(void) {
}

void func_80199740(void) {
}

void func_80199748(void) {
}

void func_80199750(void) {
}

void func_80199758(void) {
}

void func_80199760(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801A75A0;
    extern u8 D_801A80F0;
    u8 *p;
    u8 *base;

    p = D_801A75A0;
    base = &D_801A80F0;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

extern u8 D_801A80F0[];
void func_8019979C(void) {
    u8 *base;
    u8 *dst;
    s32 i;
    s32 scale;

    base = D_801A80F0;
    base += (*(u8 *)(D_801A75A0 + 0xDE) & 3) << 5;
    dst = D_801A7584 + 0xD0;
    for (i = 0; i < 0x14; i += 4) {
        *(s32 *)(dst + i) = *(s32 *)(base + i);
    }
    scale = *(s32 *)(D_801A75A0 + 0xB8) << 4;
    *(s32 *)(D_801A7584 + 0xF8) = scale;
    *(s32 *)(D_801A7584 + 0xF4) = scale;
    *(s32 *)(D_801A7584 + 0xF0) = scale;
    ScaleMatrix((void *)dst, (void *)(D_801A7584 + 0xF0));
    SetRotMatrix((void *)dst);
}

void func_80199844(void) {
}

void func_8019984C(void) {
}

void func_80199854(void) {
}

__asm__(".globl func_8019985C\nfunc_8019985C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x9444009C\n\t.word 0x8E327584\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x264400C0\n\t.word 0x24051000\n\t.word 0x8E0675A0\n\t.word 0x00408021\n\t.word 0x84C3008C\n\t.word 0x8E317584\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008E\n\t.word 0x263100E0\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0x24030400\n\t.word 0xA64300C0\n\t.word 0xA4800002\n\t.word 0x94C30090\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x0C010159\n\t.word 0x264500D0\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_80199918\nfunc_80199918:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9444009C\n\t.word 0x3C02801A\n\t.word 0x8C517584\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E0675A0\n\t.word 0x00000000\n\t.word 0x84C3008C\n\t.word 0x26240020\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008C\n\t.word 0x24051000\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0xA6200020\n\t.word 0x94C3008E\n\t.word 0x00408021\n\t.word 0xA4830002\n\t.word 0x94C30090\n\t.word 0x24050001\n\t.word 0x0C064510\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x00408021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x26250030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801999CC\nfunc_801999CC:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801A\n\t.word 0x8C4575A0\n\t.word 0x3C02801A\n\t.word 0xAFB10014\n\t.word 0x8C517584\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x84A3008C\n\t.word 0x262400C0\n\t.word 0x00039100\n\t.word 0xAC920010\n\t.word 0x84A3008E\n\t.word 0x24021000\n\t.word 0xAC820018\n\t.word 0x00039100\n\t.word 0xAC920014\n\t.word 0xA62000C0\n\t.word 0xA4800002\n\t.word 0x94A20090\n\t.word 0x263000E0\n\t.word 0xA4820004\n\t.word 0x90A300DE\n\t.word 0x02002821\n\t.word 0x3C02801B\n\t.word 0x244280F0\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0x0C0103F9\n\t.word 0x00629021\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x262500D0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_80199A84\nfunc_80199A84:\n\t.word 0x3C07801A\n\t.word 0x8CE27588\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801A\n\t.word 0x3C02801A\n\t.word 0x8C4575A0\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE27588\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06443B\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08066712\n\t.word 0xAC620000\n\t.L80199B60:\n\t.word 0x14820005\n\t.word 0x3C02801A\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L80199B74:\n\t.word 0x3C02801A\n\t.L80199B78:\n\t.word 0x8C4375A0\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801A\n\t.L80199B88:\n\t.word 0x8E2275A0\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E2375A0\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801A\n\t.word 0x2463337C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8E2375A0\n\t.word 0x8C447584\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C066718\n\t.word 0xAC82009C\n\t.L80199C48:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_80199C60\nfunc_80199C60:\n\t.word 0x3C04801A\n\t.word 0x3C02801A\n\t.word 0x8C837584\n\t.word 0x8C42758C\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801A\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L80199CB4:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F027584\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806674A\n\t.word 0x00591025\n\t.L80199CD8:\n\t.word 0x8E0375A0\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F027584\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x0806674A\n\t.word 0x00591025\n\t.L80199D08:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L80199D28:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L80199D88:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L80199DD8:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F027584\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F027584\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F087584\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E0275A0\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x080667D4\n\t.word 0x3045FFFF\n\t.L80199F44:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L80199F50:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x080667E5\n\t.word 0x256B0028\n\t.L80199F78:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L80199F94:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L80199FA4:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_80199FC4(void) {
}

void func_80199FCC(void) {
}

__asm__(".globl func_80199FD4\nfunc_80199FD4:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x00000000\n\t.word 0x00102080\n\t.word 0x00902021\n\t.word 0x00042100\n\t.word 0x0C064581\n\t.word 0x24840010\n\t.word 0x00401821\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x24640010\n\t.word 0xAC4300B8\n\t.word 0xA4700000\n\t.word 0xA4600002\n\t.word 0xA4600004\n\t.word 0x1A00000A\n\t.word 0xA4600006\n\t.word 0x24620014\n\t.L8019A030:\n\t.word 0xA4800000\n\t.word 0xAC400004\n\t.word 0xAC40002C\n\t.word 0xAC400000\n\t.word 0x24420050\n\t.word 0x2610FFFF\n\t.word 0x1E00FFF9\n\t.word 0x24840050\n\t.L8019A050:\n\t.word 0x0C064462\n\t.word 0x24040006\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_8019A080\nfunc_8019A080:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C63758C\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801A\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806683D\n\t.word 0xAE0275A4\n\t.L8019A0EC:\n\t.word 0x3C02801A\n\t.word 0x8C4875A0\n\t.L8019A0F4:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A11C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A134:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x3C03801A\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C637584\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L8019A194:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801A\n\t.L8019A214:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_8019A238\nfunc_8019A238:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801A\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E827588\n\t.word 0x8E237584\n\t.word 0x8E0475A0\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E237584\n\t.word 0x8E0475A0\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801A\n\t.word 0x3C02801A\n\t.word 0x245633A8\n\t.word 0x24B10058\n\t.L8019A2F4:\n\t.word 0x8E437584\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E827588\n\t.word 0xAEB075A4\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806696F\n\t.word 0x00000000\n\t.L8019A360:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x080668FF\n\t.word 0xA630FFBA\n\t.L8019A384:\n\t.word 0x8EA275A4\n\t.word 0x3C03801A\n\t.word 0x84500000\n\t.word 0x8E827588\n\t.word 0x246333BC\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E847588\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA375A4\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L8019A3FC:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019A4B8:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019A4C4:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019A4E4:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019A4F0:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019A510:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019A51C:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L8019A558:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L8019A5A0:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L8019A5B8:\n\t.word 0xAE22FFC0\n\t.L8019A5BC:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E427584\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801B\n\t.word 0x248480F0\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L8019A664:\n\t.word 0x8E437584\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C066718\n\t.word 0xAC62009C\n\t.L8019A698:\n\t.word 0x8E437584\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L8019A6B8:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

func_8019A6E4(void) {
    extern u8 *D_801A7584;
    u8 *p = D_801A7584;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}


__asm__(".globl func_8019A734\nfunc_8019A734:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801A\n\t.word 0x8E627584\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C520044\n\t.word 0x00000000\n\t.word 0x8E50001C\n\t.word 0x8E510014\n\t.word 0x00108103\n\t.word 0x32100FFF\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00118903\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00003012\n\t.word 0x0C00FB59\n\t.word 0x00068403\n\t.word 0x00510018\n\t.word 0x8E647584\n\t.word 0x96420042\n\t.word 0x94830038\n\t.word 0x00003012\n\t.word 0x00062C03\n\t.word 0x00451021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x8E420018\n\t.word 0x96430044\n\t.word 0x00021203\n\t.word 0x00621821\n\t.word 0xA48300A2\n\t.word 0x96420046\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_8019A7F8\nfunc_8019A7F8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8E437584\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E437584\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A8B4:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A8CC:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E447584\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A938:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A950:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E447584\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801A7584;
extern u8 * D_801A7588;
extern s32 D_801A75A4;
void func_8019A9AC(void) {
    u8 *a = D_801A7584;
    u8 *b = D_801A7588;
    u8 *e;
    u16 v;
    e = *(u8 **)(a + 0x44);
    *(u16 *)(e + 0) = 0;
    v = *(u16 *)(a + 0x24);
    ((u8 *)D_801A75A4) = 0;
    *(u16 *)(b + 0x3E) = v;
    *(u32 *)(e + 0x30) = 0;
    *(u32 *)(e + 0x8) = 0;
}

extern u8 *D_801A7588;
extern s32 D_801A75A4;
void func_8019A9E4(void) {
    u8 *p = D_801A7588;
    u16 v = *(u16 *)(p + 0x4A);
    D_801A75A4 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801A75A4;

void func_8019AA10(void) {
    D_801A75A4 += *(s16 *)(D_801A75A4 + 2);
}

__asm__(".globl func_8019AA30\nfunc_8019AA30:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x3C03801A\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C627584\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06459D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801A\n\t.word 0x8CA475A4\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA475A4\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_8019AA94\nfunc_8019AA94:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x08066AB8\n\t.word 0x24090008\n\t.L8019AACC:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L8019AAD8:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L8019AAE0:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L8019AB04:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x08066ACD\n\t.word 0xAC820000\n\t.L8019AB30:\n\t.word 0xA4820000\n\t.L8019AB34:\n\t.word 0x24C60002\n\t.L8019AB38:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L8019AB4C:\n\t.word 0x3C02801A\n\t.word 0x03E00008\n\t.word 0xAC4675A4"); /* 0xC4 */

__asm__(".globl func_8019AB58\nfunc_8019AB58:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x08066AF4\n\t.word 0x24150008\n\t.L8019ABB4:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x08066AF2\n\t.word 0x24630020\n\t.L8019ABC4:\n\t.word 0x24630028\n\t.L8019ABC8:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L8019ABD0:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L8019ABF0:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x08066B10\n\t.word 0xAE020000\n\t.L8019AC30:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L8019AC40:\n\t.word 0x26520002\n\t.L8019AC44:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L8019AC58:\n\t.word 0x3C02801A\n\t.word 0xAC5275A4\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_8019AC90\nfunc_8019AC90:\n\t.word 0x00002821\n\t.word 0x3C02801A\n\t.word 0x24097654\n\t.word 0x8C4275A4\n\t.word 0x3C03801A\n\t.word 0x24460002\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x8C637588\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L8019ACC0:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L8019ACEC:\n\t.word 0x24C60002\n\t.L8019ACF0:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801A\n\t.word 0x03E00008\n\t.word 0xAC4675A4"); /* 0x7C */

extern u8 D_801A33A8[];
void func_8019AD0C(void) {
    u8 *p = *(u8 **)(D_801A7584 + 0x44);
    u16 v;

    *(u16 *)(p + 0x42) = 0;
    *(u16 *)(p + 0x44) = 0;
    *(u16 *)(p + 0x46) = 0;
    ((void (**)(void))D_801A33A8)[*(s8 *)(p + 0x37)]();
    *(u16 *)(p + 0x42) = *(u16 *)(D_801A7584 + 0xA0) + *(u16 *)(D_801A7584 + 0x38);
    *(u16 *)(p + 0x44) = *(u16 *)(D_801A7584 + 0xA2);
    v = *(u16 *)(D_801A7584 + 0xA4) + *(u16 *)(D_801A7584 + 0x3C);
    D_801A75A4 += 2;
    *(u16 *)(p + 0x46) = v;
}

extern u8 *D_801A7584;
extern s32 D_801A75A4;
void func_8019ADB4(void) {
    *(u8 *)(*(u8 **)(D_801A7584 + 0x44) + 0x37) = 2;
    D_801A75A4 += 2;
}

extern u8 * D_801A7584;
extern u8 * D_801A75A0;
extern s32 D_801A75A4;
void func_8019ADE4(void) {
    u8 *p, *q, *r;
    u16 v;
    p = *(u8 **)(D_801A7584 + 0x44);
    *(p + 0x37) = 3;
    r = D_801A75A0;
    q = ((u8 *)D_801A75A4);
    v = *(u16 *)(q + 2);
    ((u8 *)D_801A75A4) = q + 4;
    *(u16 *)(r + 0xB6) = v;
}

__asm__(".globl func_8019AE1C\nfunc_8019AE1C:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801A\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x8C427588\n\t.word 0x8E237584\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0646AC\n\t.word 0xA202004A\n\t.word 0x8E247584\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801A\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x8C8275A4\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC8275A4\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_8019AEBC(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801A7584 + 0x44);
    dst[0x38] = *(u16 *)(D_801A7588 + 0x4A) >> 8;
    v = *(u16 *)(D_801A75A4 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801A75A4 = D_801A75A4 + 4;
}
; /* 0x54 */

void func_8019AF10(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801A7584 + 0x44);
    dst[0x3C] = *(u16 *)(D_801A7588 + 0x4A) >> 8;
    v = *(u16 *)(D_801A75A4 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801A75A4 = D_801A75A4 + 4;
}
; /* 0x54 */

__asm__(".globl func_8019AF64\nfunc_8019AF64:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801A\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x8E2275A4\n\t.word 0x8C637584\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C064937\n\t.word 0x00073A00\n\t.word 0x8E2375A4\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE2375A4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_8019AFDC(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801A75A4;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_8019B038\nfunc_8019B038:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0645B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L8019B07C:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801A\n\t.word 0xAE020030\n\t.word 0x8C8275A4\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC8275A4\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_8019B0CC\nfunc_8019B0CC:\n\t.word 0x3C04801A\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x8C847584\n\t.word 0x24420002\n\t.word 0xAC6275A4\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_8019B0F4\nfunc_8019B0F4:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x8C637584\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L8019B144:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L8019B178:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_8019B1C4\nfunc_8019B1C4:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E227584\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C064797\n\t.word 0x02002021\n\t.word 0x8E227584\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0647B5\n\t.word 0xA6420040\n\t.word 0x3C04801A\n\t.word 0x8C8375A4\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC8375A4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_8019B244\nfunc_8019B244:\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x8C637584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C637588\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x08066CAA\n\t.word 0x2486008C\n\t.L8019B2A0:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L8019B2A8:\n\t.word 0x00002021\n\t.L8019B2AC:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L8019B2C8:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019B304\nfunc_8019B304:\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x8C637584\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x26100022\n\t.word 0x3C03801A\n\t.word 0x8C637588\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L8019B348:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L8019B360:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_8019B398(void) {
}

__asm__(".globl func_8019B3A0\nfunc_8019B3A0:\n\t.word 0x3C05801A\n\t.word 0x3C06801A\n\t.word 0x8CA37584\n\t.word 0x8CC2758C\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801A\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24967630\n\t.word 0x00561021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x10620098\n\t.word 0x3C1E801A\n\t.word 0x00A09821\n\t.word 0x3C15801A\n\t.word 0x00C0A021\n\t.word 0x3C02801A\n\t.word 0x2457341C\n\t.L8019B41C:\n\t.word 0x8E627584\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8FC37588\n\t.word 0x02C21021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8FC57588\n\t.word 0x8E82758C\n\t.word 0x90A30042\n\t.word 0x8C420090\n\t.word 0x8CA40038\n\t.word 0x00031A00\n\t.word 0x00621821\n\t.word 0x94620048\n\t.word 0xAEA375A0\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0xACA2004C\n\t.word 0x807200E1\n\t.word 0x00000000\n\t.word 0x12400041\n\t.word 0x3C02801A\n\t.word 0x24517FB0\n\t.word 0x3243000F\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00518821\n\t.word 0x0C0101C1\n\t.word 0x26240020\n\t.word 0x8E240040\n\t.word 0x8E250044\n\t.word 0x8E260048\n\t.word 0x0C010221\n\t.word 0x00000000\n\t.word 0x8EA375A0\n\t.word 0x00000000\n\t.word 0x906200CC\n\t.word 0x8E657584\n\t.word 0x00021140\n\t.word 0xACA20080\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0x3042FF00\n\t.word 0x000210C3\n\t.word 0xACA20084\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0x000212C2\n\t.word 0x30421FE0\n\t.word 0xACA20088\n\t.word 0x32420080\n\t.word 0x1040000E\n\t.word 0x24B00020\n\t.word 0x9464009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x00402821\n\t.word 0x8E627584\n\t.word 0x02003021\n\t.word 0x0C00FEC5\n\t.word 0xAC4500FC\n\t.word 0x8E657584\n\t.word 0x02002021\n\t.word 0x08066D5C\n\t.word 0x24A50080\n\t.L8019B534:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0xACA20020\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x02002021\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x24A50080\n\t.word 0xAE020010\n\t.L8019B570:\n\t.word 0x0C010159\n\t.word 0x00000000\n\t.word 0x0C0101B5\n\t.word 0x02002021\n\t.L8019B580:\n\t.word 0x8EA575A0\n\t.word 0x00000000\n\t.word 0x94A2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040001A\n\t.word 0x3C038000\n\t.word 0x8E84758C\n\t.word 0x8E637584\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8C8200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xAC82007C\n\t.word 0x90A2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E83758C\n\t.word 0x8E647584\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x08066D8E\n\t.word 0xAC62007C\n\t.L8019B600:\n\t.word 0x8E84758C\n\t.word 0x00000000\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAC82007C\n\t.word 0x90A2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L8019B638:\n\t.word 0x8E637584\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02C21021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FF6F\n\t.word 0x00000000\n\t.L8019B664:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F8 */

extern s32 D_801A75A4;

void func_8019B698(void) {
    D_801A75A4 += 2;
}

void func_8019B6B0(void) {
    D_801A75A4 += *(s16 *)(D_801A75A4 + 2);
}

__asm__(".globl func_8019B6D0\nfunc_8019B6D0:\n\t.word 0x3C08801A\n\t.word 0x3C05801A\n\t.word 0x8CA37588\n\t.word 0x8D0275A0\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801A\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE375A4\n\t.word 0x8CA27588\n\t.word 0x8D0575A0\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE375A4"); /* 0x68 */

void func_8019B738(void) {
    u8 v;
    u8 *b = D_801A75A0;
    u8 *q = b + D_801A7588[0x43];
    v = *(u8 *)(q + 0x44) - 1;
    *(u8 *)(q + 0x44) = v;
    D_801A75A4 = *(s32 *)(D_801A75A0 + D_801A7588[0x43] * 8 + ((s32)(v << 24) >> 22) + 0x24);
}

void func_8019B794(void) {
    u16 shift = *(u16 *)((u8 *)D_801A7588 + 0x4A);
    u8 *dst = D_801A75A0 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801A75A4 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801A75A4 += 4;
}

extern s32 D_801A75A4;

void func_8019B7D4(void) {
    D_801A75A4 += 4;
}

extern s32 D_801A75A4;

void func_8019B7EC(void) {
    D_801A75A4 += 4;
}

extern s32 D_801A75A4;
extern u8 * D_801A7594;
void func_8019B804(void) {
    s16 a = *(s16 *)((u8 *)D_801A75A4 + 2);
    s32 b = *(s16 *)((u8 *)D_801A75A4 + 4);
    *(u8 *)((u8 *)((s16 *)D_801A7594) + a + 0x14) = b;
    D_801A75A4 += 6;
}


void func_8019B838(void) {

    register s32 a0 asm("a0");
    u8 *dst = D_801A75A0 + (*(u16 *)(D_801A7588 + 0x4A) >> 14);
    u8 v = *(u8 *)(dst + 0x20) - 1;
    *(u8 *)(dst + 0x20) = v;
    if ((v << 24) != 0) { a0 = *(s16 *)(D_801A75A4 + 2); D_801A75A4 += a0; }
    else D_801A75A4 += 4;
}



void func_8019B898(void) {
    register s32 *p asm("a0");
    s16 a;
    u8 *dst;
    u8 v;
    s16 add;

    p = &D_801A75A4;
    a = *(s16 *)(*p + 2);
    dst = D_801A7594 + a;
    v = *(u8 *)(dst + 0x14) - 1;
    *(u8 *)(dst + 0x14) = v;
    if ((v << 24) != 0) {
        add = *(s16 *)(*p + 4);
        *p += add;
    } else *p += 6;
}

__asm__(".globl func_8019B8F8\nfunc_8019B8F8:\n\t.word 0x3C03801A\n\t.word 0x3C04801A\n\t.word 0x8C8275A4\n\t.word 0x8C6575A0\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC8275A4\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801A75A0;
extern s32 D_801A75A4;
void func_8019B91C(void) {
    u8 *p = D_801A75A0;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801A75A4 + 2);
    D_801A75A4 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_8019B948(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801A75A4;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_8019B9A4(void) {
}

void func_8019B9AC(void) {
}

void func_8019B9B4(void) {
    u16 flags = *(u16 *)(D_801A7588 + 0x4A);

    if (flags & 0x8000) {
        *(u8 *)(D_801A75A0 + 0x1B) = *(u8 *)(*(u8 **)((u8 *)D_801A758C + 0xC0));
    } else if (flags & 0x1000) {
        *(u8 *)(D_801A75A0 + 0x1B) = *(u8 *)(D_801A75A4 + 2);
        D_801A75A4 += 2;
    } else {
        *(u8 *)(D_801A75A0 + 0x1B) = *(u8 *)(D_801A7594 + 0x48);
    }
    D_801A75A4 += 2;
}

extern s32 D_801A75A4;

void func_8019BA5C(void) {
    D_801A75A4 += 2;
}

extern s16 *D_801A759C;
void func_8019BA74(void) {
    *(u8 *)((u8 *)D_801A759C + 0x6) = *(u8 *)(D_801A75A4 + 2);
    D_801A75A4 += 4;
}

__asm__(".globl func_8019BAA4\nfunc_8019BAA4:\n\t.word 0x3C03801A\n\t.word 0x3C04801A\n\t.word 0x8C8275A4\n\t.word 0x8C6575A0\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC8275A4\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_8019BAC8(void) {
}

__asm__(".globl func_8019BAD0\nfunc_8019BAD0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8E0575A4\n\t.word 0x8C4275A0\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE0575A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_8019BB38\nfunc_8019BB38:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8E0475A4\n\t.word 0x8C4575A0\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE0475A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_8019BB98(void) {
}

void func_8019BBA0(void) {
}

__asm__(".globl func_8019BBA8\nfunc_8019BBA8:\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C42758C\n\t.word 0x8C6375A0\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801A\n\t.L8019BBD0:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L8019BBE8:\n\t.word 0x3C02801A\n\t.L8019BBEC:\n\t.word 0x8C427588\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x08066F2E\n\t.word 0x00000000\n\t.L8019BC24:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801A\n\t.word 0x08066F35\n\t.word 0x00000000\n\t.L8019BC80:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801A\n\t.word 0x08066F35\n\t.word 0x00000000\n\t.L8019BC94:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801A\n\t.word 0x08066F35\n\t.word 0x00000000\n\t.L8019BCA8:\n\t.word 0x14400005\n\t.word 0x3C03801A\n\t.word 0x08066F35\n\t.word 0x00000000\n\t.L8019BCB8:\n\t.word 0x14400006\n\t.word 0x3C03801A\n\t.L8019BCC0:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x08066F38\n\t.word 0x00461021\n\t.L8019BCD4:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019BCE0:\n\t.word 0x03E00008\n\t.word 0xAC6275A4"); /* 0x140 */

__asm__(".globl func_8019BCE8\nfunc_8019BCE8:\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C427588\n\t.word 0x8C63758C\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801A\n\t.word 0x08066F66\n\t.word 0x00000000\n\t.L8019BD28:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801A\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801A\n\t.word 0x08066F72\n\t.word 0x00000000\n\t.L8019BD58:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801A\n\t.word 0x08066F6C\n\t.word 0x00000000\n\t.L8019BD7C:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801A\n\t.word 0x08066F6C\n\t.word 0x00000000\n\t.L8019BD98:\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.L8019BDB0:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x08066F75\n\t.word 0x00441021\n\t.L8019BDC4:\n\t.word 0x3C03801A\n\t.L8019BDC8:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019BDD4:\n\t.word 0x03E00008\n\t.word 0xAC6275A4"); /* 0xF4 */

extern s32 D_801A75A4;
extern s16 * D_801A758C;
s32 func_8019BDDC(void) {
    s32 p, delta, q;
    p = D_801A75A4;
    delta = *(s16 *)(p + 2);
    D_801A75A4 = p + 4;
    q = (s32)((u8 *)D_801A758C);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_8019BE0C\nfunc_8019BE0C:\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C4275A4\n\t.word 0x8C637588\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801A\n\t.word 0x8C457024\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x08066F97\n\t.word 0x00A22821\n\t.L8019BE54:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L8019BE5C:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801A\n\t.word 0x08066FB7\n\t.word 0x00000000\n\t.L8019BE80:\n\t.word 0x3C02801A\n\t.word 0x8C43758C\n\t.word 0x00C51021\n\t.word 0x08066FBB\n\t.word 0xAC6200B8\n\t.L8019BE94:\n\t.word 0x8C44758C\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x3C03801A\n\t.word 0x84420006\n\t.word 0x8C637588\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x08066FBB\n\t.word 0xAC8200D8\n\t.L8019BEDC:\n\t.word 0x8C43758C\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L8019BEEC:\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC6275A4\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

extern void func_800C00D8(u8 *ptr, s32 count);
void func_8019BF0C(void) {
    u8 *ptr;
    s32 count, id;
    void *a0;

    a0 = *(void **)(((u8 *)D_801A758C) + 0xCC);
    ptr = *(u8 **)((u8 *)a0 + 8);
    count = *(s8 *)((u8 *)a0 + 0x10);
    if (*(u16 *)(D_801A7588 + 0x4A) >> 12 == 8) {
        func_800C00D8(ptr, count);
    } else {
        id = *(u8 *)(D_801A75A0 + 0x1B);
        if (count <= 0) goto tail;
        while (count > 0) {
            if (id == *ptr) goto found;
            count--;
            ptr += 0x18;
        }
        goto tail;
    found:
        func_800BFE1C(ptr);
    tail: ;
    }
    D_801A75A4 += 2;
}

void func_8019BFB0(void) {
}

__asm__(".globl func_8019BFB8\nfunc_8019BFB8:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801A\n\t.word 0x00042040\n\t.word 0x8C427594\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L8019BFF4:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L8019C018:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L8019C02C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A2F5C:\n\t.word .L8019C14C\n\t.word .L8019C13C\n\t.word .L8019C0E0\n\t.word .L8019C0D4\n\t.word .L8019C0A8\n\t.section .text\n\t.globl func_8019C034\n\tfunc_8019C034:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L8019C064:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801A\n\t.word 0x24422F5C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L8019C0A8:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L8019C0B4:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08067073\n\t.word 0x3C03801A\n\t.L8019C0D4:\n\t.word 0x00002021\n\t.word 0x08067070\n\t.word 0x24050007\n\t.L8019C0E0:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x0806703E\n\t.word 0x24050003\n\t.L8019C0F4:\n\t.word 0x24050004\n\t.L8019C0F8:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L8019C11C:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08067073\n\t.word 0x3C03801A\n\t.L8019C13C:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x08067070\n\t.word 0x24050004\n\t.L8019C14C:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x08067059\n\t.word 0x24050003\n\t.L8019C15C:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L8019C164:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L8019C188:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08067073\n\t.word 0x3C03801A\n\t.L8019C1A8:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L8019C1B0:\n\t.word 0x00002021\n\t.word 0x08067070\n\t.word 0x24050003\n\t.L8019C1BC:\n\t.word 0x24050004\n\t.L8019C1C0:\n\t.word 0x0C066FEE\n\t.word 0x00000000\n\t.L8019C1C8:\n\t.word 0x3C03801A\n\t.L8019C1CC:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC6275A4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_8019C1E8(void) {
}

__asm__(".globl func_8019C1F0\nfunc_8019C1F0:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801A\n\t.word 0x24422F74\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806710A\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C507020\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806710A\n\t.word 0x3C03801A\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x24060080\n\t.word 0x8C4275A4\n\t.word 0x8C707020\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801A\n\t.word 0x8C647594\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x08067109\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801A\n\t.L8019C2C0:\n\t.word 0x8E437594\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L8019C2E4:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801A\n\t.word 0x0806710A\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x08067109\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806710A\n\t.word 0x3C03801A\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806710A\n\t.word 0x3C03801A\n\t.L8019C3A0:\n\t.word 0x3C02801A\n\t.word 0x8C42759C\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C4475A0\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801A\n\t.word 0x9483008E\n\t.word 0x8C4475A4\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L8019C424:\n\t.word 0x3C03801A\n\t.L8019C428:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_8019C454(void) {
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    s32 p2, w;
    u8 *p1 = D_801A75A0;
    p2 = D_801A75A4;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801A75A4 + 4) << 1) + 6;
    D_801A75A4 += w;
}

__asm__(".globl func_8019C49C\nfunc_8019C49C:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801A\n\t.word 0x8C43759C\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806713A\n\t.word 0x00441024\n\t.L8019C4D4:\n\t.word 0x8C43759C\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L8019C4E8:\n\t.word 0xA4620008\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC6275A4"); /* 0x68 */

void func_8019C504(void) {
    extern u16 D_800F02C0[];
    register u8 *e asm("v1") = D_801A75A0;
    u16 a, b, c;

    D_801A75A4 += 2;
    a = *(u16 *)((u8 *)e + 0x94);
    D_800F02C0[0] = a;
    b = *(u16 *)((u8 *)e + 0x96);
    c = *(u16 *)((u8 *)e + 0x98);
    D_800F02C0[1] = b;
    D_800F02C0[2] = c;
}

__asm__(".globl func_8019C540\nfunc_8019C540:\n\t.word 0x3C04801B\n\t.word 0x9082846C\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8C637588\n\t.word 0x944200C8\n\t.word 0x080671BE\n\t.word 0xA462003E\n\t.L8019C570:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA082846C\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801A\n\t.word 0x30637FFF\n\t.word 0x8C42758C\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801A\n\t.word 0x30C6001F\n\t.word 0x080671A9\n\t.word 0x24C6016B\n\t.L8019C5BC:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x0806719D\n\t.word 0x3C02801A\n\t.L8019C5F4:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801A\n\t.word 0x3063007F\n\t.word 0x24427020\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x0806719C\n\t.word 0x00A72821\n\t.L8019C620:\n\t.word 0x24427020\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801A\n\t.word 0x24422FA8\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L8019C670:\n\t.word 0x3C02801A\n\t.L8019C674:\n\t.word 0x8C44758C\n\t.word 0x3C03801A\n\t.word 0x908200A2\n\t.word 0x24637020\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801A\n\t.L8019C6A4:\n\t.word 0x3C07801A\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C42758C\n\t.word 0x24E7C708\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x080671BD\n\t.word 0x24420004\n\t.L8019C6E8:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L8019C6F4:\n\t.word 0xAC6275A4\n\t.L8019C6F8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern u8 D_801A846C;

void func_8019C708(void) {
    D_801A846C = 0;
}

void func_8019C714(void) {
    *(u8 *)((u8 *)D_801A758C + 0xA2) = *(u8 *)(D_801A75A4 + 2);
    D_801A75A4 += 4;
}

__asm__(".globl func_8019C744\nfunc_8019C744:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x9043846D\n\t.word 0x2445846D\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8C637588\n\t.word 0x944200C8\n\t.word 0x080671E9\n\t.word 0xA462003E\n\t.L8019C778:\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6275A4\n\t.L8019C7A4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern u8 D_801A846D;

void func_8019C7B4(void) {
    if (D_801A846C == 0) {
        if (D_801A846D != 0) {
            D_801A75A4 += 2;
            return;
        }
    }
    *(u16 *)(D_801A7588 + 0x3E) = *(u16 *)(D_801A75A0 + 0xC8);
}



__asm__(".globl func_8019C814\nfunc_8019C814:\n\t.word 0x3C05801A\n\t.word 0x8CA37588\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L8019C838:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA27588\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L8019C850:\n\t.word 0x8CA27588\n\t.word 0x3C03801A\n\t.word 0x90440044\n\t.word 0x246375B0\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6275A4"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801A75A4;

void func_8019C88C(void) {
    D_800EF724 |= 0x8000;
    D_801A75A4 += 2;
}

__asm__(".globl func_8019C8B0\nfunc_8019C8B0:\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x3C06801A\n\t.word 0x8C4275A0\n\t.word 0x8C657594\n\t.word 0x9044001B\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC275A4\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x08067257\n\t.word 0x3C03801A\n\t.L8019C920:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x08067257\n\t.word 0x3C03801A\n\t.L8019C934:\n\t.word 0x94C20000\n\t.word 0x08067255\n\t.word 0x00431025\n\t.L8019C940:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L8019C948:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L8019C954:\n\t.word 0xA4C20000\n\t.L8019C958:\n\t.word 0x3C03801A\n\t.L8019C95C:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC6275A4"); /* 0xC0 */

__asm__(".globl func_8019C970\nfunc_8019C970:\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x3C04801A\n\t.word 0x8C4275A4\n\t.word 0x8C6375A0\n\t.word 0x8C847594\n\t.word 0x84450002\n\t.word 0x3C02801A\n\t.word 0x9063001B\n\t.word 0x8C427588\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801A\n\t.word 0x0806727E\n\t.word 0x00000000\n\t.L8019C9D0:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.L8019C9E4:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x08067281\n\t.word 0x00451021\n\t.L8019C9F8:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L8019CA04:\n\t.word 0x03E00008\n\t.word 0xAC6275A4"); /* 0x9C */

__asm__(".globl func_8019CA0C\nfunc_8019CA0C:\n\t.word 0x3C03800F\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L8019CA34:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x0806729C\n\t.word 0x3C03801A\n\t.L8019CA54:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801A\n\t.L8019CA70:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6275A4"); /* 0x78 */

__asm__(".globl func_8019CA84\nfunc_8019CA84:\n\t.word 0x3C02801A\n\t.word 0x3C06801A\n\t.word 0x8C4575A0\n\t.word 0x3C02801A\n\t.word 0x8CC475A4\n\t.word 0x8C427588\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x080672B4\n\t.word 0xA4A20000\n\t.L8019CAC4:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L8019CAD0:\n\t.word 0x8CC275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC275A4"); /* 0x60 */

extern s32 D_801A75A4;

void func_8019CAE4(void) {
    D_801A75A4 += 4;
}

extern s32 D_801A75A4;

void func_8019CAFC(void) {
    D_801A75A4 += 6;
}

__asm__(".globl func_8019CB14\nfunc_8019CB14:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x080672D8\n\t.word 0x0044102A\n\t.L8019CB5C:\n\t.word 0x0082102A\n\t.L8019CB60:\n\t.word 0x10400006\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x080672E6\n\t.word 0xAC6275A4\n\t.L8019CB7C:\n\t.word 0x3C02801A\n\t.word 0x8C4375A4\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC4375A4\n\t.L8019CB98:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_8019CBA0\nfunc_8019CBA0:\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C4275A4\n\t.word 0x8C637594\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L8019CBDC:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801A\n\t.word 0x8C427594\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L8019CBFC:\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC6275A4"); /* 0x74 */

__asm__(".globl func_8019CC14\nfunc_8019CC14:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801A\n\t.word 0x08067335\n\t.word 0x3C04801A\n\t.L8019CC58:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801A\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08067344\n\t.word 0xAC6275A4\n\t.L8019CC84:\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x0806732F\n\t.word 0x00000000\n\t.L8019CCA4:\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L8019CCBC:\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067344\n\t.word 0xAE0275A4\n\t.L8019CCD0:\n\t.word 0x3C04801A\n\t.L8019CCD4:\n\t.word 0x8C8275A4\n\t.word 0x8C63758C\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C8275A4\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C8275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC8275A4\n\t.L8019CD10:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019CD24\nfunc_8019CD24:\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x3C04801A\n\t.word 0x8C4275A4\n\t.word 0x8C6375A0\n\t.word 0x8C847594\n\t.word 0x84450002\n\t.word 0x3C02801A\n\t.word 0x9063001B\n\t.word 0x8C427588\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x08067361\n\t.word 0x00451024\n\t.L8019CD78:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L8019CD84:\n\t.word 0xAC62007C\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC6275A4"); /* 0x7C */

void func_8019CDA0(void) {
}

void func_8019CDA8(void) {
}

void func_8019CDB0(void) {
}

__asm__(".globl func_8019CDB8\nfunc_8019CDB8:\n\t.word 0x3C0E801A\n\t.word 0x8DCE7588\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801A\n\t.word 0x8DAD75A4\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801A\n\t.word 0x2463CE00\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8019CE18\n\t.word 0x8019CE28\n\t.word 0x8019CE3C\n\t.word 0x8019CE58\n\t.word 0x8019CE74\n\t.word 0x8019CEA4\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x080673AE\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x080673AE\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x080673AE\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x080673AE\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L8019CE80:\n\t.word 0x3C04801A\n\t.word 0x8C8475A0\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x080673AE\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x080673A0\n\t.word 0x00000000\n\t.L8019CEB8:\n\t.word 0x3C01801A\n\t.word 0xAC2D75A4\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019CEC8\nfunc_8019CEC8:\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C4675A0\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x8C6375A4\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801A\n\t.word 0x24422F94\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801A\n\t.word 0x080673EC\n\t.word 0x3C03801A\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801A\n\t.word 0x080673F3\n\t.word 0x3C03801A\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801A\n\t.word 0x080673E4\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801A\n\t.word 0x080673E9\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x00A42824\n\t.word 0x080673F2\n\t.word 0xA445004A\n\t.L8019CF84:\n\t.word 0x00A42825\n\t.word 0x080673F2\n\t.word 0xA4C5004A\n\t.L8019CF90:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x080673F6\n\t.word 0x00451021\n\t.L8019CFA4:\n\t.word 0x8C6275A4\n\t.word 0x080673F6\n\t.word 0x24420006\n\t.L8019CFB0:\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8C637588\n\t.word 0x944200C8\n\t.word 0x080673F7\n\t.word 0xA462003E\n\t.L8019CFC8:\n\t.word 0x3C03801A\n\t.L8019CFCC:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019CFD8:\n\t.word 0xAC6275A4\n\t.L8019CFDC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_8019CFE4\nfunc_8019CFE4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E0375A4\n\t.word 0x00000000\n\t.word 0x94630004\n\t.word 0x00000000\n\t.word 0x30653FFF\n\t.word 0x3C03801A\n\t.word 0x8C637588\n\t.word 0x9444004A\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400005\n\t.word 0x00A42824\n\t.word 0x14A00006\n\t.word 0x3C03801A\n\t.word 0x0806741B\n\t.word 0x3C03801A\n\t.L8019D048:\n\t.word 0x14A00008\n\t.word 0x3C03801A\n\t.word 0x3C03801A\n\t.L8019D054:\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8C637588\n\t.word 0x944200C8\n\t.word 0x0806741F\n\t.word 0xA462003E\n\t.L8019D06C:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6275A4\n\t.L8019D07C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

extern s32 D_801A75A4;

void func_8019D090(void) {
    D_801A75A4 += 4;
}

__asm__(".globl func_8019D0A8\nfunc_8019D0A8:\n\t.word 0x3C06801A\n\t.word 0x3C02801A\n\t.word 0x8CC475A4\n\t.word 0x8C4575A0\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801A\n\t.word 0x8C437588\n\t.word 0x94A200C8\n\t.word 0x0806743D\n\t.word 0xA462003E\n\t.L8019D0F0:\n\t.word 0xACC275A4\n\t.L8019D0F4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_8019D0FC\nfunc_8019D0FC:\n\t.word 0x3C06801A\n\t.word 0x3C02801A\n\t.word 0x8CC475A4\n\t.word 0x8C4575A0\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801A\n\t.word 0x8C437588\n\t.word 0x94A200C8\n\t.word 0x08067452\n\t.word 0xA462003E\n\t.L8019D144:\n\t.word 0xACC275A4\n\t.L8019D148:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_8019D150\nfunc_8019D150:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x8E2275A4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x00501021\n\t.word 0x8C6475A0\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801A\n\t.word 0x8C437588\n\t.word 0x948200C8\n\t.word 0x08067470\n\t.word 0xA462003E\n\t.L8019D1B0:\n\t.word 0x8E2275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE2275A4\n\t.L8019D1C0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019D1D8\nfunc_8019D1D8:\n\t.word 0x3C02801A\n\t.word 0x3C06801A\n\t.word 0x8CC475A4\n\t.word 0x8C4275A0\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801A\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x0806748F\n\t.word 0xACC275A4\n\t.L8019D228:\n\t.word 0x3C03801A\n\t.L8019D22C:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC6275A4\n\t.L8019D23C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

void func_8019D244(void) {
    register s32 *p asm("a2");
    u16 x;
    register s32 v asm("a1");
    s32 step;
    u16 *field;

    p = &D_801A75A4;
    v = *(s16 *)(*p + 2);
    if (*(u16 *)(0x4A + D_801A7588) & 0x8000) {
        v = ~v;
        field = (u16 *)(D_801A75A0 + 0x4C);
        *field &= v;
    }
    x = v;
    step = 4;
    field = (u16 *)D_801A75A0;
    field[0x26] |= x;
    *p += step;
}

void func_8019D2A4(void) {
}

extern s32 D_801A75A4;

void func_8019D2AC(void) {
    D_801A75A4 += 2;
}

__asm__(".globl func_8019D2C4\nfunc_8019D2C4:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0x8C8375A0\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C8275A0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_8019D338\nfunc_8019D338:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L8019D354:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x90440018\n\t.word 0x24633230\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6275A4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_8019D3B8\nfunc_8019D3B8:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801A\n\t.word 0x24423590\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801A\n\t.word 0x9070FFF6\n\t.word 0x8C447584\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801A\n\t.word 0x244235A0\n\t.word 0x0202A821\n\t.word 0x3C02801A\n\t.word 0x8C4675A4\n\t.word 0x3C02801A\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C4275A0\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L8019D494:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019D4A8:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x08067537\n\t.word 0xAC620000\n\t.L8019D4D4:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L8019D4DC:\n\t.word 0x26B50002\n\t.L8019D4E0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x080675DD\n\t.word 0x3C02801A\n\t.L8019D4FC:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x08067548\n\t.word 0x02C28007\n\t.L8019D514:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L8019D520:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019D530:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x08067554\n\t.word 0xAC700000\n\t.L8019D54C:\n\t.word 0xA4700000\n\t.L8019D550:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x080675DC\n\t.word 0x26B50002\n\t.L8019D56C:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L8019D580:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08067572\n\t.word 0xAC820000\n\t.L8019D5B8:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L8019D5C8:\n\t.word 0x26B50002\n\t.L8019D5CC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x080675DD\n\t.word 0x3C02801A\n\t.L8019D5E8:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L8019D5F4:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x08067591\n\t.word 0xAE420000\n\t.L8019D634:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019D644:\n\t.word 0x26B50002\n\t.L8019D648:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x080675DD\n\t.word 0x3C02801A\n\t.L8019D664:\n\t.word 0x84C40002\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x080675A1\n\t.word 0x02D08007\n\t.L8019D680:\n\t.word 0x02D08004\n\t.L8019D684:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019D694:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x080675B3\n\t.word 0xAC620000\n\t.L8019D6BC:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L8019D6CC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L8019D6E0:\n\t.word 0x080675DC\n\t.word 0x26B50002\n\t.L8019D6E8:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L8019D6F0:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L8019D71C:\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080675D6\n\t.word 0xAE420000\n\t.L8019D748:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019D758:\n\t.word 0x26B50004\n\t.L8019D75C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L8019D770:\n\t.word 0x3C02801A\n\t.L8019D774:\n\t.word 0x8C437584\n\t.word 0x3C02801A\n\t.word 0xAC5575A4\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019D7C8:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C067B3D\n\t.word 0x00000000\n\t.L8019D7D8:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_8019D80C\nfunc_8019D80C:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801A\n\t.word 0x3C03801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8D0675A0\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C637594\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E0375A4\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L8019D868:\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D0375A0\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E0275A4\n\t.L8019D898:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D0375A0\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L8019D8C0:\n\t.word 0x8D0375A0\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801A\n\t.word 0x8C423234\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE0275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019D904\nfunc_8019D904:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801A\n\t.word 0x8C4475A0\n\t.word 0x3C03801A\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C637594\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C064DD6\n\t.word 0xAC820058\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6275A4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_8019D984\nfunc_8019D984:\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C4475A0\n\t.word 0x8C637594\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801A\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC6275A4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

extern u8 *D_801A75A0;
extern s32 D_801A75A4;
extern void func_8019ECF4(void);
void func_8019DA24(void) {
    s32 i;
    s32 *p = (s32 *)(D_801A75A0 + 0x68);
    for (i = 8; i >= 0; i--) {
        *p = 0;
        p++;
    }
    func_8019ECF4();
    D_801A75A4 += 2;
}


__asm__(".globl func_8019DA74\nfunc_8019DA74:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8E0775A4\n\t.word 0x8C6675A0\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40004\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019DAC0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019DAD8:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019DB04:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019DB1C:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019DB48:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019DB60:\n\t.word 0x00002012\n\t.word 0x24E70006\n\t.word 0xAE0775A4\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019DB84\nfunc_8019DB84:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFBF0014\n\t.word 0x94440014\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C08801A\n\t.word 0x8D0775A4\n\t.word 0x8E0675A0\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40002\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019DBD0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019DBE8:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019DC14:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019DC2C:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019DC58:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019DC70:\n\t.word 0x00002012\n\t.word 0x24E70004\n\t.word 0xAD0775A4\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019DC94\nfunc_8019DC94:\n\t.word 0x3C02801A\n\t.word 0x8C4575A0\n\t.word 0x3C03801A\n\t.word 0x90A2001B\n\t.word 0x8C637594\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801A\n\t.word 0x94820000\n\t.word 0x8C667588\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801A\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x0806774F\n\t.word 0xA4820010\n\t.L8019DD00:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L8019DD38:\n\t.word 0x3C03801A\n\t.L8019DD3C:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6275A4"); /* 0xBC */

__asm__(".globl func_8019DD50\nfunc_8019DD50:\n\t.word 0x3C05801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x8CA375A0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x18800016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801A\n\t.word 0x8CA275A0\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08067777\n\t.word 0x3C03801A\n\t.L8019DDD0:\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.L8019DDD8:\n\t.word 0x3C03801A\n\t.L8019DDDC:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC6275A4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019DDF8\nfunc_8019DDF8:\n\t.word 0x3C05801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x8CA375A0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x04810016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801A\n\t.word 0x8CA275A0\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x080677A1\n\t.word 0x3C03801A\n\t.L8019DE78:\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.L8019DE80:\n\t.word 0x3C03801A\n\t.L8019DE84:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC6275A4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019DEA0\nfunc_8019DEA0:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0x8C8375A0\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C8275A0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_8019DF34(void) {
}

__asm__(".globl func_8019DF3C\nfunc_8019DF3C:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0x8CA375A0\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA275A0\n\t.word 0xA46400B0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_8019DFB4(void) {
}

void func_8019DFBC(void) {
}

extern u8 *D_801A75A0;
extern s32 D_801A75A4;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_8019DFC4(void) {
    S *p=(S*)D_801A75A0;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801A75A4+=0x2;
}

__asm__(".globl func_8019E00C\nfunc_8019E00C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x8E2275A4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E2375A4\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00408021\n\t.word 0x3C05801A\n\t.word 0x8CA475A0\n\t.word 0x92030018\n\t.word 0x00000000\n\t.word 0xA0830018\n\t.word 0x8E08005C\n\t.word 0x8C43005C\n\t.word 0x8E060060\n\t.word 0x8E070064\n\t.word 0x8CA575A0\n\t.word 0x00681823\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x8E2475A4\n\t.word 0x00681821\n\t.word 0xACA3005C\n\t.word 0x8C430060\n\t.word 0x24840006\n\t.word 0x00661823\n\t.word 0xAE2475A4\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x00661821\n\t.word 0xACA30060\n\t.word 0x8C420064\n\t.word 0x90A80018\n\t.word 0x00471023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00471021\n\t.word 0x3C03801A\n\t.word 0x24633230\n\t.word 0xACA20064\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019E104\nfunc_8019E104:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C637588\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x24650050\n\t.word 0x08067859\n\t.word 0x24430050\n\t.L8019E154:\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L8019E164:\n\t.word 0x24070001\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L8019E178:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L8019E194:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x90440018\n\t.word 0x24633230\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC6275A4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

__asm__(".globl func_8019E200\nfunc_8019E200:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0xAFBF0014\n\t.word 0x84440004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x2444008C\n\t.word 0x24060001\n\t.word 0x00004021\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8E0375A4\n\t.word 0x24450050\n\t.word 0x84670002\n\t.L8019E240:\n\t.word 0x00001821\n\t.L8019E244:\n\t.word 0x00E61024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACA20000\n\t.L8019E260:\n\t.word 0x00063040\n\t.word 0x24A50004\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x25080001\n\t.word 0x29020002\n\t.word 0x1440FFEF\n\t.word 0x24840002\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x90470018\n\t.word 0x24633230\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_8019E2E4(void) {
}

void func_8019E2EC(void) {
}

__asm__(".globl func_8019E2F4\nfunc_8019E2F4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801A\n\t.word 0xAFB3001C\n\t.word 0x3C13801A\n\t.word 0x8EA275A0\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801A\n\t.word 0x8C437594\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E6275A4\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C064950\n\t.word 0x26070040\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801A\n\t.word 0x8E6275A4\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801A\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019E3B4:\n\t.word 0x00033C03\n\t.word 0x8E827584\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA375A0\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L8019E3FC:\n\t.word 0x8E837584\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA475A0\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E6275A4\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE6275A4\n\t.word 0x00071400\n\t.word 0x0806791D\n\t.word 0xAC820060\n\t.L8019E434:\n\t.word 0x8C437584\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA475A0\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E6275A4\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE6275A4\n\t.word 0xAC830064\n\t.L8019E474:\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_8019E4C8\nfunc_8019E4C8:\n\t.word 0x3C03801A\n\t.word 0x3C04801A\n\t.word 0x8C827594\n\t.word 0x8C6375A4\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L8019E518:\n\t.word 0x8E837594\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C064950\n\t.word 0x24E70040\n\t.word 0x3C02801A\n\t.word 0x8C447584\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E827594\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L8019E580:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801A\n\t.word 0x8C427594\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019E5C0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019E5D8:\n\t.word 0x00008812\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L8019E5F0:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019E608:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019E620:\n\t.word 0x00009812\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L8019E638:\n\t.word 0x10400011\n\t.word 0x3C02801A\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019E650:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019E668:\n\t.word 0x00009012\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801A\n\t.L8019E680:\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_8019E6E4(void) {
    extern s32 D_801A75A4;
    extern u8 *D_801A75A0;
    s32 x = *(u16 *)(D_801A75A4 + 0x2) << 16;
    s32 y = (((u32)x >> 15) & 0x1E) + 4;
    *(s8 *)(D_801A75A0 + 0x18) = x >> 24;
    *(u32 *)(D_801A75A0 + 0xA0) = D_801A75A4 + 4;
    D_801A75A4 += y;
}

__asm__(".globl func_8019E72C\nfunc_8019E72C:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C637594\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C837588\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C064950\n\t.word 0x26070040\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L8019E7BC:\n\t.word 0x10400003\n\t.word 0x3C02801A\n\t.word 0x00809021\n\t.L8019E7C8:\n\t.word 0x3C02801A\n\t.L8019E7CC:\n\t.word 0x8C4275A4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L8019E7F8:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L8019E808:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_8019E87C\nfunc_8019E87C:\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x8C637588\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C064477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801A\n\t.word 0x245535B8\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x8C4275A0\n\t.word 0x247435B0\n\t.word 0x24520050\n\t.L8019E8DC:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L8019E920:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

__asm__(".globl func_8019E9A0\nfunc_8019E9A0:\n\t.word 0x27BDFFD8\n\t.word 0x24041000\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C06459D\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0375A4\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C06459D\n\t.word 0x00409021\n\t.word 0x8E0375A4\n\t.word 0x00000000\n\t.word 0x84630002\n\t.word 0x02402021\n\t.word 0x0C00FB8D\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x3C11801A\n\t.word 0x8E2575A0\n\t.word 0x8E0475A4\n\t.word 0x8CA20064\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xACA20064\n\t.word 0x84840008\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x8E0375A4\n\t.word 0x00000000\n\t.word 0x84630006\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x8E0275A4\n\t.word 0x8E2475A0\n\t.word 0x2442000A\n\t.word 0xAE0275A4\n\t.word 0x8C82005C\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_8019EA80\nfunc_8019EA80:\n\t.word 0x3C02801A\n\t.word 0x00002821\n\t.word 0x8C4275A0\n\t.word 0x3C04801A\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801A\n\t.word 0x8C4375A4\n\t.word 0x8C827588\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L8019EAB4:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019EAE8:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019EB00:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L8019EB0C:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC6275A4"); /* 0xB4 */

void func_8019EB34(void) {
}

__asm__(".globl func_8019EB3C\nfunc_8019EB3C:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801A\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x8C427588\n\t.word 0x8E2375A4\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x08067AEB\n\t.word 0xAE2275A4\n\t.L8019EB90:\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E2375A4\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE2375A4\n\t.L8019EBAC:\n\t.word 0x00004021\n\t.word 0x3C02801A\n\t.word 0x3C0A801A\n\t.word 0x8C4375A0\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L8019EBD0:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D4375A4\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019EC1C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019EC34:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD4375A4\n\t.word 0x08067B2A\n\t.word 0x000421C3\n\t.L8019EC48:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019EC84:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019EC9C:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L8019ECA8:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L8019ECB0:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C067B3D\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_8019ECF4\nfunc_8019ECF4:\n\t.word 0x3C02801A\n\t.word 0x8C4575A0\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L8019ED18:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L8019ED2C:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019ED40:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019ED54:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019ED68:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

__asm__(".globl func_8019ED70\nfunc_8019ED70:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L8019EDA0:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801A\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x08067B7F\n\t.word 0x3C03801A\n\t.L8019EDC8:\n\t.word 0x3C05801A\n\t.word 0x3C04801A\n\t.word 0x8C4275A4\n\t.word 0x8CA575A0\n\t.word 0x84430004\n\t.word 0x8C847584\n\t.word 0x00621821\n\t.word 0x00061080\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C067CA7\n\t.word 0xAC8600F0\n\t.word 0x3C03801A\n\t.L8019EDFC:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC6275A4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019EE18\nfunc_8019EE18:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L8019EE48:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801A\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x08067BAC\n\t.word 0x3C03801A\n\t.L8019EE70:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C4275A4\n\t.word 0x3C05801A\n\t.word 0x84430004\n\t.word 0x8CA575A0\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801A\n\t.word 0x8C847584\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C067CA7\n\t.word 0xAC8600F0\n\t.word 0x3C03801A\n\t.L8019EEB0:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC6275A4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

void func_8019EECC(void) {
    extern u8 *D_801A7588;
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    s32 n = *(u16 *)(D_801A7588 + 0x4A) >> 14;
    if (n == 0) { *(u32 *)(D_801A75A0 + 0x8) = 0; *(u32 *)(D_801A75A0 + 0x4) = 0; }
    else { *(u32 *)(D_801A75A0 + n * 4) = 0; }
    D_801A75A4 += 2;
}

__asm__(".globl func_8019EF28\nfunc_8019EF28:\n\t.word 0x3C04801A\n\t.word 0x3C03801A\n\t.word 0x8C8275A4\n\t.word 0x8C6375A0\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC8275A4\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_8019EF4C\nfunc_8019EF4C:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801A\n\t.word 0x8C427594\n\t.word 0x3C03801A\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x246375B0\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801A\n\t.word 0x00002821\n\t.L8019EF8C:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801A\n\t.word 0x08067BE3\n\t.word 0x24A50001\n\t.L8019EFA8:\n\t.word 0x8C42758C\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L8019EFB4:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x08067BED\n\t.word 0x24E70001\n\t.L8019EFD4:\n\t.word 0xA0470000\n\t.word 0x3C02801A\n\t.word 0x8C4375A4\n\t.word 0x3C02801A\n\t.word 0x84660002\n\t.word 0x8C447594\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0643ED\n\t.word 0x00E02021\n\t.word 0x3C04801A\n\t.word 0x8C8375A0\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C8375A0\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C8275A0\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L8019F098:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801A\n\t.word 0x8E0575A0\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801A\n\t.word 0x94A30014\n\t.word 0x8C447594\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE1275A0\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801A\n\t.word 0x92460018\n\t.word 0x24633230\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C064DD6\n\t.word 0x00000000\n\t.word 0xAE1175A0\n\t.word 0x3C02801A\n\t.L8019F124:\n\t.word 0x3C04801A\n\t.word 0x8C437584\n\t.word 0x8C8275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC8275A4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_8019F15C(void) {
    extern void func_8019EF4C(void);
    register u8 *dst asm("a1");
    register u16 v asm("v1");

    func_8019EF4C();
    dst = *(u8 **)((u8 *)D_801A7584 + 0xFC);
    v = *(u16 *)((u8 *)D_801A75A4 + 0);
    D_801A75A4 += 2;
    *(u16 *)(dst + 0x12) = v;
}

__asm__(".globl func_8019F19C\nfunc_8019F19C:\n\t.word 0x3C03801A\n\t.word 0x8C627594\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80500041\n\t.word 0x00000000\n\t.word 0x1A000012\n\t.word 0x00008821\n\t.word 0x3C14801A\n\t.word 0x00609821\n\t.word 0x3C12801A\n\t.L8019F1DC:\n\t.word 0x0C067BD3\n\t.word 0x2610FFFF\n\t.word 0x8E627594\n\t.word 0x8E837584\n\t.word 0x00511021\n\t.word 0x8C6300FC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8E4275A4\n\t.word 0x26310001\n\t.word 0x2442FFFC\n\t.word 0x1E00FFF3\n\t.word 0xAE4275A4\n\t.L8019F214:\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

void func_8019F24C(void) {
    extern u8 *D_801A7584;
    extern void func_8019EF4C(void);
    u8 *p, *q;
    func_8019EF4C();
    p = *(u8 **)(D_801A7584 + 0xFC);
    q = p - 0x100;
    *(u16 *)(p + 0x14) = *(u16 *)(q + 0x12);
    *(u16 *)(p + 0x16) = *(u16 *)(q + 0x14);
}

void func_8019F294(void) {
}

extern u8 *D_801A7584;
extern u8 *D_801A75A0;
void func_8019F29C(void) {
    u32 n = *(u32 *)(D_801A7584 + 0xF0);
    u8 *p = D_801A75A0;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_8019F2C8\nfunc_8019F2C8:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0x8C8375A0\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E0275A4\n\t.word 0x8C8475A0\n\t.word 0x94420004\n\t.word 0x3C03801A\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE0275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_8019F348\nfunc_8019F348:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801A\n\t.word 0x8E6275A4\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x8E4275A0\n\t.word 0x00000000\n\t.word 0xA0500018\n\t.word 0x8E6275A4\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x8E4275A0\n\t.word 0x0C064477\n\t.word 0xA44400B0\n\t.word 0x00408821\n\t.word 0x24020003\n\t.word 0x16020016\n\t.word 0x00000000\n\t.word 0x86240094\n\t.word 0x8E4275A0\n\t.word 0x86250098\n\t.word 0x84460094\n\t.word 0x84470098\n\t.word 0x0C064937\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8E4475A0\n\t.word 0x8C637584\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x8C6200FC\n\t.word 0x84830096\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x00101400\n\t.word 0xAC820060\n\t.L8019F3F8:\n\t.word 0x8E4275A0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE6275A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

void func_8019F450(void) {
}

func_8019F458(void) {
    extern void func_80191B00(s32);
    extern s32 D_801A75A4;
    extern u8 *D_801A75A0;
    func_80191B00(*(s16 *)(D_801A75A4 + 2));
    *(u8 *)((u8 *)D_801A75A0 + 0x1E) = 1;
    D_801A75A4 += 4;
}
; /* 0x54 */

extern u8 *D_801A75A0;
void func_8019F4AC(void) {
    func_8019F458();
    D_801A75A0[0x1C] = 0x16;
}

extern u8 *D_801A75A0;
extern s32 D_801A75A4;
void func_8019F4D8(void) {
    func_8019F458();
    D_801A75A0[0x1E] = 0x2;
    { s32 p2=D_801A75A4; u8 *p1=D_801A75A0; s32 t=*(s16*)p2; D_801A75A4=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801A7588;
extern u8 * D_801A75A0;
void func_8019F520(void) {
    func_8019F458();
    D_801A75A0[0x1E] = *(u16 *)(D_801A7588 + 0x4A) >> 12;
}

extern u8 *D_801A75A0;
void func_8019F558(void) {
    func_8019F458();
    D_801A75A0[0x1E] = 0x9;
}

extern u8 *D_801A75A0;
void func_8019F584(void) {
    func_8019F458();
    D_801A75A0[0x1C] = 0x5;
}

extern u8 *D_801A75A0;
void func_8019F5B0(void) {
    func_8019F458();
    D_801A75A0[0x1C] = 0x6;
}

void func_8019F5DC(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801A7588 + 0x4A);
    b = *(u8 *)((u8 *)D_801A75A0 + 0xDE);
    *(u8 *)((u8 *)D_801A75A0 + 0xDE) = b & ~(v >> 9);
    D_801A75A4 += 2;
}


void func_8019F61C(void) {

    register u32 h asm("v0");
    register s32 v asm("a0");
    h = *(u16 *)(D_801A7588 + 0x4A);
    v = h >> 9;
    if (v & 3) *(s8 *)(D_801A75A0 + 0xDE) = v;
    else *(s8 *)(D_801A75A0 + 0xDE) = *(u8 *)(D_801A75A0 + 0xDE) | v;
    D_801A75A4 += 2;
}



void func_8019F67C(void) {
    extern u8 *D_801A7588;
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    s32 x = *(u16 *)(D_801A7588 + 0x4A) >> 9;
    D_801A75A0[0xde] |= x;
    *(u16 *)(D_801A75A0 + 0xc0) = *(u16 *)(D_801A75A4 + 0x2);
    D_801A75A4 += 0x4;
}

__asm__(".globl func_8019F6C0\nfunc_8019F6C0:\n\t.word 0x3C02801A\n\t.word 0x3C04801A\n\t.word 0x8C4575A0\n\t.word 0x8C8275A4\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC8275A4\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_8019F6E8\nfunc_8019F6E8:\n\t.word 0x3C02801A\n\t.word 0x3C04801A\n\t.word 0x8C4575A0\n\t.word 0x8C8275A4\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC8275A4\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801A7588;
extern s32 D_801A75A4;
extern void func_801910EC(s32);
void func_8019F710(void) {
    func_801910EC(D_801A7588[0x42]);
    D_801A75A4 += 0x2;
}


extern u8 *D_801A7588;
extern s32 D_801A75A4;
extern void func_801910EC(s32);
void func_8019F74C(void) {
    func_801910EC(D_801A7588[0x42]);
    D_801A75A4 += 0x2;
}


extern u8 *D_801A7588;
extern s32 D_801A75A4;
extern void func_8019114C(s32);
void func_8019F788(void) {
    func_8019114C(D_801A7588[0x42]);
    D_801A75A4 += 0x2;
}

__asm__(".globl func_8019F7C4\nfunc_8019F7C4:\n\t.word 0x3C03801A\n\t.word 0x3C04801A\n\t.word 0x8C8275A4\n\t.word 0x8C6575A0\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC8275A4\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_8019F7E8(void) {
}

void func_8019F7F0(void) {
}

void func_8019F7F8(void) {
}

__asm__(".globl func_8019F800\nfunc_8019F800:\n\t.word 0x3C02801A\n\t.word 0x3C04801A\n\t.word 0x8C4275A0\n\t.word 0x8C847594\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9043001B\n\t.word 0x3C02801A\n\t.word 0x8C457588\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94A2004A\n\t.word 0x8C640060\n\t.word 0x30428000\n\t.word 0x1440000D\n\t.word 0x3C10801A\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA4820000\n\t.word 0x8E02758C\n\t.word 0x8CA5004C\n\t.word 0x8C47007C\n\t.word 0x0C02F018\n\t.word 0x24060004\n\t.word 0x8E03758C\n\t.word 0x08067E21\n\t.word 0xAC62007C\n\t.L8019F874:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x3042FFDF\n\t.word 0xA4820000\n\t.L8019F884:\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_8019F8AC\nfunc_8019F8AC:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067E3D\n\t.word 0x240500FF\n\t.L8019F8E8:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L8019F8F4:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067E47\n\t.word 0x240400FF\n\t.L8019F910:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019F91C:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067E51\n\t.word 0x240300FF\n\t.L8019F938:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019F944:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801A\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x8C8475A0\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_8019F98C\nfunc_8019F98C:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x00062200\n\t.word 0x08067E7C\n\t.word 0x00062C00\n\t.L8019F9CC:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC6275A4\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L8019F9F0:\n\t.word 0x00C41825\n\t.word 0x3C02801A\n\t.word 0x8C4475A0\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_8019FA18\nfunc_8019FA18:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L8019FA58:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L8019FA74:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L8019FA90:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067EAD\n\t.word 0x240700FF\n\t.L8019FAA8:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L8019FAB4:\n\t.word 0x28820100\n\t.L8019FAB8:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067EB5\n\t.word 0x240400FF\n\t.L8019FAC8:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L8019FAD4:\n\t.word 0x28620100\n\t.L8019FAD8:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067EBD\n\t.word 0x240300FF\n\t.L8019FAE8:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019FAF4:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801A\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x8C8475A0\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_8019FB3C\nfunc_8019FB3C:\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067EDC\n\t.word 0x240500FF\n\t.L8019FB64:\n\t.word 0x04A10003\n\t.word 0x3C02801A\n\t.word 0x00002821\n\t.L8019FB70:\n\t.word 0x3C02801A\n\t.L8019FB74:\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067EE9\n\t.word 0x240400FF\n\t.L8019FB98:\n\t.word 0x04810003\n\t.word 0x3C02801A\n\t.word 0x00002021\n\t.L8019FBA4:\n\t.word 0x3C02801A\n\t.L8019FBA8:\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067EF6\n\t.word 0x240300FF\n\t.L8019FBCC:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019FBD8:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801A\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x8C8475A0\n\t.word 0x24420002\n\t.word 0xAC6275A4\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_8019FC18\nfunc_8019FC18:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801A\n\t.word 0x8C4475A0\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x08067F25\n\t.word 0xAC8200CC\n\t.L8019FC6C:\n\t.word 0x3C04FDFF\n\t.word 0x8C4375A0\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L8019FC94:\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC6275A4"); /* 0x94 */

void func_8019FCAC(void) {
    extern s32 D_801A75A4;
    extern u8 *D_801A7594;
    extern u8 *D_801A75A0;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801A75A4 + 2);
    D_801A75A4 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801A7594;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801A75A0 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_8019FCF4\nfunc_8019FCF4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x8E2275A4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C06477C\n\t.word 0x00108400\n\t.word 0x3C03801A\n\t.word 0x3C02801B\n\t.word 0x244284F0\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C657584\n\t.word 0x8E2675A4\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801A\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C637588\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801A\n\t.word 0x08067F87\n\t.word 0x3C03801A\n\t.L8019FDA4:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C0647EB\n\t.word 0x00000000\n\t.word 0x8E2275A4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067F95\n\t.word 0xAE2275A4\n\t.L8019FDE4:\n\t.word 0x3C02801A\n\t.word 0x84C30006\n\t.word 0x8C4275A0\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C0647EB\n\t.word 0x00000000\n\t.word 0x8E2275A4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067F95\n\t.word 0xAE2275A4\n\t.L8019FE1C:\n\t.word 0x8C447584\n\t.word 0x8C6375A0\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C0647EB\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6275A4\n\t.L8019FE54:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_8019FE6C(void) {
}

void func_8019FE74(void) {
}

__asm__(".globl func_8019FE7C\nfunc_8019FE7C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x3C03800E\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x8C683D10\n\t.word 0x00021242\n\t.word 0x10400004\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x08067FB0\n\t.word 0x2447008C\n\t.L8019FEB4:\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x24470094\n\t.L8019FEC0:\n\t.word 0x310600FF\n\t.word 0x24C3FF80\n\t.word 0x3102FF00\n\t.word 0x00023203\n\t.word 0x3C10801A\n\t.word 0x24C5FF80\n\t.word 0x84E20000\n\t.word 0x8E047584\n\t.word 0x00431021\n\t.word 0x00081C02\n\t.word 0xAC8200F0\n\t.word 0x84E20002\n\t.word 0x306600FF\n\t.word 0x00451021\n\t.word 0xAC8200F4\n\t.word 0x84E20004\n\t.word 0x24C3FF80\n\t.word 0x00431021\n\t.word 0x0C064903\n\t.word 0xAC8200F8\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x9042001B\n\t.word 0x8C637594\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E037584\n\t.word 0x8C440060\n\t.word 0x8C6200FC\n\t.word 0x3C03801A\n\t.word 0xAC820028\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE8 */

__asm__(".globl func_8019FF64\nfunc_8019FF64:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0375A0\n\t.word 0x8E247584\n\t.word 0xAFBF0018\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAC8200F0\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAC8200F4\n\t.word 0x84620098\n\t.word 0x0C064903\n\t.word 0xAC8200F8\n\t.word 0x8E0275A0\n\t.word 0x8E237584\n\t.word 0x8442008C\n\t.word 0x8C6500FC\n\t.word 0x00022100\n\t.word 0x04810003\n\t.word 0x00000000\n\t.word 0x08067FF7\n\t.word 0x00002021\n\t.L8019FFCC:\n\t.word 0x28821001\n\t.word 0x14400003\n\t.word 0x24030004\n\t.word 0x24041000\n\t.L8019FFDC:\n\t.word 0x24030004\n\t.L8019FFE0:\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24420028\n\t.L8019FFEC:\n\t.word 0xA444FFDA\n\t.word 0xAC450000\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFC\n\t.word 0x2442002C\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6275A4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_801A002C\nfunc_801A002C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0575A4\n\t.word 0x3C03801A\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C6475A0\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801B\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x246684F0\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C064462\n\t.word 0x2404001D\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE0275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_801A00B8(void) {
}

__asm__(".globl func_801A00C0\nfunc_801A00C0:\n\t.word 0x3C02801A\n\t.word 0x3C03801B\n\t.word 0x246484F0\n\t.word 0x8C4275A4\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L801A00F0:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC6275A4"); /* 0x6C */

__asm__(".globl func_801A012C\nfunc_801A012C:\n\t.word 0x3C02801B\n\t.word 0x9042846C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801A\n\t.word 0x3C02801A\n\t.word 0x8E0375A4\n\t.word 0x8C42758C\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08068099\n\t.word 0xAE0275A4\n\t.L801A019C:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801A\n\t.word 0x8E0575A4\n\t.word 0x8C42758C\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801A\n\t.word 0x24637020\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08068099\n\t.word 0xAE0275A4\n\t.L801A0200:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801A\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x8E0475A4\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08068099\n\t.word 0xAE0275A4\n\t.L801A0238:\n\t.word 0x0C06816A\n\t.word 0x00000000\n\t.word 0x08068099\n\t.word 0x00000000\n\t.L801A0248:\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8C637588\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A0264:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_801A0634();                                  /* extern */

void func_801A0278(void) {
    func_801A0634();
}

__asm__(".globl func_801A0298\nfunc_801A0298:\n\t.word 0x3C02801B\n\t.word 0x9042846C\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06816A\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801A\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C06818D\n\t.word 0xAC6275A4\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L801A02DC:\n\t.word 0x3C03801A\n\t.L801A02E0:\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8C637588\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A02F8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801A0308\nfunc_801A0308:\n\t.word 0x3C02801A\n\t.word 0x8C427598\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84420030\n\t.word 0x00000000\n\t.word 0x14400043\n\t.word 0x3C03801A\n\t.word 0x3C13801A\n\t.word 0x3C02801A\n\t.word 0x3C12801A\n\t.word 0x8C4375A4\n\t.word 0x8E647584\n\t.word 0x8E46758C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA48200D4\n\t.word 0x94620006\n\t.word 0x00000000\n\t.word 0xA48200D6\n\t.word 0x8CD10074\n\t.word 0x00000000\n\t.word 0xAE200000\n\t.word 0xAE200004\n\t.word 0x84630002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x10400005\n\t.word 0x240500EC\n\t.word 0x8CC20074\n\t.word 0x240540EC\n\t.word 0x244200EC\n\t.word 0xAE220004\n\t.L801A039C:\n\t.word 0x30620002\n\t.word 0x10400008\n\t.word 0x3C10801A\n\t.word 0x8E42758C\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0x24A51000\n\t.word 0xAE220000\n\t.L801A03C4:\n\t.word 0x8E42758C\n\t.word 0x8E0375A0\n\t.word 0x8C420074\n\t.word 0x24A45DC0\n\t.word 0xAE24000C\n\t.word 0x00451021\n\t.word 0xAE220008\n\t.word 0xAC6400C4\n\t.word 0x8E24000C\n\t.word 0x0C064581\n\t.word 0x00000000\n\t.word 0x8E42758C\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x0C064B39\n\t.word 0xAE220014\n\t.word 0x8E657584\n\t.word 0x8E0375A0\n\t.word 0x24A400F0\n\t.word 0x24A600FC\n\t.word 0x8C620094\n\t.word 0x00C03821\n\t.word 0xACA200F0\n\t.word 0x94620098\n\t.word 0x24A500D0\n\t.word 0x0C010379\n\t.word 0xA4820004\n\t.word 0x8E627584\n\t.word 0x0C0645D2\n\t.word 0xAC5100F0\n\t.word 0x3C03801A\n\t.L801A0440:\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC6275A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x168 */

extern s32 D_801A75A4;

void func_801A0470(void) {
    D_801A75A4 += 6;
}

extern s32 D_801A75A4;

void func_801A0488(void) {
    D_801A75A4 += 0xA;
}

void func_801A04A0(void) {
}

void func_801A04A8(void) {
    s16 angle = *(s16 *)(D_801A75A4 + 2);

    if (angle != -1) {
        func_80191E5C(angle);
        *(u16 *)(D_801A75A0 + 0x92) = *(u16 *)(D_801A7584 + 0xFC);
        *(u16 *)(D_801A75A0 + 0x9E) = *(u16 *)(D_801A7584 + 0xF8);
        *(u16 *)(D_801A75A0 + 0x9A) = func_80191ED4(angle);
    } else {
        *(u16 *)(D_801A75A0 + 0x92) = 0;
        *(u16 *)(D_801A75A0 + 0x9A) = 0;
        *(u16 *)(D_801A75A0 + 0x9E) = 0;
    }
    D_801A75A4 += 4;
}

extern u8 *D_801A75A0;
extern s32 D_801A75A4;
void func_801A0550(void) {
    u16 temp_v1;

    (*(u16 *)((u8 *)((u8 *)D_801A75A0) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801A75A4) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801A75A4) + 0x4));
    D_801A75A4 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801A75A0) + 0x9A)) = temp_v1;
}

void func_801A0580(void) {
}

void func_801A0588(void) {
}

void func_801A0590(void) {
}

void func_801A0598(void) {
}

void func_801A05A0(void) {
}

__asm__(".globl func_801A05A8\nfunc_801A05A8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C06474B\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06470E\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801A\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08068187\n\t.word 0xAE0275A4\n\t.L801A0604:\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8C637588\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A061C:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801A0634\nfunc_801A0634:\n\t.word 0x3C02801B\n\t.word 0x9042846C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C06477C\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06470E\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801A\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x080681AF\n\t.word 0xAE0275A4\n\t.L801A06A0:\n\t.word 0x3C03801A\n\t.L801A06A4:\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x8C637588\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L801A06BC:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_801A06D4\nfunc_801A06D4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801A\n\t.word 0x8C4475A0\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801A\n\t.word 0x24437744\n\t.word 0x8C427744\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801A\n\t.word 0xA6000048\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_801A0758\nfunc_801A0758:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C12801A\n\t.word 0x26517730\n\t.word 0x02202021\n\t.word 0x0C0101A9\n\t.word 0x00408021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C02801A\n\t.word 0x8C4475A0\n\t.word 0x3C02801A\n\t.word 0x26050014\n\t.word 0x8C467584\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E427730\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801A\n\t.word 0xA6020012\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801A082C\nfunc_801A082C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C03801A\n\t.word 0x3C11801A\n\t.word 0x00408021\n\t.word 0x8C637588\n\t.word 0x8E2475A0\n\t.word 0x9465004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x3C04801A\n\t.word 0x24847730\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x8E2375A0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801A\n\t.word 0xA6020012\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801A08E4\nfunc_801A08E4:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x26107730\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801A\n\t.word 0x3C02801A\n\t.word 0x8E4475A0\n\t.word 0x8C467584\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x8E4475A0\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x3C03801A\n\t.word 0xA6200012\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801A0998\nfunc_801A0998:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C12801A\n\t.word 0x8E4375A4\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C0644ED\n\t.word 0x00408821\n\t.word 0x3C14801A\n\t.word 0x02202821\n\t.word 0x00409821\n\t.word 0x3C10801A\n\t.word 0x8E8475A0\n\t.word 0x26107730\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02602821\n\t.word 0x8E8375A0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x26240014\n\t.word 0xAC820004\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xA6200012\n\t.word 0x8E4275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE4275A4\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_801A0A6C\nfunc_801A0A6C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801A\n\t.word 0x3C11801A\n\t.word 0x8C427588\n\t.word 0x8E2475A0\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.word 0x8C430004\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E2375A0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801A\n\t.word 0xA6020012\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_801A0B4C\nfunc_801A0B4C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x26107730\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801A\n\t.word 0x3C02801A\n\t.word 0x8E0475A0\n\t.word 0x8C467584\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E0475A0\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801A\n\t.word 0xA6200012\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801A75A4;

void func_801A0BDC(void) {
    D_801A75A4 += 4;
}

__asm__(".globl func_801A0BF4\nfunc_801A0BF4:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C064477\n\t.word 0x02202021\n\t.word 0x0C0644C9\n\t.word 0x00408021\n\t.word 0x3C03801A\n\t.word 0x8C7275A0\n\t.word 0xAC7075A0\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801A\n\t.word 0x08068314\n\t.word 0x24447730\n\t.L801A0C44:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L801A0C50:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x3C03801A\n\t.word 0xAC7275A0\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C6275A0\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L801A0C7C:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x0806832F\n\t.word 0xA6020012\n\t.L801A0CB8:\n\t.word 0xA6000012\n\t.L801A0CBC:\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6275A4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_801A0CEC\nfunc_801A0CEC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C7175A0\n\t.word 0x8E0475A4\n\t.word 0x00402821\n\t.word 0xAC6575A0\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x00A28021\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.L801A0D40:\n\t.word 0x3C02801A\n\t.word 0x8C4375A4\n\t.word 0x3C02801A\n\t.word 0xAC5175A0\n\t.word 0x84620006\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x02221021\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x0806835D\n\t.word 0x00402021\n\t.L801A0D70:\n\t.word 0x00402021\n\t.L801A0D74:\n\t.word 0x0C064570\n\t.word 0x02002821\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC6275A4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801A0DA8\nfunc_801A0DA8:\n\t.word 0x3C04801A\n\t.word 0x3C03801A\n\t.word 0x8C8275A4\n\t.word 0x8C6375A0\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC8275A4\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_801A0DCC\nfunc_801A0DCC:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801A\n\t.word 0x8C5275A0\n\t.word 0x08068385\n\t.word 0x3C02801A\n\t.L801A0E04:\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801A\n\t.L801A0E14:\n\t.word 0x8C4275A4\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801A\n\t.word 0x8C5175A0\n\t.word 0x08068391\n\t.word 0x00000000\n\t.L801A0E38:\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L801A0E44:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C064A8C\n\t.word 0x02003021\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x080683B2\n\t.word 0xAE02001C\n\t.L801A0EA4:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L801A0EC8:\n\t.word 0x3C04801A\n\t.word 0x24847730\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801A\n\t.word 0xA6000012\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC6275A4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_801A0F10\nfunc_801A0F10:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFB50024\n\t.word 0x3C15801A\n\t.word 0x8EA475A0\n\t.word 0x26528170\n\t.word 0xAFB40020\n\t.word 0x3C14801A\n\t.word 0xAFB3001C\n\t.word 0x3C13801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0xAFB10014\n\t.word 0x8E917584\n\t.word 0x8E6275A4\n\t.word 0x261076F0\n\t.word 0xAFBF0028\n\t.word 0x2484008C\n\t.word 0x26310020\n\t.word 0x84420002\n\t.word 0x02202821\n\t.word 0x00021140\n\t.word 0x0C0103F9\n\t.word 0x00529021\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26520014\n\t.word 0x02402821\n\t.word 0x8EA475A0\n\t.word 0x8E867584\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0xA640FFFE\n\t.word 0x8E6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE6275A4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_801A0FEC\nfunc_801A0FEC:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C13801A\n\t.word 0x3C10801B\n\t.word 0x8E6375A4\n\t.word 0x26108170\n\t.word 0x84630002\n\t.word 0x00408821\n\t.word 0x00031940\n\t.word 0x00708021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801A\n\t.word 0x3C02801A\n\t.word 0x8E4475A0\n\t.word 0x8C467584\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x8E4475A0\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0xA6200012\n\t.word 0x8E6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE6275A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801A10B8(void) {
}

void func_801A10C0(void) {
}

void func_801A10C8(void) {
}

__asm__(".globl func_801A10D0\nfunc_801A10D0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x3C03801A\n\t.word 0x246776E0\n\t.word 0x8E0475A4\n\t.word 0x846376E0\n\t.word 0x3C05801A\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA575A0\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C064DD6\n\t.word 0xACA40058\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE0275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A1158\nfunc_801A1158:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801A\n\t.word 0x8E6275A4\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E5175A0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C064477\n\t.word 0xAE4275A0\n\t.word 0x8E6375A4\n\t.word 0x00408021\n\t.word 0x84650004\n\t.word 0x0C064510\n\t.word 0x2604008C\n\t.word 0x0C0101A9\n\t.word 0x00402021\n\t.word 0x26100094\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x3C10801A\n\t.word 0x8E4475A0\n\t.word 0x8E067584\n\t.word 0x24840094\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E037584\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22005C\n\t.word 0x8C6200F4\n\t.word 0xAE5175A0\n\t.word 0x00021400\n\t.word 0xAE220060\n\t.word 0x8C6200F8\n\t.word 0x3C03801A\n\t.word 0x00021400\n\t.word 0xAE220064\n\t.word 0x92220018\n\t.word 0x24633230\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E6275A4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE6275A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_801A1274\nfunc_801A1274:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0x8E427588\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x3C03801A\n\t.word 0x9042001B\n\t.word 0x8C637594\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x080684C3\n\t.word 0x24510040\n\t.L801A12DC:\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801A130C:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC6275A4\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x080684DF\n\t.word 0x0004A900\n\t.L801A1358:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801A\n\t.word 0x3C04801A\n\t.word 0x8C4375A0\n\t.word 0x8C8275A4\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC8275A4\n\t.L801A137C:\n\t.word 0x1620002B\n\t.word 0x3C02801A\n\t.word 0x3C03801B\n\t.word 0x8C457584\n\t.word 0x8C6280F0\n\t.word 0x247080F0\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801A142C:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C064950\n\t.word 0x02203821\n\t.word 0x3C03801A\n\t.word 0x8C637588\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801A\n\t.word 0x16400005\n\t.word 0x3C02801A\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x08068525\n\t.word 0x00408021\n\t.L801A1488:\n\t.word 0x8C4275A0\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801A1494:\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x8C437584\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806856F\n\t.word 0xAE02001C\n\t.L801A14D0:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x3C04801A\n\t.word 0x8C4300F0\n\t.word 0x24847730\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806856F\n\t.word 0xA6000012\n\t.L801A1524:\n\t.word 0x8C447584\n\t.word 0x3C03801A\n\t.word 0x8C8200F0\n\t.word 0x8C6375A0\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801A\n\t.word 0x24633230\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806856F\n\t.word 0x00000000\n\t.L801A1584:\n\t.word 0x8E427588\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E0275A4\n\t.word 0x0806856E\n\t.word 0x24420008\n\t.L801A15AC:\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A15B8:\n\t.word 0xAE0275A4\n\t.L801A15BC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801A15E4(void) {
}

void func_801A15EC(void) {
}

__asm__(".globl func_801A15F4\nfunc_801A15F4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E2375A0\n\t.word 0x8E0475A4\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x8E2375A0\n\t.word 0x24040001\n\t.word 0x0C064462\n\t.word 0xAC6200D8\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0275A4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern u8 *D_801A75A0;
extern void func_801A15F4(void);
void func_801A1670(void) {
    func_801A15F4();
    D_801A75A0[0x1C] = 0x2;
}

    extern s32 D_801A75A4;
void func_801A169C(void) {
    extern u8 *D_801A75A0;
    extern void func_801A15F4(void);
    register u16 v asm("v1");
    func_801A15F4();
    D_801A75A0[0x1C] = 0x9;
    v = *(u16 *)D_801A75A4;
    *(u16 *)(D_801A75A0 + 0xC2) = v;
    D_801A75A4 += 2;
}

__asm__(".globl func_801A16E4\nfunc_801A16E4:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0x34A58080\n\t.word 0x8E2475A0\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801A\n\t.word 0x00431024\n\t.word 0x8E0375A4\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x8E2375A0\n\t.word 0x8E0475A4\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE0275A4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A177C\nfunc_801A177C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E2375A0\n\t.word 0x8E0475A4\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8E2475A0\n\t.word 0x8C637588\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C064462\n\t.word 0x00042242\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE0275A4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A1804\nfunc_801A1804:\n\t.word 0x3C03801A\n\t.word 0x3C05801A\n\t.word 0x8CA275A4\n\t.word 0x8C6475A0\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA275A4"); /* 0x24 */

__asm__(".globl func_801A1828\nfunc_801A1828:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801A\n\t.word 0xAFB40020\n\t.word 0x3C14801A\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0x8E647584\n\t.word 0x8E8275A0\n\t.word 0x8E4375A4\n\t.word 0xAFBF0024\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC820060\n\t.word 0x84640002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C637588\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x30638000\n\t.word 0x1460006F\n\t.word 0xAE8275A0\n\t.word 0x8C5000BC\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C0645BF\n\t.word 0x00408821\n\t.word 0x86040004\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x8E030014\n\t.word 0x00000000\n\t.word 0x00708021\n\t.word 0x8E4375A4\n\t.word 0x8C440014\n\t.word 0x84630004\n\t.word 0x00822021\n\t.word 0x000338C0\n\t.word 0x02078021\n\t.word 0x00872021\n\t.word 0x84830000\n\t.word 0x86050000\n\t.word 0x86220094\n\t.word 0x00653823\n\t.word 0x00E20018\n\t.word 0x8E667584\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A1908:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xACC200E0\n\t.word 0x84830002\n\t.word 0x86050002\n\t.word 0x86220096\n\t.word 0x00653823\n\t.word 0x00E20018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A1938:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xACC200E4\n\t.word 0x84830004\n\t.word 0x86040004\n\t.word 0x86220098\n\t.word 0x00643823\n\t.word 0x00E20018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801A1968:\n\t.word 0x00021203\n\t.word 0x8E8875A0\n\t.word 0x00441021\n\t.word 0xACC200E8\n\t.word 0x8502008C\n\t.word 0x8CC300E0\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A1998:\n\t.word 0x00021303\n\t.word 0xACC200E0\n\t.word 0x8502008E\n\t.word 0x8CC300E4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A19C0:\n\t.word 0x00021303\n\t.word 0xACC200E4\n\t.word 0x85020090\n\t.word 0x8CC300E8\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L801A19E8:\n\t.word 0x00021303\n\t.word 0xACC200E8\n\t.word 0x9504009C\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x8E657584\n\t.word 0x86230094\n\t.word 0x8E4275A4\n\t.word 0x8CA400E0\n\t.word 0x24420006\n\t.word 0xAE4275A4\n\t.word 0x86220096\n\t.word 0x00832021\n\t.word 0x00043C00\n\t.word 0x8CA300E4\n\t.word 0x86240098\n\t.word 0x00621821\n\t.word 0x8CA200E8\n\t.word 0x00032C00\n\t.word 0x00441021\n\t.word 0x080686D2\n\t.word 0x00022400\n\t.L801A1A44:\n\t.word 0x9444009C\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E4375A4\n\t.word 0x00408821\n\t.word 0x84650006\n\t.word 0x0C064510\n\t.word 0x2624008C\n\t.word 0x8E8575A0\n\t.word 0x00408021\n\t.word 0x84A2008C\n\t.word 0x8E637584\n\t.word 0x00021100\n\t.word 0xAC620080\n\t.word 0x84A2008E\n\t.word 0x02002021\n\t.word 0x00021100\n\t.word 0xAC620084\n\t.word 0x84A20090\n\t.word 0x24650080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAC620088\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0xAE02001C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26050014\n\t.word 0x8E8475A0\n\t.word 0x8E667584\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C60080\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E667584\n\t.word 0x8E8275A0\n\t.word 0x8E4375A4\n\t.word 0x24C500F0\n\t.word 0x24C600FC\n\t.word 0x8C4400D8\n\t.word 0x84620004\n\t.word 0x8C830014\n\t.word 0x000238C0\n\t.word 0x00648021\n\t.word 0x0C01039D\n\t.word 0x02072021\n\t.word 0x8E637584\n\t.word 0x8E4275A4\n\t.word 0x8C6400F0\n\t.word 0x24420008\n\t.word 0xAE4275A4\n\t.word 0x8C6200F4\n\t.word 0x8C6300F8\n\t.word 0x00043C00\n\t.word 0x00022C00\n\t.word 0x00032400\n\t.L801A1B48:\n\t.word 0x3C02801A\n\t.word 0x8C427584\n\t.word 0x00000000\n\t.word 0x8C420060\n\t.word 0x3C03801A\n\t.word 0xAC6275A0\n\t.word 0x3C03801A\n\t.word 0xAC47005C\n\t.word 0x90470018\n\t.word 0x24633230\n\t.word 0xAC450060\n\t.word 0xAC440064\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

void func_801A1BB4(void) {
}

void func_801A1BBC(void) {
}

__asm__(".globl func_801A1BC4\nfunc_801A1BC4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0x8E2375A0\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C064462\n\t.word 0xAC6200B8\n\t.word 0x8E2475A0\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E0275A4\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE0275A4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern u8 *D_801A75A0;
extern void func_801A1BC4(void);
void func_801A1C2C(void) {
    func_801A1BC4();
    D_801A75A0[0x1C] = 0x3;
}

__asm__(".globl func_801A1C58\nfunc_801A1C58:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x3C03801A\n\t.word 0x8E0275A4\n\t.word 0x8E2475A0\n\t.word 0x8C637588\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C064453\n\t.word 0x00000000\n\t.word 0x8E2475A0\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E0275A4\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE0275A4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801A1CD0\nfunc_801A1CD0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0x8E4275A4\n\t.word 0xAFB10014\n\t.word 0x3C11801A\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E2275A0\n\t.word 0x0C064477\n\t.word 0xAC4400B8\n\t.word 0x3C03801A\n\t.word 0x8C637588\n\t.word 0x00000000\n\t.word 0x90640042\n\t.word 0x0C064453\n\t.word 0x00408021\n\t.word 0x8E2475A0\n\t.word 0x24020004\n\t.word 0xA082001C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C032000\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x8610008E\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x8E2375A0\n\t.word 0x02002021\n\t.word 0x0C06459D\n\t.word 0xAC6200BC\n\t.word 0x8E2375A0\n\t.word 0x02002021\n\t.word 0x0C06459D\n\t.word 0xAC6200C0\n\t.word 0x8E4375A4\n\t.word 0x8E2475A0\n\t.word 0x24630004\n\t.word 0xAC8200C4\n\t.word 0xAE4375A4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_801A1D98\nfunc_801A1D98:\n\t.word 0x27BDFFE8\n\t.word 0x3C07801A\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0475A4\n\t.word 0x8CE575A0\n\t.word 0xAFBF0014\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xACA200B8\n\t.word 0x84880004\n\t.word 0x84820006\n\t.word 0x84830008\n\t.word 0x00021200\n\t.word 0x00033400\n\t.word 0x01021025\n\t.word 0x00461025\n\t.word 0xACA200BC\n\t.word 0x3C020200\n\t.word 0x8488000A\n\t.word 0x8CA300CC\n\t.word 0x8486000C\n\t.word 0x8484000E\n\t.word 0x00621824\n\t.word 0x3C023800\n\t.word 0x00621825\n\t.word 0x2402001A\n\t.word 0xA0A2001C\n\t.word 0x00061200\n\t.word 0x00043400\n\t.word 0x01021025\n\t.word 0xACA300CC\n\t.word 0x8CE375A0\n\t.word 0x00461025\n\t.word 0xACA200C0\n\t.word 0x3C02801A\n\t.word 0xA0600018\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C064453\n\t.word 0x00000000\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAE0275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl func_801A1E64\nfunc_801A1E64:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801A\n\t.word 0x8C4375A4\n\t.word 0x3C02801A\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84640002\n\t.word 0x24527FB0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00022100\n\t.word 0x00929021\n\t.word 0x3C02801A\n\t.word 0x8C507584\n\t.word 0x2402FFFF\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x1082001D\n\t.word 0x26110020\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6020020\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220002\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220004\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420020\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420026\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x080687CD\n\t.word 0xA642002C\n\t.L801A1F28:\n\t.word 0xA6200004\n\t.word 0xA6200002\n\t.word 0xA6000020\n\t.L801A1F34:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x2402FFFF\n\t.word 0x1082001D\n\t.word 0x00000000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220006\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220008\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000A\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420022\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420028\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x080687F3\n\t.word 0xA642002E\n\t.L801A1FC0:\n\t.word 0xA620000A\n\t.word 0xA6200008\n\t.word 0xA6200006\n\t.L801A1FCC:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x00000000\n\t.word 0x84440008\n\t.word 0x2402FFFF\n\t.word 0x1082001D\n\t.word 0x3C10801A\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000C\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000E\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220010\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420024\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA642002A\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x08068819\n\t.word 0xA6420030\n\t.L801A2058:\n\t.word 0xA6200010\n\t.word 0xA620000E\n\t.word 0xA620000C\n\t.L801A2064:\n\t.word 0x8E0375A0\n\t.word 0x00000000\n\t.word 0x90620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220030\n\t.word 0x90620096\n\t.word 0x26240030\n\t.word 0x00021100\n\t.word 0xA6220032\n\t.word 0x90620098\n\t.word 0x02402821\n\t.word 0x00021100\n\t.word 0x0C0103F9\n\t.word 0xA6220034\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x8E0375A0\n\t.word 0x00000000\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE420040\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE420044\n\t.word 0x84620090\n\t.word 0x3C03801A\n\t.word 0x00021100\n\t.word 0xAE420048\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC6275A4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2AC */

void func_801A2110(void) {
    extern u8 *D_801A75A0;
    extern s32 D_801A75A4;
    s32 var_v1;

    var_v1 = *(s16 *)(D_801A75A4 + 2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)(D_801A75A0 + 0xE1) = (u8)var_v1;
    D_801A75A4 += 4;
}

__asm__(".globl func_801A2150\nfunc_801A2150:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E0275A0\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A21B8\nfunc_801A21B8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E0275A0\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC6275A4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A2220\nfunc_801A2220:\n\t.word 0x3C05801A\n\t.word 0x8CA475A4\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA275A4"); /* 0x18 */

__asm__(".globl func_801A2238\nfunc_801A2238:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801A\n\t.word 0x8C43759C\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801A\n\t.word 0x8C43758C\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801A\n\t.word 0x8C477024\n\t.word 0x3C02801A\n\t.word 0x24467630\n\t.word 0x8CE8001C\n\t.word 0x3C02801A\n\t.word 0x00E82021\n\t.word 0x244775B0\n\t.word 0x2408FFFF\n\t.word 0x3C02801A\n\t.word 0xAC640090\n\t.word 0xAC4475A0\n\t.L801A2298:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801A\n\t.word 0x8CC37594\n\t.word 0x3C02801A\n\t.word 0xA04075B0\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801A\n\t.word 0xAC600040\n\t.word 0x8C44759C\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA040846C\n\t.word 0x3C02801A\n\t.word 0x8C437588\n\t.word 0x240200FF\n\t.word 0xA082846D\n\t.word 0x3C02801A\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C42758C\n\t.word 0x3C03801A\n\t.word 0xA04000A2\n\t.word 0x8CC27594\n\t.word 0x24677F30\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801A234C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801A\n\t.word 0x3C04801A\n\t.word 0x8C837594\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C4775A0\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801A237C:\n\t.word 0xACE00000\n\t.word 0x8C827594\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801A239C:\n\t.word 0x0C0643ED\n\t.word 0x00002021\n\t.word 0x3C02801A\n\t.word 0x8C4275A0\n\t.word 0x0C0689A6\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801A\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D027594\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801A23D8:\n\t.word 0x8D037594\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801A\n\t.word 0x3C02801A\n\t.word 0x8C42758C\n\t.word 0x8C6375A0\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801A2238();                                  /* extern */
extern s16 *D_801A759C;

void func_801A2464(void) {
    *D_801A759C = 1;
    func_801A2238();
}

__asm__(".globl func_801A2490\nfunc_801A2490:\n\t.word 0x3C02801A\n\t.word 0x8C43758C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801A\n\t.word 0x3C11801A\n\t.word 0x8E1375A4\n\t.word 0x8E3275A0\n\t.word 0x24820001\n\t.word 0x0C06888E\n\t.word 0xA06200D0\n\t.word 0x3C04801A\n\t.word 0x02601021\n\t.word 0xAE1375A4\n\t.word 0xAE3275A0\n\t.word 0x86730002\n\t.word 0x8C837588\n\t.word 0x00531021\n\t.word 0xAE0275A4\n\t.word 0xA0600044\n\t.word 0x8C827588\n\t.word 0x08068960\n\t.word 0xA440003E\n\t.L801A2510:\n\t.word 0x3C02801A\n\t.word 0x244275B0\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801A2520:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801A\n\t.word 0x8C42759C\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801A\n\t.word 0x8C4375A0\n\t.word 0x3C02801A\n\t.word 0xAC4075A4\n\t.word 0x3C02801A\n\t.word 0x8C447588\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801A\n\t.word 0x8C637594\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801A2580:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A25A0\nfunc_801A25A0:\n\t.word 0x3C02801A\n\t.word 0x8C437594\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x0806897D\n\t.word 0xA462001A\n\t.L801A25C8:\n\t.word 0x0C06899E\n\t.word 0x00000000\n\t.word 0x3C02801A\n\t.word 0x8C43758C\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801A25F4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A2604\nfunc_801A2604:\n\t.word 0x3C02801A\n\t.word 0x8C43758C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801A\n\t.word 0x8C4375A4\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806899A\n\t.word 0xAC4375A4\n\t.L801A264C:\n\t.word 0x0C0689A6\n\t.word 0xA06200D0\n\t.word 0x3C03801A\n\t.word 0x8C6275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC6275A4\n\t.L801A2668:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A2678\nfunc_801A2678:\n\t.word 0x3C02801A\n\t.word 0x8C43759C\n\t.word 0x3C02801A\n\t.word 0xAC600008\n\t.word 0x8C427594\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801A2698\nfunc_801A2698:\n\t.word 0x3C02801A\n\t.word 0x8C43758C\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801A\n\t.word 0x8C647594\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C647594\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C627594\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801A2700:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801A\n\t.L801A2734:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D227594\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D227594\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801A2770:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801A277C:\n\t.word 0x3C03801A\n\t.word 0x3C04801A\n\t.word 0x8C827594\n\t.word 0x8C6375A0\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C827594\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801A27A4\nfunc_801A27A4:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801A27CC:\n\t.word 0x3C06801A\n\t.word 0x8CC57588\n\t.word 0x3C02801A\n\t.word 0x90A30044\n\t.word 0x244275B0\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801A\n\t.L801A280C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801A\n\t.word 0x3C02801A\n\t.word 0x8CC47588\n\t.word 0x8C43758C\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA275A0\n\t.word 0xA0800043\n\t.word 0x3C02801A\n\t.L801A2840:\n\t.word 0x8C447588\n\t.word 0x3C03801A\n\t.word 0x90820043\n\t.word 0x8C6575A0\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801A\n\t.word 0x04600016\n\t.word 0xAC4375A4\n\t.L801A2868:\n\t.word 0x3C04801A\n\t.word 0x8C837588\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827588\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801A\n\t.L801A28A0:\n\t.word 0x8C437588\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x080689F3\n\t.word 0xA0620044\n\t.L801A28BC:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801A\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x08068A1A\n\t.word 0xA464000C\n\t.L801A28F0:\n\t.word 0x3C11801A\n\t.L801A28F4:\n\t.word 0x3C10801A\n\t.word 0x8E2275A4\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E027588\n\t.word 0x246335C0\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067588\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801A\n\t.word 0x90C30043\n\t.word 0x8C4575A0\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E2375A4\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x08068A1A\n\t.word 0xAC430000\n\t.L801A2984:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801A7588;
extern s32 D_801A75A4;
void func_801A299C(void) {
    u8 *p = D_801A7588;
    u16 v = *(u16 *)(p + 0x4A);
    D_801A75A4 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801A29C8\nfunc_801A29C8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801A\n\t.word 0x8E447588\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801A\n\t.word 0x3C10801A\n\t.word 0x8E0275A0\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06440C\n\t.word 0x02202021\n\t.word 0x0C06443B\n\t.word 0x02202021\n\t.word 0x3C02801A\n\t.word 0x3C03801A\n\t.word 0x24667F30\n\t.word 0x8C447594\n\t.word 0x3C03801A\n\t.word 0xAC6075A4\n\t.word 0x94820018\n\t.word 0x8E437588\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E0475A0\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E0275A0\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801A2A70:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x08068AAA\n\t.word 0x00000000\n\t.L801A2A94:\n\t.word 0x08068AAA\n\t.word 0xA4C00000\n\t.L801A2A9C:\n\t.word 0xAC4075A4\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801A2AA8:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801A2AC4\nfunc_801A2AC4:\n\t.word 0x3C02801A\n\t.word 0x8C4275A4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C63758C\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801A\n\t.word 0x0C068A72\n\t.word 0x00000000\n\t.word 0x08068AC6\n\t.word 0x00000000\n\t.L801A2B0C:\n\t.word 0x8C437588\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801A2B18:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A2B28(void) {
}

void func_801A2B30(void) {
    extern s32 D_801A75A4;
    if (*(s16 *)D_801A758C & 0x8000) { D_801A75A4 += 4; } else { D_801A75A4 += *(s16 *)(D_801A75A4 + 2); }
}

void func_801A2B88(void) {
    extern s32 D_801A75A4;
    if (*(s16 *)D_801A758C & 0x8000) { D_801A75A4 += *(s16 *)(D_801A75A4 + 2); } else { D_801A75A4 += 4; }
}

extern s32 D_801A75A4;

void func_801A2BE0(void) {
    D_801A75A4 += 4;
}

void func_801A2BF8(void) {
    extern s32 D_801A75A4;
    if (*(u16 *)D_801A758C & 0x2000) { D_801A75A4 += 4; } else { D_801A75A4 += *(s16 *)(D_801A75A4 + 2); }
}

__asm__(".globl func_801A2C50\nfunc_801A2C50:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801A\n\t.word 0x8E0275A4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0645B3\n\t.word 0x00000000\n\t.word 0x3C03801A\n\t.word 0x8C6375A0\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E0275A4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE0275A4\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801A2CB0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A2CC4\nfunc_801A2CC4:\n\t.word 0x3C06801A\n\t.word 0x3C05801A\n\t.word 0x3C02801A\n\t.word 0x8CC475A4\n\t.word 0x8C4375A0\n\t.word 0x8CA27594\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC475A4\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801A2D14(void) {
    extern u8 *D_801A7584, *D_801A75A0;
    extern s32 D_801A75A4;
    extern void func_80191638(void);
    *(u32 *)(D_801A7584 + 0xF0) = *(u32 *)(D_801A75A0 + 0xC4);
    func_80191638();
    D_801A75A4 += 2;
}

__asm__(".globl func_801A2D58\nfunc_801A2D58:\n\t.word 0x3C02801A\n\t.word 0x8C427588\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801A2D78:\n\t.word 0x3C06801A\n\t.word 0x8CC57588\n\t.word 0x3C02801A\n\t.word 0x90A30044\n\t.word 0x244275B0\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801A\n\t.L801A2DB8:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801A\n\t.word 0x3C02801A\n\t.word 0x8CC47588\n\t.word 0x8C43758C\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA275A0\n\t.word 0xA0800043\n\t.word 0x3C02801A\n\t.L801A2DEC:\n\t.word 0x8C447588\n\t.word 0x3C03801A\n\t.word 0x90820043\n\t.word 0x8C6575A0\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801A\n\t.word 0x1C600016\n\t.word 0xAC4375A4\n\t.L801A2E14:\n\t.word 0x3C04801A\n\t.word 0x8C837588\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C827588\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801A\n\t.L801A2E4C:\n\t.word 0x8C437588\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068B5E\n\t.word 0xA0620044\n\t.L801A2E68:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801A\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x08068B85\n\t.word 0xA464000C\n\t.L801A2E9C:\n\t.word 0x3C11801A\n\t.L801A2EA0:\n\t.word 0x3C10801A\n\t.word 0x8E2275A4\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E027588\n\t.word 0x246335C0\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E067588\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801A\n\t.word 0x90C30043\n\t.word 0x8C4575A0\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E2375A4\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x08068B85\n\t.word 0xAC430000\n\t.L801A2F30:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801A2F48(void) {
    extern s16 * D_801A758C;
    (*(u16 *)((u8 *)((u8 *)D_801A758C) + 0xA0)) = 0x16D;
}
