/**
 * @file effect_204.c
 * @brief Alexander Summon (Holy Judgment)
 */
#include "common.h"

__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0x244224F8\n\t.word 0x3C03801B\n\t.word 0xAC6243FC\n\t.word 0x3C02801B\n\t.word 0x244260CC\n\t.word 0x02002021\n\t.word 0x246343FC\n\t.word 0x0C064023\n\t.word 0xAC620004\n\t.word 0x0C068647\n\t.word 0x3C10801B\n\t.word 0x0C06838E\n\t.word 0x261043EC\n\t.word 0x02002021\n\t.word 0x3C05801B\n\t.word 0x24A543DC\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_8019008C(u8 *arg0) {
    extern void func_80190184(void), func_801900DC(void), func_80190234(void), func_80190214(void);
    extern u8 *D_801B4968;
    func_80190184();
    *(u8 **)((u8 *)D_801B4968 + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801B4968 + 0xBC) = 0;
    func_801900DC();
    func_80190234();
    func_80190214();
}


extern s16 *D_801B4968;

void func_801900DC(void) {
    *D_801B4968 = 0x5C00;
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
extern s16 *D_801B4968;

void func_80190120(void) {
    if (*D_801B4968 & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_80190234();
}

__asm__(".globl func_80190184\nfunc_80190184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801B\n\t.word 0xAC420100\n\t.word 0xAC624960\n\t.word 0x24420100\n\t.word 0x3C04801A\n\t.word 0x24841C18\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801B\n\t.word 0xAC624964\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801B\n\t.word 0xAC654968\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801B\n\t.word 0xAC66496C\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801B\n\t.word 0xAC654970\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801B\n\t.word 0xAC664974\n\t.word 0xAC440018\n\t.word 0x3C02801B\n\t.word 0x8FBF0010\n\t.word 0xAC444978\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_80190214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_80190234\nfunc_80190234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0643CF\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x24464A8C\n\t.word 0x24040007\n\t.L80190250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801B\n\t.word 0x34634000\n\t.word 0x8C444968\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801B\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C424964\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801B\n\t.word 0x8C434970\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801B\n\t.word 0x8C4743FC\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801A\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x2466197C\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C62197C\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801B\n\t.word 0xA4434ABC\n\t.word 0x24424ABC\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801B\n\t.word 0x24424AAC\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801B\n\t.word 0xAC450008\n\t.word 0x3C02801B\n\t.word 0x247054CC\n\t.word 0x8C444960\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801903A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801B\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC54968\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801B\n\t.word 0x8C434974\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L80190488:\n\t.word 0x3C02801B\n\t.word 0x8C434978\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C424978\n\t.word 0x8CC54968\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801B\n\t.word 0xAC434A0C\n\t.word 0x8C840004\n\t.word 0x3C02801B\n\t.word 0xAC43498C\n\t.word 0xA0A000D0\n\t.word 0x8CC34968\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0xA0405848\n\t.word 0x240200FF\n\t.word 0xA0625849\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

__asm__(".globl func_80190500\nfunc_80190500:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x3C10801B\n\t.word 0x8E024968\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040002E\n\t.word 0x240400A0\n\t.word 0x0C010231\n\t.word 0x24050070\n\t.word 0x8E024968\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C010239\n\t.word 0x3C12801B\n\t.word 0x0C012292\n\t.word 0x00002021\n\t.word 0x2652564C\n\t.word 0x02402021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x241100E0\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x2644005C\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x3C10801B\n\t.word 0x2610570C\n\t.word 0x02002021\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x26040014\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x24020001\n\t.word 0xA2420074\n\t.word 0xA2420018\n\t.word 0x24020008\n\t.word 0xA602001E\n\t.word 0xA602000A\n\t.word 0xA6110022\n\t.word 0xA611000E\n\t.L801905E4:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

s32 func_80190600(void) {
    return 0;
}

__asm__(".globl func_80190608\nfunc_80190608:\n\t.word 0x3C02801B\n\t.word 0x8C434968\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801B\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24634ABC\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L80190650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24634ABC\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L80190670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x94624ABC\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4624ABC\n\t.L8019068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x94624ABC\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4624ABC\n\t.L801906A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24634ABC\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801906C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24634ABC\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801906E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24634AAC\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L80190708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24634AAC\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L80190728:\n\t.word 0x3C02801B\n\t.L8019072C:\n\t.word 0x8C434968\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x8C624AAC\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC624AAC\n\t.L8019076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801B\n\t.word 0x8C624AAC\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC624AAC\n\t.L80190788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24634AAC\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801907A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24634AAC\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801907C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24634AAC\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801907E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24634AAC\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L80190808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24634AAC\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L80190828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x24634AAC\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L80190848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_80190850(void) {
    extern s16 * D_801B4968;
    return (*(u8 *)((u8 *)((u8 *)D_801B4968) + 0x61)) & 1;
}

__asm__(".globl func_80190868\nfunc_80190868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8C424964\n\t.word 0x8C634968\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E034980\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE024980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801908D8\nfunc_801908D8:\n\t.word 0x3C02801B\n\t.word 0x90425848\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024964\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0642D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801B\n\t.word 0x8E034964\n\t.word 0x8C444968\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L8019093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806425E\n\t.word 0xAC624980\n\t.L8019095C:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L80190978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_8019098C\nfunc_8019098C:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x08064275\n\t.word 0xA462003E\n\t.L801909C4:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC624980\n\t.L801909D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

extern s32 func_800C4A00(s32, s32, s32);

extern u8 * D_801B4964;
extern s32 D_801B4980;
void func_801909DC(void) {
    extern u8 *D_801B4964;
    extern s32 D_801B4980;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801B4964 + 0x4A) >> 9);
    D_801B4980 += 2;
}

void func_80190A20(void) {
    extern u8 *D_801B4964;
    extern s32 D_801B4980;
    s32 v = *(u16 *)(D_801B4964 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801B4980 += 0x2;
}

void func_80190A64(void) {
}

void func_80190A6C(void) {
}

__asm__(".globl func_80190A74\nfunc_80190A74:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C424964\n\t.word 0x8C634980\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080642AF\n\t.word 0x3C03801B\n\t.L80190AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801B\n\t.L80190ABC:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC624980\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_80190AD8\nfunc_80190AD8:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080642CA\n\t.word 0x3C03801B\n\t.L80190B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801B\n\t.L80190B28:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC624980\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_80190B44\nfunc_80190B44:\n\t.word 0x3C02801B\n\t.word 0x8C464968\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801B\n\t.word 0x246343FC\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080642E9\n\t.word 0x00A22021\n\t.L80190BA0:\n\t.word 0x8CC400B8\n\t.L80190BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_80190BAC\nfunc_80190BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064061\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E034968\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801B\n\t.word 0x8C634964\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E024968\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801B\n\t.word 0x8C434974\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L80190C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E034968\n\t.word 0x08064314\n\t.word 0xA0620035\n\t.L80190C44:\n\t.word 0x8E024968\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L80190C50:\n\t.word 0x3C04801B\n\t.word 0x8C834964\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D4964\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801B\n\t.word 0xADA30038\n\t.word 0xAC4A4B0C\n\t.word 0x8D890004\n\t.word 0x244B4B0C\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801B\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801B\n\t.word 0xAD63001C\n\t.word 0x244B4ACC\n\t.word 0xAC4A4ACC\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E044968\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E024968\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801B\n\t.word 0x0C064182\n\t.word 0x00000000\n\t.L80190D98:\n\t.word 0x8E024968\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E024968\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x0C06845E\n\t.word 0x00000000\n\t.word 0x0C064C87\n\t.word 0x00000000\n\t.word 0x0C0685CB\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.L80190DD8:\n\t.word 0x3C02801B\n\t.word 0x8C424974\n\t.word 0x8C634964\n\t.word 0xA4400004\n\t.word 0x0C06698B\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E024968\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C064085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801B\n\t.word 0x8C424978\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_80190E50(void) {
    func_80190214();
}

__asm__(".globl func_80190E70\nfunc_80190E70:\n\t.word 0x3C02801A\n\t.word 0x24431BEC\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L80190E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0x24431BEC\n\t.word 0x00002021\n\t.word 0x3C05801B\n\t.L80190EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA24960\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080643BB\n\t.word 0xAC620000\n\t.L80190EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L80190EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_80190EF4(void) {
    extern u8 D_801A1BEC[];
    extern u8 *D_801B4960;
    u32 *p = (u32 *)D_801A1BEC;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801B4960 + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_80190F3C\nfunc_80190F3C:\n\t.word 0x3C02801A\n\t.word 0x24421BEC\n\t.word 0x24030007\n\t.L80190F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_80190F60(void) {
}

void func_80190F68(void) {
}

extern u8 * D_801B4960;
extern u8 * D_801B4964;
extern s32 D_801B4980;
extern void SystemError(s32, s32);

void func_80190F70(s32 arg0) {
    extern u8 *D_801B4960;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801B4960)[4]++;
    }
}

__asm__(".globl func_80190FB4\nfunc_80190FB4:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L80190FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801B\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C634978\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801B\n\t.word 0x9463000E\n\t.word 0x8C424970\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_80191030\nfunc_80191030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801B\n\t.word 0x2447498C\n\t.L80191040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08064410\n\t.word 0x24A50001\n\t.L80191060:\n\t.word 0x24A80001\n\t.L80191064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08064418\n\t.word 0x01002821\n\t.L80191088:\n\t.word 0x00E51821\n\t.word 0x3C02801B\n\t.word 0x2447530C\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0xA0660000\n\t.word 0x8C434968\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801910BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08064439\n\t.word 0xA4400000\n\t.L801910D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801910E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801910EC\nfunc_801910EC:\n\t.word 0x00001821\n\t.word 0x3C02801B\n\t.word 0x24464A0C\n\t.L801910F8:\n\t.word 0x00C31021\n\t.word 0x90450000\n\t.word 0x240200FF\n\t.word 0x10A2000F\n\t.word 0x30A2007F\n\t.word 0x10440004\n\t.word 0x24650001\n\t.word 0x0806443E\n\t.word 0x24630001\n\t.L8019111C:\n\t.word 0x24650001\n\t.L80191120:\n\t.word 0x00C51021\n\t.word 0x90440000\n\t.word 0x240200FF\n\t.word 0x10820004\n\t.word 0x00C31021\n\t.word 0xA0440000\n\t.word 0x08064447\n\t.word 0x00A01821\n\t.L80191140:\n\t.word 0xA0440000\n\t.L80191144:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

extern u8 D_801B4A0C[];
void func_8019114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801B4A0C;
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
    extern u8 *D_801B497C;
    extern u8 *D_801B4964;
    s32 i;
    u8 *base, *p;
    u8 c, c2;

    *(u8 *)(D_801B497C + 0x1C) = arg0;
    c = *(u8 *)(D_801B4964 + 0x42);
    i = 0;
    base = D_801B4A0C;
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

__asm__(".globl func_801911DC\nfunc_801911DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080644B2\n\t.word 0x3C02801B\n\t.L80191214:\n\t.word 0x14C20007\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080644B2\n\t.word 0x3C02801B\n\t.L80191234:\n\t.word 0x2447498C\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L80191248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801B\n\t.word 0x8C434968\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801B\n\t.word 0x94660014\n\t.word 0x080644B3\n\t.word 0x2447498C\n\t.L80191298:\n\t.word 0x94660016\n\t.word 0x080644B3\n\t.word 0x2447498C\n\t.L801912A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801912C4:\n\t.word 0x3C02801B\n\t.L801912C8:\n\t.word 0x2447498C\n\t.L801912CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801912D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801B\n\t.word 0x8C434968\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080644B5\n\t.word 0x00E51021\n\t.L80191310:\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L8019131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_80191324\nfunc_80191324:\n\t.word 0x24040002\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C42497C\n\t.word 0x2465530C\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L80191340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L80191364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801B\n\t.word 0x2404007E\n\t.L8019138C:\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801913A0:\n\t.word 0x00042100\n\t.word 0x3C02801B\n\t.word 0x24434B0C\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801913B4\nfunc_801913B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801B\n\t.word 0x2450530C\n\t.word 0x02031021\n\t.L801913D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801913FC:\n\t.word 0x00031900\n\t.word 0x3C02801B\n\t.word 0x24504B0C\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L80191420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_80191440\nfunc_80191440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x244554CC\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L80191488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801B\n\t.word 0x8EB04960\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L8019150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L80191520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191560:\n\t.word 0x8EA54960\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08064563\n\t.word 0x3C02801B\n\t.L80191574:\n\t.word 0x3C02801B\n\t.word 0x8C454960\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801B\n\t.L8019158C:\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L80191598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801915C0\nfunc_801915C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801B4968;
u8 * func_80191604(s32 arg0) {
    s32 v = *(s32 *)((u8 *)D_801B4968 + 0x74);
    if (arg0 & 3) { arg0 += 4; arg0 &= ~3; }
    *(s32 *)((u8 *)D_801B4968 + 0x74) = v + arg0;
    return (u8 *)(v);
}

void func_80191638(void) {
    extern u8 * D_801B4960;
    extern s16 * D_801B4968;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801B4968) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801B4960) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801B4968) + 0x74)) = var_v1;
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

__asm__(".globl func_801916FC\nfunc_801916FC:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801B\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x246343FC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_80191748(void) {
}

void func_80191750(void) {
}

void func_80191758(void) {
}

void func_80191760(void) {
}

__asm__(".globl func_80191768\nfunc_80191768:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x3C03801B\n\t.word 0x8C4200AC\n\t.word 0x246343FC\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801B\n\t.word 0x8CA3000C\n\t.word 0x8C424960\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801917B8\nfunc_801917B8:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E24497C\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0645DA\n\t.word 0x00E02021\n\t.word 0x3C03801B\n\t.word 0x00403821\n\t.word 0x8C654960\n\t.word 0x8E23497C\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08064629\n\t.word 0xAC6400D8\n\t.L8019184C:\n\t.word 0x00042202\n\t.word 0x0C0645DA\n\t.word 0x30F000FF\n\t.word 0x3C03801B\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C664960\n\t.word 0x8E24497C\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801918A4:\n\t.word 0x0C064462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801B4970;
extern u8 D_801B55CC[];
u8 *func_801918C4(void) {
    u8 *p = D_801B4970;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801B55CC;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801B4968;
extern void func_800BB024(s32,s32);
s32 func_801918F0(s32 x, s32 y) {
    u8 *p=(u8*)D_801B4968; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

__asm__(".globl func_80191938\nfunc_80191938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801B\n\t.word 0x3C04801B\n\t.word 0x248455CC\n\t.word 0x8D034970\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D024970\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_80191938(s32, s32, s32);                      /* extern */

void func_801919C4(s32 arg0, s32 arg1) {
    func_80191938(arg0, arg1, 0x100);
}

__asm__(".globl func_801919E4\nfunc_801919E4:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C474968\n\t.word 0x8C664960\n\t.word 0x8CE200A4\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x246343FC\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801B\n\t.word 0x00031C00\n\t.word 0x8C42497C\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_80191AA8\nfunc_80191AA8:\n\t.word 0x3C02801B\n\t.word 0x8C464968\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801B\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x246343FC\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801B\n\t.word 0x8C454960\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_80191B14\nfunc_80191B14:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x3C07801B\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801B\n\t.word 0x8C484960\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE3497C\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

typedef struct { u16 a; u16 b; u32 pad; } B5S_func_80191B8C_Pair;
s32 func_80191B8C(s32 arg0) {
    B5S_func_80191B8C_Pair *t = (B5S_func_80191B8C_Pair *)(*(u32 *)((u8 *)D_801B4968 + 0x9C));
    return ((t[arg0].a & 0x3F0) >> 4) | ((t[arg0].b & 0x1FF) << 6);
}

__asm__(".globl func_80191BC4\nfunc_80191BC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C064679\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C464960\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L80191C24:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_80191C64\nfunc_80191C64:\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L80191C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L80191CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L80191CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L80191CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L80191CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806473F\n\t.word 0x2404001F\n\t.L80191CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L80191CFC:\n\t.word 0x306203E0\n\t.L80191D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08064749\n\t.word 0x240503E0\n\t.L80191D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L80191D24:\n\t.word 0x30627C00\n\t.L80191D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08064753\n\t.word 0x24067C00\n\t.L80191D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L80191D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L80191D70:\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C064671\n\t.word 0x00000000\n\t.word 0x0806476D\n\t.word 0x00000000\n\t.L80191DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06464E\n\t.word 0x00000000\n\t.L80191DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_80191DC4\nfunc_80191DC4:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L80191E04:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806478A\n\t.word 0x240300FF\n\t.L80191E1C:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L80191E28:\n\t.word 0x3C02801B\n\t.L80191E2C:\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80191E54:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806479D\n\t.word 0x240500FF\n\t.L80191E68:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L80191E74:\n\t.word 0x3C02801B\n\t.L80191E78:\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80191EA0:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647B0\n\t.word 0x240400FF\n\t.L80191EB4:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L80191EC0:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C424960\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_80191EE4\nfunc_80191EE4:\n\t.word 0x3C04801B\n\t.word 0x8C834960\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C834960\n\t.L80191F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L80191F24:\n\t.word 0x8C824960\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L80191F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647E1\n\t.word 0x240300FF\n\t.L80191F78:\n\t.word 0x1C600003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L80191F84:\n\t.word 0x3C02801B\n\t.L80191F88:\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80191FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647F4\n\t.word 0x240500FF\n\t.L80191FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L80191FD0:\n\t.word 0x3C02801B\n\t.L80191FD4:\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80191FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064807\n\t.word 0x240400FF\n\t.L80192010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801B\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C424960\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_80192040\nfunc_80192040:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801920C4\nfunc_801920C4:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806483E\n\t.word 0x240600FF\n\t.L801920EC:\n\t.word 0x04C10003\n\t.word 0x3C02801B\n\t.word 0x00003021\n\t.L801920F8:\n\t.word 0x3C02801B\n\t.L801920FC:\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806484B\n\t.word 0x240500FF\n\t.L80192120:\n\t.word 0x04A10003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L8019212C:\n\t.word 0x3C02801B\n\t.L80192130:\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064858\n\t.word 0x240300FF\n\t.L80192154:\n\t.word 0x04610003\n\t.word 0x3C02801B\n\t.word 0x00001821\n\t.L80192160:\n\t.word 0x3C02801B\n\t.L80192164:\n\t.word 0x8C444960\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_8019218C(void) {
}

__asm__(".globl func_80192194\nfunc_80192194:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801B\n\t.word 0x02002021\n\t.word 0x8C634960\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801921F8\nfunc_801921F8:\n\t.word 0x3C02801B\n\t.word 0x8C484960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L80192234:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080648A0\n\t.word 0xA50200C4\n\t.L8019227C:\n\t.word 0xA50000C4\n\t.L80192280:\n\t.word 0x00E02021\n\t.word 0x3C10801B\n\t.word 0x8E064960\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E044960\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E044960\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E064960\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E024960\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801922E8\nfunc_801922E8:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801B\n\t.word 0xAFB50024\n\t.word 0x8C554960\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_8019247C\nfunc_8019247C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801B\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C424960\n\t.word 0x8C860008\n\t.word 0x0806493B\n\t.word 0x245100D0\n\t.L801924B4:\n\t.word 0x000717C2\n\t.L801924B8:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801924EC:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801924F8:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L80192510:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L80192528:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_80192628\nfunc_80192628:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00A02021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0x84820000\n\t.word 0x86030000\n\t.word 0x8E264960\n\t.word 0x00431023\n\t.word 0xACC200F0\n\t.word 0x84820002\n\t.word 0x86030002\n\t.word 0x02402821\n\t.word 0x00431023\n\t.word 0xACC200F4\n\t.word 0x84820004\n\t.word 0x86030004\n\t.word 0x24C400F0\n\t.word 0x00431023\n\t.word 0x0C06491F\n\t.word 0xACC200F8\n\t.word 0x02402021\n\t.word 0x86030000\n\t.word 0x8E264960\n\t.word 0x00031823\n\t.word 0xACC300F0\n\t.word 0x86030002\n\t.word 0x24C500F0\n\t.word 0x00031823\n\t.word 0xACC300F4\n\t.word 0x86030004\n\t.word 0x00408021\n\t.word 0x00031823\n\t.word 0xACC300F8\n\t.word 0x0C00FF61\n\t.word 0x24860014\n\t.word 0x02001021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801926E8\nfunc_801926E8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0x86220000\n\t.word 0x86030000\n\t.word 0x8E444960\n\t.word 0x00431023\n\t.word 0xAC8200F0\n\t.word 0x86220002\n\t.word 0x86030002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAC8200F4\n\t.word 0x86220004\n\t.word 0x86030004\n\t.word 0x00C09821\n\t.word 0x00431023\n\t.word 0xAC8200F8\n\t.word 0x86040000\n\t.word 0x86050004\n\t.word 0x86260000\n\t.word 0x86270004\n\t.word 0x0C064865\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0x30430FFF\n\t.word 0x28620800\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8E434960\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200F4\n\t.L80192790:\n\t.word 0x8E424960\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x00031827\n\t.word 0x24630001\n\t.word 0xAC4300F8\n\t.word 0x86040002\n\t.word 0x86050004\n\t.word 0x86260002\n\t.word 0x86270004\n\t.word 0x0C064865\n\t.word 0x00008021\n\t.word 0x00401821\n\t.word 0x28620401\n\t.word 0x14400005\n\t.word 0x3C02801B\n\t.word 0x28620C00\n\t.word 0x10400002\n\t.word 0x3C02801B\n\t.word 0x2410FFFF\n\t.L801927E4:\n\t.word 0x8C444960\n\t.word 0x02602821\n\t.word 0x0C06491F\n\t.word 0x248400F0\n\t.word 0x02001021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_80192818\nfunc_80192818:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x9204584A\n\t.word 0x2442584C\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x9202584A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202584A\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80192894\nfunc_80192894:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x9204584A\n\t.word 0x2442584C\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x9202584A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202584A\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80192910\nfunc_80192910:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x2442584C\n\t.word 0x9204584A\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x9202584A\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA202584A\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_80192994(void) {
}

__asm__(".globl func_8019299C\nfunc_8019299C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E02497C\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_80192A48\nfunc_80192A48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E06497C\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801B\n\t.word 0x84C3008C\n\t.word 0x8C854960\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_80192BB4\nfunc_80192BB4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E03497C\n\t.word 0x00000000\n\t.word 0x24630094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03801B\n\t.word 0x8C654960\n\t.word 0x00000000\n\t.word 0x8CA300F0\n\t.word 0x8CA400F4\n\t.word 0x8CA600F8\n\t.word 0xACA300D4\n\t.word 0xACA400D8\n\t.word 0xACA600DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300D0\n\t.word 0x8C430004\n\t.word 0x24A400D0\n\t.word 0xAC830004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAC830008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAC83000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAC830010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAC830014\n\t.word 0x8C430018\n\t.word 0x00000000\n\t.word 0xAC830018\n\t.word 0x8C42001C\n\t.word 0x24A500F0\n\t.word 0x0C010159\n\t.word 0xAC82001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_80192CE8\nfunc_80192CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801B\n\t.word 0x24E74A8C\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E06497C\n\t.word 0x3C04801B\n\t.word 0x84C3008C\n\t.word 0x8C854960\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_80192E54\nfunc_80192E54:\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801B\n\t.word 0x8E264960\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E234960\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl func_80192F20\nfunc_80192F20:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x00A02021\n\t.word 0x00E02821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x0C064510\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x3C11801B\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E264960\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600C0\n\t.word 0x8E254960\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x24A500E0\n\t.word 0x8E224960\n\t.word 0x00000000\n\t.word 0x244400E0\n\t.word 0x244500C0\n\t.word 0xAC5200C8\n\t.word 0xAC5200C4\n\t.word 0x0C010159\n\t.word 0xAC5200C0\n\t.word 0x8E244960\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E244960\n\t.word 0x0C0101CD\n\t.word 0x248400E0\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_80192FF4\nfunc_80192FF4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064477\n\t.word 0xAFB00010\n\t.word 0x3C03801B\n\t.word 0x8C63497C\n\t.word 0x00000000\n\t.word 0x9464009C\n\t.word 0x0C0644ED\n\t.word 0x00408021\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26100094\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801930A0\nfunc_801930A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8E06497C\n\t.word 0x8C444960\n\t.word 0x8C634968\n\t.word 0xAFBF0014\n\t.word 0x8CC500D8\n\t.word 0x3C07801B\n\t.word 0xACE54984\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x94C4009C\n\t.word 0x24A50004\n\t.word 0x0C0644ED\n\t.word 0xACE54984\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E02497C\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_80193184\nfunc_80193184:\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_8019321C\nfunc_8019321C:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L80193230:\n\t.word 0x3C06801B\n\t.word 0x8CC44964\n\t.word 0x3C02801B\n\t.word 0x90830044\n\t.word 0x2442498C\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801B\n\t.L80193270:\n\t.word 0x3102007F\n\t.word 0x3C05801B\n\t.word 0xA0820042\n\t.word 0x3C02801B\n\t.word 0x8CC34964\n\t.word 0x8C444968\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA4497C\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801932F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA4497C\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L8019333C:\n\t.word 0x8CA2497C\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801A\n\t.word 0x24631C48\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.L801933E4:\n\t.word 0x8C434964\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064C8C\n\t.word 0xA0620044\n\t.L80193400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80193410(void) {
    s16 *p = *(s16 **)0x801B497C;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193438(void) {
    s16 *p = *(s16 **)0x801B497C;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_80193460\nfunc_80193460:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E04497C\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801934C4\nfunc_801934C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E04497C\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80193540\nfunc_80193540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801B\n\t.word 0x8E02497C\n\t.word 0x8C634960\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L80193598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801B\n\t.word 0x8E04497C\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801A\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x8E03497C\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L80193658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_80193688\nfunc_80193688:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E03497C\n\t.word 0x00000000\n\t.word 0x84720066\n\t.word 0x00408821\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E05497C\n\t.word 0x00000000\n\t.word 0x8CA3005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x02402021\n\t.word 0x96220098\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA4A20098\n\t.word 0x8E04497C\n\t.word 0x00000000\n\t.word 0x8C83005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x96220094\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x84830062\n\t.word 0xA4820094\n\t.word 0x96220096\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820096\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

void func_80193758(void) {
}

void func_80193760(void) {
}

__asm__(".globl func_80193768\nfunc_80193768:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E22497C\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C064477\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E25497C\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801937D0:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L8019380C:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80193848:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_80193874(void) {
}

__asm__(".globl func_8019387C\nfunc_8019387C:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C44497C\n\t.word 0x8C634970\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801938DC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064E3C\n\t.word 0xA4820094\n\t.L801938EC:\n\t.word 0xA4850094\n\t.L801938F0:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019391C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064E4C\n\t.word 0xA4820096\n\t.L8019392C:\n\t.word 0xA4850096\n\t.L80193930:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019395C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064E5C\n\t.word 0xA4820098\n\t.L8019396C:\n\t.word 0xA4850098\n\t.L80193970:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_80193978(void) {
    s16 *p = *(s16 **)0x801B497C;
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

__asm__(".globl func_801939B8\nfunc_801939B8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E22497C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x8C5000B8\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064679\n\t.word 0x3C12801B\n\t.word 0x8E444960\n\t.word 0x00000000\n\t.word 0x8C8200FC\n\t.word 0x8C8300F0\n\t.word 0xAC820064\n\t.word 0x84620004\n\t.word 0x86130002\n\t.word 0x86100004\n\t.word 0xAC820078\n\t.word 0x84620006\n\t.word 0x8E23497C\n\t.word 0xAC82007C\n\t.word 0x84630096\n\t.word 0x2442FFFF\n\t.word 0xAC830070\n\t.word 0x00621824\n\t.word 0x0C064631\n\t.word 0xAC830070\n\t.word 0x00403021\n\t.word 0xA4D30000\n\t.word 0xA4D00002\n\t.word 0x8E444960\n\t.word 0x00000000\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xA4C20006\n\t.word 0x8C820070\n\t.word 0x8C830078\n\t.word 0x00021040\n\t.word 0x00620018\n\t.word 0x8C850064\n\t.word 0x00C02021\n\t.word 0x00003812\n\t.word 0x0C02EC09\n\t.word 0x00E52821\n\t.word 0x8E424960\n\t.word 0x00000000\n\t.word 0x8C420070\n\t.word 0x00000000\n\t.word 0x10400016\n\t.word 0x00000000\n\t.word 0x0C064631\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xA4530000\n\t.word 0x8E444960\n\t.word 0x00000000\n\t.word 0x9482007C\n\t.word 0x94830070\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0x00501021\n\t.word 0xA4C20002\n\t.word 0x94820078\n\t.word 0x00000000\n\t.word 0xA4C20004\n\t.word 0x94820070\n\t.word 0x00000000\n\t.word 0xA4C20006\n\t.word 0x8C850064\n\t.word 0x0C02EC09\n\t.word 0x00C02021\n\t.L80193AF8:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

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

__asm__(".globl func_80193CE0\nfunc_80193CE0:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x26110010\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x26120020\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x30620002\n\t.word 0x1440000E\n\t.word 0x02202021\n\t.word 0x0C02F28F\n\t.word 0x02402821\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02202021\n\t.word 0x92060009\n\t.word 0x0C02F3DB\n\t.word 0x02402821\n\t.L80193D60:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064F5F\n\t.word 0xA6020000\n\t.L80193D74:\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.L80193D7C:\n\t.word 0x3C02801B\n\t.word 0x8C454960\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.L80193DA8:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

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

void func_80193E60(void) {
    extern u8 *D_801B497C;
    s32 r = func_80193B78(*(s16 *)(D_801B4980 + 0x2));
    *(s32 *)(D_801B497C + 0xBC) = r;
    func_80191188(3);
    D_801B4980 += 4;
}

__asm__(".globl func_80193EB8\nfunc_80193EB8:\n\t.word 0x3C08801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C424964\n\t.word 0x8D064980\n\t.word 0x9442004A\n\t.word 0x84C70002\n\t.word 0x00022302\n\t.word 0x8C62497C\n\t.word 0x24030001\n\t.word 0x8C4500BC\n\t.word 0x1083000D\n\t.word 0x24C20002\n\t.word 0x28820002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10800012\n\t.word 0x00073827\n\t.word 0x08064FD6\n\t.word 0x00000000\n\t.L80193F08:\n\t.word 0x24020008\n\t.word 0x10820009\n\t.word 0x24C30004\n\t.word 0x08064FD6\n\t.word 0x00000000\n\t.L80193F1C:\n\t.word 0xACA2007C\n\t.word 0x94A20002\n\t.word 0x24C30006\n\t.word 0xAD034980\n\t.word 0x08064FD5\n\t.word 0x34420004\n\t.L80193F34:\n\t.word 0x94A20002\n\t.word 0xAD034980\n\t.word 0x08064FD5\n\t.word 0x00471025\n\t.L80193F44:\n\t.word 0x94A20002\n\t.word 0x24C30004\n\t.word 0xAD034980\n\t.word 0x00471024\n\t.L80193F54:\n\t.word 0xA4A20002\n\t.L80193F58:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_80193F60(void) {
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    extern void func_80193DC4(s32);
    func_80193DC4(*(s32 *)((u8 *)D_801B497C + 0xBC));
    D_801B4980 += 2;
}

void func_80193F9C(void) {
}

__asm__(".globl func_80193FA4\nfunc_80193FA4:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C064A92\n\t.word 0xAFB00018\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C064F38\n\t.word 0x3C11801B\n\t.word 0x3C03801B\n\t.word 0x8E02497C\n\t.word 0x8E274968\n\t.word 0x8C634964\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E234968\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_8019402C(void) {
}

extern s32 D_801B4980;

void func_80194034(void) {
    D_801B4980 += 8;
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

__asm__(".globl func_80194074\nfunc_80194074:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801B\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C424968\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L801940F0:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L80194194:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801941A8:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L801941BC:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80194284:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L8019429C:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L801942C0:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L8019438C:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L801943A0:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L801943B4:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L801943C8:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L8019446C:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L801944AC:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L801944D0:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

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

__asm__(".globl func_80194544\nfunc_80194544:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L801945A0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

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

__asm__(".globl func_80194628\nfunc_80194628:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x3C17801B\n\t.word 0x8EE5497C\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x144000A1\n\t.word 0x0040A821\n\t.word 0x8CB300B8\n\t.word 0x00000000\n\t.word 0x96710008\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x00912021\n\t.word 0x000420C0\n\t.word 0x0C064581\n\t.word 0x24840020\n\t.word 0x0040A821\n\t.word 0x8EE3497C\n\t.word 0x24020001\n\t.word 0xAC7500BC\n\t.word 0xA6B10002\n\t.word 0xA6A20000\n\t.word 0xA6A20004\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0xA6A20008\n\t.word 0x9662000A\n\t.word 0x00000000\n\t.word 0xA6A2000A\n\t.word 0x9662000C\n\t.word 0xA6A0000E\n\t.word 0xA6A2000C\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0xA6A20010\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x0C064477\n\t.word 0xA6A20006\n\t.word 0x3C11801B\n\t.word 0x8E234960\n\t.word 0x8EE7497C\n\t.word 0x0040B021\n\t.word 0xAC760098\n\t.word 0x84E80094\n\t.word 0x84F20096\n\t.word 0x84F00098\n\t.word 0x26B40020\n\t.word 0xA6A80020\n\t.word 0xA6920002\n\t.word 0xA6900004\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400011\n\t.word 0x02002821\n\t.word 0x01002021\n\t.word 0x84E60076\n\t.word 0x84E7007E\n\t.word 0x00863021\n\t.word 0x0C064865\n\t.word 0x02073821\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x8EE3497C\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x8466007A\n\t.word 0x8467007E\n\t.word 0x080651EA\n\t.word 0x02402021\n\t.L80194770:\n\t.word 0x01002021\n\t.word 0x86660002\n\t.word 0x86670006\n\t.word 0x00863021\n\t.word 0x0C064865\n\t.word 0x02073821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x86660004\n\t.word 0x86670006\n\t.L801947A8:\n\t.word 0x00863021\n\t.word 0x0C064865\n\t.word 0x00A73821\n\t.word 0x00409021\n\t.word 0x02402021\n\t.word 0x30820FFF\n\t.word 0xA602000E\n\t.word 0x0C00FB59\n\t.word 0xA682000E\n\t.word 0x8E234960\n\t.word 0x00000000\n\t.word 0xA46200D2\n\t.word 0x86920006\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E234960\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0xA46200D4\n\t.word 0x8E234960\n\t.word 0x00000000\n\t.word 0xA46200D0\n\t.word 0x3C04801B\n\t.word 0x3C10801B\n\t.word 0x8E064960\n\t.word 0x24844A8C\n\t.word 0x24C500D0\n\t.word 0x0C0649BA\n\t.word 0x24C600A0\n\t.word 0x8E044960\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x00002821\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0x02803021\n\t.word 0x84440090\n\t.word 0x0C0655E0\n\t.word 0x02203821\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400004\n\t.word 0x00009021\n\t.word 0x8E02497C\n\t.word 0x00000000\n\t.word 0x8452008C\n\t.L80194880:\n\t.word 0x00000000\n\t.word 0x02402821\n\t.word 0x3C02801B\n\t.word 0x26900048\n\t.word 0x8C42497C\n\t.word 0x02003021\n\t.word 0x84440090\n\t.word 0x0C0655E0\n\t.word 0x02203821\n\t.word 0x3C11801B\n\t.word 0x8E234960\n\t.word 0x00000000\n\t.word 0xAC740068\n\t.word 0xAC70006C\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E234960\n\t.word 0x08065326\n\t.word 0xAC62009C\n\t.L801948E8:\n\t.word 0x96A40006\n\t.word 0x0C064477\n\t.word 0x3C10801B\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x96A40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E044960\n\t.word 0x8C634964\n\t.word 0xAC82009C\n\t.word 0x80620045\n\t.word 0x00000000\n\t.word 0x144000DD\n\t.word 0x3C02801B\n\t.word 0x8EE2497C\n\t.word 0x00000000\n\t.word 0x8443008C\n\t.word 0x00000000\n\t.word 0x0461001C\n\t.word 0x2402FFFE\n\t.word 0x10620008\n\t.word 0x00000000\n\t.word 0x96A2000E\n\t.word 0x96A30002\n\t.word 0x24420001\n\t.word 0x3052FFFF\n\t.word 0x0243182A\n\t.word 0x106002C9\n\t.word 0xA6A2000E\n\t.L80194968:\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194984:\n\t.word 0x00001810\n\t.word 0x8E044960\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x8EE3497C\n\t.word 0x000210C0\n\t.word 0x8C6300BC\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x08065326\n\t.word 0xAC83006C\n\t.L801949B0:\n\t.word 0x96A20004\n\t.word 0x96A30002\n\t.word 0x24520001\n\t.word 0x96A20000\n\t.word 0x0243182A\n\t.word 0x24420001\n\t.word 0x10600002\n\t.word 0xA6A20000\n\t.word 0xA6B20004\n\t.L801949D4:\n\t.word 0x8EE5497C\n\t.word 0x00000000\n\t.word 0x8CB500BC\n\t.word 0x8E034960\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96B10002\n\t.word 0x00000000\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194A08:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194A20:\n\t.word 0x00003810\n\t.word 0x2652FFFF\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194A40:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194A58:\n\t.word 0x00003810\n\t.word 0x8C760098\n\t.word 0x26B40020\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC62006C\n\t.word 0x8C73006C\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC620068\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A20010\n\t.word 0x8C740068\n\t.word 0x30420001\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x24A40094\n\t.word 0x02802821\n\t.word 0x0C0655BB\n\t.word 0x02603021\n\t.word 0x8E034960\n\t.word 0x080652B5\n\t.word 0xAC620094\n\t.L80194AC4:\n\t.word 0x26C40094\n\t.word 0x02802821\n\t.word 0x0C065547\n\t.word 0x02603021\n\t.L80194AD4:\n\t.word 0x3C12801B\n\t.word 0x3C04801B\n\t.word 0x8E464960\n\t.word 0x24844A8C\n\t.word 0x24C500E0\n\t.word 0x0C0649BA\n\t.word 0x24C600A0\n\t.word 0x8E444960\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400024\n\t.word 0x02603021\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0x8E434960\n\t.word 0x84440090\n\t.word 0x8C650094\n\t.word 0x0C0655E0\n\t.word 0x02203821\n\t.word 0x00004021\n\t.word 0x26660004\n\t.word 0x8E02497C\n\t.word 0x86630000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x00839023\n\t.word 0x86630002\n\t.word 0x84440098\n\t.word 0x86620004\n\t.word 0x00A38823\n\t.word 0x00823823\n\t.L80194B78:\n\t.word 0x96620000\n\t.word 0x25080001\n\t.word 0x00521021\n\t.word 0xA6620000\n\t.word 0x26730008\n\t.word 0x94C2FFFE\n\t.word 0x94C30000\n\t.word 0x00511021\n\t.word 0x00671821\n\t.word 0xA4C2FFFE\n\t.word 0xA4C30000\n\t.word 0x29020009\n\t.word 0x1440FFF3\n\t.word 0x24C60008\n\t.word 0x08065327\n\t.word 0x3C02801B\n\t.L80194BB8:\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0x00000000\n\t.word 0x84440090\n\t.word 0x8445008C\n\t.word 0x0C0655E0\n\t.word 0x02203821\n\t.word 0x86720000\n\t.word 0x8E03497C\n\t.word 0x00121400\n\t.word 0xA4720094\n\t.word 0xAC62005C\n\t.word 0x86710002\n\t.word 0x00000000\n\t.word 0x00111400\n\t.word 0xA4710096\n\t.word 0xAC620060\n\t.word 0x86670004\n\t.word 0x00000000\n\t.word 0x00071400\n\t.word 0xA4670098\n\t.word 0xAC620064\n\t.word 0x86C20094\n\t.word 0x00000000\n\t.word 0x00529023\n\t.word 0x02520018\n\t.word 0x86C20096\n\t.word 0x00009012\n\t.word 0x00518823\n\t.word 0x00000000\n\t.word 0x02310018\n\t.word 0x86C20098\n\t.word 0x00008812\n\t.word 0x00473823\n\t.word 0x00000000\n\t.word 0x00E70018\n\t.word 0x02512021\n\t.word 0x00003812\n\t.word 0x0C00FD29\n\t.word 0x00872021\n\t.word 0x86C3008E\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600006\n\t.word 0x00000000\n\t.word 0x8E03497C\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x08065325\n\t.word 0x34420001\n\t.L80194C80:\n\t.word 0x8E03497C\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x3042FFFE\n\t.L80194C94:\n\t.word 0xA462004A\n\t.L80194C98:\n\t.word 0x3C02801B\n\t.L80194C9C:\n\t.word 0x8C43497C\n\t.word 0x00000000\n\t.word 0x8C7500BC\n\t.word 0x00000000\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x8463008E\n\t.word 0x08065334\n\t.word 0x00000000\n\t.L80194CCC:\n\t.word 0x86C3008C\n\t.L80194CD0:\n\t.word 0x8C424960\n\t.word 0x00031900\n\t.word 0xAC430090\n\t.word 0x3C11801B\n\t.word 0x3C10801B\n\t.word 0x8E234960\n\t.word 0x8E024968\n\t.word 0x8C670090\n\t.word 0x8C76009C\n\t.word 0x8C420074\n\t.word 0x86C40094\n\t.word 0x86C80096\n\t.word 0x86C90098\n\t.word 0x86C5008C\n\t.word 0x86CA008E\n\t.word 0x86CB0090\n\t.word 0x24420100\n\t.word 0xAC620084\n\t.word 0x00403021\n\t.word 0x96A2000A\n\t.word 0x00084200\n\t.word 0x00882025\n\t.word 0x00094C00\n\t.word 0x00892025\n\t.word 0x3C080200\n\t.word 0x00882025\n\t.word 0x000A5200\n\t.word 0x00AA2825\n\t.word 0x000B5C00\n\t.word 0xAC6200F0\n\t.word 0x96A2000C\n\t.word 0x00AB2825\n\t.word 0xAC6200F4\n\t.word 0x96A20002\n\t.word 0x00A82825\n\t.word 0x0C06564F\n\t.word 0xAC6200F8\n\t.word 0x0C064C61\n\t.word 0x00009021\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194D88:\n\t.word 0x00002010\n\t.word 0x8E054968\n\t.word 0x02208021\n\t.word 0x3C03801B\n\t.word 0x8C63497C\n\t.word 0x8CB1007C\n\t.word 0x8C6300BC\n\t.word 0x000410C0\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x8E024960\n\t.word 0x0060A021\n\t.word 0xAC54006C\n\t.word 0x8CB30074\n\t.L80194DC8:\n\t.word 0x02802021\n\t.word 0x02602821\n\t.word 0x26940008\n\t.word 0x8E064960\n\t.word 0x26520001\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0xAE620004\n\t.word 0x2A420009\n\t.word 0x1440FFF5\n\t.word 0x26730008\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C454960\n\t.word 0x8C64497C\n\t.word 0xACA0007C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033800\n\t.word 0x00431025\n\t.word 0xACA20060\n\t.word 0x84820092\n\t.word 0x3C03E100\n\t.word 0x00431025\n\t.word 0xACA20064\n\t.word 0x96A30004\n\t.word 0x00000000\n\t.word 0xACA30088\n\t.word 0x96A2000E\n\t.word 0x8CB60084\n\t.word 0x10400005\n\t.word 0x00409021\n\t.word 0x001210C0\n\t.word 0x02C2B021\n\t.word 0x00721023\n\t.word 0xACA20088\n\t.L80194E60:\n\t.word 0x3C02801B\n\t.L80194E64:\n\t.word 0x8C454960\n\t.word 0x00000000\n\t.word 0x8CA3007C\n\t.word 0x8CA20088\n\t.word 0x24640001\n\t.word 0x0044102A\n\t.word 0x1440017E\n\t.word 0xACA4007C\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194EA0:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194EB8:\n\t.word 0x00003810\n\t.word 0x00801021\n\t.word 0x3C03801B\n\t.word 0x8C63497C\n\t.word 0x30520001\n\t.word 0x8C6300BC\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x0060A021\n\t.word 0xACB40068\n\t.word 0x8C430074\n\t.word 0x001211C0\n\t.word 0x16400005\n\t.word 0x00629821\n\t.word 0x24620080\n\t.word 0xACA30070\n\t.word 0x080653C8\n\t.word 0xACA20074\n\t.L80194F14:\n\t.word 0x24620080\n\t.word 0xACA30074\n\t.word 0xACA20070\n\t.L80194F20:\n\t.word 0x00009021\n\t.L80194F24:\n\t.word 0x96810000\n\t.word 0x96820002\n\t.word 0x96830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA6E0000\n\t.word 0x26620004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26730008\n\t.word 0x26520001\n\t.word 0x2A420009\n\t.word 0x1440FFED\n\t.word 0x26940008\n\t.word 0x3C10801B\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0x8C730070\n\t.word 0x8C740074\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620018\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684000C\n\t.word 0x9682001C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662000C\n\t.word 0x9663001C\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620020\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840014\n\t.word 0x96820024\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620014\n\t.word 0x96630024\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E024960\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684001C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662001C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E024960\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620020\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840024\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620024\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820028\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620028\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620038\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684002C\n\t.word 0x9682003C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662002C\n\t.word 0x9663003C\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840034\n\t.word 0x96820044\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620034\n\t.word 0x96630044\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E024960\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620038\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684003C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662003C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E024960\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x26D60008\n\t.word 0xAE220028\n\t.word 0x96840044\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620044\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C06552E\n\t.word 0x00832021\n\t.word 0x08065399\n\t.word 0x3C02801B\n\t.L80195478:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0xAC51007C\n\t.L80195488:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE90 */

__asm__(".globl func_801954B8\nfunc_801954B8:\n\t.word 0x04810002\n\t.word 0x00A04021\n\t.word 0x24840003\n\t.L801954C4:\n\t.word 0x3C02801B\n\t.word 0x8C434964\n\t.word 0x00041183\n\t.word 0x8C63004C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_8019551C\nfunc_8019551C:\n\t.word 0x27BDFFC8\n\t.word 0x00801021\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x86170000\n\t.word 0x84460000\n\t.word 0x86150004\n\t.word 0x84530004\n\t.word 0x86120002\n\t.word 0x84540002\n\t.word 0x02E02021\n\t.word 0x02A02821\n\t.word 0x0C064865\n\t.word 0x02603821\n\t.word 0x3C11801B\n\t.word 0x8E23497C\n\t.word 0x86040006\n\t.word 0x8466008E\n\t.word 0x0C065597\n\t.word 0x00402821\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x02803021\n\t.word 0x02603821\n\t.word 0x0C064865\n\t.word 0xA6C20006\n\t.word 0x8E23497C\n\t.word 0x8604000E\n\t.word 0x8466008E\n\t.word 0x0C065597\n\t.word 0x00402821\n\t.word 0x00022400\n\t.word 0xA6C2000E\n\t.word 0x3C02801B\n\t.word 0x8C514960\n\t.word 0x0C00FB59\n\t.word 0x00042403\n\t.word 0x00021300\n\t.word 0x00021303\n\t.word 0x00529021\n\t.word 0x263300E0\n\t.word 0x263400F0\n\t.word 0xA6620002\n\t.word 0xA6920002\n\t.word 0x86D00006\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x00021300\n\t.word 0x00021303\n\t.word 0x02002021\n\t.word 0x0055A821\n\t.word 0xA6620004\n\t.word 0x0C00FB59\n\t.word 0xA6950004\n\t.word 0x00021300\n\t.word 0x00021303\n\t.word 0x0057B821\n\t.word 0xA62200E0\n\t.word 0xA63700F0\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x140 */

__asm__(".globl func_8019565C\nfunc_8019565C:\n\t.word 0x30840FFF\n\t.word 0x30A50FFF\n\t.word 0x00A01821\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L8019567C:\n\t.word 0x28420800\n\t.word 0x1440000D\n\t.word 0x00A01821\n\t.word 0x00861023\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801956A4:\n\t.word 0x28420800\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x080655B9\n\t.word 0x00602021\n\t.L801956B8:\n\t.word 0x00861021\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L801956D4:\n\t.word 0x28420800\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x00602021\n\t.L801956E4:\n\t.word 0x03E00008\n\t.word 0x30820FFF"); /* 0x90 */

__asm__(".globl func_801956EC\nfunc_801956EC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84AB0000\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x006B3823\n\t.word 0x00E70018\n\t.word 0x84AA0002\n\t.word 0x84880002\n\t.word 0x00005812\n\t.word 0x010A3023\n\t.word 0x00000000\n\t.word 0x00C60018\n\t.word 0x84A90004\n\t.word 0x84850004\n\t.word 0x00005012\n\t.word 0x3C02801B\n\t.word 0x00A92023\n\t.word 0x00840018\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0xA44300F0\n\t.word 0x244300F0\n\t.word 0xA4680002\n\t.word 0xA4650004\n\t.word 0xA44700E0\n\t.word 0x244200E0\n\t.word 0xA4460002\n\t.word 0xA4440004\n\t.word 0x016A2021\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_80195780\nfunc_80195780:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x3C16801B\n\t.word 0xAFB30024\n\t.word 0x8ED34960\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x96A80006\n\t.word 0x00A01821\n\t.word 0xA7A80010\n\t.word 0x96A8000E\n\t.word 0x267200F0\n\t.word 0x10E00003\n\t.word 0xA7A80012\n\t.word 0x00141027\n\t.word 0x24540001\n\t.L801957E0:\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x266600FC\n\t.word 0x0003B823\n\t.word 0xA66000F0\n\t.word 0xA6400002\n\t.word 0x0C010339\n\t.word 0xA6570004\n\t.word 0x02402021\n\t.word 0xA67400F0\n\t.word 0xA6400002\n\t.word 0xA6570004\n\t.word 0x8EC64960\n\t.word 0x26A50008\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x0014F023\n\t.word 0xA67E00F0\n\t.word 0x8EC64960\n\t.word 0x26A50010\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021240\n\t.word 0x04410002\n\t.word 0x02402021\n\t.word 0x24420FFF\n\t.L80195854:\n\t.word 0x00028303\n\t.word 0xA67000F0\n\t.word 0x8EC64960\n\t.word 0x26A50018\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x00108823\n\t.word 0xA67100F0\n\t.word 0x8EC64960\n\t.word 0x26A50020\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA66000F0\n\t.word 0xA6540002\n\t.word 0xA6570004\n\t.word 0x8EC64960\n\t.word 0x26A50028\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA65E0002\n\t.word 0x8EC64960\n\t.word 0x26A50030\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA6500002\n\t.word 0x8EC64960\n\t.word 0x26A50038\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA4910002\n\t.word 0x8EC64960\n\t.word 0x26A50040\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x97A80010\n\t.word 0x00000000\n\t.word 0xA6A80006\n\t.word 0x97A80012\n\t.word 0x00000000\n\t.word 0xA6A8000E\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

__asm__(".globl func_8019593C\nfunc_8019593C:\n\t.word 0x3C0B3A00\n\t.word 0x488B3000\n\t.word 0x00C04021\n\t.word 0x3C0602FF\n\t.word 0x3C02801B\n\t.word 0x34C6FFFF\n\t.word 0x00862024\n\t.word 0x3C033800\n\t.word 0x00832025\n\t.word 0x00A62824\n\t.word 0x00A32825\n\t.word 0x8C424960\n\t.word 0x2406003A\n\t.word 0x244A00E0\n\t.word 0x8C4700F0\n\t.word 0x244900E4\n\t.word 0xAC4400E0\n\t.word 0x10E00038\n\t.word 0xAC4500E4\n\t.word 0x24021000\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019599C:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801959B4:\n\t.word 0x00002812\n\t.word 0x18E0002A\n\t.word 0x00001821\n\t.word 0x25040007\n\t.L801959C4:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651821\n\t.L80195A64:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4400F4\n\t.word 0x8C4300F0\n\t.word 0x00000000\n\t.word 0x00833823\n\t.word 0x8C4300E0\n\t.word 0x8C4200E4\n\t.word 0x18E00006\n\t.word 0x00000000\n\t.L80195A90:\n\t.word 0xAD030000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L80195AA4:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00623823\n\t.word 0x10E0003A\n\t.word 0x3C02801B\n\t.word 0x24031000\n\t.word 0x00601021\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80195AE0:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80195AF8:\n\t.word 0x00002812\n\t.word 0x18E0002B\n\t.word 0x3C02801B\n\t.word 0x25040007\n\t.L80195B08:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651823\n\t.word 0x3C02801B\n\t.L80195BAC:\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4700F8\n\t.word 0x00000000\n\t.word 0x18E00007\n\t.word 0x00000000\n\t.word 0x3C023A00\n\t.L80195BC8:\n\t.word 0xAD020000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L80195BDC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

void func_80195BE4(void) {
}

void func_80195BEC(void) {
}

__asm__(".globl func_80195BF4\nfunc_80195BF4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0x8EA2497C\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C4200BC\n\t.word 0x00000000\n\t.word 0x14400007\n\t.word 0x3C16801B\n\t.word 0x0C064581\n\t.word 0x24040100\n\t.word 0x8EA3497C\n\t.word 0x00000000\n\t.word 0xAC6200BC\n\t.word 0x3C16801B\n\t.L80195C48:\n\t.word 0x3C14801B\n\t.word 0x8EA2497C\n\t.word 0x8EC54960\n\t.word 0x8C4800B8\n\t.word 0x8E844968\n\t.word 0x85020000\n\t.word 0x00000000\n\t.word 0xACA20060\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x85030002\n\t.word 0x24420001\n\t.word 0x30470001\n\t.word 0x00078040\n\t.word 0x02078021\n\t.word 0x001080C0\n\t.word 0x02078023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x02028021\n\t.word 0xACA30064\n\t.word 0x8C880074\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAD020000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAD020004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAD020008\n\t.word 0x8E02000C\n\t.word 0x3C0600E0\n\t.word 0xAD02000C\n\t.word 0x8E020010\n\t.word 0x34C60140\n\t.word 0xAD020010\n\t.word 0x8E020014\n\t.word 0x3C13801B\n\t.word 0xAD020014\n\t.word 0x8E020018\n\t.word 0x01002821\n\t.word 0xAD020018\n\t.word 0x8E624964\n\t.word 0x8EA4497C\n\t.word 0x80430041\n\t.word 0x8EC24960\n\t.word 0x8C9200BC\n\t.word 0x94420060\n\t.word 0x000319C0\n\t.word 0xA4A20008\n\t.word 0xA4A20000\n\t.word 0x8EC24960\n\t.word 0x02439021\n\t.word 0x94420064\n\t.word 0x02402021\n\t.word 0xA4A2000A\n\t.word 0xA4A20002\n\t.word 0x3C020100\n\t.word 0xACA60004\n\t.word 0x0C0126DE\n\t.word 0xACA20018\n\t.word 0x26510040\n\t.word 0x02202021\n\t.word 0x0C0126DE\n\t.word 0x02002821\n\t.word 0x8E624964\n\t.word 0x00000000\n\t.word 0x8C50004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x26040010\n\t.word 0x26044440\n\t.word 0x0C013561\n\t.word 0x02402821\n\t.word 0x8EC64960\n\t.word 0x8EA5497C\n\t.word 0x8CC40060\n\t.word 0x8CC30064\n\t.word 0x84A20092\n\t.word 0x308403C0\n\t.word 0x00042183\n\t.word 0x30630100\n\t.word 0x00031903\n\t.word 0x00833825\n\t.word 0x00E21025\n\t.word 0x8E834968\n\t.word 0x34420100\n\t.word 0xACC20080\n\t.word 0x84A2008C\n\t.word 0x84B40094\n\t.word 0x84B30096\n\t.word 0x8C72007C\n\t.word 0xACC20068\n\t.word 0x84A2008E\n\t.word 0x8CC30068\n\t.word 0xACC2006C\n\t.word 0x24027654\n\t.word 0x10620047\n\t.word 0x00008021\n\t.word 0x02C0A821\n\t.word 0x26510024\n\t.L80195DE4:\n\t.word 0x34020009\n\t.word 0xA2420003\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x8C4200CC\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAE22FFE0\n\t.word 0x8EA34960\n\t.word 0x00000000\n\t.word 0x94620080\n\t.word 0x00000000\n\t.word 0xA622FFF2\n\t.word 0x8C620068\n\t.word 0x00000000\n\t.word 0x00500018\n\t.word 0x00004812\n\t.word 0x00091180\n\t.word 0x00021203\n\t.word 0x00541021\n\t.word 0xA622FFF4\n\t.word 0xA622FFE4\n\t.word 0x8C620068\n\t.word 0x26100001\n\t.word 0x00500018\n\t.word 0xA633FFEE\n\t.word 0xA633FFE6\n\t.word 0x00004812\n\t.word 0x00091180\n\t.word 0x00021203\n\t.word 0x00541021\n\t.word 0xA622FFFC\n\t.word 0xA622FFEC\n\t.word 0x8C63006C\n\t.word 0x24020040\n\t.word 0xA622FFF0\n\t.word 0x2402E000\n\t.word 0xA622FFF8\n\t.word 0x2402E040\n\t.word 0xA620FFE8\n\t.word 0xA6220000\n\t.word 0x000310C0\n\t.word 0x00431023\n\t.word 0x00021140\n\t.word 0x00021203\n\t.word 0x3C03801B\n\t.word 0x8C634964\n\t.word 0x00531021\n\t.word 0xA622FFFE\n\t.word 0xA622FFF6\n\t.word 0x8C64004C\n\t.word 0x02402821\n\t.word 0x0C013561\n\t.word 0x24840008\n\t.word 0x8EA34960\n\t.word 0x26520028\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620080\n\t.word 0x2A020005\n\t.word 0x1440FFC1\n\t.word 0x26310028\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0xAC52007C\n\t.L80195EF4:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x32C */

__asm__(".globl func_80195F20\nfunc_80195F20:\n\t.word 0x27BDFFC0\n\t.word 0x3C02801B\n\t.word 0x8C46497C\n\t.word 0x3C02801B\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB60030\n\t.word 0xAFB5002C\n\t.word 0xAFB40028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x8CDE00B8\n\t.word 0x8C444960\n\t.word 0x87C20000\n\t.word 0x00000000\n\t.word 0xAC820060\n\t.word 0x87C20002\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x84C20094\n\t.word 0x00000000\n\t.word 0xAC820068\n\t.word 0x84C20096\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0xAC820070\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x3C0702FF\n\t.word 0xAC830074\n\t.word 0x9083006C\n\t.word 0x00004012\n\t.word 0x00081203\n\t.word 0xAC820078\n\t.word 0x8CC500CC\n\t.word 0x8C820068\n\t.word 0x34E7FFFF\n\t.word 0xAC830094\n\t.word 0x8C830060\n\t.word 0x3042003F\n\t.word 0xAC820090\n\t.word 0x8C820068\n\t.word 0x00A72824\n\t.word 0xAC85008C\n\t.word 0x84C50092\n\t.word 0x00621821\n\t.word 0x306303C0\n\t.word 0x8C820064\n\t.word 0x00031983\n\t.word 0x30420100\n\t.word 0x00021103\n\t.word 0x00623025\n\t.word 0x00C52825\n\t.word 0x8C860060\n\t.word 0x8C820068\n\t.word 0x8C830078\n\t.word 0x34A50100\n\t.word 0x00C23021\n\t.word 0x00C38823\n\t.word 0x30C6FFC0\n\t.word 0x3230FFC0\n\t.word 0x14D00003\n\t.word 0xAC850080\n\t.word 0x08065812\n\t.word 0x00A08821\n\t.L8019603C:\n\t.word 0x00D01023\n\t.word 0x00028983\n\t.word 0x00B18823\n\t.L80196048:\n\t.word 0x3C10801B\n\t.word 0x8E024960\n\t.word 0x0C009B3C\n\t.word 0xAC510084\n\t.word 0x8E024960\n\t.word 0x00000000\n\t.word 0x8C430068\n\t.word 0x8C420078\n\t.word 0x00000000\n\t.word 0x00623023\n\t.word 0x04C00005\n\t.word 0x30C2003F\n\t.word 0x30C6FFC0\n\t.word 0x00061027\n\t.word 0x08065829\n\t.word 0x24500001\n\t.L80196088:\n\t.word 0x14400003\n\t.word 0x00061027\n\t.word 0x24C60001\n\t.word 0x00061027\n\t.L80196098:\n\t.word 0x24460001\n\t.word 0x30C2FFC0\n\t.word 0x24500040\n\t.L801960A4:\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x00000000\n\t.word 0x8C680070\n\t.word 0x00000000\n\t.word 0xAFA80010\n\t.word 0x8C620074\n\t.word 0x00000000\n\t.word 0x00480018\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0xAC700088\n\t.word 0x8C5E0074\n\t.word 0x00008021\n\t.word 0x27D10090\n\t.word 0x00004012\n\t.word 0x00089203\n\t.L801960E8:\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x02002021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0xA7C20000\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x01020018\n\t.word 0x02002021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB8D\n\t.word 0xA622FFA0\n\t.word 0x02420018\n\t.word 0x02002021\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0x0C00FB59\n\t.word 0xA622FFD0\n\t.word 0x02420018\n\t.word 0x27DE0002\n\t.word 0x26100100\n\t.word 0x00004012\n\t.word 0x00081303\n\t.word 0xA6220000\n\t.word 0x2A021001\n\t.word 0x1440FFE0\n\t.word 0x26310002\n\t.word 0x3C02801B\n\t.word 0x0040B021\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x8EC34960\n\t.word 0xAFA00010\n\t.word 0x8C53007C\n\t.word 0x8C5E0074\n\t.word 0x8C62008C\n\t.word 0x27D40002\n\t.word 0xAC6200F0\n\t.L80196198:\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x29020004\n\t.word 0x1040001B\n\t.word 0x02609021\n\t.word 0x34020009\n\t.word 0xA2420003\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C62008C\n\t.word 0x3C083400\n\t.word 0xAE40001C\n\t.word 0xAE400010\n\t.word 0x00481025\n\t.word 0xAE420004\n\t.word 0x94620080\n\t.word 0x00000000\n\t.word 0xA642001A\n\t.word 0x8C620068\n\t.word 0x00000000\n\t.word 0x3046003F\n\t.word 0xA246000C\n\t.word 0x9282005E\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA2420018\n\t.word 0x92820060\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0x080658A6\n\t.word 0xA2420024\n\t.L80196214:\n\t.word 0x29020008\n\t.word 0x10400045\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA2420003\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C62008C\n\t.word 0x3C083400\n\t.word 0xAE40001C\n\t.word 0xAE400010\n\t.word 0x00481025\n\t.word 0xAE420004\n\t.word 0x94620084\n\t.word 0x00000000\n\t.word 0xA642001A\n\t.word 0x8C660068\n\t.word 0x90620088\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA242000C\n\t.word 0x8EC34960\n\t.word 0x9282005E\n\t.word 0x90630088\n\t.word 0x00461021\n\t.word 0x00621821\n\t.word 0xA2430018\n\t.word 0x8EC34960\n\t.word 0x92820060\n\t.word 0x90630088\n\t.word 0x00461021\n\t.word 0x00621821\n\t.word 0xA2430024\n\t.L80196298:\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x9046006C\n\t.word 0x00000000\n\t.word 0xA246000D\n\t.word 0x9282008E\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA2420019\n\t.word 0x92820090\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA2420025\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C660068\n\t.word 0x00000000\n\t.word 0xA6460008\n\t.word 0x97C20000\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420014\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420020\n\t.word 0x8C66006C\n\t.word 0x00000000\n\t.word 0xA646000A\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420016\n\t.word 0x96820030\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0x08065B9E\n\t.word 0xA6420022\n\t.L80196330:\n\t.word 0x8FA80010\n\t.word 0x00000000\n\t.word 0x2902000C\n\t.word 0x1040015C\n\t.word 0x00000000\n\t.word 0x8EC44960\n\t.word 0x00000000\n\t.word 0x94820084\n\t.word 0x00000000\n\t.word 0xA662001A\n\t.word 0x8C860094\n\t.word 0x86820090\n\t.word 0x00000000\n\t.word 0x00C28021\n\t.word 0x06000023\n\t.word 0x02609021\n\t.word 0x34020009\n\t.word 0xA2420003\n\t.word 0x8C82008C\n\t.word 0x3C083400\n\t.word 0xAE40001C\n\t.word 0xAE400010\n\t.word 0x00481025\n\t.word 0xAE420004\n\t.word 0x8C860068\n\t.word 0x00000000\n\t.word 0xA6460008\n\t.word 0x97C20000\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420014\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420020\n\t.word 0x8C86006C\n\t.word 0x00000000\n\t.word 0xA646000A\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420016\n\t.word 0x96820030\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420022\n\t.word 0x8C830068\n\t.word 0x8C820088\n\t.word 0x08065A56\n\t.word 0x00623021\n\t.L801963F8:\n\t.word 0x8682008E\n\t.word 0x00000000\n\t.word 0x00C28821\n\t.word 0x06200096\n\t.word 0x00000000\n\t.word 0x3402000C\n\t.word 0xA2620003\n\t.word 0x00D02823\n\t.word 0x00061200\n\t.word 0x0045001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019642C:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196444:\n\t.word 0x00002812\n\t.word 0x8C83008C\n\t.word 0x3C023C00\n\t.word 0xA2600025\n\t.word 0x00621825\n\t.word 0xAE630004\n\t.word 0x86910060\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L80196478:\n\t.word 0x8EC34960\n\t.word 0x00028A03\n\t.word 0x90620068\n\t.word 0x90630088\n\t.word 0x00511021\n\t.word 0x00621821\n\t.word 0xA2630024\n\t.word 0x86820030\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24510001\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801964B8:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00048A03\n\t.word 0x00511023\n\t.word 0xA6620022\n\t.word 0x86910000\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810003\n\t.word 0x00048A03\n\t.word 0x248400FF\n\t.word 0x00048A03\n\t.L801964F0:\n\t.word 0x94620068\n\t.word 0x24080100\n\t.word 0x00511021\n\t.word 0xA6620020\n\t.word 0x01051023\n\t.word 0x0C064771\n\t.word 0xAC6200F4\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C6200FC\n\t.word 0x00000000\n\t.word 0xAE62001C\n\t.word 0x8684008E\n\t.word 0x8C620094\n\t.word 0x86830090\n\t.word 0x00823021\n\t.word 0x00838823\n\t.word 0x00061200\n\t.word 0x0051001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196548:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196560:\n\t.word 0x00002812\n\t.word 0xA2600031\n\t.word 0xA2660019\n\t.word 0x86860060\n\t.word 0x8690005E\n\t.word 0x00000000\n\t.word 0x00D08823\n\t.word 0x02250018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L80196590:\n\t.word 0x8EC34960\n\t.word 0x00028A03\n\t.word 0x8C620068\n\t.word 0x8C630088\n\t.word 0x02021021\n\t.word 0x00438021\n\t.word 0x02111021\n\t.word 0xA2620030\n\t.word 0xA2700018\n\t.word 0x8686002E\n\t.word 0x86820030\n\t.word 0x00000000\n\t.word 0x00C28823\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801965D8:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C62006C\n\t.word 0x00048A03\n\t.word 0x00C28021\n\t.word 0x02111023\n\t.word 0xA662002E\n\t.word 0xA6700016\n\t.word 0x86860000\n\t.word 0x87D00000\n\t.word 0x00000000\n\t.word 0x00D08823\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L8019661C:\n\t.word 0x8C620068\n\t.word 0x00048A03\n\t.word 0xAE600028\n\t.word 0xAE600010\n\t.word 0x02028021\n\t.word 0x02111021\n\t.word 0xA662002C\n\t.word 0xA6700014\n\t.word 0x90620094\n\t.word 0x00000000\n\t.word 0xA262000D\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x90620068\n\t.word 0x90630088\n\t.word 0x08065B03\n\t.word 0x00431021\n\t.L80196660:\n\t.word 0x34020009\n\t.word 0xA2420003\n\t.word 0x00D02823\n\t.word 0x0006AA00\n\t.word 0x02A5001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196680:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x16A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196698:\n\t.word 0x00002812\n\t.word 0x8C82008C\n\t.word 0x3C083400\n\t.word 0xA2600025\n\t.word 0x00481025\n\t.word 0xAE620004\n\t.word 0x86820060\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24500001\n\t.word 0x02050018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x24D70001\n\t.word 0x244200FF\n\t.L801966D4:\n\t.word 0x8EC34960\n\t.word 0x00028203\n\t.word 0x90620068\n\t.word 0x90630088\n\t.word 0x00501023\n\t.word 0x00621821\n\t.word 0xA2630024\n\t.word 0x86820030\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24500001\n\t.word 0x02050018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196714:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00048203\n\t.word 0x00501023\n\t.word 0xA6620022\n\t.word 0x86820000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24500001\n\t.word 0x02050018\n\t.word 0x00002012\n\t.word 0x04810003\n\t.word 0x00048203\n\t.word 0x248400FF\n\t.word 0x00048203\n\t.L80196754:\n\t.word 0x94620068\n\t.word 0x24080100\n\t.word 0x00501023\n\t.word 0xA6620020\n\t.word 0x01051023\n\t.word 0x0C064771\n\t.word 0xAC6200F4\n\t.word 0x00111027\n\t.word 0x00572821\n\t.word 0x02A5001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196788:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x16A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801967A0:\n\t.word 0x00002812\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x8C4200FC\n\t.word 0xA2600019\n\t.word 0xAE62001C\n\t.word 0x8682005E\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24510001\n\t.word 0x02250018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801967DC:\n\t.word 0x8EC34960\n\t.word 0x00028A03\n\t.word 0x90620068\n\t.word 0x90630088\n\t.word 0x00511023\n\t.word 0x00621821\n\t.word 0xA2630018\n\t.word 0x8682002E\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24510001\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L8019681C:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00048A03\n\t.word 0x00511023\n\t.word 0xA6620016\n\t.word 0x87C20000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24510001\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810003\n\t.word 0x00048A03\n\t.word 0x248400FF\n\t.word 0x00048A03\n\t.L8019685C:\n\t.word 0x94620068\n\t.word 0x24080100\n\t.word 0x00511023\n\t.word 0xA6620014\n\t.word 0x01051023\n\t.word 0x0C064771\n\t.word 0xAC6200F4\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C6200FC\n\t.word 0x00000000\n\t.word 0xAE620010\n\t.word 0x90620094\n\t.word 0x00000000\n\t.word 0xA262000D\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x90620068\n\t.word 0x90630088\n\t.word 0x08065B94\n\t.word 0x00431021\n\t.L801968B0:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x94620080\n\t.word 0x00000000\n\t.word 0xA662001A\n\t.word 0x8C660094\n\t.word 0x8682008E\n\t.word 0x00000000\n\t.word 0x00C28821\n\t.word 0x06200038\n\t.word 0x02609021\n\t.word 0x34020009\n\t.word 0xA2420003\n\t.word 0x8C62008C\n\t.word 0x3C083400\n\t.word 0xAE40001C\n\t.word 0xAE400010\n\t.word 0x00481025\n\t.word 0xAE420004\n\t.word 0x8C660068\n\t.word 0x00000000\n\t.word 0xA6460008\n\t.word 0x97C20000\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420014\n\t.word 0x96820000\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420020\n\t.word 0x8C66006C\n\t.word 0x00000000\n\t.word 0xA646000A\n\t.word 0x9682002E\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420016\n\t.word 0x96820030\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA6420022\n\t.word 0x8C660090\n\t.L80196958:\n\t.word 0x00000000\n\t.word 0xA246000C\n\t.word 0x9282005E\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA2420018\n\t.word 0x92820060\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA2420024\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x8C460094\n\t.word 0x00000000\n\t.word 0xA246000D\n\t.word 0x9282008E\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xA2420019\n\t.word 0x92820090\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0x08065B9E\n\t.word 0xA2420025\n\t.L801969B8:\n\t.word 0x86820090\n\t.word 0x00000000\n\t.word 0x00C28021\n\t.word 0x0600009B\n\t.word 0x00000000\n\t.word 0x3402000C\n\t.word 0xA2620003\n\t.word 0x00D12823\n\t.word 0x00061200\n\t.word 0x0045001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801969EC:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196A04:\n\t.word 0x00002812\n\t.word 0x8C63008C\n\t.word 0x3C023C00\n\t.word 0xA2600019\n\t.word 0x00621825\n\t.word 0xAE630004\n\t.word 0x8691005E\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196A38:\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x90420090\n\t.word 0x00048A03\n\t.word 0x00511021\n\t.word 0xA2620018\n\t.word 0x8682002E\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24510001\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196A74:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00048A03\n\t.word 0x00511023\n\t.word 0xA6620016\n\t.word 0x87D10000\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810003\n\t.word 0x00048A03\n\t.word 0x248400FF\n\t.word 0x00048A03\n\t.L80196AAC:\n\t.word 0x94620068\n\t.word 0x24080100\n\t.word 0x00511021\n\t.word 0xA6620014\n\t.word 0x01051023\n\t.word 0x0C064771\n\t.word 0xAC6200F4\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C6200FC\n\t.word 0x00000000\n\t.word 0xAE620010\n\t.word 0x86840090\n\t.word 0x8C620094\n\t.word 0x8683008E\n\t.word 0x00823021\n\t.word 0x00838823\n\t.word 0x00061200\n\t.word 0x0051001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196B04:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196B1C:\n\t.word 0x00002812\n\t.word 0xA2600031\n\t.word 0xA2660025\n\t.word 0x86860060\n\t.word 0x8682005E\n\t.word 0x00000000\n\t.word 0x00C28823\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196B4C:\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x8C420090\n\t.word 0x00048A03\n\t.word 0x00C28021\n\t.word 0x02111023\n\t.word 0xA2620030\n\t.word 0xA2700024\n\t.word 0x86860030\n\t.word 0x8682002E\n\t.word 0x00000000\n\t.word 0x00C28823\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196B90:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C62006C\n\t.word 0x00048A03\n\t.word 0x00C28021\n\t.word 0x02111023\n\t.word 0xA662002E\n\t.word 0xA6700022\n\t.word 0x86860000\n\t.word 0x87C20000\n\t.word 0x00000000\n\t.word 0x00C28823\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196BD4:\n\t.word 0x8C620068\n\t.word 0x00048A03\n\t.word 0xAE600028\n\t.word 0xAE60001C\n\t.word 0x00C28021\n\t.word 0x02111023\n\t.word 0xA662002C\n\t.word 0xA6700020\n\t.word 0x90620094\n\t.word 0x00000000\n\t.word 0xA262000D\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x90420090\n\t.L80196C0C:\n\t.word 0x00000000\n\t.word 0xA262000C\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00000000\n\t.word 0xA662000A\n\t.word 0x94620068\n\t.word 0x08065BA4\n\t.word 0xA6620008\n\t.L80196C34:\n\t.word 0x34020009\n\t.word 0xA2420003\n\t.word 0x00D12823\n\t.word 0x0006AA00\n\t.word 0x02A5001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196C54:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x16A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196C6C:\n\t.word 0x00002812\n\t.word 0x8C62008C\n\t.word 0x3C083400\n\t.word 0xA2600019\n\t.word 0x00481025\n\t.word 0xAE620004\n\t.word 0x8691005E\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x24D70001\n\t.word 0x248400FF\n\t.L80196CA0:\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x90420090\n\t.word 0x00048A03\n\t.word 0x00511021\n\t.word 0xA2620018\n\t.word 0x8682002E\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24510001\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196CDC:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00048A03\n\t.word 0x00511023\n\t.word 0xA6620016\n\t.word 0x87D10000\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810003\n\t.word 0x00048A03\n\t.word 0x248400FF\n\t.word 0x00048A03\n\t.L80196D14:\n\t.word 0x94620068\n\t.word 0x24080100\n\t.word 0x00511021\n\t.word 0xA6620014\n\t.word 0x01051023\n\t.word 0x0C064771\n\t.word 0xAC6200F4\n\t.word 0x00101027\n\t.word 0x00572821\n\t.word 0x02A5001A\n\t.word 0x14A00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80196D48:\n\t.word 0x2401FFFF\n\t.word 0x14A10004\n\t.word 0x3C018000\n\t.word 0x16A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80196D60:\n\t.word 0x00002812\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x8C4200FC\n\t.word 0xA2600025\n\t.word 0xAE620010\n\t.word 0x86910060\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196D94:\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x90420090\n\t.word 0x00048A03\n\t.word 0x00511021\n\t.word 0xA2620024\n\t.word 0x86820030\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24510001\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80196DD0:\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00048A03\n\t.word 0x00511023\n\t.word 0xA6620022\n\t.word 0x86910000\n\t.word 0x00000000\n\t.word 0x02250018\n\t.word 0x00002012\n\t.word 0x04810003\n\t.word 0x00048A03\n\t.word 0x248400FF\n\t.word 0x00048A03\n\t.L80196E08:\n\t.word 0x94620068\n\t.word 0x24080100\n\t.word 0x00511021\n\t.word 0xA6620020\n\t.word 0x01051023\n\t.word 0x0C064771\n\t.word 0xAC6200F4\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x8C6200FC\n\t.word 0x00000000\n\t.word 0xAE62001C\n\t.word 0x90620094\n\t.word 0x00000000\n\t.word 0xA262000D\n\t.word 0x8EC24960\n\t.word 0x00000000\n\t.word 0x90420090\n\t.L80196E50:\n\t.word 0x00000000\n\t.word 0xA262000C\n\t.word 0x8EC34960\n\t.word 0x00000000\n\t.word 0x9462006C\n\t.word 0x00000000\n\t.word 0xA662000A\n\t.word 0x94620068\n\t.word 0x00000000\n\t.word 0xA6620008\n\t.L80196E78:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x02402821\n\t.word 0x8C44004C\n\t.word 0x08065BA9\n\t.word 0x24B30028\n\t.L80196E90:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x02602821\n\t.word 0x8C44004C\n\t.word 0x26730034\n\t.L80196EA4:\n\t.word 0x0C013561\n\t.word 0x24840008\n\t.word 0x26940002\n\t.word 0x8FA80010\n\t.word 0x27DE0002\n\t.word 0x25080001\n\t.word 0x29020010\n\t.word 0x1440FCB5\n\t.word 0xAFA80010\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0xAC53007C\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFEC */

void func_80196F0C(void) {
}

void func_80196F14(void) {
}

void func_80196F1C(void) {
}

void func_80196F24(void) {
}

void func_80196F2C(void) {
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    extern void func_80191188(s32);
    *(u8 *)(D_801B497C + 0x18) = 0;
    *(u16 *)(D_801B497C + 0x48) = 0;
    func_80191188(0x4);
    D_801B4980 += 2;
}

__asm__(".globl func_80196F70\nfunc_80196F70:\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L80196FA8:\n\t.word 0x3C02801B\n\t.word 0x8C474960\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L80196FDC:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L80196FE8:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L80197008:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L80197014:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L80197034:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L80197040:\n\t.word 0x00042200\n\t.word 0x3C13801B\n\t.word 0x8E624968\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801B\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E024964\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E024964\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E624968\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L80197158:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_80197178(void) {
}

void func_80197180(void) {
}

void func_80197188(void) {
}

void func_80197190(void) {
}

extern void func_8019299C(void);
extern void func_80197424(s32);
extern u8 *D_801B4960;
extern u8 *D_801B497C;
void func_80197198(void) {
    u8 *p=D_801B4960, *q=D_801B497C;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_8019299C();
    func_80197424(0);
}

void func_801971E0(void) {
    extern void func_80192A48(void);
    u8 *p=D_801B4960, *q=D_801B497C;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    func_80192A48();
    func_80197424(0);
}

__asm__(".globl func_80197228\nfunc_80197228:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E03497C\n\t.word 0x8E224960\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C064B3A\n\t.word 0xAC43004C\n\t.word 0x8E03497C\n\t.word 0x8E244960\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C065D09\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801972B0\nfunc_801972B0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x26314B0C\n\t.word 0x02202021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C0101A9\n\t.word 0xAFB00010\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C13801B\n\t.word 0x8E64497C\n\t.word 0x00000000\n\t.word 0x24820094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C12801B\n\t.word 0x8E504960\n\t.word 0x2484008C\n\t.word 0x26100020\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8E64497C\n\t.word 0x8E434960\n\t.word 0x8C8200B8\n\t.word 0x00000000\n\t.word 0xAC620048\n\t.word 0xAC620044\n\t.word 0xAC620040\n\t.word 0x8C8200BC\n\t.word 0x00002021\n\t.word 0x0C065D09\n\t.word 0xAC62004C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_80197394\nfunc_80197394:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E22497C\n\t.word 0x8E054960\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C064BC8\n\t.word 0x00063100\n\t.word 0x8E024960\n\t.word 0x8E23497C\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C065D09\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_8019741C(void) {
}

__asm__(".globl func_80197424\nfunc_80197424:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C474968\n\t.word 0x8E844960\n\t.word 0x8C65497C\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801B\n\t.word 0x8CA300CC\n\t.word 0x8C424964\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0645BF\n\t.word 0x00409021\n\t.word 0x8E844960\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801B\n\t.word 0x8CE74960\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L80197618:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L8019769C:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E834960\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801976E4:\n\t.word 0x85840000\n\t.word 0x8DA24960\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80197714:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA64960\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L8019774C:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80197780:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L801977A8:\n\t.word 0x1260003F\n\t.word 0x3C02801B\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801977FC:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08065E07\n\t.word 0xA4A4FFFE\n\t.L80197818:\n\t.word 0xA4A3FFFE\n\t.L8019781C:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x08065E2A\n\t.word 0x3C02801B\n\t.L8019784C:\n\t.word 0x19200016\n\t.word 0x3C02801B\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L8019785C:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x08065E1F\n\t.word 0xA4A4FFFE\n\t.L80197878:\n\t.word 0xA4A3FFFE\n\t.L8019787C:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L801978A4:\n\t.word 0x3C02801B\n\t.L801978A8:\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801B\n\t.word 0x8CE74960\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80197918:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065E5C\n\t.word 0x004E1020\n\t.L80197964:\n\t.word 0x08065E5C\n\t.word 0x01C01021\n\t.L8019796C:\n\t.word 0x00021083\n\t.L80197970:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08065ED9\n\t.word 0x3C02801B\n\t.L80197990:\n\t.word 0x3C07801B\n\t.word 0x8CE74960\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801979C0:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08065E87\n\t.word 0x35080002\n\t.L80197A18:\n\t.word 0x35080008\n\t.L80197A1C:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08065E8F\n\t.word 0x35080001\n\t.L80197A38:\n\t.word 0x35080004\n\t.L80197A3C:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065E9A\n\t.word 0x004E1020\n\t.L80197A5C:\n\t.word 0x08065E9A\n\t.word 0x01C01021\n\t.L80197A64:\n\t.word 0x00021083\n\t.L80197A68:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08065ED9\n\t.word 0x3C02801B\n\t.L80197A80:\n\t.word 0x3C07801B\n\t.word 0x8CE74960\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80197ABC:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065ED2\n\t.word 0x004E1020\n\t.L80197B3C:\n\t.word 0x08065ED2\n\t.word 0x01C01021\n\t.L80197B44:\n\t.word 0x00021083\n\t.L80197B48:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801B\n\t.L80197B64:\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801B\n\t.word 0x8C444960\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801B\n\t.word 0x8CE74960\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L80197BC0:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L80197BE8:\n\t.word 0x3C10801B\n\t.word 0x8E044960\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801B\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24421D80\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L80197C68:\n\t.word 0x10400002\n\t.word 0x3C03801A\n\t.word 0x24A50028\n\t.L80197C74:\n\t.word 0x24631C90\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08065EFA\n\t.word 0xAC62006C\n\t.L80197CA4:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x8C634968\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_80197CE0(void) {
}

void func_80197CE8(void) {
}

void func_80197CF0(void) {
}

void func_80197CF8(void) {
}

void func_80197D00(void) {
}

void func_80197D08(void) {
}

void func_80197D10(void) {
}

__asm__(".globl func_80197D18\nfunc_80197D18:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06622D\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF4960\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80197D60:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L80197DC0:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L80197EB8:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

void func_80197EDC(void) {
}

__asm__(".globl func_80197EE4\nfunc_80197EE4:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06622D\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF4960\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80197F2C:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L80197F8C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L801980B4:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_801980D8(void) {
}

void func_801980E0(void) {
}

void func_801980E8(void) {
}

void func_801980F0(void) {
}

void func_801980F8(void) {
}

void func_80198100(void) {
}

void func_80198108(void) {
}

__asm__(".globl func_80198110\nfunc_80198110:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06622D\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF4960\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80198158:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801981C8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L801982CC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_801982F0\nfunc_801982F0:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06622D\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF4960\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80198338:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801983A8:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801984AC:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_801984D4\nfunc_801984D4:\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C06622D\n\t.word 0x00000000\n\t.word 0x3C0F801B\n\t.word 0x8DEF4960\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019851C:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L8019858C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L801986DC:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

void func_80198700(void) {
}

__asm__(".globl func_80198708\nfunc_80198708:\n\t.word 0x3C0F801B\n\t.word 0x8DEF4960\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.L80198724:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x95260006\n\t.word 0x95470006\n\t.word 0x95680006\n\t.word 0x00C73024\n\t.word 0x00C83024\n\t.word 0x14C00047\n\t.word 0x00000000\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400036\n\t.word 0x00000000\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x00000000\n\t.word 0x00EA3825\n\t.word 0x8DC60004\n\t.word 0x8DC80008\n\t.word 0xACA70004\n\t.word 0xACA60010\n\t.word 0xACA8001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80198874:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFAA\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

void func_8019888C(void) {
}

void func_80198894(void) {
}

void func_8019889C(void) {
}

void func_801988A4(void) {
}

void func_801988AC(void) {
}

__asm__(".globl func_801988B4\nfunc_801988B4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB20018\n\t.word 0x24121000\n\t.word 0x8E234960\n\t.word 0x3C021000\n\t.word 0xAFBF001C\n\t.word 0x246400E0\n\t.word 0xAC7200E0\n\t.word 0xAC6200E4\n\t.word 0xAC6000E8\n\t.word 0xAC7200EC\n\t.word 0x0C0101B5\n\t.word 0xAC6000F0\n\t.word 0x320200FF\n\t.word 0x8E234960\n\t.word 0x00021140\n\t.word 0x246400E0\n\t.word 0xAC6200E0\n\t.word 0x3202FF00\n\t.word 0x00021340\n\t.word 0x001082C2\n\t.word 0x32101FE0\n\t.word 0xAC6200E4\n\t.word 0x0C0101C1\n\t.word 0xAC7000EC\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010221\n\t.word 0x00803021\n\t.word 0x3C031000\n\t.word 0x8E224960\n\t.word 0x34631000\n\t.word 0xAC4300E0\n\t.word 0xAC5200E4\n\t.word 0x244200E0\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

void func_80198974(void) {
}

void func_8019897C(void) {
}

void func_80198984(void) {
}

void func_8019898C(void) {
}

void func_80198994(void) {
}

void func_8019899C(void) {
}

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

void func_801989CC(void) {
}

void func_801989D4(void) {
}

void func_801989DC(void) {
}

void func_801989E4(void) {
}

void func_801989EC(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801B497C;
    extern u8 D_801B54CC;
    u8 *p;
    u8 *base;

    p = D_801B497C;
    base = &D_801B54CC;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

__asm__(".globl func_80198A28\nfunc_80198A28:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x244554CC\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C42497C\n\t.word 0x8C634960\n\t.word 0x00002021\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x904200DE\n\t.word 0x247000D0\n\t.word 0x30420003\n\t.word 0x00021140\n\t.word 0x00452821\n\t.word 0x02041821\n\t.L80198A68:\n\t.word 0x00A41021\n\t.word 0x8C420000\n\t.word 0x24840004\n\t.word 0xAC620000\n\t.word 0x28820014\n\t.word 0x1440FFFA\n\t.word 0x02041821\n\t.word 0x02002021\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801B\n\t.word 0x8C4200B8\n\t.word 0x8C654960\n\t.word 0x00021100\n\t.word 0xACA200F8\n\t.word 0xACA200F4\n\t.word 0xACA200F0\n\t.word 0x0C010159\n\t.word 0x24A500F0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_80198AD0(void) {
}

void func_80198AD8(void) {
}

void func_80198AE0(void) {
}

__asm__(".globl func_80198AE8\nfunc_80198AE8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x9444009C\n\t.word 0x8E324960\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x264400C0\n\t.word 0x24051000\n\t.word 0x8E06497C\n\t.word 0x00408021\n\t.word 0x84C3008C\n\t.word 0x8E314960\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008E\n\t.word 0x263100E0\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0x24030400\n\t.word 0xA64300C0\n\t.word 0xA4800002\n\t.word 0x94C30090\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x0C010159\n\t.word 0x264500D0\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_80198BA4\nfunc_80198BA4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9444009C\n\t.word 0x3C02801B\n\t.word 0x8C514960\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E06497C\n\t.word 0x00000000\n\t.word 0x84C3008C\n\t.word 0x26240020\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008C\n\t.word 0x24051000\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0xA6200020\n\t.word 0x94C3008E\n\t.word 0x00408021\n\t.word 0xA4830002\n\t.word 0x94C30090\n\t.word 0x24050001\n\t.word 0x0C064510\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x00408021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x26250030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_80198C58\nfunc_80198C58:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C45497C\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x8C514960\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x84A3008C\n\t.word 0x262400C0\n\t.word 0x00039100\n\t.word 0xAC920010\n\t.word 0x84A3008E\n\t.word 0x24021000\n\t.word 0xAC820018\n\t.word 0x00039100\n\t.word 0xAC920014\n\t.word 0xA62000C0\n\t.word 0xA4800002\n\t.word 0x94A20090\n\t.word 0x263000E0\n\t.word 0xA4820004\n\t.word 0x90A300DE\n\t.word 0x02002821\n\t.word 0x3C02801B\n\t.word 0x244254CC\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0x0C0103F9\n\t.word 0x00629021\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x262500D0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_80198D10\nfunc_80198D10:\n\t.word 0x3C07801B\n\t.word 0x8CE24964\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801B\n\t.word 0x3C02801B\n\t.word 0x8C45497C\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE24964\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06443B\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x080663B5\n\t.word 0xAC620000\n\t.L80198DEC:\n\t.word 0x14820005\n\t.word 0x3C02801B\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L80198E00:\n\t.word 0x3C02801B\n\t.L80198E04:\n\t.word 0x8C43497C\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801B\n\t.L80198E14:\n\t.word 0x8E22497C\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E23497C\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801A\n\t.word 0x24631D94\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E23497C\n\t.word 0x8C444960\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C0663BB\n\t.word 0xAC82009C\n\t.L80198ED4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_80198EEC\nfunc_80198EEC:\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C834960\n\t.word 0x8C424968\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801B\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L80198F40:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F024960\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x080663ED\n\t.word 0x00591025\n\t.L80198F64:\n\t.word 0x8E03497C\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F024960\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x080663ED\n\t.word 0x00591025\n\t.L80198F94:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L80198FB4:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L80199014:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L80199064:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F024960\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F024960\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F084960\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E02497C\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x08066477\n\t.word 0x3045FFFF\n\t.L801991D0:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L801991DC:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x08066488\n\t.word 0x256B0028\n\t.L80199204:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L80199220:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L80199230:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_80199250(void) {
}

void func_80199258(void) {
}

__asm__(".globl func_80199260\nfunc_80199260:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x00000000\n\t.word 0x00102080\n\t.word 0x00902021\n\t.word 0x00042100\n\t.word 0x0C064581\n\t.word 0x24840010\n\t.word 0x00401821\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x24640010\n\t.word 0xAC4300B8\n\t.word 0xA4700000\n\t.word 0xA4600002\n\t.word 0xA4600004\n\t.word 0x1A00000A\n\t.word 0xA4600006\n\t.word 0x24620014\n\t.L801992BC:\n\t.word 0xA4800000\n\t.word 0xAC400004\n\t.word 0xAC40002C\n\t.word 0xAC400000\n\t.word 0x24420050\n\t.word 0x2610FFFF\n\t.word 0x1E00FFF9\n\t.word 0x24840050\n\t.L801992DC:\n\t.word 0x0C064462\n\t.word 0x24040006\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_8019930C\nfunc_8019930C:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C634968\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801B\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x080664E0\n\t.word 0xAE024980\n\t.L80199378:\n\t.word 0x3C02801B\n\t.word 0x8C48497C\n\t.L80199380:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801993A8:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801993C0:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x3C03801B\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C634960\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L80199420:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801B\n\t.L801994A0:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_801994C4\nfunc_801994C4:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E824964\n\t.word 0x8E234960\n\t.word 0x8E04497C\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E234960\n\t.word 0x8E04497C\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801B\n\t.word 0x3C02801A\n\t.word 0x24561DC0\n\t.word 0x24B10058\n\t.L80199580:\n\t.word 0x8E434960\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E824964\n\t.word 0xAEB04980\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08066612\n\t.word 0x00000000\n\t.L801995EC:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x080665A2\n\t.word 0xA630FFBA\n\t.L80199610:\n\t.word 0x8EA24980\n\t.word 0x3C03801A\n\t.word 0x84500000\n\t.word 0x8E824964\n\t.word 0x24631DD4\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E844964\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E424960\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA34980\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L80199688:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L80199744:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L80199750:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L80199770:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019977C:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L8019979C:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801997A8:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E424960\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L801997E4:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L8019982C:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L80199844:\n\t.word 0xAE22FFC0\n\t.L80199848:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E424960\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E424960\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E424960\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801B\n\t.word 0x248454CC\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L801998F0:\n\t.word 0x8E434960\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C0663BB\n\t.word 0xAC62009C\n\t.L80199924:\n\t.word 0x8E434960\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L80199944:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

func_80199970(void) {
    extern u8 *D_801B4960;
    u8 *p = D_801B4960;
    u8 *q = *(u8 **)(p + 0x44);
    *(u16 *)(p + 0xA0) = (*(s32 *)(q + 0x14) >> 8) - *(u16 *)(p + 0x38);
    *(u16 *)(p + 0xA2) = *(s32 *)(q + 0x18) >> 8;
    *(u16 *)(p + 0xA4) = (*(s32 *)(q + 0x1C) >> 8) - *(u16 *)(p + 0x3C);
}


__asm__(".globl func_801999C0\nfunc_801999C0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8E624960\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C520044\n\t.word 0x00000000\n\t.word 0x8E50001C\n\t.word 0x8E510014\n\t.word 0x00108103\n\t.word 0x32100FFF\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00118903\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00003012\n\t.word 0x0C00FB59\n\t.word 0x00068403\n\t.word 0x00510018\n\t.word 0x8E644960\n\t.word 0x96420042\n\t.word 0x94830038\n\t.word 0x00003012\n\t.word 0x00062C03\n\t.word 0x00451021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x8E420018\n\t.word 0x96430044\n\t.word 0x00021203\n\t.word 0x00621821\n\t.word 0xA48300A2\n\t.word 0x96420046\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_80199A84\nfunc_80199A84:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8E434960\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E434960\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199B40:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199B58:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E444960\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199BC4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199BDC:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E444960\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801B4960;
extern u8 * D_801B4964;
extern s32 D_801B4980;
void func_80199C38(void) {
    u8 *a, *b, *v;
    u16 t;
    a = D_801B4960;
    b = D_801B4964;
    v = *(u8 **)(a + 0x44);
    *(u16 *)v = 0;
    t = *(u16 *)(a + 0x24);
    ((u8 *)D_801B4980) = 0;
    *(u16 *)(b + 0x3E) = t;
    *(u32 *)(v + 0x30) = 0;
    *(u32 *)(v + 0x8) = 0;
}

extern u8 *D_801B4964;
extern s32 D_801B4980;
void func_80199C70(void) {
    u8 *p = D_801B4964;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B4980 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801B4980;
void func_80199C9C(void) {
    D_801B4980 += *(s16 *)(D_801B4980 + 0x2);
}


__asm__(".globl func_80199CBC\nfunc_80199CBC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x3C03801B\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C624960\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06459D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801B\n\t.word 0x8CA44980\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA44980\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_80199D20\nfunc_80199D20:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x0806675B\n\t.word 0x24090008\n\t.L80199D58:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L80199D64:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L80199D6C:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L80199D90:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x08066770\n\t.word 0xAC820000\n\t.L80199DBC:\n\t.word 0xA4820000\n\t.L80199DC0:\n\t.word 0x24C60002\n\t.L80199DC4:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L80199DD8:\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC464980"); /* 0xC4 */

__asm__(".globl func_80199DE4\nfunc_80199DE4:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x08066797\n\t.word 0x24150008\n\t.L80199E40:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x08066795\n\t.word 0x24630020\n\t.L80199E50:\n\t.word 0x24630028\n\t.L80199E54:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L80199E5C:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L80199E7C:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x080667B3\n\t.word 0xAE020000\n\t.L80199EBC:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L80199ECC:\n\t.word 0x26520002\n\t.L80199ED0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L80199EE4:\n\t.word 0x3C02801B\n\t.word 0xAC524980\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_80199F1C\nfunc_80199F1C:\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x24097654\n\t.word 0x8C424980\n\t.word 0x3C03801B\n\t.word 0x24460002\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x8C634964\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L80199F4C:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L80199F78:\n\t.word 0x24C60002\n\t.L80199F7C:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC464980"); /* 0x7C */

__asm__(".globl func_80199F98\nfunc_80199F98:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E224960\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C500044\n\t.word 0x3C03801A\n\t.word 0x82020037\n\t.word 0x24631DC0\n\t.word 0xA6000042\n\t.word 0xA6000044\n\t.word 0xA6000046\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E244960\n\t.word 0x00000000\n\t.word 0x948200A0\n\t.word 0x94830038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020042\n\t.word 0x948200A2\n\t.word 0x3C05801B\n\t.word 0xA6020044\n\t.word 0x948300A4\n\t.word 0x8CA24980\n\t.word 0x9484003C\n\t.word 0x24420002\n\t.word 0x00641821\n\t.word 0xACA24980\n\t.word 0xA6030046\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern u8 *D_801B4960;
extern s32 D_801B4980;
void func_8019A040(void) {
    *(u8 *)(*(u8 **)(D_801B4960 + 0x44) + 0x37) = 2;
    D_801B4980 += 2;
}

extern u8 * D_801B4960;
extern u8 * D_801B497C;
extern s32 D_801B4980;
void func_8019A070(void) {
    u8 *p, *q, *r;
    u16 v;
    p = *(u8 **)(D_801B4960 + 0x44);
    *(p + 0x37) = 3;
    r = D_801B497C;
    q = ((u8 *)D_801B4980);
    v = *(u16 *)(q + 2);
    ((u8 *)D_801B4980) = q + 4;
    *(u16 *)(r + 0xB6) = v;
}

__asm__(".globl func_8019A0A8\nfunc_8019A0A8:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C424964\n\t.word 0x8E234960\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0645DA\n\t.word 0xA202004A\n\t.word 0x8E244960\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801B\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x8C824980\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC824980\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_8019A148(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801B4960 + 0x44);
    dst[0x38] = *(u16 *)(D_801B4964 + 0x4A) >> 8;
    v = *(u16 *)(D_801B4980 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801B4980 = D_801B4980 + 4;
}
; /* 0x54 */

void func_8019A19C(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801B4960 + 0x44);
    dst[0x3C] = *(u16 *)(D_801B4964 + 0x4A) >> 8;
    v = *(u16 *)(D_801B4980 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801B4980 = D_801B4980 + 4;
}
; /* 0x54 */

__asm__(".globl func_8019A1F0\nfunc_8019A1F0:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E224980\n\t.word 0x8C634960\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C064865\n\t.word 0x00073A00\n\t.word 0x8E234980\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE234980\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_8019A268(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801B4980;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_8019A2C4\nfunc_8019A2C4:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0645B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L8019A308:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801B\n\t.word 0xAE020030\n\t.word 0x8C824980\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC824980\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_8019A358\nfunc_8019A358:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x8C844960\n\t.word 0x24420002\n\t.word 0xAC624980\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_8019A380\nfunc_8019A380:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x8C634960\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L8019A3D0:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L8019A404:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_8019A450\nfunc_8019A450:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E224960\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0646C5\n\t.word 0x02002021\n\t.word 0x8E224960\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0646E3\n\t.word 0xA6420040\n\t.word 0x3C04801B\n\t.word 0x8C834980\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC834980\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_8019A4D0\nfunc_8019A4D0:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x8C634960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C634964\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x0806694D\n\t.word 0x2486008C\n\t.L8019A52C:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L8019A534:\n\t.word 0x00002021\n\t.L8019A538:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L8019A554:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019A590\nfunc_8019A590:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x8C634960\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x26100022\n\t.word 0x3C03801B\n\t.word 0x8C634964\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L8019A5D4:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L8019A5EC:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_8019A624(void) {
}

__asm__(".globl func_8019A62C\nfunc_8019A62C:\n\t.word 0x3C05801B\n\t.word 0x3C06801B\n\t.word 0x8CA34960\n\t.word 0x8CC24968\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801B\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24914A0C\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801B\n\t.word 0x00A08021\n\t.word 0x3C15801B\n\t.word 0x00C09821\n\t.word 0x3C02801A\n\t.word 0x24521E34\n\t.L8019A69C:\n\t.word 0x8E024960\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E834964\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E844964\n\t.word 0x8E654968\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA6497C\n\t.word 0x8E034960\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E634968\n\t.word 0x8E044960\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x080669E4\n\t.word 0xAC62007C\n\t.L8019A760:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L8019A790:\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L8019A7BC:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801B4980;

void func_8019A7E4(void) {
    D_801B4980 += 2;
}

extern s32 D_801B4980;
void func_8019A7FC(void) {
    D_801B4980 += *(s16 *)(D_801B4980 + 0x2);
}


__asm__(".globl func_8019A81C\nfunc_8019A81C:\n\t.word 0x3C08801B\n\t.word 0x3C05801B\n\t.word 0x8CA34964\n\t.word 0x8D02497C\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801B\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE34980\n\t.word 0x8CA24964\n\t.word 0x8D05497C\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE34980"); /* 0x68 */

__asm__(".globl func_8019A884\nfunc_8019A884:\n\t.word 0x3C05801B\n\t.word 0x3C04801B\n\t.word 0x8C834964\n\t.word 0x8CA2497C\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430044\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0xA0430044\n\t.word 0x00031E00\n\t.word 0x8C824964\n\t.word 0x00031D83\n\t.word 0x90420043\n\t.word 0x8CA4497C\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0x8C430024\n\t.word 0x3C02801B\n\t.word 0x03E00008\n\t.word 0xAC434980"); /* 0x5C */

void func_8019A8E0(void) {
    u16 idx = *(u16 *)((u8 *)D_801B4964 + 0x4A) >> 14;
    s32 v = *(s16 *)((u8 *)D_801B4980 + 2);
    *(u8 *)(D_801B497C + idx + 0x20) = (u8)v;
    D_801B4980 += 4;
}

extern s32 D_801B4980;

void func_8019A920(void) {
    D_801B4980 += 4;
}

extern s32 D_801B4980;

void func_8019A938(void) {
    D_801B4980 += 4;
}

extern s32 D_801B4980;
extern u8 * D_801B4970;
void func_8019A950(void) {
    s16 a = *(s16 *)((u8 *)D_801B4980 + 2);
    s32 b = *(s16 *)((u8 *)D_801B4980 + 4);
    *(u8 *)((u8 *)((s16 *)D_801B4970) + a + 0x14) = b;
    D_801B4980 += 6;
}

__asm__(".globl func_8019A984\nfunc_8019A984:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x3C03801B\n\t.word 0x9442004A\n\t.word 0x8C63497C\n\t.word 0x00021382\n\t.word 0x00621821\n\t.word 0x90620020\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0620020\n\t.word 0x00021600\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x08066A77\n\t.word 0x00441021\n\t.L8019A9D0:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019A9DC:\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0x60 */

__asm__(".globl func_8019A9E4\nfunc_8019A9E4:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C824980\n\t.word 0x8C634970\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x90620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0620014\n\t.word 0x00021600\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x8C824980\n\t.word 0x00000000\n\t.word 0x84430004\n\t.word 0x08066A8F\n\t.word 0x00431021\n\t.L8019AA30:\n\t.word 0x8C824980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L8019AA3C:\n\t.word 0x03E00008\n\t.word 0xAC824980"); /* 0x60 */

__asm__(".globl func_8019AA44\nfunc_8019AA44:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C824980\n\t.word 0x8C65497C\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC824980\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801B497C;
extern s32 D_801B4980;
void func_8019AA68(void) {
    u8 *p = D_801B497C;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801B4980 + 2);
    D_801B4980 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_8019AA94(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801B4980;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_8019AAF0(void) {
}

void func_8019AAF8(void) {
}

__asm__(".globl func_8019AB00\nfunc_8019AB00:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x10400008\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x3C03801B\n\t.word 0x8C4200C0\n\t.word 0x8C63497C\n\t.word 0x90420000\n\t.word 0x08066AE4\n\t.word 0xA062001B\n\t.L8019AB3C:\n\t.word 0x30621000\n\t.word 0x1040000C\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x8C84497C\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA082001B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08066AE5\n\t.word 0xAC624980\n\t.L8019AB74:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C424970\n\t.word 0x8C63497C\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.L8019AB90:\n\t.word 0x3C03801B\n\t.L8019AB94:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0xA8 */

extern s32 D_801B4980;

void func_8019ABA8(void) {
    D_801B4980 += 2;
}

extern s16 *D_801B4978;
extern s32 D_801B4980;
void func_8019ABC0(void) {
    *(u8 *)((u8 *)D_801B4978 + 0x6) = (u8)(*(u8 *)((u8 *)D_801B4980 + 0x2));
    D_801B4980 += 4;
}

__asm__(".globl func_8019ABF0\nfunc_8019ABF0:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C824980\n\t.word 0x8C65497C\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC824980\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_8019AC14(void) {
}

__asm__(".globl func_8019AC1C\nfunc_8019AC1C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E054980\n\t.word 0x8C42497C\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE054980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_8019AC84\nfunc_8019AC84:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8E044980\n\t.word 0x8C45497C\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE044980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_8019ACE4(void) {
}

void func_8019ACEC(void) {
}

__asm__(".globl func_8019ACF4\nfunc_8019ACF4:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C424968\n\t.word 0x8C63497C\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801B\n\t.L8019AD1C:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L8019AD34:\n\t.word 0x3C02801B\n\t.L8019AD38:\n\t.word 0x8C424964\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x08066B81\n\t.word 0x00000000\n\t.L8019AD70:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801B\n\t.word 0x08066B88\n\t.word 0x00000000\n\t.L8019ADCC:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801B\n\t.word 0x08066B88\n\t.word 0x00000000\n\t.L8019ADE0:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801B\n\t.word 0x08066B88\n\t.word 0x00000000\n\t.L8019ADF4:\n\t.word 0x14400005\n\t.word 0x3C03801B\n\t.word 0x08066B88\n\t.word 0x00000000\n\t.L8019AE04:\n\t.word 0x14400006\n\t.word 0x3C03801B\n\t.L8019AE0C:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x08066B8B\n\t.word 0x00461021\n\t.L8019AE20:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019AE2C:\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0x140 */

__asm__(".globl func_8019AE34\nfunc_8019AE34:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C424964\n\t.word 0x8C634968\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801B\n\t.word 0x08066BB9\n\t.word 0x00000000\n\t.L8019AE74:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801B\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801B\n\t.word 0x08066BC5\n\t.word 0x00000000\n\t.L8019AEA4:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801B\n\t.word 0x08066BBF\n\t.word 0x00000000\n\t.L8019AEC8:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801B\n\t.word 0x08066BBF\n\t.word 0x00000000\n\t.L8019AEE4:\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L8019AEFC:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x08066BC8\n\t.word 0x00441021\n\t.L8019AF10:\n\t.word 0x3C03801B\n\t.L8019AF14:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019AF20:\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0xF4 */

extern s32 D_801B4980;
extern s16 * D_801B4968;

s32 func_8019AF28(void) {
    s32 p, delta, q;
    p = D_801B4980;
    delta = *(s16 *)(p + 2);
    D_801B4980 = p + 4;
    q = (s32)((u8 *)D_801B4968);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_8019AF58\nfunc_8019AF58:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C424980\n\t.word 0x8C634964\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801B\n\t.word 0x8C454400\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x08066BEA\n\t.word 0x00A22821\n\t.L8019AFA0:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L8019AFA8:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801B\n\t.word 0x08066C0A\n\t.word 0x00000000\n\t.L8019AFCC:\n\t.word 0x3C02801B\n\t.word 0x8C434968\n\t.word 0x00C51021\n\t.word 0x08066C0E\n\t.word 0xAC6200B8\n\t.L8019AFE0:\n\t.word 0x8C444968\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x3C03801B\n\t.word 0x84420006\n\t.word 0x8C634964\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x08066C0E\n\t.word 0xAC8200D8\n\t.L8019B028:\n\t.word 0x8C434968\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L8019B038:\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC624980\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

__asm__(".globl func_8019B058\nfunc_8019B058:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x3C03801B\n\t.word 0xAFBF0010\n\t.word 0x8C4400CC\n\t.word 0x8C624964\n\t.word 0x24030008\n\t.word 0x8C860008\n\t.word 0x9442004A\n\t.word 0x80850010\n\t.word 0x00021302\n\t.word 0x14430005\n\t.word 0x3C02801B\n\t.word 0x0C030036\n\t.word 0x00C02021\n\t.word 0x08066C38\n\t.word 0x3C03801B\n\t.L8019B0A0:\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x9043001B\n\t.word 0x18A0000B\n\t.word 0x00000000\n\t.L8019B0B4:\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x10620005\n\t.word 0x24A5FFFF\n\t.word 0x1CA0FFFB\n\t.word 0x24C60018\n\t.word 0x08066C38\n\t.word 0x3C03801B\n\t.L8019B0D4:\n\t.word 0x0C02FF87\n\t.word 0x00C02021\n\t.L8019B0DC:\n\t.word 0x3C03801B\n\t.L8019B0E0:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC624980\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA4 */

void func_8019B0FC(void) {
}

__asm__(".globl func_8019B104\nfunc_8019B104:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801B\n\t.word 0x00042040\n\t.word 0x8C424970\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L8019B140:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L8019B164:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L8019B178:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A1930:\n\t.word .L8019B298\n\t.word .L8019B288\n\t.word .L8019B22C\n\t.word .L8019B220\n\t.word .L8019B1F4\n\t.section .text\n\t.globl func_8019B180\n\tfunc_8019B180:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L8019B1B0:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801A\n\t.word 0x24421930\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L8019B1F4:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L8019B200:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066CC6\n\t.word 0x3C03801B\n\t.L8019B220:\n\t.word 0x00002021\n\t.word 0x08066CC3\n\t.word 0x24050007\n\t.L8019B22C:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x08066C91\n\t.word 0x24050003\n\t.L8019B240:\n\t.word 0x24050004\n\t.L8019B244:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L8019B268:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066CC6\n\t.word 0x3C03801B\n\t.L8019B288:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x08066CC3\n\t.word 0x24050004\n\t.L8019B298:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x08066CAC\n\t.word 0x24050003\n\t.L8019B2A8:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L8019B2B0:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L8019B2D4:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066CC6\n\t.word 0x3C03801B\n\t.L8019B2F4:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L8019B2FC:\n\t.word 0x00002021\n\t.word 0x08066CC3\n\t.word 0x24050003\n\t.L8019B308:\n\t.word 0x24050004\n\t.L8019B30C:\n\t.word 0x0C066C41\n\t.word 0x00000000\n\t.L8019B314:\n\t.word 0x3C03801B\n\t.L8019B318:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC624980\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_8019B334(void) {
}

__asm__(".globl func_8019B33C\nfunc_8019B33C:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801A\n\t.word 0x24421948\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x08066D5D\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C5043FC\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x08066D5D\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x24060080\n\t.word 0x8C424980\n\t.word 0x8C7043FC\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801B\n\t.word 0x8C644970\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x08066D5C\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801B\n\t.L8019B40C:\n\t.word 0x8E434970\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L8019B430:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801B\n\t.word 0x08066D5D\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x08066D5C\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x08066D5D\n\t.word 0x3C03801B\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x08066D5D\n\t.word 0x3C03801B\n\t.L8019B4EC:\n\t.word 0x3C02801B\n\t.word 0x8C424978\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C44497C\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801B\n\t.word 0x9483008E\n\t.word 0x8C444980\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L8019B570:\n\t.word 0x3C03801B\n\t.L8019B574:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_8019B5A0(void) {
    s32 p2, t, t2;
    u8 *p1;
    p2 = D_801B4980; p1 = D_801B497C;
    t = *(s16*)(p2 + 2);
    p2 += 6;
    *(s32*)(p1 + (t << 2) + 0xB8) = p2;
    t2 = *(s16*)(D_801B4980 + 4) << 1;
    t2 += 6;
    D_801B4980 = D_801B4980 + t2;
}

__asm__(".globl func_8019B5E8\nfunc_8019B5E8:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x8C434978\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x08066D8D\n\t.word 0x00441024\n\t.L8019B620:\n\t.word 0x8C434978\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L8019B634:\n\t.word 0xA4620008\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0x68 */

void func_8019B650(void) {
    typedef struct { u8 pad[0x94]; u16 unk94; u16 unk96; u16 unk98; } UnkEntity;
    extern u8 D_800F02C0[];
    UnkEntity *e = (UnkEntity *)D_801B497C;
    u16 a = e->unk94;
    u16 b = e->unk96;
    u16 c = e->unk98;
    D_801B4980 += 2;
    *(u16 *)(D_800F02C0 + 0x0) = a;
    *(u16 *)(D_800F02C0 + 0x2) = b;
    *(u16 *)(D_800F02C0 + 0x4) = c;
}

__asm__(".globl func_8019B68C\nfunc_8019B68C:\n\t.word 0x3C04801B\n\t.word 0x90825848\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x08066E11\n\t.word 0xA462003E\n\t.L8019B6BC:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0825848\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801B\n\t.word 0x30637FFF\n\t.word 0x8C424968\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x30C6001F\n\t.word 0x08066DFC\n\t.word 0x24C6016B\n\t.L8019B708:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x08066DF0\n\t.word 0x3C02801B\n\t.L8019B740:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801B\n\t.word 0x3063007F\n\t.word 0x244243FC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x08066DEF\n\t.word 0x00A72821\n\t.L8019B76C:\n\t.word 0x244243FC\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801A\n\t.word 0x2442197C\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L8019B7BC:\n\t.word 0x3C02801B\n\t.L8019B7C0:\n\t.word 0x8C444968\n\t.word 0x3C03801B\n\t.word 0x908200A2\n\t.word 0x246343FC\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801B\n\t.L8019B7F0:\n\t.word 0x3C07801A\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C424968\n\t.word 0x24E7B854\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x08066E10\n\t.word 0x24420004\n\t.L8019B834:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L8019B840:\n\t.word 0xAC624980\n\t.L8019B844:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern s8 D_801B5848;

void func_8019B854(void) {
    D_801B5848 = 0;
}

extern s16 *D_801B4968;
extern s32 D_801B4980;
void func_8019B860(void) {
    *(u8 *)((u8 *)D_801B4968 + 0xA2) = (u8)(*(u8 *)((u8 *)D_801B4980 + 0x2));
    D_801B4980 += 4;
}

__asm__(".globl func_8019B890\nfunc_8019B890:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x90435849\n\t.word 0x24455849\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x08066E3C\n\t.word 0xA462003E\n\t.L8019B8C4:\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC624980\n\t.L8019B8F0:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_8019B900\nfunc_8019B900:\n\t.word 0x3C02801B\n\t.word 0x90425848\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x90425849\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08066E56\n\t.word 0xAC624980\n\t.L8019B93C:\n\t.word 0x3C03801B\n\t.L8019B940:\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019B958:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

__asm__(".globl func_8019B960\nfunc_8019B960:\n\t.word 0x3C05801B\n\t.word 0x8CA34964\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L8019B984:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA24964\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L8019B99C:\n\t.word 0x8CA24964\n\t.word 0x3C03801B\n\t.word 0x90440044\n\t.word 0x2463498C\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801B4980;

void func_8019B9D8(void) {
    D_800EF724 |= 0x8000;
    D_801B4980 += 2;
}

__asm__(".globl func_8019B9FC\nfunc_8019B9FC:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x3C06801B\n\t.word 0x8C42497C\n\t.word 0x8C654970\n\t.word 0x9044001B\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC24980\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x08066EAA\n\t.word 0x3C03801B\n\t.L8019BA6C:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x08066EAA\n\t.word 0x3C03801B\n\t.L8019BA80:\n\t.word 0x94C20000\n\t.word 0x08066EA8\n\t.word 0x00431025\n\t.L8019BA8C:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L8019BA94:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L8019BAA0:\n\t.word 0xA4C20000\n\t.L8019BAA4:\n\t.word 0x3C03801B\n\t.L8019BAA8:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0xC0 */

__asm__(".globl func_8019BABC\nfunc_8019BABC:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C424980\n\t.word 0x8C63497C\n\t.word 0x8C844970\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C424964\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801B\n\t.word 0x08066ED1\n\t.word 0x00000000\n\t.L8019BB1C:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.L8019BB30:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x08066ED4\n\t.word 0x00451021\n\t.L8019BB44:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L8019BB50:\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0x9C */

__asm__(".globl func_8019BB58\nfunc_8019BB58:\n\t.word 0x3C03800F\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L8019BB80:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x08066EEF\n\t.word 0x3C03801B\n\t.L8019BBA0:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801B\n\t.L8019BBBC:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0x78 */

__asm__(".globl func_8019BBD0\nfunc_8019BBD0:\n\t.word 0x3C02801B\n\t.word 0x3C06801B\n\t.word 0x8C45497C\n\t.word 0x3C02801B\n\t.word 0x8CC44980\n\t.word 0x8C424964\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x08066F07\n\t.word 0xA4A20000\n\t.L8019BC10:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L8019BC1C:\n\t.word 0x8CC24980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC24980"); /* 0x60 */

extern s32 D_801B4980;

void func_8019BC30(void) {
    D_801B4980 += 4;
}

extern s32 D_801B4980;

void func_8019BC48(void) {
    D_801B4980 += 6;
}

__asm__(".globl func_8019BC60\nfunc_8019BC60:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x08066F2B\n\t.word 0x0044102A\n\t.L8019BCA8:\n\t.word 0x0082102A\n\t.L8019BCAC:\n\t.word 0x10400006\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x08066F39\n\t.word 0xAC624980\n\t.L8019BCC8:\n\t.word 0x3C02801B\n\t.word 0x8C434980\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC434980\n\t.L8019BCE4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_8019BCEC\nfunc_8019BCEC:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C424980\n\t.word 0x8C634970\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L8019BD28:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801B\n\t.word 0x8C424970\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L8019BD48:\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0x74 */

__asm__(".globl func_8019BD60\nfunc_8019BD60:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801B\n\t.word 0x08066F88\n\t.word 0x3C04801B\n\t.L8019BDA4:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801B\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08066F97\n\t.word 0xAC624980\n\t.L8019BDD0:\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x08066F82\n\t.word 0x00000000\n\t.L8019BDF0:\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L8019BE08:\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08066F97\n\t.word 0xAE024980\n\t.L8019BE1C:\n\t.word 0x3C04801B\n\t.L8019BE20:\n\t.word 0x8C824980\n\t.word 0x8C634968\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C824980\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C824980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC824980\n\t.L8019BE5C:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019BE70\nfunc_8019BE70:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C424980\n\t.word 0x8C63497C\n\t.word 0x8C844970\n\t.word 0x84450002\n\t.word 0x3C02801B\n\t.word 0x9063001B\n\t.word 0x8C424964\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x08066FB4\n\t.word 0x00451024\n\t.L8019BEC4:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L8019BED0:\n\t.word 0xAC62007C\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0x7C */

void func_8019BEEC(void) {
}

void func_8019BEF4(void) {
}

void func_8019BEFC(void) {
}

__asm__(".globl func_8019BF04\nfunc_8019BF04:\n\t.word 0x3C0E801B\n\t.word 0x8DCE4964\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801B\n\t.word 0x8DAD4980\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801A\n\t.word 0x2463BF4C\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8019BF64\n\t.word 0x8019BF74\n\t.word 0x8019BF88\n\t.word 0x8019BFA4\n\t.word 0x8019BFC0\n\t.word 0x8019BFF0\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x08067001\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x08067001\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x08067001\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x08067001\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L8019BFCC:\n\t.word 0x3C04801B\n\t.word 0x8C84497C\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x08067001\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x08066FF3\n\t.word 0x00000000\n\t.L8019C004:\n\t.word 0x3C01801B\n\t.word 0xAC2D4980\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019C014\nfunc_8019C014:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C46497C\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x8C634980\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801A\n\t.word 0x24421968\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801B\n\t.word 0x0806703F\n\t.word 0x3C03801B\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801B\n\t.word 0x08067046\n\t.word 0x3C03801B\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801B\n\t.word 0x08067037\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801B\n\t.word 0x0806703C\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00A42824\n\t.word 0x08067045\n\t.word 0xA445004A\n\t.L8019C0D0:\n\t.word 0x00A42825\n\t.word 0x08067045\n\t.word 0xA4C5004A\n\t.L8019C0DC:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x08067049\n\t.word 0x00451021\n\t.L8019C0F0:\n\t.word 0x8C624980\n\t.word 0x08067049\n\t.word 0x24420006\n\t.L8019C0FC:\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x0806704A\n\t.word 0xA462003E\n\t.L8019C114:\n\t.word 0x3C03801B\n\t.L8019C118:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019C124:\n\t.word 0xAC624980\n\t.L8019C128:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_8019C130\nfunc_8019C130:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E034980\n\t.word 0x00000000\n\t.word 0x94630004\n\t.word 0x00000000\n\t.word 0x30653FFF\n\t.word 0x3C03801B\n\t.word 0x8C634964\n\t.word 0x9444004A\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400005\n\t.word 0x00A42824\n\t.word 0x14A00006\n\t.word 0x3C03801B\n\t.word 0x0806706E\n\t.word 0x3C03801B\n\t.L8019C194:\n\t.word 0x14A00008\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.L8019C1A0:\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x08067072\n\t.word 0xA462003E\n\t.L8019C1B8:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC624980\n\t.L8019C1C8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

extern s32 D_801B4980;

void func_8019C1DC(void) {
    D_801B4980 += 4;
}

__asm__(".globl func_8019C1F4\nfunc_8019C1F4:\n\t.word 0x3C06801B\n\t.word 0x3C02801B\n\t.word 0x8CC44980\n\t.word 0x8C45497C\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801B\n\t.word 0x8C434964\n\t.word 0x94A200C8\n\t.word 0x08067090\n\t.word 0xA462003E\n\t.L8019C23C:\n\t.word 0xACC24980\n\t.L8019C240:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_8019C248\nfunc_8019C248:\n\t.word 0x3C06801B\n\t.word 0x3C02801B\n\t.word 0x8CC44980\n\t.word 0x8C45497C\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801B\n\t.word 0x8C434964\n\t.word 0x94A200C8\n\t.word 0x080670A5\n\t.word 0xA462003E\n\t.L8019C290:\n\t.word 0xACC24980\n\t.L8019C294:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_8019C29C\nfunc_8019C29C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E224980\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x00501021\n\t.word 0x8C64497C\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801B\n\t.word 0x8C434964\n\t.word 0x948200C8\n\t.word 0x080670C3\n\t.word 0xA462003E\n\t.L8019C2FC:\n\t.word 0x8E224980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE224980\n\t.L8019C30C:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019C324\nfunc_8019C324:\n\t.word 0x3C02801B\n\t.word 0x3C06801B\n\t.word 0x8CC44980\n\t.word 0x8C42497C\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801B\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x080670E2\n\t.word 0xACC24980\n\t.L8019C374:\n\t.word 0x3C03801B\n\t.L8019C378:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC624980\n\t.L8019C388:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_8019C390\nfunc_8019C390:\n\t.word 0x3C06801B\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x8CC34980\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x00000000\n\t.word 0x9462004C\n\t.word 0x00052827\n\t.word 0x00451024\n\t.word 0xA462004C\n\t.L8019C3CC:\n\t.word 0x3C02801B\n\t.word 0x8C44497C\n\t.word 0x8CC24980\n\t.word 0x9483004C\n\t.word 0x24420004\n\t.word 0xACC24980\n\t.word 0x00651825\n\t.word 0x03E00008\n\t.word 0xA483004C"); /* 0x60 */

void func_8019C3F0(void) {
}

extern s32 D_801B4980;

void func_8019C3F8(void) {
    D_801B4980 += 2;
}

__asm__(".globl func_8019C410\nfunc_8019C410:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0x8C83497C\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C82497C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE024980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_8019C484\nfunc_8019C484:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L8019C4A0:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801A\n\t.word 0x90440018\n\t.word 0x24631C48\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC624980\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_8019C504\nfunc_8019C504:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801A\n\t.word 0x24421FA8\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801B\n\t.word 0x9070FFF6\n\t.word 0x8C444960\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801A\n\t.word 0x24421FB8\n\t.word 0x0202A821\n\t.word 0x3C02801B\n\t.word 0x8C464980\n\t.word 0x3C02801B\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C42497C\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L8019C5E0:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019C5F4:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806718A\n\t.word 0xAC620000\n\t.L8019C620:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L8019C628:\n\t.word 0x26B50002\n\t.L8019C62C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x08067230\n\t.word 0x3C02801B\n\t.L8019C648:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806719B\n\t.word 0x02C28007\n\t.L8019C660:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L8019C66C:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019C67C:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x080671A7\n\t.word 0xAC700000\n\t.L8019C698:\n\t.word 0xA4700000\n\t.L8019C69C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x0806722F\n\t.word 0x26B50002\n\t.L8019C6B8:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L8019C6CC:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080671C5\n\t.word 0xAC820000\n\t.L8019C704:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L8019C714:\n\t.word 0x26B50002\n\t.L8019C718:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x08067230\n\t.word 0x3C02801B\n\t.L8019C734:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L8019C740:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x080671E4\n\t.word 0xAE420000\n\t.L8019C780:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019C790:\n\t.word 0x26B50002\n\t.L8019C794:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x08067230\n\t.word 0x3C02801B\n\t.L8019C7B0:\n\t.word 0x84C40002\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x080671F4\n\t.word 0x02D08007\n\t.L8019C7CC:\n\t.word 0x02D08004\n\t.L8019C7D0:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019C7E0:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x08067206\n\t.word 0xAC620000\n\t.L8019C808:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L8019C818:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L8019C82C:\n\t.word 0x0806722F\n\t.word 0x26B50002\n\t.L8019C834:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L8019C83C:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L8019C868:\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08067229\n\t.word 0xAE420000\n\t.L8019C894:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019C8A4:\n\t.word 0x26B50004\n\t.L8019C8A8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L8019C8BC:\n\t.word 0x3C02801B\n\t.L8019C8C0:\n\t.word 0x8C434960\n\t.word 0x3C02801B\n\t.word 0xAC554980\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019C914:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C067790\n\t.word 0x00000000\n\t.L8019C924:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_8019C958\nfunc_8019C958:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801B\n\t.word 0x3C03801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8D06497C\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C634970\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E034980\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L8019C9B4:\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D03497C\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E024980\n\t.L8019C9E4:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D03497C\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L8019CA0C:\n\t.word 0x8D03497C\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801A\n\t.word 0x8C421C4C\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE024980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019CA50\nfunc_8019CA50:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C44497C\n\t.word 0x3C03801B\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C634970\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C064D04\n\t.word 0xAC820058\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC624980\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_8019CAD0\nfunc_8019CAD0:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C44497C\n\t.word 0x8C634970\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801A\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC624980\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

void func_8019CB70(void) {
    extern void func_8019DE40(void);
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    s32 *p = (s32 *)(D_801B497C + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_8019DE40();
    D_801B4980 += 2;
}


__asm__(".globl func_8019CBC0\nfunc_8019CBC0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E074980\n\t.word 0x8C66497C\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40004\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019CC0C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019CC24:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019CC50:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019CC68:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019CC94:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019CCAC:\n\t.word 0x00002012\n\t.word 0x24E70006\n\t.word 0xAE074980\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019CCD0\nfunc_8019CCD0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0xAFBF0014\n\t.word 0x94440014\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C08801B\n\t.word 0x8D074980\n\t.word 0x8E06497C\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40002\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019CD1C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019CD34:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019CD60:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019CD78:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019CDA4:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019CDBC:\n\t.word 0x00002012\n\t.word 0x24E70004\n\t.word 0xAD074980\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019CDE0\nfunc_8019CDE0:\n\t.word 0x3C02801B\n\t.word 0x8C45497C\n\t.word 0x3C03801B\n\t.word 0x90A2001B\n\t.word 0x8C634970\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801B\n\t.word 0x94820000\n\t.word 0x8C664964\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801B\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x080673A2\n\t.word 0xA4820010\n\t.L8019CE4C:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L8019CE84:\n\t.word 0x3C03801B\n\t.L8019CE88:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0xBC */

__asm__(".globl func_8019CE9C\nfunc_8019CE9C:\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x8CA3497C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x18800016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801A\n\t.word 0x8CA2497C\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x080673CA\n\t.word 0x3C03801B\n\t.L8019CF1C:\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.L8019CF24:\n\t.word 0x3C03801B\n\t.L8019CF28:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC624980\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019CF44\nfunc_8019CF44:\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x8CA3497C\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x04810016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801A\n\t.word 0x8CA2497C\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x080673F4\n\t.word 0x3C03801B\n\t.L8019CFC4:\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.L8019CFCC:\n\t.word 0x3C03801B\n\t.L8019CFD0:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC624980\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019CFEC\nfunc_8019CFEC:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0x8C83497C\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C82497C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE024980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_8019D080(void) {
}

__asm__(".globl func_8019D088\nfunc_8019D088:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0x8CA3497C\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA2497C\n\t.word 0xA46400B0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE024980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_8019D100(void) {
}

void func_8019D108(void) {
}

extern u8 *D_801B497C;
extern s32 D_801B4980;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_8019D110(void) {
    S *p=(S*)D_801B497C;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801B4980+=0x2;
}

__asm__(".globl func_8019D158\nfunc_8019D158:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E224980\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E234980\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00408021\n\t.word 0x3C05801B\n\t.word 0x8CA4497C\n\t.word 0x92030018\n\t.word 0x00000000\n\t.word 0xA0830018\n\t.word 0x8E08005C\n\t.word 0x8C43005C\n\t.word 0x8E060060\n\t.word 0x8E070064\n\t.word 0x8CA5497C\n\t.word 0x00681823\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x8E244980\n\t.word 0x00681821\n\t.word 0xACA3005C\n\t.word 0x8C430060\n\t.word 0x24840006\n\t.word 0x00661823\n\t.word 0xAE244980\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x00661821\n\t.word 0xACA30060\n\t.word 0x8C420064\n\t.word 0x90A80018\n\t.word 0x00471023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00471021\n\t.word 0x3C03801A\n\t.word 0x24631C48\n\t.word 0xACA20064\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019D250\nfunc_8019D250:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C634964\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x24650050\n\t.word 0x080674AC\n\t.word 0x24430050\n\t.L8019D2A0:\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L8019D2B0:\n\t.word 0x24070001\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L8019D2C4:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L8019D2E0:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801A\n\t.word 0x90440018\n\t.word 0x24631C48\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC624980\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

__asm__(".globl func_8019D34C\nfunc_8019D34C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0xAFBF0014\n\t.word 0x84440004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x2444008C\n\t.word 0x24060001\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8E034980\n\t.word 0x24450050\n\t.word 0x84670002\n\t.L8019D38C:\n\t.word 0x00001821\n\t.L8019D390:\n\t.word 0x00E61024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACA20000\n\t.L8019D3AC:\n\t.word 0x00063040\n\t.word 0x24A50004\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x25080001\n\t.word 0x29020002\n\t.word 0x1440FFEF\n\t.word 0x24840002\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801A\n\t.word 0x90470018\n\t.word 0x24631C48\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC624980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_8019D430(void) {
}

void func_8019D438(void) {
}

__asm__(".globl func_8019D440\nfunc_8019D440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8EA2497C\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801B\n\t.word 0x8C434970\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E624980\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06487E\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801B\n\t.word 0x8E624980\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801B\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019D500:\n\t.word 0x00033C03\n\t.word 0x8E824960\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA3497C\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L8019D548:\n\t.word 0x8E834960\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA4497C\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E624980\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE624980\n\t.word 0x00071400\n\t.word 0x08067570\n\t.word 0xAC820060\n\t.L8019D580:\n\t.word 0x8C434960\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA4497C\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E624980\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE624980\n\t.word 0xAC830064\n\t.L8019D5C0:\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_8019D614\nfunc_8019D614:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C824970\n\t.word 0x8C634980\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L8019D664:\n\t.word 0x8E834970\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06487E\n\t.word 0x24E70040\n\t.word 0x3C02801B\n\t.word 0x8C444960\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E824970\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L8019D6CC:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801B\n\t.word 0x8C424970\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D70C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D724:\n\t.word 0x00008812\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L8019D73C:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D754:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D76C:\n\t.word 0x00009812\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L8019D784:\n\t.word 0x10400011\n\t.word 0x3C02801B\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D79C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D7B4:\n\t.word 0x00009012\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801B\n\t.L8019D7CC:\n\t.word 0x8C42497C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_8019D830(void) {
    s32 p2, x, off;
    u8 *p1;
    p2 = D_801B4980; p1 = D_801B497C;
    x = *(u16*)(p2 + 2) << 16;
    off = (((u32)x >> 15) & 0x1E) + 4;
    *(s8*)(p1 + 0x18) = x >> 24;
    *(u32*)(D_801B497C + 0xA0) = D_801B4980 + 4;
    D_801B4980 = D_801B4980 + off;
}

__asm__(".globl func_8019D878\nfunc_8019D878:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C634970\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C834964\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06487E\n\t.word 0x26070040\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L8019D908:\n\t.word 0x10400003\n\t.word 0x3C02801B\n\t.word 0x00809021\n\t.L8019D914:\n\t.word 0x3C02801B\n\t.L8019D918:\n\t.word 0x8C424980\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L8019D944:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L8019D954:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_8019D9C8\nfunc_8019D9C8:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x8C634964\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C064477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801A\n\t.word 0x24551FD0\n\t.word 0x3C02801B\n\t.word 0x3C03801A\n\t.word 0x8C42497C\n\t.word 0x24741FC8\n\t.word 0x24520050\n\t.L8019DA28:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L8019DA6C:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

__asm__(".globl func_8019DAEC\nfunc_8019DAEC:\n\t.word 0x27BDFFD8\n\t.word 0x24041000\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C06459D\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E034980\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C06459D\n\t.word 0x00409021\n\t.word 0x8E034980\n\t.word 0x00000000\n\t.word 0x84630002\n\t.word 0x02402021\n\t.word 0x0C00FB8D\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x3C11801B\n\t.word 0x8E25497C\n\t.word 0x8E044980\n\t.word 0x8CA20064\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xACA20064\n\t.word 0x84840008\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x8E034980\n\t.word 0x00000000\n\t.word 0x84630006\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x8E024980\n\t.word 0x8E24497C\n\t.word 0x2442000A\n\t.word 0xAE024980\n\t.word 0x8C82005C\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_8019DBCC\nfunc_8019DBCC:\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.word 0x8C42497C\n\t.word 0x3C04801B\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801B\n\t.word 0x8C434980\n\t.word 0x8C824964\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L8019DC00:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019DC34:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019DC4C:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L8019DC58:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0xB4 */

void func_8019DC80(void) {
}

__asm__(".globl func_8019DC88\nfunc_8019DC88:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801B\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8C424964\n\t.word 0x8E234980\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x0806773E\n\t.word 0xAE224980\n\t.L8019DCDC:\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E234980\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE234980\n\t.L8019DCF8:\n\t.word 0x00004021\n\t.word 0x3C02801B\n\t.word 0x3C0A801B\n\t.word 0x8C43497C\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L8019DD1C:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D434980\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019DD68:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019DD80:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD434980\n\t.word 0x0806777D\n\t.word 0x000421C3\n\t.L8019DD94:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019DDD0:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019DDE8:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L8019DDF4:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L8019DDFC:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C067790\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_8019DE40\nfunc_8019DE40:\n\t.word 0x3C02801B\n\t.word 0x8C45497C\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L8019DE64:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L8019DE78:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019DE8C:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019DEA0:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019DEB4:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

__asm__(".globl func_8019DEBC\nfunc_8019DEBC:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L8019DEEC:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x080677D2\n\t.word 0x3C03801B\n\t.L8019DF14:\n\t.word 0x3C05801B\n\t.word 0x3C04801B\n\t.word 0x8C424980\n\t.word 0x8CA5497C\n\t.word 0x84430004\n\t.word 0x8C844960\n\t.word 0x00621821\n\t.word 0x00061080\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C0678FA\n\t.word 0xAC8600F0\n\t.word 0x3C03801B\n\t.L8019DF48:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC624980\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019DF64\nfunc_8019DF64:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L8019DF94:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801B\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x080677FF\n\t.word 0x3C03801B\n\t.L8019DFBC:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C424980\n\t.word 0x3C05801B\n\t.word 0x84430004\n\t.word 0x8CA5497C\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801B\n\t.word 0x8C844960\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C0678FA\n\t.word 0xAC8600F0\n\t.word 0x3C03801B\n\t.L8019DFFC:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC624980\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

__asm__(".globl func_8019E018\nfunc_8019E018:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022382\n\t.word 0x14800006\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x08067817\n\t.word 0xAC400004\n\t.L8019E04C:\n\t.word 0x8C43497C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0xAC400000\n\t.L8019E05C:\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0x5C */

__asm__(".globl func_8019E074\nfunc_8019E074:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C824980\n\t.word 0x8C63497C\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC824980\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_8019E098\nfunc_8019E098:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801B\n\t.word 0x8C424970\n\t.word 0x3C03801B\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x2463498C\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L8019E0D8:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801B\n\t.word 0x08067836\n\t.word 0x24A50001\n\t.L8019E0F4:\n\t.word 0x8C424968\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L8019E100:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x08067840\n\t.word 0x24E70001\n\t.L8019E120:\n\t.word 0xA0470000\n\t.word 0x3C02801B\n\t.word 0x8C434980\n\t.word 0x3C02801B\n\t.word 0x84660002\n\t.word 0x8C444970\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0643ED\n\t.word 0x00E02021\n\t.word 0x3C04801B\n\t.word 0x8C83497C\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C83497C\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C82497C\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L8019E1E4:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801B\n\t.word 0x8E05497C\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801B\n\t.word 0x94A30014\n\t.word 0x8C444970\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE12497C\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801A\n\t.word 0x92460018\n\t.word 0x24631C48\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0xAE11497C\n\t.word 0x3C02801B\n\t.L8019E270:\n\t.word 0x3C04801B\n\t.word 0x8C434960\n\t.word 0x8C824980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC824980\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_8019E2A8(void) {
    typedef struct { u8 pad[0x12]; u16 unk12; } UnkX;
    typedef struct { u8 pad[0xFC]; UnkX *unkFC; } UnkA;
    extern void func_8019E098(void);
    func_8019E098();
    ((UnkA *)D_801B4960)->unkFC->unk12 = *(u16 *)D_801B4980;
    D_801B4980 += 2;
}

__asm__(".globl func_8019E2E8\nfunc_8019E2E8:\n\t.word 0x3C03801B\n\t.word 0x8C624970\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80500041\n\t.word 0x00000000\n\t.word 0x1A000012\n\t.word 0x00008821\n\t.word 0x3C14801B\n\t.word 0x00609821\n\t.word 0x3C12801B\n\t.L8019E328:\n\t.word 0x0C067826\n\t.word 0x2610FFFF\n\t.word 0x8E624970\n\t.word 0x8E834960\n\t.word 0x00511021\n\t.word 0x8C6300FC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8E424980\n\t.word 0x26310001\n\t.word 0x2442FFFC\n\t.word 0x1E00FFF3\n\t.word 0xAE424980\n\t.L8019E360:\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

void func_8019E398(void) {
    extern u8 *D_801B4960;
    extern void func_8019E098(void);
    u8 *p, *q;
    func_8019E098();
    p = *(u8 **)(D_801B4960 + 0xFC);
    q = p - 0x100;
    *(u16 *)(p + 0x14) = *(u16 *)(q + 0x12);
    *(u16 *)(p + 0x16) = *(u16 *)(q + 0x14);
}

void func_8019E3E0(void) {
}

extern u8 *D_801B4960;
extern u8 *D_801B497C;
void func_8019E3E8(void) {
    u32 n = *(u32 *)(D_801B4960 + 0xF0);
    u8 *p = D_801B497C;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_8019E414\nfunc_8019E414:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0x8C83497C\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E024980\n\t.word 0x8C84497C\n\t.word 0x94420004\n\t.word 0x3C03801A\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE024980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_8019E494\nfunc_8019E494:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8E624980\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x8E42497C\n\t.word 0x00000000\n\t.word 0xA0500018\n\t.word 0x8E624980\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x8E42497C\n\t.word 0x0C064477\n\t.word 0xA44400B0\n\t.word 0x00408821\n\t.word 0x24020003\n\t.word 0x16020016\n\t.word 0x00000000\n\t.word 0x86240094\n\t.word 0x8E42497C\n\t.word 0x86250098\n\t.word 0x84460094\n\t.word 0x84470098\n\t.word 0x0C064865\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E44497C\n\t.word 0x8C634960\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x8C6200FC\n\t.word 0x84830096\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x00101400\n\t.word 0xAC820060\n\t.L8019E544:\n\t.word 0x8E42497C\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE624980\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

void func_8019E59C(void) {
}

func_8019E5A4(void) {
    extern void func_801917B8(s32);
    extern s32 D_801B4980;
    extern u8 *D_801B497C;
    func_801917B8(*(s16 *)(D_801B4980 + 2));
    *(u8 *)((u8 *)D_801B497C + 0x1E) = 1;
    D_801B4980 += 4;
}
; /* 0x54 */

extern u8 *D_801B497C;
void func_8019E5F8(void) {
    func_8019E5A4();
    D_801B497C[0x1C] = 0x16;
}

extern u8 *D_801B497C;
extern s32 D_801B4980;
void func_8019E624(void) {
    func_8019E5A4();
    D_801B497C[0x1E] = 0x2;
    { s32 p2=D_801B4980; u8 *p1=D_801B497C; s32 t=*(s16*)p2; D_801B4980=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801B4964;
extern u8 * D_801B497C;
void func_8019E66C(void) {
    func_8019E5A4();
    *(D_801B497C + 0x1E) = *(u16 *)(D_801B4964 + 0x4A) >> 12;
}

extern u8 *D_801B497C;
void func_8019E6A4(void) {
    func_8019E5A4();
    D_801B497C[0x1E] = 0x9;
}

extern u8 *D_801B497C;
void func_8019E6D0(void) {
    func_8019E5A4();
    D_801B497C[0x1C] = 0x5;
}

extern u8 *D_801B497C;
void func_8019E6FC(void) {
    func_8019E5A4();
    D_801B497C[0x1C] = 0x6;
}

void func_8019E728(void) {
    register u16 v asm("v0");
    register u8 b asm("v1");

    v = *(u16 *)((u8 *)D_801B4964 + 0x4A);
    b = *(u8 *)((u8 *)D_801B497C + 0xDE);
    *(u8 *)((u8 *)D_801B497C + 0xDE) = b & ~(v >> 9);
    D_801B4980 += 2;
}

__asm__(".globl func_8019E768\nfunc_8019E768:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022242\n\t.word 0x30820003\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x080679EC\n\t.word 0xA04400DE\n\t.L8019E798:\n\t.word 0x8C43497C\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0xA06200DE\n\t.L8019E7B0:\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0x60 */

void func_8019E7C8(void) {
    extern u8 *D_801B4964;
    extern u8 *D_801B497C;
    extern s32 D_801B4980;
    s32 x = *(u16 *)(D_801B4964 + 0x4A) >> 9;
    D_801B497C[0xde] |= x;
    *(u16 *)(D_801B497C + 0xc0) = *(u16 *)(D_801B4980 + 0x2);
    D_801B4980 += 0x4;
}

__asm__(".globl func_8019E80C\nfunc_8019E80C:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C45497C\n\t.word 0x8C824980\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC824980\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_8019E834\nfunc_8019E834:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C45497C\n\t.word 0x8C824980\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC824980\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801B4964;
extern s32 D_801B4980;
extern void func_801910EC(u8);
void func_8019E85C(void) {
    func_801910EC(D_801B4964[0x42]);
    D_801B4980 += 0x2;
}


extern u8 *D_801B4964;
extern s32 D_801B4980;
extern void func_801910EC(u8);
void func_8019E898(void) {
    func_801910EC(D_801B4964[0x42]);
    D_801B4980 += 0x2;
}


extern u8 * D_801B4964;
extern s32 D_801B4980;
extern void func_8019114C(s32);
void func_8019E8D4(void) {
    func_8019114C(D_801B4964[0x42]);
    D_801B4980 += 0x2;
}

__asm__(".globl func_8019E910\nfunc_8019E910:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C824980\n\t.word 0x8C65497C\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC824980\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_8019E934(void) {
}

void func_8019E93C(void) {
}

void func_8019E944(void) {
}

__asm__(".globl func_8019E94C\nfunc_8019E94C:\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C42497C\n\t.word 0x8C844970\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9043001B\n\t.word 0x3C02801B\n\t.word 0x8C454964\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94A2004A\n\t.word 0x8C640060\n\t.word 0x30428000\n\t.word 0x1440000D\n\t.word 0x3C10801B\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA4820000\n\t.word 0x8E024968\n\t.word 0x8CA5004C\n\t.word 0x8C47007C\n\t.word 0x0C02F018\n\t.word 0x24060004\n\t.word 0x8E034968\n\t.word 0x08067A74\n\t.word 0xAC62007C\n\t.L8019E9C0:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x3042FFDF\n\t.word 0xA4820000\n\t.L8019E9D0:\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC624980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_8019E9F8\nfunc_8019E9F8:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067A90\n\t.word 0x240500FF\n\t.L8019EA34:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L8019EA40:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067A9A\n\t.word 0x240400FF\n\t.L8019EA5C:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019EA68:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067AA4\n\t.word 0x240300FF\n\t.L8019EA84:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019EA90:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x8C84497C\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_8019EAD8\nfunc_8019EAD8:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x00062200\n\t.word 0x08067ACF\n\t.word 0x00062C00\n\t.L8019EB18:\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC624980\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L8019EB3C:\n\t.word 0x00C41825\n\t.word 0x3C02801B\n\t.word 0x8C44497C\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_8019EB64\nfunc_8019EB64:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L8019EBA4:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L8019EBC0:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L8019EBDC:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067B00\n\t.word 0x240700FF\n\t.L8019EBF4:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L8019EC00:\n\t.word 0x28820100\n\t.L8019EC04:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067B08\n\t.word 0x240400FF\n\t.L8019EC14:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L8019EC20:\n\t.word 0x28620100\n\t.L8019EC24:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067B10\n\t.word 0x240300FF\n\t.L8019EC34:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019EC40:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x8C84497C\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_8019EC88\nfunc_8019EC88:\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067B2F\n\t.word 0x240500FF\n\t.L8019ECB0:\n\t.word 0x04A10003\n\t.word 0x3C02801B\n\t.word 0x00002821\n\t.L8019ECBC:\n\t.word 0x3C02801B\n\t.L8019ECC0:\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067B3C\n\t.word 0x240400FF\n\t.L8019ECE4:\n\t.word 0x04810003\n\t.word 0x3C02801B\n\t.word 0x00002021\n\t.L8019ECF0:\n\t.word 0x3C02801B\n\t.L8019ECF4:\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067B49\n\t.word 0x240300FF\n\t.L8019ED18:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019ED24:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x8C84497C\n\t.word 0x24420002\n\t.word 0xAC624980\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_8019ED64\nfunc_8019ED64:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801B\n\t.word 0x8C44497C\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x08067B78\n\t.word 0xAC8200CC\n\t.L8019EDB8:\n\t.word 0x3C04FDFF\n\t.word 0x8C43497C\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L8019EDE0:\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0x94 */

void func_8019EDF8(void) {
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801B4980 + 2);
    D_801B4980 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801B4970;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801B497C + 0x9A) = base + lo + hi;
}

__asm__(".globl func_8019EE40\nfunc_8019EE40:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x8E224980\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0646AA\n\t.word 0x00108400\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x244258CC\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C654960\n\t.word 0x8E264980\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801B\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C634964\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801B\n\t.word 0x08067BDA\n\t.word 0x3C03801B\n\t.L8019EEF0:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x8E224980\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067BE8\n\t.word 0xAE224980\n\t.L8019EF30:\n\t.word 0x3C02801B\n\t.word 0x84C30006\n\t.word 0x8C42497C\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x8E224980\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067BE8\n\t.word 0xAE224980\n\t.L8019EF68:\n\t.word 0x8C444960\n\t.word 0x8C63497C\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC624980\n\t.L8019EFA0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_8019EFB8(void) {
}

void func_8019EFC0(void) {
}

__asm__(".globl func_8019EFC8\nfunc_8019EFC8:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x3C03800E\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x8C683D10\n\t.word 0x00021242\n\t.word 0x10400004\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x08067C03\n\t.word 0x2447008C\n\t.L8019F000:\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x24470094\n\t.L8019F00C:\n\t.word 0x310600FF\n\t.word 0x24C3FF80\n\t.word 0x3102FF00\n\t.word 0x00023203\n\t.word 0x3C10801B\n\t.word 0x24C5FF80\n\t.word 0x84E20000\n\t.word 0x8E044960\n\t.word 0x00431021\n\t.word 0x00081C02\n\t.word 0xAC8200F0\n\t.word 0x84E20002\n\t.word 0x306600FF\n\t.word 0x00451021\n\t.word 0xAC8200F4\n\t.word 0x84E20004\n\t.word 0x24C3FF80\n\t.word 0x00431021\n\t.word 0x0C064831\n\t.word 0xAC8200F8\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C634970\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E034960\n\t.word 0x8C440060\n\t.word 0x8C6200FC\n\t.word 0x3C03801B\n\t.word 0xAC820028\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC624980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE8 */

__asm__(".globl func_8019F0B0\nfunc_8019F0B0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E03497C\n\t.word 0x8E244960\n\t.word 0xAFBF0018\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAC8200F0\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAC8200F4\n\t.word 0x84620098\n\t.word 0x0C064831\n\t.word 0xAC8200F8\n\t.word 0x8E02497C\n\t.word 0x8E234960\n\t.word 0x8442008C\n\t.word 0x8C6500FC\n\t.word 0x00022100\n\t.word 0x04810003\n\t.word 0x00000000\n\t.word 0x08067C4A\n\t.word 0x00002021\n\t.L8019F118:\n\t.word 0x28821001\n\t.word 0x14400003\n\t.word 0x24030004\n\t.word 0x24041000\n\t.L8019F128:\n\t.word 0x24030004\n\t.L8019F12C:\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24420028\n\t.L8019F138:\n\t.word 0xA444FFDA\n\t.word 0xAC450000\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFC\n\t.word 0x2442002C\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC624980\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_8019F178\nfunc_8019F178:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E054980\n\t.word 0x3C03801B\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C64497C\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801B\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x246658CC\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C064462\n\t.word 0x2404001D\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE024980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_8019F204(void) {
}

__asm__(".globl func_8019F20C\nfunc_8019F20C:\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x246458CC\n\t.word 0x8C424980\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L8019F23C:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC624980"); /* 0x6C */

__asm__(".globl func_8019F278\nfunc_8019F278:\n\t.word 0x3C02801B\n\t.word 0x90425848\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E034980\n\t.word 0x8C424968\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067CEC\n\t.word 0xAE024980\n\t.L8019F2E8:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801B\n\t.word 0x8E054980\n\t.word 0x8C424968\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801B\n\t.word 0x246343FC\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067CEC\n\t.word 0xAE024980\n\t.L8019F34C:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x8E044980\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067CEC\n\t.word 0xAE024980\n\t.L8019F384:\n\t.word 0x0C067D69\n\t.word 0x00000000\n\t.word 0x08067CEC\n\t.word 0x00000000\n\t.L8019F394:\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019F3B0:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_8019F630();                                  /* extern */

void func_8019F3C4(void) {
    func_8019F630();
}

__asm__(".globl func_8019F3E4\nfunc_8019F3E4:\n\t.word 0x3C02801B\n\t.word 0x90425848\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C067D69\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801B\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C067D8C\n\t.word 0xAC624980\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L8019F428:\n\t.word 0x3C03801B\n\t.L8019F42C:\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019F444:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801B4980;

void func_8019F454(void) {
    D_801B4980 += 8;
}

extern s32 D_801B4980;

void func_8019F46C(void) {
    D_801B4980 += 6;
}

extern s32 D_801B4980;

void func_8019F484(void) {
    D_801B4980 += 0xA;
}

void func_8019F49C(void) {
}

__asm__(".globl func_8019F4A4\nfunc_8019F4A4:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x2402FFFF\n\t.word 0x12220011\n\t.word 0x3C02801B\n\t.word 0x0C0646C5\n\t.word 0x02202021\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x8E05497C\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA4A20092\n\t.word 0x946200F8\n\t.word 0x02202021\n\t.word 0x0C0646E3\n\t.word 0xA4A2009E\n\t.word 0x8E03497C\n\t.word 0x08067D48\n\t.word 0xA462009A\n\t.L8019F50C:\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0xA4400092\n\t.word 0xA440009A\n\t.word 0xA440009E\n\t.L8019F520:\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern u8 *D_801B497C;
extern s32 D_801B4980;
void func_8019F54C(void) {
    u16 temp_v1;
    *(u16 *)((u8 *)D_801B497C + 0x92) = (u16)(*(u16 *)((u8 *)D_801B4980 + 0x2));
    temp_v1 = *(u16 *)((u8 *)D_801B4980 + 0x4);
    D_801B4980 += 6;
    *(u16 *)((u8 *)D_801B497C + 0x9A) = temp_v1;
}

void func_8019F57C(void) {
}

void func_8019F584(void) {
}

void func_8019F58C(void) {
}

void func_8019F594(void) {
}

void func_8019F59C(void) {
}

__asm__(".globl func_8019F5A4\nfunc_8019F5A4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064679\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06463C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801B\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067D86\n\t.word 0xAE024980\n\t.L8019F600:\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019F618:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_8019F630\nfunc_8019F630:\n\t.word 0x3C02801B\n\t.word 0x90425848\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0646AA\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06463C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801B\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067DAE\n\t.word 0xAE024980\n\t.L8019F69C:\n\t.word 0x3C03801B\n\t.L8019F6A0:\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x8C634964\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019F6B8:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019F6D0\nfunc_8019F6D0:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x8C44497C\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801B\n\t.word 0x24434B20\n\t.word 0x8C424B20\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801B\n\t.word 0xA6000048\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_8019F754\nfunc_8019F754:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C12801B\n\t.word 0x26514B0C\n\t.word 0x02202021\n\t.word 0x0C0101A9\n\t.word 0x00408021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x8C44497C\n\t.word 0x3C02801B\n\t.word 0x26050014\n\t.word 0x8C464960\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E424B0C\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801B\n\t.word 0xA6020012\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_8019F828\nfunc_8019F828:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C03801B\n\t.word 0x3C11801B\n\t.word 0x00408021\n\t.word 0x8C634964\n\t.word 0x8E24497C\n\t.word 0x9465004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x3C04801B\n\t.word 0x24844B0C\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x8E23497C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801B\n\t.word 0xA6020012\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_8019F8E0\nfunc_8019F8E0:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x26104B0C\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8E44497C\n\t.word 0x8C464960\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x8E44497C\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x3C03801B\n\t.word 0xA6200012\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_8019F994\nfunc_8019F994:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C12801B\n\t.word 0x8E434980\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C0644ED\n\t.word 0x00408821\n\t.word 0x3C14801B\n\t.word 0x02202821\n\t.word 0x00409821\n\t.word 0x3C10801B\n\t.word 0x8E84497C\n\t.word 0x26104B0C\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02602821\n\t.word 0x8E83497C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x26240014\n\t.word 0xAC820004\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xA6200012\n\t.word 0x8E424980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE424980\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_8019FA68\nfunc_8019FA68:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x3C11801B\n\t.word 0x8C424964\n\t.word 0x8E24497C\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.word 0x8C430004\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E23497C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801B\n\t.word 0xA6020012\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_8019FB48\nfunc_8019FB48:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x26104B0C\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801B\n\t.word 0x3C02801B\n\t.word 0x8E04497C\n\t.word 0x8C464960\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E04497C\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801B\n\t.word 0xA6200012\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801B4980;

void func_8019FBD8(void) {
    D_801B4980 += 4;
}

__asm__(".globl func_8019FBF0\nfunc_8019FBF0:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C064477\n\t.word 0x02202021\n\t.word 0x0C0644C9\n\t.word 0x00408021\n\t.word 0x3C03801B\n\t.word 0x8C72497C\n\t.word 0xAC70497C\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801B\n\t.word 0x08067F13\n\t.word 0x24444B0C\n\t.L8019FC40:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L8019FC4C:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x3C03801B\n\t.word 0xAC72497C\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C62497C\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L8019FC78:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x08067F2E\n\t.word 0xA6020012\n\t.L8019FCB4:\n\t.word 0xA6000012\n\t.L8019FCB8:\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC624980\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019FCE8\nfunc_8019FCE8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C71497C\n\t.word 0x8E044980\n\t.word 0x00402821\n\t.word 0xAC65497C\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x00A28021\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.L8019FD3C:\n\t.word 0x3C02801B\n\t.word 0x8C434980\n\t.word 0x3C02801B\n\t.word 0xAC51497C\n\t.word 0x84620006\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x02221021\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x08067F5C\n\t.word 0x00402021\n\t.L8019FD6C:\n\t.word 0x00402021\n\t.L8019FD70:\n\t.word 0x0C064570\n\t.word 0x02002821\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC624980\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_8019FDA4\nfunc_8019FDA4:\n\t.word 0x3C04801B\n\t.word 0x3C03801B\n\t.word 0x8C824980\n\t.word 0x8C63497C\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC824980\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_8019FDC8\nfunc_8019FDC8:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801B\n\t.word 0x8C52497C\n\t.word 0x08067F84\n\t.word 0x3C02801B\n\t.L8019FE00:\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801B\n\t.L8019FE10:\n\t.word 0x8C424980\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801B\n\t.word 0x8C51497C\n\t.word 0x08067F90\n\t.word 0x00000000\n\t.L8019FE34:\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L8019FE40:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0649BA\n\t.word 0x02003021\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x08067FB1\n\t.word 0xAE02001C\n\t.L8019FEA0:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L8019FEC4:\n\t.word 0x3C04801B\n\t.word 0x24844B0C\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801B\n\t.word 0xA6000012\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC624980\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_8019FF0C\nfunc_8019FF0C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFB50024\n\t.word 0x3C15801B\n\t.word 0x8EA4497C\n\t.word 0x2652554C\n\t.word 0xAFB40020\n\t.word 0x3C14801B\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0xAFB10014\n\t.word 0x8E914960\n\t.word 0x8E624980\n\t.word 0x26104ACC\n\t.word 0xAFBF0028\n\t.word 0x2484008C\n\t.word 0x26310020\n\t.word 0x84420002\n\t.word 0x02202821\n\t.word 0x00021140\n\t.word 0x0C0103F9\n\t.word 0x00529021\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26520014\n\t.word 0x02402821\n\t.word 0x8EA4497C\n\t.word 0x8E864960\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0xA640FFFE\n\t.word 0x8E624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE624980\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_8019FFE8\nfunc_8019FFE8:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C13801B\n\t.word 0x3C10801B\n\t.word 0x8E634980\n\t.word 0x2610554C\n\t.word 0x84630002\n\t.word 0x00408821\n\t.word 0x00031940\n\t.word 0x00708021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801B\n\t.word 0x3C02801B\n\t.word 0x8E44497C\n\t.word 0x8C464960\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x8E44497C\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0xA6200012\n\t.word 0x8E624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE624980\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801A00B4(void) {
}

void func_801A00BC(void) {
}

void func_801A00C4(void) {
}

__asm__(".globl func_801A00CC\nfunc_801A00CC:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C03801B\n\t.word 0x24674ABC\n\t.word 0x8E044980\n\t.word 0x84634ABC\n\t.word 0x3C05801B\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA5497C\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C064D04\n\t.word 0xACA40058\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE024980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A0154\nfunc_801A0154:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801B\n\t.word 0x8E624980\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E51497C\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C064477\n\t.word 0xAE42497C\n\t.word 0x8E634980\n\t.word 0x00408021\n\t.word 0x84650004\n\t.word 0x0C064510\n\t.word 0x2604008C\n\t.word 0x0C0101A9\n\t.word 0x00402021\n\t.word 0x26100094\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x3C10801B\n\t.word 0x8E44497C\n\t.word 0x8E064960\n\t.word 0x24840094\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E034960\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22005C\n\t.word 0x8C6200F4\n\t.word 0xAE51497C\n\t.word 0x00021400\n\t.word 0xAE220060\n\t.word 0x8C6200F8\n\t.word 0x3C03801A\n\t.word 0x00021400\n\t.word 0xAE220064\n\t.word 0x92220018\n\t.word 0x24631C48\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E624980\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE624980\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_801A0270\nfunc_801A0270:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E424964\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x3C03801B\n\t.word 0x9042001B\n\t.word 0x8C634970\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x080680C2\n\t.word 0x24510040\n\t.L801A02D8:\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L801A0308:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC624980\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x080680DE\n\t.word 0x0004A900\n\t.L801A0354:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C43497C\n\t.word 0x8C824980\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC824980\n\t.L801A0378:\n\t.word 0x1620002B\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x8C454960\n\t.word 0x8C6254CC\n\t.word 0x247054CC\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L801A0428:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06487E\n\t.word 0x02203821\n\t.word 0x3C03801B\n\t.word 0x8C634964\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801B\n\t.word 0x16400005\n\t.word 0x3C02801B\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x08068124\n\t.word 0x00408021\n\t.L801A0484:\n\t.word 0x8C42497C\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801A0490:\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C434960\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x0806816E\n\t.word 0xAE02001C\n\t.L801A04CC:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801B\n\t.word 0x8C424960\n\t.word 0x3C04801B\n\t.word 0x8C4300F0\n\t.word 0x24844B0C\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x0806816E\n\t.word 0xA6000012\n\t.L801A0520:\n\t.word 0x8C444960\n\t.word 0x3C03801B\n\t.word 0x8C8200F0\n\t.word 0x8C63497C\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801A\n\t.word 0x24631C48\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806816E\n\t.word 0x00000000\n\t.L801A0580:\n\t.word 0x8E424964\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E024980\n\t.word 0x0806816D\n\t.word 0x24420008\n\t.L801A05A8:\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A05B4:\n\t.word 0xAE024980\n\t.L801A05B8:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801A05E0(void) {
}

void func_801A05E8(void) {
}

__asm__(".globl func_801A05F0\nfunc_801A05F0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E23497C\n\t.word 0x8E044980\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x8E23497C\n\t.word 0x24040001\n\t.word 0x0C064462\n\t.word 0xAC6200D8\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE024980\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern u8 *D_801B497C;
extern void func_801A05F0(void);
void func_801A066C(void) {
    func_801A05F0();
    D_801B497C[0x1C] = 0x2;
}

    extern s32 D_801B4980;
void func_801A0698(void) {
    extern u8 *D_801B497C;
    extern void func_801A05F0(void);
    register u16 v asm("v1");
    func_801A05F0();
    D_801B497C[0x1C] = 0x9;
    v = *(u16 *)D_801B4980;
    *(u16 *)(D_801B497C + 0xC2) = v;
    D_801B4980 += 2;
}

__asm__(".globl func_801A06E0\nfunc_801A06E0:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0x34A58080\n\t.word 0x8E24497C\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801B\n\t.word 0x00431024\n\t.word 0x8E034980\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x8E23497C\n\t.word 0x8E044980\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE024980\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A0778\nfunc_801A0778:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E23497C\n\t.word 0x8E044980\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8E24497C\n\t.word 0x8C634964\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C064462\n\t.word 0x00042242\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE024980\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A0800\nfunc_801A0800:\n\t.word 0x3C03801B\n\t.word 0x3C05801B\n\t.word 0x8CA24980\n\t.word 0x8C64497C\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA24980"); /* 0x24 */

void func_801A0824(void) {
}

void func_801A082C(void) {
}

void func_801A0834(void) {
}

__asm__(".globl func_801A083C\nfunc_801A083C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0x8E23497C\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C064462\n\t.word 0xAC6200B8\n\t.word 0x8E24497C\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E024980\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE024980\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern u8 *D_801B497C;
extern void func_801A083C(void);
void func_801A08A4(void) {
    func_801A083C();
    D_801B497C[0x1C] = 0x3;
}

__asm__(".globl func_801A08D0\nfunc_801A08D0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x3C03801B\n\t.word 0x8E024980\n\t.word 0x8E24497C\n\t.word 0x8C634964\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C064453\n\t.word 0x00000000\n\t.word 0x8E24497C\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E024980\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE024980\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801A0948\nfunc_801A0948:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E424980\n\t.word 0xAFB10014\n\t.word 0x3C11801B\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E22497C\n\t.word 0x0C064477\n\t.word 0xAC4400B8\n\t.word 0x3C03801B\n\t.word 0x8C634964\n\t.word 0x00000000\n\t.word 0x90640042\n\t.word 0x0C064453\n\t.word 0x00408021\n\t.word 0x8E24497C\n\t.word 0x24020004\n\t.word 0xA082001C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C032000\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x8610008E\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x8E23497C\n\t.word 0x02002021\n\t.word 0x0C06459D\n\t.word 0xAC6200BC\n\t.word 0x8E23497C\n\t.word 0x02002021\n\t.word 0x0C06459D\n\t.word 0xAC6200C0\n\t.word 0x8E434980\n\t.word 0x8E24497C\n\t.word 0x24630004\n\t.word 0xAC8200C4\n\t.word 0xAE434980\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_801A0A10\nfunc_801A0A10:\n\t.word 0x27BDFFE8\n\t.word 0x3C07801B\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E044980\n\t.word 0x8CE5497C\n\t.word 0xAFBF0014\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xACA200B8\n\t.word 0x84880004\n\t.word 0x84820006\n\t.word 0x84830008\n\t.word 0x00021200\n\t.word 0x00033400\n\t.word 0x01021025\n\t.word 0x00461025\n\t.word 0xACA200BC\n\t.word 0x3C020200\n\t.word 0x8488000A\n\t.word 0x8CA300CC\n\t.word 0x8486000C\n\t.word 0x8484000E\n\t.word 0x00621824\n\t.word 0x3C023800\n\t.word 0x00621825\n\t.word 0x2402001A\n\t.word 0xA0A2001C\n\t.word 0x00061200\n\t.word 0x00043400\n\t.word 0x01021025\n\t.word 0xACA300CC\n\t.word 0x8CE3497C\n\t.word 0x00461025\n\t.word 0xACA200C0\n\t.word 0x3C02801B\n\t.word 0xA0600018\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C064453\n\t.word 0x00000000\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAE024980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801A0ADC(void) {
}

void func_801A0AE4(void) {
    s32 var_v1;

    var_v1 = (*(s16 *)((u8 *)(D_801B4980) + 0x2));
    if (var_v1 == -1) {
        var_v1 = 0;
    }
    (*(u8 *)((u8 *)(D_801B497C) + 0xE1)) = (u8) var_v1;
    D_801B4980 += 4;
}

__asm__(".globl func_801A0B24\nfunc_801A0B24:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E02497C\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC624980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A0B8C\nfunc_801A0B8C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E02497C\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC624980\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A0BF4\nfunc_801A0BF4:\n\t.word 0x3C05801B\n\t.word 0x8CA44980\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA24980"); /* 0x18 */

__asm__(".globl func_801A0C0C\nfunc_801A0C0C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801B\n\t.word 0x8C434978\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801B\n\t.word 0x8C434968\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801B\n\t.word 0x8C474400\n\t.word 0x3C02801B\n\t.word 0x24464A0C\n\t.word 0x8CE8001C\n\t.word 0x3C02801B\n\t.word 0x00E82021\n\t.word 0x2447498C\n\t.word 0x2408FFFF\n\t.word 0x3C02801B\n\t.word 0xAC640090\n\t.word 0xAC44497C\n\t.L801A0C6C:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801B\n\t.word 0x8CC34970\n\t.word 0x3C02801B\n\t.word 0xA040498C\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801B\n\t.word 0xAC600040\n\t.word 0x8C444978\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0405848\n\t.word 0x3C02801B\n\t.word 0x8C434964\n\t.word 0x240200FF\n\t.word 0xA0825849\n\t.word 0x3C02801B\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C424968\n\t.word 0x3C03801B\n\t.word 0xA04000A2\n\t.word 0x8CC24970\n\t.word 0x2467530C\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801A0D20:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801B\n\t.word 0x3C04801B\n\t.word 0x8C834970\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C47497C\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801A0D50:\n\t.word 0xACE00000\n\t.word 0x8C824970\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801A0D70:\n\t.word 0x0C0643ED\n\t.word 0x00002021\n\t.word 0x3C02801B\n\t.word 0x8C42497C\n\t.word 0x0C06841B\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801B\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D024970\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801A0DAC:\n\t.word 0x8D034970\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801B\n\t.word 0x3C02801B\n\t.word 0x8C424968\n\t.word 0x8C63497C\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801A0C0C();                                  /* extern */
extern s16 *D_801B4978;

void func_801A0E38(void) {
    *D_801B4978 = 1;
    func_801A0C0C();
}

__asm__(".globl func_801A0E64\nfunc_801A0E64:\n\t.word 0x3C02801B\n\t.word 0x8C434968\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801B\n\t.word 0x3C11801B\n\t.word 0x8E134980\n\t.word 0x8E32497C\n\t.word 0x24820001\n\t.word 0x0C068303\n\t.word 0xA06200D0\n\t.word 0x3C04801B\n\t.word 0x02601021\n\t.word 0xAE134980\n\t.word 0xAE32497C\n\t.word 0x86730002\n\t.word 0x8C834964\n\t.word 0x00531021\n\t.word 0xAE024980\n\t.word 0xA0600044\n\t.word 0x8C824964\n\t.word 0x080683D5\n\t.word 0xA440003E\n\t.L801A0EE4:\n\t.word 0x3C02801B\n\t.word 0x2442498C\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801A0EF4:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801B\n\t.word 0x8C424978\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801B\n\t.word 0x8C43497C\n\t.word 0x3C02801B\n\t.word 0xAC404980\n\t.word 0x3C02801B\n\t.word 0x8C444964\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801B\n\t.word 0x8C634970\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801A0F54:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A0F74\nfunc_801A0F74:\n\t.word 0x3C02801B\n\t.word 0x8C434970\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x080683F2\n\t.word 0xA462001A\n\t.L801A0F9C:\n\t.word 0x0C068413\n\t.word 0x00000000\n\t.word 0x3C02801B\n\t.word 0x8C434968\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801A0FC8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A0FD8\nfunc_801A0FD8:\n\t.word 0x3C02801B\n\t.word 0x8C434968\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801B\n\t.word 0x8C434980\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x0806840F\n\t.word 0xAC434980\n\t.L801A1020:\n\t.word 0x0C06841B\n\t.word 0xA06200D0\n\t.word 0x3C03801B\n\t.word 0x8C624980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC624980\n\t.L801A103C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A104C\nfunc_801A104C:\n\t.word 0x3C02801B\n\t.word 0x8C434978\n\t.word 0x3C02801B\n\t.word 0xAC600008\n\t.word 0x8C424970\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801A106C\nfunc_801A106C:\n\t.word 0x3C02801B\n\t.word 0x8C434968\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801B\n\t.word 0x8C644970\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C644970\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C624970\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801A10D4:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801B\n\t.L801A1108:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D224970\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D224970\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801A1144:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801A1150:\n\t.word 0x3C03801B\n\t.word 0x3C04801B\n\t.word 0x8C824970\n\t.word 0x8C63497C\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C824970\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801A1178\nfunc_801A1178:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801A11A0:\n\t.word 0x3C06801B\n\t.word 0x8CC54964\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x2442498C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801A11E0:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC44964\n\t.word 0x8C434968\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2497C\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801A1214:\n\t.word 0x8C444964\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C65497C\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x04600016\n\t.word 0xAC434980\n\t.L801A123C:\n\t.word 0x3C04801B\n\t.word 0x8C834964\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C824964\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801A1274:\n\t.word 0x8C434964\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08068468\n\t.word 0xA0620044\n\t.L801A1290:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x0806848F\n\t.word 0xA464000C\n\t.L801A12C4:\n\t.word 0x3C11801B\n\t.L801A12C8:\n\t.word 0x3C10801B\n\t.word 0x8E224980\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E024964\n\t.word 0x24631FD8\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E064964\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C45497C\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E234980\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x0806848F\n\t.word 0xAC430000\n\t.L801A1358:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801B4964;
extern s32 D_801B4980;
void func_801A1370(void) {
    u8 *p = D_801B4964;
    u16 v = *(u16 *)(p + 0x4A);
    D_801B4980 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801A139C\nfunc_801A139C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801B\n\t.word 0x8E444964\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801B\n\t.word 0x3C10801B\n\t.word 0x8E02497C\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06440C\n\t.word 0x02202021\n\t.word 0x0C06443B\n\t.word 0x02202021\n\t.word 0x3C02801B\n\t.word 0x3C03801B\n\t.word 0x2466530C\n\t.word 0x8C444970\n\t.word 0x3C03801B\n\t.word 0xAC604980\n\t.word 0x94820018\n\t.word 0x8E434964\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E04497C\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E02497C\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801A1444:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x0806851F\n\t.word 0x00000000\n\t.L801A1468:\n\t.word 0x0806851F\n\t.word 0xA4C00000\n\t.L801A1470:\n\t.word 0xAC404980\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801A147C:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801A1498\nfunc_801A1498:\n\t.word 0x3C02801B\n\t.word 0x8C424980\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C634968\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801B\n\t.word 0x0C0684E7\n\t.word 0x00000000\n\t.word 0x0806853B\n\t.word 0x00000000\n\t.L801A14E0:\n\t.word 0x8C434964\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801A14EC:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A14FC(void) {
}

void func_801A1504(void) {
    extern s16 *D_801B4968;
    extern s32 D_801B4980;
    if (*D_801B4968 & 0x8000) { D_801B4980 += 4; } else { D_801B4980 += *(s16 *)(D_801B4980 + 2); }
}

void func_801A155C(void) {
    extern s16 *D_801B4968;
    extern s32 D_801B4980;
    if (*D_801B4968 & 0x8000) { D_801B4980 += *(s16 *)(D_801B4980 + 2); } else { D_801B4980 += 4; }
}

extern s32 D_801B4980;

void func_801A15B4(void) {
    D_801B4980 += 4;
}

void func_801A15CC(void) {
    extern s16 *D_801B4968;
    extern s32 D_801B4980;
    if (*(u16 *)D_801B4968 & 0x2000) { D_801B4980 += 4; } else { D_801B4980 += *(s16 *)(D_801B4980 + 2); }
}

__asm__(".globl func_801A1624\nfunc_801A1624:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801B\n\t.word 0x8E024980\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0645B3\n\t.word 0x00000000\n\t.word 0x3C03801B\n\t.word 0x8C63497C\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E024980\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE024980\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801A1684:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A1698\nfunc_801A1698:\n\t.word 0x3C06801B\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC44980\n\t.word 0x8C43497C\n\t.word 0x8CA24970\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC44980\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801A16E8(void) {
    extern u8 *D_801B4960, *D_801B497C;
    extern s32 D_801B4980;
    extern void func_80191638(void);
    *(u32 *)(D_801B4960 + 0xF0) = *(u32 *)(D_801B497C + 0xC4);
    func_80191638();
    D_801B4980 += 2;
}

__asm__(".globl func_801A172C\nfunc_801A172C:\n\t.word 0x3C02801B\n\t.word 0x8C424964\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801A174C:\n\t.word 0x3C06801B\n\t.word 0x8CC54964\n\t.word 0x3C02801B\n\t.word 0x90A30044\n\t.word 0x2442498C\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801B\n\t.L801A178C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801B\n\t.word 0x3C02801B\n\t.word 0x8CC44964\n\t.word 0x8C434968\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA2497C\n\t.word 0xA0800043\n\t.word 0x3C02801B\n\t.L801A17C0:\n\t.word 0x8C444964\n\t.word 0x3C03801B\n\t.word 0x90820043\n\t.word 0x8C65497C\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801B\n\t.word 0x1C600016\n\t.word 0xAC434980\n\t.L801A17E8:\n\t.word 0x3C04801B\n\t.word 0x8C834964\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C824964\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801B\n\t.L801A1820:\n\t.word 0x8C434964\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x080685D3\n\t.word 0xA0620044\n\t.L801A183C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801B\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x080685FA\n\t.word 0xA464000C\n\t.L801A1870:\n\t.word 0x3C11801B\n\t.L801A1874:\n\t.word 0x3C10801B\n\t.word 0x8E224980\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E024964\n\t.word 0x24631FD8\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E064964\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801B\n\t.word 0x90C30043\n\t.word 0x8C45497C\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E234980\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x080685FA\n\t.word 0xAC430000\n\t.L801A1904:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801A191C(void) {
    extern s16 * D_801B4968;
    (*(u16 *)((u8 *)((u8 *)D_801B4968) + 0xA0)) = 0x26F;
}
