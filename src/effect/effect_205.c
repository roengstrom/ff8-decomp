/**
 * @file effect_205.c
 * @brief Brothers Summon (Brotherly Love)
 */
#include "common.h"

__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0x24421B7C\n\t.word 0x3C03801B\n\t.word 0xAC624FA8\n\t.word 0x3C02801B\n\t.word 0x24426480\n\t.word 0x02002021\n\t.word 0x24634FA8\n\t.word 0x0C064023\n\t.word 0xAC620004\n\t.word 0x0C068400\n\t.word 0x3C10801B\n\t.word 0x0C068147\n\t.word 0x26104F98\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A54F88\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_8019008C(u8 *arg0) {
    extern void func_80190184(void), func_801900DC(void), func_80190234(void), func_80190214(void);
    extern u8 *D_801B5514;
    func_80190184();
    *(u8 **)((u8 *)D_801B5514 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801B5514 + 0xBC) = 0;
    func_801900DC();
    func_80190234();
    func_80190214();
}


extern s16 *D_801B5514;

void func_801900DC(void) {
    *D_801B5514 = 0x5C00;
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
extern s16 *D_801B5514;

void func_80190120(void) {
    if (*D_801B5514 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_80190234();
}

__asm__(".globl func_80190184\nfunc_80190184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801B\n\t.word 0xAC420100\n\t.word 0xAC62550C\n\t.word 0x24420100\n\t.word 0x3C04801A\n\t.word 0x24841294\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801B\n\t.word 0xAC625510\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801B\n\t.word 0xAC655514\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801B\n\t.word 0xAC665518\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801B\n\t.word 0xAC65551C\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801B\n\t.word 0xAC665520\n\t.word 0xAC440018\n\t.word 0x3C02801B\n\t.word 0x8FBF0010\n\t.word 0xAC445524\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_80190214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_80190234\nfunc_80190234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0643CF\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24465638\n\t.word 0x24040007\n\t.L80190250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801B\n\t.word 0x34634000\n\t.word 0x8C445514\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801B\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C425510\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801B\n\t.word 0x8C43551C\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801B\n\t.word 0x8C474FA8\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801A\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24661060\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C621060\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801B\n\t.word 0xA4435668\n\t.word 0x24425668\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801B\n\t.word 0x24425658\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801B\n\t.word 0xAC450008\n\t.word 0x3C02801B\n\t.word 0x24706078\n\t.word 0x8C44550C\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801903A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801B\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC55514\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801B\n\t.word 0x8C435520\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L80190488:\n\t.word 0x3C02801B\n\t.word 0x8C435524\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C425524\n\t.word 0x8CC55514\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801B\n\t.word 0xAC4355B8\n\t.word 0x8C840004\n\t.word 0x3C02801B\n\t.word 0xAC435538\n\t.word 0xA0A000D0\n\t.word 0x8CC35514\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0xA04063F4\n\t.word 0x240200FF\n\t.word 0xA06263F5\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

__asm__(".globl func_80190500\nfunc_80190500:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x3C10801B\n\t.word 0x8E025514\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040002E\n\t.word 0x240400A0\n\t.word 0x0C010231\n\t.word 0x24050070\n\t.word 0x8E025514\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C010239\n\t.word 0x3C12801B\n\t.word 0x0C012292\n\t.word 0x00002021\n\t.word 0x265261F8\n\t.word 0x02402021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x241100E0\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x2644005C\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x3C10801B\n\t.word 0x261062B8\n\t.word 0x02002021\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x26040014\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x24020001\n\t.word 0xA2420074\n\t.word 0xA2420018\n\t.word 0x24020008\n\t.word 0xA602001E\n\t.word 0xA602000A\n\t.word 0xA6110022\n\t.word 0xA611000E\n\t.L801905E4:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

s32 func_80190600(void) {
    return 0;
}

__asm__(".globl func_80190608\nfunc_80190608:\n\t.word 0x3C02801B\n\t.word 0x8C435514\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801B\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24635668\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L80190650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24635668\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L80190670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x94625668\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4625668\n\t.L8019068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x94625668\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4625668\n\t.L801906A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24635668\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801906C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24635668\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801906E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24635658\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L80190708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24635658\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L80190728:\n\t.word 0x3C02801B\n\t.L8019072C:\n\t.word 0x8C435514\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x8C625658\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC625658\n\t.L8019076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x8C625658\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC625658\n\t.L80190788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24635658\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801907A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24635658\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801907C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24635658\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801907E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24635658\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L80190808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24635658\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L80190828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24635658\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L80190848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_80190850(void) {
    extern s16 * D_801B5514;
    return (*(u8 *)((u8 *)((u8 *)D_801B5514) + 0x61)) & 1;
}

__asm__(".globl func_80190868\nfunc_80190868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8C425510\n\t.word 0x8C635514\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E03552C\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801908D8\nfunc_801908D8:\n\t.word 0x3C02801B\n\t.word 0x904263F4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025510\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0642D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801B\n\t.word 0x8E035510\n\t.word 0x8C445514\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L8019093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806425E\n\t.word 0xAC62552C\n\t.L8019095C:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L80190978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_8019098C\nfunc_8019098C:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x08064275\n\t.word 0xA462003E\n\t.L801909C4:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62552C\n\t.L801909D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801909DC(void) {
    extern u8 *D_801B5510;
    extern s32 D_801B552C;
    extern s32 func_800C4A00(s32, s32, s32);
    func_800C4A00(0x80, 1, *(u16 *)(D_801B5510 + 0x4A) >> 9);
    D_801B552C += 2;
}

void func_80190A20(void) {
    extern u8 *D_801B5510;
    extern s32 D_801B552C;
    s32 v = *(u16 *)(D_801B5510 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801B552C += 0x2;
}

void func_80190A64(void) {
}

void func_80190A6C(void) {
}

__asm__(".globl func_80190A74\nfunc_80190A74:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C425510\n\t.word 0x8C63552C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080642AF\n\t.word 0x3C03801B\n\t.L80190AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801B\n\t.L80190ABC:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62552C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_80190AD8\nfunc_80190AD8:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080642CA\n\t.word 0x3C03801B\n\t.L80190B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801B\n\t.L80190B28:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62552C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_80190B44\nfunc_80190B44:\n\t.word 0x3C02801B\n\t.word 0x8C465514\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801B\n\t.word 0x24634FA8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080642E9\n\t.word 0x00A22021\n\t.L80190BA0:\n\t.word 0x8CC400B8\n\t.L80190BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_80190BAC\nfunc_80190BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064061\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E035514\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801B\n\t.word 0x8C635510\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E025514\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801B\n\t.word 0x8C435520\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L80190C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E035514\n\t.word 0x08064314\n\t.word 0xA0620035\n\t.L80190C44:\n\t.word 0x8E025514\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L80190C50:\n\t.word 0x3C04801B\n\t.word 0x8C835510\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D5510\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801B\n\t.word 0xADA30038\n\t.word 0xAC4A56B8\n\t.word 0x8D890004\n\t.word 0x244B56B8\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801B\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801B\n\t.word 0xAD63001C\n\t.word 0x244B5678\n\t.word 0xAC4A5678\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E045514\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E025514\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801B\n\t.word 0x0C064182\n\t.word 0x00000000\n\t.L80190D98:\n\t.word 0x8E025514\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E025514\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x0C068217\n\t.word 0x00000000\n\t.word 0x0C064EE4\n\t.word 0x00000000\n\t.word 0x0C068384\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.L80190DD8:\n\t.word 0x3C02801B\n\t.word 0x8C425520\n\t.word 0x8C635510\n\t.word 0xA4400004\n\t.word 0x0C0663F9\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E025514\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C064085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801B\n\t.word 0x8C425524\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_80190E50(void) {
    func_80190214();
}

__asm__(".globl func_80190E70\nfunc_80190E70:\n\t.word 0x3C02801A\n\t.word 0x24431268\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L80190E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0x24431268\n\t.word 0x00002021\n\t.word 0x3C05801B\n\t.L80190EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA2550C\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080643BB\n\t.word 0xAC620000\n\t.L80190EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L80190EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_80190EF4(void) {
    extern u8 D_801A1268[];
    extern u8 *D_801B550C;
    u32 *p = (u32 *)D_801A1268;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801B550C + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_80190F3C\nfunc_80190F3C:\n\t.word 0x3C02801A\n\t.word 0x24421268\n\t.word 0x24030007\n\t.L80190F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_80190F60(void) {
}

void func_80190F68(void) {
}

void func_80190F70(s32 arg0) {
    extern u8 *D_801B550C;
    extern void SystemError(s32, s32);
    SystemError(0x6F, arg0);
    {
        register u8 *p asm("v1");
        p = D_801B550C;
        while (1) {
            *(s32 *)(p + 0x10) += 1;
        }
    }
}

__asm__(".globl func_80190FB4\nfunc_80190FB4:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L80190FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801B\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C635524\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801B\n\t.word 0x9463000E\n\t.word 0x8C42551C\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_80191030\nfunc_80191030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801B\n\t.word 0x24475538\n\t.L80191040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08064410\n\t.word 0x24A50001\n\t.L80191060:\n\t.word 0x24A80001\n\t.L80191064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08064418\n\t.word 0x01002821\n\t.L80191088:\n\t.word 0x00E51821\n\t.word 0x3C02801B\n\t.word 0x24475EB8\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0xA0660000\n\t.word 0x8C435514\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801910BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08064439\n\t.word 0xA4400000\n\t.L801910D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801910E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801910EC\nfunc_801910EC:\n\t.word 0x00001821\n\t.word 0x3C02801B\n\t.word 0x244655B8\n\t.L801910F8:\n\t.word 0x00C31021\n\t.word 0x90450000\n\t.word 0x240200FF\n\t.word 0x10A2000F\n\t.word 0x30A2007F\n\t.word 0x10440004\n\t.word 0x24650001\n\t.word 0x0806443E\n\t.word 0x24630001\n\t.L8019111C:\n\t.word 0x24650001\n\t.L80191120:\n\t.word 0x00C51021\n\t.word 0x90440000\n\t.word 0x240200FF\n\t.word 0x10820004\n\t.word 0x00C31021\n\t.word 0xA0440000\n\t.word 0x08064447\n\t.word 0x00A01821\n\t.L80191140:\n\t.word 0xA0440000\n\t.L80191144:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

extern u8 D_801B55B8[];
void func_8019114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801B55B8;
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

__asm__(".globl func_80191188\nfunc_80191188:\n\t.word 0x3C02801B\n\t.word 0x00003021\n\t.word 0x8C425528\n\t.word 0x3C03801B\n\t.word 0xA044001C\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x246355B8\n\t.word 0x90470042\n\t.word 0x00662821\n\t.L801911B0:\n\t.word 0x90A40000\n\t.word 0x240200FF\n\t.word 0x10820005\n\t.word 0x3082007F\n\t.word 0x10470004\n\t.word 0x24C60001\n\t.word 0x0806446C\n\t.word 0x00662821\n\t.L801911D0:\n\t.word 0xA0A70000\n\t.L801911D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801911DC\nfunc_801911DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080644B2\n\t.word 0x3C02801B\n\t.L80191214:\n\t.word 0x14C20007\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080644B2\n\t.word 0x3C02801B\n\t.L80191234:\n\t.word 0x24475538\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L80191248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801B\n\t.word 0x8C435514\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801B\n\t.word 0x94660014\n\t.word 0x080644B3\n\t.word 0x24475538\n\t.L80191298:\n\t.word 0x94660016\n\t.word 0x080644B3\n\t.word 0x24475538\n\t.L801912A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801912C4:\n\t.word 0x3C02801B\n\t.L801912C8:\n\t.word 0x24475538\n\t.L801912CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801912D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801B\n\t.word 0x8C435514\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080644B5\n\t.word 0x00E51021\n\t.L80191310:\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L8019131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_80191324\nfunc_80191324:\n\t.word 0x24040002\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C425528\n\t.word 0x24655EB8\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L80191340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L80191364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801B\n\t.word 0x2404007E\n\t.L8019138C:\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801913A0:\n\t.word 0x00042100\n\t.word 0x3C02801B\n\t.word 0x244356B8\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801913B4\nfunc_801913B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801B\n\t.word 0x24505EB8\n\t.word 0x02031021\n\t.L801913D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801913FC:\n\t.word 0x00031900\n\t.word 0x3C02801B\n\t.word 0x245056B8\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L80191420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_80191440\nfunc_80191440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24456078\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L80191488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801B\n\t.word 0x8EB0550C\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L8019150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L80191520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191560:\n\t.word 0x8EA5550C\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08064563\n\t.word 0x3C02801B\n\t.L80191574:\n\t.word 0x3C02801B\n\t.word 0x8C45550C\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801B\n\t.L8019158C:\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L80191598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801915C0\nfunc_801915C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801B5514;
u8 * func_80191604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801B5514 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801B5514 + 0x74) = v + arg0;
    return (u8 *)(v);
}

void func_80191638(void) {
    extern u8 * D_801B550C;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801B5514) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801B550C) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801B5514) + 0x74)) = var_v1;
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

__asm__(".globl func_801916FC\nfunc_801916FC:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801B\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x24634FA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_80191748(void) {
}

void func_80191750(void) {
}

__asm__(".globl func_80191758\nfunc_80191758:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0x24040100\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0x0C010239\n\t.word 0xAFB30024\n\t.word 0x3C14801B\n\t.word 0x8E85550C\n\t.word 0x02202021\n\t.word 0x0C0103F9\n\t.word 0x24A500B0\n\t.word 0x3C050100\n\t.word 0x34A50140\n\t.word 0x86020000\n\t.word 0x8E83550C\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200C4\n\t.word 0x86020004\n\t.word 0x3C040080\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200C8\n\t.word 0x86020002\n\t.word 0x34848080\n\t.word 0xAC6200CC\n\t.word 0x8E420008\n\t.word 0x26530010\n\t.word 0xAC6200E4\n\t.word 0xAE64001C\n\t.word 0x2404FFFF\n\t.word 0x3C02800E\n\t.word 0xAE650018\n\t.word 0xAE600028\n\t.word 0xAE640010\n\t.word 0x90423F78\n\t.word 0xA6600014\n\t.word 0xA6600016\n\t.word 0xA6600024\n\t.word 0xAE640020\n\t.word 0x24420001\n\t.word 0x30420001\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x02028021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8E020004\n\t.word 0x26450050\n\t.word 0xACA20004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACA20010\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0xACA20018\n\t.word 0x8C6200D0\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C6200D4\n\t.word 0x00000000\n\t.word 0xACA20004\n\t.word 0x946200D0\n\t.word 0x2656006C\n\t.word 0x2442FFE0\n\t.word 0xA6420058\n\t.word 0x946200D2\n\t.word 0x02C02021\n\t.word 0xA642005A\n\t.word 0x24020001\n\t.word 0xA0A20018\n\t.word 0x24020008\n\t.word 0x0C0126DE\n\t.word 0xA0A2001B\n\t.word 0x265500AC\n\t.word 0x02A02021\n\t.word 0x0C0126DE\n\t.word 0x02002821\n\t.word 0x8E440000\n\t.word 0x8E82550C\n\t.word 0x24050400\n\t.word 0x0C01244F\n\t.word 0xAC4400E0\n\t.word 0x8E82550C\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x02A02821\n\t.word 0x0C013561\n\t.word 0x24840040\n\t.word 0x3C10800F\n\t.word 0x2610F764\n\t.word 0x26110014\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0x26100004\n\t.word 0x8E85550C\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500B0\n\t.word 0x8E83550C\n\t.word 0x02002021\n\t.word 0x8C6200E4\n\t.word 0x02602821\n\t.word 0xAFA20010\n\t.word 0x8C6600E0\n\t.word 0x0C02EC6D\n\t.word 0x24070006\n\t.word 0x8E83550C\n\t.word 0x00000000\n\t.word 0x8C6400E0\n\t.word 0x02C02821\n\t.word 0xAC6200E4\n\t.word 0x0C013561\n\t.word 0x24840FC0\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x02C02821\n\t.word 0x8C440038\n\t.word 0x02A03021\n\t.word 0x0C013571\n\t.word 0x24840F00\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x26C */

__asm__(".globl func_801919C4\nfunc_801919C4:\n\t.word 0x27BDFFC8\n\t.word 0xAFB20020\n\t.word 0x00809021\n\t.word 0xAFB00018\n\t.word 0x00A08021\n\t.word 0xAFB1001C\n\t.word 0x00C08821\n\t.word 0x24040100\n\t.word 0xAFBF0034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0x0C010239\n\t.word 0xAFB30024\n\t.word 0x3C15801B\n\t.word 0x8EA5550C\n\t.word 0x02202021\n\t.word 0x0C0103F9\n\t.word 0x24A500B0\n\t.word 0x3C050100\n\t.word 0x34A50140\n\t.word 0x86020000\n\t.word 0x8EA3550C\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200C4\n\t.word 0x86020004\n\t.word 0x3C040080\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200C8\n\t.word 0x86020002\n\t.word 0x34848080\n\t.word 0xAC6200CC\n\t.word 0x8E420008\n\t.word 0x26530010\n\t.word 0xAC6200E4\n\t.word 0xAE64001C\n\t.word 0x2404FFFF\n\t.word 0x3C02800E\n\t.word 0xAE650018\n\t.word 0xAE600028\n\t.word 0xAE640010\n\t.word 0x90423F78\n\t.word 0xA6600014\n\t.word 0xA6600016\n\t.word 0xA6600024\n\t.word 0xAE640020\n\t.word 0x24420001\n\t.word 0x30440001\n\t.word 0x00048040\n\t.word 0x02048021\n\t.word 0x001080C0\n\t.word 0x02048023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x02028021\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8E020004\n\t.word 0x26450050\n\t.word 0xACA20004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xACA20008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xACA2000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xACA20010\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xACA20014\n\t.word 0x8E020018\n\t.word 0x00000000\n\t.word 0xACA20018\n\t.word 0x8C6200D0\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C6200D4\n\t.word 0x00000000\n\t.word 0xACA20004\n\t.word 0x946200D0\n\t.word 0x2654006C\n\t.word 0x2442FFE0\n\t.word 0xA6420058\n\t.word 0x946200D2\n\t.word 0x02802021\n\t.word 0xA642005A\n\t.word 0x24020001\n\t.word 0x0C0126DE\n\t.word 0xA0A20018\n\t.word 0x265600AC\n\t.word 0x02C02021\n\t.word 0x0C0126DE\n\t.word 0x02002821\n\t.word 0x8E440000\n\t.word 0x8EA2550C\n\t.word 0x24050400\n\t.word 0x0C01244F\n\t.word 0xAC4400E0\n\t.word 0x8EA2550C\n\t.word 0x3C120010\n\t.word 0x8C4400E0\n\t.word 0x02C02821\n\t.word 0x0C013561\n\t.word 0x24840010\n\t.word 0x3C10800F\n\t.word 0x2610F764\n\t.word 0x26110014\n\t.word 0x02202021\n\t.word 0x0C02F108\n\t.word 0x26100004\n\t.word 0x8EA5550C\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500B0\n\t.word 0x8EA3550C\n\t.word 0x02002021\n\t.word 0x8C6200E4\n\t.word 0x02602821\n\t.word 0xAFA20010\n\t.word 0x8C6600E0\n\t.word 0x0C02EC6D\n\t.word 0x24070006\n\t.word 0x8EA3550C\n\t.word 0x36520100\n\t.word 0x8C6400E0\n\t.word 0x02802821\n\t.word 0xAC6200E4\n\t.word 0x0C013561\n\t.word 0x24840FC0\n\t.word 0x3C13801B\n\t.word 0x8EA3550C\n\t.word 0x8E625514\n\t.word 0x246500A0\n\t.word 0x8C51007C\n\t.word 0x3C0200F0\n\t.word 0xAC6200A0\n\t.word 0xAC7200A4\n\t.word 0x0C012685\n\t.word 0x02202021\n\t.word 0x8EA2550C\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840FEC\n\t.word 0x2630000C\n\t.word 0x8EA5550C\n\t.word 0x02002021\n\t.word 0x0C0126A5\n\t.word 0x24A500A0\n\t.word 0x8EA2550C\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x02002821\n\t.word 0x0C013561\n\t.word 0x24840FE8\n\t.word 0x3C02800F\n\t.word 0x9044F7E8\n\t.word 0x24020050\n\t.word 0x00442023\n\t.word 0x04810002\n\t.word 0x26250018\n\t.word 0x00002021\n\t.L80191C68:\n\t.word 0x34020005\n\t.word 0xA0A20003\n\t.word 0x3C030010\n\t.word 0x34630001\n\t.word 0x3C022A00\n\t.word 0x00821025\n\t.word 0xACA20004\n\t.word 0x24020001\n\t.word 0xACA20008\n\t.word 0x24020100\n\t.word 0xACA2000C\n\t.word 0xACA30010\n\t.word 0xACB20014\n\t.word 0x8EA2550C\n\t.word 0x00000000\n\t.word 0x8C4400E0\n\t.word 0x0C013561\n\t.word 0x24840FE4\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8E635514\n\t.word 0x8C445510\n\t.word 0x24A20030\n\t.word 0xAC62007C\n\t.word 0x8C840038\n\t.word 0x02C03021\n\t.word 0x0C013571\n\t.word 0x24840010\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x340 */

__asm__(".globl func_80191D04\nfunc_80191D04:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x3C03801B\n\t.word 0x8C4200AC\n\t.word 0x24634FA8\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801B\n\t.word 0x8CA3000C\n\t.word 0x8C42550C\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_80191D54\nfunc_80191D54:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E245528\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C064741\n\t.word 0x00E02021\n\t.word 0x3C03801B\n\t.word 0x00403821\n\t.word 0x8C65550C\n\t.word 0x8E235528\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08064790\n\t.word 0xAC6400D8\n\t.L80191DE8:\n\t.word 0x00042202\n\t.word 0x0C064741\n\t.word 0x30F000FF\n\t.word 0x3C03801B\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C66550C\n\t.word 0x8E245528\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L80191E40:\n\t.word 0x0C064462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801B551C;
extern u8 D_801B6178[];
u8 *func_80191E60(void) {
    u8 *p = D_801B551C;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801B6178;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801B5514;
extern void func_800BB024(s32,s32);
s32 func_80191E8C(s32 x, s32 y) {
    u8 *p=(u8*)D_801B5514; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

__asm__(".globl func_80191ED4\nfunc_80191ED4:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801B\n\t.word 0x3C04801B\n\t.word 0x24846178\n\t.word 0x8D03551C\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D02551C\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

extern void func_80191ED4(s32, s32, s32);

void func_80191F60(s32 arg0, s32 arg1) {
    func_80191ED4(arg0, arg1, 0x100);
}

__asm__(".globl func_80191F80\nfunc_80191F80:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C475514\n\t.word 0x8C66550C\n\t.word 0x8CE200A4\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x24634FA8\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801B\n\t.word 0x00031C00\n\t.word 0x8C425528\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_80192044\nfunc_80192044:\n\t.word 0x3C02801B\n\t.word 0x8C465514\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x24634FA8\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801B\n\t.word 0x8C45550C\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_801920B0\nfunc_801920B0:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x3C07801B\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801B\n\t.word 0x8C48550C\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE35528\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801B5514;
u32 func_80192128(s32 arg0) {
    u16 *p = (u16 *)((arg0 << 3) + *(u32 *)(((u8 *)D_801B5514) + 0x9C));
    return ((p[0] & 0x3F0) >> 4) | ((p[1] & 0x1FF) << 6);
}

__asm__(".globl func_80192160\nfunc_80192160:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C0647E0\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C46550C\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L801921C0:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_80192200\nfunc_80192200:\n\t.word 0x3C02801B\n\t.word 0x8C43550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L80192224:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L80192240:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L80192250:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L80192260:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L80192268:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080648A6\n\t.word 0x2404001F\n\t.L8019228C:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L80192298:\n\t.word 0x306203E0\n\t.L8019229C:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x080648B0\n\t.word 0x240503E0\n\t.L801922B4:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L801922C0:\n\t.word 0x30627C00\n\t.L801922C4:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x080648BA\n\t.word 0x24067C00\n\t.L801922DC:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L801922E8:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L8019230C:\n\t.word 0x3C02801B\n\t.word 0x8C43550C\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C0647D8\n\t.word 0x00000000\n\t.word 0x080648D4\n\t.word 0x00000000\n\t.L80192340:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C0647B5\n\t.word 0x00000000\n\t.L80192350:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_80192360\nfunc_80192360:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801923A0:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080648F1\n\t.word 0x240300FF\n\t.L801923B8:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L801923C4:\n\t.word 0x3C02801B\n\t.L801923C8:\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801923F0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064904\n\t.word 0x240500FF\n\t.L80192404:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L80192410:\n\t.word 0x3C02801B\n\t.L80192414:\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L8019243C:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064917\n\t.word 0x240400FF\n\t.L80192450:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019245C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C42550C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_80192480\nfunc_80192480:\n\t.word 0x3C04801B\n\t.word 0x8C83550C\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C83550C\n\t.L801924A8:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L801924C0:\n\t.word 0x8C82550C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L801924FC:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064948\n\t.word 0x240300FF\n\t.L80192514:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L80192520:\n\t.word 0x3C02801B\n\t.L80192524:\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L8019254C:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806495B\n\t.word 0x240500FF\n\t.L80192560:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L8019256C:\n\t.word 0x3C02801B\n\t.L80192570:\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80192598:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806496E\n\t.word 0x240400FF\n\t.L801925AC:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L801925B8:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C42550C\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_801925DC\nfunc_801925DC:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_80192660\nfunc_80192660:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080649A5\n\t.word 0x240600FF\n\t.L80192688:\n\t.word 0x04C10003\n\t.word 0x3C02801B\n\t.word 0x00003021\n\t.L80192694:\n\t.word 0x3C02801B\n\t.L80192698:\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080649B2\n\t.word 0x240500FF\n\t.L801926BC:\n\t.word 0x04A10003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L801926C8:\n\t.word 0x3C02801B\n\t.L801926CC:\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080649BF\n\t.word 0x240300FF\n\t.L801926F0:\n\t.word 0x04610003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L801926FC:\n\t.word 0x3C02801B\n\t.L80192700:\n\t.word 0x8C44550C\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_80192728(void) {
}

__asm__(".globl func_80192730\nfunc_80192730:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801B\n\t.word 0x02002021\n\t.word 0x8C63550C\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_80192794\nfunc_80192794:\n\t.word 0x3C02801B\n\t.word 0x8C48550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L801927D0:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x08064A07\n\t.word 0xA50200C4\n\t.L80192818:\n\t.word 0xA50000C4\n\t.L8019281C:\n\t.word 0x00E02021\n\t.word 0x3C10801B\n\t.word 0x8E06550C\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E04550C\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E04550C\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E06550C\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E02550C\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_80192884\nfunc_80192884:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801B\n\t.word 0xAFB50024\n\t.word 0x8C55550C\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_80192A18\nfunc_80192A18:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801B\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C42550C\n\t.word 0x8C860008\n\t.word 0x08064AA2\n\t.word 0x245100D0\n\t.L80192A50:\n\t.word 0x000717C2\n\t.L80192A54:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L80192A88:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L80192A94:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L80192AAC:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L80192AC4:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_80192BC4\nfunc_80192BC4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00A02021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0x84820000\n\t.word 0x86030000\n\t.word 0x8E26550C\n\t.word 0x00431023\n\t.word 0xACC200F0\n\t.word 0x84820002\n\t.word 0x86030002\n\t.word 0x02402821\n\t.word 0x00431023\n\t.word 0xACC200F4\n\t.word 0x84820004\n\t.word 0x86030004\n\t.word 0x24C400F0\n\t.word 0x00431023\n\t.word 0x0C064A86\n\t.word 0xACC200F8\n\t.word 0x02402021\n\t.word 0x86030000\n\t.word 0x8E26550C\n\t.word 0x00031823\n\t.word 0xACC300F0\n\t.word 0x86030002\n\t.word 0x24C500F0\n\t.word 0x00031823\n\t.word 0xACC300F4\n\t.word 0x86030004\n\t.word 0x00408021\n\t.word 0x00031823\n\t.word 0xACC300F8\n\t.word 0x0C00FF61\n\t.word 0x24860014\n\t.word 0x02001021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_80192C84\nfunc_80192C84:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0x86220000\n\t.word 0x86030000\n\t.word 0x8E44550C\n\t.word 0x00431023\n\t.word 0xAC8200F0\n\t.word 0x86220002\n\t.word 0x86030002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAC8200F4\n\t.word 0x86220004\n\t.word 0x86030004\n\t.word 0x00C09821\n\t.word 0x00431023\n\t.word 0xAC8200F8\n\t.word 0x86040000\n\t.word 0x86050004\n\t.word 0x86260000\n\t.word 0x86270004\n\t.word 0x0C0649CC\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0x30430FFF\n\t.word 0x28620800\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8E43550C\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200F4\n\t.L80192D2C:\n\t.word 0x8E42550C\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x00031827\n\t.word 0x24630001\n\t.word 0xAC4300F8\n\t.word 0x86040002\n\t.word 0x86050004\n\t.word 0x86260002\n\t.word 0x86270004\n\t.word 0x0C0649CC\n\t.word 0x00008021\n\t.word 0x00401821\n\t.word 0x28620401\n\t.word 0x14400005\n\t.word 0x3C02801B\n\t.word 0x28620C00\n\t.word 0x10400002\n\t.word 0x3C02801B\n\t.word 0x2410FFFF\n\t.L80192D80:\n\t.word 0x8C44550C\n\t.word 0x02602821\n\t.word 0x0C064A86\n\t.word 0x248400F0\n\t.word 0x02001021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_80192DB4\nfunc_80192DB4:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x920463F6\n\t.word 0x244263F8\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x920263F6\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA20263F6\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80192E30\nfunc_80192E30:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x920463F6\n\t.word 0x244263F8\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x920263F6\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA20263F6\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80192EAC\nfunc_80192EAC:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x244263F8\n\t.word 0x920463F6\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x920263F6\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA20263F6\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_80192F30\nfunc_80192F30:\n\t.word 0x27BDFFC8\n\t.word 0x3C02801B\n\t.word 0xAFB20018\n\t.word 0x8C52550C\n\t.word 0xAFBE0030\n\t.word 0x00E0F021\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAFA40038\n\t.word 0xAFA5003C\n\t.word 0x10A00007\n\t.word 0xAFA60040\n\t.word 0x0C02F108\n\t.word 0x00000000\n\t.word 0x8FA40038\n\t.word 0x8FA5003C\n\t.word 0x0C02F46D\n\t.word 0x00000000\n\t.L80192F90:\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8D020004\n\t.word 0x00000000\n\t.word 0x8C570000\n\t.word 0x00000000\n\t.word 0x26E20010\n\t.word 0x8C430024\n\t.word 0x8C44002C\n\t.word 0x24110001\n\t.word 0xAE4000D0\n\t.word 0x92E20000\n\t.word 0x2473FE0C\n\t.word 0x247601F4\n\t.word 0x2494FE0C\n\t.word 0x0222102A\n\t.word 0x10400025\n\t.word 0x249501F4\n\t.word 0x26F00050\n\t.L80192FDC:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x264500D8\n\t.word 0x9602FFF2\n\t.word 0x264600FC\n\t.word 0x0C010339\n\t.word 0xA64200D4\n\t.word 0x864300D8\n\t.word 0x00000000\n\t.word 0x0073102A\n\t.word 0x10400003\n\t.word 0x02C3102A\n\t.word 0x08064C0B\n\t.word 0x00609821\n\t.L80193020:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060B021\n\t.L8019302C:\n\t.word 0x864300DC\n\t.word 0x00000000\n\t.word 0x0074102A\n\t.word 0x10400003\n\t.word 0x02A3102A\n\t.word 0x08064C15\n\t.word 0x0060A021\n\t.L80193048:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060A821\n\t.L80193054:\n\t.word 0x92E20000\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDE\n\t.word 0x26100030\n\t.L80193068:\n\t.word 0x02761021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00028843\n\t.word 0x02D1B023\n\t.word 0x02951021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0xA65100D0\n\t.word 0x00028843\n\t.word 0x02B1A823\n\t.word 0x3C10801B\n\t.word 0x261056B8\n\t.word 0x02002021\n\t.word 0xA65100D4\n\t.word 0x0C0101A9\n\t.word 0xA64000D2\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x265000D8\n\t.word 0x02002821\n\t.word 0x265100FC\n\t.word 0x0C010339\n\t.word 0x02203021\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x0C00FB8D\n\t.word 0x24040200\n\t.word 0x0040A021\n\t.word 0x265000B0\n\t.word 0x02009821\n\t.word 0x0220B821\n\t.word 0x00151023\n\t.word 0xA64000B0\n\t.word 0xA6020024\n\t.word 0x00161023\n\t.word 0x02D40018\n\t.word 0xA61E0002\n\t.word 0xA6150004\n\t.word 0xA61E000A\n\t.word 0xA6160010\n\t.word 0xA61E0012\n\t.word 0xA6000014\n\t.word 0xA61E001A\n\t.word 0xA6000020\n\t.word 0xA61E0022\n\t.word 0xA61E002A\n\t.word 0xA6020030\n\t.word 0x00001812\n\t.word 0xA61E0032\n\t.word 0xA6000034\n\t.word 0x02B40018\n\t.word 0xA61E003A\n\t.word 0xA6000040\n\t.word 0xA61E0042\n\t.word 0xA6000044\n\t.word 0x00038B03\n\t.word 0x00111823\n\t.word 0xA6110008\n\t.word 0xA6110018\n\t.word 0x00008821\n\t.word 0xA6030028\n\t.word 0xA6030038\n\t.word 0x00004812\n\t.word 0x0009AB03\n\t.word 0x00151023\n\t.word 0xA615000C\n\t.word 0xA602001C\n\t.word 0xA602002C\n\t.word 0xA615003C\n\t.L80193194:\n\t.word 0x02602021\n\t.word 0x02602821\n\t.word 0x02E03021\n\t.word 0x0C010379\n\t.word 0x02E03821\n\t.word 0x26310001\n\t.word 0x2A220009\n\t.word 0x1440FFF8\n\t.word 0x26730008\n\t.word 0x02009821\n\t.word 0x8E640000\n\t.word 0x8E650010\n\t.word 0x8E660020\n\t.word 0x0C0103A9\n\t.word 0x00000000\n\t.word 0x1840003B\n\t.word 0x2402FFFF\n\t.word 0x8FA80040\n\t.word 0x00000000\n\t.word 0x15020005\n\t.word 0x3C02801B\n\t.word 0x3C028010\n\t.word 0x8C56A5E8\n\t.word 0x08064C84\n\t.word 0x26D64064\n\t.L801931F8:\n\t.word 0x8C425510\n\t.word 0x8FA80040\n\t.word 0x8C43004C\n\t.word 0x31023FFC\n\t.word 0x0062B021\n\t.word 0x02009821\n\t.L80193210:\n\t.word 0x3C15E100\n\t.word 0x36B50040\n\t.word 0x8FA20048\n\t.word 0x00008821\n\t.word 0x305400FF\n\t.word 0x00141200\n\t.word 0x02821025\n\t.word 0x00141C00\n\t.word 0x0043A025\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x3C033200\n\t.word 0x8C52007C\n\t.word 0x0283A025\n\t.word 0x26500020\n\t.L8019324C:\n\t.word 0x34020008\n\t.word 0xA2420003\n\t.word 0xAE400008\n\t.word 0x02C02021\n\t.word 0x02402821\n\t.word 0xAE15FFE4\n\t.word 0xAE14FFEC\n\t.word 0xAE00FFF4\n\t.word 0xAE00FFFC\n\t.word 0x8E620040\n\t.word 0x26520024\n\t.word 0xAE02FFF0\n\t.word 0x02711021\n\t.word 0x8C420000\n\t.word 0x26230008\n\t.word 0xAE02FFF8\n\t.word 0x30620038\n\t.word 0x02621021\n\t.word 0x8C420000\n\t.word 0x00608821\n\t.word 0x0C013561\n\t.word 0xAE020000\n\t.word 0x2A220040\n\t.word 0x1440FFE8\n\t.word 0x26100024\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0xAC52007C\n\t.L801932C0:\n\t.word 0x8FA8003C\n\t.word 0x00000000\n\t.word 0x11000004\n\t.word 0x00000000\n\t.word 0x8FA40038\n\t.word 0x0C02F108\n\t.word 0x00000000\n\t.L801932DC:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3E0 */

__asm__(".globl func_80193310\nfunc_80193310:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E025528\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801933BC\nfunc_801933BC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E065528\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801B\n\t.word 0x84C3008C\n\t.word 0x8C85550C\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_80193528\nfunc_80193528:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E035528\n\t.word 0x00000000\n\t.word 0x24630094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03801B\n\t.word 0x8C65550C\n\t.word 0x00000000\n\t.word 0x8CA300F0\n\t.word 0x8CA400F4\n\t.word 0x8CA600F8\n\t.word 0xACA300D4\n\t.word 0xACA400D8\n\t.word 0xACA600DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300D0\n\t.word 0x8C430004\n\t.word 0x24A400D0\n\t.word 0xAC830004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAC830008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAC83000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAC830010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAC830014\n\t.word 0x8C430018\n\t.word 0x00000000\n\t.word 0xAC830018\n\t.word 0x8C42001C\n\t.word 0x24A500F0\n\t.word 0x0C010159\n\t.word 0xAC82001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_8019365C\nfunc_8019365C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801B\n\t.word 0x24E75638\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E065528\n\t.word 0x3C04801B\n\t.word 0x84C3008C\n\t.word 0x8C85550C\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_801937C8\nfunc_801937C8:\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801B\n\t.word 0x8E26550C\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E23550C\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl func_80193894\nfunc_80193894:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x00A02021\n\t.word 0x00E02821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x0C064510\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x3C11801B\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E26550C\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600C0\n\t.word 0x8E25550C\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x24A500E0\n\t.word 0x8E22550C\n\t.word 0x00000000\n\t.word 0x244400E0\n\t.word 0x244500C0\n\t.word 0xAC5200C8\n\t.word 0xAC5200C4\n\t.word 0x0C010159\n\t.word 0xAC5200C0\n\t.word 0x8E24550C\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E24550C\n\t.word 0x0C0101CD\n\t.word 0x248400E0\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_80193968\nfunc_80193968:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064477\n\t.word 0xAFB00010\n\t.word 0x3C03801B\n\t.word 0x8C635528\n\t.word 0x00000000\n\t.word 0x9464009C\n\t.word 0x0C0644ED\n\t.word 0x00408021\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26100094\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_80193A14\nfunc_80193A14:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8E065528\n\t.word 0x8C44550C\n\t.word 0x8C635514\n\t.word 0xAFBF0014\n\t.word 0x8CC500D8\n\t.word 0x3C07801B\n\t.word 0xACE55530\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x94C4009C\n\t.word 0x24A50004\n\t.word 0x0C0644ED\n\t.word 0xACE55530\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E025528\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_80193AF8\nfunc_80193AF8:\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_80193B90\nfunc_80193B90:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L80193BA4:\n\t.word 0x3C06801B\n\t.word 0x8CC45510\n\t.word 0x3C02801B\n\t.word 0x90830044\n\t.word 0x24425538\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801B\n\t.L80193BE4:\n\t.word 0x3102007F\n\t.word 0x3C05801B\n\t.word 0xA0820042\n\t.word 0x3C02801B\n\t.word 0x8CC35510\n\t.word 0x8C445514\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA45528\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L80193C64:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA45528\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L80193CB0:\n\t.word 0x8CA25528\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801A\n\t.word 0x246312CC\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L80193D58:\n\t.word 0x8C435510\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064EE9\n\t.word 0xA0620044\n\t.L80193D74:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80193D84(void) {
    s16 *p = *(s16 **)0x801B5528;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193DAC(void) {
    s16 *p = *(s16 **)0x801B5528;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_80193DD4\nfunc_80193DD4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E045528\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_80193E38\nfunc_80193E38:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E045528\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80193EB4\nfunc_80193EB4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801B\n\t.word 0x8E025528\n\t.word 0x8C63550C\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L80193F0C:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801B\n\t.word 0x8E045528\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801A\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x8E035528\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L80193FCC:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_80193FFC\nfunc_80193FFC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E035528\n\t.word 0x00000000\n\t.word 0x84720066\n\t.word 0x00408821\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E055528\n\t.word 0x00000000\n\t.word 0x8CA3005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x02402021\n\t.word 0x96220098\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA4A20098\n\t.word 0x8E045528\n\t.word 0x00000000\n\t.word 0x8C83005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x96220094\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x84830062\n\t.word 0xA4820094\n\t.word 0x96220096\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820096\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

void func_801940CC(void) {
}

void func_801940D4(void) {
}

__asm__(".globl func_801940DC\nfunc_801940DC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E225528\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C064477\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E255528\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80194144:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80194180:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801941BC:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_801941E8(void) {
}

__asm__(".globl func_801941F0\nfunc_801941F0:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C445528\n\t.word 0x8C63551C\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L80194250:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08065099\n\t.word 0xA4820094\n\t.L80194260:\n\t.word 0xA4850094\n\t.L80194264:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L80194290:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x080650A9\n\t.word 0xA4820096\n\t.L801942A0:\n\t.word 0xA4850096\n\t.L801942A4:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801942D0:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x080650B9\n\t.word 0xA4820098\n\t.L801942E0:\n\t.word 0xA4850098\n\t.L801942E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_801942EC(void) {
    s16 *p = *(s16 **)0x801B5528;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80194314(void) {
}

void func_8019431C(void) {
}

void func_80194324(void) {
}

void func_8019432C(void) {
}

void func_80194334(void) {
}

void func_8019433C(void) {
}

void func_80194344(void) {
}

void func_8019434C(void) {
}

void func_80194354(void) {
}

void func_8019435C(void) {
}

void func_80194364(void) {
}

void func_8019436C(void) {
}

void func_80194374(void) {
}

void func_8019437C(void) {
}

void func_80194384(void) {
}

void func_8019438C(void) {
}


extern u8 *func_801916FC(s32 arg);


void *func_80194394(s16 arg0) {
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

__asm__(".globl func_8019446C\nfunc_8019446C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C064581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C06518B\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_801944FC\nfunc_801944FC:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x26110010\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x26120020\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x30620002\n\t.word 0x1440000E\n\t.word 0x02202021\n\t.word 0x0C02F28F\n\t.word 0x02402821\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02202021\n\t.word 0x92060009\n\t.word 0x0C02F3DB\n\t.word 0x02402821\n\t.L8019457C:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08065166\n\t.word 0xA6020000\n\t.L80194590:\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.L80194598:\n\t.word 0x3C02801B\n\t.word 0x8C45550C\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.L801945C4:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_801945E0(u8 *a0) {
    extern void func_801933BC(u8 *), func_801944FC(u8 *);
    func_801933BC(a0);
    *(u16 *)(a0 + 2) &= 0xFFFD;
    func_801944FC(a0);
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

void func_8019462C(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

__asm__(".globl func_8019467C\nfunc_8019467C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0650E5\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C635528\n\t.word 0x24040003\n\t.word 0x0C064462\n\t.word 0xAC6200BC\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801946D4\nfunc_801946D4:\n\t.word 0x3C08801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C425510\n\t.word 0x8D06552C\n\t.word 0x9442004A\n\t.word 0x84C70002\n\t.word 0x00022302\n\t.word 0x8C625528\n\t.word 0x24030001\n\t.word 0x8C4500BC\n\t.word 0x1083000D\n\t.word 0x24C20002\n\t.word 0x28820002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10800012\n\t.word 0x00073827\n\t.word 0x080651DD\n\t.word 0x00000000\n\t.L80194724:\n\t.word 0x24020008\n\t.word 0x10820009\n\t.word 0x24C30004\n\t.word 0x080651DD\n\t.word 0x00000000\n\t.L80194738:\n\t.word 0xACA2007C\n\t.word 0x94A20002\n\t.word 0x24C30006\n\t.word 0xAD03552C\n\t.word 0x080651DC\n\t.word 0x34420004\n\t.L80194750:\n\t.word 0x94A20002\n\t.word 0xAD03552C\n\t.word 0x080651DC\n\t.word 0x00471025\n\t.L80194760:\n\t.word 0x94A20002\n\t.word 0x24C30004\n\t.word 0xAD03552C\n\t.word 0x00471024\n\t.L80194770:\n\t.word 0xA4A20002\n\t.L80194774:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern u8 *D_801B5528;
extern s32 D_801B552C;
void func_8019477C(void) {
    func_801945E0(*(s32 *)((u8 *)D_801B5528 + 0xBC));
    D_801B552C += 0x2;
}

void func_801947B8(void) {
}

__asm__(".globl func_801947C0\nfunc_801947C0:\n\t.word 0x27BDFFD0\n\t.word 0xAFBF002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x0C064CEF\n\t.word 0xAFB00018\n\t.word 0x3C13801B\n\t.word 0x8E625528\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C06513F\n\t.word 0x3C10801B\n\t.word 0x24070004\n\t.word 0x8E625528\n\t.word 0x8E065514\n\t.word 0x8C5200BC\n\t.word 0x3C02801B\n\t.word 0x8CC30074\n\t.word 0x8C425510\n\t.word 0x26440030\n\t.word 0x26450040\n\t.word 0xACA30004\n\t.word 0x8C43004C\n\t.word 0x8CC8007C\n\t.word 0x00603021\n\t.word 0x0C02EC6D\n\t.word 0xAFA80010\n\t.word 0x8E035514\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x96420002\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400031\n\t.word 0x26540010\n\t.word 0x8E625528\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C064477\n\t.word 0x3C10801B\n\t.word 0x00408821\n\t.word 0x2624008C\n\t.word 0x0C064510\n\t.word 0x00002821\n\t.word 0x8E05550C\n\t.word 0x00000000\n\t.word 0x24A40080\n\t.word 0x0C064570\n\t.word 0x24A500E0\n\t.word 0x8E655528\n\t.word 0x00000000\n\t.word 0x84A2008C\n\t.word 0x8E03550C\n\t.word 0x00021100\n\t.word 0xAC620060\n\t.word 0x84A2008E\n\t.word 0x24640080\n\t.word 0x00021100\n\t.word 0xAC620064\n\t.word 0x84A20090\n\t.word 0x24650060\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAC620068\n\t.word 0x8E05550C\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xACA20094\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xACA20098\n\t.word 0x86220098\n\t.word 0x02802021\n\t.word 0xACA2009C\n\t.word 0x8E42007C\n\t.word 0x24A50080\n\t.word 0x84430000\n\t.word 0x84480002\n\t.word 0x24020080\n\t.word 0xAFA20010\n\t.word 0x00603021\n\t.word 0x0C064BCC\n\t.word 0x01003821\n\t.L80194914:\n\t.word 0x8FBF002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_80194938(void) {
}

extern s32 D_801B552C;

void func_80194940(void) {
    D_801B552C += 8;
}

void func_80194958(void) {
}

void func_80194960(void) {
}

void func_80194968(void) {
}

void func_80194970(void) {
}

void func_80194978(void) {
}

__asm__(".globl func_80194980\nfunc_80194980:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801B\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C425514\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801949FC:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L80194AA0:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L80194AB4:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L80194AC8:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80194B90:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L80194BA8:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L80194BCC:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L80194C98:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L80194CAC:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L80194CC0:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L80194CD4:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L80194D78:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80194DB8:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L80194DDC:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

__asm__(".globl func_80194E20\nfunc_80194E20:\n\t.word 0x27BDFFC8\n\t.word 0xAFBE0030\n\t.word 0x3C1E801B\n\t.word 0x3C0B801B\n\t.word 0x8FC55528\n\t.word 0x8D64551C\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90A2001B\n\t.word 0x8CA300C4\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0x8C560060\n\t.word 0x14600037\n\t.word 0x3C10801B\n\t.word 0x2402FFFF\n\t.word 0xACA200C4\n\t.word 0x96C20000\n\t.word 0x96C3001C\n\t.word 0x34421000\n\t.word 0xA6C20000\n\t.word 0x96C20054\n\t.word 0x8E06550C\n\t.word 0x00431023\n\t.word 0xA4C200C0\n\t.word 0x96C20058\n\t.word 0x96C3001E\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200C2\n\t.word 0x96C2005C\n\t.word 0x96C30020\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C200C4\n\t.word 0x90A2001B\n\t.word 0x249500D8\n\t.word 0x000210C0\n\t.word 0x02A2A821\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xA4C200D0\n\t.word 0x96A20002\n\t.word 0x24C400D0\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xA4C200D2\n\t.word 0x96A20004\n\t.word 0x24C50060\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x0C01049D\n\t.word 0xA4C200D4\n\t.word 0x8E04550C\n\t.word 0x0C0101A9\n\t.word 0x24840060\n\t.word 0x3C04801B\n\t.word 0x0C0101CD\n\t.word 0x24845638\n\t.word 0x8E06550C\n\t.word 0x8FC55528\n\t.word 0x24C400C0\n\t.word 0x24A500BC\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x3C0B801B\n\t.word 0x3C10801B\n\t.L80194F50:\n\t.word 0x8D62551C\n\t.word 0x8FC35528\n\t.word 0x8E05550C\n\t.word 0x245500D8\n\t.word 0x24A50060\n\t.word 0x9062001B\n\t.word 0x247700BC\n\t.word 0x000210C0\n\t.word 0x02A2A821\n\t.word 0x0C01049D\n\t.word 0x02A02021\n\t.word 0x8E06550C\n\t.word 0x02E02821\n\t.word 0x24C40060\n\t.word 0x0C010121\n\t.word 0x24C60074\n\t.word 0x26D10060\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x8E07550C\n\t.word 0x24061000\n\t.word 0x0C0649E5\n\t.word 0x24E70060\n\t.word 0x8E03550C\n\t.word 0x8FC65528\n\t.word 0x96A20000\n\t.word 0x8C7200F0\n\t.word 0x8C7300F4\n\t.word 0x94C4008C\n\t.word 0x8C7400F8\n\t.word 0x00441021\n\t.word 0xA46200D0\n\t.word 0xA6C2000C\n\t.word 0x96A20002\n\t.word 0x94C5008E\n\t.word 0x246400D0\n\t.word 0x00451021\n\t.word 0xA46200D2\n\t.word 0xA6C2000E\n\t.word 0x96A20004\n\t.word 0x94C60090\n\t.word 0x24650060\n\t.word 0x00461021\n\t.word 0xA46200D4\n\t.word 0x0C01049D\n\t.word 0xA6C20010\n\t.word 0x8E06550C\n\t.word 0x02E02821\n\t.word 0x24C40060\n\t.word 0x0C010121\n\t.word 0x24C60074\n\t.word 0x02202021\n\t.word 0x240500F1\n\t.word 0x8E07550C\n\t.word 0x24061000\n\t.word 0x0C0649E5\n\t.word 0x24E70060\n\t.word 0x02C02021\n\t.word 0x24071000\n\t.word 0x3C0B801B\n\t.word 0x8D68551C\n\t.word 0x8E09550C\n\t.word 0x8FCA5528\n\t.word 0x25080084\n\t.word 0x25350050\n\t.word 0x25250060\n\t.word 0x02A03021\n\t.word 0x8D2200F0\n\t.word 0x8D2300F4\n\t.word 0x00529023\n\t.word 0x00739823\n\t.word 0x8D2300F8\n\t.word 0x9142001B\n\t.word 0x0074A023\n\t.word 0x000210C0\n\t.word 0x01024021\n\t.word 0x95020000\n\t.word 0x95430094\n\t.word 0x00521023\n\t.word 0x00621821\n\t.word 0xA5230050\n\t.word 0xA483001C\n\t.word 0x95020002\n\t.word 0x95430096\n\t.word 0x00531023\n\t.word 0x00621821\n\t.word 0xA4C30002\n\t.word 0xA483001E\n\t.word 0x95020004\n\t.word 0x95430098\n\t.word 0x00541023\n\t.word 0x00621821\n\t.word 0xA4C30004\n\t.word 0x0C065442\n\t.word 0xA4830020\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2E8 */

__asm__(".globl func_80195108\nfunc_80195108:\n\t.word 0x27BDFFC8\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFBE0030\n\t.word 0x249E0060\n\t.word 0xAFBF0034\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFA40038\n\t.word 0xAFA60040\n\t.word 0x94820000\n\t.word 0x8FA80038\n\t.word 0x34420020\n\t.word 0xA5020000\n\t.word 0x3C02801B\n\t.word 0x8C52550C\n\t.word 0x0C02F108\n\t.word 0x03C02021\n\t.word 0x03C02021\n\t.word 0x0C02F46D\n\t.word 0x02002821\n\t.word 0x8FA80038\n\t.word 0x00000000\n\t.word 0x8D020064\n\t.word 0x00000000\n\t.word 0x8C550000\n\t.word 0x00000000\n\t.word 0x26A20010\n\t.word 0x8C430024\n\t.word 0x8C44002C\n\t.word 0x24110001\n\t.word 0xAE4000D0\n\t.word 0x92A20000\n\t.word 0x2473FE0C\n\t.word 0x247601F4\n\t.word 0x2497FE0C\n\t.word 0x0222102A\n\t.word 0x10400025\n\t.word 0x249401F4\n\t.word 0x26B00050\n\t.L801951BC:\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x264500D8\n\t.word 0x9602FFF2\n\t.word 0x264600FC\n\t.word 0x0C010339\n\t.word 0xA64200D4\n\t.word 0x864300D8\n\t.word 0x00000000\n\t.word 0x0073102A\n\t.word 0x10400003\n\t.word 0x02C3102A\n\t.word 0x08065483\n\t.word 0x00609821\n\t.L80195200:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060B021\n\t.L8019520C:\n\t.word 0x864300DC\n\t.word 0x00000000\n\t.word 0x0077102A\n\t.word 0x10400003\n\t.word 0x0283102A\n\t.word 0x0806548D\n\t.word 0x0060B821\n\t.L80195228:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x0060A021\n\t.L80195234:\n\t.word 0x92A20000\n\t.word 0x26310001\n\t.word 0x0222102A\n\t.word 0x1440FFDE\n\t.word 0x26100030\n\t.L80195248:\n\t.word 0x02761021\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00028843\n\t.word 0x02D1B023\n\t.word 0x3C10801B\n\t.word 0x261056B8\n\t.word 0x02002021\n\t.word 0x02F41021\n\t.word 0x8FA80040\n\t.word 0x00021FC2\n\t.word 0x95050000\n\t.word 0x00431021\n\t.word 0x00B12821\n\t.word 0x00028843\n\t.word 0xA64500D0\n\t.word 0x95020004\n\t.word 0x0291A023\n\t.word 0xA64000D2\n\t.word 0x00511021\n\t.word 0x0C0101A9\n\t.word 0xA64200D4\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x264400D0\n\t.word 0x265000D8\n\t.word 0x02002821\n\t.word 0x265100FC\n\t.word 0x0C010339\n\t.word 0x02203021\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x0C00FB8D\n\t.word 0x24040200\n\t.word 0x0040A821\n\t.word 0x265000B0\n\t.word 0x02009821\n\t.word 0x0220B821\n\t.word 0x00141023\n\t.word 0xA64000B0\n\t.word 0xA6020024\n\t.word 0x00161023\n\t.word 0x02D50018\n\t.word 0xA6000002\n\t.word 0xA6140004\n\t.word 0xA600000A\n\t.word 0xA6160010\n\t.word 0xA6000012\n\t.word 0xA6000014\n\t.word 0xA600001A\n\t.word 0xA6000020\n\t.word 0xA6000022\n\t.word 0xA600002A\n\t.word 0xA6020030\n\t.word 0x00001812\n\t.word 0xA6000032\n\t.word 0xA6000034\n\t.word 0x02950018\n\t.word 0xA600003A\n\t.word 0xA6000040\n\t.word 0xA6000042\n\t.word 0xA6000044\n\t.word 0x00038B03\n\t.word 0x00111823\n\t.word 0xA6110008\n\t.word 0xA6110018\n\t.word 0x00008821\n\t.word 0xA6030028\n\t.word 0xA6030038\n\t.word 0x00004812\n\t.word 0x0009A303\n\t.word 0x00141023\n\t.word 0xA614000C\n\t.word 0xA602001C\n\t.word 0xA602002C\n\t.word 0xA614003C\n\t.L80195388:\n\t.word 0x02602021\n\t.word 0x02602821\n\t.word 0x02E03021\n\t.word 0x0C010379\n\t.word 0x02E03821\n\t.word 0x26310001\n\t.word 0x2A220009\n\t.word 0x1440FFF8\n\t.word 0x26730008\n\t.word 0x02009821\n\t.word 0x8E640000\n\t.word 0x8E650010\n\t.word 0x8E660020\n\t.word 0x0C0103A9\n\t.word 0x00000000\n\t.word 0x18400029\n\t.word 0x3C028010\n\t.word 0x3C14E100\n\t.word 0x36940040\n\t.word 0x00008821\n\t.word 0x8C56A5E8\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x8FA80038\n\t.word 0x26D64064\n\t.word 0x8C52007C\n\t.word 0x8D15002C\n\t.word 0x26500020\n\t.L801953F8:\n\t.word 0x34020008\n\t.word 0xA2420003\n\t.word 0xAE400008\n\t.word 0x02C02021\n\t.word 0x02402821\n\t.word 0xAE14FFE4\n\t.word 0xAE15FFEC\n\t.word 0xAE00FFF4\n\t.word 0xAE00FFFC\n\t.word 0x8E620040\n\t.word 0x26520024\n\t.word 0xAE02FFF0\n\t.word 0x02711021\n\t.word 0x8C420000\n\t.word 0x26230008\n\t.word 0xAE02FFF8\n\t.word 0x30620038\n\t.word 0x02621021\n\t.word 0x8C420000\n\t.word 0x00608821\n\t.word 0x0C013561\n\t.word 0xAE020000\n\t.word 0x2A220040\n\t.word 0x1440FFE8\n\t.word 0x26100024\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0xAC52007C\n\t.L8019546C:\n\t.word 0x0C02F108\n\t.word 0x03C02021\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x3A0 */

__asm__(".globl func_801954A8\nfunc_801954A8:\n\t.word 0x27BDFFC8\n\t.word 0xAFB5002C\n\t.word 0x3C15801B\n\t.word 0x8EA45528\n\t.word 0xAFB60030\n\t.word 0x3C16801B\n\t.word 0xAFBF0034\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x9082001B\n\t.word 0x8EC3551C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C8300BC\n\t.word 0x8C500060\n\t.word 0x1460001C\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x34420004\n\t.word 0xA6020000\n\t.word 0x8C8400B8\n\t.word 0x00000000\n\t.word 0x84840000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00409821\n\t.word 0x8EA35528\n\t.word 0x8E620094\n\t.word 0x00000000\n\t.word 0xAC6200C0\n\t.word 0x96620098\n\t.word 0x00000000\n\t.word 0xA46200C4\n\t.word 0x8E62008C\n\t.word 0x00000000\n\t.word 0xAC6200A8\n\t.word 0x96620098\n\t.word 0x02002021\n\t.word 0x0C06511B\n\t.word 0xA46200AC\n\t.word 0x8EA35528\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.L80195564:\n\t.word 0x8EA25528\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x00000000\n\t.word 0x84840000\n\t.word 0x0C064477\n\t.word 0x3C12801B\n\t.word 0x00409821\n\t.word 0x24050001\n\t.word 0x8E47550C\n\t.word 0x8EC2551C\n\t.word 0x8EA65528\n\t.word 0x9663008C\n\t.word 0x24E40080\n\t.word 0x245100D8\n\t.word 0x24D400A8\n\t.word 0x90C2001B\n\t.word 0x94C600A8\n\t.word 0x000210C0\n\t.word 0x02228821\n\t.word 0x96220000\n\t.word 0x00661823\n\t.word 0x00431021\n\t.word 0xA4E20080\n\t.word 0x9663008E\n\t.word 0x96860002\n\t.word 0x96220002\n\t.word 0x00661823\n\t.word 0x00431021\n\t.word 0xA4820002\n\t.word 0x96630098\n\t.word 0x96860004\n\t.word 0x96220004\n\t.word 0x00661823\n\t.word 0x00431021\n\t.word 0x0C064510\n\t.word 0xA4820004\n\t.word 0x2664008C\n\t.word 0x8EC2551C\n\t.word 0x8EB05528\n\t.word 0x8E45550C\n\t.word 0x24510084\n\t.word 0x261400C0\n\t.word 0x9202001B\n\t.word 0x24A500A0\n\t.word 0x000210C0\n\t.word 0x0C0103F9\n\t.word 0x02228821\n\t.word 0x26640094\n\t.word 0x84810000\n\t.word 0x84820002\n\t.word 0x84830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x8E44550C\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x8E47550C\n\t.word 0x96220000\n\t.word 0x960300C0\n\t.word 0x24E400C0\n\t.word 0x00431023\n\t.word 0xA4E200C0\n\t.word 0x96220002\n\t.word 0x96830002\n\t.word 0x24E500F4\n\t.word 0x00431023\n\t.word 0xA4E200C2\n\t.word 0x96220004\n\t.word 0x96830004\n\t.word 0x24E6009C\n\t.word 0x00431023\n\t.word 0x0C01039D\n\t.word 0xA4E200C4\n\t.word 0x3C04801B\n\t.word 0x8E45550C\n\t.word 0x248456B8\n\t.word 0x24A500E0\n\t.word 0x0C00FF09\n\t.word 0x00A03021\n\t.word 0x8EA25528\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x00000000\n\t.word 0x24930010\n\t.word 0x24900030\n\t.word 0x0C06518B\n\t.word 0x24910040\n\t.word 0x8E45550C\n\t.word 0x02602021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x3C10801B\n\t.word 0x8C425510\n\t.word 0x8E035514\n\t.word 0x8C46004C\n\t.word 0x8C62007C\n\t.word 0x8C630074\n\t.word 0x24070004\n\t.word 0xACA30004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E035514\n\t.word 0x02602021\n\t.word 0x0C02F108\n\t.word 0xAC62007C\n\t.word 0x8FBF0034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A0 */

void func_80195748(void) {
}

void func_80195750(void) {
}

void func_80195758(void) {
}

void func_80195760(void) {
}

__asm__(".globl func_80195768\nfunc_80195768:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801957C4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801957CC(void) {
}

void func_801957D4(void) {
}

void func_801957DC(void) {
}

void func_801957E4(void) {
}

void func_801957EC(void) {
}

void func_801957F4(void) {
}

void func_801957FC(void) {
}

void func_80195804(void) {
}

void func_8019580C(void) {
}

void func_80195814(void) {
}

void func_8019581C(void) {
}

void func_80195824(void) {
}

void func_8019582C(void) {
}

void func_80195834(void) {
}

void func_8019583C(void) {
}

void func_80195844(void) {
}

void func_8019584C(void) {
}

void func_80195854(void) {
}

void func_8019585C(void) {
}

void func_80195864(void) {
}

void func_8019586C(void) {
}

void func_80195874(void) {
}

void func_8019587C(void) {
}

void func_80195884(void) {
}

void func_8019588C(void) {
}

void func_80195894(void) {
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    extern void func_80191188(s32);
    *(u8 *)(D_801B5528 + 0x18) = 0;
    *(u16 *)(D_801B5528 + 0x48) = 0;
    func_80191188(0x4);
    D_801B552C += 2;
}

__asm__(".globl func_801958D8\nfunc_801958D8:\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L80195910:\n\t.word 0x3C02801B\n\t.word 0x8C47550C\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L80195944:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L80195950:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801B\n\t.word 0x8C43550C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L80195970:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L8019597C:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801B\n\t.word 0x8C43550C\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L8019599C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L801959A8:\n\t.word 0x00042200\n\t.word 0x3C13801B\n\t.word 0x8E625514\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801B\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E025510\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E025510\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E625514\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L80195AC0:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_80195AE0(void) {
}

void func_80195AE8(void) {
}

void func_80195AF0(void) {
}

void func_80195AF8(void) {
}

extern void func_80193310(void);
extern void func_80195D8C(s32);
extern u8 *D_801B550C;
extern u8 *D_801B5528;
void func_80195B00(void) {
    u8 *p=D_801B550C, *q=D_801B5528;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_80193310();
    func_80195D8C(0);
}

void func_80195B48(void) {
    extern u8 *D_801B550C, *D_801B5528;
    extern void func_801933BC(void), func_80195D8C(s32);
    u8 *p=D_801B550C, *q=D_801B5528;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    func_801933BC();
    func_80195D8C(0);
}

__asm__(".globl func_80195B90\nfunc_80195B90:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E035528\n\t.word 0x8E22550C\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C064D97\n\t.word 0xAC43004C\n\t.word 0x8E035528\n\t.word 0x8E24550C\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C065763\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_80195C18\nfunc_80195C18:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x263156B8\n\t.word 0x02202021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C0101A9\n\t.word 0xAFB00010\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C13801B\n\t.word 0x8E645528\n\t.word 0x00000000\n\t.word 0x24820094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C12801B\n\t.word 0x8E50550C\n\t.word 0x2484008C\n\t.word 0x26100020\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8E645528\n\t.word 0x8E43550C\n\t.word 0x8C8200B8\n\t.word 0x00000000\n\t.word 0xAC620048\n\t.word 0xAC620044\n\t.word 0xAC620040\n\t.word 0x8C8200BC\n\t.word 0x00002021\n\t.word 0x0C065763\n\t.word 0xAC62004C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_80195CFC\nfunc_80195CFC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E225528\n\t.word 0x8E05550C\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C064E25\n\t.word 0x00063100\n\t.word 0x8E02550C\n\t.word 0x8E235528\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C065763\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_80195D84(void) {
}

__asm__(".globl func_80195D8C\nfunc_80195D8C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C475514\n\t.word 0x8E84550C\n\t.word 0x8C655528\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801B\n\t.word 0x8CA300CC\n\t.word 0x8C425510\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0645BF\n\t.word 0x00409021\n\t.word 0x8E84550C\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801B\n\t.word 0x8CE7550C\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L80195F80:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L80196004:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E83550C\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L8019604C:\n\t.word 0x85840000\n\t.word 0x8DA2550C\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L8019607C:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA6550C\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801960B4:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801960E8:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L80196110:\n\t.word 0x1260003F\n\t.word 0x3C02801B\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L80196164:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08065861\n\t.word 0xA4A4FFFE\n\t.L80196180:\n\t.word 0xA4A3FFFE\n\t.L80196184:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x08065884\n\t.word 0x3C02801B\n\t.L801961B4:\n\t.word 0x19200016\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801961C4:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08065879\n\t.word 0xA4A4FFFE\n\t.L801961E0:\n\t.word 0xA4A3FFFE\n\t.L801961E4:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L8019620C:\n\t.word 0x3C02801B\n\t.L80196210:\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801B\n\t.word 0x8CE7550C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80196280:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080658B6\n\t.word 0x004E1020\n\t.L801962CC:\n\t.word 0x080658B6\n\t.word 0x01C01021\n\t.L801962D4:\n\t.word 0x00021083\n\t.L801962D8:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08065933\n\t.word 0x3C02801B\n\t.L801962F8:\n\t.word 0x3C07801B\n\t.word 0x8CE7550C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80196328:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x080658E1\n\t.word 0x35080002\n\t.L80196380:\n\t.word 0x35080008\n\t.L80196384:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x080658E9\n\t.word 0x35080001\n\t.L801963A0:\n\t.word 0x35080004\n\t.L801963A4:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080658F4\n\t.word 0x004E1020\n\t.L801963C4:\n\t.word 0x080658F4\n\t.word 0x01C01021\n\t.L801963CC:\n\t.word 0x00021083\n\t.L801963D0:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08065933\n\t.word 0x3C02801B\n\t.L801963E8:\n\t.word 0x3C07801B\n\t.word 0x8CE7550C\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80196424:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806592C\n\t.word 0x004E1020\n\t.L801964A4:\n\t.word 0x0806592C\n\t.word 0x01C01021\n\t.L801964AC:\n\t.word 0x00021083\n\t.L801964B0:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801B\n\t.L801964CC:\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801B\n\t.word 0x8C44550C\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801B\n\t.word 0x8CE7550C\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L80196528:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L80196550:\n\t.word 0x3C10801B\n\t.word 0x8E04550C\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801B\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24421404\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801965D0:\n\t.word 0x10400002\n\t.word 0x3C03801A\n\t.word 0x24A50028\n\t.L801965DC:\n\t.word 0x24631314\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E03550C\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08065954\n\t.word 0xAC62006C\n\t.L8019660C:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x8C635514\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_80196648(void) {
}

void func_80196650(void) {
}

void func_80196658(void) {
}

void func_80196660(void) {
}

void func_80196668(void) {
}

void func_80196670(void) {
}

void func_80196678(void) {
}

__asm__(".globl func_80196680\nfunc_80196680:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065C9B\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF550C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801966C8:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L80196728:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L80196820:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_80196844\nfunc_80196844:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065C9B\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF550C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019688C:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801968EC:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801969F4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_80196A18\nfunc_80196A18:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065C9B\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF550C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80196A60:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L80196AC0:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80196BE8:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80196C0C(void) {
}

void func_80196C14(void) {
}

void func_80196C1C(void) {
}

void func_80196C24(void) {
}

void func_80196C2C(void) {
}

void func_80196C34(void) {
}

void func_80196C3C(void) {
}

__asm__(".globl func_80196C44\nfunc_80196C44:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065C9B\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF550C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80196C8C:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L80196CFC:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L80196E00:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_80196E24\nfunc_80196E24:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065C9B\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF550C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80196E6C:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L80196EDC:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L80196FE0:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_80197008\nfunc_80197008:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065C9B\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF550C\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80197050:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801970C0:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L80197210:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_80197234(void) {
}

void func_8019723C(void) {
}

void func_80197244(void) {
}

void func_8019724C(void) {
}

void func_80197254(void) {
}

void func_8019725C(void) {
}

void func_80197264(void) {
}

__asm__(".globl func_8019726C\nfunc_8019726C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB20018\n\t.word 0x24121000\n\t.word 0x8E23550C\n\t.word 0x3C021000\n\t.word 0xAFBF001C\n\t.word 0x246400E0\n\t.word 0xAC7200E0\n\t.word 0xAC6200E4\n\t.word 0xAC6000E8\n\t.word 0xAC7200EC\n\t.word 0x0C0101B5\n\t.word 0xAC6000F0\n\t.word 0x320200FF\n\t.word 0x8E23550C\n\t.word 0x00021140\n\t.word 0x246400E0\n\t.word 0xAC6200E0\n\t.word 0x3202FF00\n\t.word 0x00021340\n\t.word 0x001082C2\n\t.word 0x32101FE0\n\t.word 0xAC6200E4\n\t.word 0x0C0101C1\n\t.word 0xAC7000EC\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010221\n\t.word 0x00803021\n\t.word 0x3C031000\n\t.word 0x8E22550C\n\t.word 0x34631000\n\t.word 0xAC4300E0\n\t.word 0xAC5200E4\n\t.word 0x244200E0\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

void func_8019732C(void) {
}

void func_80197334(void) {
}

void func_8019733C(void) {
}

void func_80197344(void) {
}

void func_8019734C(void) {
}

void func_80197354(void) {
}

void func_8019735C(void) {
}

void func_80197364(void) {
}

void func_8019736C(void) {
}

void func_80197374(void) {
}

void func_8019737C(void) {
}

void func_80197384(void) {
}

void func_8019738C(void) {
}

void func_80197394(void) {
}

void func_8019739C(void) {
}

void func_801973A4(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801B5528;
    extern u8 D_801B6078;
    u8 *p;
    u8 *basep;

    p = D_801B5528;
    basep = &D_801B6078;
    SetRotMatrix(basep + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

__asm__(".globl func_801973E0\nfunc_801973E0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x24456078\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C425528\n\t.word 0x8C63550C\n\t.word 0x00002021\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x904200DE\n\t.word 0x247000D0\n\t.word 0x30420003\n\t.word 0x00021140\n\t.word 0x00452821\n\t.word 0x02041821\n\t.L80197420:\n\t.word 0x00A41021\n\t.word 0x8C420000\n\t.word 0x24840004\n\t.word 0xAC620000\n\t.word 0x28820014\n\t.word 0x1440FFFA\n\t.word 0x02041821\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801B\n\t.word 0x8C4200B8\n\t.word 0x8C65550C\n\t.word 0x00021100\n\t.word 0xACA200F8\n\t.word 0xACA200F4\n\t.word 0xACA200F0\n\t.word 0x0C010159\n\t.word 0x24A500F0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_80197488(void) {
}

void func_80197490(void) {
}

void func_80197498(void) {
}

__asm__(".globl func_801974A0\nfunc_801974A0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x9444009C\n\t.word 0x8E32550C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x264400C0\n\t.word 0x24051000\n\t.word 0x8E065528\n\t.word 0x00408021\n\t.word 0x84C3008C\n\t.word 0x8E31550C\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008E\n\t.word 0x263100E0\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0x24030400\n\t.word 0xA64300C0\n\t.word 0xA4800002\n\t.word 0x94C30090\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x0C010159\n\t.word 0x264500D0\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_8019755C\nfunc_8019755C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9444009C\n\t.word 0x3C02801B\n\t.word 0x8C51550C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E065528\n\t.word 0x00000000\n\t.word 0x84C3008C\n\t.word 0x26240020\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008C\n\t.word 0x24051000\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0xA6200020\n\t.word 0x94C3008E\n\t.word 0x00408021\n\t.word 0xA4830002\n\t.word 0x94C30090\n\t.word 0x24050001\n\t.word 0x0C064510\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x00408021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x26250030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_80197610\nfunc_80197610:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C455528\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x8C51550C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x84A3008C\n\t.word 0x262400C0\n\t.word 0x00039100\n\t.word 0xAC920010\n\t.word 0x84A3008E\n\t.word 0x24021000\n\t.word 0xAC820018\n\t.word 0x00039100\n\t.word 0xAC920014\n\t.word 0xA62000C0\n\t.word 0xA4800002\n\t.word 0x94A20090\n\t.word 0x263000E0\n\t.word 0xA4820004\n\t.word 0x90A300DE\n\t.word 0x02002821\n\t.word 0x3C02801B\n\t.word 0x24426078\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0x0C0103F9\n\t.word 0x00629021\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x262500D0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801976C8\nfunc_801976C8:\n\t.word 0x3C07801B\n\t.word 0x8CE25510\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801B\n\t.word 0x3C02801B\n\t.word 0x8C455528\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE25510\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06443B\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C43550C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08065E23\n\t.word 0xAC620000\n\t.L801977A4:\n\t.word 0x14820005\n\t.word 0x3C02801B\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801977B8:\n\t.word 0x3C02801B\n\t.L801977BC:\n\t.word 0x8C435528\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801B\n\t.L801977CC:\n\t.word 0x8E225528\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E235528\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801A\n\t.word 0x24631418\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E235528\n\t.word 0x8C44550C\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C065E29\n\t.word 0xAC82009C\n\t.L8019788C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801978A4\nfunc_801978A4:\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C83550C\n\t.word 0x8C425514\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801B\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L801978F8:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F02550C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08065E5B\n\t.word 0x00591025\n\t.L8019791C:\n\t.word 0x8E035528\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F02550C\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08065E5B\n\t.word 0x00591025\n\t.L8019794C:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L8019796C:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801979CC:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L80197A1C:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F02550C\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F02550C\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F08550C\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E025528\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08065EE5\n\t.word 0x3045FFFF\n\t.L80197B88:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L80197B94:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08065EF6\n\t.word 0x256B0028\n\t.L80197BBC:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L80197BD8:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L80197BE8:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_80197C08(void) {
}

void func_80197C10(void) {
}

__asm__(".globl func_80197C18\nfunc_80197C18:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x00000000\n\t.word 0x00102080\n\t.word 0x00902021\n\t.word 0x00042100\n\t.word 0x0C064581\n\t.word 0x24840010\n\t.word 0x00401821\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x24640010\n\t.word 0xAC4300B8\n\t.word 0xA4700000\n\t.word 0xA4600002\n\t.word 0xA4600004\n\t.word 0x1A00000A\n\t.word 0xA4600006\n\t.word 0x24620014\n\t.L80197C74:\n\t.word 0xA4800000\n\t.word 0xAC400004\n\t.word 0xAC40002C\n\t.word 0xAC400000\n\t.word 0x24420050\n\t.word 0x2610FFFF\n\t.word 0x1E00FFF9\n\t.word 0x24840050\n\t.L80197C94:\n\t.word 0x0C064462\n\t.word 0x24040006\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_80197CC4\nfunc_80197CC4:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C635514\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801B\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08065F4E\n\t.word 0xAE02552C\n\t.L80197D30:\n\t.word 0x3C02801B\n\t.word 0x8C485528\n\t.L80197D38:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197D60:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197D78:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x3C03801B\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C63550C\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L80197DD8:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801B\n\t.L80197E58:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_80197E7C\nfunc_80197E7C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E825510\n\t.word 0x8E23550C\n\t.word 0x8E045528\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E23550C\n\t.word 0x8E045528\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801B\n\t.word 0x3C02801A\n\t.word 0x24561444\n\t.word 0x24B10058\n\t.L80197F38:\n\t.word 0x8E43550C\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E825510\n\t.word 0xAEB0552C\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08066080\n\t.word 0x00000000\n\t.L80197FA4:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08066010\n\t.word 0xA630FFBA\n\t.L80197FC8:\n\t.word 0x8EA2552C\n\t.word 0x3C03801A\n\t.word 0x84500000\n\t.word 0x8E825510\n\t.word 0x24631458\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E845510\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E42550C\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA3552C\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L80198040:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801980FC:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L80198108:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L80198128:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L80198134:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L80198154:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L80198160:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E42550C\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L8019819C:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801981E4:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L801981FC:\n\t.word 0xAE22FFC0\n\t.L80198200:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E42550C\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E42550C\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E42550C\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801B\n\t.word 0x24846078\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801982A8:\n\t.word 0x8E43550C\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C065E29\n\t.word 0xAC62009C\n\t.L801982DC:\n\t.word 0x8E43550C\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L801982FC:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

func_80198328(void) {
    extern u8 *D_801B550C;
    u8 *p = D_801B550C;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}


__asm__(".globl func_80198378\nfunc_80198378:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8E62550C\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C520044\n\t.word 0x00000000\n\t.word 0x8E50001C\n\t.word 0x8E510014\n\t.word 0x00108103\n\t.word 0x32100FFF\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00118903\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00003012\n\t.word 0x0C00FB59\n\t.word 0x00068403\n\t.word 0x00510018\n\t.word 0x8E64550C\n\t.word 0x96420042\n\t.word 0x94830038\n\t.word 0x00003012\n\t.word 0x00062C03\n\t.word 0x00451021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x8E420018\n\t.word 0x96430044\n\t.word 0x00021203\n\t.word 0x00621821\n\t.word 0xA48300A2\n\t.word 0x96420046\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_8019843C\nfunc_8019843C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8E43550C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E43550C\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801984F8:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198510:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E44550C\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019857C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198594:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E44550C\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801B550C;
extern u8 * D_801B5510;
extern s32 D_801B552C;
void func_801985F0(void) {
    u8 *q = D_801B550C;
    u8 *r = D_801B5510;
    u32 *p;
    u16 v;
    p = *(u32 **)(q + 0x44);
    *(u16 *)p = 0;
    v = *(u16 *)(q + 0x24);
    D_801B552C = 0;
    *(u16 *)(r + 0x3E) = v;
    *(u32 *)((u8 *)p + 0x30) = 0;
    *(u32 *)((u8 *)p + 8) = 0;
}

extern u8 *D_801B5510;
extern s32 D_801B552C;
void func_80198628(void) {
    u8 *p = D_801B5510;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B552C += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801B552C;
void func_80198654(void) {
    D_801B552C += *(s16 *)(D_801B552C + 0x2);
}


__asm__(".globl func_80198674\nfunc_80198674:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x3C03801B\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C62550C\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06459D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801B\n\t.word 0x8CA4552C\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA4552C\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801986D8\nfunc_801986D8:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x080661C9\n\t.word 0x24090008\n\t.L80198710:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L8019871C:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L80198724:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L80198748:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x080661DE\n\t.word 0xAC820000\n\t.L80198774:\n\t.word 0xA4820000\n\t.L80198778:\n\t.word 0x24C60002\n\t.L8019877C:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L80198790:\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC46552C"); /* 0xC4 */

__asm__(".globl func_8019879C\nfunc_8019879C:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x08066205\n\t.word 0x24150008\n\t.L801987F8:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x08066203\n\t.word 0x24630020\n\t.L80198808:\n\t.word 0x24630028\n\t.L8019880C:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L80198814:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L80198834:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x08066221\n\t.word 0xAE020000\n\t.L80198874:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L80198884:\n\t.word 0x26520002\n\t.L80198888:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L8019889C:\n\t.word 0x3C02801B\n\t.word 0xAC52552C\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801988D4\nfunc_801988D4:\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x24097654\n\t.word 0x8C42552C\n\t.word 0x3C03801B\n\t.word 0x24460002\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x8C635510\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L80198904:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L80198930:\n\t.word 0x24C60002\n\t.L80198934:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC46552C"); /* 0x7C */

__asm__(".globl func_80198950\nfunc_80198950:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E22550C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C500044\n\t.word 0x3C03801A\n\t.word 0x82020037\n\t.word 0x24631444\n\t.word 0xA6000042\n\t.word 0xA6000044\n\t.word 0xA6000046\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E24550C\n\t.word 0x00000000\n\t.word 0x948200A0\n\t.word 0x94830038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020042\n\t.word 0x948200A2\n\t.word 0x3C05801B\n\t.word 0xA6020044\n\t.word 0x948300A4\n\t.word 0x8CA2552C\n\t.word 0x9484003C\n\t.word 0x24420002\n\t.word 0x00641821\n\t.word 0xACA2552C\n\t.word 0xA6030046\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern u8 *D_801B550C;
void func_801989F8(void) {
    *(u8*)(*(u8**)(D_801B550C + 0x44) + 0x37) = 2;
    D_801B552C += 2;
}

extern u8 * D_801B550C;
extern s32 D_801B552C;
extern u8 * D_801B5528;
void func_80198A28(void) {
    u16 vy;
    s32 rv;
    s32 cv;
    *(u8 *)(*(u8 **)(((s32)D_801B550C) + 0x44) + 0x37) = 3;
    cv = D_801B552C;
    rv = ((s32)D_801B5528);
    vy = *(u16 *)((u8 *)cv + 2);
    D_801B552C = cv + 4;
    *(u16 *)((u8 *)rv + 0xB6) = vy;
}

__asm__(".globl func_80198A60\nfunc_80198A60:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C425510\n\t.word 0x8E23550C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C064741\n\t.word 0xA202004A\n\t.word 0x8E24550C\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801B\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x8C82552C\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC82552C\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_80198B00\nfunc_80198B00:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C425510\n\t.word 0x8C63550C\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00021202\n\t.word 0xA0620038\n\t.word 0x8C82552C\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA0620039\n\t.word 0x00021203\n\t.word 0xA062003A\n\t.word 0x8C82552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC82552C"); /* 0x54 */

__asm__(".globl func_80198B54\nfunc_80198B54:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C425510\n\t.word 0x8C63550C\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00021202\n\t.word 0xA062003C\n\t.word 0x8C82552C\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA062003D\n\t.word 0x00021203\n\t.word 0xA062003E\n\t.word 0x8C82552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC82552C"); /* 0x54 */

__asm__(".globl func_80198BA8\nfunc_80198BA8:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E22552C\n\t.word 0x8C63550C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C0649CC\n\t.word 0x00073A00\n\t.word 0x8E23552C\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE23552C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_80198C20(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801B552C;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_80198C7C\nfunc_80198C7C:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0645B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L80198CC0:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801B\n\t.word 0xAE020030\n\t.word 0x8C82552C\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC82552C\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_80198D10\nfunc_80198D10:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x8C84550C\n\t.word 0x24420002\n\t.word 0xAC62552C\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_80198D38\nfunc_80198D38:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x8C63550C\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L80198D88:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L80198DBC:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_80198E08\nfunc_80198E08:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E22550C\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C06482C\n\t.word 0x02002021\n\t.word 0x8E22550C\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C06484A\n\t.word 0xA6420040\n\t.word 0x3C04801B\n\t.word 0x8C83552C\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC83552C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_80198E88\nfunc_80198E88:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x8C63550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C635510\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x080663BB\n\t.word 0x2486008C\n\t.L80198EE4:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L80198EEC:\n\t.word 0x00002021\n\t.L80198EF0:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L80198F0C:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_80198F48\nfunc_80198F48:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x8C63550C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x26100022\n\t.word 0x3C03801B\n\t.word 0x8C635510\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L80198F8C:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L80198FA4:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_80198FDC(void) {
}

__asm__(".globl func_80198FE4\nfunc_80198FE4:\n\t.word 0x3C05801B\n\t.word 0x3C06801B\n\t.word 0x8CA3550C\n\t.word 0x8CC25514\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801B\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x249155B8\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801B\n\t.word 0x00A08021\n\t.word 0x3C15801B\n\t.word 0x00C09821\n\t.word 0x3C02801A\n\t.word 0x245214B8\n\t.L80199054:\n\t.word 0x8E02550C\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E835510\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E845510\n\t.word 0x8E655514\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA65528\n\t.word 0x8E03550C\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E635514\n\t.word 0x8E04550C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x08066452\n\t.word 0xAC62007C\n\t.L80199118:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L80199148:\n\t.word 0x8E03550C\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L80199174:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801B552C;

void func_8019919C(void) {
    D_801B552C += 2;
}

extern s32 D_801B552C;
void func_801991B4(void) {
    D_801B552C += *(s16 *)(D_801B552C + 0x2);
}


__asm__(".globl func_801991D4\nfunc_801991D4:\n\t.word 0x3C08801B\n\t.word 0x3C05801B\n\t.word 0x8CA35510\n\t.word 0x8D025528\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801B\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE3552C\n\t.word 0x8CA25510\n\t.word 0x8D055528\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE3552C"); /* 0x68 */

__asm__(".globl func_8019923C\nfunc_8019923C:\n\t.word 0x3C05801B\n\t.word 0x3C04801B\n\t.word 0x8C835510\n\t.word 0x8CA25528\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430044\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0xA0430044\n\t.word 0x00031E00\n\t.word 0x8C825510\n\t.word 0x00031D83\n\t.word 0x90420043\n\t.word 0x8CA45528\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0x8C430024\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC43552C"); /* 0x5C */

void func_80199298(void) {
    s32 idx = *(u16 *)((u8 *)D_801B5510 + 0x4A) >> 14;
    s32 val = *(s16 *)((u8 *)D_801B552C + 2);
    *(u8 *)((u8 *)D_801B5528 + idx + 0x20) = val;
    D_801B552C += 4;
}

extern s32 D_801B552C;

void func_801992D8(void) {
    D_801B552C += 4;
}

extern s32 D_801B552C;

void func_801992F0(void) {
    D_801B552C += 4;
}

extern u8 * D_801B551C;
extern s32 D_801B552C;
void func_80199308(void) {
    s32 a = *(s16 *)(D_801B552C + 2);
    s32 b = *(s16 *)(D_801B552C + 4);
    *(u8 *)(D_801B551C + a + 0x14) = b;
    D_801B552C += 6;
}

__asm__(".globl func_8019933C\nfunc_8019933C:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x3C03801B\n\t.word 0x9442004A\n\t.word 0x8C635528\n\t.word 0x00021382\n\t.word 0x00621821\n\t.word 0x90620020\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0620020\n\t.word 0x00021600\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x080664E5\n\t.word 0x00441021\n\t.L80199388:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L80199394:\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0x60 */

__asm__(".globl func_8019939C\nfunc_8019939C:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C82552C\n\t.word 0x8C63551C\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x90620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0620014\n\t.word 0x00021600\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x8C82552C\n\t.word 0x00000000\n\t.word 0x84430004\n\t.word 0x080664FD\n\t.word 0x00431021\n\t.L801993E8:\n\t.word 0x8C82552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L801993F4:\n\t.word 0x03E00008\n\t.word 0xAC82552C"); /* 0x60 */

__asm__(".globl func_801993FC\nfunc_801993FC:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C82552C\n\t.word 0x8C655528\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC82552C\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801B5528;
extern s32 D_801B552C;
void func_80199420(void) {
    u8 *p = D_801B5528;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801B552C + 2);
    D_801B552C += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_8019944C(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801B552C;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801994A8(void) {
}

void func_801994B0(void) {
}

__asm__(".globl func_801994B8\nfunc_801994B8:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x10400008\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x3C03801B\n\t.word 0x8C4200C0\n\t.word 0x8C635528\n\t.word 0x90420000\n\t.word 0x08066552\n\t.word 0xA062001B\n\t.L801994F4:\n\t.word 0x30621000\n\t.word 0x1040000C\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x8C845528\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA082001B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08066553\n\t.word 0xAC62552C\n\t.L8019952C:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42551C\n\t.word 0x8C635528\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.L80199548:\n\t.word 0x3C03801B\n\t.L8019954C:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0xA8 */

extern s32 D_801B552C;

void func_80199560(void) {
    D_801B552C += 2;
}

extern s16 *D_801B5524;
void func_80199578(void) {
    (*(u8 *)((u8 *)((u8 *)D_801B5524) + 0x6)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801B552C) + 0x2));
    D_801B552C += 4;
}

__asm__(".globl func_801995A8\nfunc_801995A8:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C82552C\n\t.word 0x8C655528\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC82552C\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_801995CC(void) {
}

__asm__(".globl func_801995D4\nfunc_801995D4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E05552C\n\t.word 0x8C425528\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE05552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_8019963C\nfunc_8019963C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E04552C\n\t.word 0x8C455528\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE04552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_8019969C(void) {
}

void func_801996A4(void) {
}

__asm__(".globl func_801996AC\nfunc_801996AC:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C425514\n\t.word 0x8C635528\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801B\n\t.L801996D4:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L801996EC:\n\t.word 0x3C02801B\n\t.L801996F0:\n\t.word 0x8C425510\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x080665EF\n\t.word 0x00000000\n\t.L80199728:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801B\n\t.word 0x080665F6\n\t.word 0x00000000\n\t.L80199784:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801B\n\t.word 0x080665F6\n\t.word 0x00000000\n\t.L80199798:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801B\n\t.word 0x080665F6\n\t.word 0x00000000\n\t.L801997AC:\n\t.word 0x14400005\n\t.word 0x3C03801B\n\t.word 0x080665F6\n\t.word 0x00000000\n\t.L801997BC:\n\t.word 0x14400006\n\t.word 0x3C03801B\n\t.L801997C4:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x080665F9\n\t.word 0x00461021\n\t.L801997D8:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801997E4:\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0x140 */

__asm__(".globl func_801997EC\nfunc_801997EC:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C425510\n\t.word 0x8C635514\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801B\n\t.word 0x08066627\n\t.word 0x00000000\n\t.L8019982C:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801B\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801B\n\t.word 0x08066633\n\t.word 0x00000000\n\t.L8019985C:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801B\n\t.word 0x0806662D\n\t.word 0x00000000\n\t.L80199880:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801B\n\t.word 0x0806662D\n\t.word 0x00000000\n\t.L8019989C:\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L801998B4:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x08066636\n\t.word 0x00441021\n\t.L801998C8:\n\t.word 0x3C03801B\n\t.L801998CC:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801998D8:\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0xF4 */

extern s32 D_801B552C;
extern s16 * D_801B5514;
s32 func_801998E0(void) {
    s32 p, delta, q;
    p = D_801B552C;
    delta = *(s16 *)(p + 2);
    D_801B552C = p + 4;
    q = (s32)((u8 *)D_801B5514);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_80199910\nfunc_80199910:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C42552C\n\t.word 0x8C635510\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801B\n\t.word 0x8C454FAC\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x08066658\n\t.word 0x00A22821\n\t.L80199958:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L80199960:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801B\n\t.word 0x08066678\n\t.word 0x00000000\n\t.L80199984:\n\t.word 0x3C02801B\n\t.word 0x8C435514\n\t.word 0x00C51021\n\t.word 0x0806667C\n\t.word 0xAC6200B8\n\t.L80199998:\n\t.word 0x8C445514\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x3C03801B\n\t.word 0x84420006\n\t.word 0x8C635510\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x0806667C\n\t.word 0xAC8200D8\n\t.L801999E0:\n\t.word 0x8C435514\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L801999F0:\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC62552C\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

__asm__(".globl func_80199A10\nfunc_80199A10:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x3C03801B\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C5200CC\n\t.word 0x8C625510\n\t.word 0x8E440008\n\t.word 0x9442004A\n\t.word 0x82510010\n\t.word 0x00021B02\n\t.word 0x24020001\n\t.word 0x10620007\n\t.word 0x24020008\n\t.word 0x14620023\n\t.word 0x3C02801B\n\t.word 0x0C030036\n\t.word 0x02202821\n\t.word 0x080666CA\n\t.word 0x3C03801B\n\t.L80199A70:\n\t.word 0x3C02801B\n\t.word 0x8C42551C\n\t.word 0x00000000\n\t.word 0x8050017A\n\t.word 0x00000000\n\t.word 0x12000017\n\t.word 0x00000000\n\t.word 0x1A000025\n\t.word 0x24530174\n\t.word 0x02701021\n\t.L80199A98:\n\t.word 0x9045FFFF\n\t.word 0x8E440008\n\t.word 0x1A20000B\n\t.word 0x02201821\n\t.L80199AA8:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x10A20005\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.word 0x080666B5\n\t.word 0x2610FFFF\n\t.L80199AC8:\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L80199AD0:\n\t.word 0x2610FFFF\n\t.L80199AD4:\n\t.word 0x1E00FFF0\n\t.word 0x02701021\n\t.word 0x080666CA\n\t.word 0x3C03801B\n\t.L80199AE4:\n\t.word 0x3C02801B\n\t.L80199AE8:\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x9045001B\n\t.word 0x1A20000C\n\t.word 0x3C03801B\n\t.L80199AFC:\n\t.word 0x90820000\n\t.word 0x00000000\n\t.word 0x10A20005\n\t.word 0x2631FFFF\n\t.word 0x1E20FFFB\n\t.word 0x24840018\n\t.word 0x080666CA\n\t.word 0x3C03801B\n\t.L80199B1C:\n\t.word 0x0C02FF87\n\t.word 0x00000000\n\t.L80199B24:\n\t.word 0x3C03801B\n\t.L80199B28:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62552C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

void func_80199B58(void) {
}

__asm__(".globl func_80199B60\nfunc_80199B60:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801B\n\t.word 0x00042040\n\t.word 0x8C42551C\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L80199B9C:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L80199BC0:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L80199BD4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A1014:\n\t.word .L80199CF4\n\t.word .L80199CE4\n\t.word .L80199C88\n\t.word .L80199C7C\n\t.word .L80199C50\n\t.section .text\n\t.globl func_80199BDC\n\tfunc_80199BDC:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L80199C0C:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801A\n\t.word 0x24421014\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L80199C50:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L80199C5C:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806675D\n\t.word 0x3C03801B\n\t.L80199C7C:\n\t.word 0x00002021\n\t.word 0x0806675A\n\t.word 0x24050007\n\t.L80199C88:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x08066728\n\t.word 0x24050003\n\t.L80199C9C:\n\t.word 0x24050004\n\t.L80199CA0:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L80199CC4:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806675D\n\t.word 0x3C03801B\n\t.L80199CE4:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x0806675A\n\t.word 0x24050004\n\t.L80199CF4:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x08066743\n\t.word 0x24050003\n\t.L80199D04:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L80199D0C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L80199D30:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x0806675D\n\t.word 0x3C03801B\n\t.L80199D50:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L80199D58:\n\t.word 0x00002021\n\t.word 0x0806675A\n\t.word 0x24050003\n\t.L80199D64:\n\t.word 0x24050004\n\t.L80199D68:\n\t.word 0x0C0666D8\n\t.word 0x00000000\n\t.L80199D70:\n\t.word 0x3C03801B\n\t.L80199D74:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62552C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_80199D90(void) {
}

__asm__(".globl func_80199D98\nfunc_80199D98:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801A\n\t.word 0x2442102C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x080667F4\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C504FA8\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x080667F4\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24060080\n\t.word 0x8C42552C\n\t.word 0x8C704FA8\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801B\n\t.word 0x8C64551C\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x080667F3\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801B\n\t.L80199E68:\n\t.word 0x8E43551C\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L80199E8C:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801B\n\t.word 0x080667F4\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x080667F3\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x080667F4\n\t.word 0x3C03801B\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x080667F4\n\t.word 0x3C03801B\n\t.L80199F48:\n\t.word 0x3C02801B\n\t.word 0x8C425524\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C445528\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801B\n\t.word 0x9483008E\n\t.word 0x8C44552C\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L80199FCC:\n\t.word 0x3C03801B\n\t.L80199FD0:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_80199FFC(void) {
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    s32 p2, w;
    u8 *p1 = D_801B5528;
    p2 = D_801B552C;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801B552C + 4) << 1) + 6;
    D_801B552C += w;
}

__asm__(".globl func_8019A044\nfunc_8019A044:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x8C435524\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x08066824\n\t.word 0x00441024\n\t.L8019A07C:\n\t.word 0x8C435524\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L8019A090:\n\t.word 0xA4620008\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0x68 */

typedef struct { u8 pad[0x94]; u16 unk94; u16 unk96; u16 unk98; } UnkEntity;

void func_8019A0AC(void) {
    extern u8 D_800F02C0[];
    UnkEntity *e = (UnkEntity *)D_801B5528;
    u16 a = e->unk94;
    u16 b = e->unk96;
    u16 c = e->unk98;
    D_801B552C += 2;
    *(u16 *)(D_800F02C0 + 0x0) = a;
    *(u16 *)(D_800F02C0 + 0x2) = b;
    *(u16 *)(D_800F02C0 + 0x4) = c;
}

__asm__(".globl func_8019A0E8\nfunc_8019A0E8:\n\t.word 0x3C04801B\n\t.word 0x908263F4\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x080668A8\n\t.word 0xA462003E\n\t.L8019A118:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA08263F4\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801B\n\t.word 0x30637FFF\n\t.word 0x8C425514\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x30C6001F\n\t.word 0x08066893\n\t.word 0x24C6016B\n\t.L8019A164:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x08066887\n\t.word 0x3C02801B\n\t.L8019A19C:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801B\n\t.word 0x3063007F\n\t.word 0x24424FA8\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x08066886\n\t.word 0x00A72821\n\t.L8019A1C8:\n\t.word 0x24424FA8\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801A\n\t.word 0x24421060\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L8019A218:\n\t.word 0x3C02801B\n\t.L8019A21C:\n\t.word 0x8C445514\n\t.word 0x3C03801B\n\t.word 0x908200A2\n\t.word 0x24634FA8\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801B\n\t.L8019A24C:\n\t.word 0x3C07801A\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C425514\n\t.word 0x24E7A2B0\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x080668A7\n\t.word 0x24420004\n\t.L8019A290:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L8019A29C:\n\t.word 0xAC62552C\n\t.L8019A2A0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern s8 D_801B63F4;

void func_8019A2B0(void) {
    D_801B63F4 = 0;
}

void func_8019A2BC(void) {
    (*(u8 *)((u8 *)((u8 *)D_801B5514) + 0xA2)) = (u8) (*(u8 *)((u8 *)((u8 *)D_801B552C) + 0x2));
    D_801B552C += 4;
}

__asm__(".globl func_8019A2EC\nfunc_8019A2EC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x904363F5\n\t.word 0x244563F5\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x080668D3\n\t.word 0xA462003E\n\t.L8019A320:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62552C\n\t.L8019A34C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_8019A35C\nfunc_8019A35C:\n\t.word 0x3C02801B\n\t.word 0x904263F4\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x904263F5\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x080668ED\n\t.word 0xAC62552C\n\t.L8019A398:\n\t.word 0x3C03801B\n\t.L8019A39C:\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019A3B4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

__asm__(".globl func_8019A3BC\nfunc_8019A3BC:\n\t.word 0x3C05801B\n\t.word 0x8CA35510\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L8019A3E0:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA25510\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L8019A3F8:\n\t.word 0x8CA25510\n\t.word 0x3C03801B\n\t.word 0x90440044\n\t.word 0x24635538\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801B552C;

void func_8019A434(void) {
    D_800EF724 |= 0x8000;
    D_801B552C += 2;
}

__asm__(".globl func_8019A458\nfunc_8019A458:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x3C06801B\n\t.word 0x8C425528\n\t.word 0x8C65551C\n\t.word 0x9044001B\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC2552C\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x08066941\n\t.word 0x3C03801B\n\t.L8019A4C8:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x08066941\n\t.word 0x3C03801B\n\t.L8019A4DC:\n\t.word 0x94C20000\n\t.word 0x0806693F\n\t.word 0x00431025\n\t.L8019A4E8:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L8019A4F0:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L8019A4FC:\n\t.word 0xA4C20000\n\t.L8019A500:\n\t.word 0x3C03801B\n\t.L8019A504:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0xC0 */

__asm__(".globl func_8019A518\nfunc_8019A518:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C42552C\n\t.word 0x8C635528\n\t.word 0x8C84551C\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C425510\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x08066968\n\t.word 0x00000000\n\t.L8019A578:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L8019A58C:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806696B\n\t.word 0x00451021\n\t.L8019A5A0:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L8019A5AC:\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0x9C */

__asm__(".globl func_8019A5B4\nfunc_8019A5B4:\n\t.word 0x3C03800F\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L8019A5DC:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x08066986\n\t.word 0x3C03801B\n\t.L8019A5FC:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801B\n\t.L8019A618:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0x78 */

__asm__(".globl func_8019A62C\nfunc_8019A62C:\n\t.word 0x3C02801B\n\t.word 0x3C06801B\n\t.word 0x8C455528\n\t.word 0x3C02801B\n\t.word 0x8CC4552C\n\t.word 0x8C425510\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x0806699E\n\t.word 0xA4A20000\n\t.L8019A66C:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L8019A678:\n\t.word 0x8CC2552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC2552C"); /* 0x60 */

extern s32 D_801B552C;

void func_8019A68C(void) {
    D_801B552C += 4;
}

extern s32 D_801B552C;

void func_8019A6A4(void) {
    D_801B552C += 6;
}

__asm__(".globl func_8019A6BC\nfunc_8019A6BC:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x080669C2\n\t.word 0x0044102A\n\t.L8019A704:\n\t.word 0x0082102A\n\t.L8019A708:\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x080669D0\n\t.word 0xAC62552C\n\t.L8019A724:\n\t.word 0x3C02801B\n\t.word 0x8C43552C\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC43552C\n\t.L8019A740:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_8019A748\nfunc_8019A748:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C42552C\n\t.word 0x8C63551C\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L8019A784:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801B\n\t.word 0x8C42551C\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L8019A7A4:\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0x74 */

__asm__(".globl func_8019A7BC\nfunc_8019A7BC:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801B\n\t.word 0x08066A1F\n\t.word 0x3C04801B\n\t.L8019A800:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801B\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08066A2E\n\t.word 0xAC62552C\n\t.L8019A82C:\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x08066A19\n\t.word 0x00000000\n\t.L8019A84C:\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L8019A864:\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08066A2E\n\t.word 0xAE02552C\n\t.L8019A878:\n\t.word 0x3C04801B\n\t.L8019A87C:\n\t.word 0x8C82552C\n\t.word 0x8C635514\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C82552C\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C82552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC82552C\n\t.L8019A8B8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019A8CC\nfunc_8019A8CC:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C42552C\n\t.word 0x8C635528\n\t.word 0x8C84551C\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C425510\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x08066A4B\n\t.word 0x00451024\n\t.L8019A920:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L8019A92C:\n\t.word 0xAC62007C\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0x7C */

void func_8019A948(void) {
}

extern s32 D_801B552C;
extern u16 g_battleConfig;
void func_8019A950(void) {
    u16 c = g_battleConfig;
    u8 *p = ((u8 *)D_801B552C);
    if (c == *(s16 *)(p + 2)) {
        ((u8 *)D_801B552C) = p + *(s16 *)(p + 4);
    } else {
        ((u8 *)D_801B552C) = p + 6;
    }
}

extern u8 D_800EF738;
extern s32 D_801B552C;
void func_8019A988(void) {
    u8 c = D_800EF738;
    u8 *p = ((u8 *)D_801B552C);
    if (c == *(s16 *)(p + 2)) {
        ((u8 *)D_801B552C) = p + *(s16 *)(p + 4);
    } else {
        ((u8 *)D_801B552C) = p + 6;
    }
}

__asm__(".globl func_8019A9C0\nfunc_8019A9C0:\n\t.word 0x3C0E801B\n\t.word 0x8DCE5510\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801B\n\t.word 0x8DAD552C\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801A\n\t.word 0x2463AA08\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8019AA20\n\t.word 0x8019AA30\n\t.word 0x8019AA44\n\t.word 0x8019AA60\n\t.word 0x8019AA7C\n\t.word 0x8019AAAC\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x08066AB0\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x08066AB0\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x08066AB0\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x08066AB0\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L8019AA88:\n\t.word 0x3C04801B\n\t.word 0x8C845528\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x08066AB0\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x08066AA2\n\t.word 0x00000000\n\t.L8019AAC0:\n\t.word 0x3C01801B\n\t.word 0xAC2D552C\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019AAD0\nfunc_8019AAD0:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C465528\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x8C63552C\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801A\n\t.word 0x2442104C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801B\n\t.word 0x08066AEE\n\t.word 0x3C03801B\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801B\n\t.word 0x08066AF5\n\t.word 0x3C03801B\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801B\n\t.word 0x08066AE6\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801B\n\t.word 0x08066AEB\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00A42824\n\t.word 0x08066AF4\n\t.word 0xA445004A\n\t.L8019AB8C:\n\t.word 0x00A42825\n\t.word 0x08066AF4\n\t.word 0xA4C5004A\n\t.L8019AB98:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x08066AF8\n\t.word 0x00451021\n\t.L8019ABAC:\n\t.word 0x8C62552C\n\t.word 0x08066AF8\n\t.word 0x24420006\n\t.L8019ABB8:\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x08066AF9\n\t.word 0xA462003E\n\t.L8019ABD0:\n\t.word 0x3C03801B\n\t.L8019ABD4:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019ABE0:\n\t.word 0xAC62552C\n\t.L8019ABE4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_8019ABEC\nfunc_8019ABEC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E03552C\n\t.word 0x00000000\n\t.word 0x94630004\n\t.word 0x00000000\n\t.word 0x30653FFF\n\t.word 0x3C03801B\n\t.word 0x8C635510\n\t.word 0x9444004A\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400005\n\t.word 0x00A42824\n\t.word 0x14A00006\n\t.word 0x3C03801B\n\t.word 0x08066B1D\n\t.word 0x3C03801B\n\t.L8019AC50:\n\t.word 0x14A00008\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.L8019AC5C:\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x08066B21\n\t.word 0xA462003E\n\t.L8019AC74:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62552C\n\t.L8019AC84:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

extern s32 D_801B552C;

void func_8019AC98(void) {
    D_801B552C += 4;
}

__asm__(".globl func_8019ACB0\nfunc_8019ACB0:\n\t.word 0x3C06801B\n\t.word 0x3C02801B\n\t.word 0x8CC4552C\n\t.word 0x8C455528\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801B\n\t.word 0x8C435510\n\t.word 0x94A200C8\n\t.word 0x08066B3F\n\t.word 0xA462003E\n\t.L8019ACF8:\n\t.word 0xACC2552C\n\t.L8019ACFC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_8019AD04\nfunc_8019AD04:\n\t.word 0x3C06801B\n\t.word 0x3C02801B\n\t.word 0x8CC4552C\n\t.word 0x8C455528\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801B\n\t.word 0x8C435510\n\t.word 0x94A200C8\n\t.word 0x08066B54\n\t.word 0xA462003E\n\t.L8019AD4C:\n\t.word 0xACC2552C\n\t.L8019AD50:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_8019AD58\nfunc_8019AD58:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E22552C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x00501021\n\t.word 0x8C645528\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801B\n\t.word 0x8C435510\n\t.word 0x948200C8\n\t.word 0x08066B72\n\t.word 0xA462003E\n\t.L8019ADB8:\n\t.word 0x8E22552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE22552C\n\t.L8019ADC8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019ADE0\nfunc_8019ADE0:\n\t.word 0x3C02801B\n\t.word 0x3C06801B\n\t.word 0x8CC4552C\n\t.word 0x8C425528\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801B\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x08066B91\n\t.word 0xACC2552C\n\t.L8019AE30:\n\t.word 0x3C03801B\n\t.L8019AE34:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC62552C\n\t.L8019AE44:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_8019AE4C\nfunc_8019AE4C:\n\t.word 0x3C06801B\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x8CC3552C\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x00000000\n\t.word 0x9462004C\n\t.word 0x00052827\n\t.word 0x00451024\n\t.word 0xA462004C\n\t.L8019AE88:\n\t.word 0x3C02801B\n\t.word 0x8C445528\n\t.word 0x8CC2552C\n\t.word 0x9483004C\n\t.word 0x24420004\n\t.word 0xACC2552C\n\t.word 0x00651825\n\t.word 0x03E00008\n\t.word 0xA483004C"); /* 0x60 */

void func_8019AEAC(void) {
}

extern s32 D_801B552C;

void func_8019AEB4(void) {
    D_801B552C += 2;
}

__asm__(".globl func_8019AECC\nfunc_8019AECC:\n\t.word 0x3C028008\n\t.word 0x94432C08\n\t.word 0x2402003F\n\t.word 0x14620044\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620027\n\t.word 0x3C02801B\n\t.word 0x08066BFF\n\t.word 0x00000000\n\t.L8019AF10:\n\t.word 0x3C06801B\n\t.word 0x8CC4551C\n\t.word 0x00000000\n\t.word 0x80820048\n\t.word 0x24050003\n\t.word 0x14450004\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x08066BFA\n\t.word 0xA040647C\n\t.L8019AF38:\n\t.word 0x24020001\n\t.word 0xA062647C\n\t.word 0x24020004\n\t.word 0xA0820041\n\t.word 0x8CC2551C\n\t.word 0x00000000\n\t.word 0xA045004B\n\t.word 0x3C05800F\n\t.word 0x8CC2551C\n\t.word 0x24A4F4A4\n\t.word 0x8C430084\n\t.word 0x9482001C\n\t.word 0x24630018\n\t.word 0xA4620000\n\t.word 0x9482001E\n\t.word 0x00000000\n\t.word 0xA4620002\n\t.word 0x94820020\n\t.word 0x00000000\n\t.word 0xA4620004\n\t.word 0x8CC3551C\n\t.word 0x94A2F4A4\n\t.word 0x00000000\n\t.word 0xA4620054\n\t.word 0x08066BFA\n\t.word 0xAC64006C\n\t.L8019AFA0:\n\t.word 0x8042647C\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x9043001B\n\t.word 0x24020003\n\t.word 0x1462000A\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C43552C\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x08066BFF\n\t.word 0xAC43552C\n\t.L8019AFE8:\n\t.word 0x3C03801B\n\t.L8019AFEC:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.L8019AFFC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_8019B004\nfunc_8019B004:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0x8C835528\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C825528\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_8019B078\nfunc_8019B078:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L8019B094:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801A\n\t.word 0x90440018\n\t.word 0x246312CC\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064F61\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62552C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_8019B0F8\nfunc_8019B0F8:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801A\n\t.word 0x2442162C\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x9070FFF6\n\t.word 0x8C44550C\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801A\n\t.word 0x2442163C\n\t.word 0x0202A821\n\t.word 0x3C02801B\n\t.word 0x8C46552C\n\t.word 0x3C02801B\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C425528\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L8019B1D4:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019B1E8:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x08066C87\n\t.word 0xAC620000\n\t.L8019B214:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L8019B21C:\n\t.word 0x26B50002\n\t.L8019B220:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x08066D2D\n\t.word 0x3C02801B\n\t.L8019B23C:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x08066C98\n\t.word 0x02C28007\n\t.L8019B254:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L8019B260:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019B270:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x08066CA4\n\t.word 0xAC700000\n\t.L8019B28C:\n\t.word 0xA4700000\n\t.L8019B290:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x08066D2C\n\t.word 0x26B50002\n\t.L8019B2AC:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L8019B2C0:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08066CC2\n\t.word 0xAC820000\n\t.L8019B2F8:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L8019B308:\n\t.word 0x26B50002\n\t.L8019B30C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x08066D2D\n\t.word 0x3C02801B\n\t.L8019B328:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L8019B334:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x08066CE1\n\t.word 0xAE420000\n\t.L8019B374:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019B384:\n\t.word 0x26B50002\n\t.L8019B388:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x08066D2D\n\t.word 0x3C02801B\n\t.L8019B3A4:\n\t.word 0x84C40002\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x08066CF1\n\t.word 0x02D08007\n\t.L8019B3C0:\n\t.word 0x02D08004\n\t.L8019B3C4:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019B3D4:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x08066D03\n\t.word 0xAC620000\n\t.L8019B3FC:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L8019B40C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L8019B420:\n\t.word 0x08066D2C\n\t.word 0x26B50002\n\t.L8019B428:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L8019B430:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L8019B45C:\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08066D26\n\t.word 0xAE420000\n\t.L8019B488:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019B498:\n\t.word 0x26B50004\n\t.L8019B49C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L8019B4B0:\n\t.word 0x3C02801B\n\t.L8019B4B4:\n\t.word 0x8C43550C\n\t.word 0x3C02801B\n\t.word 0xAC55552C\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064F61\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019B508:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C06728D\n\t.word 0x00000000\n\t.L8019B518:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_8019B54C\nfunc_8019B54C:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801B\n\t.word 0x3C03801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8D065528\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C63551C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E03552C\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L8019B5A8:\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D035528\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E02552C\n\t.L8019B5D8:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D035528\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L8019B600:\n\t.word 0x8D035528\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801A\n\t.word 0x8C4212D0\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE02552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019B644\nfunc_8019B644:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C445528\n\t.word 0x3C03801B\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C63551C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C064F61\n\t.word 0xAC820058\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62552C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_8019B6C4\nfunc_8019B6C4:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C445528\n\t.word 0x8C63551C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801A\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064F61\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC62552C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

extern u8 *D_801B5528;
extern s32 D_801B552C;
extern void func_8019CA34(void);
void func_8019B764(void) {
    s32 *p = (s32 *)(D_801B5528 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) {
        *p++ = 0;
    }
    func_8019CA34();
    D_801B552C += 2;
}


__asm__(".globl func_8019B7B4\nfunc_8019B7B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E07552C\n\t.word 0x8C665528\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40004\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B800:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B818:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B844:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B85C:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B888:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B8A0:\n\t.word 0x00002012\n\t.word 0x24E70006\n\t.word 0xAE07552C\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019B8C4\nfunc_8019B8C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0xAFBF0014\n\t.word 0x94440014\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C08801B\n\t.word 0x8D07552C\n\t.word 0x8E065528\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40002\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B910:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B928:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B954:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B96C:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B998:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B9B0:\n\t.word 0x00002012\n\t.word 0x24E70004\n\t.word 0xAD07552C\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019B9D4\nfunc_8019B9D4:\n\t.word 0x3C02801B\n\t.word 0x8C455528\n\t.word 0x3C03801B\n\t.word 0x90A2001B\n\t.word 0x8C63551C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801B\n\t.word 0x94820000\n\t.word 0x8C665510\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801B\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x08066E9F\n\t.word 0xA4820010\n\t.L8019BA40:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L8019BA78:\n\t.word 0x3C03801B\n\t.L8019BA7C:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0xBC */

__asm__(".globl func_8019BA90\nfunc_8019BA90:\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x8CA35528\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x18800016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801A\n\t.word 0x8CA25528\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08066EC7\n\t.word 0x3C03801B\n\t.L8019BB10:\n\t.word 0x0C064F61\n\t.word 0x00000000\n\t.L8019BB18:\n\t.word 0x3C03801B\n\t.L8019BB1C:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62552C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019BB38\nfunc_8019BB38:\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x8CA35528\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x04810016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801A\n\t.word 0x8CA25528\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08066EF1\n\t.word 0x3C03801B\n\t.L8019BBB8:\n\t.word 0x0C064F61\n\t.word 0x00000000\n\t.L8019BBC0:\n\t.word 0x3C03801B\n\t.L8019BBC4:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC62552C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019BBE0\nfunc_8019BBE0:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0x8C835528\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C825528\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064F61\n\t.word 0x00000000\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_8019BC74(void) {
}

__asm__(".globl func_8019BC7C\nfunc_8019BC7C:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0x8CA35528\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA25528\n\t.word 0xA46400B0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_8019BCF4(void) {
}

void func_8019BCFC(void) {
}

extern u8 *D_801B5528;
extern s32 D_801B552C;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_8019BD04(void) {
    S *p=(S*)D_801B5528;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801B552C+=0x2;
}

__asm__(".globl func_8019BD4C\nfunc_8019BD4C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E22552C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E23552C\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00408021\n\t.word 0x3C05801B\n\t.word 0x8CA45528\n\t.word 0x92030018\n\t.word 0x00000000\n\t.word 0xA0830018\n\t.word 0x8E08005C\n\t.word 0x8C43005C\n\t.word 0x8E060060\n\t.word 0x8E070064\n\t.word 0x8CA55528\n\t.word 0x00681823\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x8E24552C\n\t.word 0x00681821\n\t.word 0xACA3005C\n\t.word 0x8C430060\n\t.word 0x24840006\n\t.word 0x00661823\n\t.word 0xAE24552C\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x00661821\n\t.word 0xACA30060\n\t.word 0x8C420064\n\t.word 0x90A80018\n\t.word 0x00471023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00471021\n\t.word 0x3C03801A\n\t.word 0x246312CC\n\t.word 0xACA20064\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019BE44\nfunc_8019BE44:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C635510\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x24650050\n\t.word 0x08066FA9\n\t.word 0x24430050\n\t.L8019BE94:\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L8019BEA4:\n\t.word 0x24070001\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L8019BEB8:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L8019BED4:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C064F61\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801A\n\t.word 0x90440018\n\t.word 0x246312CC\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC62552C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

__asm__(".globl func_8019BF40\nfunc_8019BF40:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0xAFBF0014\n\t.word 0x84440004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x2444008C\n\t.word 0x24060001\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8E03552C\n\t.word 0x24450050\n\t.word 0x84670002\n\t.L8019BF80:\n\t.word 0x00001821\n\t.L8019BF84:\n\t.word 0x00E61024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACA20000\n\t.L8019BFA0:\n\t.word 0x00063040\n\t.word 0x24A50004\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x25080001\n\t.word 0x29020002\n\t.word 0x1440FFEF\n\t.word 0x24840002\n\t.word 0x0C064F61\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801A\n\t.word 0x90470018\n\t.word 0x246312CC\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_8019C024(void) {
}

void func_8019C02C(void) {
}

__asm__(".globl func_8019C034\nfunc_8019C034:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8EA25528\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801B\n\t.word 0x8C43551C\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E62552C\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C0649E5\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x8E62552C\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801B\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019C0F4:\n\t.word 0x00033C03\n\t.word 0x8E82550C\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA35528\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L8019C13C:\n\t.word 0x8E83550C\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA45528\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E62552C\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE62552C\n\t.word 0x00071400\n\t.word 0x0806706D\n\t.word 0xAC820060\n\t.L8019C174:\n\t.word 0x8C43550C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA45528\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E62552C\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE62552C\n\t.word 0xAC830064\n\t.L8019C1B4:\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_8019C208\nfunc_8019C208:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C82551C\n\t.word 0x8C63552C\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L8019C258:\n\t.word 0x8E83551C\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C0649E5\n\t.word 0x24E70040\n\t.word 0x3C02801B\n\t.word 0x8C44550C\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E82551C\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L8019C2C0:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801B\n\t.word 0x8C42551C\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C300:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C318:\n\t.word 0x00008812\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L8019C330:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C348:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C360:\n\t.word 0x00009812\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L8019C378:\n\t.word 0x10400011\n\t.word 0x3C02801B\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C390:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C3A8:\n\t.word 0x00009012\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801B\n\t.L8019C3C0:\n\t.word 0x8C425528\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_8019C424(void) {
    extern s32 D_801B552C;
    extern u8 *D_801B5528;
    s32 p = D_801B552C;
    u16 v = *(u16*)(p+2);
    s32 t = v << 16;
    s32 delta = (((u32)t >> 15) & 0x1E) + 4;
    D_801B5528[0x18] = (s8)(t >> 24);
    { s32 p2=D_801B552C; u8 *q2=D_801B5528; *(u32*)(q2+0xA0)=p2+4; D_801B552C=p2+delta; }
}

__asm__(".globl func_8019C46C\nfunc_8019C46C:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C63551C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C835510\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C0649E5\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L8019C4FC:\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x00809021\n\t.L8019C508:\n\t.word 0x3C02801B\n\t.L8019C50C:\n\t.word 0x8C42552C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L8019C538:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L8019C548:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064F61\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_8019C5BC\nfunc_8019C5BC:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x8C635510\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C064477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801A\n\t.word 0x24551654\n\t.word 0x3C02801B\n\t.word 0x3C03801A\n\t.word 0x8C425528\n\t.word 0x2474164C\n\t.word 0x24520050\n\t.L8019C61C:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L8019C660:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064F61\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

__asm__(".globl func_8019C6E0\nfunc_8019C6E0:\n\t.word 0x27BDFFD8\n\t.word 0x24041000\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C06459D\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E03552C\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C06459D\n\t.word 0x00409021\n\t.word 0x8E03552C\n\t.word 0x00000000\n\t.word 0x84630002\n\t.word 0x02402021\n\t.word 0x0C00FB8D\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x3C11801B\n\t.word 0x8E255528\n\t.word 0x8E04552C\n\t.word 0x8CA20064\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xACA20064\n\t.word 0x84840008\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x8E03552C\n\t.word 0x00000000\n\t.word 0x84630006\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x8E02552C\n\t.word 0x8E245528\n\t.word 0x2442000A\n\t.word 0xAE02552C\n\t.word 0x8C82005C\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_8019C7C0\nfunc_8019C7C0:\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.word 0x8C425528\n\t.word 0x3C04801B\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801B\n\t.word 0x8C43552C\n\t.word 0x8C825510\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L8019C7F4:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C828:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C840:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L8019C84C:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0xB4 */

void func_8019C874(void) {
}

__asm__(".globl func_8019C87C\nfunc_8019C87C:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C425510\n\t.word 0x8E23552C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806723B\n\t.word 0xAE22552C\n\t.L8019C8D0:\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E23552C\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE23552C\n\t.L8019C8EC:\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x3C0A801B\n\t.word 0x8C435528\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L8019C910:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D43552C\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C95C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C974:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD43552C\n\t.word 0x0806727A\n\t.word 0x000421C3\n\t.L8019C988:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C9C4:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C9DC:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L8019C9E8:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L8019C9F0:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C06728D\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_8019CA34\nfunc_8019CA34:\n\t.word 0x3C02801B\n\t.word 0x8C455528\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L8019CA58:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L8019CA6C:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019CA80:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019CA94:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019CAA8:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

__asm__(".globl func_8019CAB0\nfunc_8019CAB0:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L8019CAE0:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x080672CF\n\t.word 0x3C03801B\n\t.L8019CB08:\n\t.word 0x3C05801B\n\t.word 0x3C04801B\n\t.word 0x8C42552C\n\t.word 0x8CA55528\n\t.word 0x84430004\n\t.word 0x8C84550C\n\t.word 0x00621821\n\t.word 0x00061080\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C067466\n\t.word 0xAC8600F0\n\t.word 0x3C03801B\n\t.L8019CB3C:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC62552C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019CB58\nfunc_8019CB58:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L8019CB88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x080672FC\n\t.word 0x3C03801B\n\t.L8019CBB0:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C42552C\n\t.word 0x3C05801B\n\t.word 0x84430004\n\t.word 0x8CA55528\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801B\n\t.word 0x8C84550C\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C067466\n\t.word 0xAC8600F0\n\t.word 0x3C03801B\n\t.L8019CBF0:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC62552C\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

__asm__(".globl func_8019CC0C\nfunc_8019CC0C:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022382\n\t.word 0x14800006\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x08067314\n\t.word 0xAC400004\n\t.L8019CC40:\n\t.word 0x8C435528\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0xAC400000\n\t.L8019CC50:\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0x5C */

__asm__(".globl func_8019CC68\nfunc_8019CC68:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C82552C\n\t.word 0x8C635528\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC82552C\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_8019CC8C\nfunc_8019CC8C:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C42551C\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24635538\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L8019CCCC:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801B\n\t.word 0x08067333\n\t.word 0x24A50001\n\t.L8019CCE8:\n\t.word 0x8C425514\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L8019CCF4:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x0806733D\n\t.word 0x24E70001\n\t.L8019CD14:\n\t.word 0xA0470000\n\t.word 0x3C02801B\n\t.word 0x8C43552C\n\t.word 0x3C02801B\n\t.word 0x84660002\n\t.word 0x8C44551C\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0643ED\n\t.word 0x00E02021\n\t.word 0x3C04801B\n\t.word 0x8C835528\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C835528\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C825528\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L8019CDD8:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801B\n\t.word 0x8E055528\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801B\n\t.word 0x94A30014\n\t.word 0x8C44551C\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE125528\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801A\n\t.word 0x92460018\n\t.word 0x246312CC\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C064F61\n\t.word 0x00000000\n\t.word 0xAE115528\n\t.word 0x3C02801B\n\t.L8019CE64:\n\t.word 0x3C04801B\n\t.word 0x8C43550C\n\t.word 0x8C82552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC82552C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_8019CE9C(void) {
    extern void func_8019CC8C(void);
    register u8 *dst asm("a1");
    register u16 v asm("v1");

    func_8019CC8C();
    dst = *(u8 **)((u8 *)D_801B550C + 0xFC);
    v = *(u16 *)((u8 *)D_801B552C + 0);
    D_801B552C += 2;
    *(u16 *)(dst + 0x12) = v;
}

__asm__(".globl func_8019CEDC\nfunc_8019CEDC:\n\t.word 0x3C03801B\n\t.word 0x8C62551C\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80500041\n\t.word 0x00000000\n\t.word 0x1A000012\n\t.word 0x00008821\n\t.word 0x3C14801B\n\t.word 0x00609821\n\t.word 0x3C12801B\n\t.L8019CF1C:\n\t.word 0x0C067323\n\t.word 0x2610FFFF\n\t.word 0x8E62551C\n\t.word 0x8E83550C\n\t.word 0x00511021\n\t.word 0x8C6300FC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8E42552C\n\t.word 0x26310001\n\t.word 0x2442FFFC\n\t.word 0x1E00FFF3\n\t.word 0xAE42552C\n\t.L8019CF54:\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

void func_8019CF8C(void) {
    extern u8 *D_801B550C;
    extern void func_8019CC8C(void);
    u8 *p, *q;
    func_8019CC8C();
    p = *(u8 **)(D_801B550C + 0xFC);
    q = p - 0x100;
    *(u16 *)(p + 0x14) = *(u16 *)(q + 0x12);
    *(u16 *)(p + 0x16) = *(u16 *)(q + 0x14);
}

__asm__(".globl func_8019CFD4\nfunc_8019CFD4:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x10600005\n\t.word 0x24020001\n\t.word 0x10620027\n\t.word 0x3C02801B\n\t.word 0x0806745F\n\t.word 0x00000000\n\t.L8019D014:\n\t.word 0x3C12801B\n\t.word 0x8E425528\n\t.word 0x3C11801B\n\t.word 0x9046001B\n\t.word 0x8E23551C\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x00000000\n\t.word 0x8C85008C\n\t.word 0x00000000\n\t.word 0x10A00016\n\t.word 0x24100001\n\t.word 0xA0660174\n\t.word 0x8E22551C\n\t.word 0x0C02CDBA\n\t.word 0xA050017A\n\t.word 0x3C03800F\n\t.word 0x2465F2D0\n\t.word 0x00452823\n\t.word 0x3C033483\n\t.word 0x34634835\n\t.word 0x00051082\n\t.word 0x00430019\n\t.word 0x8E425528\n\t.word 0x00004010\n\t.word 0x000828C2\n\t.word 0xA045001B\n\t.word 0x8E22551C\n\t.word 0x00000000\n\t.word 0xA0450048\n\t.word 0x8E22551C\n\t.word 0x0806745A\n\t.word 0xA0500041\n\t.L8019D09C:\n\t.word 0x0806745A\n\t.word 0xA060017A\n\t.L8019D0A4:\n\t.word 0x8C425528\n\t.word 0x3C07801B\n\t.word 0x9042001B\n\t.word 0x8CE6551C\n\t.word 0x00021080\n\t.word 0x00461021\n\t.word 0x8C440060\n\t.word 0x00000000\n\t.word 0x8C85008C\n\t.word 0x00000000\n\t.word 0x10A00025\n\t.word 0x00000000\n\t.word 0x90C30041\n\t.word 0x00000000\n\t.word 0x00031600\n\t.word 0x00022E03\n\t.word 0x18A00009\n\t.word 0xA0C3017A\n\t.word 0x00E03021\n\t.L8019D0F0:\n\t.word 0x8CC2551C\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0x90430047\n\t.word 0x24A5FFFF\n\t.word 0x1CA0FFFA\n\t.word 0xA0430173\n\t.L8019D10C:\n\t.word 0x0C02CDBA\n\t.word 0x00000000\n\t.word 0x3C03800F\n\t.word 0x2465F2D0\n\t.word 0x00452823\n\t.word 0x3C033483\n\t.word 0x34634835\n\t.word 0x00051082\n\t.word 0x00430019\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C425528\n\t.word 0x00004010\n\t.word 0x000828C2\n\t.word 0xA045001B\n\t.word 0x8C62551C\n\t.word 0x00000000\n\t.word 0xA0450048\n\t.word 0x8C63551C\n\t.word 0x24020001\n\t.word 0x0806745A\n\t.word 0xA0620041\n\t.L8019D164:\n\t.word 0xA0C0017A\n\t.L8019D168:\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62552C\n\t.L8019D17C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

extern u8 *D_801B550C;
extern u8 *D_801B5528;
void func_8019D198(void) {
    u32 n = *(u32 *)(D_801B550C + 0xF0);
    u8 *p = D_801B5528;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_8019D1C4\nfunc_8019D1C4:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0x8C835528\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E02552C\n\t.word 0x8C845528\n\t.word 0x94420004\n\t.word 0x3C03801A\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE02552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_8019D244\nfunc_8019D244:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8E62552C\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x8E425528\n\t.word 0x00000000\n\t.word 0xA0500018\n\t.word 0x8E62552C\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x8E425528\n\t.word 0x0C064477\n\t.word 0xA44400B0\n\t.word 0x00408821\n\t.word 0x24020003\n\t.word 0x16020016\n\t.word 0x00000000\n\t.word 0x86240094\n\t.word 0x8E425528\n\t.word 0x86250098\n\t.word 0x84460094\n\t.word 0x84470098\n\t.word 0x0C0649CC\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E445528\n\t.word 0x8C63550C\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x8C6200FC\n\t.word 0x84830096\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x00101400\n\t.word 0xAC820060\n\t.L8019D2F4:\n\t.word 0x8E425528\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE62552C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

void func_8019D34C(void) {
}

__asm__(".globl func_8019D354\nfunc_8019D354:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064755\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x24020001\n\t.word 0xA062001E\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

extern u8 *D_801B5528;
extern void func_8019D354(void);
void func_8019D3A8(void) {
    func_8019D354();
    D_801B5528[0x1C] = 0x16;
}

extern void func_8019D354(void);
extern u8 *D_801B5528;
extern s32 D_801B552C;
void func_8019D3D4(void) {
    func_8019D354();
    D_801B5528[0x1E] = 0x2;
    { s32 p2=D_801B552C; u8 *p1=D_801B5528; s32 t=*(s16*)p2; D_801B552C=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801B5510;
extern u8 * D_801B5528;
void func_8019D41C(void) {
    func_8019D354();
    *(u8 *)(D_801B5528 + 0x1E) = *(u16 *)(D_801B5510 + 0x4A) >> 12;
}

extern u8 *D_801B5528;
extern void func_8019D354(void);
void func_8019D454(void) {
    func_8019D354();
    D_801B5528[0x1E] = 0x9;
}

extern u8 *D_801B5528;
extern void func_8019D354(void);
void func_8019D480(void) {
    func_8019D354();
    D_801B5528[0x1C] = 0x5;
}

extern u8 *D_801B5528;
extern void func_8019D354(void);
void func_8019D4AC(void) {
    func_8019D354();
    D_801B5528[0x1C] = 0x6;
}

void func_8019D4D8(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801B5510 + 0x4A);
    b = *(u8 *)((u8 *)D_801B5528 + 0xDE);
    *(u8 *)((u8 *)D_801B5528 + 0xDE) = b & ~(v >> 9);
    D_801B552C += 2;
}

__asm__(".globl func_8019D518\nfunc_8019D518:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022242\n\t.word 0x30820003\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x08067558\n\t.word 0xA04400DE\n\t.L8019D548:\n\t.word 0x8C435528\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0xA06200DE\n\t.L8019D560:\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0x60 */

void func_8019D578(void) {
    extern u8 *D_801B5510;
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    s32 x = *(u16 *)(D_801B5510 + 0x4A) >> 9;
    D_801B5528[0xde] |= x;
    *(u16 *)(D_801B5528 + 0xc0) = *(u16 *)(D_801B552C + 0x2);
    D_801B552C += 0x4;
}

__asm__(".globl func_8019D5BC\nfunc_8019D5BC:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C455528\n\t.word 0x8C82552C\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC82552C\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_8019D5E4\nfunc_8019D5E4:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C455528\n\t.word 0x8C82552C\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC82552C\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801B5510;
extern s32 D_801B552C;
extern void func_801910EC(u8);
void func_8019D60C(void) {
    func_801910EC(D_801B5510[0x42]);
    D_801B552C += 0x2;
}


extern u8 *D_801B5510;
extern s32 D_801B552C;
extern void func_801910EC(u8);
void func_8019D648(void) {
    func_801910EC(D_801B5510[0x42]);
    D_801B552C += 0x2;
}


extern u8 *D_801B5510;
extern s32 D_801B552C;
extern void func_8019114C(s32);
void func_8019D684(void) {
    func_8019114C(D_801B5510[0x42]);
    D_801B552C += 0x2;
}

__asm__(".globl func_8019D6C0\nfunc_8019D6C0:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C82552C\n\t.word 0x8C655528\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC82552C\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_8019D6E4(void) {
}

void func_8019D6EC(void) {
}

void func_8019D6F4(void) {
}

__asm__(".globl func_8019D6FC\nfunc_8019D6FC:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C425528\n\t.word 0x8C84551C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9043001B\n\t.word 0x3C02801B\n\t.word 0x8C455510\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94A2004A\n\t.word 0x8C640060\n\t.word 0x30428000\n\t.word 0x1440000D\n\t.word 0x3C10801B\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA4820000\n\t.word 0x8E025514\n\t.word 0x8CA5004C\n\t.word 0x8C47007C\n\t.word 0x0C02F018\n\t.word 0x24060004\n\t.word 0x8E035514\n\t.word 0x080675E0\n\t.word 0xAC62007C\n\t.L8019D770:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x3042FFDF\n\t.word 0xA4820000\n\t.L8019D780:\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_8019D7A8\nfunc_8019D7A8:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080675FC\n\t.word 0x240500FF\n\t.L8019D7E4:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L8019D7F0:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067606\n\t.word 0x240400FF\n\t.L8019D80C:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019D818:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067610\n\t.word 0x240300FF\n\t.L8019D834:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019D840:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x8C845528\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_8019D888\nfunc_8019D888:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x00062200\n\t.word 0x0806763B\n\t.word 0x00062C00\n\t.L8019D8C8:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC62552C\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L8019D8EC:\n\t.word 0x00C41825\n\t.word 0x3C02801B\n\t.word 0x8C445528\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_8019D914\nfunc_8019D914:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L8019D954:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L8019D970:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L8019D98C:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806766C\n\t.word 0x240700FF\n\t.L8019D9A4:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L8019D9B0:\n\t.word 0x28820100\n\t.L8019D9B4:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067674\n\t.word 0x240400FF\n\t.L8019D9C4:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L8019D9D0:\n\t.word 0x28620100\n\t.L8019D9D4:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806767C\n\t.word 0x240300FF\n\t.L8019D9E4:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019D9F0:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x8C845528\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_8019DA38\nfunc_8019DA38:\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806769B\n\t.word 0x240500FF\n\t.L8019DA60:\n\t.word 0x04A10003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L8019DA6C:\n\t.word 0x3C02801B\n\t.L8019DA70:\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080676A8\n\t.word 0x240400FF\n\t.L8019DA94:\n\t.word 0x04810003\n\t.word 0x3C02801B\n\t.word 0x00002021\n\t.L8019DAA0:\n\t.word 0x3C02801B\n\t.L8019DAA4:\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080676B5\n\t.word 0x240300FF\n\t.L8019DAC8:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019DAD4:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x8C845528\n\t.word 0x24420002\n\t.word 0xAC62552C\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_8019DB14\nfunc_8019DB14:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801B\n\t.word 0x8C445528\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x080676E4\n\t.word 0xAC8200CC\n\t.L8019DB68:\n\t.word 0x3C04FDFF\n\t.word 0x8C435528\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L8019DB90:\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0x94 */

void func_8019DBA8(void) {
    extern s32 D_801B552C;
    extern u8 *D_801B551C, *D_801B5528;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801B552C + 2);
    D_801B552C += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801B551C;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801B5528 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_8019DBF0\nfunc_8019DBF0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E22552C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C064811\n\t.word 0x00108400\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24426478\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C65550C\n\t.word 0x8E26552C\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801B\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C635510\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801B\n\t.word 0x08067746\n\t.word 0x3C03801B\n\t.L8019DCA0:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064880\n\t.word 0x00000000\n\t.word 0x8E22552C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067754\n\t.word 0xAE22552C\n\t.L8019DCE0:\n\t.word 0x3C02801B\n\t.word 0x84C30006\n\t.word 0x8C425528\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064880\n\t.word 0x00000000\n\t.word 0x8E22552C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067754\n\t.word 0xAE22552C\n\t.L8019DD18:\n\t.word 0x8C44550C\n\t.word 0x8C635528\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C064880\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62552C\n\t.L8019DD50:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_8019DD68(void) {
}

void func_8019DD70(void) {
}

__asm__(".globl func_8019DD78\nfunc_8019DD78:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x3C03800E\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x8C683D10\n\t.word 0x00021242\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x0806776F\n\t.word 0x2447008C\n\t.L8019DDB0:\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x24470094\n\t.L8019DDBC:\n\t.word 0x310600FF\n\t.word 0x24C3FF80\n\t.word 0x3102FF00\n\t.word 0x00023203\n\t.word 0x3C10801B\n\t.word 0x24C5FF80\n\t.word 0x84E20000\n\t.word 0x8E04550C\n\t.word 0x00431021\n\t.word 0x00081C02\n\t.word 0xAC8200F0\n\t.word 0x84E20002\n\t.word 0x306600FF\n\t.word 0x00451021\n\t.word 0xAC8200F4\n\t.word 0x84E20004\n\t.word 0x24C3FF80\n\t.word 0x00431021\n\t.word 0x0C064998\n\t.word 0xAC8200F8\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C63551C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E03550C\n\t.word 0x8C440060\n\t.word 0x8C6200FC\n\t.word 0x3C03801B\n\t.word 0xAC820028\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE8 */

__asm__(".globl func_8019DE60\nfunc_8019DE60:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E035528\n\t.word 0x8E24550C\n\t.word 0xAFBF0018\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAC8200F0\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAC8200F4\n\t.word 0x84620098\n\t.word 0x0C064998\n\t.word 0xAC8200F8\n\t.word 0x8E025528\n\t.word 0x8E23550C\n\t.word 0x8442008C\n\t.word 0x8C6500FC\n\t.word 0x00022100\n\t.word 0x04810003\n\t.word 0x00000000\n\t.word 0x080677B6\n\t.word 0x00002021\n\t.L8019DEC8:\n\t.word 0x28821001\n\t.word 0x14400003\n\t.word 0x24030004\n\t.word 0x24041000\n\t.L8019DED8:\n\t.word 0x24030004\n\t.L8019DEDC:\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24420028\n\t.L8019DEE8:\n\t.word 0xA444FFDA\n\t.word 0xAC450000\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFC\n\t.word 0x2442002C\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62552C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_8019DF28\nfunc_8019DF28:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E05552C\n\t.word 0x3C03801B\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C645528\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801B\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x24666478\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C064462\n\t.word 0x2404001D\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE02552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_8019DFB4(void) {
}

__asm__(".globl func_8019DFBC\nfunc_8019DFBC:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x24646478\n\t.word 0x8C42552C\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L8019DFEC:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC62552C"); /* 0x6C */

__asm__(".globl func_8019E028\nfunc_8019E028:\n\t.word 0x3C02801B\n\t.word 0x904263F4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E03552C\n\t.word 0x8C425514\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067858\n\t.word 0xAE02552C\n\t.L8019E098:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801B\n\t.word 0x8E05552C\n\t.word 0x8C425514\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801B\n\t.word 0x24634FA8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067858\n\t.word 0xAE02552C\n\t.L8019E0FC:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x8E04552C\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067858\n\t.word 0xAE02552C\n\t.L8019E134:\n\t.word 0x0C067976\n\t.word 0x00000000\n\t.word 0x08067858\n\t.word 0x00000000\n\t.L8019E144:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019E160:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_8019E664();                                  /* extern */

void func_8019E174(void) {
    func_8019E664();
}

__asm__(".globl func_8019E194\nfunc_8019E194:\n\t.word 0x3C02801B\n\t.word 0x904263F4\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C067976\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C067999\n\t.word 0xAC62552C\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L8019E1D8:\n\t.word 0x3C03801B\n\t.L8019E1DC:\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019E1F4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801B552C;

void func_8019E204(void) {
    D_801B552C += 8;
}

extern s32 D_801B552C;

void func_8019E21C(void) {
    D_801B552C += 6;
}

__asm__(".globl func_8019E234\nfunc_8019E234:\n\t.word 0x3C02801B\n\t.word 0x8C425520\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84420030\n\t.word 0x00000000\n\t.word 0x1440002E\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C43552C\n\t.word 0x8C84550C\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA48200D0\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA48200D2\n\t.word 0x94620006\n\t.word 0x3C12801B\n\t.word 0xA48200D4\n\t.word 0x94620008\n\t.word 0x8E435514\n\t.word 0xA48200D6\n\t.word 0x8C700074\n\t.word 0x00000000\n\t.word 0xAE000000\n\t.word 0xAE000004\n\t.word 0x8C620074\n\t.word 0x3C11801B\n\t.word 0x244200EC\n\t.word 0xAE020000\n\t.word 0x8C620074\n\t.word 0x8E235528\n\t.word 0x24045BEC\n\t.word 0xAE04000C\n\t.word 0x244210EC\n\t.word 0xAE020008\n\t.word 0xAC6400C4\n\t.word 0x8E04000C\n\t.word 0x0C064581\n\t.word 0x00000000\n\t.word 0x8E425514\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8E265528\n\t.word 0x02002021\n\t.word 0x24C50094\n\t.word 0x0C0645D6\n\t.word 0x24C6008C\n\t.word 0x3C03801B\n\t.L8019E314:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC62552C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

__asm__(".globl func_8019E340\nfunc_8019E340:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040001C\n\t.word 0x3C045555\n\t.word 0x34845556\n\t.word 0x3C02800F\n\t.word 0x9046F7E8\n\t.word 0x24030050\n\t.word 0x00661823\n\t.word 0x00031840\n\t.word 0x00640018\n\t.word 0x3C050080\n\t.word 0x34A58000\n\t.word 0x3C04801B\n\t.word 0x8C82552C\n\t.word 0x00031FC3\n\t.word 0x24420002\n\t.word 0xAC82552C\n\t.word 0x3C02801B\n\t.word 0x8C445528\n\t.word 0x00003810\n\t.word 0x00E33023\n\t.word 0x2403007F\n\t.word 0x00663023\n\t.word 0x8C8300CC\n\t.word 0x3C020200\n\t.word 0x00621824\n\t.word 0x00C31025\n\t.word 0x00451025\n\t.word 0x0806792F\n\t.word 0xAC8200CC\n\t.L8019E3DC:\n\t.word 0x3C02801B\n\t.word 0x8C425520\n\t.word 0x00000000\n\t.word 0x84420030\n\t.word 0x00000000\n\t.word 0x1440002E\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C43552C\n\t.word 0x8C84550C\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA48200D0\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA48200D2\n\t.word 0x94620006\n\t.word 0x3C12801B\n\t.word 0xA48200D4\n\t.word 0x94620008\n\t.word 0x8E435514\n\t.word 0xA48200D6\n\t.word 0x8C700074\n\t.word 0x24065BEC\n\t.word 0xAE000000\n\t.word 0xAE000004\n\t.word 0x8C620074\n\t.word 0x3C11801B\n\t.word 0x244200EC\n\t.word 0xAE020000\n\t.word 0x8C630074\n\t.word 0x00C01021\n\t.word 0xAE02000C\n\t.word 0x8E225528\n\t.word 0x246310EC\n\t.word 0xAE030008\n\t.word 0xAC4600C4\n\t.word 0x8E04000C\n\t.word 0x0C064581\n\t.word 0x00000000\n\t.word 0x8E425514\n\t.word 0x00000000\n\t.word 0x8C420074\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8E265528\n\t.word 0x02002021\n\t.word 0x24C50094\n\t.word 0x0C064671\n\t.word 0x24C6008C\n\t.word 0x3C03801B\n\t.L8019E4AC:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC62552C\n\t.L8019E4BC:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_8019E4D8\nfunc_8019E4D8:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x2402FFFF\n\t.word 0x12220011\n\t.word 0x3C02801B\n\t.word 0x0C06482C\n\t.word 0x02202021\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8C43550C\n\t.word 0x8E055528\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA4A20092\n\t.word 0x946200F8\n\t.word 0x02202021\n\t.word 0x0C06484A\n\t.word 0xA4A2009E\n\t.word 0x8E035528\n\t.word 0x08067955\n\t.word 0xA462009A\n\t.L8019E540:\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0xA4400092\n\t.word 0xA440009A\n\t.word 0xA440009E\n\t.L8019E554:\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_8019E580(void) {
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801B5528) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801B552C) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801B552C) + 0x4));
    D_801B552C += 6;
    (*(u16 *)((u8 *)((u8 *)D_801B5528) + 0x9A)) = temp_v1;
}

void func_8019E5B0(void) {
}

void func_8019E5B8(void) {
}

void func_8019E5C0(void) {
}

void func_8019E5C8(void) {
}

void func_8019E5D0(void) {
}

__asm__(".globl func_8019E5D8\nfunc_8019E5D8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0647E0\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C0647A3\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801B\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067993\n\t.word 0xAE02552C\n\t.L8019E634:\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019E64C:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_8019E664\nfunc_8019E664:\n\t.word 0x3C02801B\n\t.word 0x904263F4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064811\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C0647A3\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801B\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x080679BB\n\t.word 0xAE02552C\n\t.L8019E6D0:\n\t.word 0x3C03801B\n\t.L8019E6D4:\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x8C635510\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019E6EC:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019E704\nfunc_8019E704:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x8C445528\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801B\n\t.word 0x244356CC\n\t.word 0x8C4256CC\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801B\n\t.word 0xA6000048\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_8019E788\nfunc_8019E788:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C12801B\n\t.word 0x265156B8\n\t.word 0x02202021\n\t.word 0x0C0101A9\n\t.word 0x00408021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x8C445528\n\t.word 0x3C02801B\n\t.word 0x26050014\n\t.word 0x8C46550C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E4256B8\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801B\n\t.word 0xA6020012\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_8019E85C\nfunc_8019E85C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C03801B\n\t.word 0x3C11801B\n\t.word 0x00408021\n\t.word 0x8C635510\n\t.word 0x8E245528\n\t.word 0x9465004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x3C04801B\n\t.word 0x248456B8\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x8E235528\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801B\n\t.word 0xA6020012\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_8019E914\nfunc_8019E914:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x261056B8\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8E445528\n\t.word 0x8C46550C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x8E445528\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x3C03801B\n\t.word 0xA6200012\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_8019E9C8\nfunc_8019E9C8:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C12801B\n\t.word 0x8E43552C\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C0644ED\n\t.word 0x00408821\n\t.word 0x3C14801B\n\t.word 0x02202821\n\t.word 0x00409821\n\t.word 0x3C10801B\n\t.word 0x8E845528\n\t.word 0x261056B8\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02602821\n\t.word 0x8E835528\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x26240014\n\t.word 0xAC820004\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xA6200012\n\t.word 0x8E42552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE42552C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_8019EA9C\nfunc_8019EA9C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x3C11801B\n\t.word 0x8C425510\n\t.word 0x8E245528\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.word 0x8C430004\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E235528\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801B\n\t.word 0xA6020012\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_8019EB7C\nfunc_8019EB7C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x261056B8\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E045528\n\t.word 0x8C46550C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E045528\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801B\n\t.word 0xA6200012\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801B552C;

void func_8019EC0C(void) {
    D_801B552C += 4;
}

__asm__(".globl func_8019EC24\nfunc_8019EC24:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C064477\n\t.word 0x02202021\n\t.word 0x0C0644C9\n\t.word 0x00408021\n\t.word 0x3C03801B\n\t.word 0x8C725528\n\t.word 0xAC705528\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x08067B20\n\t.word 0x244456B8\n\t.L8019EC74:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L8019EC80:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x3C03801B\n\t.word 0xAC725528\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C625528\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L8019ECAC:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x08067B3B\n\t.word 0xA6020012\n\t.L8019ECE8:\n\t.word 0xA6000012\n\t.L8019ECEC:\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62552C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019ED1C\nfunc_8019ED1C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C715528\n\t.word 0x8E04552C\n\t.word 0x00402821\n\t.word 0xAC655528\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x00A28021\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.L8019ED70:\n\t.word 0x3C02801B\n\t.word 0x8C43552C\n\t.word 0x3C02801B\n\t.word 0xAC515528\n\t.word 0x84620006\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x02221021\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x08067B69\n\t.word 0x00402021\n\t.L8019EDA0:\n\t.word 0x00402021\n\t.L8019EDA4:\n\t.word 0x0C064570\n\t.word 0x02002821\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC62552C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_8019EDD8\nfunc_8019EDD8:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C82552C\n\t.word 0x8C635528\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC82552C\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_8019EDFC\nfunc_8019EDFC:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801B\n\t.word 0x8C525528\n\t.word 0x08067B91\n\t.word 0x3C02801B\n\t.L8019EE34:\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801B\n\t.L8019EE44:\n\t.word 0x8C42552C\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801B\n\t.word 0x8C515528\n\t.word 0x08067B9D\n\t.word 0x00000000\n\t.L8019EE68:\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L8019EE74:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C064B21\n\t.word 0x02003021\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x08067BBE\n\t.word 0xAE02001C\n\t.L8019EED4:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L8019EEF8:\n\t.word 0x3C04801B\n\t.word 0x248456B8\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801B\n\t.word 0xA6000012\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC62552C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_8019EF40\nfunc_8019EF40:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0x8EA45528\n\t.word 0x265260F8\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0xAFB10014\n\t.word 0x8E91550C\n\t.word 0x8E62552C\n\t.word 0x26105678\n\t.word 0xAFBF0028\n\t.word 0x2484008C\n\t.word 0x26310020\n\t.word 0x84420002\n\t.word 0x02202821\n\t.word 0x00021140\n\t.word 0x0C0103F9\n\t.word 0x00529021\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26520014\n\t.word 0x02402821\n\t.word 0x8EA45528\n\t.word 0x8E86550C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0xA640FFFE\n\t.word 0x8E62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE62552C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_8019F01C\nfunc_8019F01C:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C13801B\n\t.word 0x3C10801B\n\t.word 0x8E63552C\n\t.word 0x261060F8\n\t.word 0x84630002\n\t.word 0x00408821\n\t.word 0x00031940\n\t.word 0x00708021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8E445528\n\t.word 0x8C46550C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x8E445528\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0xA6200012\n\t.word 0x8E62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE62552C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_8019F0E8(void) {
}

void func_8019F0F0(void) {
}

void func_8019F0F8(void) {
}

__asm__(".globl func_8019F100\nfunc_8019F100:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C03801B\n\t.word 0x24675668\n\t.word 0x8E04552C\n\t.word 0x84635668\n\t.word 0x3C05801B\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA55528\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C064F61\n\t.word 0xACA40058\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE02552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019F188\nfunc_8019F188:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8E62552C\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E515528\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C064477\n\t.word 0xAE425528\n\t.word 0x8E63552C\n\t.word 0x00408021\n\t.word 0x84650004\n\t.word 0x0C064510\n\t.word 0x2604008C\n\t.word 0x0C0101A9\n\t.word 0x00402021\n\t.word 0x26100094\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x3C10801B\n\t.word 0x8E445528\n\t.word 0x8E06550C\n\t.word 0x24840094\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E03550C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22005C\n\t.word 0x8C6200F4\n\t.word 0xAE515528\n\t.word 0x00021400\n\t.word 0xAE220060\n\t.word 0x8C6200F8\n\t.word 0x3C03801A\n\t.word 0x00021400\n\t.word 0xAE220064\n\t.word 0x92220018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E62552C\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE62552C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_8019F2A4\nfunc_8019F2A4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E425510\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C63551C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x08067CCF\n\t.word 0x24510040\n\t.L8019F30C:\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L8019F33C:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC62552C\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x08067CEB\n\t.word 0x0004A900\n\t.L8019F388:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C435528\n\t.word 0x8C82552C\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC82552C\n\t.L8019F3AC:\n\t.word 0x1620002B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C45550C\n\t.word 0x8C626078\n\t.word 0x24706078\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L8019F45C:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C0649E5\n\t.word 0x02203821\n\t.word 0x3C03801B\n\t.word 0x8C635510\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801B\n\t.word 0x16400005\n\t.word 0x3C02801B\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x08067D31\n\t.word 0x00408021\n\t.L8019F4B8:\n\t.word 0x8C425528\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L8019F4C4:\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C43550C\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x08067D7B\n\t.word 0xAE02001C\n\t.L8019F500:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x3C04801B\n\t.word 0x8C4300F0\n\t.word 0x248456B8\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x08067D7B\n\t.word 0xA6000012\n\t.L8019F554:\n\t.word 0x8C44550C\n\t.word 0x3C03801B\n\t.word 0x8C8200F0\n\t.word 0x8C635528\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801A\n\t.word 0x246312CC\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08067D7B\n\t.word 0x00000000\n\t.L8019F5B4:\n\t.word 0x8E425510\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E02552C\n\t.word 0x08067D7A\n\t.word 0x24420008\n\t.L8019F5DC:\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019F5E8:\n\t.word 0xAE02552C\n\t.L8019F5EC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_8019F614(void) {
}

void func_8019F61C(void) {
}

__asm__(".globl func_8019F624\nfunc_8019F624:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E235528\n\t.word 0x8E04552C\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x8E235528\n\t.word 0x24040001\n\t.word 0x0C064462\n\t.word 0xAC6200D8\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02552C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern u8 *D_801B5528;
extern void func_8019F624(void);
void func_8019F6A0(void) {
    func_8019F624();
    D_801B5528[0x1C] = 0x2;
}

    extern s32 D_801B552C;
void func_8019F6CC(void) {
    extern u8 *D_801B5528;
    extern void func_8019F624(void);
    register u16 v asm("v1");
    func_8019F624();
    D_801B5528[0x1C] = 0x9;
    v = *(u16 *)D_801B552C;
    *(u16 *)(D_801B5528 + 0xC2) = v;
    D_801B552C += 2;
}

__asm__(".globl func_8019F714\nfunc_8019F714:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x34A58080\n\t.word 0x8E245528\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801B\n\t.word 0x00431024\n\t.word 0x8E03552C\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x8E235528\n\t.word 0x8E04552C\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE02552C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_8019F7AC\nfunc_8019F7AC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E235528\n\t.word 0x8E04552C\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E245528\n\t.word 0x8C635510\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C064462\n\t.word 0x00042242\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE02552C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019F834\nfunc_8019F834:\n\t.word 0x3C03801B\n\t.word 0x3C05801B\n\t.word 0x8CA2552C\n\t.word 0x8C645528\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA2552C"); /* 0x24 */

__asm__(".globl func_8019F858\nfunc_8019F858:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E64550C\n\t.word 0x8E825528\n\t.word 0x8E43552C\n\t.word 0xAFBF0024\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC820060\n\t.word 0x84640002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C635510\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x30638000\n\t.word 0x1460006F\n\t.word 0xAE825528\n\t.word 0x8C5000BC\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C0645BF\n\t.word 0x00408821\n\t.word 0x86040004\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x8E030014\n\t.word 0x00000000\n\t.word 0x00708021\n\t.word 0x8E43552C\n\t.word 0x8C440014\n\t.word 0x84630004\n\t.word 0x00822021\n\t.word 0x000338C0\n\t.word 0x02078021\n\t.word 0x00872021\n\t.word 0x84830000\n\t.word 0x86050000\n\t.word 0x86220094\n\t.word 0x00653823\n\t.word 0x00E20018\n\t.word 0x8E66550C\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019F938:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xACC200E0\n\t.word 0x84830002\n\t.word 0x86050002\n\t.word 0x86220096\n\t.word 0x00653823\n\t.word 0x00E20018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019F968:\n\t.word 0x00021203\n\t.word 0x00451021\n\t.word 0xACC200E4\n\t.word 0x84830004\n\t.word 0x86040004\n\t.word 0x86220098\n\t.word 0x00643823\n\t.word 0x00E20018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019F998:\n\t.word 0x00021203\n\t.word 0x8E885528\n\t.word 0x00441021\n\t.word 0xACC200E8\n\t.word 0x8502008C\n\t.word 0x8CC300E0\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019F9C8:\n\t.word 0x00021303\n\t.word 0xACC200E0\n\t.word 0x8502008E\n\t.word 0x8CC300E4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019F9F0:\n\t.word 0x00021303\n\t.word 0xACC200E4\n\t.word 0x85020090\n\t.word 0x8CC300E8\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x24420FFF\n\t.L8019FA18:\n\t.word 0x00021303\n\t.word 0xACC200E8\n\t.word 0x9504009C\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0x8E65550C\n\t.word 0x86230094\n\t.word 0x8E42552C\n\t.word 0x8CA400E0\n\t.word 0x24420006\n\t.word 0xAE42552C\n\t.word 0x86220096\n\t.word 0x00832021\n\t.word 0x00043C00\n\t.word 0x8CA300E4\n\t.word 0x86240098\n\t.word 0x00621821\n\t.word 0x8CA200E8\n\t.word 0x00032C00\n\t.word 0x00441021\n\t.word 0x08067EDE\n\t.word 0x00022400\n\t.L8019FA74:\n\t.word 0x9444009C\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E43552C\n\t.word 0x00408821\n\t.word 0x84650006\n\t.word 0x0C064510\n\t.word 0x2624008C\n\t.word 0x8E855528\n\t.word 0x00408021\n\t.word 0x84A2008C\n\t.word 0x8E63550C\n\t.word 0x00021100\n\t.word 0xAC620080\n\t.word 0x84A2008E\n\t.word 0x02002021\n\t.word 0x00021100\n\t.word 0xAC620084\n\t.word 0x84A20090\n\t.word 0x24650080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAC620088\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0xAE02001C\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26050014\n\t.word 0x8E845528\n\t.word 0x8E66550C\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C60080\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E66550C\n\t.word 0x8E825528\n\t.word 0x8E43552C\n\t.word 0x24C500F0\n\t.word 0x24C600FC\n\t.word 0x8C4400D8\n\t.word 0x84620004\n\t.word 0x8C830014\n\t.word 0x000238C0\n\t.word 0x00648021\n\t.word 0x0C01039D\n\t.word 0x02072021\n\t.word 0x8E63550C\n\t.word 0x8E42552C\n\t.word 0x8C6400F0\n\t.word 0x24420008\n\t.word 0xAE42552C\n\t.word 0x8C6200F4\n\t.word 0x8C6300F8\n\t.word 0x00043C00\n\t.word 0x00022C00\n\t.word 0x00032400\n\t.L8019FB78:\n\t.word 0x3C02801B\n\t.word 0x8C42550C\n\t.word 0x00000000\n\t.word 0x8C420060\n\t.word 0x3C03801B\n\t.word 0xAC625528\n\t.word 0x3C03801A\n\t.word 0xAC47005C\n\t.word 0x90470018\n\t.word 0x246312CC\n\t.word 0xAC450060\n\t.word 0xAC440064\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x38C */

__asm__(".globl func_8019FBE4\nfunc_8019FBE4:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021A42\n\t.word 0x10600005\n\t.word 0x24020002\n\t.word 0x10620015\n\t.word 0x3C02801B\n\t.word 0x08067F30\n\t.word 0x00000000\n\t.L8019FC1C:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C425528\n\t.word 0x3C10801B\n\t.word 0x9042001B\n\t.word 0x8C63551C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E03552C\n\t.word 0x8C440060\n\t.word 0x84650002\n\t.word 0x0C030AAC\n\t.word 0x00000000\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067F30\n\t.word 0xAE02552C\n\t.L8019FC64:\n\t.word 0x8C425528\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C63551C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x2442006C\n\t.word 0x90430006\n\t.word 0x90420007\n\t.word 0x00000000\n\t.word 0x14620006\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x08067F2F\n\t.word 0x00441021\n\t.L8019FCB0:\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019FCBC:\n\t.word 0xAC62552C\n\t.L8019FCC0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_8019FCD4\nfunc_8019FCD4:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x24127FFF\n\t.word 0xAFB10014\n\t.word 0x02408821\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C0645BF\n\t.word 0x02208021\n\t.word 0x24098000\n\t.word 0x01204021\n\t.word 0x01003821\n\t.word 0x00409821\n\t.word 0x8E620014\n\t.word 0x8E660018\n\t.word 0x00000000\n\t.word 0x18C00021\n\t.word 0x00532821\n\t.word 0x24A40004\n\t.L8019FD30:\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0070102A\n\t.word 0x10400002\n\t.word 0x00E3102A\n\t.word 0x00608021\n\t.L8019FD48:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00603821\n\t.L8019FD54:\n\t.word 0x8483FFFE\n\t.word 0x00000000\n\t.word 0x0071102A\n\t.word 0x10400002\n\t.word 0x0103102A\n\t.word 0x00608821\n\t.L8019FD6C:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00604021\n\t.L8019FD78:\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x0072102A\n\t.word 0x10400002\n\t.word 0x0123102A\n\t.word 0x00609021\n\t.L8019FD90:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00604821\n\t.L8019FD9C:\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x1CC0FFE2\n\t.word 0x24A50008\n\t.L8019FDAC:\n\t.word 0x00F01023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x3C03801B\n\t.word 0x8C67552C\n\t.word 0x00021843\n\t.word 0x84E20004\n\t.word 0x02038021\n\t.word 0x02020018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L8019FDE4:\n\t.word 0x3C04801B\n\t.word 0x00032C00\n\t.word 0x01111823\n\t.word 0x000317C2\n\t.word 0x8C865528\n\t.word 0x00621821\n\t.word 0x8CC2005C\n\t.word 0x00031843\n\t.word 0x00451021\n\t.word 0xACC2005C\n\t.word 0x84E20006\n\t.word 0x02238821\n\t.word 0x02220018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L8019FE2C:\n\t.word 0x00032400\n\t.word 0x01321823\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x8CC20060\n\t.word 0x00031843\n\t.word 0x00441021\n\t.word 0xACC20060\n\t.word 0x84E20008\n\t.word 0x02439021\n\t.word 0x02420018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00021A03\n\t.word 0x244200FF\n\t.word 0x00021A03\n\t.L8019FE6C:\n\t.word 0x8CC20064\n\t.word 0x00031C00\n\t.word 0x00431021\n\t.word 0x3C03801A\n\t.word 0xACC20064\n\t.word 0x90C20018\n\t.word 0x246312CC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E620014\n\t.word 0x8E660018\n\t.word 0x00000000\n\t.word 0x18C0000F\n\t.word 0x00532821\n\t.word 0x24A40004\n\t.L8019FEB8:\n\t.word 0x94A20000\n\t.word 0x24C6FFFF\n\t.word 0x00501023\n\t.word 0xA4A20000\n\t.word 0x24A50008\n\t.word 0x9482FFFE\n\t.word 0x94830000\n\t.word 0x00511023\n\t.word 0x00721823\n\t.word 0xA482FFFE\n\t.word 0xA4830000\n\t.word 0x1CC0FFF4\n\t.word 0x24840008\n\t.L8019FEEC:\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC62552C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24C */

__asm__(".globl func_8019FF20\nfunc_8019FF20:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0x8E235528\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C064462\n\t.word 0xAC6200B8\n\t.word 0x8E245528\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E02552C\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE02552C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern u8 *D_801B5528;
extern void func_8019FF20(void);
void func_8019FF88(void) {
    func_8019FF20();
    D_801B5528[0x1C] = 0x3;
}

__asm__(".globl func_8019FFB4\nfunc_8019FFB4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C03801B\n\t.word 0x8E02552C\n\t.word 0x8E245528\n\t.word 0x8C635510\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C064453\n\t.word 0x00000000\n\t.word 0x8E245528\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E02552C\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE02552C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801A002C\nfunc_801A002C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E42552C\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E225528\n\t.word 0x0C064477\n\t.word 0xAC4400B8\n\t.word 0x3C03801B\n\t.word 0x8C635510\n\t.word 0x00000000\n\t.word 0x90640042\n\t.word 0x0C064453\n\t.word 0x00408021\n\t.word 0x8E245528\n\t.word 0x24020004\n\t.word 0xA082001C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C032000\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x8610008E\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x8E235528\n\t.word 0x02002021\n\t.word 0x0C06459D\n\t.word 0xAC6200BC\n\t.word 0x8E235528\n\t.word 0x02002021\n\t.word 0x0C06459D\n\t.word 0xAC6200C0\n\t.word 0x8E43552C\n\t.word 0x8E245528\n\t.word 0x24630004\n\t.word 0xAC8200C4\n\t.word 0xAE43552C\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_801A00F4\nfunc_801A00F4:\n\t.word 0x27BDFFE8\n\t.word 0x3C07801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E04552C\n\t.word 0x8CE55528\n\t.word 0xAFBF0014\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xACA200B8\n\t.word 0x84880004\n\t.word 0x84820006\n\t.word 0x84830008\n\t.word 0x00021200\n\t.word 0x00033400\n\t.word 0x01021025\n\t.word 0x00461025\n\t.word 0xACA200BC\n\t.word 0x3C020200\n\t.word 0x8488000A\n\t.word 0x8CA300CC\n\t.word 0x8486000C\n\t.word 0x8484000E\n\t.word 0x00621824\n\t.word 0x3C023800\n\t.word 0x00621825\n\t.word 0x2402001A\n\t.word 0xA0A2001C\n\t.word 0x00061200\n\t.word 0x00043400\n\t.word 0x01021025\n\t.word 0xACA300CC\n\t.word 0x8CE35528\n\t.word 0x00461025\n\t.word 0xACA200C0\n\t.word 0x3C02801B\n\t.word 0xA0600018\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C064453\n\t.word 0x00000000\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAE02552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801A01C0(void) {
}

void func_801A01C8(void) {
    extern u8 *D_801B5528;
    extern s32 D_801B552C;
    s32 var_v1;

    var_v1 = *(s16 *)(D_801B552C + 2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)(D_801B5528 + 0xE1) = (u8)var_v1;
    D_801B552C += 4;
}

__asm__(".globl func_801A0208\nfunc_801A0208:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E025528\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A0270\nfunc_801A0270:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E025528\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC62552C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A02D8\nfunc_801A02D8:\n\t.word 0x3C05801B\n\t.word 0x8CA4552C\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA2552C"); /* 0x18 */

__asm__(".globl func_801A02F0\nfunc_801A02F0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C435524\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801B\n\t.word 0x8C435514\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801B\n\t.word 0x8C474FAC\n\t.word 0x3C02801B\n\t.word 0x244655B8\n\t.word 0x8CE8001C\n\t.word 0x3C02801B\n\t.word 0x00E82021\n\t.word 0x24475538\n\t.word 0x2408FFFF\n\t.word 0x3C02801B\n\t.word 0xAC640090\n\t.word 0xAC445528\n\t.L801A0350:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801B\n\t.word 0x8CC3551C\n\t.word 0x3C02801B\n\t.word 0xA0405538\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801B\n\t.word 0xAC600040\n\t.word 0x8C445524\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA04063F4\n\t.word 0x3C02801B\n\t.word 0x8C435510\n\t.word 0x240200FF\n\t.word 0xA08263F5\n\t.word 0x3C02801B\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C425514\n\t.word 0x3C03801B\n\t.word 0xA04000A2\n\t.word 0x8CC2551C\n\t.word 0x24675EB8\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801A0404:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C83551C\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C475528\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801A0434:\n\t.word 0xACE00000\n\t.word 0x8C82551C\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801A0454:\n\t.word 0x0C0643ED\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C425528\n\t.word 0x0C0681D4\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D02551C\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801A0490:\n\t.word 0x8D03551C\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x8C635528\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801A02F0();                                  /* extern */
extern s16 *D_801B5524;

void func_801A051C(void) {
    *D_801B5524 = 1;
    func_801A02F0();
}

__asm__(".globl func_801A0548\nfunc_801A0548:\n\t.word 0x3C02801B\n\t.word 0x8C435514\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801B\n\t.word 0x3C11801B\n\t.word 0x8E13552C\n\t.word 0x8E325528\n\t.word 0x24820001\n\t.word 0x0C0680BC\n\t.word 0xA06200D0\n\t.word 0x3C04801B\n\t.word 0x02601021\n\t.word 0xAE13552C\n\t.word 0xAE325528\n\t.word 0x86730002\n\t.word 0x8C835510\n\t.word 0x00531021\n\t.word 0xAE02552C\n\t.word 0xA0600044\n\t.word 0x8C825510\n\t.word 0x0806818E\n\t.word 0xA440003E\n\t.L801A05C8:\n\t.word 0x3C02801B\n\t.word 0x24425538\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801A05D8:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C425524\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801B\n\t.word 0x8C435528\n\t.word 0x3C02801B\n\t.word 0xAC40552C\n\t.word 0x3C02801B\n\t.word 0x8C445510\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801B\n\t.word 0x8C63551C\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801A0638:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A0658\nfunc_801A0658:\n\t.word 0x3C02801B\n\t.word 0x8C43551C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x080681AB\n\t.word 0xA462001A\n\t.L801A0680:\n\t.word 0x0C0681CC\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C435514\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801A06AC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A06BC\nfunc_801A06BC:\n\t.word 0x3C02801B\n\t.word 0x8C435514\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801B\n\t.word 0x8C43552C\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x080681C8\n\t.word 0xAC43552C\n\t.L801A0704:\n\t.word 0x0C0681D4\n\t.word 0xA06200D0\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.L801A0720:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A0730\nfunc_801A0730:\n\t.word 0x3C02801B\n\t.word 0x8C435524\n\t.word 0x3C02801B\n\t.word 0xAC600008\n\t.word 0x8C42551C\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801A0750\nfunc_801A0750:\n\t.word 0x3C02801B\n\t.word 0x8C435514\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801B\n\t.word 0x8C64551C\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C64551C\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C62551C\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801A07B8:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801B\n\t.L801A07EC:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D22551C\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D22551C\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801A0828:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801A0834:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C82551C\n\t.word 0x8C635528\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C82551C\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801A085C\nfunc_801A085C:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801A0884:\n\t.word 0x3C06801B\n\t.word 0x8CC55510\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24425538\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801A08C4:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC45510\n\t.word 0x8C435514\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA25528\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801A08F8:\n\t.word 0x8C445510\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C655528\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x04600016\n\t.word 0xAC43552C\n\t.L801A0920:\n\t.word 0x3C04801B\n\t.word 0x8C835510\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C825510\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801A0958:\n\t.word 0x8C435510\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068221\n\t.word 0xA0620044\n\t.L801A0974:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x08068248\n\t.word 0xA464000C\n\t.L801A09A8:\n\t.word 0x3C11801B\n\t.L801A09AC:\n\t.word 0x3C10801B\n\t.word 0x8E22552C\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E025510\n\t.word 0x2463165C\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E065510\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C455528\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23552C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x08068248\n\t.word 0xAC430000\n\t.L801A0A3C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801B5510;
extern s32 D_801B552C;
void func_801A0A54(void) {
    u8 *p = D_801B5510;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B552C += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801A0A80\nfunc_801A0A80:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E445510\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801B\n\t.word 0x3C10801B\n\t.word 0x8E025528\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06440C\n\t.word 0x02202021\n\t.word 0x0C06443B\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x24665EB8\n\t.word 0x8C44551C\n\t.word 0x3C03801B\n\t.word 0xAC60552C\n\t.word 0x94820018\n\t.word 0x8E435510\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E045528\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E025528\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801A0B28:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x080682D8\n\t.word 0x00000000\n\t.L801A0B4C:\n\t.word 0x080682D8\n\t.word 0xA4C00000\n\t.L801A0B54:\n\t.word 0xAC40552C\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801A0B60:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801A0B7C\nfunc_801A0B7C:\n\t.word 0x3C02801B\n\t.word 0x8C42552C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C635514\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801B\n\t.word 0x0C0682A0\n\t.word 0x00000000\n\t.word 0x080682F4\n\t.word 0x00000000\n\t.L801A0BC4:\n\t.word 0x8C435510\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801A0BD0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A0BE0(void) {
}

__asm__(".globl func_801A0BE8\nfunc_801A0BE8:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806830E\n\t.word 0xAC62552C\n\t.L801A0C1C:\n\t.word 0x3C02801B\n\t.word 0x8C43552C\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC43552C\n\t.L801A0C38:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A0C40\nfunc_801A0C40:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400008\n\t.word 0x3C02801B\n\t.word 0x8C43552C\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x08068324\n\t.word 0xAC43552C\n\t.L801A0C7C:\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC62552C\n\t.L801A0C90:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

extern s32 D_801B552C;

void func_801A0C98(void) {
    D_801B552C += 4;
}

__asm__(".globl func_801A0CB0\nfunc_801A0CB0:\n\t.word 0x3C02801B\n\t.word 0x8C425514\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C62552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08068340\n\t.word 0xAC62552C\n\t.L801A0CE4:\n\t.word 0x3C02801B\n\t.word 0x8C43552C\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC43552C\n\t.L801A0D00:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A0D08\nfunc_801A0D08:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02552C\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0645B3\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C635528\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E02552C\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE02552C\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801A0D68:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A0D7C\nfunc_801A0D7C:\n\t.word 0x3C06801B\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC4552C\n\t.word 0x8C435528\n\t.word 0x8CA2551C\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC4552C\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801A0DCC(void) {
    extern u8 *D_801B550C, *D_801B5528;
    extern s32 D_801B552C;
    extern void func_80191638(void);
    *(u32 *)(D_801B550C + 0xF0) = *(u32 *)(D_801B5528 + 0xC4);
    func_80191638();
    D_801B552C += 2;
}

__asm__(".globl func_801A0E10\nfunc_801A0E10:\n\t.word 0x3C02801B\n\t.word 0x8C425510\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801A0E30:\n\t.word 0x3C06801B\n\t.word 0x8CC55510\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24425538\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801A0E70:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC45510\n\t.word 0x8C435514\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA25528\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801A0EA4:\n\t.word 0x8C445510\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C655528\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x1C600016\n\t.word 0xAC43552C\n\t.L801A0ECC:\n\t.word 0x3C04801B\n\t.word 0x8C835510\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C825510\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801A0F04:\n\t.word 0x8C435510\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806838C\n\t.word 0xA0620044\n\t.L801A0F20:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x080683B3\n\t.word 0xA464000C\n\t.L801A0F54:\n\t.word 0x3C11801B\n\t.L801A0F58:\n\t.word 0x3C10801B\n\t.word 0x8E22552C\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E025510\n\t.word 0x2463165C\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E065510\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C455528\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E23552C\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x080683B3\n\t.word 0xAC430000\n\t.L801A0FE8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801A1000(void) {
    extern s16 * D_801B5514;
    (*(u16 *)((u8 *)((u8 *)D_801B5514) + 0xA0)) = 0x27D;
}
