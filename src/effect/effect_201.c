/**
 * @file effect_201.c
 * @brief Ifrit Summon (Hell Fire)
 */
#include "common.h"

__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0x244202EC\n\t.word 0x3C03801B\n\t.word 0xAC6212F4\n\t.word 0x3C02801B\n\t.word 0x24422FC4\n\t.word 0x02002021\n\t.word 0x246312F4\n\t.word 0x0C064023\n\t.word 0xAC620004\n\t.word 0x0C067DB4\n\t.word 0x3C10801B\n\t.word 0x0C067AFB\n\t.word 0x261012E4\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A512D4\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_8019008C\nfunc_8019008C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C064061\n\t.word 0x00808021\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0xAC5000C0\n\t.word 0x0C064037\n\t.word 0xAC4000BC\n\t.word 0x0C06408D\n\t.word 0x00000000\n\t.word 0x0C064085\n\t.word 0x00000000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

extern s16 *D_801B1860;

void func_801900DC(void) {
    *D_801B1860 = 0x5C00;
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
extern s16 *D_801B1860;

void func_80190120(void) {
    if (*D_801B1860 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_80190234();
}

__asm__(".globl func_80190184\nfunc_80190184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801B\n\t.word 0xAC420100\n\t.word 0xAC621858\n\t.word 0x24420100\n\t.word 0x3C04801A\n\t.word 0x2484FA0C\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801B\n\t.word 0xAC62185C\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801B\n\t.word 0xAC651860\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801B\n\t.word 0xAC661864\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801B\n\t.word 0xAC651868\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801B\n\t.word 0xAC66186C\n\t.word 0xAC440018\n\t.word 0x3C02801B\n\t.word 0x8FBF0010\n\t.word 0xAC441870\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_80190214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_80190234\nfunc_80190234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0643CF\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24461984\n\t.word 0x24040007\n\t.L80190250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801B\n\t.word 0x34634000\n\t.word 0x8C441860\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801B\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C42185C\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801B\n\t.word 0x8C431868\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801B\n\t.word 0x8C4712F4\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801A\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466F730\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62F730\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801B\n\t.word 0xA44319B4\n\t.word 0x244219B4\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801B\n\t.word 0x244219A4\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801B\n\t.word 0xAC450008\n\t.word 0x3C02801B\n\t.word 0x247023C4\n\t.word 0x8C441858\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801903A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801B\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC51860\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801B\n\t.word 0x8C43186C\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L80190488:\n\t.word 0x3C02801B\n\t.word 0x8C431870\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C421870\n\t.word 0x8CC51860\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801B\n\t.word 0xAC431904\n\t.word 0x8C840004\n\t.word 0x3C02801B\n\t.word 0xAC431884\n\t.word 0xA0A000D0\n\t.word 0x8CC31860\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0xA0402740\n\t.word 0x240200FF\n\t.word 0xA0622741\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

__asm__(".globl func_80190500\nfunc_80190500:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x3C10801B\n\t.word 0x8E021860\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040002E\n\t.word 0x240400A0\n\t.word 0x0C010231\n\t.word 0x24050070\n\t.word 0x8E021860\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C010239\n\t.word 0x3C12801B\n\t.word 0x0C012292\n\t.word 0x00002021\n\t.word 0x26522544\n\t.word 0x02402021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x241100E0\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x2644005C\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x3C10801B\n\t.word 0x26102604\n\t.word 0x02002021\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x26040014\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x24020001\n\t.word 0xA2420074\n\t.word 0xA2420018\n\t.word 0x24020008\n\t.word 0xA602001E\n\t.word 0xA602000A\n\t.word 0xA6110022\n\t.word 0xA611000E\n\t.L801905E4:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

s32 func_80190600(void) {
    return 0;
}

__asm__(".globl func_80190608\nfunc_80190608:\n\t.word 0x3C02801B\n\t.word 0x8C431860\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801B\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246319B4\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L80190650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246319B4\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L80190670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x946219B4\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA46219B4\n\t.L8019068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x946219B4\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA46219B4\n\t.L801906A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246319B4\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801906C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246319B4\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801906E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246319A4\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L80190708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246319A4\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L80190728:\n\t.word 0x3C02801B\n\t.L8019072C:\n\t.word 0x8C431860\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x8C6219A4\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC6219A4\n\t.L8019076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x8C6219A4\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC6219A4\n\t.L80190788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246319A4\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801907A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246319A4\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801907C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246319A4\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801907E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246319A4\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L80190808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246319A4\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L80190828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x246319A4\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L80190848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_80190850(void) {
    extern s16 * D_801B1860;
    return (*(u8 *)((u8 *)((u8 *)D_801B1860) + 0x61)) & 1;
}

__asm__(".globl func_80190868\nfunc_80190868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8C42185C\n\t.word 0x8C631860\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E031878\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE021878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801908D8\nfunc_801908D8:\n\t.word 0x3C02801B\n\t.word 0x90422740\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02185C\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0642D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801B\n\t.word 0x8E03185C\n\t.word 0x8C441860\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L8019093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806425E\n\t.word 0xAC621878\n\t.L8019095C:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8C63185C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L80190978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_8019098C\nfunc_8019098C:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8C63185C\n\t.word 0x944200C8\n\t.word 0x08064275\n\t.word 0xA462003E\n\t.L801909C4:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC621878\n\t.L801909D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801909DC(void) {
    extern u8 *D_801B185C;
    extern s32 D_801B1878;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801B185C + 0x4A) >> 9);
    D_801B1878 += 2;
}

__asm__(".globl func_80190A20\nfunc_80190A20:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9445004A\n\t.word 0x00002021\n\t.word 0x00052A43\n\t.word 0x0C004C40\n\t.word 0x30A5000F\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x44 */

void func_80190A64(void) {
}

void func_80190A6C(void) {
}

__asm__(".globl func_80190A74\nfunc_80190A74:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C42185C\n\t.word 0x8C631878\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080642AF\n\t.word 0x3C03801B\n\t.L80190AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801B\n\t.L80190ABC:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_80190AD8\nfunc_80190AD8:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080642CA\n\t.word 0x3C03801B\n\t.L80190B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801B\n\t.L80190B28:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_80190B44\nfunc_80190B44:\n\t.word 0x3C02801B\n\t.word 0x8C461860\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801B\n\t.word 0x246312F4\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080642E9\n\t.word 0x00A22021\n\t.L80190BA0:\n\t.word 0x8CC400B8\n\t.L80190BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_80190BAC\nfunc_80190BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064061\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E031860\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801B\n\t.word 0x8C63185C\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E021860\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801B\n\t.word 0x8C43186C\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L80190C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E031860\n\t.word 0x08064314\n\t.word 0xA0620035\n\t.L80190C44:\n\t.word 0x8E021860\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L80190C50:\n\t.word 0x3C04801B\n\t.word 0x8C83185C\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D185C\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801B\n\t.word 0xADA30038\n\t.word 0xAC4A1A04\n\t.word 0x8D890004\n\t.word 0x244B1A04\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801B\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801B\n\t.word 0xAD63001C\n\t.word 0x244B19C4\n\t.word 0xAC4A19C4\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E041860\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E021860\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801B\n\t.word 0x0C064182\n\t.word 0x00000000\n\t.L80190D98:\n\t.word 0x8E021860\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E021860\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x0C067BCB\n\t.word 0x00000000\n\t.word 0x0C064C87\n\t.word 0x00000000\n\t.word 0x0C067D38\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.L80190DD8:\n\t.word 0x3C02801B\n\t.word 0x8C42186C\n\t.word 0x8C63185C\n\t.word 0xA4400004\n\t.word 0x0C065FFD\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E021860\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C064085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801B\n\t.word 0x8C421870\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_80190E50(void) {
    func_80190214();
}

__asm__(".globl func_80190E70\nfunc_80190E70:\n\t.word 0x3C02801A\n\t.word 0x2443F9E0\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L80190E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0x2443F9E0\n\t.word 0x00002021\n\t.word 0x3C05801B\n\t.L80190EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA21858\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080643BB\n\t.word 0xAC620000\n\t.L80190EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L80190EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_80190EF4\nfunc_80190EF4:\n\t.word 0x3C02801A\n\t.word 0x2444F9E0\n\t.word 0x00002821\n\t.word 0x3C06801B\n\t.L80190F04:\n\t.word 0x8CC21858\n\t.word 0x8C830000\n\t.word 0x8C4200F0\n\t.word 0x00000000\n\t.word 0x14620003\n\t.word 0x00000000\n\t.word 0x080643CD\n\t.word 0xAC800000\n\t.L80190F24:\n\t.word 0x24A50001\n\t.word 0x28A20008\n\t.word 0x1440FFF5\n\t.word 0x24840004\n\t.L80190F34:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_80190F3C\nfunc_80190F3C:\n\t.word 0x3C02801A\n\t.word 0x2442F9E0\n\t.word 0x24030007\n\t.L80190F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_80190F60(void) {
}

void func_80190F68(void) {
}

extern void SystemError(u8 type, s32 errorCode);

void func_80190F70(s32 arg0) {
    extern u8 *D_801B1858;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801B1858)[4]++;
    }
}

__asm__(".globl func_80190FB4\nfunc_80190FB4:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L80190FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801B\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C631870\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801B\n\t.word 0x9463000E\n\t.word 0x8C421868\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_80191030\nfunc_80191030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801B\n\t.word 0x24471884\n\t.L80191040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08064410\n\t.word 0x24A50001\n\t.L80191060:\n\t.word 0x24A80001\n\t.L80191064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08064418\n\t.word 0x01002821\n\t.L80191088:\n\t.word 0x00E51821\n\t.word 0x3C02801B\n\t.word 0x24472204\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0xA0660000\n\t.word 0x8C431860\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801910BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08064439\n\t.word 0xA4400000\n\t.L801910D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801910E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801910EC\nfunc_801910EC:\n\t.word 0x00001821\n\t.word 0x3C02801B\n\t.word 0x24461904\n\t.L801910F8:\n\t.word 0x00C31021\n\t.word 0x90450000\n\t.word 0x240200FF\n\t.word 0x10A2000F\n\t.word 0x30A2007F\n\t.word 0x10440004\n\t.word 0x24650001\n\t.word 0x0806443E\n\t.word 0x24630001\n\t.L8019111C:\n\t.word 0x24650001\n\t.L80191120:\n\t.word 0x00C51021\n\t.word 0x90440000\n\t.word 0x240200FF\n\t.word 0x10820004\n\t.word 0x00C31021\n\t.word 0xA0440000\n\t.word 0x08064447\n\t.word 0x00A01821\n\t.L80191140:\n\t.word 0xA0440000\n\t.L80191144:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

extern u8 D_801B1904[];
void func_8019114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801B1904;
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

__asm__(".globl func_80191188\nfunc_80191188:\n\t.word 0x3C02801B\n\t.word 0x00003021\n\t.word 0x8C421874\n\t.word 0x3C03801B\n\t.word 0xA044001C\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x24631904\n\t.word 0x90470042\n\t.word 0x00662821\n\t.L801911B0:\n\t.word 0x90A40000\n\t.word 0x240200FF\n\t.word 0x10820005\n\t.word 0x3082007F\n\t.word 0x10470004\n\t.word 0x24C60001\n\t.word 0x0806446C\n\t.word 0x00662821\n\t.L801911D0:\n\t.word 0xA0A70000\n\t.L801911D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_801911DC\nfunc_801911DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080644B2\n\t.word 0x3C02801B\n\t.L80191214:\n\t.word 0x14C20007\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080644B2\n\t.word 0x3C02801B\n\t.L80191234:\n\t.word 0x24471884\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L80191248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801B\n\t.word 0x8C431860\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801B\n\t.word 0x94660014\n\t.word 0x080644B3\n\t.word 0x24471884\n\t.L80191298:\n\t.word 0x94660016\n\t.word 0x080644B3\n\t.word 0x24471884\n\t.L801912A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801912C4:\n\t.word 0x3C02801B\n\t.L801912C8:\n\t.word 0x24471884\n\t.L801912CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801912D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801B\n\t.word 0x8C431860\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080644B5\n\t.word 0x00E51021\n\t.L80191310:\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L8019131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_80191324\nfunc_80191324:\n\t.word 0x24040002\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C421874\n\t.word 0x24652204\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L80191340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L80191364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801B\n\t.word 0x2404007E\n\t.L8019138C:\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801913A0:\n\t.word 0x00042100\n\t.word 0x3C02801B\n\t.word 0x24431A04\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801913B4\nfunc_801913B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801B\n\t.word 0x24502204\n\t.word 0x02031021\n\t.L801913D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801913FC:\n\t.word 0x00031900\n\t.word 0x3C02801B\n\t.word 0x24501A04\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L80191420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_80191440\nfunc_80191440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x244523C4\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L80191488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801B\n\t.word 0x8EB01858\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L8019150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L80191520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191560:\n\t.word 0x8EA51858\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08064563\n\t.word 0x3C02801B\n\t.L80191574:\n\t.word 0x3C02801B\n\t.word 0x8C451858\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801B\n\t.L8019158C:\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L80191598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801915C0\nfunc_801915C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801B1860;
u8 * func_80191604(s32 arg0) {
    s32 old = *(s32 *)((u8 *)D_801B1860 + 0x74);
    if (arg0 & 3) {
        arg0 += 4;
        arg0 &= ~3;
    }
    *(s32 *)((u8 *)D_801B1860 + 0x74) = old + arg0;
    return (u8 *)(old);
}

void func_80191638(void) {
    extern s16 * D_801B1860;
    extern u8 * D_801B1858;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801B1860) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801B1858) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801B1860) + 0x74)) = var_v1;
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

__asm__(".globl func_801916FC\nfunc_801916FC:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801B\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x246312F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_80191748(void) {
}

void func_80191750(void) {
}

void func_80191758(void) {
}

void func_80191760(void) {
}

__asm__(".globl func_80191768\nfunc_80191768:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x3C03801B\n\t.word 0x8C4200AC\n\t.word 0x246312F4\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801B\n\t.word 0x8CA3000C\n\t.word 0x8C421858\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801917B8\nfunc_801917B8:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E241874\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0645DA\n\t.word 0x00E02021\n\t.word 0x3C03801B\n\t.word 0x00403821\n\t.word 0x8C651858\n\t.word 0x8E231874\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08064629\n\t.word 0xAC6400D8\n\t.L8019184C:\n\t.word 0x00042202\n\t.word 0x0C0645DA\n\t.word 0x30F000FF\n\t.word 0x3C03801B\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C661858\n\t.word 0x8E241874\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801918A4:\n\t.word 0x0C064462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801B1868;
extern u8 D_801B24C4[];
u8 *func_801918C4(void) {
    u8 *p = D_801B1868;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801B24C4;
    t = t + (v & 0xF) * 8;
    return t;
}

__asm__(".globl func_801918F0\nfunc_801918F0:\n\t.word 0x3C02801B\n\t.word 0x8C461860\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x90C300D2\n\t.word 0x00000000\n\t.word 0x2C62000C\n\t.word 0x14400003\n\t.word 0x24620001\n\t.word 0x0806464A\n\t.word 0x24020001\n\t.L8019191C:\n\t.word 0x0C02EC09\n\t.word 0xA0C200D2\n\t.word 0x00001021\n\t.L80191928:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_80191938\nfunc_80191938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801B\n\t.word 0x3C04801B\n\t.word 0x248424C4\n\t.word 0x8D031868\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D021868\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_80191938(s32, s32, s32);                      /* extern */

void func_801919C4(s32 arg0, s32 arg1) {
    func_80191938(arg0, arg1, 0x100);
}

__asm__(".globl func_801919E4\nfunc_801919E4:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C471860\n\t.word 0x8C661858\n\t.word 0x8CE200A4\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x246312F4\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801B\n\t.word 0x00031C00\n\t.word 0x8C421874\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_80191AA8\nfunc_80191AA8:\n\t.word 0x3C02801B\n\t.word 0x8C461860\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x246312F4\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801B\n\t.word 0x8C451858\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_80191B14\nfunc_80191B14:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x3C07801B\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801B\n\t.word 0x8C481858\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE31874\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801B1860;
s32 func_80191B8C(s32 arg0) {
    u16 *p = (u16 *)((arg0 << 3) + *(u32 *)((u8 *)D_801B1860 + 0x9C));
    return ((p[0] & 0x3F0) >> 4) | ((p[1] & 0x1FF) << 6);
}

__asm__(".globl func_80191BC4\nfunc_80191BC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C064679\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C461858\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L80191C24:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_80191C64\nfunc_80191C64:\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L80191C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L80191CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L80191CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L80191CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L80191CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806473F\n\t.word 0x2404001F\n\t.L80191CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L80191CFC:\n\t.word 0x306203E0\n\t.L80191D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08064749\n\t.word 0x240503E0\n\t.L80191D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L80191D24:\n\t.word 0x30627C00\n\t.L80191D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08064753\n\t.word 0x24067C00\n\t.L80191D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L80191D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L80191D70:\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C064671\n\t.word 0x00000000\n\t.word 0x0806476D\n\t.word 0x00000000\n\t.L80191DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06464E\n\t.word 0x00000000\n\t.L80191DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_80191DC4\nfunc_80191DC4:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L80191E04:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806478A\n\t.word 0x240300FF\n\t.L80191E1C:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L80191E28:\n\t.word 0x3C02801B\n\t.L80191E2C:\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80191E54:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806479D\n\t.word 0x240500FF\n\t.L80191E68:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L80191E74:\n\t.word 0x3C02801B\n\t.L80191E78:\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80191EA0:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647B0\n\t.word 0x240400FF\n\t.L80191EB4:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L80191EC0:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C421858\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_80191EE4\nfunc_80191EE4:\n\t.word 0x3C04801B\n\t.word 0x8C831858\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C831858\n\t.L80191F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L80191F24:\n\t.word 0x8C821858\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L80191F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647E1\n\t.word 0x240300FF\n\t.L80191F78:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L80191F84:\n\t.word 0x3C02801B\n\t.L80191F88:\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80191FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647F4\n\t.word 0x240500FF\n\t.L80191FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L80191FD0:\n\t.word 0x3C02801B\n\t.L80191FD4:\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80191FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064807\n\t.word 0x240400FF\n\t.L80192010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C421858\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_80192040\nfunc_80192040:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801920C4\nfunc_801920C4:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806483E\n\t.word 0x240600FF\n\t.L801920EC:\n\t.word 0x04C10003\n\t.word 0x3C02801B\n\t.word 0x00003021\n\t.L801920F8:\n\t.word 0x3C02801B\n\t.L801920FC:\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806484B\n\t.word 0x240500FF\n\t.L80192120:\n\t.word 0x04A10003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L8019212C:\n\t.word 0x3C02801B\n\t.L80192130:\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064858\n\t.word 0x240300FF\n\t.L80192154:\n\t.word 0x04610003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L80192160:\n\t.word 0x3C02801B\n\t.L80192164:\n\t.word 0x8C441858\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_8019218C(void) {
}

__asm__(".globl func_80192194\nfunc_80192194:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801B\n\t.word 0x02002021\n\t.word 0x8C631858\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801921F8\nfunc_801921F8:\n\t.word 0x3C02801B\n\t.word 0x8C481858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L80192234:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080648A0\n\t.word 0xA50200C4\n\t.L8019227C:\n\t.word 0xA50000C4\n\t.L80192280:\n\t.word 0x00E02021\n\t.word 0x3C10801B\n\t.word 0x8E061858\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E041858\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E041858\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E061858\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E021858\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801922E8\nfunc_801922E8:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801B\n\t.word 0xAFB50024\n\t.word 0x8C551858\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_8019247C\nfunc_8019247C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801B\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C421858\n\t.word 0x8C860008\n\t.word 0x0806493B\n\t.word 0x245100D0\n\t.L801924B4:\n\t.word 0x000717C2\n\t.L801924B8:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801924EC:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801924F8:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L80192510:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L80192528:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_80192628\nfunc_80192628:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00A02021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0x84820000\n\t.word 0x86030000\n\t.word 0x8E261858\n\t.word 0x00431023\n\t.word 0xACC200F0\n\t.word 0x84820002\n\t.word 0x86030002\n\t.word 0x02402821\n\t.word 0x00431023\n\t.word 0xACC200F4\n\t.word 0x84820004\n\t.word 0x86030004\n\t.word 0x24C400F0\n\t.word 0x00431023\n\t.word 0x0C06491F\n\t.word 0xACC200F8\n\t.word 0x02402021\n\t.word 0x86030000\n\t.word 0x8E261858\n\t.word 0x00031823\n\t.word 0xACC300F0\n\t.word 0x86030002\n\t.word 0x24C500F0\n\t.word 0x00031823\n\t.word 0xACC300F4\n\t.word 0x86030004\n\t.word 0x00408021\n\t.word 0x00031823\n\t.word 0xACC300F8\n\t.word 0x0C00FF61\n\t.word 0x24860014\n\t.word 0x02001021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801926E8\nfunc_801926E8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0x86220000\n\t.word 0x86030000\n\t.word 0x8E441858\n\t.word 0x00431023\n\t.word 0xAC8200F0\n\t.word 0x86220002\n\t.word 0x86030002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAC8200F4\n\t.word 0x86220004\n\t.word 0x86030004\n\t.word 0x00C09821\n\t.word 0x00431023\n\t.word 0xAC8200F8\n\t.word 0x86040000\n\t.word 0x86050004\n\t.word 0x86260000\n\t.word 0x86270004\n\t.word 0x0C064865\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0x30430FFF\n\t.word 0x28620800\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8E431858\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200F4\n\t.L80192790:\n\t.word 0x8E421858\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x00031827\n\t.word 0x24630001\n\t.word 0xAC4300F8\n\t.word 0x86040002\n\t.word 0x86050004\n\t.word 0x86260002\n\t.word 0x86270004\n\t.word 0x0C064865\n\t.word 0x00008021\n\t.word 0x00401821\n\t.word 0x28620401\n\t.word 0x14400005\n\t.word 0x3C02801B\n\t.word 0x28620C00\n\t.word 0x10400002\n\t.word 0x3C02801B\n\t.word 0x2410FFFF\n\t.L801927E4:\n\t.word 0x8C441858\n\t.word 0x02602821\n\t.word 0x0C06491F\n\t.word 0x248400F0\n\t.word 0x02001021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_80192818\nfunc_80192818:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x92042742\n\t.word 0x24422744\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x92022742\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2022742\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80192894\nfunc_80192894:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x92042742\n\t.word 0x24422744\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x92022742\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2022742\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80192910\nfunc_80192910:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x24422744\n\t.word 0x92042742\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x92022742\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2022742\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_80192994(void) {
}

__asm__(".globl func_8019299C\nfunc_8019299C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E021874\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_80192A48\nfunc_80192A48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E061874\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801B\n\t.word 0x84C3008C\n\t.word 0x8C851858\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_80192BB4\nfunc_80192BB4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E031874\n\t.word 0x00000000\n\t.word 0x24630094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03801B\n\t.word 0x8C651858\n\t.word 0x00000000\n\t.word 0x8CA300F0\n\t.word 0x8CA400F4\n\t.word 0x8CA600F8\n\t.word 0xACA300D4\n\t.word 0xACA400D8\n\t.word 0xACA600DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300D0\n\t.word 0x8C430004\n\t.word 0x24A400D0\n\t.word 0xAC830004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAC830008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAC83000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAC830010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAC830014\n\t.word 0x8C430018\n\t.word 0x00000000\n\t.word 0xAC830018\n\t.word 0x8C42001C\n\t.word 0x24A500F0\n\t.word 0x0C010159\n\t.word 0xAC82001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_80192CE8\nfunc_80192CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801B\n\t.word 0x24E71984\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E061874\n\t.word 0x3C04801B\n\t.word 0x84C3008C\n\t.word 0x8C851858\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_80192E54\nfunc_80192E54:\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801B\n\t.word 0x8E261858\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E231858\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl func_80192F20\nfunc_80192F20:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x00A02021\n\t.word 0x00E02821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x0C064510\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x3C11801B\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E261858\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600C0\n\t.word 0x8E251858\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x24A500E0\n\t.word 0x8E221858\n\t.word 0x00000000\n\t.word 0x244400E0\n\t.word 0x244500C0\n\t.word 0xAC5200C8\n\t.word 0xAC5200C4\n\t.word 0x0C010159\n\t.word 0xAC5200C0\n\t.word 0x8E241858\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E241858\n\t.word 0x0C0101CD\n\t.word 0x248400E0\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_80192FF4\nfunc_80192FF4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064477\n\t.word 0xAFB00010\n\t.word 0x3C03801B\n\t.word 0x8C631874\n\t.word 0x00000000\n\t.word 0x9464009C\n\t.word 0x0C0644ED\n\t.word 0x00408021\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26100094\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801930A0\nfunc_801930A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8E061874\n\t.word 0x8C441858\n\t.word 0x8C631860\n\t.word 0xAFBF0014\n\t.word 0x8CC500D8\n\t.word 0x3C07801B\n\t.word 0xACE5187C\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x94C4009C\n\t.word 0x24A50004\n\t.word 0x0C0644ED\n\t.word 0xACE5187C\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E021874\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_80193184\nfunc_80193184:\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_8019321C\nfunc_8019321C:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L80193230:\n\t.word 0x3C06801B\n\t.word 0x8CC4185C\n\t.word 0x3C02801B\n\t.word 0x90830044\n\t.word 0x24421884\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801B\n\t.L80193270:\n\t.word 0x3102007F\n\t.word 0x3C05801B\n\t.word 0xA0820042\n\t.word 0x3C02801B\n\t.word 0x8CC3185C\n\t.word 0x8C441860\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA41874\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801932F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA41874\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L8019333C:\n\t.word 0x8CA21874\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801A\n\t.word 0x2463FA3C\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801933E4:\n\t.word 0x8C43185C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064C8C\n\t.word 0xA0620044\n\t.L80193400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80193410(void) {
    s16 *p = *(s16 **)0x801B1874;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193438(void) {
    s16 *p = *(s16 **)0x801B1874;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_80193460\nfunc_80193460:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E041874\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801934C4\nfunc_801934C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E041874\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80193540\nfunc_80193540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801B\n\t.word 0x8E021874\n\t.word 0x8C631858\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L80193598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801B\n\t.word 0x8E041874\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801A\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x8E031874\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L80193658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_80193688\nfunc_80193688:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E031874\n\t.word 0x00000000\n\t.word 0x84720066\n\t.word 0x00408821\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E051874\n\t.word 0x00000000\n\t.word 0x8CA3005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x02402021\n\t.word 0x96220098\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA4A20098\n\t.word 0x8E041874\n\t.word 0x00000000\n\t.word 0x8C83005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x96220094\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x84830062\n\t.word 0xA4820094\n\t.word 0x96220096\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820096\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

void func_80193758(void) {
}

void func_80193760(void) {
}

__asm__(".globl func_80193768\nfunc_80193768:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E221874\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C064477\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E251874\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801937D0:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L8019380C:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80193848:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_80193874(void) {
}

__asm__(".globl func_8019387C\nfunc_8019387C:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C441874\n\t.word 0x8C631868\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801938DC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064E3C\n\t.word 0xA4820094\n\t.L801938EC:\n\t.word 0xA4850094\n\t.L801938F0:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019391C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064E4C\n\t.word 0xA4820096\n\t.L8019392C:\n\t.word 0xA4850096\n\t.L80193930:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019395C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064E5C\n\t.word 0xA4820098\n\t.L8019396C:\n\t.word 0xA4850098\n\t.L80193970:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_80193978(void) {
    s16 *p = *(s16 **)0x801B1874;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_801939A0(void) {
}

void func_801939A8(void) {
}

void func_801939B0(void) {
}

__asm__(".globl func_801939B8\nfunc_801939B8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E221874\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064679\n\t.word 0x3C12801B\n\t.word 0x8E441858\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E231874\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C064631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E441858\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E421858\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C064631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E441858\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L80193AF8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

void func_80193B18(void) {
}

void func_80193B20(void) {
}

void func_80193B28(void) {
}

void func_80193B30(void) {
}

void func_80193B38(void) {
}

void func_80193B40(void) {
}

void func_80193B48(void) {
}

void func_80193B50(void) {
}

void func_80193B58(void) {
}

void func_80193B60(void) {
}

void func_80193B68(void) {
}

void func_80193B70(void) {
}


extern u8 *func_801916FC(s32 arg);


void *func_80193B78(s16 arg0) {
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

__asm__(".globl func_80193C50\nfunc_80193C50:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C064581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064F84\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_80193CE0\nfunc_80193CE0:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x26110010\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x26120020\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x30620002\n\t.word 0x1440000E\n\t.word 0x02202021\n\t.word 0x0C02F28F\n\t.word 0x02402821\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02202021\n\t.word 0x92060009\n\t.word 0x0C02F3DB\n\t.word 0x02402821\n\t.L80193D60:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064F5F\n\t.word 0xA6020000\n\t.L80193D74:\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.L80193D7C:\n\t.word 0x3C02801B\n\t.word 0x8C451858\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.L80193DA8:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_80193DC4\nfunc_80193DC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C064A92\n\t.word 0x00808021\n\t.word 0x96020002\n\t.word 0x02002021\n\t.word 0x3042FFFD\n\t.word 0x0C064F38\n\t.word 0xA6020002\n\t.word 0x96020002\n\t.word 0x00000000\n\t.word 0x34420002\n\t.word 0xA6020002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4C */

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

void func_80193E10(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

__asm__(".globl func_80193E60\nfunc_80193E60:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064EDE\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C631874\n\t.word 0x24040003\n\t.word 0x0C064462\n\t.word 0xAC6200BC\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE021878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_80193EB8\nfunc_80193EB8:\n\t.word 0x3C08801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C42185C\n\t.word 0x8D061878\n\t.word 0x9442004A\n\t.word 0x84C70002\n\t.word 0x00022302\n\t.word 0x8C621874\n\t.word 0x24030001\n\t.word 0x8C4500BC\n\t.word 0x1083000D\n\t.word 0x24C20002\n\t.word 0x28820002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10800012\n\t.word 0x00073827\n\t.word 0x08064FD6\n\t.word 0x00000000\n\t.L80193F08:\n\t.word 0x24020008\n\t.word 0x10820009\n\t.word 0x24C30004\n\t.word 0x08064FD6\n\t.word 0x00000000\n\t.L80193F1C:\n\t.word 0xACA2007C\n\t.word 0x94A20002\n\t.word 0x24C30006\n\t.word 0xAD031878\n\t.word 0x08064FD5\n\t.word 0x34420004\n\t.L80193F34:\n\t.word 0x94A20002\n\t.word 0xAD031878\n\t.word 0x08064FD5\n\t.word 0x00471025\n\t.L80193F44:\n\t.word 0x94A20002\n\t.word 0x24C30004\n\t.word 0xAD031878\n\t.word 0x00471024\n\t.L80193F54:\n\t.word 0xA4A20002\n\t.L80193F58:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern u8 *D_801B1874;
extern s32 D_801B1878;
extern void func_80193DC4(s32);
void func_80193F60(void) {
    func_80193DC4(*(s32 *)(D_801B1874 + 0xBC));
    D_801B1878 += 0x2;
}

void func_80193F9C(void) {
}

__asm__(".globl func_80193FA4\nfunc_80193FA4:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C064A92\n\t.word 0xAFB00018\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C064F38\n\t.word 0x3C11801B\n\t.word 0x3C03801B\n\t.word 0x8E021874\n\t.word 0x8E271860\n\t.word 0x8C63185C\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E231860\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_8019402C(void) {
}

extern s32 D_801B1878;

void func_80194034(void) {
    D_801B1878 += 8;
}

void func_8019404C(void) {
}

void func_80194054(void) {
}

void func_8019405C(void) {
}

void func_80194064(void) {
}

void func_8019406C(void) {
}

__asm__(".globl func_80194074\nfunc_80194074:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801B\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C421860\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801940F0:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L80194194:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801941A8:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801941BC:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80194284:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L8019429C:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801942C0:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L8019438C:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801943A0:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801943B4:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801943C8:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L8019446C:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801944AC:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801944D0:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_80194514(void) {
}

void func_8019451C(void) {
}

void func_80194524(void) {
}

void func_8019452C(void) {
}

void func_80194534(void) {
}

void func_8019453C(void) {
}

__asm__(".globl func_80194544\nfunc_80194544:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801945A0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801945A8(void) {
}

void func_801945B0(void) {
}

void func_801945B8(void) {
}

void func_801945C0(void) {
}

void func_801945C8(void) {
}

void func_801945D0(void) {
}

void func_801945D8(void) {
}

void func_801945E0(void) {
}

void func_801945E8(void) {
}

void func_801945F0(void) {
}

void func_801945F8(void) {
}

void func_80194600(void) {
}

void func_80194608(void) {
}

void func_80194610(void) {
}

void func_80194618(void) {
}

void func_80194620(void) {
}

void func_80194628(void) {
}

void func_80194630(void) {
}

void func_80194638(void) {
}

void func_80194640(void) {
}

void func_80194648(void) {
}

void func_80194650(void) {
}

void func_80194658(void) {
}

void func_80194660(void) {
}

void func_80194668(void) {
}

__asm__(".globl func_80194670\nfunc_80194670:\n\t.word 0x3C03801B\n\t.word 0x8C621874\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400018\n\t.word 0x8C621874\n\t.word 0x24040004\n\t.word 0x0C064462\n\t.word 0xA4400048\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x44 */

__asm__(".globl func_801946B4\nfunc_801946B4:\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L801946EC:\n\t.word 0x3C02801B\n\t.word 0x8C471858\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L80194720:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L8019472C:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L8019474C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L80194758:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L80194778:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L80194784:\n\t.word 0x00042200\n\t.word 0x3C13801B\n\t.word 0x8E621860\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801B\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E02185C\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E02185C\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E621860\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L8019489C:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_801948BC(void) {
}

void func_801948C4(void) {
}

void func_801948CC(void) {
}

void func_801948D4(void) {
}

__asm__(".globl func_801948DC\nfunc_801948DC:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C431858\n\t.word 0x8C821874\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xAC600048\n\t.word 0xAC600044\n\t.word 0xAC600040\n\t.word 0x8C4200BC\n\t.word 0x0C064A67\n\t.word 0xAC62004C\n\t.word 0x0C0652DA\n\t.word 0x00002021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_80194924\nfunc_80194924:\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x8C821858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C064A92\n\t.word 0xAC43004C\n\t.word 0x0C0652DA\n\t.word 0x00002021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48 */

__asm__(".globl func_8019496C\nfunc_8019496C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E031874\n\t.word 0x8E221858\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C064B3A\n\t.word 0xAC43004C\n\t.word 0x8E031874\n\t.word 0x8E241858\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C0652DA\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801949F4\nfunc_801949F4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x26311A04\n\t.word 0x02202021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C0101A9\n\t.word 0xAFB00010\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C13801B\n\t.word 0x8E641874\n\t.word 0x00000000\n\t.word 0x24820094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C12801B\n\t.word 0x8E501858\n\t.word 0x2484008C\n\t.word 0x26100020\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8E641874\n\t.word 0x8E431858\n\t.word 0x8C8200B8\n\t.word 0x00000000\n\t.word 0xAC620048\n\t.word 0xAC620044\n\t.word 0xAC620040\n\t.word 0x8C8200BC\n\t.word 0x00002021\n\t.word 0x0C0652DA\n\t.word 0xAC62004C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_80194AD8\nfunc_80194AD8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E221874\n\t.word 0x8E051858\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C064BC8\n\t.word 0x00063100\n\t.word 0x8E021858\n\t.word 0x8E231874\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C0652DA\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_80194B60(void) {
}

__asm__(".globl func_80194B68\nfunc_80194B68:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C471860\n\t.word 0x8E841858\n\t.word 0x8C651874\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801B\n\t.word 0x8CA300CC\n\t.word 0x8C42185C\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0645BF\n\t.word 0x00409021\n\t.word 0x8E841858\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801B\n\t.word 0x8CE71858\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L80194D5C:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L80194DE0:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E831858\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L80194E28:\n\t.word 0x85840000\n\t.word 0x8DA21858\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80194E58:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA61858\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80194E90:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80194EC4:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L80194EEC:\n\t.word 0x1260003F\n\t.word 0x3C02801B\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L80194F40:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080653D8\n\t.word 0xA4A4FFFE\n\t.L80194F5C:\n\t.word 0xA4A3FFFE\n\t.L80194F60:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080653FB\n\t.word 0x3C02801B\n\t.L80194F90:\n\t.word 0x19200016\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L80194FA0:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080653F0\n\t.word 0xA4A4FFFE\n\t.L80194FBC:\n\t.word 0xA4A3FFFE\n\t.L80194FC0:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L80194FE8:\n\t.word 0x3C02801B\n\t.L80194FEC:\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801B\n\t.word 0x8CE71858\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L8019505C:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806542D\n\t.word 0x004E1020\n\t.L801950A8:\n\t.word 0x0806542D\n\t.word 0x01C01021\n\t.L801950B0:\n\t.word 0x00021083\n\t.L801950B4:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x080654AA\n\t.word 0x3C02801B\n\t.L801950D4:\n\t.word 0x3C07801B\n\t.word 0x8CE71858\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80195104:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08065458\n\t.word 0x35080002\n\t.L8019515C:\n\t.word 0x35080008\n\t.L80195160:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08065460\n\t.word 0x35080001\n\t.L8019517C:\n\t.word 0x35080004\n\t.L80195180:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x0806546B\n\t.word 0x004E1020\n\t.L801951A0:\n\t.word 0x0806546B\n\t.word 0x01C01021\n\t.L801951A8:\n\t.word 0x00021083\n\t.L801951AC:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x080654AA\n\t.word 0x3C02801B\n\t.L801951C4:\n\t.word 0x3C07801B\n\t.word 0x8CE71858\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80195200:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x080654A3\n\t.word 0x004E1020\n\t.L80195280:\n\t.word 0x080654A3\n\t.word 0x01C01021\n\t.L80195288:\n\t.word 0x00021083\n\t.L8019528C:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801B\n\t.L801952A8:\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801B\n\t.word 0x8C441858\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801B\n\t.word 0x8CE71858\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L80195304:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L8019532C:\n\t.word 0x3C10801B\n\t.word 0x8E041858\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801B\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x2442FB74\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L801953AC:\n\t.word 0x10400002\n\t.word 0x3C03801A\n\t.word 0x24A50028\n\t.L801953B8:\n\t.word 0x2463FA84\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E031858\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x080654CB\n\t.word 0xAC62006C\n\t.L801953E8:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x8C631860\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_80195424(void) {
}

void func_8019542C(void) {
}

void func_80195434(void) {
}

void func_8019543C(void) {
}

void func_80195444(void) {
}

void func_8019544C(void) {
}

void func_80195454(void) {
}

__asm__(".globl func_8019545C\nfunc_8019545C:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06589F\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF1858\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L801954A4:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L80195504:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L801955FC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_80195620\nfunc_80195620:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06589F\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF1858\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80195668:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L801956C8:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L801957D0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_801957F4\nfunc_801957F4:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06589F\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF1858\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019583C:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L8019589C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801959C4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801959E8(void) {
}

void func_801959F0(void) {
}

__asm__(".globl func_801959F8\nfunc_801959F8:\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x3C023A00\n\t.word 0xAC620084\n\t.word 0x3C0F801B\n\t.word 0x8DEF1858\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80195A34:\n\t.word 0x8DE2007C\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x95CA0018\n\t.word 0x95CB001A\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440005D\n\t.L80195AA4:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020053\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0x8DEB0084\n\t.word 0x8DEA0078\n\t.word 0x8DC20000\n\t.word 0x95C30010\n\t.word 0x004B1025\n\t.word 0x48823000\n\t.word 0x006A1821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x8DC80004\n\t.word 0x95C90010\n\t.word 0x4B08041B\n\t.word 0x010B4025\n\t.word 0xE8B60004\n\t.word 0x48883000\n\t.word 0x012A4821\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0x8DC20008\n\t.word 0x95C30010\n\t.word 0x4B08041B\n\t.word 0x004B1025\n\t.word 0xE8B6000C\n\t.word 0x48823000\n\t.word 0x006A1821\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x8DC8000C\n\t.word 0x95C90010\n\t.word 0x4B08041B\n\t.word 0x010B4025\n\t.word 0xE8B60014\n\t.word 0x48883000\n\t.word 0x012A4821\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0x3C0A0200\n\t.word 0x8DEB0050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.word 0xACAA0000\n\t.word 0xACAB0004\n\t.word 0xACA00008\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5000C\n\t.L80195C18:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF85\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x23C */

void func_80195C34(void) {
}

void func_80195C3C(void) {
}

void func_80195C44(void) {
}

void func_80195C4C(void) {
}

__asm__(".globl func_80195C54\nfunc_80195C54:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06589F\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF1858\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80195C9C:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L80195D0C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L80195E10:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_80195E34\nfunc_80195E34:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06589F\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF1858\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80195E7C:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L80195EEC:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L80195FF0:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_80196018\nfunc_80196018:\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06589F\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF1858\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80196060:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801960D0:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L80196220:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_80196244(void) {
}

void func_8019624C(void) {
}

void func_80196254(void) {
}

void func_8019625C(void) {
}

void func_80196264(void) {
}

void func_8019626C(void) {
}

void func_80196274(void) {
}

__asm__(".globl func_8019627C\nfunc_8019627C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB20018\n\t.word 0x24121000\n\t.word 0x8E231858\n\t.word 0x3C021000\n\t.word 0xAFBF001C\n\t.word 0x246400E0\n\t.word 0xAC7200E0\n\t.word 0xAC6200E4\n\t.word 0xAC6000E8\n\t.word 0xAC7200EC\n\t.word 0x0C0101B5\n\t.word 0xAC6000F0\n\t.word 0x320200FF\n\t.word 0x8E231858\n\t.word 0x00021140\n\t.word 0x246400E0\n\t.word 0xAC6200E0\n\t.word 0x3202FF00\n\t.word 0x00021340\n\t.word 0x001082C2\n\t.word 0x32101FE0\n\t.word 0xAC6200E4\n\t.word 0x0C0101C1\n\t.word 0xAC7000EC\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010221\n\t.word 0x00803021\n\t.word 0x3C031000\n\t.word 0x8E221858\n\t.word 0x34631000\n\t.word 0xAC4300E0\n\t.word 0xAC5200E4\n\t.word 0x244200E0\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

void func_8019633C(void) {
}

void func_80196344(void) {
}

void func_8019634C(void) {
}

void func_80196354(void) {
}

void func_8019635C(void) {
}

void func_80196364(void) {
}

void func_8019636C(void) {
}

void func_80196374(void) {
}

void func_8019637C(void) {
}

void func_80196384(void) {
}

void func_8019638C(void) {
}

void func_80196394(void) {
}

void func_8019639C(void) {
}

void func_801963A4(void) {
}

void func_801963AC(void) {
}

void func_801963B4(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801B1874;
    extern u8 D_801B23C4;
    u8 *p;
    u8 *base;

    p = D_801B1874;
    base = &D_801B23C4;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

__asm__(".globl func_801963F0\nfunc_801963F0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x244523C4\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C421874\n\t.word 0x8C631858\n\t.word 0x00002021\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x904200DE\n\t.word 0x247000D0\n\t.word 0x30420003\n\t.word 0x00021140\n\t.word 0x00452821\n\t.word 0x02041821\n\t.L80196430:\n\t.word 0x00A41021\n\t.word 0x8C420000\n\t.word 0x24840004\n\t.word 0xAC620000\n\t.word 0x28820014\n\t.word 0x1440FFFA\n\t.word 0x02041821\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801B\n\t.word 0x8C4200B8\n\t.word 0x8C651858\n\t.word 0x00021100\n\t.word 0xACA200F8\n\t.word 0xACA200F4\n\t.word 0xACA200F0\n\t.word 0x0C010159\n\t.word 0x24A500F0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_80196498(void) {
}

void func_801964A0(void) {
}

void func_801964A8(void) {
}

__asm__(".globl func_801964B0\nfunc_801964B0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x9444009C\n\t.word 0x8E321858\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x264400C0\n\t.word 0x24051000\n\t.word 0x8E061874\n\t.word 0x00408021\n\t.word 0x84C3008C\n\t.word 0x8E311858\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008E\n\t.word 0x263100E0\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0x24030400\n\t.word 0xA64300C0\n\t.word 0xA4800002\n\t.word 0x94C30090\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x0C010159\n\t.word 0x264500D0\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_8019656C\nfunc_8019656C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9444009C\n\t.word 0x3C02801B\n\t.word 0x8C511858\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E061874\n\t.word 0x00000000\n\t.word 0x84C3008C\n\t.word 0x26240020\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008C\n\t.word 0x24051000\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0xA6200020\n\t.word 0x94C3008E\n\t.word 0x00408021\n\t.word 0xA4830002\n\t.word 0x94C30090\n\t.word 0x24050001\n\t.word 0x0C064510\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x00408021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x26250030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_80196620\nfunc_80196620:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C451874\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x8C511858\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x84A3008C\n\t.word 0x262400C0\n\t.word 0x00039100\n\t.word 0xAC920010\n\t.word 0x84A3008E\n\t.word 0x24021000\n\t.word 0xAC820018\n\t.word 0x00039100\n\t.word 0xAC920014\n\t.word 0xA62000C0\n\t.word 0xA4800002\n\t.word 0x94A20090\n\t.word 0x263000E0\n\t.word 0xA4820004\n\t.word 0x90A300DE\n\t.word 0x02002821\n\t.word 0x3C02801B\n\t.word 0x244223C4\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0x0C0103F9\n\t.word 0x00629021\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x262500D0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_801966D8\nfunc_801966D8:\n\t.word 0x3C07801B\n\t.word 0x8CE2185C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801B\n\t.word 0x3C02801B\n\t.word 0x8C451874\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE2185C\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06443B\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08065A27\n\t.word 0xAC620000\n\t.L801967B4:\n\t.word 0x14820005\n\t.word 0x3C02801B\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L801967C8:\n\t.word 0x3C02801B\n\t.L801967CC:\n\t.word 0x8C431874\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801B\n\t.L801967DC:\n\t.word 0x8E221874\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E231874\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801A\n\t.word 0x2463FB88\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E231874\n\t.word 0x8C441858\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C065A2D\n\t.word 0xAC82009C\n\t.L8019689C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_801968B4\nfunc_801968B4:\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C831858\n\t.word 0x8C421860\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801B\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L80196908:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F021858\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08065A5F\n\t.word 0x00591025\n\t.L8019692C:\n\t.word 0x8E031874\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F021858\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x08065A5F\n\t.word 0x00591025\n\t.L8019695C:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L8019697C:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L801969DC:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L80196A2C:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F021858\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F021858\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F081858\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E021874\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08065AE9\n\t.word 0x3045FFFF\n\t.L80196B98:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L80196BA4:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08065AFA\n\t.word 0x256B0028\n\t.L80196BCC:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L80196BE8:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L80196BF8:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_80196C18(void) {
}

void func_80196C20(void) {
}

__asm__(".globl func_80196C28\nfunc_80196C28:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x00000000\n\t.word 0x00102080\n\t.word 0x00902021\n\t.word 0x00042100\n\t.word 0x0C064581\n\t.word 0x24840010\n\t.word 0x00401821\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x24640010\n\t.word 0xAC4300B8\n\t.word 0xA4700000\n\t.word 0xA4600002\n\t.word 0xA4600004\n\t.word 0x1A00000A\n\t.word 0xA4600006\n\t.word 0x24620014\n\t.L80196C84:\n\t.word 0xA4800000\n\t.word 0xAC400004\n\t.word 0xAC40002C\n\t.word 0xAC400000\n\t.word 0x24420050\n\t.word 0x2610FFFF\n\t.word 0x1E00FFF9\n\t.word 0x24840050\n\t.L80196CA4:\n\t.word 0x0C064462\n\t.word 0x24040006\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_80196CD4\nfunc_80196CD4:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C631860\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801B\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08065B52\n\t.word 0xAE021878\n\t.L80196D40:\n\t.word 0x3C02801B\n\t.word 0x8C481874\n\t.L80196D48:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196D70:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196D88:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x3C03801B\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C631858\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L80196DE8:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801B\n\t.L80196E68:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_80196E8C\nfunc_80196E8C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E82185C\n\t.word 0x8E231858\n\t.word 0x8E041874\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E231858\n\t.word 0x8E041874\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801B\n\t.word 0x3C02801A\n\t.word 0x2456FBB4\n\t.word 0x24B10058\n\t.L80196F48:\n\t.word 0x8E431858\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E82185C\n\t.word 0xAEB01878\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08065C84\n\t.word 0x00000000\n\t.L80196FB4:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08065C14\n\t.word 0xA630FFBA\n\t.L80196FD8:\n\t.word 0x8EA21878\n\t.word 0x3C03801A\n\t.word 0x84500000\n\t.word 0x8E82185C\n\t.word 0x2463FBC8\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E84185C\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E421858\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA31878\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L80197050:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019710C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L80197118:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L80197138:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L80197144:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L80197164:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L80197170:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E421858\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801971AC:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L801971F4:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L8019720C:\n\t.word 0xAE22FFC0\n\t.L80197210:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E421858\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E421858\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E421858\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801B\n\t.word 0x248423C4\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801972B8:\n\t.word 0x8E431858\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C065A2D\n\t.word 0xAC62009C\n\t.L801972EC:\n\t.word 0x8E431858\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L8019730C:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_80197338\nfunc_80197338:\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

__asm__(".globl func_80197388\nfunc_80197388:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8E621858\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C520044\n\t.word 0x00000000\n\t.word 0x8E50001C\n\t.word 0x8E510014\n\t.word 0x00108103\n\t.word 0x32100FFF\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00118903\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00003012\n\t.word 0x0C00FB59\n\t.word 0x00068403\n\t.word 0x00510018\n\t.word 0x8E641858\n\t.word 0x96420042\n\t.word 0x94830038\n\t.word 0x00003012\n\t.word 0x00062C03\n\t.word 0x00451021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x8E420018\n\t.word 0x96430044\n\t.word 0x00021203\n\t.word 0x00621821\n\t.word 0xA48300A2\n\t.word 0x96420046\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_8019744C\nfunc_8019744C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8E431858\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E431858\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80197508:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80197520:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E441858\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019758C:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801975A4:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E441858\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801B1858;
extern u8 * D_801B185C;
extern s32 D_801B1878;
void func_80197600(void) {
    u8 *p; u8 *q; u8 *r; u16 v;
    p = D_801B1858; q = D_801B185C;
    r = *(u8 **)(p + 0x44);
    *(u16 *)(r + 0x0) = 0;
    v = *(u16 *)(p + 0x24);
    D_801B1878 = 0;
    *(u16 *)(q + 0x3E) = v;
    *(u32 *)(r + 0x30) = 0;
    *(u32 *)(r + 0x8) = 0;
}

extern u8 *D_801B185C;
extern s32 D_801B1878;
void func_80197638(void) {
    u8 *p = D_801B185C;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B1878 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801B1878;
void func_80197664(void) {
    D_801B1878 += *(s16 *)(D_801B1878 + 0x2);
}


__asm__(".globl func_80197684\nfunc_80197684:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x3C03801B\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C621858\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06459D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801B\n\t.word 0x8CA41878\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA41878\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801976E8\nfunc_801976E8:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x08065DCD\n\t.word 0x24090008\n\t.L80197720:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L8019772C:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L80197734:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L80197758:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x08065DE2\n\t.word 0xAC820000\n\t.L80197784:\n\t.word 0xA4820000\n\t.L80197788:\n\t.word 0x24C60002\n\t.L8019778C:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L801977A0:\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC461878"); /* 0xC4 */

__asm__(".globl func_801977AC\nfunc_801977AC:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x08065E09\n\t.word 0x24150008\n\t.L80197808:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x08065E07\n\t.word 0x24630020\n\t.L80197818:\n\t.word 0x24630028\n\t.L8019781C:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L80197824:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L80197844:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x08065E25\n\t.word 0xAE020000\n\t.L80197884:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L80197894:\n\t.word 0x26520002\n\t.L80197898:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L801978AC:\n\t.word 0x3C02801B\n\t.word 0xAC521878\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_801978E4\nfunc_801978E4:\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x24097654\n\t.word 0x8C421878\n\t.word 0x3C03801B\n\t.word 0x24460002\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x8C63185C\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L80197914:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L80197940:\n\t.word 0x24C60002\n\t.L80197944:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC461878"); /* 0x7C */

__asm__(".globl func_80197960\nfunc_80197960:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E221858\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C500044\n\t.word 0x3C03801A\n\t.word 0x82020037\n\t.word 0x2463FBB4\n\t.word 0xA6000042\n\t.word 0xA6000044\n\t.word 0xA6000046\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E241858\n\t.word 0x00000000\n\t.word 0x948200A0\n\t.word 0x94830038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020042\n\t.word 0x948200A2\n\t.word 0x3C05801B\n\t.word 0xA6020044\n\t.word 0x948300A4\n\t.word 0x8CA21878\n\t.word 0x9484003C\n\t.word 0x24420002\n\t.word 0x00641821\n\t.word 0xACA21878\n\t.word 0xA6030046\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern u8 *D_801B1858;
extern s32 D_801B1878;
void func_80197A08(void) {
    *(u8 *)(*(u8 **)(D_801B1858 + 0x44) + 0x37) = 2;
    D_801B1878 += 2;
}

extern u8 * D_801B1858;
extern u8 * D_801B1874;
extern s32 D_801B1878;
void func_80197A38(void) {
    u8 *p, *q, *r;
    u16 v;
    p = *(u8 **)(D_801B1858 + 0x44);
    *(p + 0x37) = 3;
    r = D_801B1874;
    q = ((u8 *)D_801B1878);
    v = *(u16 *)(q + 2);
    ((u8 *)D_801B1878) = q + 4;
    *(u16 *)(r + 0xB6) = v;
}

__asm__(".globl func_80197A70\nfunc_80197A70:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C42185C\n\t.word 0x8E231858\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0645DA\n\t.word 0xA202004A\n\t.word 0x8E241858\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801B\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x8C821878\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC821878\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_80197B10\nfunc_80197B10:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C42185C\n\t.word 0x8C631858\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00021202\n\t.word 0xA0620038\n\t.word 0x8C821878\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA0620039\n\t.word 0x00021203\n\t.word 0xA062003A\n\t.word 0x8C821878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC821878"); /* 0x54 */

__asm__(".globl func_80197B64\nfunc_80197B64:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C42185C\n\t.word 0x8C631858\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00021202\n\t.word 0xA062003C\n\t.word 0x8C821878\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x00000000\n\t.word 0xA062003D\n\t.word 0x00021203\n\t.word 0xA062003E\n\t.word 0x8C821878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC821878"); /* 0x54 */

__asm__(".globl func_80197BB8\nfunc_80197BB8:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E221878\n\t.word 0x8C631858\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C064865\n\t.word 0x00073A00\n\t.word 0x8E231878\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE231878\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_80197C30(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801B1878;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_80197C8C\nfunc_80197C8C:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0645B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L80197CD0:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801B\n\t.word 0xAE020030\n\t.word 0x8C821878\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC821878\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_80197D20\nfunc_80197D20:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x8C841858\n\t.word 0x24420002\n\t.word 0xAC621878\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_80197D48\nfunc_80197D48:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x8C631858\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L80197D98:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L80197DCC:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_80197E18\nfunc_80197E18:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E221858\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0646C5\n\t.word 0x02002021\n\t.word 0x8E221858\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0646E3\n\t.word 0xA6420040\n\t.word 0x3C04801B\n\t.word 0x8C831878\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC831878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_80197E98\nfunc_80197E98:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x8C631858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C63185C\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x08065FBF\n\t.word 0x2486008C\n\t.L80197EF4:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L80197EFC:\n\t.word 0x00002021\n\t.L80197F00:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L80197F1C:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_80197F58\nfunc_80197F58:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x8C631858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x26100022\n\t.word 0x3C03801B\n\t.word 0x8C63185C\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L80197F9C:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L80197FB4:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_80197FEC(void) {
}

__asm__(".globl func_80197FF4\nfunc_80197FF4:\n\t.word 0x3C05801B\n\t.word 0x3C06801B\n\t.word 0x8CA31858\n\t.word 0x8CC21860\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801B\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24961904\n\t.word 0x00561021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x10620098\n\t.word 0x3C1E801B\n\t.word 0x00A09821\n\t.word 0x3C15801B\n\t.word 0x00C0A021\n\t.word 0x3C02801A\n\t.word 0x2457FC28\n\t.L80198070:\n\t.word 0x8E621858\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8FC3185C\n\t.word 0x02C21021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8FC5185C\n\t.word 0x8E821860\n\t.word 0x90A30042\n\t.word 0x8C420090\n\t.word 0x8CA40038\n\t.word 0x00031A00\n\t.word 0x00621821\n\t.word 0x94620048\n\t.word 0xAEA31874\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00441021\n\t.word 0xACA2004C\n\t.word 0x807200E1\n\t.word 0x00000000\n\t.word 0x12400041\n\t.word 0x3C02801B\n\t.word 0x24512284\n\t.word 0x3243000F\n\t.word 0x00031080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00518821\n\t.word 0x0C0101C1\n\t.word 0x26240020\n\t.word 0x8E240040\n\t.word 0x8E250044\n\t.word 0x8E260048\n\t.word 0x0C010221\n\t.word 0x00000000\n\t.word 0x8EA31874\n\t.word 0x00000000\n\t.word 0x906200CC\n\t.word 0x8E651858\n\t.word 0x00021140\n\t.word 0xACA20080\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0x3042FF00\n\t.word 0x000210C3\n\t.word 0xACA20084\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0x000212C2\n\t.word 0x30421FE0\n\t.word 0xACA20088\n\t.word 0x32420080\n\t.word 0x1040000E\n\t.word 0x24B00020\n\t.word 0x9464009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x02202021\n\t.word 0x00402821\n\t.word 0x8E621858\n\t.word 0x02003021\n\t.word 0x0C00FEC5\n\t.word 0xAC4500FC\n\t.word 0x8E651858\n\t.word 0x02002021\n\t.word 0x08066071\n\t.word 0x24A50080\n\t.L80198188:\n\t.word 0x8E220000\n\t.word 0x00000000\n\t.word 0xACA20020\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x02002021\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x24A50080\n\t.word 0xAE020010\n\t.L801981C4:\n\t.word 0x0C010159\n\t.word 0x00000000\n\t.word 0x0C0101B5\n\t.word 0x02002021\n\t.L801981D4:\n\t.word 0x8EA51874\n\t.word 0x00000000\n\t.word 0x94A2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x1040001A\n\t.word 0x3C038000\n\t.word 0x8E841860\n\t.word 0x8E631858\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8C8200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xAC82007C\n\t.word 0x90A2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E831860\n\t.word 0x8E641858\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x080660A3\n\t.word 0xAC62007C\n\t.L80198254:\n\t.word 0x8E841860\n\t.word 0x00000000\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0x00431025\n\t.word 0xAC82007C\n\t.word 0x90A2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00571021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L8019828C:\n\t.word 0x8E631858\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02C21021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FF6F\n\t.word 0x00000000\n\t.L801982B8:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2F8 */

extern s32 D_801B1878;

void func_801982EC(void) {
    D_801B1878 += 2;
}

extern s32 D_801B1878;
void func_80198304(void) {
    D_801B1878 += *(s16 *)(D_801B1878 + 0x2);
}


__asm__(".globl func_80198324\nfunc_80198324:\n\t.word 0x3C08801B\n\t.word 0x3C05801B\n\t.word 0x8CA3185C\n\t.word 0x8D021874\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801B\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE31878\n\t.word 0x8CA2185C\n\t.word 0x8D051874\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE31878"); /* 0x68 */

__asm__(".globl func_8019838C\nfunc_8019838C:\n\t.word 0x3C05801B\n\t.word 0x3C04801B\n\t.word 0x8C83185C\n\t.word 0x8CA21874\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430044\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0xA0430044\n\t.word 0x00031E00\n\t.word 0x8C82185C\n\t.word 0x00031D83\n\t.word 0x90420043\n\t.word 0x8CA41874\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0x8C430024\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC431878"); /* 0x5C */

void func_801983E8(void) {
    u16 shift = *(u16 *)((u8 *)D_801B185C + 0x4A);
    u8 *dst = D_801B1874 + (shift >> 14);
    register s32 val asm("a0");

    val = *(s16 *)((u8 *)D_801B1878 + 0x2);
    *(s8 *)(dst + 0x20) = val;
    D_801B1878 += 4;
}

extern s32 D_801B1878;

void func_80198428(void) {
    D_801B1878 += 4;
}

extern s32 D_801B1878;

void func_80198440(void) {
    D_801B1878 += 4;
}

extern s32 D_801B1878;
extern u8 * D_801B1868;
void func_80198458(void) {
    s32 a = *(s16 *)(D_801B1878 + 2);
    s32 b = *(s16 *)(D_801B1878 + 4);
    *(u8 *)(D_801B1868 + a + 0x14) = b;
    D_801B1878 += 6;
}

__asm__(".globl func_8019848C\nfunc_8019848C:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x3C03801B\n\t.word 0x9442004A\n\t.word 0x8C631874\n\t.word 0x00021382\n\t.word 0x00621821\n\t.word 0x90620020\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0620020\n\t.word 0x00021600\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x08066139\n\t.word 0x00441021\n\t.L801984D8:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801984E4:\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0x60 */

__asm__(".globl func_801984EC\nfunc_801984EC:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C821878\n\t.word 0x8C631868\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x90620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0620014\n\t.word 0x00021600\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x8C821878\n\t.word 0x00000000\n\t.word 0x84430004\n\t.word 0x08066151\n\t.word 0x00431021\n\t.L80198538:\n\t.word 0x8C821878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L80198544:\n\t.word 0x03E00008\n\t.word 0xAC821878"); /* 0x60 */

__asm__(".globl func_8019854C\nfunc_8019854C:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C821878\n\t.word 0x8C651874\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC821878\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801B1874;
extern s32 D_801B1878;
void func_80198570(void) {
    u8 *p = D_801B1874;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801B1878 + 2);
    D_801B1878 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_8019859C(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801B1878;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_801985F8(void) {
}

void func_80198600(void) {
}

__asm__(".globl func_80198608\nfunc_80198608:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x10400008\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x3C03801B\n\t.word 0x8C4200C0\n\t.word 0x8C631874\n\t.word 0x90420000\n\t.word 0x080661A6\n\t.word 0xA062001B\n\t.L80198644:\n\t.word 0x30621000\n\t.word 0x1040000C\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x8C841874\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA082001B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x080661A7\n\t.word 0xAC621878\n\t.L8019867C:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C421868\n\t.word 0x8C631874\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.L80198698:\n\t.word 0x3C03801B\n\t.L8019869C:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0xA8 */

extern s32 D_801B1878;

void func_801986B0(void) {
    D_801B1878 += 2;
}

extern s16 *D_801B1870;
extern s32 D_801B1878;
void func_801986C8(void) {
    u8 *p = (u8 *)D_801B1870;
    u8 v = *(u8 *)(D_801B1878 + 2);
    *(u8 *)(p + 0x6) = v;
    D_801B1878 += 4;
}

__asm__(".globl func_801986F8\nfunc_801986F8:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C821878\n\t.word 0x8C651874\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC821878\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_8019871C(void) {
}

__asm__(".globl func_80198724\nfunc_80198724:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E051878\n\t.word 0x8C421874\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE051878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_8019878C\nfunc_8019878C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E041878\n\t.word 0x8C451874\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE041878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_801987EC(void) {
}

void func_801987F4(void) {
}

__asm__(".globl func_801987FC\nfunc_801987FC:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C421860\n\t.word 0x8C631874\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801B\n\t.L80198824:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L8019883C:\n\t.word 0x3C02801B\n\t.L80198840:\n\t.word 0x8C42185C\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x08066243\n\t.word 0x00000000\n\t.L80198878:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801B\n\t.word 0x0806624A\n\t.word 0x00000000\n\t.L801988D4:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801B\n\t.word 0x0806624A\n\t.word 0x00000000\n\t.L801988E8:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801B\n\t.word 0x0806624A\n\t.word 0x00000000\n\t.L801988FC:\n\t.word 0x14400005\n\t.word 0x3C03801B\n\t.word 0x0806624A\n\t.word 0x00000000\n\t.L8019890C:\n\t.word 0x14400006\n\t.word 0x3C03801B\n\t.L80198914:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x0806624D\n\t.word 0x00461021\n\t.L80198928:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L80198934:\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0x140 */

__asm__(".globl func_8019893C\nfunc_8019893C:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C42185C\n\t.word 0x8C631860\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801B\n\t.word 0x0806627B\n\t.word 0x00000000\n\t.L8019897C:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801B\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801B\n\t.word 0x08066287\n\t.word 0x00000000\n\t.L801989AC:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801B\n\t.word 0x08066281\n\t.word 0x00000000\n\t.L801989D0:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801B\n\t.word 0x08066281\n\t.word 0x00000000\n\t.L801989EC:\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L80198A04:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806628A\n\t.word 0x00441021\n\t.L80198A18:\n\t.word 0x3C03801B\n\t.L80198A1C:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L80198A28:\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0xF4 */

extern s32 D_801B1878;
extern s16 * D_801B1860;
s32 func_80198A30(void) {
    s32 p, delta, q;
    p = D_801B1878;
    delta = *(s16 *)(p + 2);
    D_801B1878 = p + 4;
    q = (s32)((u8 *)D_801B1860);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_80198A60\nfunc_80198A60:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C421878\n\t.word 0x8C63185C\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801B\n\t.word 0x8C4512F8\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x080662AC\n\t.word 0x00A22821\n\t.L80198AA8:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L80198AB0:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801B\n\t.word 0x080662CC\n\t.word 0x00000000\n\t.L80198AD4:\n\t.word 0x3C02801B\n\t.word 0x8C431860\n\t.word 0x00C51021\n\t.word 0x080662D0\n\t.word 0xAC6200B8\n\t.L80198AE8:\n\t.word 0x8C441860\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x3C03801B\n\t.word 0x84420006\n\t.word 0x8C63185C\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x080662D0\n\t.word 0xAC8200D8\n\t.L80198B30:\n\t.word 0x8C431860\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L80198B40:\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC621878\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

__asm__(".globl func_80198B60\nfunc_80198B60:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x3C03801B\n\t.word 0xAFBF0010\n\t.word 0x8C4400CC\n\t.word 0x8C62185C\n\t.word 0x24030008\n\t.word 0x8C860008\n\t.word 0x9442004A\n\t.word 0x80850010\n\t.word 0x00021302\n\t.word 0x14430005\n\t.word 0x3C02801B\n\t.word 0x0C030036\n\t.word 0x00C02021\n\t.word 0x080662FA\n\t.word 0x3C03801B\n\t.L80198BA8:\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x9043001B\n\t.word 0x18A0000B\n\t.word 0x00000000\n\t.L80198BBC:\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x10620005\n\t.word 0x24A5FFFF\n\t.word 0x1CA0FFFB\n\t.word 0x24C60018\n\t.word 0x080662FA\n\t.word 0x3C03801B\n\t.L80198BDC:\n\t.word 0x0C02FF87\n\t.word 0x00C02021\n\t.L80198BE4:\n\t.word 0x3C03801B\n\t.L80198BE8:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA4 */

void func_80198C04(void) {
}

__asm__(".globl func_80198C0C\nfunc_80198C0C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801B\n\t.word 0x00042040\n\t.word 0x8C421868\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L80198C48:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L80198C6C:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L80198C80:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_8019F6E4:\n\t.word .L80198DA0\n\t.word .L80198D90\n\t.word .L80198D34\n\t.word .L80198D28\n\t.word .L80198CFC\n\t.section .text\n\t.globl func_80198C88\n\tfunc_80198C88:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L80198CB8:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801A\n\t.word 0x2442F6E4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L80198CFC:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L80198D08:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066388\n\t.word 0x3C03801B\n\t.L80198D28:\n\t.word 0x00002021\n\t.word 0x08066385\n\t.word 0x24050007\n\t.L80198D34:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x08066353\n\t.word 0x24050003\n\t.L80198D48:\n\t.word 0x24050004\n\t.L80198D4C:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L80198D70:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066388\n\t.word 0x3C03801B\n\t.L80198D90:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x08066385\n\t.word 0x24050004\n\t.L80198DA0:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x0806636E\n\t.word 0x24050003\n\t.L80198DB0:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L80198DB8:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L80198DDC:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066388\n\t.word 0x3C03801B\n\t.L80198DFC:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L80198E04:\n\t.word 0x00002021\n\t.word 0x08066385\n\t.word 0x24050003\n\t.L80198E10:\n\t.word 0x24050004\n\t.L80198E14:\n\t.word 0x0C066303\n\t.word 0x00000000\n\t.L80198E1C:\n\t.word 0x3C03801B\n\t.L80198E20:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_80198E3C(void) {
}

__asm__(".globl func_80198E44\nfunc_80198E44:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801A\n\t.word 0x2442F6FC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x0806641F\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C5012F4\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x0806641F\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24060080\n\t.word 0x8C421878\n\t.word 0x8C7012F4\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801B\n\t.word 0x8C641868\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x0806641E\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801B\n\t.L80198F14:\n\t.word 0x8E431868\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L80198F38:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801B\n\t.word 0x0806641F\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x0806641E\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x0806641F\n\t.word 0x3C03801B\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x0806641F\n\t.word 0x3C03801B\n\t.L80198FF4:\n\t.word 0x3C02801B\n\t.word 0x8C421870\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C441874\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801B\n\t.word 0x9483008E\n\t.word 0x8C441878\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L80199078:\n\t.word 0x3C03801B\n\t.L8019907C:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

__asm__(".globl func_801990A8\nfunc_801990A8:\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CA41878\n\t.word 0x8C421874\n\t.word 0x84830002\n\t.word 0x24840006\n\t.word 0x00031880\n\t.word 0x00431021\n\t.word 0xAC4400B8\n\t.word 0x8CA31878\n\t.word 0x00000000\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x24420006\n\t.word 0x00621821\n\t.word 0x03E00008\n\t.word 0xACA31878"); /* 0x48 */

__asm__(".globl func_801990F0\nfunc_801990F0:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x8C431870\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x0806644F\n\t.word 0x00441024\n\t.L80199128:\n\t.word 0x8C431870\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L8019913C:\n\t.word 0xA4620008\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0x68 */

void func_80199158(void) {
    extern u16 D_800F02C0[];
    register u8 *e asm("v1") = D_801B1874;
    u16 a, b, c;

    D_801B1878 += 2;
    a = *(u16 *)((u8 *)e + 0x94);
    D_800F02C0[0] = a;
    b = *(u16 *)((u8 *)e + 0x96);
    c = *(u16 *)((u8 *)e + 0x98);
    D_800F02C0[1] = b;
    D_800F02C0[2] = c;
}

__asm__(".globl func_80199194\nfunc_80199194:\n\t.word 0x3C04801B\n\t.word 0x90822740\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8C63185C\n\t.word 0x944200C8\n\t.word 0x080664D3\n\t.word 0xA462003E\n\t.L801991C4:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0822740\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801B\n\t.word 0x30637FFF\n\t.word 0x8C421860\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x30C6001F\n\t.word 0x080664BE\n\t.word 0x24C6016B\n\t.L80199210:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x080664B2\n\t.word 0x3C02801B\n\t.L80199248:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801B\n\t.word 0x3063007F\n\t.word 0x244212F4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x080664B1\n\t.word 0x00A72821\n\t.L80199274:\n\t.word 0x244212F4\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801A\n\t.word 0x2442F730\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L801992C4:\n\t.word 0x3C02801B\n\t.L801992C8:\n\t.word 0x8C441860\n\t.word 0x3C03801B\n\t.word 0x908200A2\n\t.word 0x246312F4\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801B\n\t.L801992F8:\n\t.word 0x3C07801A\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C421860\n\t.word 0x24E7935C\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x080664D2\n\t.word 0x24420004\n\t.L8019933C:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L80199348:\n\t.word 0xAC621878\n\t.L8019934C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern s8 D_801B2740;

void func_8019935C(void) {
    D_801B2740 = 0;
}

extern s16 *D_801B1860;
extern s32 D_801B1878;
void func_80199368(void) {
    u8 *p = (u8 *)D_801B1860;
    u8 v = *(u8 *)(D_801B1878 + 2);
    *(u8 *)(p + 0xA2) = v;
    D_801B1878 += 4;
}

__asm__(".globl func_80199398\nfunc_80199398:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x90432741\n\t.word 0x24452741\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8C63185C\n\t.word 0x944200C8\n\t.word 0x080664FE\n\t.word 0xA462003E\n\t.L801993CC:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC621878\n\t.L801993F8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_80199408\nfunc_80199408:\n\t.word 0x3C02801B\n\t.word 0x90422740\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x90422741\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08066518\n\t.word 0xAC621878\n\t.L80199444:\n\t.word 0x3C03801B\n\t.L80199448:\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8C63185C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L80199460:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

__asm__(".globl func_80199468\nfunc_80199468:\n\t.word 0x3C05801B\n\t.word 0x8CA3185C\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L8019948C:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA2185C\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L801994A4:\n\t.word 0x8CA2185C\n\t.word 0x3C03801B\n\t.word 0x90440044\n\t.word 0x24631884\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801B1878;

void func_801994E0(void) {
    D_800EF724 |= 0x8000;
    D_801B1878 += 2;
}

__asm__(".globl func_80199504\nfunc_80199504:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x3C06801B\n\t.word 0x8C421874\n\t.word 0x8C651868\n\t.word 0x9044001B\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC21878\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x0806656C\n\t.word 0x3C03801B\n\t.L80199574:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x0806656C\n\t.word 0x3C03801B\n\t.L80199588:\n\t.word 0x94C20000\n\t.word 0x0806656A\n\t.word 0x00431025\n\t.L80199594:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L8019959C:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L801995A8:\n\t.word 0xA4C20000\n\t.L801995AC:\n\t.word 0x3C03801B\n\t.L801995B0:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0xC0 */

__asm__(".globl func_801995C4\nfunc_801995C4:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C421878\n\t.word 0x8C631874\n\t.word 0x8C841868\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C42185C\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x08066593\n\t.word 0x00000000\n\t.L80199624:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L80199638:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x08066596\n\t.word 0x00451021\n\t.L8019964C:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L80199658:\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0x9C */

__asm__(".globl func_80199660\nfunc_80199660:\n\t.word 0x3C03800F\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L80199688:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x080665B1\n\t.word 0x3C03801B\n\t.L801996A8:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801B\n\t.L801996C4:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0x78 */

__asm__(".globl func_801996D8\nfunc_801996D8:\n\t.word 0x3C02801B\n\t.word 0x3C06801B\n\t.word 0x8C451874\n\t.word 0x3C02801B\n\t.word 0x8CC41878\n\t.word 0x8C42185C\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x080665C9\n\t.word 0xA4A20000\n\t.L80199718:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L80199724:\n\t.word 0x8CC21878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC21878"); /* 0x60 */

extern s32 D_801B1878;

void func_80199738(void) {
    D_801B1878 += 4;
}

extern s32 D_801B1878;

void func_80199750(void) {
    D_801B1878 += 6;
}

__asm__(".globl func_80199768\nfunc_80199768:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x080665ED\n\t.word 0x0044102A\n\t.L801997B0:\n\t.word 0x0082102A\n\t.L801997B4:\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x080665FB\n\t.word 0xAC621878\n\t.L801997D0:\n\t.word 0x3C02801B\n\t.word 0x8C431878\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC431878\n\t.L801997EC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_801997F4\nfunc_801997F4:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C421878\n\t.word 0x8C631868\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L80199830:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801B\n\t.word 0x8C421868\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L80199850:\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0x74 */

__asm__(".globl func_80199868\nfunc_80199868:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801B\n\t.word 0x0806664A\n\t.word 0x3C04801B\n\t.L801998AC:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801B\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08066659\n\t.word 0xAC621878\n\t.L801998D8:\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x08066644\n\t.word 0x00000000\n\t.L801998F8:\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L80199910:\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08066659\n\t.word 0xAE021878\n\t.L80199924:\n\t.word 0x3C04801B\n\t.L80199928:\n\t.word 0x8C821878\n\t.word 0x8C631860\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C821878\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C821878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC821878\n\t.L80199964:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_80199978\nfunc_80199978:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C421878\n\t.word 0x8C631874\n\t.word 0x8C841868\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C42185C\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x08066676\n\t.word 0x00451024\n\t.L801999CC:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L801999D8:\n\t.word 0xAC62007C\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0x7C */

void func_801999F4(void) {
}

void func_801999FC(void) {
}

void func_80199A04(void) {
}

__asm__(".globl func_80199A0C\nfunc_80199A0C:\n\t.word 0x3C0E801B\n\t.word 0x8DCE185C\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801B\n\t.word 0x8DAD1878\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801A\n\t.word 0x24639A54\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x80199A6C\n\t.word 0x80199A7C\n\t.word 0x80199A90\n\t.word 0x80199AAC\n\t.word 0x80199AC8\n\t.word 0x80199AF8\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x080666C3\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x080666C3\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x080666C3\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x080666C3\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L80199AD4:\n\t.word 0x3C04801B\n\t.word 0x8C841874\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x080666C3\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x080666B5\n\t.word 0x00000000\n\t.L80199B0C:\n\t.word 0x3C01801B\n\t.word 0xAC2D1878\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_80199B1C\nfunc_80199B1C:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C461874\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x8C631878\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801A\n\t.word 0x2442F71C\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801B\n\t.word 0x08066701\n\t.word 0x3C03801B\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801B\n\t.word 0x08066708\n\t.word 0x3C03801B\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801B\n\t.word 0x080666F9\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801B\n\t.word 0x080666FE\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x00A42824\n\t.word 0x08066707\n\t.word 0xA445004A\n\t.L80199BD8:\n\t.word 0x00A42825\n\t.word 0x08066707\n\t.word 0xA4C5004A\n\t.L80199BE4:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x0806670B\n\t.word 0x00451021\n\t.L80199BF8:\n\t.word 0x8C621878\n\t.word 0x0806670B\n\t.word 0x24420006\n\t.L80199C04:\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8C63185C\n\t.word 0x944200C8\n\t.word 0x0806670C\n\t.word 0xA462003E\n\t.L80199C1C:\n\t.word 0x3C03801B\n\t.L80199C20:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L80199C2C:\n\t.word 0xAC621878\n\t.L80199C30:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_80199C38\nfunc_80199C38:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E031878\n\t.word 0x00000000\n\t.word 0x94630004\n\t.word 0x00000000\n\t.word 0x30653FFF\n\t.word 0x3C03801B\n\t.word 0x8C63185C\n\t.word 0x9444004A\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400005\n\t.word 0x00A42824\n\t.word 0x14A00006\n\t.word 0x3C03801B\n\t.word 0x08066730\n\t.word 0x3C03801B\n\t.L80199C9C:\n\t.word 0x14A00008\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.L80199CA8:\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8C63185C\n\t.word 0x944200C8\n\t.word 0x08066734\n\t.word 0xA462003E\n\t.L80199CC0:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC621878\n\t.L80199CD0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

extern s32 D_801B1878;

void func_80199CE4(void) {
    D_801B1878 += 4;
}

__asm__(".globl func_80199CFC\nfunc_80199CFC:\n\t.word 0x3C06801B\n\t.word 0x3C02801B\n\t.word 0x8CC41878\n\t.word 0x8C451874\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801B\n\t.word 0x8C43185C\n\t.word 0x94A200C8\n\t.word 0x08066752\n\t.word 0xA462003E\n\t.L80199D44:\n\t.word 0xACC21878\n\t.L80199D48:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_80199D50\nfunc_80199D50:\n\t.word 0x3C06801B\n\t.word 0x3C02801B\n\t.word 0x8CC41878\n\t.word 0x8C451874\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801B\n\t.word 0x8C43185C\n\t.word 0x94A200C8\n\t.word 0x08066767\n\t.word 0xA462003E\n\t.L80199D98:\n\t.word 0xACC21878\n\t.L80199D9C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_80199DA4\nfunc_80199DA4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E221878\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x00501021\n\t.word 0x8C641874\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801B\n\t.word 0x8C43185C\n\t.word 0x948200C8\n\t.word 0x08066785\n\t.word 0xA462003E\n\t.L80199E04:\n\t.word 0x8E221878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE221878\n\t.L80199E14:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_80199E2C\nfunc_80199E2C:\n\t.word 0x3C02801B\n\t.word 0x3C06801B\n\t.word 0x8CC41878\n\t.word 0x8C421874\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801B\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x080667A4\n\t.word 0xACC21878\n\t.L80199E7C:\n\t.word 0x3C03801B\n\t.L80199E80:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC621878\n\t.L80199E90:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_80199E98\nfunc_80199E98:\n\t.word 0x3C06801B\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x8CC31878\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x00000000\n\t.word 0x9462004C\n\t.word 0x00052827\n\t.word 0x00451024\n\t.word 0xA462004C\n\t.L80199ED4:\n\t.word 0x3C02801B\n\t.word 0x8C441874\n\t.word 0x8CC21878\n\t.word 0x9483004C\n\t.word 0x24420004\n\t.word 0xACC21878\n\t.word 0x00651825\n\t.word 0x03E00008\n\t.word 0xA483004C"); /* 0x60 */

void func_80199EF8(void) {
}

extern s32 D_801B1878;

void func_80199F00(void) {
    D_801B1878 += 2;
}

void func_80199F18(void) {
}

__asm__(".globl func_80199F20\nfunc_80199F20:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0x8C831874\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C821874\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE021878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_80199F94\nfunc_80199F94:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L80199FB0:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801A\n\t.word 0x90440018\n\t.word 0x2463FA3C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_8019A014\nfunc_8019A014:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801A\n\t.word 0x2442FD9C\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x9070FFF6\n\t.word 0x8C441858\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801A\n\t.word 0x2442FDAC\n\t.word 0x0202A821\n\t.word 0x3C02801B\n\t.word 0x8C461878\n\t.word 0x3C02801B\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C421874\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L8019A0F0:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019A104:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806684E\n\t.word 0xAC620000\n\t.L8019A130:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L8019A138:\n\t.word 0x26B50002\n\t.L8019A13C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x080668F4\n\t.word 0x3C02801B\n\t.L8019A158:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806685F\n\t.word 0x02C28007\n\t.L8019A170:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L8019A17C:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019A18C:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806686B\n\t.word 0xAC700000\n\t.L8019A1A8:\n\t.word 0xA4700000\n\t.L8019A1AC:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x080668F3\n\t.word 0x26B50002\n\t.L8019A1C8:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L8019A1DC:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08066889\n\t.word 0xAC820000\n\t.L8019A214:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L8019A224:\n\t.word 0x26B50002\n\t.L8019A228:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x080668F4\n\t.word 0x3C02801B\n\t.L8019A244:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L8019A250:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x080668A8\n\t.word 0xAE420000\n\t.L8019A290:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019A2A0:\n\t.word 0x26B50002\n\t.L8019A2A4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x080668F4\n\t.word 0x3C02801B\n\t.L8019A2C0:\n\t.word 0x84C40002\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x080668B8\n\t.word 0x02D08007\n\t.L8019A2DC:\n\t.word 0x02D08004\n\t.L8019A2E0:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019A2F0:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x080668CA\n\t.word 0xAC620000\n\t.L8019A318:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L8019A328:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L8019A33C:\n\t.word 0x080668F3\n\t.word 0x26B50002\n\t.L8019A344:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L8019A34C:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L8019A378:\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080668ED\n\t.word 0xAE420000\n\t.L8019A3A4:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019A3B4:\n\t.word 0x26B50004\n\t.L8019A3B8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L8019A3CC:\n\t.word 0x3C02801B\n\t.L8019A3D0:\n\t.word 0x8C431858\n\t.word 0x3C02801B\n\t.word 0xAC551878\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019A424:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C066E54\n\t.word 0x00000000\n\t.L8019A434:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_8019A468\nfunc_8019A468:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801B\n\t.word 0x3C03801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8D061874\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C631868\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E031878\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L8019A4C4:\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D031874\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E021878\n\t.L8019A4F4:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D031874\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L8019A51C:\n\t.word 0x8D031874\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801A\n\t.word 0x8C42FA40\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE021878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019A560\nfunc_8019A560:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C441874\n\t.word 0x3C03801B\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C631868\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C064D04\n\t.word 0xAC820058\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_8019A5E0\nfunc_8019A5E0:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C441874\n\t.word 0x8C631868\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801A\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_8019A680\nfunc_8019A680:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x24030008\n\t.word 0xAFBF0010\n\t.word 0x24420068\n\t.L8019A698:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x0C066E54\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x50 */

__asm__(".globl func_8019A6D0\nfunc_8019A6D0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E071878\n\t.word 0x8C661874\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40004\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A71C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A734:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A760:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A778:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A7A4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A7BC:\n\t.word 0x00002012\n\t.word 0x24E70006\n\t.word 0xAE071878\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019A7E0\nfunc_8019A7E0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0xAFBF0014\n\t.word 0x94440014\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C08801B\n\t.word 0x8D071878\n\t.word 0x8E061874\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40002\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A82C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A844:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A870:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A888:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019A8B4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019A8CC:\n\t.word 0x00002012\n\t.word 0x24E70004\n\t.word 0xAD071878\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019A8F0\nfunc_8019A8F0:\n\t.word 0x3C02801B\n\t.word 0x8C451874\n\t.word 0x3C03801B\n\t.word 0x90A2001B\n\t.word 0x8C631868\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801B\n\t.word 0x94820000\n\t.word 0x8C66185C\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801B\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x08066A66\n\t.word 0xA4820010\n\t.L8019A95C:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L8019A994:\n\t.word 0x3C03801B\n\t.L8019A998:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0xBC */

__asm__(".globl func_8019A9AC\nfunc_8019A9AC:\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x8CA31874\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x18800016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801A\n\t.word 0x8CA21874\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08066A8E\n\t.word 0x3C03801B\n\t.L8019AA2C:\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.L8019AA34:\n\t.word 0x3C03801B\n\t.L8019AA38:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019AA54\nfunc_8019AA54:\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x8CA31874\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x04810016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801A\n\t.word 0x8CA21874\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08066AB8\n\t.word 0x3C03801B\n\t.L8019AAD4:\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.L8019AADC:\n\t.word 0x3C03801B\n\t.L8019AAE0:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019AAFC\nfunc_8019AAFC:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0x8C831874\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C821874\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE021878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_8019AB90(void) {
}

__asm__(".globl func_8019AB98\nfunc_8019AB98:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0x8CA31874\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA21874\n\t.word 0xA46400B0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE021878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_8019AC10(void) {
}

void func_8019AC18(void) {
}

__asm__(".globl func_8019AC20\nfunc_8019AC20:\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x84640096\n\t.word 0x3C05801B\n\t.word 0xA0600018\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x84620098\n\t.word 0x00042400\n\t.word 0xAC640060\n\t.word 0x8CA41878\n\t.word 0x00021400\n\t.word 0x24840002\n\t.word 0xAC620064\n\t.word 0x03E00008\n\t.word 0xACA41878"); /* 0x48 */

__asm__(".globl func_8019AC68\nfunc_8019AC68:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E221878\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E231878\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00408021\n\t.word 0x3C05801B\n\t.word 0x8CA41874\n\t.word 0x92030018\n\t.word 0x00000000\n\t.word 0xA0830018\n\t.word 0x8E08005C\n\t.word 0x8C43005C\n\t.word 0x8E060060\n\t.word 0x8E070064\n\t.word 0x8CA51874\n\t.word 0x00681823\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x8E241878\n\t.word 0x00681821\n\t.word 0xACA3005C\n\t.word 0x8C430060\n\t.word 0x24840006\n\t.word 0x00661823\n\t.word 0xAE241878\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x00661821\n\t.word 0xACA30060\n\t.word 0x8C420064\n\t.word 0x90A80018\n\t.word 0x00471023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00471021\n\t.word 0x3C03801A\n\t.word 0x2463FA3C\n\t.word 0xACA20064\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019AD60\nfunc_8019AD60:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C63185C\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x24650050\n\t.word 0x08066B70\n\t.word 0x24430050\n\t.L8019ADB0:\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L8019ADC0:\n\t.word 0x24070001\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L8019ADD4:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L8019ADF0:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801A\n\t.word 0x90440018\n\t.word 0x2463FA3C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

__asm__(".globl func_8019AE5C\nfunc_8019AE5C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0xAFBF0014\n\t.word 0x84440004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x2444008C\n\t.word 0x24060001\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8E031878\n\t.word 0x24450050\n\t.word 0x84670002\n\t.L8019AE9C:\n\t.word 0x00001821\n\t.L8019AEA0:\n\t.word 0x00E61024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACA20000\n\t.L8019AEBC:\n\t.word 0x00063040\n\t.word 0x24A50004\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x25080001\n\t.word 0x29020002\n\t.word 0x1440FFEF\n\t.word 0x24840002\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801A\n\t.word 0x90470018\n\t.word 0x2463FA3C\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC621878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_8019AF40(void) {
}

void func_8019AF48(void) {
}

__asm__(".globl func_8019AF50\nfunc_8019AF50:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8EA21874\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801B\n\t.word 0x8C431868\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E621878\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06487E\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x8E621878\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801B\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019B010:\n\t.word 0x00033C03\n\t.word 0x8E821858\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA31874\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L8019B058:\n\t.word 0x8E831858\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA41874\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E621878\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE621878\n\t.word 0x00071400\n\t.word 0x08066C34\n\t.word 0xAC820060\n\t.L8019B090:\n\t.word 0x8C431858\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA41874\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E621878\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE621878\n\t.word 0xAC830064\n\t.L8019B0D0:\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_8019B124\nfunc_8019B124:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C821868\n\t.word 0x8C631878\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L8019B174:\n\t.word 0x8E831868\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06487E\n\t.word 0x24E70040\n\t.word 0x3C02801B\n\t.word 0x8C441858\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E821868\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L8019B1DC:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801B\n\t.word 0x8C421868\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B21C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B234:\n\t.word 0x00008812\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L8019B24C:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B264:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B27C:\n\t.word 0x00009812\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L8019B294:\n\t.word 0x10400011\n\t.word 0x3C02801B\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B2AC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B2C4:\n\t.word 0x00009012\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801B\n\t.L8019B2DC:\n\t.word 0x8C421874\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

__asm__(".globl func_8019B340\nfunc_8019B340:\n\t.word 0x3C06801B\n\t.word 0x8CC21878\n\t.word 0x3C05801B\n\t.word 0x94420002\n\t.word 0x8CA41874\n\t.word 0x00021400\n\t.word 0x00021E03\n\t.word 0x000213C2\n\t.word 0x3042001E\n\t.word 0x24420004\n\t.word 0xA0830018\n\t.word 0x8CC41878\n\t.word 0x8CA51874\n\t.word 0x24830004\n\t.word 0x00822021\n\t.word 0xACA300A0\n\t.word 0x03E00008\n\t.word 0xACC41878"); /* 0x48 */

__asm__(".globl func_8019B388\nfunc_8019B388:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C631868\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C83185C\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06487E\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L8019B418:\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x00809021\n\t.L8019B424:\n\t.word 0x3C02801B\n\t.L8019B428:\n\t.word 0x8C421878\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L8019B454:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L8019B464:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_8019B4D8\nfunc_8019B4D8:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x8C63185C\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C064477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801A\n\t.word 0x2455FDC4\n\t.word 0x3C02801B\n\t.word 0x3C03801A\n\t.word 0x8C421874\n\t.word 0x2474FDBC\n\t.word 0x24520050\n\t.L8019B538:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L8019B57C:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

__asm__(".globl func_8019B5FC\nfunc_8019B5FC:\n\t.word 0x27BDFFD8\n\t.word 0x24041000\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C06459D\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E031878\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C06459D\n\t.word 0x00409021\n\t.word 0x8E031878\n\t.word 0x00000000\n\t.word 0x84630002\n\t.word 0x02402021\n\t.word 0x0C00FB8D\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x3C11801B\n\t.word 0x8E251874\n\t.word 0x8E041878\n\t.word 0x8CA20064\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xACA20064\n\t.word 0x84840008\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x8E031878\n\t.word 0x00000000\n\t.word 0x84630006\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x8E021878\n\t.word 0x8E241874\n\t.word 0x2442000A\n\t.word 0xAE021878\n\t.word 0x8C82005C\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_8019B6DC\nfunc_8019B6DC:\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.word 0x8C421874\n\t.word 0x3C04801B\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801B\n\t.word 0x8C431878\n\t.word 0x8C82185C\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L8019B710:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B744:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B75C:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L8019B768:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0xB4 */

void func_8019B790(void) {
}

__asm__(".globl func_8019B798\nfunc_8019B798:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C42185C\n\t.word 0x8E231878\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x08066E02\n\t.word 0xAE221878\n\t.L8019B7EC:\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E231878\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE231878\n\t.L8019B808:\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x3C0A801B\n\t.word 0x8C431874\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L8019B82C:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D431878\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B878:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B890:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD431878\n\t.word 0x08066E41\n\t.word 0x000421C3\n\t.L8019B8A4:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019B8E0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019B8F8:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L8019B904:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L8019B90C:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C066E54\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_8019B950\nfunc_8019B950:\n\t.word 0x3C02801B\n\t.word 0x8C451874\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L8019B974:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L8019B988:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019B99C:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019B9B0:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019B9C4:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

__asm__(".globl func_8019B9CC\nfunc_8019B9CC:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L8019B9FC:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x08066E96\n\t.word 0x3C03801B\n\t.L8019BA24:\n\t.word 0x3C05801B\n\t.word 0x3C04801B\n\t.word 0x8C421878\n\t.word 0x8CA51874\n\t.word 0x84430004\n\t.word 0x8C841858\n\t.word 0x00621821\n\t.word 0x00061080\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C066FBE\n\t.word 0xAC8600F0\n\t.word 0x3C03801B\n\t.L8019BA58:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019BA74\nfunc_8019BA74:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L8019BAA4:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x08066EC3\n\t.word 0x3C03801B\n\t.L8019BACC:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C421878\n\t.word 0x3C05801B\n\t.word 0x84430004\n\t.word 0x8CA51874\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801B\n\t.word 0x8C841858\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C066FBE\n\t.word 0xAC8600F0\n\t.word 0x3C03801B\n\t.L8019BB0C:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

__asm__(".globl func_8019BB28\nfunc_8019BB28:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022382\n\t.word 0x14800006\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x08066EDB\n\t.word 0xAC400004\n\t.L8019BB5C:\n\t.word 0x8C431874\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0xAC400000\n\t.L8019BB6C:\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0x5C */

__asm__(".globl func_8019BB84\nfunc_8019BB84:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C821878\n\t.word 0x8C631874\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC821878\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_8019BBA8\nfunc_8019BBA8:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C421868\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24631884\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L8019BBE8:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801B\n\t.word 0x08066EFA\n\t.word 0x24A50001\n\t.L8019BC04:\n\t.word 0x8C421860\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L8019BC10:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x08066F04\n\t.word 0x24E70001\n\t.L8019BC30:\n\t.word 0xA0470000\n\t.word 0x3C02801B\n\t.word 0x8C431878\n\t.word 0x3C02801B\n\t.word 0x84660002\n\t.word 0x8C441868\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0643ED\n\t.word 0x00E02021\n\t.word 0x3C04801B\n\t.word 0x8C831874\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C831874\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C821874\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L8019BCF4:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801B\n\t.word 0x8E051874\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801B\n\t.word 0x94A30014\n\t.word 0x8C441868\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE121874\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801A\n\t.word 0x92460018\n\t.word 0x2463FA3C\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0xAE111874\n\t.word 0x3C02801B\n\t.L8019BD80:\n\t.word 0x3C04801B\n\t.word 0x8C431858\n\t.word 0x8C821878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC821878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_8019BDB8(void) {
    extern void func_8019BBA8(void);
    register u8 *dst asm("a1");
    register u16 v asm("v1");

    func_8019BBA8();
    dst = *(u8 **)((u8 *)D_801B1858 + 0xFC);
    v = *(u16 *)((u8 *)D_801B1878 + 0);
    D_801B1878 += 2;
    *(u16 *)(dst + 0x12) = v;
}

__asm__(".globl func_8019BDF8\nfunc_8019BDF8:\n\t.word 0x3C03801B\n\t.word 0x8C621868\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80500041\n\t.word 0x00000000\n\t.word 0x1A000012\n\t.word 0x00008821\n\t.word 0x3C14801B\n\t.word 0x00609821\n\t.word 0x3C12801B\n\t.L8019BE38:\n\t.word 0x0C066EEA\n\t.word 0x2610FFFF\n\t.word 0x8E621868\n\t.word 0x8E831858\n\t.word 0x00511021\n\t.word 0x8C6300FC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8E421878\n\t.word 0x26310001\n\t.word 0x2442FFFC\n\t.word 0x1E00FFF3\n\t.word 0xAE421878\n\t.L8019BE70:\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

__asm__(".globl func_8019BEA8\nfunc_8019BEA8:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C066EEA\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C4300FC\n\t.word 0x00000000\n\t.word 0x2464FF00\n\t.word 0x94820012\n\t.word 0x00000000\n\t.word 0xA4620014\n\t.word 0x94820014\n\t.word 0x8FBF0010\n\t.word 0xA4620016\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x48 */

void func_8019BEF0(void) {
}

extern u8 *D_801B1858;
extern u8 *D_801B1874;
void func_8019BEF8(void) {
    u32 n = *(u32 *)(D_801B1858 + 0xF0);
    u8 *p = D_801B1874;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_8019BF24\nfunc_8019BF24:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0x8C831874\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E021878\n\t.word 0x8C841874\n\t.word 0x94420004\n\t.word 0x3C03801A\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE021878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_8019BFA4\nfunc_8019BFA4:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8E621878\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x8E421874\n\t.word 0x00000000\n\t.word 0xA0500018\n\t.word 0x8E621878\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x8E421874\n\t.word 0x0C064477\n\t.word 0xA44400B0\n\t.word 0x00408821\n\t.word 0x24020003\n\t.word 0x16020016\n\t.word 0x00000000\n\t.word 0x86240094\n\t.word 0x8E421874\n\t.word 0x86250098\n\t.word 0x84460094\n\t.word 0x84470098\n\t.word 0x0C064865\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E441874\n\t.word 0x8C631858\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x8C6200FC\n\t.word 0x84830096\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x00101400\n\t.word 0xAC820060\n\t.L8019C054:\n\t.word 0x8E421874\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE621878\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

void func_8019C0AC(void) {
}

__asm__(".globl func_8019C0B4\nfunc_8019C0B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0645EE\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x24020001\n\t.word 0xA062001E\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE021878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

extern u8 *D_801B1874;
extern void func_8019C0B4(void);
void func_8019C108(void) {
    func_8019C0B4();
    D_801B1874[0x1C] = 0x16;
}

__asm__(".globl func_8019C134\nfunc_8019C134:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C06702D\n\t.word 0x00000000\n\t.word 0x3C05801B\n\t.word 0x24020002\n\t.word 0x8CA31874\n\t.word 0x3C04801B\n\t.word 0xA062001E\n\t.word 0x8C821878\n\t.word 0x8CA51874\n\t.word 0x84430000\n\t.word 0x24420002\n\t.word 0xAC821878\n\t.word 0x8FBF0010\n\t.word 0xACA300B8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x48 */

extern u8 * D_801B185C;
extern u8 * D_801B1874;
void func_8019C17C(void) {
    func_8019C0B4();
    *(u8 *)(D_801B1874 + 0x1E) = *(u16 *)(D_801B185C + 0x4A) >> 12;
}

extern u8 *D_801B1874;
extern void func_8019C0B4(void);
void func_8019C1B4(void) {
    func_8019C0B4();
    D_801B1874[0x1E] = 0x9;
}

extern u8 *D_801B1874;
extern void func_8019C0B4(void);
void func_8019C1E0(void) {
    func_8019C0B4();
    D_801B1874[0x1C] = 0x5;
}

extern u8 *D_801B1874;
extern void func_8019C0B4(void);
void func_8019C20C(void) {
    func_8019C0B4();
    D_801B1874[0x1C] = 0x6;
}

void func_8019C238(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801B185C + 0x4A);
    b = *(u8 *)((u8 *)D_801B1874 + 0xDE);
    *(u8 *)((u8 *)D_801B1874 + 0xDE) = b & ~(v >> 9);
    D_801B1878 += 2;
}

__asm__(".globl func_8019C278\nfunc_8019C278:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022242\n\t.word 0x30820003\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x080670B0\n\t.word 0xA04400DE\n\t.L8019C2A8:\n\t.word 0x8C431874\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0xA06200DE\n\t.L8019C2C0:\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0x60 */

__asm__(".globl func_8019C2D8\nfunc_8019C2D8:\n\t.word 0x3C02801B\n\t.word 0x3C06801B\n\t.word 0x3C05801B\n\t.word 0x8C42185C\n\t.word 0x8CC41874\n\t.word 0x9442004A\n\t.word 0x908300DE\n\t.word 0x00021242\n\t.word 0x00621825\n\t.word 0xA08300DE\n\t.word 0x8CA21878\n\t.word 0x8CC41874\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xA48300C0\n\t.word 0x03E00008\n\t.word 0xACA21878"); /* 0x44 */

__asm__(".globl func_8019C31C\nfunc_8019C31C:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C451874\n\t.word 0x8C821878\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC821878\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_8019C344\nfunc_8019C344:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C451874\n\t.word 0x8C821878\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC821878\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801B185C;
extern s32 D_801B1878;
extern void func_801910EC(u8);
void func_8019C36C(void) {
    func_801910EC(D_801B185C[0x42]);
    D_801B1878 += 0x2;
}


extern u8 *D_801B185C;
extern s32 D_801B1878;
extern void func_801910EC(u8);
void func_8019C3A8(void) {
    func_801910EC(D_801B185C[0x42]);
    D_801B1878 += 0x2;
}


extern u8 *D_801B185C;
extern s32 D_801B1878;
extern void func_8019114C(s32);
void func_8019C3E4(void) {
    func_8019114C(D_801B185C[0x42]);
    D_801B1878 += 0x2;
}

__asm__(".globl func_8019C420\nfunc_8019C420:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C821878\n\t.word 0x8C651874\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC821878\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_8019C444(void) {
}

void func_8019C44C(void) {
}

void func_8019C454(void) {
}

__asm__(".globl func_8019C45C\nfunc_8019C45C:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C421874\n\t.word 0x8C841868\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9043001B\n\t.word 0x3C02801B\n\t.word 0x8C45185C\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94A2004A\n\t.word 0x8C640060\n\t.word 0x30428000\n\t.word 0x1440000D\n\t.word 0x3C10801B\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA4820000\n\t.word 0x8E021860\n\t.word 0x8CA5004C\n\t.word 0x8C47007C\n\t.word 0x0C02F018\n\t.word 0x24060004\n\t.word 0x8E031860\n\t.word 0x08067138\n\t.word 0xAC62007C\n\t.L8019C4D0:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x3042FFDF\n\t.word 0xA4820000\n\t.L8019C4E0:\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC621878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_8019C508\nfunc_8019C508:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067154\n\t.word 0x240500FF\n\t.L8019C544:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L8019C550:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806715E\n\t.word 0x240400FF\n\t.L8019C56C:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019C578:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067168\n\t.word 0x240300FF\n\t.L8019C594:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019C5A0:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x8C841874\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_8019C5E8\nfunc_8019C5E8:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x00062200\n\t.word 0x08067193\n\t.word 0x00062C00\n\t.L8019C628:\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC621878\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L8019C64C:\n\t.word 0x00C41825\n\t.word 0x3C02801B\n\t.word 0x8C441874\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_8019C674\nfunc_8019C674:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L8019C6B4:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L8019C6D0:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L8019C6EC:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080671C4\n\t.word 0x240700FF\n\t.L8019C704:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L8019C710:\n\t.word 0x28820100\n\t.L8019C714:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080671CC\n\t.word 0x240400FF\n\t.L8019C724:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L8019C730:\n\t.word 0x28620100\n\t.L8019C734:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080671D4\n\t.word 0x240300FF\n\t.L8019C744:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019C750:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x8C841874\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_8019C798\nfunc_8019C798:\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080671F3\n\t.word 0x240500FF\n\t.L8019C7C0:\n\t.word 0x04A10003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L8019C7CC:\n\t.word 0x3C02801B\n\t.L8019C7D0:\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067200\n\t.word 0x240400FF\n\t.L8019C7F4:\n\t.word 0x04810003\n\t.word 0x3C02801B\n\t.word 0x00002021\n\t.L8019C800:\n\t.word 0x3C02801B\n\t.L8019C804:\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806720D\n\t.word 0x240300FF\n\t.L8019C828:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019C834:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x8C841874\n\t.word 0x24420002\n\t.word 0xAC621878\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_8019C874\nfunc_8019C874:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801B\n\t.word 0x8C441874\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x0806723C\n\t.word 0xAC8200CC\n\t.L8019C8C8:\n\t.word 0x3C04FDFF\n\t.word 0x8C431874\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L8019C8F0:\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0x94 */

__asm__(".globl func_8019C908\nfunc_8019C908:\n\t.word 0x3C04801B\n\t.word 0x8C821878\n\t.word 0x00000000\n\t.word 0x84430002\n\t.word 0x24420004\n\t.word 0xAC821878\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C421868\n\t.word 0x306501F0\n\t.word 0x3063000F\n\t.word 0x9442001C\n\t.word 0x00052880\n\t.word 0x00431021\n\t.word 0x8C831874\n\t.word 0x00451021\n\t.word 0x03E00008\n\t.word 0xA462009A"); /* 0x48 */

__asm__(".globl func_8019C950\nfunc_8019C950:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E221878\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0646AA\n\t.word 0x00108400\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x244227C4\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C651858\n\t.word 0x8E261878\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801B\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C63185C\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801B\n\t.word 0x0806729E\n\t.word 0x3C03801B\n\t.L8019CA00:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x8E221878\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x080672AC\n\t.word 0xAE221878\n\t.L8019CA40:\n\t.word 0x3C02801B\n\t.word 0x84C30006\n\t.word 0x8C421874\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x8E221878\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x080672AC\n\t.word 0xAE221878\n\t.L8019CA78:\n\t.word 0x8C441858\n\t.word 0x8C631874\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC621878\n\t.L8019CAB0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_8019CAC8(void) {
}

void func_8019CAD0(void) {
}

__asm__(".globl func_8019CAD8\nfunc_8019CAD8:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x3C03800E\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x8C683D10\n\t.word 0x00021242\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x080672C7\n\t.word 0x2447008C\n\t.L8019CB10:\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x24470094\n\t.L8019CB1C:\n\t.word 0x310600FF\n\t.word 0x24C3FF80\n\t.word 0x3102FF00\n\t.word 0x00023203\n\t.word 0x3C10801B\n\t.word 0x24C5FF80\n\t.word 0x84E20000\n\t.word 0x8E041858\n\t.word 0x00431021\n\t.word 0x00081C02\n\t.word 0xAC8200F0\n\t.word 0x84E20002\n\t.word 0x306600FF\n\t.word 0x00451021\n\t.word 0xAC8200F4\n\t.word 0x84E20004\n\t.word 0x24C3FF80\n\t.word 0x00431021\n\t.word 0x0C064831\n\t.word 0xAC8200F8\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C631868\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E031858\n\t.word 0x8C440060\n\t.word 0x8C6200FC\n\t.word 0x3C03801B\n\t.word 0xAC820028\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC621878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE8 */

__asm__(".globl func_8019CBC0\nfunc_8019CBC0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E031874\n\t.word 0x8E241858\n\t.word 0xAFBF0018\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAC8200F0\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAC8200F4\n\t.word 0x84620098\n\t.word 0x0C064831\n\t.word 0xAC8200F8\n\t.word 0x8E021874\n\t.word 0x8E231858\n\t.word 0x8442008C\n\t.word 0x8C6500FC\n\t.word 0x00022100\n\t.word 0x04810003\n\t.word 0x00000000\n\t.word 0x0806730E\n\t.word 0x00002021\n\t.L8019CC28:\n\t.word 0x28821001\n\t.word 0x14400003\n\t.word 0x24030004\n\t.word 0x24041000\n\t.L8019CC38:\n\t.word 0x24030004\n\t.L8019CC3C:\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24420028\n\t.L8019CC48:\n\t.word 0xA444FFDA\n\t.word 0xAC450000\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFC\n\t.word 0x2442002C\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC621878\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_8019CC88\nfunc_8019CC88:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E051878\n\t.word 0x3C03801B\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C641874\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801B\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x246627C4\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C064462\n\t.word 0x2404001D\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE021878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_8019CD14(void) {
}

__asm__(".globl func_8019CD1C\nfunc_8019CD1C:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x246427C4\n\t.word 0x8C421878\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L8019CD4C:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC621878"); /* 0x6C */

__asm__(".globl func_8019CD88\nfunc_8019CD88:\n\t.word 0x3C02801B\n\t.word 0x90422740\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E031878\n\t.word 0x8C421860\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x080673B0\n\t.word 0xAE021878\n\t.L8019CDF8:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801B\n\t.word 0x8E051878\n\t.word 0x8C421860\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801B\n\t.word 0x246312F4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x080673B0\n\t.word 0xAE021878\n\t.L8019CE5C:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x8E041878\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x080673B0\n\t.word 0xAE021878\n\t.L8019CE94:\n\t.word 0x0C06742D\n\t.word 0x00000000\n\t.word 0x080673B0\n\t.word 0x00000000\n\t.L8019CEA4:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8C63185C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019CEC0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_8019D140();                                  /* extern */

void func_8019CED4(void) {
    func_8019D140();
}

__asm__(".globl func_8019CEF4\nfunc_8019CEF4:\n\t.word 0x3C02801B\n\t.word 0x90422740\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C06742D\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C067450\n\t.word 0xAC621878\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L8019CF38:\n\t.word 0x3C03801B\n\t.L8019CF3C:\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8C63185C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019CF54:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801B1878;

void func_8019CF64(void) {
    D_801B1878 += 8;
}

extern s32 D_801B1878;

void func_8019CF7C(void) {
    D_801B1878 += 6;
}

extern s32 D_801B1878;

void func_8019CF94(void) {
    D_801B1878 += 0xA;
}

void func_8019CFAC(void) {
}

__asm__(".globl func_8019CFB4\nfunc_8019CFB4:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x2402FFFF\n\t.word 0x12220011\n\t.word 0x3C02801B\n\t.word 0x0C0646C5\n\t.word 0x02202021\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x8E051874\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA4A20092\n\t.word 0x946200F8\n\t.word 0x02202021\n\t.word 0x0C0646E3\n\t.word 0xA4A2009E\n\t.word 0x8E031874\n\t.word 0x0806740C\n\t.word 0xA462009A\n\t.L8019D01C:\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0xA4400092\n\t.word 0xA440009A\n\t.word 0xA440009E\n\t.L8019D030:\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern s32 D_801B1878;
extern u8 *D_801B1874;
void func_8019D05C(void) {
    u16 temp_v1;

    (*(u16 *)((u8 *)((u8 *)D_801B1874) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801B1878) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801B1878) + 0x4));
    D_801B1878 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801B1874) + 0x9A)) = temp_v1;
}

void func_8019D08C(void) {
}

void func_8019D094(void) {
}

void func_8019D09C(void) {
}

void func_8019D0A4(void) {
}

void func_8019D0AC(void) {
}

__asm__(".globl func_8019D0B4\nfunc_8019D0B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064679\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06463C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801B\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806744A\n\t.word 0xAE021878\n\t.L8019D110:\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8C63185C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019D128:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_8019D140\nfunc_8019D140:\n\t.word 0x3C02801B\n\t.word 0x90422740\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0646AA\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06463C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801B\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067472\n\t.word 0xAE021878\n\t.L8019D1AC:\n\t.word 0x3C03801B\n\t.L8019D1B0:\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8C63185C\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019D1C8:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019D1E0\nfunc_8019D1E0:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x8C441874\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801B\n\t.word 0x24431A18\n\t.word 0x8C421A18\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801B\n\t.word 0xA6000048\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_8019D264\nfunc_8019D264:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C12801B\n\t.word 0x26511A04\n\t.word 0x02202021\n\t.word 0x0C0101A9\n\t.word 0x00408021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x8C441874\n\t.word 0x3C02801B\n\t.word 0x26050014\n\t.word 0x8C461858\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E421A04\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801B\n\t.word 0xA6020012\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_8019D338\nfunc_8019D338:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C03801B\n\t.word 0x3C11801B\n\t.word 0x00408021\n\t.word 0x8C63185C\n\t.word 0x8E241874\n\t.word 0x9465004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x3C04801B\n\t.word 0x24841A04\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x8E231874\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801B\n\t.word 0xA6020012\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_8019D3F0\nfunc_8019D3F0:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x26101A04\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8E441874\n\t.word 0x8C461858\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x8E441874\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x3C03801B\n\t.word 0xA6200012\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_8019D4A4\nfunc_8019D4A4:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C12801B\n\t.word 0x8E431878\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C0644ED\n\t.word 0x00408821\n\t.word 0x3C14801B\n\t.word 0x02202821\n\t.word 0x00409821\n\t.word 0x3C10801B\n\t.word 0x8E841874\n\t.word 0x26101A04\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02602821\n\t.word 0x8E831874\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x26240014\n\t.word 0xAC820004\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xA6200012\n\t.word 0x8E421878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE421878\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_8019D578\nfunc_8019D578:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x3C11801B\n\t.word 0x8C42185C\n\t.word 0x8E241874\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.word 0x8C430004\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E231874\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801B\n\t.word 0xA6020012\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_8019D658\nfunc_8019D658:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x26101A04\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E041874\n\t.word 0x8C461858\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E041874\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801B\n\t.word 0xA6200012\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801B1878;

void func_8019D6E8(void) {
    D_801B1878 += 4;
}

__asm__(".globl func_8019D700\nfunc_8019D700:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C064477\n\t.word 0x02202021\n\t.word 0x0C0644C9\n\t.word 0x00408021\n\t.word 0x3C03801B\n\t.word 0x8C721874\n\t.word 0xAC701874\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x080675D7\n\t.word 0x24441A04\n\t.L8019D750:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L8019D75C:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x3C03801B\n\t.word 0xAC721874\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C621874\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L8019D788:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x080675F2\n\t.word 0xA6020012\n\t.L8019D7C4:\n\t.word 0xA6000012\n\t.L8019D7C8:\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC621878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019D7F8\nfunc_8019D7F8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C711874\n\t.word 0x8E041878\n\t.word 0x00402821\n\t.word 0xAC651874\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x00A28021\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.L8019D84C:\n\t.word 0x3C02801B\n\t.word 0x8C431878\n\t.word 0x3C02801B\n\t.word 0xAC511874\n\t.word 0x84620006\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x02221021\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x08067620\n\t.word 0x00402021\n\t.L8019D87C:\n\t.word 0x00402021\n\t.L8019D880:\n\t.word 0x0C064570\n\t.word 0x02002821\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC621878\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_8019D8B4\nfunc_8019D8B4:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C821878\n\t.word 0x8C631874\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC821878\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_8019D8D8\nfunc_8019D8D8:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801B\n\t.word 0x8C521874\n\t.word 0x08067648\n\t.word 0x3C02801B\n\t.L8019D910:\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801B\n\t.L8019D920:\n\t.word 0x8C421878\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801B\n\t.word 0x8C511874\n\t.word 0x08067654\n\t.word 0x00000000\n\t.L8019D944:\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L8019D950:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0649BA\n\t.word 0x02003021\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x08067675\n\t.word 0xAE02001C\n\t.L8019D9B0:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L8019D9D4:\n\t.word 0x3C04801B\n\t.word 0x24841A04\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801B\n\t.word 0xA6000012\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC621878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_8019DA1C\nfunc_8019DA1C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0x8EA41874\n\t.word 0x26522444\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0xAFB10014\n\t.word 0x8E911858\n\t.word 0x8E621878\n\t.word 0x261019C4\n\t.word 0xAFBF0028\n\t.word 0x2484008C\n\t.word 0x26310020\n\t.word 0x84420002\n\t.word 0x02202821\n\t.word 0x00021140\n\t.word 0x0C0103F9\n\t.word 0x00529021\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26520014\n\t.word 0x02402821\n\t.word 0x8EA41874\n\t.word 0x8E861858\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0xA640FFFE\n\t.word 0x8E621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE621878\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_8019DAF8\nfunc_8019DAF8:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C13801B\n\t.word 0x3C10801B\n\t.word 0x8E631878\n\t.word 0x26102444\n\t.word 0x84630002\n\t.word 0x00408821\n\t.word 0x00031940\n\t.word 0x00708021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8E441874\n\t.word 0x8C461858\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x8E441874\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0xA6200012\n\t.word 0x8E621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE621878\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_8019DBC4(void) {
}

void func_8019DBCC(void) {
}

void func_8019DBD4(void) {
}

__asm__(".globl func_8019DBDC\nfunc_8019DBDC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C03801B\n\t.word 0x246719B4\n\t.word 0x8E041878\n\t.word 0x846319B4\n\t.word 0x3C05801B\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA51874\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C064D04\n\t.word 0xACA40058\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE021878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019DC64\nfunc_8019DC64:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8E621878\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E511874\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C064477\n\t.word 0xAE421874\n\t.word 0x8E631878\n\t.word 0x00408021\n\t.word 0x84650004\n\t.word 0x0C064510\n\t.word 0x2604008C\n\t.word 0x0C0101A9\n\t.word 0x00402021\n\t.word 0x26100094\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x3C10801B\n\t.word 0x8E441874\n\t.word 0x8E061858\n\t.word 0x24840094\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E031858\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22005C\n\t.word 0x8C6200F4\n\t.word 0xAE511874\n\t.word 0x00021400\n\t.word 0xAE220060\n\t.word 0x8C6200F8\n\t.word 0x3C03801A\n\t.word 0x00021400\n\t.word 0xAE220064\n\t.word 0x92220018\n\t.word 0x2463FA3C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E621878\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE621878\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_8019DD80\nfunc_8019DD80:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E42185C\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C631868\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x08067786\n\t.word 0x24510040\n\t.L8019DDE8:\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L8019DE18:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC621878\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x080677A2\n\t.word 0x0004A900\n\t.L8019DE64:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C431874\n\t.word 0x8C821878\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC821878\n\t.L8019DE88:\n\t.word 0x1620002B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C451858\n\t.word 0x8C6223C4\n\t.word 0x247023C4\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L8019DF38:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06487E\n\t.word 0x02203821\n\t.word 0x3C03801B\n\t.word 0x8C63185C\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801B\n\t.word 0x16400005\n\t.word 0x3C02801B\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x080677E8\n\t.word 0x00408021\n\t.L8019DF94:\n\t.word 0x8C421874\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L8019DFA0:\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C431858\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x08067832\n\t.word 0xAE02001C\n\t.L8019DFDC:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C421858\n\t.word 0x3C04801B\n\t.word 0x8C4300F0\n\t.word 0x24841A04\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x08067832\n\t.word 0xA6000012\n\t.L8019E030:\n\t.word 0x8C441858\n\t.word 0x3C03801B\n\t.word 0x8C8200F0\n\t.word 0x8C631874\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801A\n\t.word 0x2463FA3C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08067832\n\t.word 0x00000000\n\t.L8019E090:\n\t.word 0x8E42185C\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E021878\n\t.word 0x08067831\n\t.word 0x24420008\n\t.L8019E0B8:\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019E0C4:\n\t.word 0xAE021878\n\t.L8019E0C8:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_8019E0F0(void) {
}

void func_8019E0F8(void) {
}

__asm__(".globl func_8019E100\nfunc_8019E100:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E231874\n\t.word 0x8E041878\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x8E231874\n\t.word 0x24040001\n\t.word 0x0C064462\n\t.word 0xAC6200D8\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE021878\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern u8 *D_801B1874;
extern void func_8019E100(void);
void func_8019E17C(void) {
    func_8019E100();
    D_801B1874[0x1C] = 0x2;
}

__asm__(".globl func_8019E1A8\nfunc_8019E1A8:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C067840\n\t.word 0x00000000\n\t.word 0x3C04801B\n\t.word 0x24020009\n\t.word 0x8C831874\n\t.word 0x3C05801B\n\t.word 0xA062001C\n\t.word 0x8CA21878\n\t.word 0x8C841874\n\t.word 0x94430000\n\t.word 0x24420002\n\t.word 0xA48300C2\n\t.word 0x8FBF0010\n\t.word 0xACA21878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x48 */

__asm__(".globl func_8019E1F0\nfunc_8019E1F0:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x34A58080\n\t.word 0x8E241874\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801B\n\t.word 0x00431024\n\t.word 0x8E031878\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x8E231874\n\t.word 0x8E041878\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE021878\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_8019E288\nfunc_8019E288:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E231874\n\t.word 0x8E041878\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E241874\n\t.word 0x8C63185C\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C064462\n\t.word 0x00042242\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE021878\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019E310\nfunc_8019E310:\n\t.word 0x3C03801B\n\t.word 0x3C05801B\n\t.word 0x8CA21878\n\t.word 0x8C641874\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA21878"); /* 0x24 */

void func_8019E334(void) {
}

void func_8019E33C(void) {
}

void func_8019E344(void) {
}

__asm__(".globl func_8019E34C\nfunc_8019E34C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0x8E231874\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C064462\n\t.word 0xAC6200B8\n\t.word 0x8E241874\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E021878\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE021878\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern u8 *D_801B1874;
extern void func_8019E34C(void);
void func_8019E3B4(void) {
    func_8019E34C();
    D_801B1874[0x1C] = 0x3;
}

__asm__(".globl func_8019E3E0\nfunc_8019E3E0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C03801B\n\t.word 0x8E021878\n\t.word 0x8E241874\n\t.word 0x8C63185C\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C064453\n\t.word 0x00000000\n\t.word 0x8E241874\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E021878\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE021878\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_8019E458\nfunc_8019E458:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E421878\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E221874\n\t.word 0x0C064477\n\t.word 0xAC4400B8\n\t.word 0x3C03801B\n\t.word 0x8C63185C\n\t.word 0x00000000\n\t.word 0x90640042\n\t.word 0x0C064453\n\t.word 0x00408021\n\t.word 0x8E241874\n\t.word 0x24020004\n\t.word 0xA082001C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C032000\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x8610008E\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x8E231874\n\t.word 0x02002021\n\t.word 0x0C06459D\n\t.word 0xAC6200BC\n\t.word 0x8E231874\n\t.word 0x02002021\n\t.word 0x0C06459D\n\t.word 0xAC6200C0\n\t.word 0x8E431878\n\t.word 0x8E241874\n\t.word 0x24630004\n\t.word 0xAC8200C4\n\t.word 0xAE431878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_8019E520\nfunc_8019E520:\n\t.word 0x27BDFFE8\n\t.word 0x3C07801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E041878\n\t.word 0x8CE51874\n\t.word 0xAFBF0014\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xACA200B8\n\t.word 0x84880004\n\t.word 0x84820006\n\t.word 0x84830008\n\t.word 0x00021200\n\t.word 0x00033400\n\t.word 0x01021025\n\t.word 0x00461025\n\t.word 0xACA200BC\n\t.word 0x3C020200\n\t.word 0x8488000A\n\t.word 0x8CA300CC\n\t.word 0x8486000C\n\t.word 0x8484000E\n\t.word 0x00621824\n\t.word 0x3C023800\n\t.word 0x00621825\n\t.word 0x2402001A\n\t.word 0xA0A2001C\n\t.word 0x00061200\n\t.word 0x00043400\n\t.word 0x01021025\n\t.word 0xACA300CC\n\t.word 0x8CE31874\n\t.word 0x00461025\n\t.word 0xACA200C0\n\t.word 0x3C02801B\n\t.word 0xA0600018\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C064453\n\t.word 0x00000000\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAE021878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl func_8019E5EC\nfunc_8019E5EC:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C431878\n\t.word 0x3C02801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84640002\n\t.word 0x24522284\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x00022100\n\t.word 0x00929021\n\t.word 0x3C02801B\n\t.word 0x8C501858\n\t.word 0x2402FFFF\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x1082001D\n\t.word 0x26110020\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6020020\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220002\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220004\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420020\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420026\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x080679AF\n\t.word 0xA642002C\n\t.L8019E6B0:\n\t.word 0xA6200004\n\t.word 0xA6200002\n\t.word 0xA6000020\n\t.L8019E6BC:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x2402FFFF\n\t.word 0x1082001D\n\t.word 0x00000000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220006\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220008\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000A\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420022\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420028\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x080679D5\n\t.word 0xA642002E\n\t.L8019E748:\n\t.word 0xA620000A\n\t.word 0xA6200008\n\t.word 0xA6200006\n\t.L8019E754:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x00000000\n\t.word 0x84440008\n\t.word 0x2402FFFF\n\t.word 0x1082001D\n\t.word 0x3C10801B\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000C\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA622000E\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220010\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6420024\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA642002A\n\t.word 0x84620090\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0x080679FB\n\t.word 0xA6420030\n\t.L8019E7E0:\n\t.word 0xA6200010\n\t.word 0xA620000E\n\t.word 0xA620000C\n\t.L8019E7EC:\n\t.word 0x8E031874\n\t.word 0x00000000\n\t.word 0x90620094\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xA6220030\n\t.word 0x90620096\n\t.word 0x26240030\n\t.word 0x00021100\n\t.word 0xA6220032\n\t.word 0x90620098\n\t.word 0x02402821\n\t.word 0x00021100\n\t.word 0x0C0103F9\n\t.word 0xA6220034\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02402821\n\t.word 0x8E031874\n\t.word 0x00000000\n\t.word 0x8462008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE420040\n\t.word 0x8462008E\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE420044\n\t.word 0x84620090\n\t.word 0x3C03801B\n\t.word 0x00021100\n\t.word 0xAE420048\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC621878\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2AC */

void func_8019E898(void) {
    extern u8 *D_801B1874;
    extern s32 D_801B1878;
    s32 var_v1;

    var_v1 = *(s16 *)((u8 *)D_801B1878 + 0x2);
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    *(u8 *)((u8 *)D_801B1874 + 0xE1) = (u8) var_v1;
    D_801B1878 += 4;
}

__asm__(".globl func_8019E8D8\nfunc_8019E8D8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E021874\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC621878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_8019E940\nfunc_8019E940:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E021874\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC621878\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_8019E9A8\nfunc_8019E9A8:\n\t.word 0x3C05801B\n\t.word 0x8CA41878\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA21878"); /* 0x18 */

__asm__(".globl func_8019E9C0\nfunc_8019E9C0:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C431870\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801B\n\t.word 0x8C431860\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801B\n\t.word 0x8C4712F8\n\t.word 0x3C02801B\n\t.word 0x24461904\n\t.word 0x8CE8001C\n\t.word 0x3C02801B\n\t.word 0x00E82021\n\t.word 0x24471884\n\t.word 0x2408FFFF\n\t.word 0x3C02801B\n\t.word 0xAC640090\n\t.word 0xAC441874\n\t.L8019EA20:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801B\n\t.word 0x8CC31868\n\t.word 0x3C02801B\n\t.word 0xA0401884\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801B\n\t.word 0xAC600040\n\t.word 0x8C441870\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0402740\n\t.word 0x3C02801B\n\t.word 0x8C43185C\n\t.word 0x240200FF\n\t.word 0xA0822741\n\t.word 0x3C02801B\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C421860\n\t.word 0x3C03801B\n\t.word 0xA04000A2\n\t.word 0x8CC21868\n\t.word 0x24672204\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L8019EAD4:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C831868\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C471874\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L8019EB04:\n\t.word 0xACE00000\n\t.word 0x8C821868\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L8019EB24:\n\t.word 0x0C0643ED\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x0C067B88\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D021868\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L8019EB60:\n\t.word 0x8D031868\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x8C631874\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_8019E9C0();                                  /* extern */
extern s16 *D_801B1870;

void func_8019EBEC(void) {
    *D_801B1870 = 1;
    func_8019E9C0();
}

__asm__(".globl func_8019EC18\nfunc_8019EC18:\n\t.word 0x3C02801B\n\t.word 0x8C431860\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801B\n\t.word 0x3C11801B\n\t.word 0x8E131878\n\t.word 0x8E321874\n\t.word 0x24820001\n\t.word 0x0C067A70\n\t.word 0xA06200D0\n\t.word 0x3C04801B\n\t.word 0x02601021\n\t.word 0xAE131878\n\t.word 0xAE321874\n\t.word 0x86730002\n\t.word 0x8C83185C\n\t.word 0x00531021\n\t.word 0xAE021878\n\t.word 0xA0600044\n\t.word 0x8C82185C\n\t.word 0x08067B42\n\t.word 0xA440003E\n\t.L8019EC98:\n\t.word 0x3C02801B\n\t.word 0x24421884\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L8019ECA8:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C421870\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801B\n\t.word 0x8C431874\n\t.word 0x3C02801B\n\t.word 0xAC401878\n\t.word 0x3C02801B\n\t.word 0x8C44185C\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801B\n\t.word 0x8C631868\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L8019ED08:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019ED28\nfunc_8019ED28:\n\t.word 0x3C02801B\n\t.word 0x8C431868\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x08067B5F\n\t.word 0xA462001A\n\t.L8019ED50:\n\t.word 0x0C067B80\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C431860\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L8019ED7C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_8019ED8C\nfunc_8019ED8C:\n\t.word 0x3C02801B\n\t.word 0x8C431860\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801B\n\t.word 0x8C431878\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x08067B7C\n\t.word 0xAC431878\n\t.L8019EDD4:\n\t.word 0x0C067B88\n\t.word 0xA06200D0\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.L8019EDF0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_8019EE00\nfunc_8019EE00:\n\t.word 0x3C02801B\n\t.word 0x8C431870\n\t.word 0x3C02801B\n\t.word 0xAC600008\n\t.word 0x8C421868\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_8019EE20\nfunc_8019EE20:\n\t.word 0x3C02801B\n\t.word 0x8C431860\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801B\n\t.word 0x8C641868\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C641868\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C621868\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L8019EE88:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801B\n\t.L8019EEBC:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D221868\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D221868\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L8019EEF8:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L8019EF04:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C821868\n\t.word 0x8C631874\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C821868\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_8019EF2C\nfunc_8019EF2C:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L8019EF54:\n\t.word 0x3C06801B\n\t.word 0x8CC5185C\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24421884\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L8019EF94:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC4185C\n\t.word 0x8C431860\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA21874\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L8019EFC8:\n\t.word 0x8C44185C\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C651874\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x04600016\n\t.word 0xAC431878\n\t.L8019EFF0:\n\t.word 0x3C04801B\n\t.word 0x8C83185C\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82185C\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L8019F028:\n\t.word 0x8C43185C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067BD5\n\t.word 0xA0620044\n\t.L8019F044:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x08067BFC\n\t.word 0xA464000C\n\t.L8019F078:\n\t.word 0x3C11801B\n\t.L8019F07C:\n\t.word 0x3C10801B\n\t.word 0x8E221878\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E02185C\n\t.word 0x2463FDCC\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06185C\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C451874\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E231878\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x08067BFC\n\t.word 0xAC430000\n\t.L8019F10C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801B185C;
extern s32 D_801B1878;
void func_8019F124(void) {
    u8 *p = D_801B185C;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B1878 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_8019F150\nfunc_8019F150:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E44185C\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801B\n\t.word 0x3C10801B\n\t.word 0x8E021874\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06440C\n\t.word 0x02202021\n\t.word 0x0C06443B\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x24662204\n\t.word 0x8C441868\n\t.word 0x3C03801B\n\t.word 0xAC601878\n\t.word 0x94820018\n\t.word 0x8E43185C\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E041874\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E021874\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L8019F1F8:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x08067C8C\n\t.word 0x00000000\n\t.L8019F21C:\n\t.word 0x08067C8C\n\t.word 0xA4C00000\n\t.L8019F224:\n\t.word 0xAC401878\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L8019F230:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_8019F24C\nfunc_8019F24C:\n\t.word 0x3C02801B\n\t.word 0x8C421878\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C631860\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801B\n\t.word 0x0C067C54\n\t.word 0x00000000\n\t.word 0x08067CA8\n\t.word 0x00000000\n\t.L8019F294:\n\t.word 0x8C43185C\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L8019F2A0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_8019F2B0(void) {
}

__asm__(".globl func_8019F2B8\nfunc_8019F2B8:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067CC2\n\t.word 0xAC621878\n\t.L8019F2EC:\n\t.word 0x3C02801B\n\t.word 0x8C431878\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC431878\n\t.L8019F308:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_8019F310\nfunc_8019F310:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400008\n\t.word 0x3C02801B\n\t.word 0x8C431878\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x08067CD8\n\t.word 0xAC431878\n\t.L8019F34C:\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC621878\n\t.L8019F360:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

extern s32 D_801B1878;

void func_8019F368(void) {
    D_801B1878 += 4;
}

__asm__(".globl func_8019F380\nfunc_8019F380:\n\t.word 0x3C02801B\n\t.word 0x8C421860\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067CF4\n\t.word 0xAC621878\n\t.L8019F3B4:\n\t.word 0x3C02801B\n\t.word 0x8C431878\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC431878\n\t.L8019F3D0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_8019F3D8\nfunc_8019F3D8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E021878\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0645B3\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C631874\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E021878\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE021878\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L8019F438:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_8019F44C\nfunc_8019F44C:\n\t.word 0x3C06801B\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC41878\n\t.word 0x8C431874\n\t.word 0x8CA21868\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC41878\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

__asm__(".globl func_8019F49C\nfunc_8019F49C:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C421874\n\t.word 0x8C631858\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C4200C4\n\t.word 0x0C06458E\n\t.word 0xAC6200F0\n\t.word 0x3C03801B\n\t.word 0x8C621878\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC621878\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x44 */

__asm__(".globl func_8019F4E0\nfunc_8019F4E0:\n\t.word 0x3C02801B\n\t.word 0x8C42185C\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L8019F500:\n\t.word 0x3C06801B\n\t.word 0x8CC5185C\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x24421884\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L8019F540:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC4185C\n\t.word 0x8C431860\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA21874\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L8019F574:\n\t.word 0x8C44185C\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C651874\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x1C600016\n\t.word 0xAC431878\n\t.L8019F59C:\n\t.word 0x3C04801B\n\t.word 0x8C83185C\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C82185C\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L8019F5D4:\n\t.word 0x8C43185C\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08067D40\n\t.word 0xA0620044\n\t.L8019F5F0:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x08067D67\n\t.word 0xA464000C\n\t.L8019F624:\n\t.word 0x3C11801B\n\t.L8019F628:\n\t.word 0x3C10801B\n\t.word 0x8E221878\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E02185C\n\t.word 0x2463FDCC\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E06185C\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C451874\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E231878\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x08067D67\n\t.word 0xAC430000\n\t.L8019F6B8:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_8019F6D0(void) {
    extern s16 * D_801B1860;
    (*(u16 *)((u8 *)((u8 *)D_801B1860) + 0xA0)) = 0x233;
}
