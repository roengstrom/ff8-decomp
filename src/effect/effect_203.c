/**
 * @file effect_203.c
 * @brief Cerberus Summon (Counter Rockets)
 */
#include "common.h"

typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;


__asm__(".globl func_80190000\nfunc_80190000:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0xAFBF0014\n\t.word 0x0C009B3C\n\t.word 0x00808021\n\t.word 0x3C02801A\n\t.word 0x24422088\n\t.word 0x3C03801C\n\t.word 0xAC623670\n\t.word 0x3C02801C\n\t.word 0x24425340\n\t.word 0x02002021\n\t.word 0x24633670\n\t.word 0x0C064023\n\t.word 0xAC620004\n\t.word 0x0C06852E\n\t.word 0x3C10801C\n\t.word 0x0C068275\n\t.word 0x26103660\n\t.word 0x02002021\n\t.word 0x3C05801C\n\t.word 0x24A53650\n\t.word 0x24060010\n\t.word 0x0C02CA80\n\t.word 0x24070001\n\t.word 0x02002021\n\t.word 0x3C058019\n\t.word 0x0C02CAA1\n\t.word 0x24A50BAC\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_8019008C(u8 *arg0) {
    extern void func_80190184(void), func_801900DC(void), func_80190234(void), func_80190214(void);
    extern u8 *D_801C3BDC;
    func_80190184();
    *(u8 **)((u8 *)D_801C3BDC + 0xC0) = arg0;
    *(s32 *)((u8 *)D_801C3BDC + 0xBC) = 0;
    func_801900DC();
    func_80190234();
    func_80190214();
}


extern s16 *D_801C3BDC;

void func_801900DC(void) {
    *D_801C3BDC = 0x5C00;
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
extern s16 *D_801C3BDC;

void func_80190120(void) {
    if (*D_801C3BDC & 0x8000) {
        ResetCallback();
        PadInit(0);
        ResetGraph(0);
        InitGeom();
        srand(1);
    }
    func_80190234();
}

__asm__(".globl func_80190184\nfunc_80190184:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C02CDA6\n\t.word 0x24040180\n\t.word 0x3C03801C\n\t.word 0xAC420100\n\t.word 0xAC623BD4\n\t.word 0x24420100\n\t.word 0x3C04801A\n\t.word 0x248417A8\n\t.word 0xAC420004\n\t.word 0x8C850008\n\t.word 0x3C03801C\n\t.word 0xAC623BD8\n\t.word 0xAC450008\n\t.word 0x8C86000C\n\t.word 0x3C03801C\n\t.word 0xAC653BDC\n\t.word 0xAC46000C\n\t.word 0x8C850010\n\t.word 0x3C03801C\n\t.word 0xAC663BE0\n\t.word 0xAC450010\n\t.word 0x8C860014\n\t.word 0x3C03801C\n\t.word 0xAC653BE4\n\t.word 0xAC460014\n\t.word 0x8C840018\n\t.word 0x3C03801C\n\t.word 0xAC663BE8\n\t.word 0xAC440018\n\t.word 0x3C02801C\n\t.word 0x8FBF0010\n\t.word 0xAC443BEC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x90 */



void func_80190214(void) {
    func_800B36B8(0x180);
}

__asm__(".globl func_80190234\nfunc_80190234:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0643CF\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x24463D00\n\t.word 0x24040007\n\t.L80190250:\n\t.word 0xACC00000\n\t.word 0x2484FFFF\n\t.word 0x0481FFFD\n\t.word 0x24C60004\n\t.word 0x3C03803F\n\t.word 0x3C02801C\n\t.word 0x34634000\n\t.word 0x8C443BDC\n\t.word 0x24020200\n\t.word 0xA4820002\n\t.word 0x3C02801C\n\t.word 0xAC800030\n\t.word 0xA4800034\n\t.word 0x8C423BD8\n\t.word 0x24054000\n\t.word 0xAC830084\n\t.word 0xAC85008C\n\t.word 0xA4400040\n\t.word 0x3C02801C\n\t.word 0x8C433BE4\n\t.word 0x24023814\n\t.word 0xA462001C\n\t.word 0x3C02801C\n\t.word 0x8C473670\n\t.word 0x00000000\n\t.word 0x8CE20004\n\t.word 0x3C03801A\n\t.word 0x00E21021\n\t.word 0xAC820094\n\t.word 0x8CE20010\n\t.word 0x24661518\n\t.word 0x00E21021\n\t.word 0xAC8200C4\n\t.word 0x8C621518\n\t.word 0x8CE30018\n\t.word 0x00461021\n\t.word 0x00E31821\n\t.word 0xAC820098\n\t.word 0xAC8300C8\n\t.word 0x8CC20004\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82009C\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A4\n\t.word 0x8CC2000C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200A8\n\t.word 0x8CC20010\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC8200AC\n\t.word 0x8CC20018\n\t.word 0x24030100\n\t.word 0x00461021\n\t.word 0xAC8200B0\n\t.word 0x3C02801C\n\t.word 0xA4433D30\n\t.word 0x24423D30\n\t.word 0x24030300\n\t.word 0xA4430002\n\t.word 0xA4400004\n\t.word 0x3C02801C\n\t.word 0x24423D20\n\t.word 0x24030200\n\t.word 0xAC430004\n\t.word 0x3C03801C\n\t.word 0xAC450008\n\t.word 0x3C02801C\n\t.word 0x24704740\n\t.word 0x8C443BD4\n\t.word 0x02002821\n\t.word 0xAC8000F0\n\t.word 0xAC8000F4\n\t.word 0x0C0103F9\n\t.word 0x248400F0\n\t.word 0x26070020\n\t.word 0x00002021\n\t.word 0x2603003C\n\t.word 0xAE00001C\n\t.word 0xAE000018\n\t.word 0xAE000014\n\t.L801903A4:\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xACE20000\n\t.word 0x8E020004\n\t.word 0x00000000\n\t.word 0xAC62FFE8\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC62FFEC\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC62FFF0\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAC62FFF4\n\t.word 0x8E020014\n\t.word 0x00000000\n\t.word 0xAC62FFF8\n\t.word 0x8E020018\n\t.word 0x24840001\n\t.word 0xAC62FFFC\n\t.word 0x8E02001C\n\t.word 0x24E70020\n\t.word 0xAC620000\n\t.word 0x28820003\n\t.word 0x1440FFE6\n\t.word 0x24630020\n\t.word 0x26100020\n\t.word 0x2402F000\n\t.word 0xA6020000\n\t.word 0x26100020\n\t.word 0xA6020008\n\t.word 0x26100020\n\t.word 0x3C06801C\n\t.word 0xA6020000\n\t.word 0xA6020008\n\t.word 0x8CC53BDC\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x3C038040\n\t.word 0xACA30070\n\t.word 0x30420400\n\t.word 0x1040000E\n\t.word 0xACA30074\n\t.word 0x3C02801C\n\t.word 0x8C433BE8\n\t.word 0x3C028030\n\t.word 0x24044000\n\t.word 0xAC620010\n\t.word 0x3C028038\n\t.word 0xAC640014\n\t.word 0xACA20078\n\t.word 0x3C020002\n\t.word 0xACA20080\n\t.word 0x3C028031\n\t.word 0xACA20084\n\t.word 0xACA4008C\n\t.L80190488:\n\t.word 0x3C02801C\n\t.word 0x8C433BEC\n\t.word 0x00000000\n\t.word 0xA0600006\n\t.word 0x8C423BEC\n\t.word 0x8CC53BDC\n\t.word 0xA4600000\n\t.word 0x2403FFFF\n\t.word 0xA4400008\n\t.word 0x8CA400C0\n\t.word 0x3C02801C\n\t.word 0xAC433C80\n\t.word 0x8C840004\n\t.word 0x3C02801C\n\t.word 0xAC433C00\n\t.word 0xA0A000D0\n\t.word 0x8CC33BDC\n\t.word 0x90820011\n\t.word 0x00000000\n\t.word 0xA06200D1\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0xA0404ABC\n\t.word 0x240200FF\n\t.word 0xA0624ABD\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2CC */

__asm__(".globl func_80190500\nfunc_80190500:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00018\n\t.word 0x3C10801C\n\t.word 0x8E023BDC\n\t.word 0xAFBF0024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040002E\n\t.word 0x240400A0\n\t.word 0x0C010231\n\t.word 0x24050070\n\t.word 0x8E023BDC\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C010239\n\t.word 0x3C12801C\n\t.word 0x0C012292\n\t.word 0x00002021\n\t.word 0x265248C0\n\t.word 0x02402021\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x241100E0\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x2644005C\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C0121F9\n\t.word 0xAFB10010\n\t.word 0x3C10801C\n\t.word 0x26104980\n\t.word 0x02002021\n\t.word 0x24050140\n\t.word 0x00003021\n\t.word 0x00A03821\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x26040014\n\t.word 0x00002821\n\t.word 0x00A03021\n\t.word 0x24070140\n\t.word 0x0C012226\n\t.word 0xAFB10010\n\t.word 0x24020001\n\t.word 0xA2420074\n\t.word 0xA2420018\n\t.word 0x24020008\n\t.word 0xA602001E\n\t.word 0xA602000A\n\t.word 0xA6110022\n\t.word 0xA611000E\n\t.L801905E4:\n\t.word 0x8FBF0024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

s32 func_80190600(void) {
    return 0;
}

__asm__(".globl func_80190608\nfunc_80190608:\n\t.word 0x3C02801C\n\t.word 0x8C433BDC\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440010\n\t.word 0x10800042\n\t.word 0x3C02801C\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24633D30\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620002\n\t.L80190650:\n\t.word 0x30822000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24633D30\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620002\n\t.L80190670:\n\t.word 0x30821000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x94623D30\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4623D30\n\t.L8019068C:\n\t.word 0x30824000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x94623D30\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4623D30\n\t.L801906A8:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24633D30\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xA4620004\n\t.L801906C8:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24633D30\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xA4620004\n\t.L801906E8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24633D20\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFE0\n\t.word 0xAC620008\n\t.L80190708:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24633D20\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420020\n\t.word 0xAC620008\n\t.L80190728:\n\t.word 0x3C02801C\n\t.L8019072C:\n\t.word 0x8C433BDC\n\t.word 0x00000000\n\t.word 0x8C62004C\n\t.word 0x00000000\n\t.word 0x30440040\n\t.word 0x10800041\n\t.word 0x00000000\n\t.word 0x8C640040\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x8C623D20\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC623D20\n\t.L8019076C:\n\t.word 0x30822000\n\t.word 0x10400005\n\t.word 0x3C03801C\n\t.word 0x8C623D20\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC623D20\n\t.L80190788:\n\t.word 0x30821000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24633D20\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620004\n\t.L801907A8:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24633D20\n\t.word 0x8C620004\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620004\n\t.L801907C8:\n\t.word 0x30820001\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24633D20\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FF00\n\t.word 0xAC620008\n\t.L801907E8:\n\t.word 0x30820002\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24633D20\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420100\n\t.word 0xAC620008\n\t.L80190808:\n\t.word 0x30820004\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24633D20\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x2442FFF0\n\t.word 0xAC620008\n\t.L80190828:\n\t.word 0x30820008\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x24633D20\n\t.word 0x8C620008\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAC620008\n\t.L80190848:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x248 */

s32 func_80190850(void) {
    extern s16 * D_801C3BDC;
    return (*(u8 *)((u8 *)((u8 *)D_801C3BDC) + 0x61)) & 1;
}

__asm__(".globl func_80190868\nfunc_80190868:\n\t.word 0x27BDFFE8\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8C423BD8\n\t.word 0x8C633BDC\n\t.word 0x24060080\n\t.word 0xAFBF0014\n\t.word 0x9442004A\n\t.word 0x8C6400C4\n\t.word 0x8E033BF4\n\t.word 0x00021242\n\t.word 0x00021080\n\t.word 0x00821021\n\t.word 0x8C420000\n\t.word 0x84650002\n\t.word 0x0C0311D9\n\t.word 0x00822021\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE023BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_801908D8\nfunc_801908D8:\n\t.word 0x3C02801C\n\t.word 0x90424ABC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x1440001C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BD8\n\t.word 0x00000000\n\t.word 0x9444004A\n\t.word 0x00000000\n\t.word 0x00042242\n\t.word 0x0C0642D1\n\t.word 0x3084000F\n\t.word 0x00403021\n\t.word 0x3C02801C\n\t.word 0x8E033BD8\n\t.word 0x8C443BDC\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x248500A3\n\t.word 0x3C02800F\n\t.word 0xA0401B7C\n\t.L8019093C:\n\t.word 0x0C03126A\n\t.word 0x00C02021\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x0806425E\n\t.word 0xAC623BF4\n\t.L8019095C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L80190978:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_8019098C\nfunc_8019098C:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x904200A3\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x08064275\n\t.word 0xA462003E\n\t.L801909C4:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623BF4\n\t.L801909D4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x50 */

void func_801909DC(void) {
    extern u8 *D_801C3BD8;
    extern s32 D_801C3BF4;
    extern s32 func_800C4A00(s32, s32, s32);

    func_800C4A00(0x80, 1, *(u16 *)(D_801C3BD8 + 0x4A) >> 9);
    D_801C3BF4 += 2;
}

void func_80190A20(void) {
    extern u8 *D_801C3BD8;
    extern s32 D_801C3BF4;
    s32 v = *(u16 *)(D_801C3BD8 + 0x4A);
    sndCmd21(0, (v >> 9) & 0xf);
    D_801C3BF4 += 0x2;
}

void func_80190A64(void) {
}

void func_80190A6C(void) {
}

__asm__(".globl func_80190A74\nfunc_80190A74:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C423BD8\n\t.word 0x8C633BF4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00002021\n\t.word 0x0C004DD1\n\t.word 0x00803021\n\t.word 0x080642AF\n\t.word 0x3C03801C\n\t.L80190AB0:\n\t.word 0x0C026C3E\n\t.word 0x00A02021\n\t.word 0x3C03801C\n\t.L80190ABC:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC623BF4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x64 */

__asm__(".globl func_80190AD8\nfunc_80190AD8:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x00000000\n\t.word 0x0C004CDB\n\t.word 0x24040002\n\t.word 0x0C004CDB\n\t.word 0x24040003\n\t.word 0x080642CA\n\t.word 0x3C03801C\n\t.L80190B14:\n\t.word 0x0C004CC0\n\t.word 0x24040002\n\t.word 0x0C004CC0\n\t.word 0x24040003\n\t.word 0x3C03801C\n\t.L80190B28:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC623BF4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x6C */

__asm__(".globl func_80190B44\nfunc_80190B44:\n\t.word 0x3C02801C\n\t.word 0x8C463BDC\n\t.word 0x00000000\n\t.word 0x8CC200B0\n\t.word 0x00000000\n\t.word 0x00441821\n\t.word 0x90650000\n\t.word 0x240200FF\n\t.word 0x10A2000E\n\t.word 0x3C03801C\n\t.word 0x24633670\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0x8C620018\n\t.word 0x00000000\n\t.word 0x00621021\n\t.word 0x00041880\n\t.word 0x00431821\n\t.word 0x8C650000\n\t.word 0x080642E9\n\t.word 0x00A22021\n\t.L80190BA0:\n\t.word 0x8CC400B8\n\t.L80190BA4:\n\t.word 0x03E00008\n\t.word 0x00801021"); /* 0x68 */

__asm__(".globl func_80190BAC\nfunc_80190BAC:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064061\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E033BDC\n\t.word 0x00000000\n\t.word 0x94620032\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4620032\n\t.word 0x3C03801C\n\t.word 0x8C633BD8\n\t.word 0x30420001\n\t.word 0x0C011F3D\n\t.word 0xA0620041\n\t.word 0x8E023BDC\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x10400007\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02801C\n\t.word 0x8C433BE8\n\t.word 0x2582000C\n\t.word 0xAC62002C\n\t.word 0xA4600024\n\t.L80190C20:\n\t.word 0x3C02800F\n\t.word 0x8C42EC5C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x2402FFFF\n\t.word 0x8E033BDC\n\t.word 0x08064314\n\t.word 0xA0620035\n\t.L80190C44:\n\t.word 0x8E023BDC\n\t.word 0x00000000\n\t.word 0xA0400035\n\t.L80190C50:\n\t.word 0x3C04801C\n\t.word 0x8C833BD8\n\t.word 0x00000000\n\t.word 0x90620041\n\t.word 0x00000000\n\t.word 0xA0620040\n\t.word 0x3C028010\n\t.word 0x8C4CA5E8\n\t.word 0x3C02800F\n\t.word 0x8C8D3BD8\n\t.word 0x8C4A02C8\n\t.word 0x25830044\n\t.word 0x244C02C8\n\t.word 0x3C02801C\n\t.word 0xADA30038\n\t.word 0xAC4A3D80\n\t.word 0x8D890004\n\t.word 0x244B3D80\n\t.word 0xAD690004\n\t.word 0x8D880008\n\t.word 0x00000000\n\t.word 0xAD680008\n\t.word 0x8D87000C\n\t.word 0x00000000\n\t.word 0xAD67000C\n\t.word 0x95860010\n\t.word 0x00000000\n\t.word 0xAD660010\n\t.word 0x8D850014\n\t.word 0x00000000\n\t.word 0xAD650014\n\t.word 0x8D840018\n\t.word 0x3C10801C\n\t.word 0xAD640018\n\t.word 0x8D83001C\n\t.word 0x3C02801C\n\t.word 0xAD63001C\n\t.word 0x244B3D40\n\t.word 0xAC4A3D40\n\t.word 0x3C028010\n\t.word 0xAD690004\n\t.word 0xAD680008\n\t.word 0xAD67000C\n\t.word 0xAD660010\n\t.word 0xAD650014\n\t.word 0xAD640018\n\t.word 0xAD63001C\n\t.word 0x8E043BDC\n\t.word 0x8C42A5F0\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x81A30041\n\t.word 0x8C8200DC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x8C8200D4\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0xAC8200D8\n\t.word 0x81A30040\n\t.word 0x8C82008C\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x84830000\n\t.word 0x8C820084\n\t.word 0x30638000\n\t.word 0x00007012\n\t.word 0x004E1021\n\t.word 0x1060000D\n\t.word 0xAC820088\n\t.word 0x8DA40038\n\t.word 0x0C01244F\n\t.word 0x24051000\n\t.word 0x8E023BDC\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400003\n\t.word 0x3C10801C\n\t.word 0x0C064182\n\t.word 0x00000000\n\t.L80190D98:\n\t.word 0x8E023BDC\n\t.word 0x00000000\n\t.word 0xA04000D2\n\t.word 0x8E023BDC\n\t.word 0x00000000\n\t.word 0x80420035\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x0C068345\n\t.word 0x00000000\n\t.word 0x0C064C87\n\t.word 0x00000000\n\t.word 0x0C0684B2\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.L80190DD8:\n\t.word 0x3C02801C\n\t.word 0x8C423BE8\n\t.word 0x8C633BD8\n\t.word 0xA4400004\n\t.word 0x0C06685E\n\t.word 0xA4600046\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x8E023BDC\n\t.word 0x3C048010\n\t.word 0x8C42007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0x0C064085\n\t.word 0xAC82A5F0\n\t.word 0x3C02801C\n\t.word 0x8C423BEC\n\t.word 0x00000000\n\t.word 0x9442000A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x2C420001\n\t.word 0x00021040\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A4 */



void func_80190E50(void) {
    func_80190214();
}

__asm__(".globl func_80190E70\nfunc_80190E70:\n\t.word 0x3C02801A\n\t.word 0x2443177C\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x00002021\n\t.word 0x8C4500F0\n\t.L80190E88:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10450016\n\t.word 0x00000000\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0x2443177C\n\t.word 0x00002021\n\t.word 0x3C05801C\n\t.L80190EB8:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x14400006\n\t.word 0x00000000\n\t.word 0x8CA23BD4\n\t.word 0x00000000\n\t.word 0x8C4200F0\n\t.word 0x080643BB\n\t.word 0xAC620000\n\t.L80190EDC:\n\t.word 0x24840001\n\t.word 0x28820008\n\t.word 0x1440FFF4\n\t.word 0x24630004\n\t.L80190EEC:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_80190EF4(void) {
    extern u8 D_801A177C[];
    extern u8 *D_801C3BD4;
    u32 *p = (u32 *)D_801A177C;
    s32 i;
    for (i = 0; i < 0x8; i++, p++) { if (*p == *(u32 *)(D_801C3BD4 + 0xF0)) { *p = 0; return; } }
}

__asm__(".globl func_80190F3C\nfunc_80190F3C:\n\t.word 0x3C02801A\n\t.word 0x2442177C\n\t.word 0x24030007\n\t.L80190F48:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x24 */

void func_80190F60(void) {
}

void func_80190F68(void) {
}

void func_80190F70(s32 arg0) {
    extern u8 *D_801C3BD4;

    SystemError(0x6F, arg0);
    while (1) {
        ((u32 *)D_801C3BD4)[4]++;
    }
}

__asm__(".globl func_80190FB4\nfunc_80190FB4:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x2403003E\n\t.word 0x8C420090\n\t.word 0x00042200\n\t.word 0x00822021\n\t.word 0x24820004\n\t.L80190FD0:\n\t.word 0xAC400000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C030080\n\t.word 0x34638080\n\t.word 0x3C020300\n\t.word 0xAC8300CC\n\t.word 0x3C03801C\n\t.word 0xAC820018\n\t.word 0x94820092\n\t.word 0x8C633BEC\n\t.word 0x34420020\n\t.word 0xA4820092\n\t.word 0x9462000C\n\t.word 0x00000000\n\t.word 0xA48200C8\n\t.word 0x3C02801C\n\t.word 0x9463000E\n\t.word 0x8C423BE4\n\t.word 0xA48300CA\n\t.word 0x9442001C\n\t.word 0x03E00008\n\t.word 0xA482009A"); /* 0x7C */

__asm__(".globl func_80191030\nfunc_80191030:\n\t.word 0x00002821\n\t.word 0x3086007F\n\t.word 0x3C02801C\n\t.word 0x24473C00\n\t.L80191040:\n\t.word 0x00E51021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0x3043007F\n\t.word 0x10660004\n\t.word 0x24A80001\n\t.word 0x08064410\n\t.word 0x24A50001\n\t.L80191060:\n\t.word 0x24A80001\n\t.L80191064:\n\t.word 0x00E81021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x306600FF\n\t.word 0x10C20004\n\t.word 0x00E51021\n\t.word 0xA0430000\n\t.word 0x08064418\n\t.word 0x01002821\n\t.L80191088:\n\t.word 0x00E51821\n\t.word 0x3C02801C\n\t.word 0x24474580\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0xA0660000\n\t.word 0x8C433BDC\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0x94430012\n\t.word 0x00E51021\n\t.L801910BC:\n\t.word 0x84460000\n\t.word 0x00000000\n\t.word 0x14660003\n\t.word 0x00000000\n\t.word 0x08064439\n\t.word 0xA4400000\n\t.L801910D4:\n\t.word 0x24A50002\n\t.word 0x28A20080\n\t.word 0x1440FFF7\n\t.word 0x00E51021\n\t.L801910E4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801910EC\nfunc_801910EC:\n\t.word 0x00001821\n\t.word 0x3C02801C\n\t.word 0x24463C80\n\t.L801910F8:\n\t.word 0x00C31021\n\t.word 0x90450000\n\t.word 0x240200FF\n\t.word 0x10A2000F\n\t.word 0x30A2007F\n\t.word 0x10440004\n\t.word 0x24650001\n\t.word 0x0806443E\n\t.word 0x24630001\n\t.L8019111C:\n\t.word 0x24650001\n\t.L80191120:\n\t.word 0x00C51021\n\t.word 0x90440000\n\t.word 0x240200FF\n\t.word 0x10820004\n\t.word 0x00C31021\n\t.word 0xA0440000\n\t.word 0x08064447\n\t.word 0x00A01821\n\t.L80191140:\n\t.word 0xA0440000\n\t.L80191144:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

extern u8 D_801C3C80[];
void func_8019114C(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;

    i = 0;
    base = D_801C3C80;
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

extern u8 *D_801C3BF0__b3alias __asm__("D_801C3BF0");
extern u8 *D_801C3BD8__b3alias __asm__("D_801C3BD8");
extern u8 D_801C3C80__b3alias[] __asm__("D_801C3C80");

void func_80191188(s32 arg0) {
    s32 i;
    u8 *base, *p;
    u8 c;
    u8 val;

    *(u8 *)(D_801C3BF0__b3alias + 0x1C) = arg0;
    val = *(u8 *)(D_801C3BD8__b3alias + 0x42);
    i = 0;
    base = D_801C3C80__b3alias;
loop:
    p = base + i;
    c = *p;
    if (c == 0xFF) goto found;
    if ((c & 0x7F) == val) return;
    i++;
    goto loop;
found:
    *p = val;
}


__asm__(".globl func_801911DC\nfunc_801911DC:\n\t.word 0x3086FFFF\n\t.word 0x3402FFEF\n\t.word 0x0046102A\n\t.word 0x1040002E\n\t.word 0x00061027\n\t.word 0x30460003\n\t.word 0x14C00007\n\t.word 0x24020001\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x94460014\n\t.word 0x080644B2\n\t.word 0x3C02801C\n\t.L80191214:\n\t.word 0x14C20007\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x94460016\n\t.word 0x080644B2\n\t.word 0x3C02801C\n\t.L80191234:\n\t.word 0x24473C00\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x00002821\n\t.word 0x94480016\n\t.L80191248:\n\t.word 0x00E51021\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082002E\n\t.word 0x3C02801C\n\t.word 0x8C433BDC\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x1448FFF3\n\t.word 0x24A50001\n\t.word 0x24020002\n\t.word 0x14C20004\n\t.word 0x3C02801C\n\t.word 0x94660014\n\t.word 0x080644B3\n\t.word 0x24473C00\n\t.L80191298:\n\t.word 0x94660016\n\t.word 0x080644B3\n\t.word 0x24473C00\n\t.L801912A4:\n\t.word 0x30824000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x9042001B\n\t.word 0x30863FFF\n\t.word 0x00C23021\n\t.L801912C4:\n\t.word 0x3C02801C\n\t.L801912C8:\n\t.word 0x24473C00\n\t.L801912CC:\n\t.word 0x00002821\n\t.word 0x00E51021\n\t.L801912D4:\n\t.word 0x80440000\n\t.word 0x2402FFFF\n\t.word 0x1082000C\n\t.word 0x3C02801C\n\t.word 0x8C433BDC\n\t.word 0x3082007F\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431821\n\t.word 0x94620012\n\t.word 0x00000000\n\t.word 0x10460006\n\t.word 0x24A50001\n\t.word 0x080644B5\n\t.word 0x00E51021\n\t.L80191310:\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.L8019131C:\n\t.word 0x03E00008\n\t.word 0x00601021"); /* 0x148 */

__asm__(".globl func_80191324\nfunc_80191324:\n\t.word 0x24040002\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C423BF0\n\t.word 0x24654580\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.L80191340:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10430015\n\t.word 0x00000000\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF9\n\t.word 0x00A41021\n\t.word 0x24040002\n\t.L80191364:\n\t.word 0x00A41021\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x24840002\n\t.word 0x28820080\n\t.word 0x1440FFF8\n\t.word 0x3C02801C\n\t.word 0x2404007E\n\t.L8019138C:\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x94430012\n\t.word 0x00A41021\n\t.word 0xA4430000\n\t.L801913A0:\n\t.word 0x00042100\n\t.word 0x3C02801C\n\t.word 0x24433D80\n\t.word 0x03E00008\n\t.word 0x00831021"); /* 0x90 */

__asm__(".globl func_801913B4\nfunc_801913B4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064477\n\t.word 0xAFB00010\n\t.word 0x00001821\n\t.word 0x94440012\n\t.word 0x3C02801C\n\t.word 0x24504580\n\t.word 0x02031021\n\t.L801913D8:\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x10440006\n\t.word 0x00000000\n\t.word 0x24630002\n\t.word 0x28620080\n\t.word 0x1440FFF9\n\t.word 0x02031021\n\t.word 0x00001821\n\t.L801913FC:\n\t.word 0x00031900\n\t.word 0x3C02801C\n\t.word 0x24503D80\n\t.word 0x00708021\n\t.word 0x86040012\n\t.word 0x00000000\n\t.word 0x14800002\n\t.word 0x3C028010\n\t.word 0x8444A500\n\t.L80191420:\n\t.word 0x0C010239\n\t.word 0x00000000\n\t.word 0x02001021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_80191440\nfunc_80191440:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x12600043\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x24454740\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x00002021\n\t.word 0x245100A0\n\t.word 0x244300E0\n\t.L80191488:\n\t.word 0x8CA20000\n\t.word 0x24A50004\n\t.word 0x24840001\n\t.word 0xAE220000\n\t.word 0xAC62FFE0\n\t.word 0xAC620000\n\t.word 0x24630004\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x26310004\n\t.word 0x3C15801C\n\t.word 0x8EB03BD4\n\t.word 0x86840000\n\t.word 0x261100A0\n\t.word 0x0C0105E5\n\t.word 0x02202821\n\t.word 0x261200C0\n\t.word 0x86840002\n\t.word 0x0C01064D\n\t.word 0x02402821\n\t.word 0x261000E0\n\t.word 0x86840004\n\t.word 0x0C0106B5\n\t.word 0x02002821\n\t.word 0x24020002\n\t.word 0x1262000C\n\t.word 0x2A620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x12620010\n\t.word 0x02002021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L8019150C:\n\t.word 0x24020003\n\t.word 0x12620013\n\t.word 0x02802021\n\t.word 0x08064566\n\t.word 0x00000000\n\t.L80191520:\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010099\n\t.word 0x02402821\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191540:\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x02402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x08064566\n\t.word 0x02001021\n\t.L80191560:\n\t.word 0x8EA53BD4\n\t.word 0x0C01049D\n\t.word 0x24A500E0\n\t.word 0x08064563\n\t.word 0x3C02801C\n\t.L80191574:\n\t.word 0x3C02801C\n\t.word 0x8C453BD4\n\t.word 0x02802021\n\t.word 0x0C0103F9\n\t.word 0x24A500E0\n\t.word 0x3C02801C\n\t.L8019158C:\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.L80191598:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x180 */

__asm__(".globl func_801915C0\nfunc_801915C0:\n\t.word 0x8CA20000\n\t.word 0x8CA30004\n\t.word 0xAC820000\n\t.word 0xAC830004\n\t.word 0x8CA20008\n\t.word 0x8CA3000C\n\t.word 0xAC820008\n\t.word 0xAC83000C\n\t.word 0x8CA20010\n\t.word 0x8CA30014\n\t.word 0xAC820010\n\t.word 0xAC830014\n\t.word 0x8CA20018\n\t.word 0x8CA3001C\n\t.word 0xAC820018\n\t.word 0x03E00008\n\t.word 0xAC83001C"); /* 0x44 */

extern s16 * D_801C3BDC;

u8 * func_80191604(s32 arg0) {
    u8 *p = ((u8 *)D_801C3BDC);
    u32 old = *(u32 *)(p + 0x74);
    if ((arg0 & 3) != 0) {
        arg0 += 4;
        arg0 &= ~3;
    }
    *(u32 *)(p + 0x74) = old + arg0;
    return (u8 *)(old);
}

void func_80191638(void) {
    extern s16 * D_801C3BDC;
    extern u8 * D_801C3BD4;
    s32 var_v1;

    var_v1 = (*(u32 *)((u8 *)((u8 *)D_801C3BDC) + 0x74)) - (*(u32 *)((u8 *)((u8 *)D_801C3BD4) + 0xF0));
    if (var_v1 & 3) {
        var_v1 = (var_v1 + 4) & ~3;
    }
    (*(u32 *)((u8 *)((u8 *)D_801C3BDC) + 0x74)) = var_v1;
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

__asm__(".globl func_801916FC\nfunc_801916FC:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x8C4200AC\n\t.word 0x3C03801C\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x24633670\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x00000000\n\t.word 0x8CA2000C\n\t.word 0x00042080\n\t.word 0x00A21021\n\t.word 0x00822821\n\t.word 0x8CA30004\n\t.word 0x03E00008\n\t.word 0x00621021"); /* 0x4C */

void func_80191748(void) {
}

void func_80191750(void) {
}

void func_80191758(void) {
}

void func_80191760(void) {
}

__asm__(".globl func_80191768\nfunc_80191768:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x3C03801C\n\t.word 0x8C4200AC\n\t.word 0x24633670\n\t.word 0x00442821\n\t.word 0x90A20000\n\t.word 0x00042080\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C450000\n\t.word 0x3C02801C\n\t.word 0x8CA3000C\n\t.word 0x8C423BD4\n\t.word 0x00A31821\n\t.word 0x00832821\n\t.word 0xAC4300FC\n\t.word 0x8CA20004\n\t.word 0x03E00008\n\t.word 0x00431021"); /* 0x50 */

__asm__(".globl func_801917B8\nfunc_801917B8:\n\t.word 0x27BDFFE0\n\t.word 0x00802821\n\t.word 0x3C0302FF\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E243BF0\n\t.word 0x3463FFFF\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x00A03821\n\t.word 0x00431024\n\t.word 0x3C032C00\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x30E28000\n\t.word 0x14400014\n\t.word 0x30E47F00\n\t.word 0x0C0645DA\n\t.word 0x00E02021\n\t.word 0x3C03801C\n\t.word 0x00403821\n\t.word 0x8C653BD4\n\t.word 0x8E233BF0\n\t.word 0x8CA400FC\n\t.word 0x946200CA\n\t.word 0xAC6700D0\n\t.word 0xAC6700D4\n\t.word 0xAC6400E4\n\t.word 0x8CE70000\n\t.word 0x8CA400FC\n\t.word 0x30427FFF\n\t.word 0xA46200CA\n\t.word 0xA46200DC\n\t.word 0x00E42021\n\t.word 0x08064629\n\t.word 0xAC6400D8\n\t.L8019184C:\n\t.word 0x00042202\n\t.word 0x0C0645DA\n\t.word 0x30F000FF\n\t.word 0x3C03801C\n\t.word 0x00403821\n\t.word 0x001080C0\n\t.word 0x02078021\n\t.word 0x8C663BD4\n\t.word 0x8E243BF0\n\t.word 0x8CC300FC\n\t.word 0x948200CA\n\t.word 0x24058000\n\t.word 0xAC8700D0\n\t.word 0xAC8700D4\n\t.word 0xAC8300E4\n\t.word 0x8E070000\n\t.word 0x8CC300FC\n\t.word 0x00451025\n\t.word 0xA48200CA\n\t.word 0xA48200DC\n\t.word 0x00E31821\n\t.word 0xAC8300D8\n\t.L801918A4:\n\t.word 0x0C064462\n\t.word 0x24040005\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

extern u8 *D_801C3BE4;
extern u8 D_801C4840[];
u8 *func_801918C4(void) {
    u8 *p = D_801C3BE4;
    u8 *t;
    u8 v = *(u8 *)(p + 0x43);
    p[0x43] = v + 1;
    t = D_801C4840;
    t = t + (v & 0xF) * 8;
    return t;
}

extern s16 *D_801C3BDC;
extern void func_800BB024(s32,s32);
s32 func_801918F0(s32 x, s32 y) {
    u8 *p=(u8*)D_801C3BDC; u8 v=p[0xD2];
    if (v<0xC) { p[0xD2]=v+1; func_800BB024(x,y); return 0; }
    return 1;
}

__asm__(".globl func_80191938\nfunc_80191938:\n\t.word 0x27BDFFE8\n\t.word 0x00804821\n\t.word 0x3C08801C\n\t.word 0x3C04801C\n\t.word 0x24844840\n\t.word 0x8D033BE4\n\t.word 0x30AA00FF\n\t.word 0xAFBF0010\n\t.word 0x90670043\n\t.word 0x30A51F00\n\t.word 0x24E20001\n\t.word 0x30E7000F\n\t.word 0x000738C0\n\t.word 0xA0620043\n\t.word 0x8D023BE4\n\t.word 0x00E42021\n\t.word 0x8443001C\n\t.word 0x24020001\n\t.word 0xA4860004\n\t.word 0xA4820006\n\t.word 0x3062003F\n\t.word 0x00021100\n\t.word 0x30637FC0\n\t.word 0x00031983\n\t.word 0x004A1021\n\t.word 0x00055203\n\t.word 0x006A1821\n\t.word 0x01202821\n\t.word 0xA4820000\n\t.word 0x0C02EC09\n\t.word 0xA4830002\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_80191938(s32, s32, s32);                      /* extern */

void func_801919C4(s32 arg0, s32 arg1) {
    func_80191938(arg0, arg1, 0x100);
}

__asm__(".globl func_801919E4\nfunc_801919E4:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C473BDC\n\t.word 0x8C663BD4\n\t.word 0x8CE200A4\n\t.word 0x3C03801C\n\t.word 0x00441021\n\t.word 0x90420000\n\t.word 0x24633670\n\t.word 0x3045007F\n\t.word 0x30420080\n\t.word 0xACC200F8\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C450014\n\t.word 0x3C0300FF\n\t.word 0x00452821\n\t.word 0x00041080\n\t.word 0x00A21021\n\t.word 0x8C480000\n\t.word 0x3463FFFF\n\t.word 0x01031824\n\t.word 0x00651821\n\t.word 0xACC300FC\n\t.word 0x8CE20098\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xACC400F0\n\t.word 0x94820000\n\t.word 0x94830002\n\t.word 0x30420FC0\n\t.word 0x00024182\n\t.word 0x30630100\n\t.word 0x00031C00\n\t.word 0x00031D03\n\t.word 0x3C02801C\n\t.word 0x00031C00\n\t.word 0x8C423BF0\n\t.word 0x00032C03\n\t.word 0x94420092\n\t.word 0x8CC300F8\n\t.word 0x30420060\n\t.word 0x00481025\n\t.word 0x00451025\n\t.word 0x00431025\n\t.word 0x03E00008\n\t.word 0xACC200F4"); /* 0xC4 */

__asm__(".globl func_80191AA8\nfunc_80191AA8:\n\t.word 0x3C02801C\n\t.word 0x8C463BDC\n\t.word 0x00000000\n\t.word 0x8CC200A8\n\t.word 0x3C03801C\n\t.word 0x00441021\n\t.word 0x90470000\n\t.word 0x24633670\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0x00431821\n\t.word 0x00041080\n\t.word 0x00621021\n\t.word 0x8C470000\n\t.word 0x3C02801C\n\t.word 0x8C453BD4\n\t.word 0x00E31821\n\t.word 0xACA300FC\n\t.word 0x8CC2009C\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x03E00008\n\t.word 0xACA400F0"); /* 0x6C */

__asm__(".globl func_80191B14\nfunc_80191B14:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x3C07801C\n\t.word 0x8C4300A4\n\t.word 0x8C420098\n\t.word 0x00641821\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0x3C02801C\n\t.word 0x8C483BD4\n\t.word 0x80660000\n\t.word 0x94850000\n\t.word 0x8CE33BF0\n\t.word 0x94820002\n\t.word 0x30C60080\n\t.word 0x30A50FC0\n\t.word 0x00052982\n\t.word 0x30420100\n\t.word 0x00021400\n\t.word 0x00021503\n\t.word 0x00021400\n\t.word 0x94630092\n\t.word 0x00021403\n\t.word 0xAD0000F8\n\t.word 0x30630060\n\t.word 0x00661825\n\t.word 0x00651825\n\t.word 0x00621825\n\t.word 0x03E00008\n\t.word 0xAD0300FC"); /* 0x78 */

extern s16 * D_801C3BDC;

u32 func_80191B8C(s32 arg0) {
    u8 *p = *(u8 **)(((u8 *)D_801C3BDC) + 0x9C);
    u32 a = *(u16 *)(p + arg0 * 8);
    u32 b = *(u16 *)(p + arg0 * 8 + 2);
    return ((a & 0x3F0) >> 4) | ((b & 0x1FF) << 6);
}

__asm__(".globl func_80191BC4\nfunc_80191BC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x0C064679\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C463BD4\n\t.word 0x00000000\n\t.word 0x8CC500F0\n\t.word 0x00000000\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0x30440038\n\t.word 0x94A20002\n\t.word 0x000421C0\n\t.word 0x304300F8\n\t.word 0x00031B00\n\t.word 0x00832025\n\t.word 0x8CC200F8\n\t.word 0x84A30004\n\t.word 0x30420080\n\t.word 0x10400003\n\t.word 0x00031027\n\t.word 0x00031840\n\t.word 0x00031027\n\t.L80191C24:\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x000218C3\n\t.word 0x84A20006\n\t.word 0x00832025\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0x304200F8\n\t.word 0x00021880\n\t.word 0x00832025\n\t.word 0x3C02E200\n\t.word 0x00821025\n\t.word 0x8FBF0010\n\t.word 0xACC200F8\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

__asm__(".globl func_80191C64\nfunc_80191C64:\n\t.word 0x3C02801C\n\t.word 0x8C433BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C6700F4\n\t.word 0x24020100\n\t.word 0x14E20002\n\t.word 0x00000000\n\t.word 0x00403821\n\t.L80191C88:\n\t.word 0x8C6900F0\n\t.word 0x8C6800F8\n\t.word 0x00806021\n\t.word 0x29820020\n\t.word 0x14400002\n\t.word 0x00A05821\n\t.word 0x240C001F\n\t.L80191CA4:\n\t.word 0x29620020\n\t.word 0x14400002\n\t.word 0x00C05021\n\t.word 0x240B001F\n\t.L80191CB4:\n\t.word 0x29420020\n\t.word 0x14400002\n\t.word 0x000B5940\n\t.word 0x240A001F\n\t.L80191CC4:\n\t.word 0x18E0002A\n\t.word 0x000A5280\n\t.L80191CCC:\n\t.word 0x85230000\n\t.word 0x00000000\n\t.word 0x3062001F\n\t.word 0x004C2021\n\t.word 0x28820020\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806473F\n\t.word 0x2404001F\n\t.L80191CF0:\n\t.word 0x04810003\n\t.word 0x306203E0\n\t.word 0x00002021\n\t.L80191CFC:\n\t.word 0x306203E0\n\t.L80191D00:\n\t.word 0x004B2821\n\t.word 0x28A203E0\n\t.word 0x14400003\n\t.word 0x28A20020\n\t.word 0x08064749\n\t.word 0x240503E0\n\t.L80191D18:\n\t.word 0x10400003\n\t.word 0x30627C00\n\t.word 0x00002821\n\t.L80191D24:\n\t.word 0x30627C00\n\t.L80191D28:\n\t.word 0x004A3021\n\t.word 0x28C27C00\n\t.word 0x14400003\n\t.word 0x28C20400\n\t.word 0x08064753\n\t.word 0x24067C00\n\t.L80191D40:\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x00003021\n\t.L80191D4C:\n\t.word 0x30638000\n\t.word 0x00851025\n\t.word 0x00461025\n\t.word 0x00621825\n\t.word 0xA5030000\n\t.word 0x25290002\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD8\n\t.word 0x25080002\n\t.L80191D70:\n\t.word 0x3C02801C\n\t.word 0x8C433BD4\n\t.word 0x00000000\n\t.word 0x8C6600F4\n\t.word 0x24020100\n\t.word 0x14C20007\n\t.word 0x00000000\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C064671\n\t.word 0x00000000\n\t.word 0x0806476D\n\t.word 0x00000000\n\t.L80191DA4:\n\t.word 0x8C6400F8\n\t.word 0x8C6500FC\n\t.word 0x0C06464E\n\t.word 0x00000000\n\t.L80191DB4:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x160 */

__asm__(".globl func_80191DC4\nfunc_80191DC4:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L80191E04:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806478A\n\t.word 0x240300FF\n\t.L80191E1C:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L80191E28:\n\t.word 0x3C02801C\n\t.L80191E2C:\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80191E54:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806479D\n\t.word 0x240500FF\n\t.L80191E68:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L80191E74:\n\t.word 0x3C02801C\n\t.L80191E78:\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80191EA0:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647B0\n\t.word 0x240400FF\n\t.L80191EB4:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L80191EC0:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C423BD4\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x120 */

__asm__(".globl func_80191EE4\nfunc_80191EE4:\n\t.word 0x3C04801C\n\t.word 0x8C833BD4\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x28420100\n\t.word 0x14400003\n\t.word 0x24020100\n\t.word 0xAC6200F4\n\t.word 0x8C833BD4\n\t.L80191F0C:\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0xAC6000F4\n\t.L80191F24:\n\t.word 0x8C823BD4\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x8C4200F4\n\t.word 0x30C300FF\n\t.word 0x00620018\n\t.word 0x30C2FF00\n\t.word 0x00022A03\n\t.word 0x00061402\n\t.word 0x304400FF\n\t.word 0x3C02FF00\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00C23024\n\t.word 0x246300FF\n\t.L80191F60:\n\t.word 0x00031A03\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647E1\n\t.word 0x240300FF\n\t.L80191F78:\n\t.word 0x1C600003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L80191F84:\n\t.word 0x3C02801C\n\t.L80191F88:\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00A20018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80191FB0:\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080647F4\n\t.word 0x240500FF\n\t.L80191FC4:\n\t.word 0x1CA00003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L80191FD0:\n\t.word 0x3C02801C\n\t.L80191FD4:\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00820018\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022203\n\t.word 0x244200FF\n\t.word 0x00022203\n\t.L80191FFC:\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064807\n\t.word 0x240400FF\n\t.L80192010:\n\t.word 0x1C800002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019201C:\n\t.word 0x00052A00\n\t.word 0x00042400\n\t.word 0x3C02801C\n\t.word 0x00651825\n\t.word 0x00641825\n\t.word 0x8C423BD4\n\t.word 0x00661825\n\t.word 0x03E00008\n\t.word 0xAC4300FC"); /* 0x15C */

__asm__(".globl func_80192040\nfunc_80192040:\n\t.word 0x00803021\n\t.word 0x00052900\n\t.word 0x48854000\n\t.word 0x00C00821\n\t.word 0x00C01021\n\t.word 0x00C01821\n\t.word 0x00C02021\n\t.word 0x302100FF\n\t.word 0x00021202\n\t.word 0x304200FF\n\t.word 0x00031C02\n\t.word 0x306300FF\n\t.word 0x48814800\n\t.word 0x48825000\n\t.word 0x48835800\n\t.word 0x00042602\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x00042600\n\t.word 0x48014800\n\t.word 0x48025000\n\t.word 0x48035800\n\t.word 0x302100FF\n\t.word 0x304200FF\n\t.word 0x00021200\n\t.word 0x306300FF\n\t.word 0x00031C00\n\t.word 0x00203021\n\t.word 0x00C23025\n\t.word 0x00C33025\n\t.word 0x00C43025\n\t.word 0x03E00008\n\t.word 0x00C01021"); /* 0x84 */

__asm__(".globl func_801920C4\nfunc_801920C4:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4600F0\n\t.word 0x00000000\n\t.word 0x28C20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806483E\n\t.word 0x240600FF\n\t.L801920EC:\n\t.word 0x04C10003\n\t.word 0x3C02801C\n\t.word 0x00003021\n\t.L801920F8:\n\t.word 0x3C02801C\n\t.L801920FC:\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4500F4\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806484B\n\t.word 0x240500FF\n\t.L80192120:\n\t.word 0x04A10003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L8019212C:\n\t.word 0x3C02801C\n\t.L80192130:\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08064858\n\t.word 0x240300FF\n\t.L80192154:\n\t.word 0x04610003\n\t.word 0x3C02801C\n\t.word 0x00001821\n\t.L80192160:\n\t.word 0x3C02801C\n\t.L80192164:\n\t.word 0x8C443BD4\n\t.word 0x00051200\n\t.word 0x00C21025\n\t.word 0xAC8300F8\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0xAC8600F0\n\t.word 0xAC8500F4\n\t.word 0x03E00008\n\t.word 0xAC8200FC"); /* 0xC8 */

void func_8019218C(void) {
}

__asm__(".globl func_80192194\nfunc_80192194:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00E58823\n\t.word 0x02310018\n\t.word 0x00001012\n\t.word 0xAFB00010\n\t.word 0x00C48023\n\t.word 0x02100018\n\t.word 0xAFBF0018\n\t.word 0x00001812\n\t.word 0x0C00FD29\n\t.word 0x00432021\n\t.word 0x3C03801C\n\t.word 0x02002021\n\t.word 0x8C633BD4\n\t.word 0x02202821\n\t.word 0x0C0107A1\n\t.word 0xAC6200FC\n\t.word 0x30420FFF\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801921F8\nfunc_801921F8:\n\t.word 0x3C02801C\n\t.word 0x8C483BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x8C820004\n\t.word 0xAD0000C0\n\t.word 0x8C430000\n\t.word 0x28A200F0\n\t.word 0x14400005\n\t.word 0x24640010\n\t.word 0x00651021\n\t.word 0x9045FF14\n\t.word 0x00000000\n\t.word 0x30A5007F\n\t.L80192234:\n\t.word 0x00051040\n\t.word 0x00451021\n\t.word 0x00021100\n\t.word 0x00822821\n\t.word 0x84A30000\n\t.word 0x00000000\n\t.word 0x0460000B\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00821021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00004812\n\t.word 0x00091303\n\t.word 0x080648A0\n\t.word 0xA50200C4\n\t.L8019227C:\n\t.word 0xA50000C4\n\t.L80192280:\n\t.word 0x00E02021\n\t.word 0x3C10801C\n\t.word 0x8E063BD4\n\t.word 0x24A50010\n\t.word 0x0C00FF09\n\t.word 0x24C600D0\n\t.word 0x8E043BD4\n\t.word 0x0C0101A9\n\t.word 0x248400D0\n\t.word 0x8E043BD4\n\t.word 0x0C0101CD\n\t.word 0x248400D0\n\t.word 0x8E063BD4\n\t.word 0x00000000\n\t.word 0x24C400C0\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E023BD4\n\t.word 0x00000000\n\t.word 0x244200D0\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF0 */

__asm__(".globl func_801922E8\nfunc_801922E8:\n\t.word 0x27BDFFD0\n\t.word 0x3C02801C\n\t.word 0xAFB50024\n\t.word 0x8C553BD4\n\t.word 0xAFB40020\n\t.word 0x0080A021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84A20000\n\t.word 0x86830000\n\t.word 0x26B000D0\n\t.word 0x00431023\n\t.word 0x26B30100\n\t.word 0xAE020030\n\t.word 0x84A20002\n\t.word 0x86830002\n\t.word 0x02602021\n\t.word 0x00431023\n\t.word 0xAE020034\n\t.word 0x84A20004\n\t.word 0x86830004\n\t.word 0x02602821\n\t.word 0x00431023\n\t.word 0x0C00FD75\n\t.word 0xAE020038\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x26B100E0\n\t.word 0x8E020030\n\t.word 0x02202021\n\t.word 0xAEC00014\n\t.word 0x00021023\n\t.word 0xAEC20018\n\t.word 0x8E020038\n\t.word 0x02202821\n\t.word 0x0C00FD75\n\t.word 0xAEC20010\n\t.word 0x02602021\n\t.word 0x02202821\n\t.word 0x26B100F0\n\t.word 0x0C010306\n\t.word 0x02203021\n\t.word 0x02202021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96020010\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96020014\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96020018\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96020020\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96020024\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96020028\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96020030\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96020034\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96020038\n\t.word 0x00000000\n\t.word 0xA6420010\n\t.word 0x86820000\n\t.word 0x02402021\n\t.word 0x00021023\n\t.word 0xAEA200D0\n\t.word 0x86820002\n\t.word 0x02002821\n\t.word 0x00021023\n\t.word 0xACA20004\n\t.word 0x86820004\n\t.word 0x24860014\n\t.word 0x00021023\n\t.word 0x0C00FF61\n\t.word 0xACA20008\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x194 */

__asm__(".globl func_8019247C\nfunc_8019247C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB20018\n\t.word 0x00A09021\n\t.word 0x3C02801C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C870000\n\t.word 0x8C880004\n\t.word 0x8C423BD4\n\t.word 0x8C860008\n\t.word 0x0806493B\n\t.word 0x245100D0\n\t.L801924B4:\n\t.word 0x000717C2\n\t.L801924B8:\n\t.word 0x00E21021\n\t.word 0x00021043\n\t.word 0x00623821\n\t.word 0x31030001\n\t.word 0x000817C2\n\t.word 0x01021021\n\t.word 0x00021043\n\t.word 0x00624021\n\t.word 0x30C30001\n\t.word 0x000617C2\n\t.word 0x00C21021\n\t.word 0x00021043\n\t.word 0x00623021\n\t.L801924EC:\n\t.word 0x04E10002\n\t.word 0x00E01021\n\t.word 0x00021023\n\t.L801924F8:\n\t.word 0x28422711\n\t.word 0x1040FFED\n\t.word 0x30E30001\n\t.word 0x05010002\n\t.word 0x01001021\n\t.word 0x00021023\n\t.L80192510:\n\t.word 0x28422711\n\t.word 0x1040FFE8\n\t.word 0x000717C2\n\t.word 0x04C10002\n\t.word 0x00C01021\n\t.word 0x00021023\n\t.L80192528:\n\t.word 0x28422711\n\t.word 0x1040FFE2\n\t.word 0x000717C2\n\t.word 0x26300020\n\t.word 0x02002021\n\t.word 0x02002821\n\t.word 0xAE270020\n\t.word 0xAE280024\n\t.word 0x0C00FD75\n\t.word 0xAE260028\n\t.word 0x0C00FD29\n\t.word 0x00402021\n\t.word 0x02202021\n\t.word 0x8E230028\n\t.word 0x8E220020\n\t.word 0x02202821\n\t.word 0xAE200004\n\t.word 0x00021023\n\t.word 0xAE230000\n\t.word 0x0C00FD75\n\t.word 0xAE220008\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x26300010\n\t.word 0x0C010306\n\t.word 0x02003021\n\t.word 0x02002021\n\t.word 0x0C00FD75\n\t.word 0x00802821\n\t.word 0x96220000\n\t.word 0x00000000\n\t.word 0xA6420000\n\t.word 0x96220004\n\t.word 0x00000000\n\t.word 0xA6420002\n\t.word 0x96220008\n\t.word 0x00000000\n\t.word 0xA6420004\n\t.word 0x96220010\n\t.word 0x00000000\n\t.word 0xA6420006\n\t.word 0x96220014\n\t.word 0x00000000\n\t.word 0xA6420008\n\t.word 0x96220018\n\t.word 0x00000000\n\t.word 0xA642000A\n\t.word 0x96220020\n\t.word 0x00000000\n\t.word 0xA642000C\n\t.word 0x96220024\n\t.word 0x00000000\n\t.word 0xA642000E\n\t.word 0x96230028\n\t.word 0x02601021\n\t.word 0xA6430010\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1AC */

__asm__(".globl func_80192628\nfunc_80192628:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0x00A02021\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFBF001C\n\t.word 0x84820000\n\t.word 0x86030000\n\t.word 0x8E263BD4\n\t.word 0x00431023\n\t.word 0xACC200F0\n\t.word 0x84820002\n\t.word 0x86030002\n\t.word 0x02402821\n\t.word 0x00431023\n\t.word 0xACC200F4\n\t.word 0x84820004\n\t.word 0x86030004\n\t.word 0x24C400F0\n\t.word 0x00431023\n\t.word 0x0C06491F\n\t.word 0xACC200F8\n\t.word 0x02402021\n\t.word 0x86030000\n\t.word 0x8E263BD4\n\t.word 0x00031823\n\t.word 0xACC300F0\n\t.word 0x86030002\n\t.word 0x24C500F0\n\t.word 0x00031823\n\t.word 0xACC300F4\n\t.word 0x86030004\n\t.word 0x00408021\n\t.word 0x00031823\n\t.word 0xACC300F8\n\t.word 0x0C00FF61\n\t.word 0x24860014\n\t.word 0x02001021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_801926E8\nfunc_801926E8:\n\t.word 0x27BDFFD8\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x00A08821\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0x86220000\n\t.word 0x86030000\n\t.word 0x8E443BD4\n\t.word 0x00431023\n\t.word 0xAC8200F0\n\t.word 0x86220002\n\t.word 0x86030002\n\t.word 0x00000000\n\t.word 0x00431023\n\t.word 0xAC8200F4\n\t.word 0x86220004\n\t.word 0x86030004\n\t.word 0x00C09821\n\t.word 0x00431023\n\t.word 0xAC8200F8\n\t.word 0x86040000\n\t.word 0x86050004\n\t.word 0x86260000\n\t.word 0x86270004\n\t.word 0x0C064865\n\t.word 0x00000000\n\t.word 0x24420400\n\t.word 0x30430FFF\n\t.word 0x28620800\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x8E433BD4\n\t.word 0x00000000\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC6200F4\n\t.L80192790:\n\t.word 0x8E423BD4\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x00000000\n\t.word 0x00031827\n\t.word 0x24630001\n\t.word 0xAC4300F8\n\t.word 0x86040002\n\t.word 0x86050004\n\t.word 0x86260002\n\t.word 0x86270004\n\t.word 0x0C064865\n\t.word 0x00008021\n\t.word 0x00401821\n\t.word 0x28620401\n\t.word 0x14400005\n\t.word 0x3C02801C\n\t.word 0x28620C00\n\t.word 0x10400002\n\t.word 0x3C02801C\n\t.word 0x2410FFFF\n\t.L801927E4:\n\t.word 0x8C443BD4\n\t.word 0x02602821\n\t.word 0x0C06491F\n\t.word 0x248400F0\n\t.word 0x02001021\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x130 */

__asm__(".globl func_80192818\nfunc_80192818:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x92044ABE\n\t.word 0x24424AC0\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC09\n\t.word 0xA4820006\n\t.word 0x92024ABE\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2024ABE\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80192894\nfunc_80192894:\n\t.word 0x27BDFFE8\n\t.word 0x00803021\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x92044ABE\n\t.word 0x24424AC0\n\t.word 0xAFBF0014\n\t.word 0x94C30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94C20002\n\t.word 0x00000000\n\t.word 0xA4820002\n\t.word 0x94C20004\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x94C20006\n\t.word 0x0C02EC37\n\t.word 0xA4820006\n\t.word 0x92024ABE\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2024ABE\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80192910\nfunc_80192910:\n\t.word 0x27BDFFE8\n\t.word 0x00803821\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x24424AC0\n\t.word 0x92044ABE\n\t.word 0x00052C00\n\t.word 0xAFBF0014\n\t.word 0x94E30000\n\t.word 0x3084000F\n\t.word 0x000420C0\n\t.word 0x00822021\n\t.word 0xA4830000\n\t.word 0x94E20002\n\t.word 0x00063400\n\t.word 0xA4820002\n\t.word 0x94E20004\n\t.word 0x00052C03\n\t.word 0xA4820004\n\t.word 0x94E20006\n\t.word 0x00063403\n\t.word 0x0C02EC50\n\t.word 0xA4820006\n\t.word 0x92024ABE\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA2024ABE\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

void func_80192994(void) {
}

__asm__(".globl func_8019299C\nfunc_8019299C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E023BF0\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_80192A48\nfunc_80192A48:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E063BF0\n\t.word 0x00000000\n\t.word 0x24C30094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C04801C\n\t.word 0x84C3008C\n\t.word 0x8C853BD4\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_80192BB4\nfunc_80192BB4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E033BF0\n\t.word 0x00000000\n\t.word 0x24630094\n\t.word 0xC8600000\n\t.word 0xC8610004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C03801C\n\t.word 0x8C653BD4\n\t.word 0x00000000\n\t.word 0x8CA300F0\n\t.word 0x8CA400F4\n\t.word 0x8CA600F8\n\t.word 0xACA300D4\n\t.word 0xACA400D8\n\t.word 0xACA600DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300D0\n\t.word 0x8C430004\n\t.word 0x24A400D0\n\t.word 0xAC830004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAC830008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAC83000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAC830010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAC830014\n\t.word 0x8C430018\n\t.word 0x00000000\n\t.word 0xAC830018\n\t.word 0x8C42001C\n\t.word 0x24A500F0\n\t.word 0x0C010159\n\t.word 0xAC82001C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x134 */

__asm__(".globl func_80192CE8\nfunc_80192CE8:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0xAFBF0014\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C07801C\n\t.word 0x24E73D00\n\t.word 0xC8E00000\n\t.word 0xC8E10004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E063BF0\n\t.word 0x3C04801C\n\t.word 0x84C3008C\n\t.word 0x8C853BD4\n\t.word 0x00031900\n\t.word 0xACA300D4\n\t.word 0x84C3008E\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300D8\n\t.word 0x84C30090\n\t.word 0x00000000\n\t.word 0x00031900\n\t.word 0xACA300DC\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xACA300E0\n\t.word 0x8C430004\n\t.word 0x24B000E0\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C430010\n\t.word 0x00000000\n\t.word 0xAE030010\n\t.word 0x8C430014\n\t.word 0x00000000\n\t.word 0xAE030014\n\t.word 0x8C430018\n\t.word 0x02002021\n\t.word 0xAE030018\n\t.word 0x8C42001C\n\t.word 0x24A500D4\n\t.word 0x0C010159\n\t.word 0xAE02001C\n\t.word 0x8E0C0000\n\t.word 0x8E0D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8E0C0008\n\t.word 0x8E0D000C\n\t.word 0x8E0E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x16C */

__asm__(".globl func_80192E54\nfunc_80192E54:\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00A09021\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x3C11801C\n\t.word 0x8E263BD4\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600D4\n\t.word 0x8E233BD4\n\t.word 0x8E020000\n\t.word 0x00000000\n\t.word 0xAC6200E0\n\t.word 0x8E020004\n\t.word 0x246400E0\n\t.word 0xAC820004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x8E020010\n\t.word 0x246500D4\n\t.word 0xAC820010\n\t.word 0xAC7200DC\n\t.word 0xAC7200D8\n\t.word 0x0C010159\n\t.word 0xAC7200D4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

__asm__(".globl func_80192F20\nfunc_80192F20:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0x00A02021\n\t.word 0x00E02821\n\t.word 0xAFB20018\n\t.word 0x00C09021\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0x0C064510\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x3C11801C\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E263BD4\n\t.word 0x02602021\n\t.word 0x24C500F4\n\t.word 0x0C01039D\n\t.word 0x24C600C0\n\t.word 0x8E253BD4\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x24A500E0\n\t.word 0x8E223BD4\n\t.word 0x00000000\n\t.word 0x244400E0\n\t.word 0x244500C0\n\t.word 0xAC5200C8\n\t.word 0xAC5200C4\n\t.word 0x0C010159\n\t.word 0xAC5200C0\n\t.word 0x8E243BD4\n\t.word 0x0C0101A9\n\t.word 0x248400E0\n\t.word 0x8E243BD4\n\t.word 0x0C0101CD\n\t.word 0x248400E0\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_80192FF4\nfunc_80192FF4:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C064477\n\t.word 0xAFB00010\n\t.word 0x3C03801C\n\t.word 0x8C633BF0\n\t.word 0x00000000\n\t.word 0x9464009C\n\t.word 0x0C0644ED\n\t.word 0x00408021\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x26100094\n\t.word 0xCA000000\n\t.word 0xCA010004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_801930A0\nfunc_801930A0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8E063BF0\n\t.word 0x8C443BD4\n\t.word 0x8C633BDC\n\t.word 0xAFBF0014\n\t.word 0x8CC500D8\n\t.word 0x3C07801C\n\t.word 0xACE53BF8\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC82006C\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC820064\n\t.word 0x94C4009C\n\t.word 0x24A50004\n\t.word 0x0C0644ED\n\t.word 0xACE53BF8\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E023BF0\n\t.word 0x00000000\n\t.word 0x24420094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_80193184\nfunc_80193184:\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8C4C0000\n\t.word 0x8C4D0004\n\t.word 0x48CC0000\n\t.word 0x48CD0800\n\t.word 0x8C4C0008\n\t.word 0x8C4D000C\n\t.word 0x8C4E0010\n\t.word 0x48CC1000\n\t.word 0x48CD1800\n\t.word 0x48CE2000\n\t.word 0x8C4C0014\n\t.word 0x8C4D0018\n\t.word 0x48CC2800\n\t.word 0x8C4E001C\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x48800000\n\t.word 0x48800800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_8019321C\nfunc_8019321C:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0xA0400044\n\t.L80193230:\n\t.word 0x3C06801C\n\t.word 0x8CC43BD8\n\t.word 0x3C02801C\n\t.word 0x90830044\n\t.word 0x24423C00\n\t.word 0x00621821\n\t.word 0x90680000\n\t.word 0x240200FF\n\t.word 0x1102006B\n\t.word 0x00000000\n\t.word 0x80820045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x31020080\n\t.word 0x1040005E\n\t.word 0x3C02801C\n\t.L80193270:\n\t.word 0x3102007F\n\t.word 0x3C05801C\n\t.word 0xA0820042\n\t.word 0x3C02801C\n\t.word 0x8CC33BD8\n\t.word 0x8C443BDC\n\t.word 0x90620042\n\t.word 0x8C830090\n\t.word 0x00021200\n\t.word 0x00432021\n\t.word 0xACA43BF0\n\t.word 0x9088001A\n\t.word 0x00000000\n\t.word 0x31020001\n\t.word 0x10400011\n\t.word 0x31020008\n\t.word 0x84820080\n\t.word 0x8C830068\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820082\n\t.word 0xAC830068\n\t.word 0x8C83006C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820084\n\t.word 0xAC83006C\n\t.word 0x8C830070\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC830070\n\t.word 0x31020008\n\t.L801932F0:\n\t.word 0x10400012\n\t.word 0x00000000\n\t.word 0x8CA43BF0\n\t.word 0x00000000\n\t.word 0x84820086\n\t.word 0x8C830074\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x84820088\n\t.word 0xAC830074\n\t.word 0x8C830078\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0x8482008A\n\t.word 0xAC830078\n\t.word 0x8C83007C\n\t.word 0x00021300\n\t.word 0x00621821\n\t.word 0xAC83007C\n\t.L8019333C:\n\t.word 0x8CA23BF0\n\t.word 0x00000000\n\t.word 0x8C430050\n\t.word 0x8C440068\n\t.word 0x90480018\n\t.word 0x8C45006C\n\t.word 0x8C460070\n\t.word 0x00641821\n\t.word 0xAC430050\n\t.word 0x8C430054\n\t.word 0x8C440058\n\t.word 0x00651821\n\t.word 0xAC430054\n\t.word 0x8C43005C\n\t.word 0x8C450074\n\t.word 0x00862021\n\t.word 0xAC440058\n\t.word 0x8C440060\n\t.word 0x8C460078\n\t.word 0x8447005A\n\t.word 0x00651821\n\t.word 0xAC43005C\n\t.word 0x8C430064\n\t.word 0x00862021\n\t.word 0xAC440060\n\t.word 0x8C44007C\n\t.word 0x84450052\n\t.word 0x84460056\n\t.word 0xA4470090\n\t.word 0x00641821\n\t.word 0xAC430064\n\t.word 0x3C03801A\n\t.word 0x246317D8\n\t.word 0xA445008C\n\t.word 0xA446008E\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.L801933E4:\n\t.word 0x8C433BD8\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064C8C\n\t.word 0xA0620044\n\t.L80193400:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_80193410(void) {
    s16 *p = *(s16 **)0x801C3BF0;
    s32 a = p[0x29];
    s32 b = p[0x2b];
    s32 c = p[0x2d];

    p[0x46] = a;
    p[0x47] = b;
    p[0x48] = c;
}

void func_80193438(void) {
    s16 *p = *(s16 **)0x801C3BF0;
    s32 a = p[0x2f];
    s32 b = p[0x31];
    s32 c = p[0x33];

    p[0x4a] = a;
    p[0x4b] = b;
    p[0x4c] = c;
}

__asm__(".globl func_80193460\nfunc_80193460:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E043BF0\n\t.word 0x94430094\n\t.word 0x00000000\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0xA4830096\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801934C4\nfunc_801934C4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0xAFBF0014\n\t.word 0x8C4200A0\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E043BF0\n\t.word 0x94430094\n\t.word 0x8485005E\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0x84850062\n\t.word 0xA4830094\n\t.word 0x94430096\n\t.word 0x00000000\n\t.word 0x00651821\n\t.word 0xA4830096\n\t.word 0x84830066\n\t.word 0x94420098\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820098\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".globl func_80193540\nfunc_80193540:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0xAFBF0014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00404821\n\t.word 0x252800B0\n\t.word 0x3C03801C\n\t.word 0x8E023BF0\n\t.word 0x8C633BD4\n\t.word 0x8C44005C\n\t.word 0x00003821\n\t.word 0xAC640020\n\t.word 0x8C440060\n\t.word 0x244500B0\n\t.word 0xAC640024\n\t.word 0x8C420064\n\t.word 0x24660030\n\t.word 0xAC620028\n\t.L80193598:\n\t.word 0x8CA20000\n\t.word 0x24E70001\n\t.word 0xACC20000\n\t.word 0x8D020000\n\t.word 0x25080004\n\t.word 0x24C60004\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFF7\n\t.word 0x24A50004\n\t.word 0x3C10801C\n\t.word 0x8E043BF0\n\t.word 0x8D23005C\n\t.word 0x8C82005C\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8C820060\n\t.word 0x8D230060\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xAC820060\n\t.word 0x8C820064\n\t.word 0x8D230064\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x3C03801A\n\t.word 0xAC820064\n\t.word 0x91220018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x8E033BF0\n\t.word 0x8C440020\n\t.word 0x00003821\n\t.word 0xAC64005C\n\t.word 0x8C440024\n\t.word 0x246500B0\n\t.word 0xAC640060\n\t.word 0x8C440028\n\t.word 0x24460030\n\t.word 0xAC640064\n\t.L80193658:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xACA20000\n\t.word 0x28E20006\n\t.word 0x1440FFFA\n\t.word 0x24A50004\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x148 */

__asm__(".globl func_80193688\nfunc_80193688:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x844400B0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E033BF0\n\t.word 0x00000000\n\t.word 0x84720066\n\t.word 0x00408821\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E053BF0\n\t.word 0x00000000\n\t.word 0x8CA3005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x02402021\n\t.word 0x96220098\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x0C00FB59\n\t.word 0xA4A20098\n\t.word 0x8E043BF0\n\t.word 0x00000000\n\t.word 0x8C83005C\n\t.word 0x00023103\n\t.word 0x00031A03\n\t.word 0x00C30018\n\t.word 0x96220094\n\t.word 0x00003012\n\t.word 0x00061C03\n\t.word 0x00431021\n\t.word 0x84830062\n\t.word 0xA4820094\n\t.word 0x96220096\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820096\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

void func_80193758(void) {
}

void func_80193760(void) {
}

__asm__(".globl func_80193768\nfunc_80193768:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E223BF0\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C5000A0\n\t.word 0x00000000\n\t.word 0x86040000\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x86040002\n\t.word 0x0C064477\n\t.word 0x00408021\n\t.word 0x00403021\n\t.word 0x84C40094\n\t.word 0x8E253BF0\n\t.word 0x86020094\n\t.word 0x84A30052\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020094\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L801937D0:\n\t.word 0x00042203\n\t.word 0x84A3005E\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20094\n\t.word 0x84C40096\n\t.word 0x86020096\n\t.word 0x84A30056\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020096\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L8019380C:\n\t.word 0x00042203\n\t.word 0x84A30062\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20096\n\t.word 0x84C40098\n\t.word 0x86020098\n\t.word 0x84A3005A\n\t.word 0x00822023\n\t.word 0x00830018\n\t.word 0x96020098\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x248400FF\n\t.L80193848:\n\t.word 0x00042203\n\t.word 0x84A30066\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0xA4A20098\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x10C */

void func_80193874(void) {
}

__asm__(".globl func_8019387C\nfunc_8019387C:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C443BF0\n\t.word 0x8C633BE4\n\t.word 0x9082001B\n\t.word 0x8485005E\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x8C8300A0\n\t.word 0x8C420064\n\t.word 0x84660000\n\t.word 0x8C430000\n\t.word 0x30C21000\n\t.word 0x84670002\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x84620008\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L801938DC:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064E3C\n\t.word 0xA4820094\n\t.L801938EC:\n\t.word 0xA4850094\n\t.L801938F0:\n\t.word 0x84850062\n\t.word 0x30C20800\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000A\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019391C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064E4C\n\t.word 0xA4820096\n\t.L8019392C:\n\t.word 0xA4850096\n\t.L80193930:\n\t.word 0x84850066\n\t.word 0x30C20400\n\t.word 0x1040000C\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00000000\n\t.word 0x244200FF\n\t.L8019395C:\n\t.word 0x00021203\n\t.word 0x00A21021\n\t.word 0x08064E5C\n\t.word 0xA4820098\n\t.L8019396C:\n\t.word 0xA4850098\n\t.L80193970:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

void func_80193978(void) {
    s16 *p = *(s16 **)0x801C3BF0;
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

void func_801939B8(void) {
}

void func_801939C0(void) {
}

void func_801939C8(void) {
}

void func_801939D0(void) {
}

void func_801939D8(void) {
}

void func_801939E0(void) {
}

void func_801939E8(void) {
}

void func_801939F0(void) {
}

void func_801939F8(void) {
}

void func_80193A00(void) {
}

void func_80193A08(void) {
}

void func_80193A10(void) {
}

void func_80193A18(void) {
}


extern u8 *func_801916FC(s32 arg);


void *func_80193A20(s16 arg0) {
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

__asm__(".globl func_80193AF8\nfunc_80193AF8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x00808821\n\t.word 0x24040080\n\t.word 0xAFBF0018\n\t.word 0x0C064581\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064F2E\n\t.word 0xAE11000C\n\t.word 0x3C0200D0\n\t.word 0x34420140\n\t.word 0x26040040\n\t.word 0xAE000054\n\t.word 0xAE020058\n\t.word 0x8E220028\n\t.word 0x2403FFFF\n\t.word 0xAE020078\n\t.word 0xAC82001C\n\t.word 0x8E25007C\n\t.word 0x02001021\n\t.word 0xAC830010\n\t.word 0x24430020\n\t.word 0xA4800024\n\t.word 0xAC800028\n\t.word 0xAC850020\n\t.word 0xA4400000\n\t.word 0xA4400002\n\t.word 0xA0600001\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

__asm__(".globl func_80193B88\nfunc_80193B88:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x26110010\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400019\n\t.word 0x26120020\n\t.word 0x96030002\n\t.word 0x00000000\n\t.word 0x30620001\n\t.word 0x14400014\n\t.word 0x00000000\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x10400012\n\t.word 0x30620002\n\t.word 0x1440000E\n\t.word 0x02202021\n\t.word 0x0C02F28F\n\t.word 0x02402821\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x02202021\n\t.word 0x92060009\n\t.word 0x0C02F3DB\n\t.word 0x02402821\n\t.L80193C08:\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x08064F09\n\t.word 0xA6020000\n\t.L80193C1C:\n\t.word 0x0C02F108\n\t.word 0x02202021\n\t.L80193C24:\n\t.word 0x3C02801C\n\t.word 0x8C453BD4\n\t.word 0x02202021\n\t.word 0x0C02F46D\n\t.word 0x24A500E0\n\t.word 0x96020000\n\t.word 0x00000000\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA6020000\n\t.L80193C50:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_80193C6C(u8 *a0) {
    extern void func_80192A48(u8 *), func_80193B88(u8 *);
    func_80192A48(a0);
    *(u16 *)(a0 + 2) &= 0xFFFD;
    func_80193B88(a0);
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

void func_80193CB8(Fam4Ctx *arg0) {
    Fam4Vec *p = arg0->b;

    *(Fam4V3 *)((u8 *)arg0 + 0x10) = *(Fam4V3 *)((u8 *)p + 0x60);
    p = *(Fam4Vec **)((u8 *)p + 0x64);
    *(Fam4V4 *)((u8 *)arg0 + 0x30) = *(Fam4V4 *)p;
}

__asm__(".globl func_80193D08\nfunc_80193D08:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064E88\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C633BF0\n\t.word 0x24040003\n\t.word 0x0C064462\n\t.word 0xAC6200BC\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE023BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_80193D60\nfunc_80193D60:\n\t.word 0x3C08801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C423BD8\n\t.word 0x8D063BF4\n\t.word 0x9442004A\n\t.word 0x84C70002\n\t.word 0x00022302\n\t.word 0x8C623BF0\n\t.word 0x24030001\n\t.word 0x8C4500BC\n\t.word 0x1083000D\n\t.word 0x24C20002\n\t.word 0x28820002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10800012\n\t.word 0x00073827\n\t.word 0x08064F80\n\t.word 0x00000000\n\t.L80193DB0:\n\t.word 0x24020008\n\t.word 0x10820009\n\t.word 0x24C30004\n\t.word 0x08064F80\n\t.word 0x00000000\n\t.L80193DC4:\n\t.word 0xACA2007C\n\t.word 0x94A20002\n\t.word 0x24C30006\n\t.word 0xAD033BF4\n\t.word 0x08064F7F\n\t.word 0x34420004\n\t.L80193DDC:\n\t.word 0x94A20002\n\t.word 0xAD033BF4\n\t.word 0x08064F7F\n\t.word 0x00471025\n\t.L80193DEC:\n\t.word 0x94A20002\n\t.word 0x24C30004\n\t.word 0xAD033BF4\n\t.word 0x00471024\n\t.L80193DFC:\n\t.word 0xA4A20002\n\t.L80193E00:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern u8 * D_801C3BF0;
extern s32 D_801C3BF4;
void func_80193E08(void) {
    func_80193C6C(*(s32 *)((u8 *)D_801C3BF0 + 0xBC));
    D_801C3BF4 += 0x2;
}

void func_80193E44(void) {
}

__asm__(".globl func_80193E4C\nfunc_80193E4C:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB1001C\n\t.word 0x0C064A92\n\t.word 0xAFB00018\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0x00000000\n\t.word 0x8C4400BC\n\t.word 0x0C064EE2\n\t.word 0x3C11801C\n\t.word 0x3C03801C\n\t.word 0x8E023BF0\n\t.word 0x8E273BDC\n\t.word 0x8C633BD8\n\t.word 0x8C4400BC\n\t.word 0x8CE20074\n\t.word 0x24850040\n\t.word 0x24840030\n\t.word 0xACA20004\n\t.word 0x8C66004C\n\t.word 0x8CE2007C\n\t.word 0x24070004\n\t.word 0x0C02EC6D\n\t.word 0xAFA20010\n\t.word 0x8E233BDC\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_80193ED4(void) {
}

extern s32 D_801C3BF4;

void func_80193EDC(void) {
    D_801C3BF4 += 8;
}

void func_80193EF4(void) {
}

void func_80193EFC(void) {
}

void func_80193F04(void) {
}

void func_80193F0C(void) {
}

void func_80193F14(void) {
}

__asm__(".globl func_80193F1C\nfunc_80193F1C:\n\t.word 0x27BDFFA8\n\t.word 0x00063040\n\t.word 0x00C53021\n\t.word 0xAFBF0054\n\t.word 0xAFBE0050\n\t.word 0xAFB7004C\n\t.word 0xAFB60048\n\t.word 0xAFB50044\n\t.word 0xAFB40040\n\t.word 0xAFB3003C\n\t.word 0xAFB20038\n\t.word 0xAFB10034\n\t.word 0xAFB00030\n\t.word 0x8C8A0040\n\t.word 0x24840040\n\t.word 0x84D40010\n\t.word 0x3C02801C\n\t.word 0xAFA40018\n\t.word 0x948B0008\n\t.word 0x8C423BDC\n\t.word 0xAFAB0010\n\t.word 0x8C47007C\n\t.word 0x8C430074\n\t.word 0x00141040\n\t.word 0x00621821\n\t.word 0xAFA30014\n\t.word 0x8C880004\n\t.word 0x1960006E\n\t.word 0x00000000\n\t.word 0x255E0006\n\t.word 0x24F10024\n\t.L80193F98:\n\t.word 0x95420000\n\t.word 0x97C3FFFC\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x30630FFF\n\t.word 0x97C2FFFE\n\t.word 0x000398C0\n\t.word 0x30420FFF\n\t.word 0x000290C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FAA002C\n\t.word 0x0440004B\n\t.word 0x25030004\n\t.word 0x02802021\n\t.word 0x00741021\n\t.word 0xAE37FFE4\n\t.word 0xAE36FFF0\n\t.word 0xAE35FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x00721821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L8019403C:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L80194050:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401821\n\t.word 0x26430007\n\t.L80194064:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x00039080\n\t.word 0xAE22FFEC\n\t.word 0x01721021\n\t.word 0x8C430000\n\t.word 0x24020034\n\t.word 0xA222FFE3\n\t.word 0xAE23FFF8\n\t.word 0x34020009\n\t.word 0xA0E20003\n\t.word 0x3C035555\n\t.word 0x97C20008\n\t.word 0x34635556\n\t.word 0xA622FFF6\n\t.word 0x97C20004\n\t.word 0x02030018\n\t.word 0xA622FFEA\n\t.word 0x97C20002\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x97C20006\n\t.word 0x00E02821\n\t.word 0xA622FFF4\n\t.word 0x97C20000\n\t.word 0x24E70028\n\t.word 0xA6220000\n\t.word 0x26310028\n\t.word 0x001017C3\n\t.word 0x00005810\n\t.word 0x01628023\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00101903\n\t.word 0x8C44004C\n\t.word 0x00038080\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFAA002C\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FAA002C\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L8019412C:\n\t.word 0x27DE0010\n\t.word 0x8FAB0010\n\t.word 0x254A0010\n\t.word 0x256BFFFF\n\t.word 0x1D60FF96\n\t.word 0xAFAB0010\n\t.L80194144:\n\t.word 0x8FAB0018\n\t.word 0x00000000\n\t.word 0x956B000A\n\t.word 0x00E04821\n\t.word 0xAFAA001C\n\t.word 0x19600087\n\t.word 0xAFAB0010\n\t.word 0x25470012\n\t.word 0x25310030\n\t.L80194168:\n\t.word 0x8FAB001C\n\t.word 0x94E3FFF0\n\t.word 0x94E4FFF2\n\t.word 0x30630FFF\n\t.word 0x000398C0\n\t.word 0x95620000\n\t.word 0x30840FFF\n\t.word 0x30420FFF\n\t.word 0x0002A0C0\n\t.word 0x94E2FFF4\n\t.word 0x000490C0\n\t.word 0x30420FFF\n\t.word 0x0002F0C0\n\t.word 0x01141021\n\t.word 0x8C570000\n\t.word 0x01131021\n\t.word 0x8C560000\n\t.word 0x01121021\n\t.word 0x8C550000\n\t.word 0x011E1021\n\t.word 0x8C500000\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x02E02021\n\t.word 0x02C02821\n\t.word 0x0C0103A9\n\t.word 0x02A03021\n\t.word 0x8FA70020\n\t.word 0x8FA80024\n\t.word 0x8FA90028\n\t.word 0x0440005B\n\t.word 0x25030004\n\t.word 0x00741021\n\t.word 0xAE37FFD8\n\t.word 0xAE36FFE4\n\t.word 0xAE35FFF0\n\t.word 0xAE30FFFC\n\t.word 0x94500000\n\t.word 0x00731021\n\t.word 0x94420000\n\t.word 0x02802021\n\t.word 0x02028021\n\t.word 0x00721021\n\t.word 0x007E1821\n\t.word 0x94420000\n\t.word 0x94630000\n\t.word 0x02028021\n\t.word 0x06810002\n\t.word 0x02038021\n\t.word 0x26840007\n\t.L80194234:\n\t.word 0x000410C3\n\t.word 0x0002A080\n\t.word 0x06610002\n\t.word 0x02601021\n\t.word 0x26620007\n\t.L80194248:\n\t.word 0x000210C3\n\t.word 0x00029880\n\t.word 0x06410002\n\t.word 0x02401021\n\t.word 0x26420007\n\t.L8019425C:\n\t.word 0x000210C3\n\t.word 0x00029080\n\t.word 0x07C10002\n\t.word 0x03C01821\n\t.word 0x27C30007\n\t.L80194270:\n\t.word 0x8FAB0014\n\t.word 0x00000000\n\t.word 0x01741021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0xAE22FFD4\n\t.word 0x01731021\n\t.word 0x8C420000\n\t.word 0x000318C3\n\t.word 0xAE22FFE0\n\t.word 0x01721021\n\t.word 0x8C420000\n\t.word 0x0003F080\n\t.word 0xAE22FFEC\n\t.word 0x017E1021\n\t.word 0x8C430000\n\t.word 0x2402003C\n\t.word 0xA222FFD7\n\t.word 0xAE23FFF8\n\t.word 0x3402000C\n\t.word 0xA1220003\n\t.word 0x94E2FFFC\n\t.word 0x00000000\n\t.word 0xA622FFEA\n\t.word 0x94E2FFF8\n\t.word 0x00000000\n\t.word 0xA622FFDE\n\t.word 0x94E2FFF6\n\t.word 0x00000000\n\t.word 0xA622FFDC\n\t.word 0x94E2FFFA\n\t.word 0x00000000\n\t.word 0xA622FFE8\n\t.word 0x94E2FFFE\n\t.word 0x00000000\n\t.word 0xA622FFF4\n\t.word 0x94E20000\n\t.word 0x02001821\n\t.word 0x06010002\n\t.word 0xA6220000\n\t.word 0x26030003\n\t.L80194314:\n\t.word 0x00031183\n\t.word 0x00028080\n\t.word 0x01202821\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x26310034\n\t.word 0x8C44004C\n\t.word 0x25290034\n\t.word 0xAFA70020\n\t.word 0xAFA80024\n\t.word 0xAFA90028\n\t.word 0x0C013561\n\t.word 0x02042021\n\t.word 0x8FA90028\n\t.word 0x8FA80024\n\t.word 0x8FA70020\n\t.L80194354:\n\t.word 0x8FAB001C\n\t.word 0x00000000\n\t.word 0x256B0014\n\t.word 0xAFAB001C\n\t.word 0x8FAB0010\n\t.word 0x24E70014\n\t.word 0x256BFFFF\n\t.word 0x1D60FF7D\n\t.word 0xAFAB0010\n\t.L80194378:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0xAC49007C\n\t.word 0x8FBF0054\n\t.word 0x8FBE0050\n\t.word 0x8FB7004C\n\t.word 0x8FB60048\n\t.word 0x8FB50044\n\t.word 0x8FB40040\n\t.word 0x8FB3003C\n\t.word 0x8FB20038\n\t.word 0x8FB10034\n\t.word 0x8FB00030\n\t.word 0x27BD0058\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4A0 */

void func_801943BC(void) {
}

void func_801943C4(void) {
}

void func_801943CC(void) {
}

void func_801943D4(void) {
}

void func_801943DC(void) {
}

void func_801943E4(void) {
}

__asm__(".globl func_801943EC\nfunc_801943EC:\n\t.word 0x28820FFF\n\t.word 0x10400015\n\t.word 0x00A04021\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x8C43004C\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.L80194448:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_80194450(void) {
}

void func_80194458(void) {
}

void func_80194460(void) {
}

void func_80194468(void) {
}

void func_80194470(void) {
}

void func_80194478(void) {
}

void func_80194480(void) {
}

void func_80194488(void) {
}

void func_80194490(void) {
}

void func_80194498(void) {
}

void func_801944A0(void) {
}

void func_801944A8(void) {
}

void func_801944B0(void) {
}

void func_801944B8(void) {
}

void func_801944C0(void) {
}

void func_801944C8(void) {
}

__asm__(".globl func_801944D0\nfunc_801944D0:\n\t.word 0x27BDFFC8\n\t.word 0xAFB7002C\n\t.word 0x3C17801C\n\t.word 0x8EE53BF0\n\t.word 0xAFBF0030\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x144000A1\n\t.word 0x0040A821\n\t.word 0x8CB300B8\n\t.word 0x00000000\n\t.word 0x96710008\n\t.word 0x00000000\n\t.word 0x001120C0\n\t.word 0x00912021\n\t.word 0x000420C0\n\t.word 0x0C064581\n\t.word 0x24840020\n\t.word 0x0040A821\n\t.word 0x8EE33BF0\n\t.word 0x24020001\n\t.word 0xAC7500BC\n\t.word 0xA6B10002\n\t.word 0xA6A20000\n\t.word 0xA6A20004\n\t.word 0x9662000E\n\t.word 0x00000000\n\t.word 0xA6A20008\n\t.word 0x9662000A\n\t.word 0x00000000\n\t.word 0xA6A2000A\n\t.word 0x9662000C\n\t.word 0xA6A0000E\n\t.word 0xA6A2000C\n\t.word 0x96620010\n\t.word 0x00000000\n\t.word 0xA6A20010\n\t.word 0x96620000\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x0C064477\n\t.word 0xA6A20006\n\t.word 0x3C11801C\n\t.word 0x8E233BD4\n\t.word 0x8EE73BF0\n\t.word 0x0040B021\n\t.word 0xAC760098\n\t.word 0x84E80094\n\t.word 0x84F20096\n\t.word 0x84F00098\n\t.word 0x26B40020\n\t.word 0xA6A80020\n\t.word 0xA6920002\n\t.word 0xA6900004\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400011\n\t.word 0x02002821\n\t.word 0x01002021\n\t.word 0x84E60076\n\t.word 0x84E7007E\n\t.word 0x00863021\n\t.word 0x0C064865\n\t.word 0x02073821\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x8EE33BF0\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x8466007A\n\t.word 0x8467007E\n\t.word 0x08065194\n\t.word 0x02402021\n\t.L80194618:\n\t.word 0x01002021\n\t.word 0x86660002\n\t.word 0x86670006\n\t.word 0x00863021\n\t.word 0x0C064865\n\t.word 0x02073821\n\t.word 0x02402021\n\t.word 0x02002821\n\t.word 0x26B00068\n\t.word 0x30420FFF\n\t.word 0xA6020006\n\t.word 0xA6820006\n\t.word 0x86660004\n\t.word 0x86670006\n\t.L80194650:\n\t.word 0x00863021\n\t.word 0x0C064865\n\t.word 0x00A73821\n\t.word 0x00409021\n\t.word 0x02402021\n\t.word 0x30820FFF\n\t.word 0xA602000E\n\t.word 0x0C00FB59\n\t.word 0xA682000E\n\t.word 0x8E233BD4\n\t.word 0x00000000\n\t.word 0xA46200D2\n\t.word 0x86920006\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x8E233BD4\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0xA46200D4\n\t.word 0x8E233BD4\n\t.word 0x00000000\n\t.word 0xA46200D0\n\t.word 0x3C04801C\n\t.word 0x3C10801C\n\t.word 0x8E063BD4\n\t.word 0x24843D00\n\t.word 0x24C500D0\n\t.word 0x0C0649BA\n\t.word 0x24C600A0\n\t.word 0x8E043BD4\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x00002821\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0x02803021\n\t.word 0x84440090\n\t.word 0x0C06558A\n\t.word 0x02203821\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x14400004\n\t.word 0x00009021\n\t.word 0x8E023BF0\n\t.word 0x00000000\n\t.word 0x8452008C\n\t.L80194728:\n\t.word 0x00000000\n\t.word 0x02402821\n\t.word 0x3C02801C\n\t.word 0x26900048\n\t.word 0x8C423BF0\n\t.word 0x02003021\n\t.word 0x84440090\n\t.word 0x0C06558A\n\t.word 0x02203821\n\t.word 0x3C11801C\n\t.word 0x8E233BD4\n\t.word 0x00000000\n\t.word 0xAC740068\n\t.word 0xAC70006C\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E233BD4\n\t.word 0x080652D0\n\t.word 0xAC62009C\n\t.L80194790:\n\t.word 0x96A40006\n\t.word 0x0C064477\n\t.word 0x3C10801C\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x96A40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E043BD4\n\t.word 0x8C633BD8\n\t.word 0xAC82009C\n\t.word 0x80620045\n\t.word 0x00000000\n\t.word 0x144000DD\n\t.word 0x3C02801C\n\t.word 0x8EE23BF0\n\t.word 0x00000000\n\t.word 0x8443008C\n\t.word 0x00000000\n\t.word 0x0461001C\n\t.word 0x2402FFFE\n\t.word 0x10620008\n\t.word 0x00000000\n\t.word 0x96A2000E\n\t.word 0x96A30002\n\t.word 0x24420001\n\t.word 0x3052FFFF\n\t.word 0x0243182A\n\t.word 0x106002C9\n\t.word 0xA6A2000E\n\t.L80194810:\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019482C:\n\t.word 0x00001810\n\t.word 0x8E043BD4\n\t.word 0x000310C0\n\t.word 0x00431021\n\t.word 0x8EE33BF0\n\t.word 0x000210C0\n\t.word 0x8C6300BC\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x080652D0\n\t.word 0xAC83006C\n\t.L80194858:\n\t.word 0x96A20004\n\t.word 0x96A30002\n\t.word 0x24520001\n\t.word 0x96A20000\n\t.word 0x0243182A\n\t.word 0x24420001\n\t.word 0x10600002\n\t.word 0xA6A20000\n\t.word 0xA6B20004\n\t.L8019487C:\n\t.word 0x8EE53BF0\n\t.word 0x00000000\n\t.word 0x8CB500BC\n\t.word 0x8E033BD4\n\t.word 0x96B20000\n\t.word 0x00000000\n\t.word 0xAC720080\n\t.word 0x96B10002\n\t.word 0x00000000\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801948B0:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801948C8:\n\t.word 0x00003810\n\t.word 0x2652FFFF\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x0251001A\n\t.word 0x16200002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L801948E8:\n\t.word 0x2401FFFF\n\t.word 0x16210004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194900:\n\t.word 0x00003810\n\t.word 0x8C760098\n\t.word 0x26B40020\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC62006C\n\t.word 0x8C73006C\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x02821021\n\t.word 0xAC620068\n\t.word 0x96A20004\n\t.word 0x00000000\n\t.word 0xAC620078\n\t.word 0x96A20010\n\t.word 0x8C740068\n\t.word 0x30420001\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x24A40094\n\t.word 0x02802821\n\t.word 0x0C065565\n\t.word 0x02603021\n\t.word 0x8E033BD4\n\t.word 0x0806525F\n\t.word 0xAC620094\n\t.L8019496C:\n\t.word 0x26C40094\n\t.word 0x02802821\n\t.word 0x0C0654F1\n\t.word 0x02603021\n\t.L8019497C:\n\t.word 0x3C12801C\n\t.word 0x3C04801C\n\t.word 0x8E463BD4\n\t.word 0x24843D00\n\t.word 0x24C500E0\n\t.word 0x0C0649BA\n\t.word 0x24C600A0\n\t.word 0x8E443BD4\n\t.word 0x00408821\n\t.word 0x0C0101A9\n\t.word 0x248400A0\n\t.word 0x86810000\n\t.word 0x86820002\n\t.word 0x86830004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400024\n\t.word 0x02603021\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0x8E433BD4\n\t.word 0x84440090\n\t.word 0x8C650094\n\t.word 0x0C06558A\n\t.word 0x02203821\n\t.word 0x00004021\n\t.word 0x26660004\n\t.word 0x8E023BF0\n\t.word 0x86630000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x00839023\n\t.word 0x86630002\n\t.word 0x84440098\n\t.word 0x86620004\n\t.word 0x00A38823\n\t.word 0x00823823\n\t.L80194A20:\n\t.word 0x96620000\n\t.word 0x25080001\n\t.word 0x00521021\n\t.word 0xA6620000\n\t.word 0x26730008\n\t.word 0x94C2FFFE\n\t.word 0x94C30000\n\t.word 0x00511021\n\t.word 0x00671821\n\t.word 0xA4C2FFFE\n\t.word 0xA4C30000\n\t.word 0x29020009\n\t.word 0x1440FFF3\n\t.word 0x24C60008\n\t.word 0x080652D1\n\t.word 0x3C02801C\n\t.L80194A60:\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0x00000000\n\t.word 0x84440090\n\t.word 0x8445008C\n\t.word 0x0C06558A\n\t.word 0x02203821\n\t.word 0x86720000\n\t.word 0x8E033BF0\n\t.word 0x00121400\n\t.word 0xA4720094\n\t.word 0xAC62005C\n\t.word 0x86710002\n\t.word 0x00000000\n\t.word 0x00111400\n\t.word 0xA4710096\n\t.word 0xAC620060\n\t.word 0x86670004\n\t.word 0x00000000\n\t.word 0x00071400\n\t.word 0xA4670098\n\t.word 0xAC620064\n\t.word 0x86C20094\n\t.word 0x00000000\n\t.word 0x00529023\n\t.word 0x02520018\n\t.word 0x86C20096\n\t.word 0x00009012\n\t.word 0x00518823\n\t.word 0x00000000\n\t.word 0x02310018\n\t.word 0x86C20098\n\t.word 0x00008812\n\t.word 0x00473823\n\t.word 0x00000000\n\t.word 0x00E70018\n\t.word 0x02512021\n\t.word 0x00003812\n\t.word 0x0C00FD29\n\t.word 0x00872021\n\t.word 0x86C3008E\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600006\n\t.word 0x00000000\n\t.word 0x8E033BF0\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x080652CF\n\t.word 0x34420001\n\t.L80194B28:\n\t.word 0x8E033BF0\n\t.word 0x00000000\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x3042FFFE\n\t.L80194B3C:\n\t.word 0xA462004A\n\t.L80194B40:\n\t.word 0x3C02801C\n\t.L80194B44:\n\t.word 0x8C433BF0\n\t.word 0x00000000\n\t.word 0x8C7500BC\n\t.word 0x00000000\n\t.word 0x96A20010\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400004\n\t.word 0x3C02801C\n\t.word 0x8463008E\n\t.word 0x080652DE\n\t.word 0x00000000\n\t.L80194B74:\n\t.word 0x86C3008C\n\t.L80194B78:\n\t.word 0x8C423BD4\n\t.word 0x00031900\n\t.word 0xAC430090\n\t.word 0x3C11801C\n\t.word 0x3C10801C\n\t.word 0x8E233BD4\n\t.word 0x8E023BDC\n\t.word 0x8C670090\n\t.word 0x8C76009C\n\t.word 0x8C420074\n\t.word 0x86C40094\n\t.word 0x86C80096\n\t.word 0x86C90098\n\t.word 0x86C5008C\n\t.word 0x86CA008E\n\t.word 0x86CB0090\n\t.word 0x24420100\n\t.word 0xAC620084\n\t.word 0x00403021\n\t.word 0x96A2000A\n\t.word 0x00084200\n\t.word 0x00882025\n\t.word 0x00094C00\n\t.word 0x00892025\n\t.word 0x3C080200\n\t.word 0x00882025\n\t.word 0x000A5200\n\t.word 0x00AA2825\n\t.word 0x000B5C00\n\t.word 0xAC6200F0\n\t.word 0x96A2000C\n\t.word 0x00AB2825\n\t.word 0xAC6200F4\n\t.word 0x96A20002\n\t.word 0x00A82825\n\t.word 0x0C0655F9\n\t.word 0xAC6200F8\n\t.word 0x0C064C61\n\t.word 0x00009021\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00000000\n\t.word 0x0043001B\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194C30:\n\t.word 0x00002010\n\t.word 0x8E053BDC\n\t.word 0x02208021\n\t.word 0x3C03801C\n\t.word 0x8C633BF0\n\t.word 0x8CB1007C\n\t.word 0x8C6300BC\n\t.word 0x000410C0\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x8E023BD4\n\t.word 0x0060A021\n\t.word 0xAC54006C\n\t.word 0x8CB30074\n\t.L80194C70:\n\t.word 0x02802021\n\t.word 0x02602821\n\t.word 0x26940008\n\t.word 0x8E063BD4\n\t.word 0x26520001\n\t.word 0x24C600FC\n\t.word 0x0C010379\n\t.word 0x00C03821\n\t.word 0xAE620004\n\t.word 0x2A420009\n\t.word 0x1440FFF5\n\t.word 0x26730008\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C453BD4\n\t.word 0x8C643BF0\n\t.word 0xACA0007C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C033800\n\t.word 0x00431025\n\t.word 0xACA20060\n\t.word 0x84820092\n\t.word 0x3C03E100\n\t.word 0x00431025\n\t.word 0xACA20064\n\t.word 0x96A30004\n\t.word 0x00000000\n\t.word 0xACA30088\n\t.word 0x96A2000E\n\t.word 0x8CB60084\n\t.word 0x10400005\n\t.word 0x00409021\n\t.word 0x001210C0\n\t.word 0x02C2B021\n\t.word 0x00721023\n\t.word 0xACA20088\n\t.L80194D08:\n\t.word 0x3C02801C\n\t.L80194D0C:\n\t.word 0x8C453BD4\n\t.word 0x00000000\n\t.word 0x8CA3007C\n\t.word 0x8CA20088\n\t.word 0x24640001\n\t.word 0x0044102A\n\t.word 0x1440017E\n\t.word 0xACA4007C\n\t.word 0x96A20000\n\t.word 0x96A30002\n\t.word 0x00441023\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80194D48:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80194D60:\n\t.word 0x00003810\n\t.word 0x00801021\n\t.word 0x3C03801C\n\t.word 0x8C633BF0\n\t.word 0x30520001\n\t.word 0x8C6300BC\n\t.word 0x000710C0\n\t.word 0x00471021\n\t.word 0x000210C0\n\t.word 0x24420020\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x0060A021\n\t.word 0xACB40068\n\t.word 0x8C430074\n\t.word 0x001211C0\n\t.word 0x16400005\n\t.word 0x00629821\n\t.word 0x24620080\n\t.word 0xACA30070\n\t.word 0x08065372\n\t.word 0xACA20074\n\t.L80194DBC:\n\t.word 0x24620080\n\t.word 0xACA30074\n\t.word 0xACA20070\n\t.L80194DC8:\n\t.word 0x00009021\n\t.L80194DCC:\n\t.word 0x96810000\n\t.word 0x96820002\n\t.word 0x96830004\n\t.word 0x00021400\n\t.word 0x00411025\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0xEA6E0000\n\t.word 0x26620004\n\t.word 0x48019800\n\t.word 0x00000000\n\t.word 0xA4410000\n\t.word 0x26730008\n\t.word 0x26520001\n\t.word 0x2A420009\n\t.word 0x1440FFED\n\t.word 0x26940008\n\t.word 0x3C10801C\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0x8C730070\n\t.word 0x8C740074\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820008\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620008\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620018\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684000C\n\t.word 0x9682001C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662000C\n\t.word 0x9663001C\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620010\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620020\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840014\n\t.word 0x96820024\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620014\n\t.word 0x96630024\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E023BD4\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820018\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620018\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684001C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662001C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E023BD4\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820020\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620020\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840024\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620024\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820028\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620028\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620038\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684002C\n\t.word 0x9682003C\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662002C\n\t.word 0x9663003C\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20004\n\t.word 0xAE20001C\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820030\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620030\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x96840034\n\t.word 0x96820044\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620034\n\t.word 0x96630044\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E023BD4\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820038\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620038\n\t.word 0x00000000\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x02202821\n\t.word 0xAE220028\n\t.word 0x9684003C\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x9662003C\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x3402000A\n\t.word 0xA2220003\n\t.word 0xAE200008\n\t.word 0x8E023BD4\n\t.word 0x00000000\n\t.word 0x8C420064\n\t.word 0x00000000\n\t.word 0xAE220004\n\t.word 0x8EC20004\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8EC20000\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x8EC2000C\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x8EC20008\n\t.word 0x00000000\n\t.word 0xAE220024\n\t.word 0x8E820040\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x8E820000\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x8E620040\n\t.word 0x02202821\n\t.word 0xAE220020\n\t.word 0x8E620000\n\t.word 0x26D60008\n\t.word 0xAE220028\n\t.word 0x96840044\n\t.word 0x96820004\n\t.word 0x2631002C\n\t.word 0x00822021\n\t.word 0x96620044\n\t.word 0x96630004\n\t.word 0x00822021\n\t.word 0x0C0654D8\n\t.word 0x00832021\n\t.word 0x08065343\n\t.word 0x3C02801C\n\t.L80195320:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0xAC51007C\n\t.L80195330:\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE90 */

__asm__(".globl func_80195360\nfunc_80195360:\n\t.word 0x04810002\n\t.word 0x00A04021\n\t.word 0x24840003\n\t.L8019536C:\n\t.word 0x3C02801C\n\t.word 0x8C433BD8\n\t.word 0x00041183\n\t.word 0x8C63004C\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D050000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD050000\n\t.word 0x8C440000\n\t.word 0x01064024\n\t.word 0x00872024\n\t.word 0x00882025\n\t.word 0xAC440000\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801953C4\nfunc_801953C4:\n\t.word 0x27BDFFC8\n\t.word 0x00801021\n\t.word 0xAFB00010\n\t.word 0x00A08021\n\t.word 0xAFB60028\n\t.word 0x00C0B021\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x86170000\n\t.word 0x84460000\n\t.word 0x86150004\n\t.word 0x84530004\n\t.word 0x86120002\n\t.word 0x84540002\n\t.word 0x02E02021\n\t.word 0x02A02821\n\t.word 0x0C064865\n\t.word 0x02603821\n\t.word 0x3C11801C\n\t.word 0x8E233BF0\n\t.word 0x86040006\n\t.word 0x8466008E\n\t.word 0x0C065541\n\t.word 0x00402821\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x02803021\n\t.word 0x02603821\n\t.word 0x0C064865\n\t.word 0xA6C20006\n\t.word 0x8E233BF0\n\t.word 0x8604000E\n\t.word 0x8466008E\n\t.word 0x0C065541\n\t.word 0x00402821\n\t.word 0x00022400\n\t.word 0xA6C2000E\n\t.word 0x3C02801C\n\t.word 0x8C513BD4\n\t.word 0x0C00FB59\n\t.word 0x00042403\n\t.word 0x00021300\n\t.word 0x00021303\n\t.word 0x00529021\n\t.word 0x263300E0\n\t.word 0x263400F0\n\t.word 0xA6620002\n\t.word 0xA6920002\n\t.word 0x86D00006\n\t.word 0x0C00FB8D\n\t.word 0x02002021\n\t.word 0x00021300\n\t.word 0x00021303\n\t.word 0x02002021\n\t.word 0x0055A821\n\t.word 0xA6620004\n\t.word 0x0C00FB59\n\t.word 0xA6950004\n\t.word 0x00021300\n\t.word 0x00021303\n\t.word 0x0057B821\n\t.word 0xA62200E0\n\t.word 0xA63700F0\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x140 */

__asm__(".globl func_80195504\nfunc_80195504:\n\t.word 0x30840FFF\n\t.word 0x30A50FFF\n\t.word 0x00A01821\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L80195524:\n\t.word 0x28420800\n\t.word 0x1440000D\n\t.word 0x00A01821\n\t.word 0x00861023\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L8019554C:\n\t.word 0x28420800\n\t.word 0x1040000E\n\t.word 0x00000000\n\t.word 0x08065563\n\t.word 0x00602021\n\t.L80195560:\n\t.word 0x00861021\n\t.word 0x30440FFF\n\t.word 0x0064102A\n\t.word 0x10400003\n\t.word 0x00641023\n\t.word 0x24631000\n\t.word 0x00641023\n\t.L8019557C:\n\t.word 0x28420800\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x00602021\n\t.L8019558C:\n\t.word 0x03E00008\n\t.word 0x30820FFF"); /* 0x90 */

__asm__(".globl func_80195594\nfunc_80195594:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84AB0000\n\t.word 0x84830000\n\t.word 0x00000000\n\t.word 0x006B3823\n\t.word 0x00E70018\n\t.word 0x84AA0002\n\t.word 0x84880002\n\t.word 0x00005812\n\t.word 0x010A3023\n\t.word 0x00000000\n\t.word 0x00C60018\n\t.word 0x84A90004\n\t.word 0x84850004\n\t.word 0x00005012\n\t.word 0x3C02801C\n\t.word 0x00A92023\n\t.word 0x00840018\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0xA44300F0\n\t.word 0x244300F0\n\t.word 0xA4680002\n\t.word 0xA4650004\n\t.word 0xA44700E0\n\t.word 0x244200E0\n\t.word 0xA4460002\n\t.word 0xA4440004\n\t.word 0x016A2021\n\t.word 0x00004812\n\t.word 0x0C00FD29\n\t.word 0x00892021\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_80195628\nfunc_80195628:\n\t.word 0x27BDFFC0\n\t.word 0xAFB60030\n\t.word 0x3C16801C\n\t.word 0xAFB30024\n\t.word 0x8ED33BD4\n\t.word 0xAFB40028\n\t.word 0x0080A021\n\t.word 0xAFB5002C\n\t.word 0x00C0A821\n\t.word 0xAFBF003C\n\t.word 0xAFBE0038\n\t.word 0xAFB70034\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x96A80006\n\t.word 0x00A01821\n\t.word 0xA7A80010\n\t.word 0x96A8000E\n\t.word 0x267200F0\n\t.word 0x10E00003\n\t.word 0xA7A80012\n\t.word 0x00141027\n\t.word 0x24540001\n\t.L80195688:\n\t.word 0x02402021\n\t.word 0x02A02821\n\t.word 0x266600FC\n\t.word 0x0003B823\n\t.word 0xA66000F0\n\t.word 0xA6400002\n\t.word 0x0C010339\n\t.word 0xA6570004\n\t.word 0x02402021\n\t.word 0xA67400F0\n\t.word 0xA6400002\n\t.word 0xA6570004\n\t.word 0x8EC63BD4\n\t.word 0x26A50008\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x0014F023\n\t.word 0xA67E00F0\n\t.word 0x8EC63BD4\n\t.word 0x26A50010\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x00141040\n\t.word 0x00541021\n\t.word 0x00021240\n\t.word 0x04410002\n\t.word 0x02402021\n\t.word 0x24420FFF\n\t.L801956FC:\n\t.word 0x00028303\n\t.word 0xA67000F0\n\t.word 0x8EC63BD4\n\t.word 0x26A50018\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0x00108823\n\t.word 0xA67100F0\n\t.word 0x8EC63BD4\n\t.word 0x26A50020\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA66000F0\n\t.word 0xA6540002\n\t.word 0xA6570004\n\t.word 0x8EC63BD4\n\t.word 0x26A50028\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA65E0002\n\t.word 0x8EC63BD4\n\t.word 0x26A50030\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA6500002\n\t.word 0x8EC63BD4\n\t.word 0x26A50038\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x02402021\n\t.word 0xA4910002\n\t.word 0x8EC63BD4\n\t.word 0x26A50040\n\t.word 0x0C010339\n\t.word 0x24C600FC\n\t.word 0x97A80010\n\t.word 0x00000000\n\t.word 0xA6A80006\n\t.word 0x97A80012\n\t.word 0x00000000\n\t.word 0xA6A8000E\n\t.word 0x8FBF003C\n\t.word 0x8FBE0038\n\t.word 0x8FB70034\n\t.word 0x8FB60030\n\t.word 0x8FB5002C\n\t.word 0x8FB40028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0040\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1BC */

__asm__(".globl func_801957E4\nfunc_801957E4:\n\t.word 0x3C0B3A00\n\t.word 0x488B3000\n\t.word 0x00C04021\n\t.word 0x3C0602FF\n\t.word 0x3C02801C\n\t.word 0x34C6FFFF\n\t.word 0x00862024\n\t.word 0x3C033800\n\t.word 0x00832025\n\t.word 0x00A62824\n\t.word 0x00A32825\n\t.word 0x8C423BD4\n\t.word 0x2406003A\n\t.word 0x244A00E0\n\t.word 0x8C4700F0\n\t.word 0x244900E4\n\t.word 0xAC4400E0\n\t.word 0x10E00038\n\t.word 0xAC4500E4\n\t.word 0x24021000\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80195844:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019585C:\n\t.word 0x00002812\n\t.word 0x18E0002A\n\t.word 0x00001821\n\t.word 0x25040007\n\t.L8019586C:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651821\n\t.L8019590C:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4400F4\n\t.word 0x8C4300F0\n\t.word 0x00000000\n\t.word 0x00833823\n\t.word 0x8C4300E0\n\t.word 0x8C4200E4\n\t.word 0x18E00006\n\t.word 0x00000000\n\t.L80195938:\n\t.word 0xAD030000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L8019594C:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4300F8\n\t.word 0x8C4200F4\n\t.word 0x00000000\n\t.word 0x00623823\n\t.word 0x10E0003A\n\t.word 0x3C02801C\n\t.word 0x24031000\n\t.word 0x00601021\n\t.word 0x0047001A\n\t.word 0x14E00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80195988:\n\t.word 0x2401FFFF\n\t.word 0x14E10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801959A0:\n\t.word 0x00002812\n\t.word 0x18E0002B\n\t.word 0x3C02801C\n\t.word 0x25040007\n\t.L801959B0:\n\t.word 0x48834000\n\t.word 0x914C0000\n\t.word 0x914D0001\n\t.word 0x914E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA10C0000\n\t.word 0xA10D0001\n\t.word 0xA10E0002\n\t.word 0xA086FFFC\n\t.word 0x48834000\n\t.word 0x912C0000\n\t.word 0x912D0001\n\t.word 0x912E0002\n\t.word 0x488C4800\n\t.word 0x488D5000\n\t.word 0x488E5800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B98003D\n\t.word 0x25020004\n\t.word 0x480C4800\n\t.word 0x480D5000\n\t.word 0x480E5800\n\t.word 0xA04C0000\n\t.word 0xA04D0001\n\t.word 0xA04E0002\n\t.word 0xA0860000\n\t.word 0x24840008\n\t.word 0x25080008\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFD9\n\t.word 0x00651823\n\t.word 0x3C02801C\n\t.L80195A54:\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4700F8\n\t.word 0x00000000\n\t.word 0x18E00007\n\t.word 0x00000000\n\t.word 0x3C023A00\n\t.L80195A70:\n\t.word 0xAD020000\n\t.word 0xAD020004\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFFC\n\t.word 0x25080008\n\t.L80195A84:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x2A8 */

__asm__(".globl func_80195A8C\nfunc_80195A8C:\n\t.word 0x27BDFFD0\n\t.word 0x00002821\n\t.word 0xAFB3001C\n\t.word 0x00A09821\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x3C03801C\n\t.word 0xAFB50024\n\t.word 0x0060A821\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C51007C\n\t.word 0x3C02800E\n\t.word 0x90423F78\n\t.word 0x02202021\n\t.word 0x00028040\n\t.word 0x02028021\n\t.word 0x001080C0\n\t.word 0x02028023\n\t.word 0x00108080\n\t.word 0x3C028010\n\t.word 0x2442A508\n\t.word 0x0C0126BF\n\t.word 0x02028021\n\t.word 0x8EA23BD8\n\t.word 0x02202821\n\t.word 0x8C44004C\n\t.word 0x24B1000C\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x3C04801C\n\t.word 0x3C0500E0\n\t.word 0x8C823BD4\n\t.word 0x96030000\n\t.word 0x8C5200F0\n\t.word 0x8C5400F4\n\t.word 0x34A50040\n\t.word 0xA44300F8\n\t.word 0x96030002\n\t.word 0x00808021\n\t.word 0xAC4500FC\n\t.word 0xA44300FA\n\t.L80195B40:\n\t.word 0x02202021\n\t.word 0x02403021\n\t.word 0x8E053BD4\n\t.word 0x02803821\n\t.word 0x0C0135D5\n\t.word 0x24A500F8\n\t.word 0x8EA23BD8\n\t.word 0x26520040\n\t.word 0x8C44004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x8E033BD4\n\t.word 0x26730001\n\t.word 0x8C6200F8\n\t.word 0x00000000\n\t.word 0x24420040\n\t.word 0xAC6200F8\n\t.word 0x2A620005\n\t.word 0x1440FFEC\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x0C0126BF\n\t.word 0x24050001\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x8C44004C\n\t.word 0x02202821\n\t.word 0x0C013561\n\t.word 0x24840004\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x2631000C\n\t.word 0xAC51007C\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x168 */

__asm__(".globl func_80195BF4\nfunc_80195BF4:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0x8C463BF0\n\t.word 0x3C07801C\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CC300B8\n\t.word 0x8CE53BD4\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0xACA20090\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0xACA40094\n\t.word 0x8CC200C4\n\t.word 0x00000000\n\t.word 0x14400008\n\t.word 0x00009021\n\t.word 0x2402FFFF\n\t.word 0xACC200C4\n\t.word 0x8CA20090\n\t.word 0x8CA30094\n\t.word 0xACA200F0\n\t.word 0x0806576E\n\t.word 0xACA300F4\n\t.L80195C68:\n\t.word 0x3C02801C\n\t.word 0x8C433BDC\n\t.word 0x8CA20090\n\t.word 0x02409821\n\t.word 0x304203C0\n\t.word 0x00021183\n\t.word 0x8C71007C\n\t.word 0x30830100\n\t.word 0x00031903\n\t.word 0x84C40092\n\t.word 0x00431025\n\t.word 0x00441025\n\t.word 0x34420100\n\t.word 0xACA20080\n\t.word 0x8CC200CC\n\t.word 0x3C032E00\n\t.word 0x00431025\n\t.word 0xACA20084\n\t.word 0x84C20094\n\t.word 0x00E0A021\n\t.word 0xACA20060\n\t.word 0x84C20096\n\t.word 0x26300024\n\t.word 0xACA20064\n\t.L80195CC8:\n\t.word 0x34020009\n\t.word 0xA2220003\n\t.word 0x8E833BD4\n\t.word 0x00000000\n\t.word 0x8C620084\n\t.word 0x00000000\n\t.word 0xAE02FFE0\n\t.word 0x94620080\n\t.word 0x00000000\n\t.word 0xA602FFF2\n\t.word 0x94620060\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xA602FFF4\n\t.word 0xA602FFE4\n\t.word 0x94620060\n\t.word 0x02202821\n\t.word 0x24420040\n\t.word 0x02421021\n\t.word 0xA602FFFC\n\t.word 0xA602FFEC\n\t.word 0x94620064\n\t.word 0x26310028\n\t.word 0xA602FFEE\n\t.word 0xA602FFE6\n\t.word 0x94630064\n\t.word 0x24020040\n\t.word 0xA602FFF0\n\t.word 0x2402E000\n\t.word 0xA602FFF8\n\t.word 0x2402E040\n\t.word 0xA6020000\n\t.word 0x3C02801C\n\t.word 0xA600FFE8\n\t.word 0x8C423BD8\n\t.word 0x246300E0\n\t.word 0xA603FFFE\n\t.word 0xA603FFF6\n\t.word 0x8C44004C\n\t.word 0x26730001\n\t.word 0x0C013561\n\t.word 0x24840008\n\t.word 0x8E833BD4\n\t.word 0x26520040\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620080\n\t.word 0x2A620005\n\t.word 0x1440FFCE\n\t.word 0x26100028\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C443BDC\n\t.word 0x8C623BD4\n\t.word 0xAC91007C\n\t.word 0x8C430090\n\t.word 0x8C440094\n\t.word 0xAC4300F0\n\t.word 0xAC4400F4\n\t.L80195DB8:\n\t.word 0x0C0656A3\n\t.word 0x00000000\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_80195DE4(void) {
}

void func_80195DEC(void) {
}

void func_80195DF4(void) {
}

void func_80195DFC(void) {
}

void func_80195E04(void) {
}

void func_80195E0C(void) {
}

void func_80195E14(void) {
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    extern void func_80191188(s32);
    *(u8 *)(D_801C3BF0 + 0x18) = 0;
    *(u16 *)(D_801C3BF0 + 0x48) = 0;
    func_80191188(0x4);
    D_801C3BF4 += 2;
}

__asm__(".globl func_80195E58\nfunc_80195E58:\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB30024\n\t.word 0xAFB20020\n\t.word 0xAFB1001C\n\t.word 0xAFB00018\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420060\n\t.word 0x10400002\n\t.word 0x00004021\n\t.word 0x8C6800C0\n\t.L80195E90:\n\t.word 0x3C02801C\n\t.word 0x8C473BD4\n\t.word 0x24020020\n\t.word 0xACE200F0\n\t.word 0x84660094\n\t.word 0x84640096\n\t.word 0x84650098\n\t.word 0x04C10005\n\t.word 0x28C20100\n\t.word 0x00063023\n\t.word 0x24020040\n\t.word 0xACE200F0\n\t.word 0x28C20100\n\t.L80195EC4:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240600FF\n\t.L80195ED0:\n\t.word 0x04810007\n\t.word 0x28820100\n\t.word 0x00042023\n\t.word 0x3C02801C\n\t.word 0x8C433BD4\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28820100\n\t.L80195EF0:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240400FF\n\t.L80195EFC:\n\t.word 0x04A10007\n\t.word 0x28A20100\n\t.word 0x00052823\n\t.word 0x3C02801C\n\t.word 0x8C433BD4\n\t.word 0x24020040\n\t.word 0xAC6200F0\n\t.word 0x28A20100\n\t.L80195F1C:\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x240500FF\n\t.L80195F28:\n\t.word 0x00042200\n\t.word 0x3C13801C\n\t.word 0x8E623BDC\n\t.word 0x00052C00\n\t.word 0x8C51007C\n\t.word 0x34020005\n\t.word 0xA2220003\n\t.word 0x00C41025\n\t.word 0x00452025\n\t.word 0x1080003C\n\t.word 0x3C022A00\n\t.word 0x00822025\n\t.word 0x3C030100\n\t.word 0x34630140\n\t.word 0x24020140\n\t.word 0xAE22000C\n\t.word 0x3C020100\n\t.word 0x3C10801C\n\t.word 0xAE240004\n\t.word 0xAE200008\n\t.word 0xAE220010\n\t.word 0xAE230014\n\t.word 0x8E023BD8\n\t.word 0x00000000\n\t.word 0x8C42004C\n\t.word 0x00081880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E250000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE250000\n\t.word 0x8C440000\n\t.word 0x02268824\n\t.word 0x00872024\n\t.word 0x00912025\n\t.word 0xAC440000\n\t.word 0x26310018\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x00002821\n\t.word 0xAFA00010\n\t.word 0x8C4700F0\n\t.word 0x0C0126C9\n\t.word 0x00A03021\n\t.word 0x8E023BD8\n\t.word 0x02209021\n\t.word 0x8C42004C\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8E450000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAE450000\n\t.word 0x8C440000\n\t.word 0x02469024\n\t.word 0x00872024\n\t.word 0x00922025\n\t.word 0xAC440000\n\t.word 0x8E623BDC\n\t.word 0x2632000C\n\t.word 0xAC52007C\n\t.L80196040:\n\t.word 0x8FBF0028\n\t.word 0x8FB30024\n\t.word 0x8FB20020\n\t.word 0x8FB1001C\n\t.word 0x8FB00018\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x208 */

void func_80196060(void) {
}

void func_80196068(void) {
}

void func_80196070(void) {
}

void func_80196078(void) {
}

extern void func_8019299C(void);
extern void func_8019630C(s32);
extern u8 *D_801C3BD4;
extern u8 *D_801C3BF0;
void func_80196080(void) {
    u8 *p=D_801C3BD4, *q=D_801C3BF0;
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=*(u32*)(q+0xBC);
    func_8019299C();
    func_8019630C(0);
}

void func_801960C8(void) {
    extern void func_80192A48(void);
    extern void func_8019630C(s32);
    extern u8 *D_801C3BD4;
    extern u8 *D_801C3BF0;
    u8 *p = D_801C3BD4, *q = D_801C3BF0;
    s32 t = *(u32*)(q+0xBC);
    *(u32*)(p+0x48)=0; *(u32*)(p+0x44)=0; *(u32*)(p+0x40)=0;
    *(u32*)(p+0x4C)=t;
    func_80192A48();
    func_8019630C(0);
}

__asm__(".globl func_80196110\nfunc_80196110:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E033BF0\n\t.word 0x8E223BD4\n\t.word 0xAFBF0018\n\t.word 0x8C6300BC\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x0C064B3A\n\t.word 0xAC43004C\n\t.word 0x8E033BF0\n\t.word 0x8E243BD4\n\t.word 0x94620094\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94620096\n\t.word 0x24840020\n\t.word 0xA4820002\n\t.word 0x94620098\n\t.word 0x00000000\n\t.word 0xA4820004\n\t.word 0x946200C2\n\t.word 0x0C0658C3\n\t.word 0xA4820006\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_80196198\nfunc_80196198:\n\t.word 0x27BDFFD8\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x26313D80\n\t.word 0x02202021\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0x0C0101A9\n\t.word 0xAFB00010\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C13801C\n\t.word 0x8E643BF0\n\t.word 0x00000000\n\t.word 0x24820094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x3C12801C\n\t.word 0x8E503BD4\n\t.word 0x2484008C\n\t.word 0x26100020\n\t.word 0x0C0103F9\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8E643BF0\n\t.word 0x8E433BD4\n\t.word 0x8C8200B8\n\t.word 0x00000000\n\t.word 0xAC620048\n\t.word 0xAC620044\n\t.word 0xAC620040\n\t.word 0x8C8200BC\n\t.word 0x00002021\n\t.word 0x0C0658C3\n\t.word 0xAC62004C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

__asm__(".globl func_8019627C\nfunc_8019627C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E223BF0\n\t.word 0x8E053BD4\n\t.word 0xAFBF0018\n\t.word 0x9443008C\n\t.word 0x00003821\n\t.word 0xA4A30090\n\t.word 0x9443008E\n\t.word 0x24A50090\n\t.word 0xA4A00004\n\t.word 0xA4A30002\n\t.word 0x84460090\n\t.word 0x24440094\n\t.word 0x0C064BC8\n\t.word 0x00063100\n\t.word 0x8E023BD4\n\t.word 0x8E233BF0\n\t.word 0xAC400048\n\t.word 0xAC400044\n\t.word 0xAC400040\n\t.word 0x8C6300BC\n\t.word 0x00002021\n\t.word 0x0C0658C3\n\t.word 0xAC43004C\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

void func_80196304(void) {
}

__asm__(".globl func_8019630C\nfunc_8019630C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x00809821\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C473BDC\n\t.word 0x8E843BD4\n\t.word 0x8C653BF0\n\t.word 0x3C03E100\n\t.word 0xAFBF0024\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8CE2007C\n\t.word 0x34630200\n\t.word 0xAC820060\n\t.word 0x84A20092\n\t.word 0x3C0602FF\n\t.word 0x00431025\n\t.word 0xAC820050\n\t.word 0x84A2009A\n\t.word 0x34C6FFFF\n\t.word 0xAC820054\n\t.word 0x3C02801C\n\t.word 0x8CA300CC\n\t.word 0x8C423BD8\n\t.word 0x00661824\n\t.word 0x3C060200\n\t.word 0xAC830084\n\t.word 0x00661824\n\t.word 0xAC83008C\n\t.word 0x8C42004C\n\t.word 0x00000000\n\t.word 0xAC82005C\n\t.word 0x90A200DE\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84A200C0\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x94A2009E\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8CA200D8\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0xAC860068\n\t.word 0x8CC20008\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC82006C\n\t.word 0x8CC20014\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820074\n\t.word 0x8CC2001C\n\t.word 0x00000000\n\t.word 0x00461021\n\t.word 0xAC820078\n\t.word 0x8CE20074\n\t.word 0x00000000\n\t.word 0xAC82007C\n\t.word 0x8CC50018\n\t.word 0x00000000\n\t.word 0x000518C0\n\t.word 0x00621821\n\t.word 0xAC830080\n\t.word 0x8CC20020\n\t.word 0x00000000\n\t.word 0x000210C0\n\t.word 0x00431021\n\t.word 0xAC820088\n\t.word 0x8C82004C\n\t.word 0x00000000\n\t.word 0x10400094\n\t.word 0x00000000\n\t.word 0x84440000\n\t.word 0x0C064477\n\t.word 0x00408821\n\t.word 0x86240002\n\t.word 0x0C0645BF\n\t.word 0x00408021\n\t.word 0x86240004\n\t.word 0x0C0645BF\n\t.word 0x00409021\n\t.word 0x8E843BD4\n\t.word 0x86030094\n\t.word 0x00000000\n\t.word 0xAC8300E0\n\t.word 0x86030096\n\t.word 0x00000000\n\t.word 0xAC8300E4\n\t.word 0x86030098\n\t.word 0x00407021\n\t.word 0xAC8300E8\n\t.word 0x8E430000\n\t.word 0x8DC20000\n\t.word 0x00000000\n\t.word 0x00626824\n\t.word 0x31A20002\n\t.word 0x10400037\n\t.word 0x31A20004\n\t.word 0x8C82007C\n\t.word 0x00000000\n\t.word 0xAC820074\n\t.word 0x8E420014\n\t.word 0x00000000\n\t.word 0x00521021\n\t.word 0xAC8200F0\n\t.word 0x8DC20014\n\t.word 0x00000000\n\t.word 0x004E1021\n\t.word 0xAC8200F4\n\t.word 0x8E420018\n\t.word 0x00000000\n\t.word 0xAC8200F8\n\t.word 0x3C07801C\n\t.word 0x8CE73BD4\n\t.word 0x00000000\n\t.word 0x8CE300F0\n\t.word 0x8CE400F4\n\t.word 0x8CE5007C\n\t.word 0x8CE600F8\n\t.L80196500:\n\t.word 0x84680000\n\t.word 0x84890000\n\t.word 0x84E200E0\n\t.word 0x01284822\n\t.word 0x00490018\n\t.word 0x846A0002\n\t.word 0x848B0002\n\t.word 0x84EC00E4\n\t.word 0x016A5822\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20000\n\t.word 0x018B0018\n\t.word 0x84680004\n\t.word 0x84890004\n\t.word 0x84E200E8\n\t.word 0x01284822\n\t.word 0x00006012\n\t.word 0x000C6203\n\t.word 0x018A6020\n\t.word 0xA4AC0002\n\t.word 0x00490018\n\t.word 0x24C6FFFF\n\t.word 0x24630008\n\t.word 0x24840008\n\t.word 0x00001012\n\t.word 0x00021203\n\t.word 0x00481020\n\t.word 0xA4A20004\n\t.word 0x1CC0FFE1\n\t.word 0x24A50008\n\t.word 0x31A20004\n\t.L80196584:\n\t.word 0x10400042\n\t.word 0x00000000\n\t.word 0x8E833BD4\n\t.word 0x00000000\n\t.word 0x8C620080\n\t.word 0x00000000\n\t.word 0x00408821\n\t.word 0xAC620078\n\t.word 0x8E490020\n\t.word 0x8E42001C\n\t.word 0x8DC3001C\n\t.word 0x00524021\n\t.word 0x19200036\n\t.word 0x006E6021\n\t.word 0x02806821\n\t.word 0x258B0004\n\t.word 0x250A0004\n\t.word 0x26270004\n\t.L801965CC:\n\t.word 0x85840000\n\t.word 0x8DA23BD4\n\t.word 0x85030000\n\t.word 0x8C4200E0\n\t.word 0x00832823\n\t.word 0x00A20018\n\t.word 0x95030000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L801965FC:\n\t.word 0x00651021\n\t.word 0xA6220000\n\t.word 0x8564FFFE\n\t.word 0x8DA63BD4\n\t.word 0x8542FFFE\n\t.word 0x8CC300E4\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x9543FFFE\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80196634:\n\t.word 0x00651021\n\t.word 0xA4E2FFFE\n\t.word 0x85640000\n\t.word 0x85420000\n\t.word 0x8CC300E8\n\t.word 0x00822823\n\t.word 0x00A30018\n\t.word 0x95430000\n\t.word 0x00001012\n\t.word 0x04410003\n\t.word 0x00022A03\n\t.word 0x244200FF\n\t.word 0x00022A03\n\t.L80196668:\n\t.word 0x00651021\n\t.word 0xA4E20000\n\t.word 0x24E70008\n\t.word 0x26310008\n\t.word 0x254A0008\n\t.word 0x25080008\n\t.word 0x256B0008\n\t.word 0x2529FFFF\n\t.word 0x1D20FFD0\n\t.word 0x258C0008\n\t.L80196690:\n\t.word 0x1260003F\n\t.word 0x3C02801C\n\t.word 0x86650006\n\t.word 0x00000000\n\t.word 0x30A2000C\n\t.word 0x10400039\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x86640002\n\t.word 0x8C460068\n\t.word 0x8C48007C\n\t.word 0x8C510074\n\t.word 0x8CC90018\n\t.word 0xAC480074\n\t.word 0x30A20008\n\t.word 0x10400019\n\t.word 0x00000000\n\t.word 0x1920002E\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L801966E4:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x0086102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080659C1\n\t.word 0xA4A4FFFE\n\t.L80196700:\n\t.word 0xA4A3FFFE\n\t.L80196704:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.word 0x080659E4\n\t.word 0x3C02801C\n\t.L80196734:\n\t.word 0x19200016\n\t.word 0x3C02801C\n\t.word 0x25050004\n\t.word 0x26270004\n\t.L80196744:\n\t.word 0x84E6FFFE\n\t.word 0x94E3FFFE\n\t.word 0x00C4102A\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0x080659D9\n\t.word 0xA4A4FFFE\n\t.L80196760:\n\t.word 0xA4A3FFFE\n\t.L80196764:\n\t.word 0x96220000\n\t.word 0x26310008\n\t.word 0x2529FFFF\n\t.word 0xA5020000\n\t.word 0x94E20000\n\t.word 0x24E70008\n\t.word 0x25080008\n\t.word 0xA4A20000\n\t.word 0x1D20FFEF\n\t.word 0x24A50008\n\t.L8019678C:\n\t.word 0x3C02801C\n\t.L80196790:\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C430040\n\t.word 0x8C440044\n\t.word 0x8C420048\n\t.word 0x00641825\n\t.word 0x00626825\n\t.word 0x15A0006E\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x9442004C\n\t.word 0x00000000\n\t.word 0x30420002\n\t.word 0x1440002B\n\t.word 0x00000000\n\t.word 0x3C07801C\n\t.word 0x8CE73BD4\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L80196800:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065A16\n\t.word 0x004E1020\n\t.L8019684C:\n\t.word 0x08065A16\n\t.word 0x01C01021\n\t.L80196854:\n\t.word 0x00021083\n\t.L80196858:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFE5\n\t.word 0x256B0008\n\t.word 0x08065A93\n\t.word 0x3C02801C\n\t.L80196878:\n\t.word 0x3C07801C\n\t.word 0x8CE73BD4\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CEB0088\n\t.word 0x8CC60018\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801968A8:\n\t.word 0x8C820000\n\t.word 0x94830004\n\t.word 0x48820000\n\t.word 0x48830800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0x48027000\n\t.word 0xE9680000\n\t.word 0xACA20000\n\t.word 0x00004021\n\t.word 0x00401821\n\t.word 0x00031C00\n\t.word 0x00031C03\n\t.word 0x04600005\n\t.word 0x28690140\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08065A41\n\t.word 0x35080002\n\t.L80196900:\n\t.word 0x35080008\n\t.L80196904:\n\t.word 0x00021403\n\t.word 0x04400005\n\t.word 0x284900E0\n\t.word 0x15200004\n\t.word 0x00000000\n\t.word 0x08065A49\n\t.word 0x35080001\n\t.L80196920:\n\t.word 0x35080004\n\t.L80196924:\n\t.word 0xA4A80006\n\t.word 0x48029800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065A54\n\t.word 0x004E1020\n\t.L80196944:\n\t.word 0x08065A54\n\t.word 0x01C01021\n\t.L8019694C:\n\t.word 0x00021083\n\t.L80196950:\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD3\n\t.word 0x256B0008\n\t.word 0x08065A93\n\t.word 0x3C02801C\n\t.L80196968:\n\t.word 0x3C07801C\n\t.word 0x8CE73BD4\n\t.word 0x00000000\n\t.word 0x8CE60068\n\t.word 0x8CE5007C\n\t.word 0x8CE40074\n\t.word 0x8CC60018\n\t.word 0x8CE80040\n\t.word 0x8CE90044\n\t.word 0x8CEA0048\n\t.word 0x8CEB0088\n\t.word 0x240C0FF0\n\t.word 0x8CED0090\n\t.word 0x8CEE0094\n\t.word 0x31AD0060\n\t.L801969A4:\n\t.word 0x84820000\n\t.word 0x84830002\n\t.word 0x00480018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x3042FFFF\n\t.word 0x00690018\n\t.word 0x00001812\n\t.word 0x00031B03\n\t.word 0x00031C00\n\t.word 0x00431025\n\t.word 0x48820000\n\t.word 0x84820004\n\t.word 0x004A0018\n\t.word 0x00001012\n\t.word 0x00021303\n\t.word 0x48820800\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x24840008\n\t.word 0x24C6FFFF\n\t.word 0xE8AE0000\n\t.word 0x48029800\n\t.word 0xE9680000\n\t.word 0x4848F800\n\t.word 0x11A00007\n\t.word 0x31A30020\n\t.word 0x14600003\n\t.word 0x00021083\n\t.word 0x08065A8C\n\t.word 0x004E1020\n\t.L80196A24:\n\t.word 0x08065A8C\n\t.word 0x01C01021\n\t.L80196A2C:\n\t.word 0x00021083\n\t.L80196A30:\n\t.word 0x00084100\n\t.word 0xACA80004\n\t.word 0xA4A20004\n\t.word 0x24A50008\n\t.word 0x1CC0FFD8\n\t.word 0x256B0008\n\t.word 0x3C02801C\n\t.L80196A4C:\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x804200E1\n\t.word 0x00000000\n\t.word 0x1040001C\n\t.word 0x3C050080\n\t.word 0x3C02801C\n\t.word 0x8C443BD4\n\t.word 0x34A58080\n\t.word 0x8C820084\n\t.word 0x3C03FF00\n\t.word 0x00431024\n\t.word 0x00451025\n\t.word 0xAC8200F0\n\t.word 0x3C07801C\n\t.word 0x8CE73BD4\n\t.word 0x00000000\n\t.word 0x8CE400F0\n\t.word 0x8CE50080\n\t.word 0x48843000\n\t.word 0x8CE60068\n\t.word 0x8CE40078\n\t.word 0x8CC60020\n\t.L80196AA8:\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x24840008\n\t.word 0x4B08041B\n\t.word 0x24C6FFFF\n\t.word 0xE8B60000\n\t.word 0x24A50008\n\t.word 0x1CC0FFF7\n\t.word 0x00000000\n\t.L80196AD0:\n\t.word 0x3C10801C\n\t.word 0x8E043BD4\n\t.word 0x00000000\n\t.word 0x8C91006C\n\t.word 0x00000000\n\t.word 0x86250002\n\t.word 0x2402FFFF\n\t.word 0x10A20027\n\t.word 0x3C03801C\n\t.word 0x02201821\n\t.word 0x24630004\n\t.word 0x3C02801A\n\t.word 0xAC850070\n\t.word 0xAC83006C\n\t.word 0x86250000\n\t.word 0x24421910\n\t.word 0x00A21021\n\t.word 0x90460000\n\t.word 0x8C820070\n\t.word 0x00000000\n\t.word 0x00C20018\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x00007812\n\t.word 0x01E31821\n\t.word 0xAC830058\n\t.word 0x9443004C\n\t.word 0x00000000\n\t.word 0x30620002\n\t.word 0x10400002\n\t.word 0x30620004\n\t.word 0x24A50014\n\t.L80196B50:\n\t.word 0x10400002\n\t.word 0x3C03801A\n\t.word 0x24A50028\n\t.L80196B5C:\n\t.word 0x24631820\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0x8C620058\n\t.word 0x08065AB4\n\t.word 0xAC62006C\n\t.L80196B8C:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x8C633BDC\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0xAC62007C\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8BC */

void func_80196BC8(void) {
}

void func_80196BD0(void) {
}

void func_80196BD8(void) {
}

void func_80196BE0(void) {
}

void func_80196BE8(void) {
}

void func_80196BF0(void) {
}

void func_80196BF8(void) {
}

__asm__(".globl func_80196C00\nfunc_80196C00:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065FDF\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80196C48:\n\t.word 0x8DE2007C\n\t.word 0x95C9000C\n\t.word 0x95CA000E\n\t.word 0x95CB0010\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60010\n\t.word 0xACA70018\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440003E\n\t.L80196CA8:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020035\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010008\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3000\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50024\n\t.L80196DA0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA8\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C4 */

__asm__(".globl func_80196DC4\nfunc_80196DC4:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065FDF\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80196E0C:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0x1600000B\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400042\n\t.L80196E6C:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020039\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L80196F74:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_80196F98\nfunc_80196F98:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065FDF\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80196FE0:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0x1600000B\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440004A\n\t.L80197040:\n\t.word 0x3C035555\n\t.word 0x8D260004\n\t.word 0x8D470004\n\t.word 0x8D680004\n\t.word 0x00C71025\n\t.word 0x00481025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020041\n\t.word 0x00000000\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x30C6FFFF\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80197168:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF9C\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F4 */

void func_8019718C(void) {
}

void func_80197194(void) {
}

void func_8019719C(void) {
}

void func_801971A4(void) {
}

void func_801971AC(void) {
}

void func_801971B4(void) {
}

__asm__(".globl func_801971BC\nfunc_801971BC:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065FDF\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80197204:\n\t.word 0x8DE2007C\n\t.word 0x95C80004\n\t.word 0x95C90006\n\t.word 0x95CA0008\n\t.word 0x95CB000A\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40014\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA7001C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x0440002F\n\t.L80197274:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020025\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A2800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x8DE70050\n\t.word 0xE8B6000C\n\t.word 0xACA70004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L80197330:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFB3\n\t.word 0x25CE000C\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x198 */

__asm__(".globl func_80197354\nfunc_80197354:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065FDF\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019739C:\n\t.word 0x8DE2007C\n\t.word 0x95C80010\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30010\n\t.word 0xACA40018\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA70028\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L8019740C:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000A\n\t.word 0xA0A10003\n\t.word 0xACA00008\n\t.word 0x3C0A3800\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x8DE70050\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0xE8B6000C\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60014\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60024\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A5002C\n\t.L80197510:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA1\n\t.word 0x25CE0018\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E0 */

__asm__(".globl func_80197534\nfunc_80197534:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065FDF\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L8019757C:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0x1600000B\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400041\n\t.L801975EC:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x14020037\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0xE8B60004\n\t.word 0x24A50028\n\t.L801976F0:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA0\n\t.word 0x00000000\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1E4 */

__asm__(".globl func_80197718\nfunc_80197718:\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C440084\n\t.word 0x0C065FDF\n\t.word 0x00000000\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.word 0xADF000F0\n\t.word 0x8DF00090\n\t.word 0x00000000\n\t.word 0x32100010\n\t.L80197760:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0x1600000B\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400054\n\t.L801977D0:\n\t.word 0x8D030004\n\t.word 0x8D240004\n\t.word 0x8D460004\n\t.word 0x8D670004\n\t.word 0x00641025\n\t.word 0x00461025\n\t.word 0x00471025\n\t.word 0x00021402\n\t.word 0x30420046\n\t.word 0x1402004A\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95E20098\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0x00C23020\n\t.word 0x00E23820\n\t.word 0x01024020\n\t.word 0x01224820\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DE8008C\n\t.word 0x00EA3825\n\t.word 0x00E83825\n\t.word 0x48873000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60004\n\t.word 0xC9C60004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60010\n\t.word 0xC9C60008\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B6001C\n\t.word 0xC9C6000C\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B08041B\n\t.word 0x00000000\n\t.word 0xE8B60028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L80197920:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FF8E\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x8DF000F0\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x22C */

__asm__(".globl func_80197944\nfunc_80197944:\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.L80197960:\n\t.word 0x8DE2007C\n\t.word 0x95C9000A\n\t.word 0x95CA000C\n\t.word 0x95CB000E\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x95260006\n\t.word 0x95470006\n\t.word 0x95680006\n\t.word 0x00C73024\n\t.word 0x00C83024\n\t.word 0x14C00043\n\t.word 0x00000000\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70010\n\t.word 0xACA80018\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400032\n\t.word 0x00000000\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010007\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60012\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20010\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0xA4A6000C\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0x3C0A2400\n\t.word 0x8DC70000\n\t.word 0x00000000\n\t.word 0x00EA3825\n\t.word 0x00001010\n\t.word 0xACA70004\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50020\n\t.L80197AA0:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFAE\n\t.word 0x25CE0014\n\t.word 0xADE50060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x174 */

__asm__(".globl func_80197AB8\nfunc_80197AB8:\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.L80197AD4:\n\t.word 0x8DE2007C\n\t.word 0x95C90012\n\t.word 0x95CA0014\n\t.word 0x95CB0016\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x95260006\n\t.word 0x95470006\n\t.word 0x95680006\n\t.word 0x00C73024\n\t.word 0x00C83024\n\t.word 0x14C00047\n\t.word 0x00000000\n\t.word 0x8D260000\n\t.word 0x8D470000\n\t.word 0x8D680000\n\t.word 0xACA60008\n\t.word 0xACA70014\n\t.word 0xACA80020\n\t.word 0x48866000\n\t.word 0x48876800\n\t.word 0x48887000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400036\n\t.word 0x00000000\n\t.word 0x3C035555\n\t.word 0x95260004\n\t.word 0x95470004\n\t.word 0x95680004\n\t.word 0x34635556\n\t.word 0x00C73021\n\t.word 0x00C83021\n\t.word 0x00C30018\n\t.word 0x00065FC3\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C6001A\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20018\n\t.word 0x95C6000C\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C7000E\n\t.word 0x95C80010\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0x3C0A3400\n\t.word 0x8DC70000\n\t.word 0x00000000\n\t.word 0x00EA3825\n\t.word 0x8DC60004\n\t.word 0x8DC80008\n\t.word 0xACA70004\n\t.word 0xACA60010\n\t.word 0xACA8001C\n\t.word 0x00001010\n\t.word 0x004B1023\n\t.word 0x30423FFC\n\t.word 0x004C2021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80197C24:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFAA\n\t.word 0x25CE001C\n\t.word 0xADE50060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x184 */

__asm__(".globl func_80197C3C\nfunc_80197C3C:\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.L80197C58:\n\t.word 0x8DE2007C\n\t.word 0x95C8000C\n\t.word 0x95C9000E\n\t.word 0x95CA0010\n\t.word 0x95CB0012\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x95030006\n\t.word 0x95240006\n\t.word 0x95460006\n\t.word 0x95670006\n\t.word 0x00641824\n\t.word 0x00661824\n\t.word 0x00671824\n\t.word 0x14600045\n\t.word 0x00000000\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40010\n\t.word 0xACA60018\n\t.word 0xACA70020\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400032\n\t.word 0x00000000\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x34010009\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60016\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A20016\n\t.word 0x95C20014\n\t.word 0x95C60004\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0xA4A6000C\n\t.word 0x95C70006\n\t.word 0x95C80008\n\t.word 0x95C9000A\n\t.word 0xA4A70014\n\t.word 0xA4A8001C\n\t.word 0xA4A90024\n\t.word 0x3C0A2C00\n\t.word 0x8DC70000\n\t.word 0x00000000\n\t.word 0x00EA3825\n\t.word 0x00000000\n\t.word 0xACA70004\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50028\n\t.L80197DB0:\n\t.word 0x25CE0018\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA7\n\t.word 0xADE50060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x18C */

__asm__(".globl func_80197DC8\nfunc_80197DC8:\n\t.word 0x3C0F801C\n\t.word 0x8DEF3BD4\n\t.word 0x00000000\n\t.word 0x8DE50060\n\t.word 0x8DEE006C\n\t.word 0x8DED0070\n\t.word 0x8DEC005C\n\t.L80197DE4:\n\t.word 0x8DE2007C\n\t.word 0x95C80018\n\t.word 0x95C9001A\n\t.word 0x95CA001C\n\t.word 0x95CB001E\n\t.word 0x01024021\n\t.word 0x01224821\n\t.word 0x01425021\n\t.word 0x01625821\n\t.word 0x95030006\n\t.word 0x95240006\n\t.word 0x95460006\n\t.word 0x95670006\n\t.word 0x00641824\n\t.word 0x00661824\n\t.word 0x00671824\n\t.word 0x14600049\n\t.word 0x00000000\n\t.word 0x8D030000\n\t.word 0x8D240000\n\t.word 0x8D460000\n\t.word 0x8D670000\n\t.word 0xACA30008\n\t.word 0xACA40014\n\t.word 0xACA60020\n\t.word 0xACA7002C\n\t.word 0x48836000\n\t.word 0x48846800\n\t.word 0x48867000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B400006\n\t.word 0x00000000\n\t.word 0x4802C000\n\t.word 0x00000000\n\t.word 0x04400036\n\t.word 0x00000000\n\t.word 0x95030004\n\t.word 0x95240004\n\t.word 0x95460004\n\t.word 0x95670004\n\t.word 0x00641821\n\t.word 0x00661821\n\t.word 0x00671821\n\t.word 0x00031882\n\t.word 0x30633FFC\n\t.word 0x006C2021\n\t.word 0x3401000C\n\t.word 0xA0A10003\n\t.word 0x8DE20050\n\t.word 0x95C60022\n\t.word 0x8DE30054\n\t.word 0x00461025\n\t.word 0xA4A2001A\n\t.word 0x95C20020\n\t.word 0x95C60010\n\t.word 0x00431021\n\t.word 0xA4A2000E\n\t.word 0x95C70012\n\t.word 0x95C80014\n\t.word 0x95C90016\n\t.word 0xA4A6000C\n\t.word 0xA4A70018\n\t.word 0xA4A80024\n\t.word 0xA4A90030\n\t.word 0x3C0A3C00\n\t.word 0x8DC70000\n\t.word 0x8DC60004\n\t.word 0x8DC80008\n\t.word 0x8DC9000C\n\t.word 0x00EA3825\n\t.word 0xACA70004\n\t.word 0xACA60010\n\t.word 0xACA8001C\n\t.word 0xACA90028\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8CA30000\n\t.word 0x8C820000\n\t.word 0x00671824\n\t.word 0x00461024\n\t.word 0x00621825\n\t.word 0xACA30000\n\t.word 0x8C820000\n\t.word 0x00A62824\n\t.word 0x00471024\n\t.word 0x00451025\n\t.word 0xAC820000\n\t.word 0x24A50034\n\t.L80197F4C:\n\t.word 0x25ADFFFF\n\t.word 0x1DA0FFA4\n\t.word 0x25CE0024\n\t.word 0xADE50060\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x19C */

void func_80197F64(void) {
}

void func_80197F6C(void) {
}

void func_80197F74(void) {
}

__asm__(".globl func_80197F7C\nfunc_80197F7C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x00808021\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB20018\n\t.word 0x24121000\n\t.word 0x8E233BD4\n\t.word 0x3C021000\n\t.word 0xAFBF001C\n\t.word 0x246400E0\n\t.word 0xAC7200E0\n\t.word 0xAC6200E4\n\t.word 0xAC6000E8\n\t.word 0xAC7200EC\n\t.word 0x0C0101B5\n\t.word 0xAC6000F0\n\t.word 0x320200FF\n\t.word 0x8E233BD4\n\t.word 0x00021140\n\t.word 0x246400E0\n\t.word 0xAC6200E0\n\t.word 0x3202FF00\n\t.word 0x00021340\n\t.word 0x001082C2\n\t.word 0x32101FE0\n\t.word 0xAC6200E4\n\t.word 0x0C0101C1\n\t.word 0xAC7000EC\n\t.word 0x00002021\n\t.word 0x00802821\n\t.word 0x0C010221\n\t.word 0x00803021\n\t.word 0x3C031000\n\t.word 0x8E223BD4\n\t.word 0x34631000\n\t.word 0xAC4300E0\n\t.word 0xAC5200E4\n\t.word 0x244200E0\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

void func_8019803C(void) {
}

void func_80198044(void) {
}

void func_8019804C(void) {
}

void func_80198054(void) {
}

void func_8019805C(void) {
}

void func_80198064(void) {
}

void func_8019806C(void) {
}

void func_80198074(void) {
}

void func_8019807C(void) {
}

__asm__(".globl func_80198084\nfunc_80198084:\n\t.word 0x27BDFFB0\n\t.word 0xAFB1002C\n\t.word 0x3C11801C\n\t.word 0x8E253BF0\n\t.word 0xAFBF004C\n\t.word 0xAFBE0048\n\t.word 0xAFB70044\n\t.word 0xAFB60040\n\t.word 0xAFB5003C\n\t.word 0xAFB40038\n\t.word 0xAFB30034\n\t.word 0xAFB20030\n\t.word 0xAFB00028\n\t.word 0x8CA200BC\n\t.word 0x00000000\n\t.word 0x1440003D\n\t.word 0x24042810\n\t.word 0x8CB200B8\n\t.word 0x00000000\n\t.word 0x96430000\n\t.word 0x96420002\n\t.word 0x30630FC0\n\t.word 0x00038182\n\t.word 0x30420100\n\t.word 0x00021102\n\t.word 0x02021025\n\t.word 0x34420100\n\t.word 0x0C064581\n\t.word 0xACA200C0\n\t.word 0x0040F021\n\t.word 0x8E223BF0\n\t.word 0x00000000\n\t.word 0xAC5E00BC\n\t.word 0xA7C00000\n\t.word 0x96540008\n\t.word 0x9648000A\n\t.word 0x0000B021\n\t.word 0xAFA80018\n\t.word 0x96570004\n\t.word 0x96480006\n\t.word 0x27D50010\n\t.word 0xAFA80014\n\t.word 0x9648000C\n\t.word 0x27D1001C\n\t.word 0xAFA80010\n\t.word 0x965E000E\n\t.word 0x96530010\n\t.word 0x96520012\n\t.L80198144:\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0xA6A00000\n\t.word 0x02E20018\n\t.word 0x26B50020\n\t.word 0x26D60001\n\t.word 0x8FA80018\n\t.word 0x8FA40010\n\t.word 0x0288A021\n\t.word 0x00004012\n\t.word 0x0C06459D\n\t.word 0x00088303\n\t.word 0x02028021\n\t.word 0x02602021\n\t.word 0x02171021\n\t.word 0x00521021\n\t.word 0x0C06459D\n\t.word 0xA622FFF8\n\t.word 0x8FA80014\n\t.word 0x03C21021\n\t.word 0xA622FFFA\n\t.word 0x2AC20140\n\t.word 0xAE200004\n\t.word 0xAE200000\n\t.word 0x02E8B821\n\t.word 0x3408E000\n\t.word 0xAE28FFFC\n\t.word 0x1440FFE4\n\t.word 0x26310020\n\t.L801981B8:\n\t.word 0x0C009B3C\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x3C06801C\n\t.word 0x8C7200B8\n\t.word 0x8CC53BD4\n\t.word 0x96420014\n\t.word 0x8C7E00BC\n\t.word 0x00021200\n\t.word 0xACA20060\n\t.word 0x8C6200C0\n\t.word 0x3C04E100\n\t.word 0xACA20064\n\t.word 0x94620092\n\t.word 0x34840040\n\t.word 0x30420060\n\t.word 0x00441025\n\t.word 0xACA20068\n\t.word 0x87D00000\n\t.word 0x00000000\n\t.word 0x2A02000F\n\t.word 0x14400003\n\t.word 0x001080C0\n\t.word 0x2410000F\n\t.word 0x001080C0\n\t.L80198220:\n\t.word 0x26120080\n\t.word 0x24020080\n\t.word 0x00509823\n\t.word 0x00131A00\n\t.word 0x00131400\n\t.word 0x00629825\n\t.word 0x3C040080\n\t.word 0x34848080\n\t.word 0x27D50010\n\t.word 0x0000B821\n\t.word 0x3C07801C\n\t.word 0x3C023C00\n\t.word 0x02621025\n\t.word 0x3C03801C\n\t.word 0x8C633BDC\n\t.word 0x02421025\n\t.word 0xACA20070\n\t.word 0xACA40074\n\t.word 0x8C74007C\n\t.L8019826C:\n\t.word 0x0000B021\n\t.word 0x26B20010\n\t.word 0x2691001A\n\t.L80198278:\n\t.word 0x8CE23BD8\n\t.word 0x00000000\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400028\n\t.word 0x00000000\n\t.word 0x9643FFF4\n\t.word 0x9642FFF6\n\t.word 0x8CC43BD4\n\t.word 0x00621821\n\t.word 0x00031400\n\t.word 0xA643FFF4\n\t.word 0x8E43FFF8\n\t.word 0x00028403\n\t.word 0x00701821\n\t.word 0xAE43FFF8\n\t.word 0x8C820060\n\t.word 0x00608021\n\t.word 0x0062102A\n\t.word 0x1440000F\n\t.word 0x24020001\n\t.word 0xA6A20000\n\t.word 0x9642FFF4\n\t.word 0x00000000\n\t.word 0xA642FFFC\n\t.word 0x8C820060\n\t.word 0x3C030001\n\t.word 0x00431021\n\t.word 0x0202102A\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x96A20000\n\t.word 0x00000000\n\t.word 0x34428000\n\t.word 0xA6A20000\n\t.L80198304:\n\t.word 0x9643FFFC\n\t.word 0x9642FFFE\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x00032400\n\t.word 0x8E420000\n\t.word 0x00048403\n\t.word 0xA643FFFC\n\t.word 0x00501021\n\t.word 0xAE420000\n\t.L8019832C:\n\t.word 0x86A20000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x14400053\n\t.word 0x00000000\n\t.word 0x3402000C\n\t.word 0xA2820003\n\t.word 0x8CC33BD4\n\t.word 0x00000000\n\t.word 0x94620064\n\t.word 0x00000000\n\t.word 0x00571021\n\t.word 0xA6220000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0xAE22FFF6\n\t.word 0xAE22FFEA\n\t.word 0x00171180\n\t.word 0x00569821\n\t.word 0x8C630074\n\t.word 0x26620001\n\t.word 0xA6330006\n\t.word 0xA633FFEE\n\t.word 0xA6220012\n\t.word 0xA622FFFA\n\t.word 0xAE23000E\n\t.word 0xAE230002\n\t.word 0x8E420000\n\t.word 0x02802821\n\t.word 0x00021203\n\t.word 0xA622FFFC\n\t.word 0xA622FFF0\n\t.word 0x8E43FFF8\n\t.word 0x26C20001\n\t.word 0xA2220016\n\t.word 0xA222FFFE\n\t.word 0x240200E0\n\t.word 0xA236000A\n\t.word 0xA236FFF2\n\t.word 0xA220FFFF\n\t.word 0xA220FFF3\n\t.word 0xA2220017\n\t.word 0xA222000B\n\t.word 0x8CE23BD8\n\t.word 0x00031A03\n\t.word 0xA6230014\n\t.word 0xA6230008\n\t.word 0x8C44004C\n\t.word 0x26940034\n\t.word 0xAFA60020\n\t.word 0x0C013561\n\t.word 0xAFA70024\n\t.word 0x96A20000\n\t.word 0x8FA60020\n\t.word 0x8FA70024\n\t.word 0x30420001\n\t.word 0x1040001E\n\t.word 0x26310034\n\t.word 0x34020006\n\t.word 0xA2820003\n\t.word 0xAE800008\n\t.word 0x3C0400FF\n\t.word 0x3484FF00\n\t.word 0x02608021\n\t.word 0x02802821\n\t.word 0x8CC23BD4\n\t.word 0x2694001C\n\t.word 0x8C430068\n\t.word 0x3C025200\n\t.word 0xAE22FFF2\n\t.word 0xAE24FFFA\n\t.word 0xA630FFFE\n\t.word 0xA630FFF6\n\t.word 0xAE23FFEA\n\t.word 0x8E420000\n\t.word 0x8CE33BD8\n\t.word 0x00028203\n\t.word 0x2602FF80\n\t.word 0xA622FFF8\n\t.word 0xA6300000\n\t.word 0x8C64004C\n\t.word 0x2631001C\n\t.word 0xAFA60020\n\t.word 0x0C013561\n\t.word 0xAFA70024\n\t.word 0x8FA70024\n\t.word 0x8FA60020\n\t.L80198488:\n\t.word 0x26520020\n\t.word 0x26D60001\n\t.word 0x2AC20040\n\t.word 0x1440FF78\n\t.word 0x26B50020\n\t.word 0x26F70001\n\t.word 0x2AE20005\n\t.word 0x1440FF71\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C423BDC\n\t.word 0x8C633BD8\n\t.word 0xAC54007C\n\t.word 0x80620045\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x97C20000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA7C20000\n\t.L801984DC:\n\t.word 0x8FBF004C\n\t.word 0x8FBE0048\n\t.word 0x8FB70044\n\t.word 0x8FB60040\n\t.word 0x8FB5003C\n\t.word 0x8FB40038\n\t.word 0x8FB30034\n\t.word 0x8FB20030\n\t.word 0x8FB1002C\n\t.word 0x8FB00028\n\t.word 0x27BD0050\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x48C */

void func_80198510(void) {
}

void func_80198518(void) {
}

void func_80198520(void) {
}

void func_80198528(void) {
}

void func_80198530(void) {
}

void func_80198538(void) {
    void SetRotMatrix(void *);
    extern u8 * D_801C3BF0;
    extern u8 D_801C4740;
    u8 *p;
    u8 *base;

    p = D_801C3BF0;
    base = &D_801C4740;
    SetRotMatrix(base + (((*(u8 *)(p + 0xDE)) & 3) << 5));
}

__asm__(".globl func_80198574\nfunc_80198574:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x24454740\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD4\n\t.word 0x00002021\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x904200DE\n\t.word 0x247000D0\n\t.word 0x30420003\n\t.word 0x00021140\n\t.word 0x00452821\n\t.word 0x02041821\n\t.L801985B4:\n\t.word 0x00A41021\n\t.word 0x8C420000\n\t.word 0x24840004\n\t.word 0xAC620000\n\t.word 0x28820014\n\t.word 0x1440FFFA\n\t.word 0x02041821\n\t.word 0x02002021\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801C\n\t.word 0x8C4200B8\n\t.word 0x8C653BD4\n\t.word 0x00021100\n\t.word 0xACA200F8\n\t.word 0xACA200F4\n\t.word 0xACA200F0\n\t.word 0x0C010159\n\t.word 0x24A500F0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_8019861C(void) {
}

void func_80198624(void) {
}

void func_8019862C(void) {
}

__asm__(".globl func_80198634\nfunc_80198634:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0x9444009C\n\t.word 0x8E323BD4\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x264400C0\n\t.word 0x24051000\n\t.word 0x8E063BF0\n\t.word 0x00408021\n\t.word 0x84C3008C\n\t.word 0x8E313BD4\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008E\n\t.word 0x263100E0\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0x24030400\n\t.word 0xA64300C0\n\t.word 0xA4800002\n\t.word 0x94C30090\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x0C0100DD\n\t.word 0x02202821\n\t.word 0x02202021\n\t.word 0x0C010159\n\t.word 0x264500D0\n\t.word 0x0C0101A9\n\t.word 0x02202021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_801986F0\nfunc_801986F0:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x9444009C\n\t.word 0x3C02801C\n\t.word 0x8C513BD4\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E063BF0\n\t.word 0x00000000\n\t.word 0x84C3008C\n\t.word 0x26240020\n\t.word 0x00031900\n\t.word 0xAC830010\n\t.word 0x84C3008C\n\t.word 0x24051000\n\t.word 0xAC850018\n\t.word 0x00031900\n\t.word 0xAC830014\n\t.word 0xA6200020\n\t.word 0x94C3008E\n\t.word 0x00408021\n\t.word 0xA4830002\n\t.word 0x94C30090\n\t.word 0x24050001\n\t.word 0x0C064510\n\t.word 0xA4830004\n\t.word 0x02002021\n\t.word 0x00408021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x26250030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_801987A4\nfunc_801987A4:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0x8C453BF0\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x8C513BD4\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x84A3008C\n\t.word 0x262400C0\n\t.word 0x00039100\n\t.word 0xAC920010\n\t.word 0x84A3008E\n\t.word 0x24021000\n\t.word 0xAC820018\n\t.word 0x00039100\n\t.word 0xAC920014\n\t.word 0xA62000C0\n\t.word 0xA4800002\n\t.word 0x94A20090\n\t.word 0x263000E0\n\t.word 0xA4820004\n\t.word 0x90A300DE\n\t.word 0x02002821\n\t.word 0x3C02801C\n\t.word 0x24424740\n\t.word 0x30630003\n\t.word 0x00031940\n\t.word 0x0C0103F9\n\t.word 0x00629021\n\t.word 0x02402021\n\t.word 0x0C0100DD\n\t.word 0x02002821\n\t.word 0x02002021\n\t.word 0x0C010159\n\t.word 0x262500D0\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_8019885C\nfunc_8019885C:\n\t.word 0x3C07801C\n\t.word 0x8CE23BD8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x14400038\n\t.word 0x3C11801C\n\t.word 0x3C02801C\n\t.word 0x8C453BF0\n\t.word 0x00000000\n\t.word 0x84A400CA\n\t.word 0x00000000\n\t.word 0x04800031\n\t.word 0x00000000\n\t.word 0x94A200DC\n\t.word 0x00000000\n\t.word 0x00441023\n\t.word 0xA4A200DC\n\t.word 0x00021400\n\t.word 0x1C40002A\n\t.word 0x00000000\n\t.word 0x8CA600D0\n\t.word 0x8CA200E4\n\t.word 0x8CC40000\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0xACA200D8\n\t.word 0x94A200DC\n\t.word 0x94C30004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4A200DC\n\t.word 0x80C40006\n\t.word 0x00000000\n\t.word 0x10800016\n\t.word 0x24020001\n\t.word 0x1482000F\n\t.word 0x24020002\n\t.word 0xA0A0001C\n\t.word 0x8CE23BD8\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C06443B\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C433BD4\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0x08066288\n\t.word 0xAC620000\n\t.L80198938:\n\t.word 0x14820005\n\t.word 0x3C02801C\n\t.word 0x8CA200D4\n\t.word 0x00000000\n\t.word 0x2446FFF8\n\t.L8019894C:\n\t.word 0x3C02801C\n\t.L80198950:\n\t.word 0x8C433BF0\n\t.word 0x24C20008\n\t.word 0xAC6200D0\n\t.word 0x3C11801C\n\t.L80198960:\n\t.word 0x8E223BF0\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E233BF0\n\t.word 0x00000000\n\t.word 0x24620094\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x9064001E\n\t.word 0x3C03801A\n\t.word 0x24631924\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E233BF0\n\t.word 0x8C443BD4\n\t.word 0x8C6200D8\n\t.word 0x00000000\n\t.word 0xAC820090\n\t.word 0x84620092\n\t.word 0x00000000\n\t.word 0xAC820094\n\t.word 0x8C6200CC\n\t.word 0x00000000\n\t.word 0xAC820098\n\t.word 0x8462009A\n\t.word 0x0C06628E\n\t.word 0xAC82009C\n\t.L80198A20:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1DC */

__asm__(".globl func_80198A38\nfunc_80198A38:\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C833BD4\n\t.word 0x8C423BDC\n\t.word 0x27BDFFF0\n\t.word 0xAFB00008\n\t.word 0x246900E0\n\t.word 0x8C6E0090\n\t.word 0x8C4B007C\n\t.word 0x8DCF0000\n\t.word 0x25CE0004\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xA520001C\n\t.word 0x11E000C2\n\t.word 0xA5200014\n\t.word 0x0080C021\n\t.word 0x3C192C00\n\t.word 0x3C10801C\n\t.word 0x25CD0012\n\t.word 0x256A0016\n\t.L80198A8C:\n\t.word 0x91A5FFFE\n\t.word 0x24020080\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x8F023BD4\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x080662C0\n\t.word 0x00591025\n\t.L80198AB0:\n\t.word 0x8E033BF0\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x30420008\n\t.word 0x10400006\n\t.word 0x00052200\n\t.word 0x8F023BD4\n\t.word 0x00000000\n\t.word 0x8C420098\n\t.word 0x080662C0\n\t.word 0x00591025\n\t.L80198AE0:\n\t.word 0x00852025\n\t.word 0x00042200\n\t.word 0x00852025\n\t.word 0x8C6300CC\n\t.word 0x3C020200\n\t.word 0x00622824\n\t.word 0x00A41025\n\t.word 0x00591025\n\t.L80198B00:\n\t.word 0xAD42FFEE\n\t.word 0x95A2FFFC\n\t.word 0x00000000\n\t.word 0xA542FFF8\n\t.word 0x95A4FFFA\n\t.word 0x95A5FFF8\n\t.word 0x3087FF00\n\t.word 0x308400FF\n\t.word 0x00A41821\n\t.word 0x00A71021\n\t.word 0xA543FFFE\n\t.word 0x00671821\n\t.word 0xA545FFF6\n\t.word 0xA5420006\n\t.word 0xA543000E\n\t.word 0x85A2FFF2\n\t.word 0x00042100\n\t.word 0x00440018\n\t.word 0x85C30000\n\t.word 0x00041042\n\t.word 0x00003012\n\t.word 0x04C10002\n\t.word 0x00622821\n\t.word 0x24C60FFF\n\t.L80198B60:\n\t.word 0x00061B03\n\t.word 0x000617C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0xA5220018\n\t.word 0xA5220008\n\t.word 0x00071203\n\t.word 0xA5250010\n\t.word 0xA5250000\n\t.word 0x85A3FFF4\n\t.word 0x00023900\n\t.word 0x00670018\n\t.word 0x85A3FFF0\n\t.word 0x00071043\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00622821\n\t.word 0x24840FFF\n\t.L80198BB0:\n\t.word 0x00041B03\n\t.word 0x000417C2\n\t.word 0x00621021\n\t.word 0x00021043\n\t.word 0x00A22823\n\t.word 0x00A31021\n\t.word 0x25230008\n\t.word 0xA522001A\n\t.word 0xA5220012\n\t.word 0x25220010\n\t.word 0xA525000A\n\t.word 0xA5250002\n\t.word 0xA520001C\n\t.word 0xA5200014\n\t.word 0xA520000C\n\t.word 0xA5200004\n\t.word 0xC9200000\n\t.word 0xC9210004\n\t.word 0xC8620000\n\t.word 0xC8630004\n\t.word 0xC8440000\n\t.word 0xC8450004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A280030\n\t.word 0x25640008\n\t.word 0x25630010\n\t.word 0x25620018\n\t.word 0xE88C0000\n\t.word 0xE86D0000\n\t.word 0xE84E0000\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4B58002D\n\t.word 0x8F023BD4\n\t.word 0x00000000\n\t.word 0x244200E0\n\t.word 0xE8470000\n\t.word 0x25220018\n\t.word 0xC8400000\n\t.word 0xC8410004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A180001\n\t.word 0x25620020\n\t.word 0xE84E0000\n\t.word 0x8F023BD4\n\t.word 0x00000000\n\t.word 0x244200E4\n\t.word 0x480C9800\n\t.word 0x00000000\n\t.word 0x000C6083\n\t.word 0xAC4C0000\n\t.word 0x8F083BD4\n\t.word 0x00000000\n\t.word 0x8D0300E0\n\t.word 0x8D0200E4\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x000317C2\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x000328C3\n\t.word 0x8C42004C\n\t.word 0x00051880\n\t.word 0x00431021\n\t.word 0x3C0600FF\n\t.word 0x34C6FFFF\n\t.word 0x3C07FF00\n\t.word 0x8D650000\n\t.word 0x8C440000\n\t.word 0x00A72824\n\t.word 0x00862024\n\t.word 0x00A42825\n\t.word 0xAD650000\n\t.word 0x8C440000\n\t.word 0x01665824\n\t.word 0x00872024\n\t.word 0x008B2025\n\t.word 0xAC440000\n\t.word 0x8E023BF0\n\t.word 0x00000000\n\t.word 0x904200DE\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x95020094\n\t.word 0x0806634A\n\t.word 0x3045FFFF\n\t.L80198D1C:\n\t.word 0x95A20000\n\t.word 0x00000000\n\t.word 0x3045FFFF\n\t.L80198D28:\n\t.word 0xA5420000\n\t.word 0x30A50060\n\t.word 0x24020020\n\t.word 0x14A20006\n\t.word 0x00000000\n\t.word 0x34020009\n\t.word 0xA1620003\n\t.word 0x254A0028\n\t.word 0x0806635B\n\t.word 0x256B0028\n\t.L80198D50:\n\t.word 0x3C03E100\n\t.word 0x3402000A\n\t.word 0x34630220\n\t.word 0xA1620003\n\t.word 0xAD630028\n\t.word 0x254A002C\n\t.word 0x256B002C\n\t.L80198D6C:\n\t.word 0x25AD0014\n\t.word 0x25EFFFFF\n\t.word 0x15E0FF45\n\t.word 0x25CE0014\n\t.L80198D7C:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0xAC4B007C\n\t.word 0x8FB00008\n\t.word 0x27BD0010\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x364 */

void func_80198D9C(void) {
}

void func_80198DA4(void) {
}

__asm__(".globl func_80198DAC\nfunc_80198DAC:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x00000000\n\t.word 0x00102080\n\t.word 0x00902021\n\t.word 0x00042100\n\t.word 0x0C064581\n\t.word 0x24840010\n\t.word 0x00401821\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x24640010\n\t.word 0xAC4300B8\n\t.word 0xA4700000\n\t.word 0xA4600002\n\t.word 0xA4600004\n\t.word 0x1A00000A\n\t.word 0xA4600006\n\t.word 0x24620014\n\t.L80198E08:\n\t.word 0xA4800000\n\t.word 0xAC400004\n\t.word 0xAC40002C\n\t.word 0xAC400000\n\t.word 0x24420050\n\t.word 0x2610FFFF\n\t.word 0x1E00FFF9\n\t.word 0x24840050\n\t.L80198E28:\n\t.word 0x0C064462\n\t.word 0x24040006\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_80198E58\nfunc_80198E58:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400012\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C633BDC\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00404021\n\t.word 0x11030050\n\t.word 0x3C03801C\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x080663B3\n\t.word 0xAE023BF4\n\t.L80198EC4:\n\t.word 0x3C02801C\n\t.word 0x8C483BF0\n\t.L80198ECC:\n\t.word 0x00000000\n\t.word 0x8D0300B8\n\t.word 0x00000000\n\t.word 0x94650002\n\t.word 0x94620000\n\t.word 0x24A40001\n\t.word 0x00A2001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80198EF4:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14A10002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80198F0C:\n\t.word 0x00002810\n\t.word 0xA4640002\n\t.word 0x91020018\n\t.word 0x00000000\n\t.word 0xA4620008\n\t.word 0x00051080\n\t.word 0x00451021\n\t.word 0x2405000C\n\t.word 0x00021100\n\t.word 0x00431021\n\t.word 0x2447003C\n\t.word 0x24030001\n\t.word 0x24460010\n\t.word 0xA4430010\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x3C03801C\n\t.word 0xA4C00002\n\t.word 0x84440002\n\t.word 0x8C633BD4\n\t.word 0x00821021\n\t.word 0xACC20004\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.L80198F6C:\n\t.word 0xACE00000\n\t.word 0x24A5FFFC\n\t.word 0x04A1FFFD\n\t.word 0x24E7FFFC\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC20018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xACC2001C\n\t.word 0x95020092\n\t.word 0x3C0402FF\n\t.word 0xA4C20040\n\t.word 0x9502009A\n\t.word 0x3484FFFF\n\t.word 0xA4C20048\n\t.word 0x8D0300CC\n\t.word 0x24020001\n\t.word 0xACC0003C\n\t.word 0xA0C20037\n\t.word 0x00641824\n\t.word 0xACC30038\n\t.word 0x3C03801C\n\t.L80198FEC:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_80199010\nfunc_80199010:\n\t.word 0x27BDFFD0\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E823BD8\n\t.word 0x8E233BD4\n\t.word 0x8E043BF0\n\t.word 0xAFBF002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xA440003E\n\t.word 0xAC600038\n\t.word 0xAC60003C\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xAC620024\n\t.word 0x848200CA\n\t.word 0x00000000\n\t.word 0xAC620028\n\t.word 0x9484009C\n\t.word 0x0C0644ED\n\t.word 0x00000000\n\t.word 0x8E233BD4\n\t.word 0x8E043BF0\n\t.word 0xAC620030\n\t.word 0x8C8500B8\n\t.word 0x00000000\n\t.word 0x24B30010\n\t.word 0xAC730044\n\t.word 0x94A20000\n\t.word 0x00000000\n\t.word 0xAC620020\n\t.word 0x94A20008\n\t.word 0x8C640020\n\t.word 0x00000000\n\t.word 0x188000F7\n\t.word 0xAC620034\n\t.word 0x02209021\n\t.word 0x3C15801C\n\t.word 0x3C02801A\n\t.word 0x24561950\n\t.word 0x24B10058\n\t.L801990CC:\n\t.word 0x8E433BD4\n\t.word 0x00000000\n\t.word 0xAC600040\n\t.word 0x8E30FFBC\n\t.word 0x00000000\n\t.word 0x120000E3\n\t.word 0x00000000\n\t.word 0x8E823BD8\n\t.word 0xAEB03BF4\n\t.word 0x80420045\n\t.word 0x00000000\n\t.word 0x1040000F\n\t.word 0x00000000\n\t.word 0x8E30FFE8\n\t.word 0x00000000\n\t.word 0x120000D9\n\t.word 0x00000000\n\t.word 0x8222FFEF\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00561021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x080664E5\n\t.word 0x00000000\n\t.L80199138:\n\t.word 0x9630FFBA\n\t.word 0x00000000\n\t.word 0x1A000006\n\t.word 0x00000000\n\t.word 0x8C620024\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x08066475\n\t.word 0xA630FFBA\n\t.L8019915C:\n\t.word 0x8EA23BF4\n\t.word 0x3C03801A\n\t.word 0x84500000\n\t.word 0x8E823BD8\n\t.word 0x24631964\n\t.word 0xA450004A\n\t.word 0x321000FF\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E843BD8\n\t.word 0x00000000\n\t.word 0x8483003E\n\t.word 0x00000000\n\t.word 0x1060FFEE\n\t.word 0x00000000\n\t.word 0x8E423BD4\n\t.word 0x00000000\n\t.word 0x8C420024\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x9622FFBA\n\t.word 0x8EA33BF4\n\t.word 0x00501021\n\t.word 0xA622FFBA\n\t.word 0xA480003E\n\t.word 0xAE23FFBC\n\t.L801991D4:\n\t.word 0x8630FFE0\n\t.word 0x8622FFD8\n\t.word 0x8623FFDA\n\t.word 0x02028021\n\t.word 0x8E22FFC8\n\t.word 0x00102100\n\t.word 0xA630FFD8\n\t.word 0x8630FFE2\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDA\n\t.word 0x8630FFE4\n\t.word 0xAE22FFC8\n\t.word 0x8E22FFCC\n\t.word 0x8623FFDC\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0x00102100\n\t.word 0xA630FFDC\n\t.word 0x8630FFE6\n\t.word 0xAE22FFCC\n\t.word 0x8E22FFD0\n\t.word 0x8623FFDE\n\t.word 0x00441021\n\t.word 0x02038021\n\t.word 0xAE22FFD0\n\t.word 0x8E22FFD4\n\t.word 0x8223FFEF\n\t.word 0x00102100\n\t.word 0xA630FFDE\n\t.word 0x00441021\n\t.word 0x00031880\n\t.word 0x00761821\n\t.word 0xAE22FFD4\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x9223FFF0\n\t.word 0x8222FFF4\n\t.word 0x00000000\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L80199290:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L8019929C:\n\t.word 0x9223FFF1\n\t.word 0x8222FFF5\n\t.word 0xA230FFF0\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801992BC:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801992C8:\n\t.word 0x9223FFF2\n\t.word 0x8222FFF6\n\t.word 0xA230FFF1\n\t.word 0x00628021\n\t.word 0x2A020100\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x241000FF\n\t.L801992E8:\n\t.word 0x1E000002\n\t.word 0x00000000\n\t.word 0x00008021\n\t.L801992F4:\n\t.word 0x8E22FFC0\n\t.word 0x00000000\n\t.word 0x10400025\n\t.word 0xA230FFF2\n\t.word 0x8630FFEC\n\t.word 0x00000000\n\t.word 0x1A000008\n\t.word 0x00000000\n\t.word 0x8E423BD4\n\t.word 0x00000000\n\t.word 0x8C420028\n\t.word 0x00000000\n\t.word 0x02028023\n\t.word 0x1E00001A\n\t.word 0xA630FFEC\n\t.L80199330:\n\t.word 0x8E24FFC0\n\t.word 0x8E220004\n\t.word 0x8C900000\n\t.word 0x00000000\n\t.word 0x02021021\n\t.word 0xAE22FFE8\n\t.word 0x9622FFEC\n\t.word 0x94830004\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA622FFEC\n\t.word 0x80900006\n\t.word 0x24020001\n\t.word 0x16020004\n\t.word 0x24020002\n\t.word 0x2484FFF8\n\t.word 0xAE20FFBC\n\t.word 0xAE20FFE8\n\t.L80199378:\n\t.word 0x16020005\n\t.word 0x24820008\n\t.word 0x8E22FFC4\n\t.word 0x00000000\n\t.word 0x2444FFF8\n\t.word 0x24820008\n\t.L80199390:\n\t.word 0xAE22FFC0\n\t.L80199394:\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0x10400034\n\t.word 0x00000000\n\t.word 0x8E423BD4\n\t.word 0x00000000\n\t.word 0x8C500030\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x8E423BD4\n\t.word 0x00000000\n\t.word 0x244400A0\n\t.word 0xC8800000\n\t.word 0xC8810004\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x4A480012\n\t.word 0x480CC800\n\t.word 0x480DD000\n\t.word 0x480ED800\n\t.word 0x48CC2800\n\t.word 0x48CD3000\n\t.word 0x48CE3800\n\t.word 0x8E23FFC8\n\t.word 0xAC4000B0\n\t.word 0xAC4000AC\n\t.word 0xAC4000A4\n\t.word 0x00038103\n\t.word 0xAC5000A8\n\t.word 0x0C0101A9\n\t.word 0xAC5000A0\n\t.word 0x8E423BD4\n\t.word 0x00000000\n\t.word 0x8C420040\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x3C04801C\n\t.word 0x24844740\n\t.word 0x0C01005D\n\t.word 0x24840020\n\t.L8019943C:\n\t.word 0x8E433BD4\n\t.word 0x8E22FFE8\n\t.word 0x00000000\n\t.word 0xAC620090\n\t.word 0x9622FFF8\n\t.word 0x00000000\n\t.word 0xAC620094\n\t.word 0x8E22FFF0\n\t.word 0x00000000\n\t.word 0xAC620098\n\t.word 0x86220000\n\t.word 0x0C06628E\n\t.word 0xAC62009C\n\t.L80199470:\n\t.word 0x8E433BD4\n\t.word 0x26310050\n\t.word 0x8C620020\n\t.word 0x26730050\n\t.word 0xAC730044\n\t.word 0x2442FFFF\n\t.word 0x1C40FF10\n\t.word 0xAC620020\n\t.L80199490:\n\t.word 0x8FBF002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x4AC */

__asm__(".globl func_801994BC\nfunc_801994BC:\n\t.word 0x3C02801C\n\t.word 0x8C433BD4\n\t.word 0x00000000\n\t.word 0x8C650044\n\t.word 0x00000000\n\t.word 0x8CA20014\n\t.word 0x94640038\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0xA46200A0\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021203\n\t.word 0xA46200A2\n\t.word 0x8CA2001C\n\t.word 0x9464003C\n\t.word 0x00021203\n\t.word 0x00441023\n\t.word 0x03E00008\n\t.word 0xA46200A4"); /* 0x50 */

__asm__(".globl func_8019950C\nfunc_8019950C:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8E623BD4\n\t.word 0xAFBF0020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C520044\n\t.word 0x00000000\n\t.word 0x8E50001C\n\t.word 0x8E510014\n\t.word 0x00108103\n\t.word 0x32100FFF\n\t.word 0x02002021\n\t.word 0x0C00FB8D\n\t.word 0x00118903\n\t.word 0x00510018\n\t.word 0x02002021\n\t.word 0x00003012\n\t.word 0x0C00FB59\n\t.word 0x00068403\n\t.word 0x00510018\n\t.word 0x8E643BD4\n\t.word 0x96420042\n\t.word 0x94830038\n\t.word 0x00003012\n\t.word 0x00062C03\n\t.word 0x00451021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x8E420018\n\t.word 0x96430044\n\t.word 0x00021203\n\t.word 0x00621821\n\t.word 0xA48300A2\n\t.word 0x96420046\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC4 */

__asm__(".globl func_801995D0\nfunc_801995D0:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8E433BD4\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x844400B6\n\t.word 0x8C710044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E230018\n\t.word 0x00408021\n\t.word 0x00031903\n\t.word 0x30740FFF\n\t.word 0x0C00FB59\n\t.word 0x02802021\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x02802021\n\t.word 0x96220046\n\t.word 0x00001812\n\t.word 0x0003AB03\n\t.word 0x8E433BD4\n\t.word 0x00551021\n\t.word 0x0C00FB8D\n\t.word 0xA46200A4\n\t.word 0x86030098\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x0000A812\n\t.word 0x86020094\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001012\n\t.word 0x00000000\n\t.word 0x00000000\n\t.word 0x0043001A\n\t.word 0x14600002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019968C:\n\t.word 0x2401FFFF\n\t.word 0x14610004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L801996A4:\n\t.word 0x00001812\n\t.word 0x8E22001C\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x30540FFF\n\t.word 0x02802021\n\t.word 0x0C00FB8D\n\t.word 0x00039903\n\t.word 0x00530018\n\t.word 0x8E443BD4\n\t.word 0x96220042\n\t.word 0x00001812\n\t.word 0x00039D03\n\t.word 0x94830038\n\t.word 0x00531021\n\t.word 0x00431023\n\t.word 0xA48200A0\n\t.word 0x86020096\n\t.word 0x00000000\n\t.word 0x02A20018\n\t.word 0x00001812\n\t.word 0x86020098\n\t.word 0x00000000\n\t.word 0x0062001A\n\t.word 0x14400002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L80199710:\n\t.word 0x2401FFFF\n\t.word 0x14410004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L80199728:\n\t.word 0x00001012\n\t.word 0x02802021\n\t.word 0x0C00FB59\n\t.word 0x00028103\n\t.word 0x00500018\n\t.word 0x8E443BD4\n\t.word 0x96220044\n\t.word 0x00001812\n\t.word 0x00038503\n\t.word 0x9483003C\n\t.word 0x00501021\n\t.word 0x00431023\n\t.word 0xA48200A2\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B4 */

extern u8 * D_801C3BD4;
extern u8 * D_801C3BD8;
extern s32 D_801C3BF4;

void func_80199784(void) {
    u8 *a = D_801C3BD4;
    u8 *b = D_801C3BD8;
    u8 *e = *(u8 **)(a + 0x44);
    u32 v;
    *(u16 *)(e + 0x0) = 0;
    v = *(u16 *)(a + 0x24);
    D_801C3BF4 = 0;
    *(u16 *)(b + 0x3E) = v;
    *(u32 *)(e + 0x30) = 0;
    *(u32 *)(e + 0x8) = 0;
}

extern u8 *D_801C3BD8;
extern s32 D_801C3BF4;
void func_801997BC(void) {
    u8 *p = D_801C3BD8;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C3BF4 += 2;
    *(u16 *)(p + 0x3E) = (v >> 8) << 7;
}

extern s32 D_801C3BF4;
void func_801997E8(void) {
    D_801C3BF4 += *(s16 *)(D_801C3BF4 + 0x2);
}


__asm__(".globl func_80199808\nfunc_80199808:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x3C03801C\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9444004A\n\t.word 0x8C623BD4\n\t.word 0x00000000\n\t.word 0x8C500044\n\t.word 0x0C06459D\n\t.word 0x00042202\n\t.word 0x000211C0\n\t.word 0x3C05801C\n\t.word 0x8CA43BF4\n\t.word 0x96030002\n\t.word 0x24840002\n\t.word 0xACA43BF4\n\t.word 0x00621821\n\t.word 0xA6030002\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_8019986C\nfunc_8019986C:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9448004A\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x31030300\n\t.word 0x8C440044\n\t.word 0x14600005\n\t.word 0x24020100\n\t.word 0x24830010\n\t.word 0x24070004\n\t.word 0x0806662E\n\t.word 0x24090008\n\t.L801998A4:\n\t.word 0x14620002\n\t.word 0x24830028\n\t.word 0x24830020\n\t.L801998B0:\n\t.word 0x24070002\n\t.word 0x00004821\n\t.L801998B8:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x00002821\n\t.word 0x00075080\n\t.word 0x11400016\n\t.word 0x24460002\n\t.word 0x240C7654\n\t.word 0x240B0002\n\t.word 0x00602021\n\t.L801998DC:\n\t.word 0x00081400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x84C30000\n\t.word 0x00000000\n\t.word 0x106C0006\n\t.word 0x00000000\n\t.word 0x10EB0003\n\t.word 0x01231004\n\t.word 0x08066643\n\t.word 0xAC820000\n\t.L80199908:\n\t.word 0xA4820000\n\t.L8019990C:\n\t.word 0x24C60002\n\t.L80199910:\n\t.word 0x00084040\n\t.word 0x00A72821\n\t.word 0x00AA102A\n\t.word 0x1440FFEF\n\t.word 0x00872021\n\t.L80199924:\n\t.word 0x3C02801C\n\t.word 0x03E00008\n\t.word 0xAC463BF4"); /* 0xC4 */

__asm__(".globl func_80199930\nfunc_80199930:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x32840300\n\t.word 0x8C430044\n\t.word 0x14800005\n\t.word 0x24020100\n\t.word 0x24630010\n\t.word 0x24130004\n\t.word 0x0806666A\n\t.word 0x24150008\n\t.L8019998C:\n\t.word 0x14820003\n\t.word 0x00000000\n\t.word 0x08066668\n\t.word 0x24630020\n\t.L8019999C:\n\t.word 0x24630028\n\t.L801999A0:\n\t.word 0x24130002\n\t.word 0x0000A821\n\t.L801999A8:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x00008821\n\t.word 0x0013B080\n\t.word 0x12C0001D\n\t.word 0x24520002\n\t.word 0x24170002\n\t.word 0x00608021\n\t.L801999C8:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x1080000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x12770006\n\t.word 0x00402021\n\t.word 0x8E020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0x08066686\n\t.word 0xAE020000\n\t.L80199A08:\n\t.word 0x96020000\n\t.word 0x02A41804\n\t.word 0x00431021\n\t.word 0xA6020000\n\t.L80199A18:\n\t.word 0x26520002\n\t.L80199A1C:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0236102A\n\t.word 0x1440FFE7\n\t.word 0x02138021\n\t.L80199A30:\n\t.word 0x3C02801C\n\t.word 0xAC523BF4\n\t.word 0x8FBF0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x138 */

__asm__(".globl func_80199A68\nfunc_80199A68:\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x24097654\n\t.word 0x8C423BF4\n\t.word 0x3C03801C\n\t.word 0x24460002\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x8C633BD8\n\t.word 0x8C420044\n\t.word 0x9467004A\n\t.word 0x24480010\n\t.L80199A98:\n\t.word 0x00071400\n\t.word 0x0441000A\n\t.word 0x00000000\n\t.word 0x84C40000\n\t.word 0x00000000\n\t.word 0x10890005\n\t.word 0x01051021\n\t.word 0x8C430000\n\t.word 0x00042200\n\t.word 0x00641821\n\t.word 0xAC430000\n\t.L80199AC4:\n\t.word 0x24C60002\n\t.L80199AC8:\n\t.word 0x24A50004\n\t.word 0x28A20010\n\t.word 0x1440FFF1\n\t.word 0x00073840\n\t.word 0x3C02801C\n\t.word 0x03E00008\n\t.word 0xAC463BF4"); /* 0x7C */

__asm__(".globl func_80199AE4\nfunc_80199AE4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E223BD4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C500044\n\t.word 0x3C03801A\n\t.word 0x82020037\n\t.word 0x24631950\n\t.word 0xA6000042\n\t.word 0xA6000044\n\t.word 0xA6000046\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E243BD4\n\t.word 0x00000000\n\t.word 0x948200A0\n\t.word 0x94830038\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6020042\n\t.word 0x948200A2\n\t.word 0x3C05801C\n\t.word 0xA6020044\n\t.word 0x948300A4\n\t.word 0x8CA23BF4\n\t.word 0x9484003C\n\t.word 0x24420002\n\t.word 0x00641821\n\t.word 0xACA23BF4\n\t.word 0xA6030046\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

extern u8 *D_801C3BD4;
void func_80199B8C(void) {
    extern u8 *D_801C3BD4;
    extern s32 D_801C3BF4;
    u8 *e = *(u8 **)(D_801C3BD4 + 0x44);
    e[0x37] = 2;
    D_801C3BF4 += 2;
}

extern u8 * D_801C3BD4;
extern s32 D_801C3BF4;
extern u8 * D_801C3BF0;

void func_80199BBC(void) {
    u16 vy; s32 r; s32 c;
    *(u8 *)(*(u8 **)(((s32)D_801C3BD4) + 0x44) + 0x37) = 3;
    c = D_801C3BF4;
    r = ((s32)D_801C3BF0);
    vy = *(u16 *)((u8 *)c + 2);
    D_801C3BF4 = c + 4;
    *(u16 *)((u8 *)r + 0xB6) = vy;
}

__asm__(".globl func_80199BF4\nfunc_80199BF4:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C423BD8\n\t.word 0x8E233BD4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x9445004A\n\t.word 0x8C700044\n\t.word 0x30A200FF\n\t.word 0x2442FFF9\n\t.word 0x00052202\n\t.word 0x0C0645DA\n\t.word 0xA202004A\n\t.word 0x8E243BD4\n\t.word 0x00000000\n\t.word 0x8C8300FC\n\t.word 0x00402821\n\t.word 0xAE050008\n\t.word 0xAE05000C\n\t.word 0xAE03004C\n\t.word 0x8CA50000\n\t.word 0x8C8200FC\n\t.word 0x3C04801C\n\t.word 0x00A21021\n\t.word 0xAE020030\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x8C823BF4\n\t.word 0x946300CA\n\t.word 0x24420002\n\t.word 0xAC823BF4\n\t.word 0xA6030034\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

void func_80199C94(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C3BD4 + 0x44);
    dst[0x38] = *(u16 *)(D_801C3BD8 + 0x4A) >> 8;
    v = *(u16 *)(D_801C3BF4 + 0x2);
    dst[0x39] = v;
    dst[0x3A] = v >> 8;
    D_801C3BF4 = D_801C3BF4 + 4;
}
; /* 0x54 */

void func_80199CE8(void) {
    u8 *dst;
    s32 v;
    dst = *(u8 **)(D_801C3BD4 + 0x44);
    dst[0x3C] = *(u16 *)(D_801C3BD8 + 0x4A) >> 8;
    v = *(u16 *)(D_801C3BF4 + 0x2);
    dst[0x3D] = v;
    dst[0x3E] = v >> 8;
    D_801C3BF4 = D_801C3BF4 + 4;
}
; /* 0x54 */

__asm__(".globl func_80199D3C\nfunc_80199D3C:\n\t.word 0x27BDFFE0\n\t.word 0x3C03801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E223BF4\n\t.word 0x8C633BD4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x84460094\n\t.word 0x8E040014\n\t.word 0x84470098\n\t.word 0x8E05001C\n\t.word 0x00063200\n\t.word 0x0C064865\n\t.word 0x00073A00\n\t.word 0x8E233BF4\n\t.word 0x00021100\n\t.word 0xAE02001C\n\t.word 0x24630004\n\t.word 0xAE233BF4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_80199DB4(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801C3BF4;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

__asm__(".globl func_80199E10\nfunc_80199E10:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022202\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x30830080\n\t.word 0x8C500044\n\t.word 0x10600004\n\t.word 0x00000000\n\t.word 0x0C0645B3\n\t.word 0x3084007F\n\t.word 0x00402021\n\t.L80199E54:\n\t.word 0x8E03000C\n\t.word 0x000410C0\n\t.word 0x00621821\n\t.word 0xAE030008\n\t.word 0x8C640000\n\t.word 0x8E02004C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x3C04801C\n\t.word 0xAE020030\n\t.word 0x8C823BF4\n\t.word 0x94630004\n\t.word 0x24420002\n\t.word 0xAC823BF4\n\t.word 0xA6030034\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

__asm__(".globl func_80199EA4\nfunc_80199EA4:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x8C843BD4\n\t.word 0x24420002\n\t.word 0xAC623BF4\n\t.word 0x8C830044\n\t.word 0x24027F80\n\t.word 0x03E00008\n\t.word 0xA4620034"); /* 0x28 */

__asm__(".globl func_80199ECC\nfunc_80199ECC:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00009821\n\t.word 0x24520094\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x8C633BD4\n\t.word 0x9442004A\n\t.word 0x8C630044\n\t.word 0x00028840\n\t.word 0x24700014\n\t.L80199F1C:\n\t.word 0x00111400\n\t.word 0x0441000B\n\t.word 0x00000000\n\t.word 0x86440000\n\t.word 0x00000000\n\t.word 0x10800007\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x8E030000\n\t.word 0x00021200\n\t.word 0x00621821\n\t.word 0xAE030000\n\t.L80199F50:\n\t.word 0x26100004\n\t.word 0x26520002\n\t.word 0x26730001\n\t.word 0x2A620003\n\t.word 0x1440FFEE\n\t.word 0x00118840\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD0 */

__asm__(".globl func_80199F9C\nfunc_80199F9C:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9450004A\n\t.word 0x8E223BD4\n\t.word 0x00108202\n\t.word 0x8C520044\n\t.word 0x0C0646C5\n\t.word 0x02002021\n\t.word 0x8E223BD4\n\t.word 0x00000000\n\t.word 0x944200FC\n\t.word 0x02002021\n\t.word 0x0C0646E3\n\t.word 0xA6420040\n\t.word 0x3C04801C\n\t.word 0x8C833BF4\n\t.word 0xA6420048\n\t.word 0x24630002\n\t.word 0xAC833BF4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_8019A01C\nfunc_8019A01C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x8C633BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C633BD8\n\t.word 0x00402021\n\t.word 0x8462004A\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x24860094\n\t.word 0x26070010\n\t.word 0x08066820\n\t.word 0x2486008C\n\t.L8019A078:\n\t.word 0x26070014\n\t.word 0x00052840\n\t.L8019A080:\n\t.word 0x00002021\n\t.L8019A084:\n\t.word 0x00051400\n\t.word 0x04410005\n\t.word 0x00E41821\n\t.word 0x84C20000\n\t.word 0x00000000\n\t.word 0x00021200\n\t.word 0xAC620000\n\t.L8019A0A0:\n\t.word 0x24C60002\n\t.word 0x24840004\n\t.word 0x28820010\n\t.word 0x1440FFF5\n\t.word 0x00052840\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC0 */

__asm__(".globl func_8019A0DC\nfunc_8019A0DC:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x8C633BD4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8C700044\n\t.word 0x0C064477\n\t.word 0x26100022\n\t.word 0x3C03801C\n\t.word 0x8C633BD8\n\t.word 0x24460094\n\t.word 0x9462004A\n\t.word 0x00002021\n\t.word 0x00022840\n\t.L8019A120:\n\t.word 0x00051400\n\t.word 0x04410004\n\t.word 0x00C41021\n\t.word 0x84430000\n\t.word 0x02041021\n\t.word 0xA4430000\n\t.L8019A138:\n\t.word 0x24840002\n\t.word 0x28820006\n\t.word 0x1440FFF7\n\t.word 0x00052840\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_8019A170(void) {
}

__asm__(".globl func_8019A178\nfunc_8019A178:\n\t.word 0x3C05801C\n\t.word 0x3C06801C\n\t.word 0x8CA33BD4\n\t.word 0x8CC23BDC\n\t.word 0x27BDFFD0\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xAC600000\n\t.word 0x8C42007C\n\t.word 0x3C04801C\n\t.word 0xAC620004\n\t.word 0x8C620000\n\t.word 0x24913C80\n\t.word 0x00511021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1062004E\n\t.word 0x3C14801C\n\t.word 0x00A08021\n\t.word 0x3C15801C\n\t.word 0x00C09821\n\t.word 0x3C02801A\n\t.word 0x245219C4\n\t.L8019A1E8:\n\t.word 0x8E023BD4\n\t.word 0x00000000\n\t.word 0x8C420000\n\t.word 0x8E833BD8\n\t.word 0x02221021\n\t.word 0x90420000\n\t.word 0x00000000\n\t.word 0xA0620042\n\t.word 0x8E843BD8\n\t.word 0x8E653BDC\n\t.word 0x90820042\n\t.word 0x8CA30090\n\t.word 0x00021200\n\t.word 0x00433021\n\t.word 0x94C20048\n\t.word 0x8C830038\n\t.word 0x30420FFF\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0xAC82004C\n\t.word 0x94C2004C\n\t.word 0x00000000\n\t.word 0x30420001\n\t.word 0x10400019\n\t.word 0xAEA63BF0\n\t.word 0x8E033BD4\n\t.word 0x8CA2007C\n\t.word 0x00000000\n\t.word 0xAC620004\n\t.word 0x8CA200D8\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E633BDC\n\t.word 0x8E043BD4\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0xAC6200D8\n\t.word 0x8C820004\n\t.word 0x080668B7\n\t.word 0xAC62007C\n\t.L8019A2AC:\n\t.word 0x8CA2007C\n\t.word 0x3C038000\n\t.word 0x00431025\n\t.word 0xACA2007C\n\t.word 0x90C2001C\n\t.word 0x00000000\n\t.word 0x00021080\n\t.word 0x00521021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.L8019A2DC:\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x02221021\n\t.word 0x90430000\n\t.word 0x240200FF\n\t.word 0x1462FFB9\n\t.word 0x00000000\n\t.L8019A308:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

extern s32 D_801C3BF4;

void func_8019A330(void) {
    D_801C3BF4 += 2;
}

extern s32 D_801C3BF4;
void func_8019A348(void) {
    D_801C3BF4 += *(s16 *)(D_801C3BF4 + 0x2);
}


__asm__(".globl func_8019A368\nfunc_8019A368:\n\t.word 0x3C08801C\n\t.word 0x3C05801C\n\t.word 0x8CA33BD8\n\t.word 0x8D023BF0\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90440044\n\t.word 0x3C07801C\n\t.word 0x24830001\n\t.word 0x00042600\n\t.word 0x00042583\n\t.word 0xA0430044\n\t.word 0x8CE33BF4\n\t.word 0x8CA23BD8\n\t.word 0x8D053BF0\n\t.word 0x90420043\n\t.word 0x24660004\n\t.word 0x000210C0\n\t.word 0x00451021\n\t.word 0x84650002\n\t.word 0x00441021\n\t.word 0xAC460024\n\t.word 0x00651821\n\t.word 0x03E00008\n\t.word 0xACE33BF4"); /* 0x68 */

__asm__(".globl func_8019A3D0\nfunc_8019A3D0:\n\t.word 0x3C05801C\n\t.word 0x3C04801C\n\t.word 0x8C833BD8\n\t.word 0x8CA23BF0\n\t.word 0x90630043\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x90430044\n\t.word 0x00000000\n\t.word 0x2463FFFF\n\t.word 0xA0430044\n\t.word 0x00031E00\n\t.word 0x8C823BD8\n\t.word 0x00031D83\n\t.word 0x90420043\n\t.word 0x8CA43BF0\n\t.word 0x000210C0\n\t.word 0x00441021\n\t.word 0x00431021\n\t.word 0x8C430024\n\t.word 0x3C02801C\n\t.word 0x03E00008\n\t.word 0xAC433BF4"); /* 0x5C */

void func_8019A42C(void) {
    extern u8 *D_801C3BD8;
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    s32 n = *(u16 *)(D_801C3BD8 + 0x4A) >> 14;
    s32 val = *(s16 *)(D_801C3BF4 + 2);

    *(s8 *)(D_801C3BF0 + n + 0x20) = val;
    D_801C3BF4 += 4;
}

extern s32 D_801C3BF4;

void func_8019A46C(void) {
    D_801C3BF4 += 4;
}

extern s32 D_801C3BF4;

void func_8019A484(void) {
    D_801C3BF4 += 4;
}

extern s32 D_801C3BF4;
extern u8 * D_801C3BE4;

void func_8019A49C(void) {
    u8 *p = (u8 *)D_801C3BF4;
    s32 b = *(s16 *)(p + 4);
    *(u8 *)(D_801C3BE4 + *(s16 *)(p + 2) + 0x14) = b;
    D_801C3BF4 += 6;
}

__asm__(".globl func_8019A4D0\nfunc_8019A4D0:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x3C03801C\n\t.word 0x9442004A\n\t.word 0x8C633BF0\n\t.word 0x00021382\n\t.word 0x00621821\n\t.word 0x90620020\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0620020\n\t.word 0x00021600\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0806694A\n\t.word 0x00441021\n\t.L8019A51C:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019A528:\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0x60 */

__asm__(".globl func_8019A530\nfunc_8019A530:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C823BF4\n\t.word 0x8C633BE4\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00621821\n\t.word 0x90620014\n\t.word 0x00000000\n\t.word 0x2442FFFF\n\t.word 0xA0620014\n\t.word 0x00021600\n\t.word 0x10400006\n\t.word 0x00000000\n\t.word 0x8C823BF4\n\t.word 0x00000000\n\t.word 0x84430004\n\t.word 0x08066962\n\t.word 0x00431021\n\t.L8019A57C:\n\t.word 0x8C823BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L8019A588:\n\t.word 0x03E00008\n\t.word 0xAC823BF4"); /* 0x60 */

__asm__(".globl func_8019A590\nfunc_8019A590:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C823BF4\n\t.word 0x8C653BF0\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC823BF4\n\t.word 0x03E00008\n\t.word 0xA4A30012"); /* 0x24 */

extern u8 *D_801C3BF0;
extern s32 D_801C3BF4;
void func_8019A5B4(void) {
    u8 *p = D_801C3BF0;
    u32 b = *(u8 *)(p + 0x1B);
    u32 v = *(u16 *)(D_801C3BF4 + 2);
    D_801C3BF4 += 4;
    *(u16 *)(p + 0x12) = v + b;
}

void func_8019A5E0(void) {

    s32 v;
    s32 off;
    s16 *p;
    void **g;
    u32 cond;

    v = func_80191674(0x100);
    g = (void **)&D_801C3BF4;
    if (v < 0) {
        v = ~v + 1;
    }
    p = (s16 *)*g;
    cond = p[1] < v;
    *g = cond ? (u8 *)p + (off = 6) : (u8 *)p + (v = p[2]);
}

void func_8019A63C(void) {
}

void func_8019A644(void) {
}

__asm__(".globl func_8019A64C\nfunc_8019A64C:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x10400008\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x3C03801C\n\t.word 0x8C4200C0\n\t.word 0x8C633BF0\n\t.word 0x90420000\n\t.word 0x080669B7\n\t.word 0xA062001B\n\t.L8019A688:\n\t.word 0x30621000\n\t.word 0x1040000C\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x8C843BF0\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA082001B\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x080669B8\n\t.word 0xAC623BF4\n\t.L8019A6C0:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BE4\n\t.word 0x8C633BF0\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.L8019A6DC:\n\t.word 0x3C03801C\n\t.L8019A6E0:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0xA8 */

extern s32 D_801C3BF4;

void func_8019A6F4(void) {
    D_801C3BF4 += 2;
}

extern s16 *D_801C3BEC;
void func_8019A70C(void) {
    extern s16 *D_801C3BEC;
    extern s32 D_801C3BF4;
    u8 *p = (u8 *)D_801C3BEC;
    p[0x6] = *(u8 *)(D_801C3BF4 + 2);
    D_801C3BF4 += 4;
}

__asm__(".globl func_8019A73C\nfunc_8019A73C:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C823BF4\n\t.word 0x8C653BF0\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC823BF4\n\t.word 0x03E00008\n\t.word 0xA4A30048"); /* 0x24 */

void func_8019A760(void) {
}

__asm__(".globl func_8019A768\nfunc_8019A768:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E053BF4\n\t.word 0x8C423BF0\n\t.word 0x84A40004\n\t.word 0x24A30006\n\t.word 0xAC4300B8\n\t.word 0xAC4000BC\n\t.word 0xAC4000C0\n\t.word 0xAC4000C4\n\t.word 0x00042040\n\t.word 0x24840006\n\t.word 0x00A42821\n\t.word 0xAE053BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_8019A7D0\nfunc_8019A7D0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8E043BF4\n\t.word 0x8C453BF0\n\t.word 0x84830004\n\t.word 0x24820006\n\t.word 0xACA200B8\n\t.word 0xACA000BC\n\t.word 0x00031840\n\t.word 0x24630006\n\t.word 0x00832021\n\t.word 0xAE043BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

void func_8019A830(void) {
}

void func_8019A838(void) {
}

__asm__(".globl func_8019A840\nfunc_8019A840:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C423BDC\n\t.word 0x8C633BF0\n\t.word 0x8C4200CC\n\t.word 0x9066001B\n\t.word 0x90430010\n\t.word 0x8C440008\n\t.word 0x18600008\n\t.word 0x3C02801C\n\t.L8019A868:\n\t.word 0x90850000\n\t.word 0x00000000\n\t.word 0x10A60003\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFB\n\t.word 0x24840018\n\t.L8019A880:\n\t.word 0x3C02801C\n\t.L8019A884:\n\t.word 0x8C423BD8\n\t.word 0x90860003\n\t.word 0x9442004A\n\t.word 0x90850002\n\t.word 0x00021A42\n\t.word 0x24020002\n\t.word 0x10620023\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620024\n\t.word 0x30C20004\n\t.word 0x08066A54\n\t.word 0x00000000\n\t.L8019A8BC:\n\t.word 0x24020003\n\t.word 0x10620015\n\t.word 0x24020004\n\t.word 0x14620021\n\t.word 0x30C20004\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C04800F\n\t.word 0x9043001B\n\t.word 0x2484D148\n\t.word 0x00031040\n\t.word 0x00431021\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x00021100\n\t.word 0x00441021\n\t.word 0x8C42001C\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x14400013\n\t.word 0x3C03801C\n\t.word 0x08066A5B\n\t.word 0x00000000\n\t.L8019A918:\n\t.word 0x30C20002\n\t.word 0x1440000E\n\t.word 0x3C03801C\n\t.word 0x08066A5B\n\t.word 0x00000000\n\t.L8019A92C:\n\t.word 0x30A20008\n\t.word 0x14400009\n\t.word 0x3C03801C\n\t.word 0x08066A5B\n\t.word 0x00000000\n\t.L8019A940:\n\t.word 0x14400005\n\t.word 0x3C03801C\n\t.word 0x08066A5B\n\t.word 0x00000000\n\t.L8019A950:\n\t.word 0x14400006\n\t.word 0x3C03801C\n\t.L8019A958:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x08066A5E\n\t.word 0x00461021\n\t.L8019A96C:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019A978:\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0x140 */

__asm__(".globl func_8019A980\nfunc_8019A980:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C423BD8\n\t.word 0x8C633BDC\n\t.word 0x9442004A\n\t.word 0x8C6500C0\n\t.word 0x00022242\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x28820003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10820018\n\t.word 0x3C02801C\n\t.word 0x08066A8C\n\t.word 0x00000000\n\t.L8019A9C0:\n\t.word 0x24020003\n\t.word 0x1482001A\n\t.word 0x3C02801C\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400020\n\t.word 0x30620002\n\t.word 0x14400019\n\t.word 0x3C03801C\n\t.word 0x08066A98\n\t.word 0x00000000\n\t.L8019A9F0:\n\t.word 0x90A30001\n\t.word 0x00000000\n\t.word 0x30620003\n\t.word 0x10400017\n\t.word 0x30620002\n\t.word 0x14400016\n\t.word 0x3C03801C\n\t.word 0x08066A92\n\t.word 0x00000000\n\t.L8019AA14:\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x1082000E\n\t.word 0x3C03801C\n\t.word 0x08066A92\n\t.word 0x00000000\n\t.L8019AA30:\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x904200D0\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L8019AA48:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x08066A9B\n\t.word 0x00441021\n\t.L8019AA5C:\n\t.word 0x3C03801C\n\t.L8019AA60:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019AA6C:\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0xF4 */

extern s32 D_801C3BF4;
extern s16 * D_801C3BDC;
s32 func_8019AA74(void) {
    s32 p, delta, q;
    p = D_801C3BF4;
    delta = *(s16 *)(p + 2);
    D_801C3BF4 = p + 4;
    q = (s32)((u8 *)D_801C3BDC);
    delta <<= 16;
    return *(s32 *)(q + 0x74) = *(s32 *)(q + 0x70) + delta;
}

__asm__(".globl func_8019AAA4\nfunc_8019AAA4:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C423BF4\n\t.word 0x8C633BD8\n\t.word 0x94460002\n\t.word 0x94420004\n\t.word 0x9463004A\n\t.word 0x00021400\n\t.word 0x00C23025\n\t.word 0x30628000\n\t.word 0x10400007\n\t.word 0x27BDFFF8\n\t.word 0x3C02801C\n\t.word 0x8C453674\n\t.word 0x00000000\n\t.word 0x8CA2001C\n\t.word 0x08066ABD\n\t.word 0x00A22821\n\t.L8019AAEC:\n\t.word 0x3C02801A\n\t.word 0x24450000\n\t.L8019AAF4:\n\t.word 0x30627000\n\t.word 0x00021B03\n\t.word 0x24020001\n\t.word 0x10620005\n\t.word 0x24020002\n\t.word 0x10620008\n\t.word 0x3C02801C\n\t.word 0x08066ADD\n\t.word 0x00000000\n\t.L8019AB18:\n\t.word 0x3C02801C\n\t.word 0x8C433BDC\n\t.word 0x00C51021\n\t.word 0x08066AE1\n\t.word 0xAC6200B8\n\t.L8019AB2C:\n\t.word 0x8C443BDC\n\t.word 0x00C51021\n\t.word 0xAC8200D4\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x3C03801C\n\t.word 0x84420006\n\t.word 0x8C633BD8\n\t.word 0x000231C0\n\t.word 0xAC8600DC\n\t.word 0x80620041\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x8C8200D4\n\t.word 0x00003812\n\t.word 0x00471021\n\t.word 0x08066AE1\n\t.word 0xAC8200D8\n\t.L8019AB74:\n\t.word 0x8C433BDC\n\t.word 0x00C51021\n\t.word 0xAC620074\n\t.word 0xAC620070\n\t.L8019AB84:\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC623BF4\n\t.word 0x27BD0008\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x100 */

__asm__(".globl func_8019ABA4\nfunc_8019ABA4:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x3C03801C\n\t.word 0xAFBF0010\n\t.word 0x8C4400CC\n\t.word 0x8C623BD8\n\t.word 0x24030008\n\t.word 0x8C860008\n\t.word 0x9442004A\n\t.word 0x80850010\n\t.word 0x00021302\n\t.word 0x14430005\n\t.word 0x3C02801C\n\t.word 0x0C030036\n\t.word 0x00C02021\n\t.word 0x08066B0B\n\t.word 0x3C03801C\n\t.L8019ABEC:\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x9043001B\n\t.word 0x18A0000B\n\t.word 0x00000000\n\t.L8019AC00:\n\t.word 0x90C20000\n\t.word 0x00000000\n\t.word 0x10620005\n\t.word 0x24A5FFFF\n\t.word 0x1CA0FFFB\n\t.word 0x24C60018\n\t.word 0x08066B0B\n\t.word 0x3C03801C\n\t.L8019AC20:\n\t.word 0x0C02FF87\n\t.word 0x00C02021\n\t.L8019AC28:\n\t.word 0x3C03801C\n\t.L8019AC2C:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC623BF4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA4 */

void func_8019AC48(void) {
}

__asm__(".globl func_8019AC50\nfunc_8019AC50:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x00431821\n\t.word 0x00003021\n\t.word 0x3C02801C\n\t.word 0x00042040\n\t.word 0x8C423BE4\n\t.word 0x2484004E\n\t.word 0x18A0000F\n\t.word 0x00442021\n\t.L8019AC8C:\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x30420004\n\t.word 0x14400005\n\t.word 0x00000000\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x3042FFFB\n\t.word 0xA4620000\n\t.L8019ACB0:\n\t.word 0x24840002\n\t.word 0x24C60001\n\t.word 0x00C5102A\n\t.word 0x1440FFF3\n\t.word 0x2463009C\n\t.L8019ACC4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

__asm__(".section .rodata\n\t.align 3\n\tjtbl_801A14CC:\n\t.word .L8019ADE4\n\t.word .L8019ADD4\n\t.word .L8019AD78\n\t.word .L8019AD6C\n\t.word .L8019AD40\n\t.section .text\n\t.globl func_8019ACCC\n\tfunc_8019ACCC:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8C420090\n\t.word 0x00000000\n\t.word 0x9046001B\n\t.word 0x00000000\n\t.word 0x28C20003\n\t.word 0x10400002\n\t.word 0x00002021\n\t.word 0x2404FFFF\n\t.L8019ACFC:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x00000000\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400049\n\t.word 0x24060004\n\t.word 0x3C02801A\n\t.word 0x244214CC\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.L8019AD40:\n\t.word 0x3C02800F\n\t.word 0x2443F2D0\n\t.word 0x24050007\n\t.L8019AD4C:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066B99\n\t.word 0x3C03801C\n\t.L8019AD6C:\n\t.word 0x00002021\n\t.word 0x08066B96\n\t.word 0x24050007\n\t.L8019AD78:\n\t.word 0x14800004\n\t.word 0x24040003\n\t.word 0x00002021\n\t.word 0x08066B64\n\t.word 0x24050003\n\t.L8019AD8C:\n\t.word 0x24050004\n\t.L8019AD90:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A0002C\n\t.word 0x00431821\n\t.L8019ADB4:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066B99\n\t.word 0x3C03801C\n\t.L8019ADD4:\n\t.word 0x1080001C\n\t.word 0x24040003\n\t.word 0x08066B96\n\t.word 0x24050004\n\t.L8019ADE4:\n\t.word 0x10800003\n\t.word 0x00002021\n\t.word 0x08066B7F\n\t.word 0x24050003\n\t.L8019ADF4:\n\t.word 0x24040003\n\t.word 0x24050004\n\t.L8019ADFC:\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x000210C0\n\t.word 0x00441023\n\t.word 0x00021080\n\t.word 0x3C03800F\n\t.word 0x2463F2D0\n\t.word 0x18A00011\n\t.word 0x00431821\n\t.L8019AE20:\n\t.word 0x94620000\n\t.word 0x24A5FFFF\n\t.word 0x00461025\n\t.word 0xA4620000\n\t.word 0x1CA0FFFB\n\t.word 0x2463009C\n\t.word 0x08066B99\n\t.word 0x3C03801C\n\t.L8019AE40:\n\t.word 0x10800004\n\t.word 0x24040003\n\t.L8019AE48:\n\t.word 0x00002021\n\t.word 0x08066B96\n\t.word 0x24050003\n\t.L8019AE54:\n\t.word 0x24050004\n\t.L8019AE58:\n\t.word 0x0C066B14\n\t.word 0x00000000\n\t.L8019AE60:\n\t.word 0x3C03801C\n\t.L8019AE64:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC623BF4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x200 + table */

void func_8019AE80(void) {
}

__asm__(".globl func_8019AE88\nfunc_8019AE88:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620008\n\t.word 0x1040005F\n\t.word 0x3C02801A\n\t.word 0x244214E4\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x0C02F565\n\t.word 0x00000000\n\t.word 0x08066C30\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C503670\n\t.word 0x00000000\n\t.word 0x8E040020\n\t.word 0x0C030EF8\n\t.word 0x02042021\n\t.word 0x08066C30\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24060080\n\t.word 0x8C423BF4\n\t.word 0x8C703670\n\t.word 0x90510002\n\t.word 0x8E040024\n\t.word 0x90450003\n\t.word 0x02042021\n\t.word 0x0C00C24F\n\t.word 0x24A50001\n\t.word 0x3C03801C\n\t.word 0x8C643BE4\n\t.word 0x00111880\n\t.word 0x00641821\n\t.word 0x08066C2F\n\t.word 0xAC620168\n\t.word 0x00008021\n\t.word 0x3C12801C\n\t.L8019AF58:\n\t.word 0x8E433BE4\n\t.word 0x00101080\n\t.word 0x00431021\n\t.word 0x8C510168\n\t.word 0x00000000\n\t.word 0x12200003\n\t.word 0x00000000\n\t.word 0x0C00C22C\n\t.word 0x02202021\n\t.L8019AF7C:\n\t.word 0x26100001\n\t.word 0x2A020003\n\t.word 0x1440FFF4\n\t.word 0x3C03801C\n\t.word 0x08066C30\n\t.word 0x00000000\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D70\n\t.word 0x24663D80\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C03800E\n\t.word 0x3C02800E\n\t.word 0x24473D78\n\t.word 0x24663D88\n\t.word 0x88E40003\n\t.word 0x98E40000\n\t.word 0x88E50007\n\t.word 0x98E50004\n\t.word 0xA8C40003\n\t.word 0xB8C40000\n\t.word 0xA8C50007\n\t.word 0xB8C50004\n\t.word 0x3C028010\n\t.word 0x9443A500\n\t.word 0x3C02800F\n\t.word 0xA44302EA\n\t.word 0x3C02800F\n\t.word 0x944302A0\n\t.word 0x3C02800F\n\t.word 0x08066C2F\n\t.word 0xA44302B8\n\t.word 0x0C02DF48\n\t.word 0x24040001\n\t.word 0x08066C30\n\t.word 0x3C03801C\n\t.word 0x0C02DF48\n\t.word 0x00002021\n\t.word 0x08066C30\n\t.word 0x3C03801C\n\t.L8019B038:\n\t.word 0x3C02801C\n\t.word 0x8C423BEC\n\t.word 0x00000000\n\t.word 0x94420008\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x1440001B\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C443BF0\n\t.word 0x3C02800E\n\t.word 0x8C830094\n\t.word 0x94850098\n\t.word 0x24503D70\n\t.word 0xAC433D70\n\t.word 0xA6050004\n\t.word 0x9483008C\n\t.word 0x3C028010\n\t.word 0xA443A500\n\t.word 0x3C02801C\n\t.word 0x9483008E\n\t.word 0x8C443BF4\n\t.word 0x3C02800F\n\t.word 0xA44302A0\n\t.word 0x84840002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C04800E\n\t.word 0x8C430094\n\t.word 0x94420098\n\t.word 0x24903D78\n\t.word 0xAC833D78\n\t.word 0xA6020004\n\t.L8019B0BC:\n\t.word 0x3C03801C\n\t.L8019B0C0:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x264 */

void func_8019B0EC(void) {
    extern s32 D_801C3BF4;
    extern u8 *D_801C3BF0;
    s32 p2, w;
    u8 *p1 = D_801C3BF0;
    p2 = D_801C3BF4;
    { s32 t = *(s16 *)(p2 + 2); p2 += 6; *(s32 *)(p1 + (t << 2) + 0xB8) = p2; }
    w = (*(s16 *)(D_801C3BF4 + 4) << 1) + 6;
    D_801C3BF4 += w;
}

__asm__(".globl func_8019B134\nfunc_8019B134:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x8C433BEC\n\t.word 0x30847FFF\n\t.word 0x94620008\n\t.word 0x00042027\n\t.word 0x08066C60\n\t.word 0x00441024\n\t.L8019B16C:\n\t.word 0x8C433BEC\n\t.word 0x00000000\n\t.word 0x94620008\n\t.word 0x30847FFF\n\t.word 0x00441025\n\t.L8019B180:\n\t.word 0xA4620008\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0x68 */

void func_8019B19C(void) {
    extern u8 *D_801C3BF0;
    extern u8 D_800F02C0[];
    register u8 *p asm("v1");
    u16 f1, f2;

    p = D_801C3BF0;
    D_801C3BF4 += 2;
    *(u16 *)((u8 *)D_800F02C0 + 0x0) = *(u16 *)(p + 0x94);
    f1 = *(u16 *)(p + 0x96);
    f2 = *(u16 *)(p + 0x98);
    *(u16 *)((u8 *)D_800F02C0 + 0x2) = f1;
    *(u16 *)((u8 *)D_800F02C0 + 0x4) = f2;
}

__asm__(".globl func_8019B1D8\nfunc_8019B1D8:\n\t.word 0x3C04801C\n\t.word 0x90824ABC\n\t.word 0x27BDFFE8\n\t.word 0x10400008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x08066CE4\n\t.word 0xA462003E\n\t.L8019B208:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x240200FF\n\t.word 0xA0824ABC\n\t.word 0x30628000\n\t.word 0x1040000B\n\t.word 0x3C02801C\n\t.word 0x30637FFF\n\t.word 0x8C423BDC\n\t.word 0x00033242\n\t.word 0x8C4500B8\n\t.word 0x30C20020\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x30C6001F\n\t.word 0x08066CCF\n\t.word 0x24C6016B\n\t.L8019B254:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x00033242\n\t.word 0x94470002\n\t.word 0x240400FF\n\t.word 0x30E300FF\n\t.word 0x14640007\n\t.word 0x00073A03\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x8C4500B8\n\t.word 0x08066CC3\n\t.word 0x3C02801C\n\t.L8019B28C:\n\t.word 0x30620080\n\t.word 0x10400009\n\t.word 0x3C02801C\n\t.word 0x3063007F\n\t.word 0x24423670\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C650000\n\t.word 0x00073B00\n\t.word 0x08066CC2\n\t.word 0x00A72821\n\t.L8019B2B8:\n\t.word 0x24423670\n\t.word 0x00031880\n\t.word 0x00621021\n\t.word 0x8C450000\n\t.word 0x30E200FF\n\t.word 0x1044000E\n\t.word 0x3C02801A\n\t.word 0x24421518\n\t.word 0x8C44001C\n\t.word 0x00000000\n\t.word 0x00821021\n\t.word 0x00431821\n\t.word 0x8C630000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x00071880\n\t.word 0x00431021\n\t.word 0x8C440000\n\t.word 0x00000000\n\t.word 0x00A42821\n\t.L8019B308:\n\t.word 0x3C02801C\n\t.L8019B30C:\n\t.word 0x8C443BDC\n\t.word 0x3C03801C\n\t.word 0x908200A2\n\t.word 0x24633670\n\t.word 0x00C23021\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0xAC450000\n\t.word 0x848200A0\n\t.word 0x00000000\n\t.word 0x00C23021\n\t.word 0x3C02801C\n\t.L8019B33C:\n\t.word 0x3C07801A\n\t.word 0x30C4FFFF\n\t.word 0x00003021\n\t.word 0x8C423BDC\n\t.word 0x24E7B3A0\n\t.word 0x0C026D71\n\t.word 0xAC4500B4\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x8446004A\n\t.word 0x00000000\n\t.word 0x18C00004\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x08066CE3\n\t.word 0x24420004\n\t.L8019B380:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.L8019B38C:\n\t.word 0xAC623BF4\n\t.L8019B390:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1C8 */

extern s8 D_801C4ABC;

void func_8019B3A0(void) {
    D_801C4ABC = 0;
}

void func_8019B3AC(void) {
    extern s32 D_801C3BF4;
    u8 *p = (u8 *)D_801C3BDC;
    p[0xA2] = *(u8 *)(D_801C3BF4 + 2);
    D_801C3BF4 += 4;
}

__asm__(".globl func_8019B3DC\nfunc_8019B3DC:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x90434ABD\n\t.word 0x24454ABD\n\t.word 0x14600008\n\t.word 0xAFBF0010\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x08066D0F\n\t.word 0xA462003E\n\t.L8019B410:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x8C4400B8\n\t.word 0x0C02CBFE\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623BF4\n\t.L8019B43C:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

__asm__(".globl func_8019B44C\nfunc_8019B44C:\n\t.word 0x3C02801C\n\t.word 0x90424ABC\n\t.word 0x00000000\n\t.word 0x1440000C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x90424ABD\n\t.word 0x00000000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08066D29\n\t.word 0xAC623BF4\n\t.L8019B488:\n\t.word 0x3C03801C\n\t.L8019B48C:\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019B4A4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x60 */

__asm__(".globl func_8019B4AC\nfunc_8019B4AC:\n\t.word 0x3C05801C\n\t.word 0x8CA33BD8\n\t.word 0x00000000\n\t.word 0x9464004A\n\t.word 0x00000000\n\t.word 0x30828000\n\t.word 0x10400002\n\t.word 0x2402FFFF\n\t.word 0xA0620045\n\t.L8019B4D0:\n\t.word 0x30824000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA23BD8\n\t.word 0x00000000\n\t.word 0xA0400045\n\t.L8019B4E8:\n\t.word 0x8CA23BD8\n\t.word 0x3C03801C\n\t.word 0x90440044\n\t.word 0x24633C00\n\t.word 0x00831821\n\t.word 0x90620000\n\t.word 0x00000000\n\t.word 0x34420080\n\t.word 0xA0620000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0x78 */

extern u16 D_800EF724;
extern s32 D_801C3BF4;

void func_8019B524(void) {
    D_800EF724 |= 0x8000;
    D_801C3BF4 += 2;
}

__asm__(".globl func_8019B548\nfunc_8019B548:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x3C06801C\n\t.word 0x8C423BF0\n\t.word 0x8C653BE4\n\t.word 0x9044001B\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00041880\n\t.word 0x00651821\n\t.word 0x00042040\n\t.word 0x00852021\n\t.word 0x9442004A\n\t.word 0x24050001\n\t.word 0x00023B02\n\t.word 0x8CC23BF4\n\t.word 0x8C660060\n\t.word 0x84430002\n\t.word 0x8482004E\n\t.word 0x10E50010\n\t.word 0x00431024\n\t.word 0x28E20002\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x10E00008\n\t.word 0x00000000\n\t.word 0x08066D7D\n\t.word 0x3C03801C\n\t.L8019B5B8:\n\t.word 0x24020008\n\t.word 0x10E20008\n\t.word 0x00000000\n\t.word 0x08066D7D\n\t.word 0x3C03801C\n\t.L8019B5CC:\n\t.word 0x94C20000\n\t.word 0x08066D7B\n\t.word 0x00431025\n\t.L8019B5D8:\n\t.word 0x14400005\n\t.word 0x00000000\n\t.L8019B5E0:\n\t.word 0x94C20000\n\t.word 0x00031827\n\t.word 0x00431024\n\t.L8019B5EC:\n\t.word 0xA4C20000\n\t.L8019B5F0:\n\t.word 0x3C03801C\n\t.L8019B5F4:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0xC0 */

__asm__(".globl func_8019B608\nfunc_8019B608:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C423BF4\n\t.word 0x8C633BF0\n\t.word 0x8C843BE4\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C423BD8\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x00021242\n\t.word 0x10400008\n\t.word 0x00000000\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x0045102A\n\t.word 0x14400008\n\t.word 0x3C03801C\n\t.word 0x08066DA4\n\t.word 0x00000000\n\t.L8019B668:\n\t.word 0x84620026\n\t.word 0x00000000\n\t.word 0x00A2102A\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.L8019B67C:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x08066DA7\n\t.word 0x00451021\n\t.L8019B690:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.L8019B69C:\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0x9C */

__asm__(".globl func_8019B6A4\nfunc_8019B6A4:\n\t.word 0x3C03800F\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x2463F738\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x1040000A\n\t.word 0x24040004\n\t.word 0x2405FDFF\n\t.L8019B6CC:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x00451024\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x08066DC2\n\t.word 0x3C03801C\n\t.L8019B6EC:\n\t.word 0x8C620000\n\t.word 0x2484FFFF\n\t.word 0x34420200\n\t.word 0xAC620000\n\t.word 0x1C80FFFB\n\t.word 0x2463002C\n\t.word 0x3C03801C\n\t.L8019B708:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0x78 */

__asm__(".globl func_8019B71C\nfunc_8019B71C:\n\t.word 0x3C02801C\n\t.word 0x3C06801C\n\t.word 0x8C453BF0\n\t.word 0x3C02801C\n\t.word 0x8CC43BF4\n\t.word 0x8C423BD8\n\t.word 0x84830002\n\t.word 0x9442004A\n\t.word 0x00A32821\n\t.word 0x00021242\n\t.word 0x24030001\n\t.word 0x14430004\n\t.word 0x00000000\n\t.word 0x84820004\n\t.word 0x08066DDA\n\t.word 0xA4A20000\n\t.L8019B75C:\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0xA0A20000\n\t.L8019B768:\n\t.word 0x8CC23BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xACC23BF4"); /* 0x60 */

extern s32 D_801C3BF4;

void func_8019B77C(void) {
    D_801C3BF4 += 4;
}

extern s32 D_801C3BF4;

void func_8019B794(void) {
    D_801C3BF4 += 6;
}

__asm__(".globl func_8019B7AC\nfunc_8019B7AC:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x30647000\n\t.word 0x00042283\n\t.word 0x00441021\n\t.word 0x84440052\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x30638000\n\t.word 0x84420002\n\t.word 0x10600003\n\t.word 0x00000000\n\t.word 0x08066DFE\n\t.word 0x0044102A\n\t.L8019B7F4:\n\t.word 0x0082102A\n\t.L8019B7F8:\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x08066E0C\n\t.word 0xAC623BF4\n\t.L8019B814:\n\t.word 0x3C02801C\n\t.word 0x8C433BF4\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC433BF4\n\t.L8019B830:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_8019B838\nfunc_8019B838:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C423BF4\n\t.word 0x8C633BE4\n\t.word 0x84460002\n\t.word 0x94650038\n\t.word 0x00000000\n\t.word 0x00C52023\n\t.word 0x1880000E\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x8C430090\n\t.word 0x00051200\n\t.word 0x00621821\n\t.L8019B874:\n\t.word 0xAC600000\n\t.word 0x2484FFFF\n\t.word 0x1C80FFFD\n\t.word 0x24630100\n\t.word 0x3C02801C\n\t.word 0x8C423BE4\n\t.word 0x00000000\n\t.word 0xA4460038\n\t.L8019B894:\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0x74 */

__asm__(".globl func_8019B8AC\nfunc_8019B8AC:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00021B02\n\t.word 0x24020002\n\t.word 0x10620012\n\t.word 0x28620003\n\t.word 0x10400005\n\t.word 0x24020001\n\t.word 0x10620016\n\t.word 0x3C03801C\n\t.word 0x08066E5B\n\t.word 0x3C04801C\n\t.L8019B8F0:\n\t.word 0x24020003\n\t.word 0x1462001C\n\t.word 0x3C03801C\n\t.word 0x0C03415B\n\t.word 0x00002021\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x08066E6A\n\t.word 0xAC623BF4\n\t.L8019B91C:\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E3F9\n\t.word 0x00000000\n\t.word 0x08066E55\n\t.word 0x00000000\n\t.L8019B93C:\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C02E412\n\t.word 0x00000000\n\t.L8019B954:\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08066E6A\n\t.word 0xAE023BF4\n\t.L8019B968:\n\t.word 0x3C04801C\n\t.L8019B96C:\n\t.word 0x8C823BF4\n\t.word 0x8C633BDC\n\t.word 0x90420002\n\t.word 0x8C6300C0\n\t.word 0x24420001\n\t.word 0xA062000B\n\t.word 0x8C823BF4\n\t.word 0x00000000\n\t.word 0x90420004\n\t.word 0x00000000\n\t.word 0xA0620009\n\t.word 0x8C823BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC823BF4\n\t.L8019B9A8:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019B9BC\nfunc_8019B9BC:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C423BF4\n\t.word 0x8C633BF0\n\t.word 0x8C843BE4\n\t.word 0x84450002\n\t.word 0x3C02801C\n\t.word 0x9063001B\n\t.word 0x8C423BD8\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x9442004A\n\t.word 0x8C630060\n\t.word 0x30428000\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x8C62007C\n\t.word 0x00052827\n\t.word 0x08066E87\n\t.word 0x00451024\n\t.L8019BA10:\n\t.word 0x8C62007C\n\t.word 0x00000000\n\t.word 0x00451025\n\t.L8019BA1C:\n\t.word 0xAC62007C\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0x7C */

void func_8019BA38(void) {
}

void func_8019BA40(void) {
}

void func_8019BA48(void) {
}

__asm__(".globl func_8019BA50\nfunc_8019BA50:\n\t.word 0x3C0E801C\n\t.word 0x8DCE3BD8\n\t.word 0x00000000\n\t.word 0x8DCF0000\n\t.word 0x3C0D801C\n\t.word 0x8DAD3BF4\n\t.word 0x95CC004A\n\t.word 0x8DCB0010\n\t.word 0x85AA0002\n\t.word 0x85690002\n\t.word 0x000C1283\n\t.word 0x3C03801A\n\t.word 0x2463BA98\n\t.word 0x00431020\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x8019BAB0\n\t.word 0x8019BAC0\n\t.word 0x8019BAD4\n\t.word 0x8019BAF0\n\t.word 0x8019BB0C\n\t.word 0x8019BB3C\n\t.word 0x012A1025\n\t.word 0xA5620002\n\t.word 0x08066ED4\n\t.word 0x21AD0004\n\t.word 0x000A5027\n\t.word 0x012A1024\n\t.word 0xA5620002\n\t.word 0x08066ED4\n\t.word 0x21AD0004\n\t.word 0x012A1024\n\t.word 0x1040001D\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x08066ED4\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x14400016\n\t.word 0x21AD0006\n\t.word 0x85A2FFFE\n\t.word 0x21ADFFFA\n\t.word 0x08066ED4\n\t.word 0x004D6820\n\t.word 0x012A1024\n\t.word 0x1040000F\n\t.word 0x21AD0004\n\t.L8019BB18:\n\t.word 0x3C04801C\n\t.word 0x8C843BF0\n\t.word 0x00000000\n\t.word 0x21ADFFFC\n\t.word 0x848200C8\n\t.word 0x00000000\n\t.word 0xA5C2003E\n\t.word 0x08066ED4\n\t.word 0x00000000\n\t.word 0x012A1024\n\t.word 0x14400003\n\t.word 0x21AD0004\n\t.word 0x08066EC6\n\t.word 0x00000000\n\t.L8019BB50:\n\t.word 0x3C01801C\n\t.word 0xAC2D3BF4\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019BB60\nfunc_8019BB60:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C463BF0\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x8C633BF4\n\t.word 0x94C5004A\n\t.word 0x9442004A\n\t.word 0x84640002\n\t.word 0x00021302\n\t.word 0x2443FFFF\n\t.word 0x2C620005\n\t.word 0x10400022\n\t.word 0x3C02801A\n\t.word 0x24421504\n\t.word 0x00031880\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00400008\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440002A\n\t.word 0x3C03801C\n\t.word 0x08066F12\n\t.word 0x3C03801C\n\t.word 0x00A41024\n\t.word 0x1440001E\n\t.word 0x3C03801C\n\t.word 0x08066F19\n\t.word 0x3C03801C\n\t.word 0x00A41024\n\t.word 0x14400016\n\t.word 0x3C03801C\n\t.word 0x08066F0A\n\t.word 0x00000000\n\t.word 0x00A41024\n\t.word 0x1440000C\n\t.word 0x3C03801C\n\t.word 0x08066F0F\n\t.word 0x00000000\n\t.word 0x00042027\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x00A42824\n\t.word 0x08066F18\n\t.word 0xA445004A\n\t.L8019BC1C:\n\t.word 0x00A42825\n\t.word 0x08066F18\n\t.word 0xA4C5004A\n\t.L8019BC28:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x84450004\n\t.word 0x08066F1C\n\t.word 0x00451021\n\t.L8019BC3C:\n\t.word 0x8C623BF4\n\t.word 0x08066F1C\n\t.word 0x24420006\n\t.L8019BC48:\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x08066F1D\n\t.word 0xA462003E\n\t.L8019BC60:\n\t.word 0x3C03801C\n\t.L8019BC64:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L8019BC70:\n\t.word 0xAC623BF4\n\t.L8019BC74:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_8019BC7C\nfunc_8019BC7C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E033BF4\n\t.word 0x00000000\n\t.word 0x94630004\n\t.word 0x00000000\n\t.word 0x30653FFF\n\t.word 0x3C03801C\n\t.word 0x8C633BD8\n\t.word 0x9444004A\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x10400005\n\t.word 0x00A42824\n\t.word 0x14A00006\n\t.word 0x3C03801C\n\t.word 0x08066F41\n\t.word 0x3C03801C\n\t.L8019BCE0:\n\t.word 0x14A00008\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.L8019BCEC:\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x08066F45\n\t.word 0xA462003E\n\t.L8019BD04:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC623BF4\n\t.L8019BD14:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

extern s32 D_801C3BF4;

void func_8019BD28(void) {
    D_801C3BF4 += 4;
}

__asm__(".globl func_8019BD40\nfunc_8019BD40:\n\t.word 0x3C06801C\n\t.word 0x3C02801C\n\t.word 0x8CC43BF4\n\t.word 0x8C453BF0\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0062102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801C\n\t.word 0x8C433BD8\n\t.word 0x94A200C8\n\t.word 0x08066F63\n\t.word 0xA462003E\n\t.L8019BD88:\n\t.word 0xACC23BF4\n\t.L8019BD8C:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_8019BD94\nfunc_8019BD94:\n\t.word 0x3C06801C\n\t.word 0x3C02801C\n\t.word 0x8CC43BF4\n\t.word 0x8C453BF0\n\t.word 0x84820002\n\t.word 0x24A3008C\n\t.word 0x00431021\n\t.word 0x84420000\n\t.word 0x84830004\n\t.word 0x00000000\n\t.word 0x0043102A\n\t.word 0x14400006\n\t.word 0x24820006\n\t.word 0x3C02801C\n\t.word 0x8C433BD8\n\t.word 0x94A200C8\n\t.word 0x08066F78\n\t.word 0xA462003E\n\t.L8019BDDC:\n\t.word 0xACC23BF4\n\t.L8019BDE0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x54 */

__asm__(".globl func_8019BDE8\nfunc_8019BDE8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E223BF4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440004\n\t.word 0x84500002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x00501021\n\t.word 0x8C643BF0\n\t.word 0x8442008C\n\t.word 0x00901821\n\t.word 0x8463008C\n\t.word 0x00000000\n\t.word 0x0062182A\n\t.word 0x14600005\n\t.word 0x3C02801C\n\t.word 0x8C433BD8\n\t.word 0x948200C8\n\t.word 0x08066F96\n\t.word 0xA462003E\n\t.L8019BE48:\n\t.word 0x8E223BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE223BF4\n\t.L8019BE58:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019BE70\nfunc_8019BE70:\n\t.word 0x3C02801C\n\t.word 0x3C06801C\n\t.word 0x8CC43BF4\n\t.word 0x8C423BF0\n\t.word 0x84830002\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x8443008C\n\t.word 0x84820004\n\t.word 0x84850006\n\t.word 0x0062102A\n\t.word 0x14400008\n\t.word 0x00A3102A\n\t.word 0x14400007\n\t.word 0x3C03801C\n\t.word 0x84830008\n\t.word 0x00000000\n\t.word 0x00831021\n\t.word 0x08066FB5\n\t.word 0xACC23BF4\n\t.L8019BEC0:\n\t.word 0x3C03801C\n\t.L8019BEC4:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAC623BF4\n\t.L8019BED4:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x6C */

__asm__(".globl func_8019BEDC\nfunc_8019BEDC:\n\t.word 0x3C06801C\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x8CC33BF4\n\t.word 0x9442004A\n\t.word 0x84650002\n\t.word 0x30428000\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x00000000\n\t.word 0x9462004C\n\t.word 0x00052827\n\t.word 0x00451024\n\t.word 0xA462004C\n\t.L8019BF18:\n\t.word 0x3C02801C\n\t.word 0x8C443BF0\n\t.word 0x8CC23BF4\n\t.word 0x9483004C\n\t.word 0x24420004\n\t.word 0xACC23BF4\n\t.word 0x00651825\n\t.word 0x03E00008\n\t.word 0xA483004C"); /* 0x60 */

void func_8019BF3C(void) {
}

extern s32 D_801C3BF4;

void func_8019BF44(void) {
    D_801C3BF4 += 2;
}

__asm__(".globl func_8019BF5C\nfunc_8019BF5C:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0x8C833BF0\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8C823BF0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE023BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_8019BFD0\nfunc_8019BFD0:\n\t.word 0x27BDFFE8\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x24030005\n\t.word 0xAFBF0010\n\t.word 0x24420050\n\t.L8019BFEC:\n\t.word 0xAC440000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801A\n\t.word 0x90440018\n\t.word 0x246317D8\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC623BF4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_8019C050\nfunc_8019C050:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFC8\n\t.word 0xAFBF0034\n\t.word 0xAFBE0030\n\t.word 0xAFB7002C\n\t.word 0xAFB60028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9454004A\n\t.word 0x3C02801A\n\t.word 0x24421B38\n\t.word 0x328301FF\n\t.word 0x00621821\n\t.word 0x3C02801C\n\t.word 0x9070FFF6\n\t.word 0x8C443BD4\n\t.word 0x3202000F\n\t.word 0xAC9000E4\n\t.word 0x00028080\n\t.word 0x3C02801A\n\t.word 0x24421B48\n\t.word 0x0202A821\n\t.word 0x3C02801C\n\t.word 0x8C463BF4\n\t.word 0x3C02801C\n\t.word 0x92B00000\n\t.word 0x82B60001\n\t.word 0x92B30002\n\t.word 0x92A50003\n\t.word 0x8C423BF0\n\t.word 0x8C8300E4\n\t.word 0x24D50002\n\t.word 0x00509021\n\t.word 0x00038103\n\t.word 0x00131040\n\t.word 0x00531021\n\t.word 0x0002B840\n\t.word 0x1200000C\n\t.word 0xAC8500E0\n\t.word 0x24020001\n\t.word 0x12020023\n\t.word 0x24110002\n\t.word 0x1211003D\n\t.word 0x24020003\n\t.word 0x1202005A\n\t.word 0x24020004\n\t.word 0x12020077\n\t.word 0x24020005\n\t.word 0x12020096\n\t.word 0x00000000\n\t.L8019C12C:\n\t.word 0x12E000B6\n\t.word 0x00008821\n\t.word 0x24057654\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019C140:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x12050007\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x02D01004\n\t.word 0x0806705D\n\t.word 0xAC620000\n\t.L8019C16C:\n\t.word 0x02D01007\n\t.word 0xA4620000\n\t.L8019C174:\n\t.word 0x26B50002\n\t.L8019C178:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.word 0x08067103\n\t.word 0x3C02801C\n\t.L8019C194:\n\t.word 0x24020002\n\t.word 0x16620004\n\t.word 0x00000000\n\t.word 0x84C20002\n\t.word 0x0806706E\n\t.word 0x02C28007\n\t.L8019C1AC:\n\t.word 0x84C20002\n\t.word 0x00000000\n\t.word 0x02C28004\n\t.L8019C1B8:\n\t.word 0x12E0006F\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019C1C8:\n\t.word 0x00141400\n\t.word 0x04410006\n\t.word 0x00000000\n\t.word 0x12640003\n\t.word 0x00000000\n\t.word 0x0806707A\n\t.word 0xAC700000\n\t.L8019C1E4:\n\t.word 0xA4700000\n\t.L8019C1E8:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFF4\n\t.word 0x00731821\n\t.word 0x08067102\n\t.word 0x26B50002\n\t.L8019C204:\n\t.word 0x12E00080\n\t.word 0x00008821\n\t.word 0x24067654\n\t.word 0x24050002\n\t.word 0x02402021\n\t.L8019C218:\n\t.word 0x00141400\n\t.word 0x04410011\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1206000C\n\t.word 0x00000000\n\t.word 0x12650006\n\t.word 0x02D01804\n\t.word 0x8C820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x08067098\n\t.word 0xAC820000\n\t.L8019C250:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA4820000\n\t.L8019C260:\n\t.word 0x26B50002\n\t.L8019C264:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE9\n\t.word 0x00932021\n\t.word 0x08067103\n\t.word 0x3C02801C\n\t.L8019C280:\n\t.word 0x12E00061\n\t.word 0x00008821\n\t.word 0x241E0002\n\t.L8019C28C:\n\t.word 0x00141400\n\t.word 0x04410013\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x00000000\n\t.word 0x1200000E\n\t.word 0x00000000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x127E0006\n\t.word 0x00408021\n\t.word 0x8E420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0x080670B7\n\t.word 0xAE420000\n\t.L8019C2CC:\n\t.word 0x96420000\n\t.word 0x02D01804\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019C2DC:\n\t.word 0x26B50002\n\t.L8019C2E0:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE7\n\t.word 0x02539021\n\t.word 0x08067103\n\t.word 0x3C02801C\n\t.L8019C2FC:\n\t.word 0x84C40002\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x16710003\n\t.word 0x00408021\n\t.word 0x080670C7\n\t.word 0x02D08007\n\t.L8019C318:\n\t.word 0x02D08004\n\t.L8019C31C:\n\t.word 0x12E00016\n\t.word 0x00008821\n\t.word 0x24040002\n\t.word 0x02401821\n\t.L8019C32C:\n\t.word 0x00141400\n\t.word 0x0441000C\n\t.word 0x00000000\n\t.word 0x12640006\n\t.word 0x00000000\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0x080670D9\n\t.word 0xAC620000\n\t.L8019C354:\n\t.word 0x94620000\n\t.word 0x00000000\n\t.word 0x00501021\n\t.word 0xA4620000\n\t.L8019C364:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFEE\n\t.word 0x00731821\n\t.L8019C378:\n\t.word 0x08067102\n\t.word 0x26B50002\n\t.L8019C380:\n\t.word 0x12E00021\n\t.word 0x00008821\n\t.L8019C388:\n\t.word 0x00141400\n\t.word 0x04410019\n\t.word 0x00000000\n\t.word 0x86B00000\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x86A40002\n\t.word 0x00000000\n\t.word 0x04810002\n\t.word 0x00101027\n\t.word 0x24500001\n\t.L8019C3B4:\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02028021\n\t.word 0x24020002\n\t.word 0x12620006\n\t.word 0x02D01804\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0x080670FC\n\t.word 0xAE420000\n\t.L8019C3E0:\n\t.word 0x96420000\n\t.word 0x00000000\n\t.word 0x00431021\n\t.word 0xA6420000\n\t.L8019C3F0:\n\t.word 0x26B50004\n\t.L8019C3F4:\n\t.word 0x0014A040\n\t.word 0x02338821\n\t.word 0x0237102A\n\t.word 0x1440FFE1\n\t.word 0x02539021\n\t.L8019C408:\n\t.word 0x3C02801C\n\t.L8019C40C:\n\t.word 0x8C433BD4\n\t.word 0x3C02801C\n\t.word 0xAC553BF4\n\t.word 0x8C7000E0\n\t.word 0x24020001\n\t.word 0x1602000F\n\t.word 0x24020002\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x24020002\n\t.L8019C460:\n\t.word 0x16020003\n\t.word 0x00000000\n\t.word 0x0C067663\n\t.word 0x00000000\n\t.L8019C470:\n\t.word 0x8FBF0034\n\t.word 0x8FBE0030\n\t.word 0x8FB7002C\n\t.word 0x8FB60028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0038\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x454 */

__asm__(".globl func_8019C4A4\nfunc_8019C4A4:\n\t.word 0x27BDFFE8\n\t.word 0x3C08801C\n\t.word 0x3C03801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8D063BF0\n\t.word 0x24057654\n\t.word 0xAFBF0014\n\t.word 0x90C2001B\n\t.word 0x8C633BE4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E033BF4\n\t.word 0x8C420060\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x2447001C\n\t.word 0x8442001C\n\t.word 0x00000000\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xACC2005C\n\t.L8019C500:\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x10850007\n\t.word 0x00000000\n\t.word 0x84E20002\n\t.word 0x8D033BF0\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620060\n\t.word 0x8E023BF4\n\t.L8019C530:\n\t.word 0x00000000\n\t.word 0x84440006\n\t.word 0x00000000\n\t.word 0x10850006\n\t.word 0x00000000\n\t.word 0x84E20004\n\t.word 0x8D033BF0\n\t.word 0x00822021\n\t.word 0x00041400\n\t.word 0xAC620064\n\t.L8019C558:\n\t.word 0x8D033BF0\n\t.word 0x24020001\n\t.word 0xA0620018\n\t.word 0x3C02801A\n\t.word 0x8C4217DC\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE023BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019C59C\nfunc_8019C59C:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C443BF0\n\t.word 0x3C03801C\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x8C633BE4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C430060\n\t.word 0x00000000\n\t.word 0x8462000C\n\t.word 0x2463000C\n\t.word 0x00021400\n\t.word 0xAC820050\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820054\n\t.word 0x84620004\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0x0C064D04\n\t.word 0xAC820058\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC623BF4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x80 */

__asm__(".globl func_8019C61C\nfunc_8019C61C:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C443BF0\n\t.word 0x8C633BE4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x9082001B\n\t.word 0x24630084\n\t.word 0x000210C0\n\t.word 0x00621821\n\t.word 0x84620000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x84620002\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x84620004\n\t.word 0x3C03801A\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x90820018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x8FBF0010\n\t.word 0xAC623BF4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA0 */

void func_8019C6BC(void) {
    extern void func_8019D98C(void);
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    s32 *p = (s32 *)(D_801C3BF0 + 0x68);
    s32 i;
    for (i = 8; i >= 0; i--) { *p = 0; p++; }
    func_8019D98C();
    D_801C3BF4 += 2;
}


__asm__(".globl func_8019C70C\nfunc_8019C70C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E073BF4\n\t.word 0x8C663BF0\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40004\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C758:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C770:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C79C:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C7B4:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C7E0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C7F8:\n\t.word 0x00002012\n\t.word 0x24E70006\n\t.word 0xAE073BF4\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019C81C\nfunc_8019C81C:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0xAFBF0014\n\t.word 0x94440014\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C08801C\n\t.word 0x8D073BF4\n\t.word 0x8E063BF0\n\t.word 0x8C45005C\n\t.word 0x8CC3005C\n\t.word 0x84E40002\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C868:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C880:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30074\n\t.word 0x8C450060\n\t.word 0x8CC30060\n\t.word 0x00000000\n\t.word 0x00A31823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C8AC:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C8C4:\n\t.word 0x00001812\n\t.word 0x00000000\n\t.word 0xACC30078\n\t.word 0x8C430064\n\t.word 0x8CC20064\n\t.word 0x00000000\n\t.word 0x00621823\n\t.word 0x0064001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019C8F0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x14610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019C908:\n\t.word 0x00002012\n\t.word 0x24E70004\n\t.word 0xAD073BF4\n\t.word 0xACC4007C\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_8019C92C\nfunc_8019C92C:\n\t.word 0x3C02801C\n\t.word 0x8C453BF0\n\t.word 0x3C03801C\n\t.word 0x90A2001B\n\t.word 0x8C633BE4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C440060\n\t.word 0x3C03801C\n\t.word 0x94820000\n\t.word 0x8C663BD8\n\t.word 0x34421000\n\t.word 0xA4820000\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x00021242\n\t.word 0x3043000F\n\t.word 0x10600009\n\t.word 0x24020001\n\t.word 0x14620016\n\t.word 0x3C03801C\n\t.word 0x8CA2008C\n\t.word 0x00000000\n\t.word 0xAC82000C\n\t.word 0x94A20090\n\t.word 0x08067275\n\t.word 0xA4820010\n\t.L8019C998:\n\t.word 0x8CA20094\n\t.word 0x24A30094\n\t.word 0xAC82001C\n\t.word 0x94620004\n\t.word 0x00000000\n\t.word 0xA4820020\n\t.word 0x94C2004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x94620002\n\t.word 0x00000000\n\t.word 0xA4820024\n\t.L8019C9D0:\n\t.word 0x3C03801C\n\t.L8019C9D4:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0xBC */

__asm__(".globl func_8019C9E8\nfunc_8019C9E8:\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x8CA33BF0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x18800016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801A\n\t.word 0x8CA23BF0\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0806729D\n\t.word 0x3C03801C\n\t.L8019CA68:\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.L8019CA70:\n\t.word 0x3C03801C\n\t.L8019CA74:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC623BF4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019CA90\nfunc_8019CA90:\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x8CA33BF0\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x24630050\n\t.word 0x00041080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x04810016\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x28820006\n\t.word 0x10400011\n\t.word 0x28820003\n\t.word 0x1440000D\n\t.word 0x3C03801A\n\t.word 0x8CA23BF0\n\t.word 0x00000000\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x080672C7\n\t.word 0x3C03801C\n\t.L8019CB10:\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.L8019CB18:\n\t.word 0x3C03801C\n\t.L8019CB1C:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x8FBF0010\n\t.word 0xAC623BF4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019CB38\nfunc_8019CB38:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0x8C833BF0\n\t.word 0xAFBF0014\n\t.word 0x84420002\n\t.word 0x24630050\n\t.word 0x00021080\n\t.word 0x00621821\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x00021027\n\t.word 0x24420001\n\t.word 0xAC620000\n\t.word 0x8C823BF0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE023BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x94 */

void func_8019CBCC(void) {
}

__asm__(".globl func_8019CBD4\nfunc_8019CBD4:\n\t.word 0x27BDFFE8\n\t.word 0x3C05801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0x8CA33BF0\n\t.word 0xAFBF0014\n\t.word 0x94440002\n\t.word 0x24020007\n\t.word 0xA0620018\n\t.word 0x8CA23BF0\n\t.word 0xA46400B0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE023BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

void func_8019CC4C(void) {
}

void func_8019CC54(void) {
}

extern u8 *D_801C3BF0;
extern s32 D_801C3BF4;
typedef struct { u8 p0[24]; u8 flag; u8 p1[92-25]; s32 s0,s1,s2; u8 p2[148-104]; s16 a,b2,c; } S;
void func_8019CC5C(void) {
    S *p=(S*)D_801C3BF0;
    p->flag=0;
    p->s0=p->a<<16;
    p->s1=p->b2<<16;
    p->s2=p->c<<16;
    D_801C3BF4+=0x2;
}

__asm__(".globl func_8019CCA4\nfunc_8019CCA4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E223BF4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E233BF4\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00408021\n\t.word 0x3C05801C\n\t.word 0x8CA43BF0\n\t.word 0x92030018\n\t.word 0x00000000\n\t.word 0xA0830018\n\t.word 0x8E08005C\n\t.word 0x8C43005C\n\t.word 0x8E060060\n\t.word 0x8E070064\n\t.word 0x8CA53BF0\n\t.word 0x00681823\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x8E243BF4\n\t.word 0x00681821\n\t.word 0xACA3005C\n\t.word 0x8C430060\n\t.word 0x24840006\n\t.word 0x00661823\n\t.word 0xAE243BF4\n\t.word 0x000327C2\n\t.word 0x00641821\n\t.word 0x00031843\n\t.word 0x00661821\n\t.word 0xACA30060\n\t.word 0x8C420064\n\t.word 0x90A80018\n\t.word 0x00471023\n\t.word 0x00021FC2\n\t.word 0x00431021\n\t.word 0x00021043\n\t.word 0x00471021\n\t.word 0x3C03801A\n\t.word 0x246317D8\n\t.word 0xACA20064\n\t.word 0x00081080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019CD9C\nfunc_8019CD9C:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C633BD8\n\t.word 0x00000000\n\t.word 0x9463004A\n\t.word 0x00000000\n\t.word 0x2464FF9F\n\t.word 0x14800006\n\t.word 0x00401821\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x24650050\n\t.word 0x0806737F\n\t.word 0x24430050\n\t.L8019CDEC:\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x24650068\n\t.word 0x24430068\n\t.L8019CDFC:\n\t.word 0x24070001\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x00003021\n\t.word 0x84440002\n\t.L8019CE10:\n\t.word 0x00000000\n\t.word 0x00871024\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8CA20000\n\t.word 0x00000000\n\t.word 0xAC620000\n\t.L8019CE2C:\n\t.word 0x00073840\n\t.word 0x24630004\n\t.word 0x24C60001\n\t.word 0x28C20006\n\t.word 0x1440FFF4\n\t.word 0x24A50004\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801A\n\t.word 0x90440018\n\t.word 0x246317D8\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC623BF4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xFC */

__asm__(".globl func_8019CE98\nfunc_8019CE98:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0xAFBF0014\n\t.word 0x84440004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x2444008C\n\t.word 0x24060001\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8E033BF4\n\t.word 0x24450050\n\t.word 0x84670002\n\t.L8019CED8:\n\t.word 0x00001821\n\t.L8019CEDC:\n\t.word 0x00E61024\n\t.word 0x10400005\n\t.word 0x00000000\n\t.word 0x84820000\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xACA20000\n\t.L8019CEF8:\n\t.word 0x00063040\n\t.word 0x24A50004\n\t.word 0x24630001\n\t.word 0x28620003\n\t.word 0x1440FFF4\n\t.word 0x24840002\n\t.word 0x25080001\n\t.word 0x29020002\n\t.word 0x1440FFEF\n\t.word 0x24840002\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801A\n\t.word 0x90470018\n\t.word 0x246317D8\n\t.word 0x00071080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC623BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE4 */

void func_8019CF7C(void) {
}

void func_8019CF84(void) {
}

__asm__(".globl func_8019CF8C\nfunc_8019CF8C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB50024\n\t.word 0x3C15801C\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8EA23BF0\n\t.word 0x24061000\n\t.word 0xAFBF0028\n\t.word 0xAFB40020\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9051001B\n\t.word 0x3C02801C\n\t.word 0x8C433BE4\n\t.word 0x00111080\n\t.word 0x00431021\n\t.word 0x8C500060\n\t.word 0x8E623BF4\n\t.word 0x26040060\n\t.word 0x84450002\n\t.word 0x0C06487E\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400032\n\t.word 0x3C02801C\n\t.word 0x8E623BF4\n\t.word 0x86100026\n\t.word 0x84430006\n\t.word 0x84510004\n\t.word 0x00039100\n\t.word 0x0C00FB8D\n\t.word 0x02402021\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00001812\n\t.word 0x04610003\n\t.word 0x3C14801C\n\t.word 0x3402FFFF\n\t.word 0x00621821\n\t.L8019D04C:\n\t.word 0x00033C03\n\t.word 0x8E823BD4\n\t.word 0x02402021\n\t.word 0x8C4200F8\n\t.word 0x8EA33BF0\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0x0C00FB59\n\t.word 0xAC620064\n\t.word 0x00500018\n\t.word 0x00001812\n\t.word 0x00033903\n\t.word 0x00000000\n\t.word 0x00F10018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x3402FFFF\n\t.word 0x00822021\n\t.L8019D094:\n\t.word 0x8E833BD4\n\t.word 0x00043C03\n\t.word 0x8C6200F0\n\t.word 0x8EA43BF0\n\t.word 0x00E23821\n\t.word 0x00071400\n\t.word 0xAC82005C\n\t.word 0x8E623BF4\n\t.word 0x8C6700F4\n\t.word 0x24420008\n\t.word 0xAE623BF4\n\t.word 0x00071400\n\t.word 0x08067443\n\t.word 0xAC820060\n\t.L8019D0CC:\n\t.word 0x8C433BD4\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x8EA43BF0\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC820060\n\t.word 0x8E623BF4\n\t.word 0x8C6300F8\n\t.word 0x24420004\n\t.word 0x00031C00\n\t.word 0xAE623BF4\n\t.word 0xAC830064\n\t.L8019D10C:\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1D4 */

__asm__(".globl func_8019D160\nfunc_8019D160:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C823BE4\n\t.word 0x8C633BF4\n\t.word 0x27BDFFD0\n\t.word 0xAFB3001C\n\t.word 0x00009821\n\t.word 0xAFB10014\n\t.word 0x02608821\n\t.word 0xAFB00010\n\t.word 0x02208021\n\t.word 0xAFB20018\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0x80420041\n\t.word 0x84750002\n\t.word 0x1840001C\n\t.word 0x02009021\n\t.word 0x0080A021\n\t.L8019D1B0:\n\t.word 0x8E833BE4\n\t.word 0x00000000\n\t.word 0x00701021\n\t.word 0x80450048\n\t.word 0x24061000\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x8C470060\n\t.word 0x02A02821\n\t.word 0x24E40060\n\t.word 0x0C06487E\n\t.word 0x24E70040\n\t.word 0x3C02801C\n\t.word 0x8C443BD4\n\t.word 0x26100001\n\t.word 0x8C8200F0\n\t.word 0x8C8300F4\n\t.word 0x02228821\n\t.word 0x02639821\n\t.word 0x8E823BE4\n\t.word 0x8C8300F8\n\t.word 0x80420041\n\t.word 0x00000000\n\t.word 0x0202102A\n\t.word 0x1440FFE7\n\t.word 0x02439021\n\t.L8019D218:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x3C02801C\n\t.word 0x8C423BE4\n\t.word 0x30A30008\n\t.word 0x80440041\n\t.word 0x10600011\n\t.word 0x30A20010\n\t.word 0x0224001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D258:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16210002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D270:\n\t.word 0x00008812\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x00111400\n\t.word 0xAC62005C\n\t.word 0x30A20010\n\t.L8019D288:\n\t.word 0x10400011\n\t.word 0x30A20020\n\t.word 0x0264001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D2A0:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16610002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D2B8:\n\t.word 0x00009812\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x00131400\n\t.word 0xAC620060\n\t.word 0x30A20020\n\t.L8019D2D0:\n\t.word 0x10400011\n\t.word 0x3C02801C\n\t.word 0x0244001A\n\t.word 0x14800002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D2E8:\n\t.word 0x2401FFFF\n\t.word 0x14810004\n\t.word 0x3C018000\n\t.word 0x16410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D300:\n\t.word 0x00009012\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x00121400\n\t.word 0xAC620064\n\t.word 0x3C02801C\n\t.L8019D318:\n\t.word 0x8C423BF0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x21C */

void func_8019D37C(void) {
    u8 *p;
    s32 t, off;
    u16 v;
    v = *(u16 *)(D_801C3BF4 + 2);
    t = v << 16;
    p = D_801C3BF0;
    *(u8 *)(p + 0x18) = t >> 24;
    off = ((u32)t >> 15 & 0x1E) + 4;
    *(u32 *)(D_801C3BF0 + 0xA0) = D_801C3BF4 + 4;
    D_801C3BF4 += off;
}

__asm__(".globl func_8019D3C4\nfunc_8019D3C4:\n\t.word 0x27BDFFE0\n\t.word 0x3C04801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9042001B\n\t.word 0x8C633BE4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C833BD8\n\t.word 0x8C500060\n\t.word 0x8471004A\n\t.word 0x86120026\n\t.word 0x32220200\n\t.word 0x10400014\n\t.word 0x26040060\n\t.word 0x00002821\n\t.word 0x24061000\n\t.word 0x0C06487E\n\t.word 0x26070040\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x86040036\n\t.word 0x8C4200F4\n\t.word 0x8603003C\n\t.word 0x00442023\n\t.word 0x00621823\n\t.word 0x0083102A\n\t.word 0x10400003\n\t.word 0x0244102A\n\t.word 0x00602021\n\t.word 0x0244102A\n\t.L8019D454:\n\t.word 0x10400003\n\t.word 0x3C02801C\n\t.word 0x00809021\n\t.L8019D460:\n\t.word 0x3C02801C\n\t.L8019D464:\n\t.word 0x8C423BF4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x00920018\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x00001821\n\t.word 0x24450050\n\t.word 0x00004012\n\t.word 0x00082200\n\t.L8019D490:\n\t.word 0x32228000\n\t.word 0x10400002\n\t.word 0x00A31021\n\t.word 0xAC440000\n\t.L8019D4A0:\n\t.word 0x24630004\n\t.word 0x28620018\n\t.word 0x1440FFF9\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x150 */

__asm__(".globl func_8019D514\nfunc_8019D514:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x8C633BD8\n\t.word 0x27BDFFD0\n\t.word 0xAFB00010\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x8471004A\n\t.word 0x0C064477\n\t.word 0x00008021\n\t.word 0x2453008C\n\t.word 0x3C02801A\n\t.word 0x24551B60\n\t.word 0x3C02801C\n\t.word 0x3C03801A\n\t.word 0x8C423BF0\n\t.word 0x24741B58\n\t.word 0x24520050\n\t.L8019D574:\n\t.word 0x32228000\n\t.word 0x1040000F\n\t.word 0x02151021\n\t.word 0x90430000\n\t.word 0x00000000\n\t.word 0x02631021\n\t.word 0x84440000\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x02141821\n\t.word 0x90630000\n\t.word 0x00000000\n\t.word 0x02432021\n\t.word 0x8C830000\n\t.word 0x00021400\n\t.word 0x00621821\n\t.word 0xAC830000\n\t.L8019D5B8:\n\t.word 0x26100001\n\t.word 0x2A020006\n\t.word 0x1440FFEC\n\t.word 0x00118840\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x124 */

__asm__(".globl func_8019D638\nfunc_8019D638:\n\t.word 0x27BDFFD8\n\t.word 0x24041000\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C06459D\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E033BF4\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C06459D\n\t.word 0x00409021\n\t.word 0x8E033BF4\n\t.word 0x00000000\n\t.word 0x84630002\n\t.word 0x02402021\n\t.word 0x0C00FB8D\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x3C11801C\n\t.word 0x8E253BF0\n\t.word 0x8E043BF4\n\t.word 0x8CA20064\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xACA20064\n\t.word 0x84840008\n\t.word 0x0C06459D\n\t.word 0x00000000\n\t.word 0x8E033BF4\n\t.word 0x00000000\n\t.word 0x84630006\n\t.word 0x02402021\n\t.word 0x0C00FB59\n\t.word 0x00439821\n\t.word 0x00530018\n\t.word 0x8E023BF4\n\t.word 0x8E243BF0\n\t.word 0x2442000A\n\t.word 0xAE023BF4\n\t.word 0x8C82005C\n\t.word 0x00003012\n\t.word 0x00061900\n\t.word 0x00431021\n\t.word 0xAC82005C\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_8019D718\nfunc_8019D718:\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.word 0x8C423BF0\n\t.word 0x3C04801C\n\t.word 0x24490050\n\t.word 0x24480068\n\t.word 0x3C02801C\n\t.word 0x8C433BF4\n\t.word 0x8C823BD8\n\t.word 0x84670002\n\t.word 0x9442004A\n\t.word 0x84660004\n\t.word 0x00022400\n\t.L8019D74C:\n\t.word 0x04810015\n\t.word 0x01251021\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0x00470018\n\t.word 0x00021200\n\t.word 0x00005012\n\t.word 0x01421023\n\t.word 0x00021200\n\t.word 0x0046001A\n\t.word 0x14C00002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D780:\n\t.word 0x2401FFFF\n\t.word 0x14C10004\n\t.word 0x3C018000\n\t.word 0x14410002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D798:\n\t.word 0x00001012\n\t.word 0x01051821\n\t.word 0xAC620000\n\t.L8019D7A4:\n\t.word 0x24A50004\n\t.word 0x28A20018\n\t.word 0x1440FFE7\n\t.word 0x00042040\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0xB4 */

void func_8019D7CC(void) {
}

__asm__(".globl func_8019D7D4\nfunc_8019D7D4:\n\t.word 0x27BDFFD8\n\t.word 0x3C02801C\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8C423BD8\n\t.word 0x8E233BF4\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x84720002\n\t.word 0x30420200\n\t.word 0x3053FFFF\n\t.word 0x26420001\n\t.word 0x02420018\n\t.word 0x00008012\n\t.word 0x12600003\n\t.word 0x24620004\n\t.word 0x08067611\n\t.word 0xAE223BF4\n\t.L8019D828:\n\t.word 0x84640004\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8E233BF4\n\t.word 0x00404821\n\t.word 0x24630006\n\t.word 0xAE233BF4\n\t.L8019D844:\n\t.word 0x00004021\n\t.word 0x3C02801C\n\t.word 0x3C0A801C\n\t.word 0x8C433BF0\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x24670080\n\t.word 0x24650050\n\t.word 0x9446004A\n\t.L8019D868:\n\t.word 0x00000000\n\t.word 0x30C28000\n\t.word 0x10400035\n\t.word 0x00000000\n\t.word 0x12600019\n\t.word 0x00000000\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00520018\n\t.word 0x8D433BF4\n\t.word 0x00000000\n\t.word 0x84620000\n\t.word 0x00002012\n\t.word 0x00021400\n\t.word 0x00442023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D8B4:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D8CC:\n\t.word 0x00002012\n\t.word 0x24630002\n\t.word 0xAD433BF4\n\t.word 0x08067650\n\t.word 0x000421C3\n\t.L8019D8E0:\n\t.word 0x8CA20018\n\t.word 0x00000000\n\t.word 0x00021103\n\t.word 0x00520018\n\t.word 0x8D230050\n\t.word 0x8CA20000\n\t.word 0x00031903\n\t.word 0x00021103\n\t.word 0x00002012\n\t.word 0x00822021\n\t.word 0x00642023\n\t.word 0x0090001A\n\t.word 0x16000002\n\t.word 0x00000000\n\t.word 0x0007000D\n\t.L8019D91C:\n\t.word 0x2401FFFF\n\t.word 0x16010004\n\t.word 0x3C018000\n\t.word 0x14810002\n\t.word 0x00000000\n\t.word 0x0006000D\n\t.L8019D934:\n\t.word 0x00002012\n\t.word 0x00000000\n\t.word 0x000420C3\n\t.L8019D940:\n\t.word 0x00041103\n\t.word 0xA4E20000\n\t.L8019D948:\n\t.word 0x25290004\n\t.word 0x24A50004\n\t.word 0x24E70002\n\t.word 0x25080001\n\t.word 0x29020006\n\t.word 0x1440FFC2\n\t.word 0x00063040\n\t.word 0x0C067663\n\t.word 0x00000000\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1B8 */

__asm__(".globl func_8019D98C\nfunc_8019D98C:\n\t.word 0x3C02801C\n\t.word 0x8C453BF0\n\t.word 0x00000000\n\t.word 0x84A20080\n\t.word 0x84A30082\n\t.word 0x00000000\n\t.word 0x10600002\n\t.word 0x0002202B\n\t.word 0x34840001\n\t.L8019D9B0:\n\t.word 0x84A20084\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840001\n\t.L8019D9C4:\n\t.word 0x84A20086\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019D9D8:\n\t.word 0x84A20088\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019D9EC:\n\t.word 0x84A2008A\n\t.word 0x00000000\n\t.word 0x10400002\n\t.word 0x00000000\n\t.word 0x34840008\n\t.L8019DA00:\n\t.word 0x03E00008\n\t.word 0xA0A4001A"); /* 0x7C */

__asm__(".globl func_8019DA08\nfunc_8019DA08:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L8019DA38:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x080676A5\n\t.word 0x3C03801C\n\t.L8019DA60:\n\t.word 0x3C05801C\n\t.word 0x3C04801C\n\t.word 0x8C423BF4\n\t.word 0x8CA53BF0\n\t.word 0x84430004\n\t.word 0x8C843BD4\n\t.word 0x00621821\n\t.word 0x00061080\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C0677CD\n\t.word 0xAC8600F0\n\t.word 0x3C03801C\n\t.L8019DA94:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC623BF4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xA8 */

__asm__(".globl func_8019DAB0\nfunc_8019DAB0:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84460002\n\t.word 0x00000000\n\t.word 0x14C0000F\n\t.word 0x3C02801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x24060001\n\t.word 0x24430004\n\t.L8019DAE0:\n\t.word 0x8C620000\n\t.word 0x00000000\n\t.word 0x10400007\n\t.word 0x3C02801C\n\t.word 0x24C60001\n\t.word 0x28C20004\n\t.word 0x1440FFF9\n\t.word 0x24630004\n\t.word 0x080676D2\n\t.word 0x3C03801C\n\t.L8019DB08:\n\t.word 0x3C047FFF\n\t.word 0x3484FFFF\n\t.word 0x8C423BF4\n\t.word 0x3C05801C\n\t.word 0x84430004\n\t.word 0x8CA53BF0\n\t.word 0x00621821\n\t.word 0x00641824\n\t.word 0x00061080\n\t.word 0x3C04801C\n\t.word 0x8C843BD4\n\t.word 0x00451021\n\t.word 0xAC430000\n\t.word 0x0C0677CD\n\t.word 0xAC8600F0\n\t.word 0x3C03801C\n\t.L8019DB48:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x8FBF0010\n\t.word 0xAC623BF4\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xB4 */

__asm__(".globl func_8019DB64\nfunc_8019DB64:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022382\n\t.word 0x14800006\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x080676EA\n\t.word 0xAC400004\n\t.L8019DB98:\n\t.word 0x8C433BF0\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0xAC400000\n\t.L8019DBA8:\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0x5C */

__asm__(".globl func_8019DBC0\nfunc_8019DBC0:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C823BF4\n\t.word 0x8C633BF0\n\t.word 0x84450002\n\t.word 0x24420002\n\t.word 0xAC823BF4\n\t.word 0x03E00008\n\t.word 0xA4650012"); /* 0x24 */

__asm__(".globl func_8019DBE4\nfunc_8019DBE4:\n\t.word 0x27BDFFE0\n\t.word 0x3C02801C\n\t.word 0x8C423BE4\n\t.word 0x3C03801C\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x94420038\n\t.word 0x24633C00\n\t.word 0x00431021\n\t.word 0x9046FFFF\n\t.word 0x240200FF\n\t.word 0x14C20068\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L8019DC24:\n\t.word 0x00651021\n\t.word 0x90460000\n\t.word 0x240200FF\n\t.word 0x10C20003\n\t.word 0x3C02801C\n\t.word 0x08067709\n\t.word 0x24A50001\n\t.L8019DC40:\n\t.word 0x8C423BDC\n\t.word 0x00003821\n\t.word 0x8C520090\n\t.L8019DC4C:\n\t.word 0x00000000\n\t.word 0x8E420000\n\t.word 0x00000000\n\t.word 0x10400004\n\t.word 0x00651021\n\t.word 0x26520100\n\t.word 0x08067713\n\t.word 0x24E70001\n\t.L8019DC6C:\n\t.word 0xA0470000\n\t.word 0x3C02801C\n\t.word 0x8C433BF4\n\t.word 0x3C02801C\n\t.word 0x84660002\n\t.word 0x8C443BE4\n\t.word 0x00C33021\n\t.word 0xAE460000\n\t.word 0x94820018\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA4820018\n\t.word 0x0C0643ED\n\t.word 0x00E02021\n\t.word 0x3C04801C\n\t.word 0x8C833BF0\n\t.word 0x00000000\n\t.word 0x8C62005C\n\t.word 0x00000000\n\t.word 0xAE42005C\n\t.word 0x8C620060\n\t.word 0x00000000\n\t.word 0xAE420060\n\t.word 0x8C620064\n\t.word 0x00000000\n\t.word 0xAE420064\n\t.word 0x8C620050\n\t.word 0x00000000\n\t.word 0xAE420050\n\t.word 0x8C620054\n\t.word 0x00000000\n\t.word 0xAE420054\n\t.word 0x8C620058\n\t.word 0x00000000\n\t.word 0xAE420058\n\t.word 0x90620018\n\t.word 0x00000000\n\t.word 0xA2420018\n\t.word 0x8C833BF0\n\t.word 0x00000000\n\t.word 0x94620048\n\t.word 0x00000000\n\t.word 0xA6420048\n\t.word 0x9062001B\n\t.word 0x00002821\n\t.word 0xA242001B\n\t.word 0x8C823BF0\n\t.word 0x264300B0\n\t.word 0x244400B0\n\t.L8019DD30:\n\t.word 0x8C820000\n\t.word 0x24840004\n\t.word 0x24A50001\n\t.word 0xAC620000\n\t.word 0x28A20002\n\t.word 0x1440FFFA\n\t.word 0x24630004\n\t.word 0x3C10801C\n\t.word 0x8E053BF0\n\t.word 0x00000000\n\t.word 0x94A20012\n\t.word 0x00000000\n\t.word 0xA6420014\n\t.word 0x3C02801C\n\t.word 0x94A30014\n\t.word 0x8C443BE4\n\t.word 0xA6430016\n\t.word 0x94830000\n\t.word 0xAE123BF0\n\t.word 0x24620001\n\t.word 0xA4820000\n\t.word 0xA6430012\n\t.word 0x3C03801A\n\t.word 0x92460018\n\t.word 0x246317D8\n\t.word 0x00061080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00A08821\n\t.word 0x0C064D04\n\t.word 0x00000000\n\t.word 0xAE113BF0\n\t.word 0x3C02801C\n\t.L8019DDBC:\n\t.word 0x3C04801C\n\t.word 0x8C433BD4\n\t.word 0x8C823BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC7200FC\n\t.word 0xAC823BF4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x210 */

void func_8019DDF4(void) {
    extern void func_8019DBE4(void);
    extern u8 *D_801C3BD4;
    u8 *dst;
    u16 val;

    func_8019DBE4();
    dst = *(u8 **)((u8 *)D_801C3BD4 + 0xFC);
    val = *(u16 *)D_801C3BF4;
    D_801C3BF4 += 2;
    *(u16 *)(dst + 0x12) = val;
}

__asm__(".globl func_8019DE34\nfunc_8019DE34:\n\t.word 0x3C03801C\n\t.word 0x8C623BE4\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x80500041\n\t.word 0x00000000\n\t.word 0x1A000012\n\t.word 0x00008821\n\t.word 0x3C14801C\n\t.word 0x00609821\n\t.word 0x3C12801C\n\t.L8019DE74:\n\t.word 0x0C0676F9\n\t.word 0x2610FFFF\n\t.word 0x8E623BE4\n\t.word 0x8E833BD4\n\t.word 0x00511021\n\t.word 0x8C6300FC\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8E423BF4\n\t.word 0x26310001\n\t.word 0x2442FFFC\n\t.word 0x1E00FFF3\n\t.word 0xAE423BF4\n\t.L8019DEAC:\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB0 */

void func_8019DEE4(void) {
    extern u8 *D_801C3BD4;
    extern void func_8019DBE4(void);
    u8 *p, *q;
    func_8019DBE4();
    p = *(u8 **)(D_801C3BD4 + 0xFC);
    q = p - 0x100;
    *(u16 *)(p + 0x14) = *(u16 *)(q + 0x12);
    *(u16 *)(p + 0x16) = *(u16 *)(q + 0x14);
}

void func_8019DF2C(void) {
}

extern u8 *D_801C3BD4;
extern u8 *D_801C3BF0;
void func_8019DF34(void) {
    u32 n = *(u32 *)(D_801C3BD4 + 0xF0);
    u8 *p = D_801C3BF0;
    *(u16 *)(p + n * 2 + 0xC) = 0;
    *(u8 *)(p + n + 0x44) = 0;
}

__asm__(".globl func_8019DF60\nfunc_8019DF60:\n\t.word 0x27BDFFE8\n\t.word 0x3C04801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0x8C833BF0\n\t.word 0xAFBF0014\n\t.word 0x90420002\n\t.word 0x00000000\n\t.word 0xA0620018\n\t.word 0x8E023BF4\n\t.word 0x8C843BF0\n\t.word 0x94420004\n\t.word 0x3C03801A\n\t.word 0xA48200B0\n\t.word 0x90820018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE023BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x80 */

__asm__(".globl func_8019DFE0\nfunc_8019DFE0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8E623BF4\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84500002\n\t.word 0x8E423BF0\n\t.word 0x00000000\n\t.word 0xA0500018\n\t.word 0x8E623BF4\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x8E423BF0\n\t.word 0x0C064477\n\t.word 0xA44400B0\n\t.word 0x00408821\n\t.word 0x24020003\n\t.word 0x16020016\n\t.word 0x00000000\n\t.word 0x86240094\n\t.word 0x8E423BF0\n\t.word 0x86250098\n\t.word 0x84460094\n\t.word 0x84470098\n\t.word 0x0C064865\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E443BF0\n\t.word 0x8C633BD4\n\t.word 0x00021400\n\t.word 0xAC820064\n\t.word 0x8C6200FC\n\t.word 0x84830096\n\t.word 0x00021400\n\t.word 0xAC82005C\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0x00628023\n\t.word 0x00101400\n\t.word 0xAC820060\n\t.L8019E090:\n\t.word 0x8E423BF0\n\t.word 0x3C03801A\n\t.word 0x90420018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE623BF4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x108 */

void func_8019E0E8(void) {
}

func_8019E0F0(void) {
    extern void func_801917B8(s32);
    extern s32 D_801C3BF4;
    extern u8 *D_801C3BF0;
    func_801917B8(*(s16 *)(D_801C3BF4 + 2));
    *(u8 *)((u8 *)D_801C3BF0 + 0x1E) = 1;
    D_801C3BF4 += 4;
}
; /* 0x54 */

extern u8 *D_801C3BF0;
void func_8019E144(void) {
    func_8019E0F0();
    D_801C3BF0[0x1C] = 0x16;
}

extern u8 *D_801C3BF0;
extern s32 D_801C3BF4;
void func_8019E170(void) {
    func_8019E0F0();
    D_801C3BF0[0x1E] = 0x2;
    { s32 p2=D_801C3BF4; u8 *p1=D_801C3BF0; s32 t=*(s16*)p2; D_801C3BF4=p2+0x2; *(s32*)(p1+0xB8)=t; }
}

extern u8 * D_801C3BD8;
extern u8 * D_801C3BF0;

void func_8019E1B8(void) {
    func_8019E0F0();
    D_801C3BF0[0x1E] = *(u16 *)(D_801C3BD8 + 0x4A) >> 12;
}

extern u8 *D_801C3BF0;
void func_8019E1F0(void) {
    func_8019E0F0();
    D_801C3BF0[0x1E] = 0x9;
}

extern u8 *D_801C3BF0;
void func_8019E21C(void) {
    func_8019E0F0();
    D_801C3BF0[0x1C] = 0x5;
}

extern u8 *D_801C3BF0;
void func_8019E248(void) {
    func_8019E0F0();
    D_801C3BF0[0x1C] = 0x6;
}

void func_8019E274(void) {
    extern u8 *D_801C3BD8;
    extern u8 *D_801C3BF0;
    register u8 v asm("v1");

    v = *(u8 *)(D_801C3BF0 + 0xDE);
    *(u8 *)(D_801C3BF0 + 0xDE) = v & ~(*(u16 *)(D_801C3BD8 + 0x4A) >> 9);
    D_801C3BF4 += 2;
}

__asm__(".globl func_8019E2B4\nfunc_8019E2B4:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022242\n\t.word 0x30820003\n\t.word 0x10400004\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x080678BF\n\t.word 0xA04400DE\n\t.L8019E2E4:\n\t.word 0x8C433BF0\n\t.word 0x00000000\n\t.word 0x906200DE\n\t.word 0x00000000\n\t.word 0x00441025\n\t.word 0xA06200DE\n\t.L8019E2FC:\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0x60 */

void func_8019E314(void) {
    extern u8 *D_801C3BD8;
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    s32 x = *(u16 *)(D_801C3BD8 + 0x4A) >> 9;
    D_801C3BF0[0xde] |= x;
    *(u16 *)(D_801C3BF0 + 0xc0) = *(u16 *)(D_801C3BF4 + 0x2);
    D_801C3BF4 += 0x4;
}

__asm__(".globl func_8019E358\nfunc_8019E358:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C453BF0\n\t.word 0x8C823BF4\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC823BF4\n\t.word 0x34638000\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

__asm__(".globl func_8019E380\nfunc_8019E380:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C453BF0\n\t.word 0x8C823BF4\n\t.word 0x94A300CA\n\t.word 0x24420002\n\t.word 0xAC823BF4\n\t.word 0x30637FFF\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x28 */

extern u8 *D_801C3BD8;
extern s32 D_801C3BF4;
extern void func_801910EC(u8);
void func_8019E3A8(void) {
    func_801910EC(D_801C3BD8[0x42]);
    D_801C3BF4 += 0x2;
}


extern u8 *D_801C3BD8;
extern s32 D_801C3BF4;
extern void func_801910EC(u8);
void func_8019E3E4(void) {
    func_801910EC(D_801C3BD8[0x42]);
    D_801C3BF4 += 0x2;
}


extern u8 * D_801C3BD8;
extern s32 D_801C3BF4;
extern void func_8019114C(s32);
void func_8019E420(void) {
    func_8019114C(D_801C3BD8[0x42]);
    D_801C3BF4 += 0x2;
}

__asm__(".globl func_8019E45C\nfunc_8019E45C:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C823BF4\n\t.word 0x8C653BF0\n\t.word 0x94430002\n\t.word 0x24420004\n\t.word 0xAC823BF4\n\t.word 0x03E00008\n\t.word 0xA4A300CA"); /* 0x24 */

void func_8019E480(void) {
}

void func_8019E488(void) {
}

void func_8019E490(void) {
}

__asm__(".globl func_8019E498\nfunc_8019E498:\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C423BF0\n\t.word 0x8C843BE4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9043001B\n\t.word 0x3C02801C\n\t.word 0x8C453BD8\n\t.word 0x00031880\n\t.word 0x00641821\n\t.word 0x94A2004A\n\t.word 0x8C640060\n\t.word 0x30428000\n\t.word 0x1440000D\n\t.word 0x3C10801C\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x34420020\n\t.word 0xA4820000\n\t.word 0x8E023BDC\n\t.word 0x8CA5004C\n\t.word 0x8C47007C\n\t.word 0x0C02F018\n\t.word 0x24060004\n\t.word 0x8E033BDC\n\t.word 0x08067947\n\t.word 0xAC62007C\n\t.L8019E50C:\n\t.word 0x94820000\n\t.word 0x00000000\n\t.word 0x3042FFDF\n\t.word 0xA4820000\n\t.L8019E51C:\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xAC */

__asm__(".globl func_8019E544\nfunc_8019E544:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00401821\n\t.word 0x84650094\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067963\n\t.word 0x240500FF\n\t.L8019E580:\n\t.word 0x04A10002\n\t.word 0x00000000\n\t.word 0x00002821\n\t.L8019E58C:\n\t.word 0x84640096\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x0806796D\n\t.word 0x240400FF\n\t.L8019E5A8:\n\t.word 0x04810002\n\t.word 0x00000000\n\t.word 0x00002021\n\t.L8019E5B4:\n\t.word 0x84630098\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067977\n\t.word 0x240300FF\n\t.L8019E5D0:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019E5DC:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x8C843BF0\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0xE0 */

__asm__(".globl func_8019E624\nfunc_8019E624:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400009\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x00062200\n\t.word 0x080679A2\n\t.word 0x00062C00\n\t.L8019E664:\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x84460002\n\t.word 0x84440004\n\t.word 0x84450006\n\t.word 0x24420008\n\t.word 0xAC623BF4\n\t.word 0x00042200\n\t.word 0x00052C00\n\t.L8019E688:\n\t.word 0x00C41825\n\t.word 0x3C02801C\n\t.word 0x8C443BF0\n\t.word 0x00653025\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00622824\n\t.word 0x00C51025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0x8C */

__asm__(".globl func_8019E6B0\nfunc_8019E6B0:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00402821\n\t.word 0x84A6008C\n\t.word 0x84A20094\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001812\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x246300FF\n\t.L8019E6F0:\n\t.word 0x84A20096\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00002012\n\t.word 0x04810002\n\t.word 0x00033A03\n\t.word 0x248400FF\n\t.L8019E70C:\n\t.word 0x84A20098\n\t.word 0x00000000\n\t.word 0x00460018\n\t.word 0x00001012\n\t.word 0x04410002\n\t.word 0x00042203\n\t.word 0x244200FF\n\t.L8019E728:\n\t.word 0x00021A03\n\t.word 0x28E20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080679D3\n\t.word 0x240700FF\n\t.L8019E740:\n\t.word 0x04E10003\n\t.word 0x28820100\n\t.word 0x00003821\n\t.L8019E74C:\n\t.word 0x28820100\n\t.L8019E750:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080679DB\n\t.word 0x240400FF\n\t.L8019E760:\n\t.word 0x04810003\n\t.word 0x28620100\n\t.word 0x00002021\n\t.L8019E76C:\n\t.word 0x28620100\n\t.L8019E770:\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x080679E3\n\t.word 0x240300FF\n\t.L8019E780:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019E78C:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00E41025\n\t.word 0x00433825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x8C843BF0\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00E31025\n\t.word 0x8FBF0010\n\t.word 0xAC8200CC\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x124 */

__asm__(".globl func_8019E7D4\nfunc_8019E7D4:\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x8445008C\n\t.word 0x00000000\n\t.word 0x28A20100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067A02\n\t.word 0x240500FF\n\t.L8019E7FC:\n\t.word 0x04A10003\n\t.word 0x3C02801C\n\t.word 0x00002821\n\t.L8019E808:\n\t.word 0x3C02801C\n\t.L8019E80C:\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x8444008E\n\t.word 0x00000000\n\t.word 0x28820100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067A0F\n\t.word 0x240400FF\n\t.L8019E830:\n\t.word 0x04810003\n\t.word 0x3C02801C\n\t.word 0x00002021\n\t.L8019E83C:\n\t.word 0x3C02801C\n\t.L8019E840:\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x84430090\n\t.word 0x00000000\n\t.word 0x28620100\n\t.word 0x14400003\n\t.word 0x00000000\n\t.word 0x08067A1C\n\t.word 0x240300FF\n\t.L8019E864:\n\t.word 0x04610002\n\t.word 0x00000000\n\t.word 0x00001821\n\t.L8019E870:\n\t.word 0x00042200\n\t.word 0x00031C00\n\t.word 0x00A41025\n\t.word 0x00432825\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x8C843BF0\n\t.word 0x24420002\n\t.word 0xAC623BF4\n\t.word 0x8C8300CC\n\t.word 0x3C02FF00\n\t.word 0x00621824\n\t.word 0x00A31025\n\t.word 0x03E00008\n\t.word 0xAC8200CC"); /* 0xDC */

__asm__(".globl func_8019E8B0\nfunc_8019E8B0:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x00022A42\n\t.word 0x28A20004\n\t.word 0x1040000D\n\t.word 0x3C02801C\n\t.word 0x8C443BF0\n\t.word 0x00000000\n\t.word 0x94820092\n\t.word 0x00052940\n\t.word 0x3042019F\n\t.word 0x00A22825\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0xA4850092\n\t.word 0x00431025\n\t.word 0x08067A4B\n\t.word 0xAC8200CC\n\t.L8019E904:\n\t.word 0x3C04FDFF\n\t.word 0x8C433BF0\n\t.word 0x3484FFFF\n\t.word 0x84650092\n\t.word 0x8C6200CC\n\t.word 0x30A5FF9F\n\t.word 0x34A50020\n\t.word 0x00441024\n\t.word 0xAC6200CC\n\t.word 0xA4650092\n\t.L8019E92C:\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0x94 */

void func_8019E944(void) {
    extern u8 *D_801C3BE4;
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    s32 t, lo, hi2, hi;
    u16 base;
    u8 *q;
    t = *(s16 *)(D_801C3BF4 + 2);
    D_801C3BF4 += 4;
    hi2 = t & 0x1F0;
    lo = t & 0xF;
    q = D_801C3BE4;
    base = *(u16 *)(q + 0x1C);
    hi = hi2 << 2;
    *(u16 *)(D_801C3BF0 + 0x9A) = base + lo + hi;
}

__asm__(".globl func_8019E98C\nfunc_8019E98C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x8E223BF4\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x94500002\n\t.word 0x00000000\n\t.word 0x320400FF\n\t.word 0x0C0646AA\n\t.word 0x00108400\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x24424B40\n\t.word 0x00108603\n\t.word 0x00108240\n\t.word 0x8C653BD4\n\t.word 0x8E263BF4\n\t.word 0x8CA300FC\n\t.word 0x02028021\n\t.word 0xACB000F8\n\t.word 0xACA300F0\n\t.word 0x84C30004\n\t.word 0x8CA200F0\n\t.word 0x306400FF\n\t.word 0x00042040\n\t.word 0x00441021\n\t.word 0xACA300FC\n\t.word 0x3C03801C\n\t.word 0xACA200F0\n\t.word 0x02001021\n\t.word 0x8C633BD8\n\t.word 0x00441021\n\t.word 0xACA200F8\n\t.word 0x9462004A\n\t.word 0x00000000\n\t.word 0x00022302\n\t.word 0x24020001\n\t.word 0x10820005\n\t.word 0x24020002\n\t.word 0x10820013\n\t.word 0x3C02801C\n\t.word 0x08067AAD\n\t.word 0x3C03801C\n\t.L8019EA3C:\n\t.word 0x84C20006\n\t.word 0x00000000\n\t.word 0xACA200F4\n\t.word 0x84C40008\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x8E223BF4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067ABB\n\t.word 0xAE223BF4\n\t.L8019EA7C:\n\t.word 0x3C02801C\n\t.word 0x84C30006\n\t.word 0x8C423BF0\n\t.word 0xACA300F4\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x8E223BF4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067ABB\n\t.word 0xAE223BF4\n\t.L8019EAB4:\n\t.word 0x8C443BD4\n\t.word 0x8C633BF0\n\t.word 0x24020100\n\t.word 0xAC8200F4\n\t.word 0x8464008C\n\t.word 0x8465008E\n\t.word 0x84660090\n\t.word 0x0C064719\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC623BF4\n\t.L8019EAEC:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x178 */

void func_8019EB04(void) {
}

void func_8019EB0C(void) {
}

__asm__(".globl func_8019EB14\nfunc_8019EB14:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x3C03800E\n\t.word 0xAFBF0014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x8C683D10\n\t.word 0x00021242\n\t.word 0x10400004\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x08067AD6\n\t.word 0x2447008C\n\t.L8019EB4C:\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x24470094\n\t.L8019EB58:\n\t.word 0x310600FF\n\t.word 0x24C3FF80\n\t.word 0x3102FF00\n\t.word 0x00023203\n\t.word 0x3C10801C\n\t.word 0x24C5FF80\n\t.word 0x84E20000\n\t.word 0x8E043BD4\n\t.word 0x00431021\n\t.word 0x00081C02\n\t.word 0xAC8200F0\n\t.word 0x84E20002\n\t.word 0x306600FF\n\t.word 0x00451021\n\t.word 0xAC8200F4\n\t.word 0x84E20004\n\t.word 0x24C3FF80\n\t.word 0x00431021\n\t.word 0x0C064831\n\t.word 0xAC8200F8\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801C\n\t.word 0x9042001B\n\t.word 0x8C633BE4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8E033BD4\n\t.word 0x8C440060\n\t.word 0x8C6200FC\n\t.word 0x3C03801C\n\t.word 0xAC820028\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE8 */

__asm__(".globl func_8019EBFC\nfunc_8019EBFC:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E033BF0\n\t.word 0x8E243BD4\n\t.word 0xAFBF0018\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAC8200F0\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAC8200F4\n\t.word 0x84620098\n\t.word 0x0C064831\n\t.word 0xAC8200F8\n\t.word 0x8E023BF0\n\t.word 0x8E233BD4\n\t.word 0x8442008C\n\t.word 0x8C6500FC\n\t.word 0x00022100\n\t.word 0x04810003\n\t.word 0x00000000\n\t.word 0x08067B1D\n\t.word 0x00002021\n\t.L8019EC64:\n\t.word 0x28821001\n\t.word 0x14400003\n\t.word 0x24030004\n\t.word 0x24041000\n\t.L8019EC74:\n\t.word 0x24030004\n\t.L8019EC78:\n\t.word 0x3C02800F\n\t.word 0x2442F738\n\t.word 0x24420028\n\t.L8019EC84:\n\t.word 0xA444FFDA\n\t.word 0xAC450000\n\t.word 0x2463FFFF\n\t.word 0x1C60FFFC\n\t.word 0x2442002C\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623BF4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_8019ECC4\nfunc_8019ECC4:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E053BF4\n\t.word 0x3C03801C\n\t.word 0xAFBF0014\n\t.word 0x84A20002\n\t.word 0x8C643BF0\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200B8\n\t.word 0x84A20004\n\t.word 0x3C03801C\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200BC\n\t.word 0x84A20006\n\t.word 0x24664B40\n\t.word 0x00021040\n\t.word 0x00461021\n\t.word 0xAC8200C0\n\t.word 0x84A20008\n\t.word 0x00000000\n\t.word 0xAC8200C4\n\t.word 0x0C064462\n\t.word 0x2404001D\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0xAE023BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

void func_8019ED50(void) {
}

__asm__(".globl func_8019ED58\nfunc_8019ED58:\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x24644B40\n\t.word 0x8C423BF4\n\t.word 0x00003821\n\t.word 0x84430002\n\t.word 0x84420004\n\t.word 0x00031A40\n\t.word 0x00A32821\n\t.word 0x00021240\n\t.word 0x00C23021\n\t.word 0x00642021\n\t.L8019ED88:\n\t.word 0x8CC20000\n\t.word 0x24C60004\n\t.word 0x24E70001\n\t.word 0xAC820000\n\t.word 0xACA20000\n\t.word 0x24A50004\n\t.word 0x28E20080\n\t.word 0x1440FFF8\n\t.word 0x24840004\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0x03E00008\n\t.word 0xAC623BF4"); /* 0x6C */

__asm__(".globl func_8019EDC4\nfunc_8019EDC4:\n\t.word 0x3C02801C\n\t.word 0x90424ABC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400042\n\t.word 0xAFB00010\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9443004A\n\t.word 0x00000000\n\t.word 0x30628000\n\t.word 0x1040000F\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E033BF4\n\t.word 0x8C423BDC\n\t.word 0x84630002\n\t.word 0x8C4500B4\n\t.word 0x8C420098\n\t.word 0x000320C0\n\t.word 0x0C02EC09\n\t.word 0x00822021\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067BBF\n\t.word 0xAE023BF4\n\t.L8019EE34:\n\t.word 0x30624000\n\t.word 0x10400017\n\t.word 0x3C02801C\n\t.word 0x8E053BF4\n\t.word 0x8C423BDC\n\t.word 0x84A30002\n\t.word 0x8C440098\n\t.word 0x94A20004\n\t.word 0x84A50006\n\t.word 0x000318C0\n\t.word 0x00642021\n\t.word 0x3042007F\n\t.word 0x3C03801C\n\t.word 0x24633670\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00052B00\n\t.word 0x0C02EC09\n\t.word 0x00452821\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0x08067BBF\n\t.word 0xAE023BF4\n\t.L8019EE98:\n\t.word 0x30622000\n\t.word 0x1040000C\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x8E043BF4\n\t.word 0x8C4500B4\n\t.word 0x0C02EC09\n\t.word 0x24840002\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x2442000A\n\t.word 0x08067BBF\n\t.word 0xAE023BF4\n\t.L8019EED0:\n\t.word 0x0C067C50\n\t.word 0x00000000\n\t.word 0x08067BBF\n\t.word 0x00000000\n\t.L8019EEE0:\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019EEFC:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x14C */

s32 func_8019F1CC();                                  /* extern */

void func_8019EF10(void) {
    func_8019F1CC();
}

__asm__(".globl func_8019EF30\nfunc_8019EF30:\n\t.word 0x3C02801C\n\t.word 0x90424ABC\n\t.word 0x27BDFFE8\n\t.word 0x1440000D\n\t.word 0xAFBF0010\n\t.word 0x0C067C50\n\t.word 0x00000000\n\t.word 0x1440000A\n\t.word 0x3C03801C\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x2442FFFC\n\t.word 0x0C067C73\n\t.word 0xAC623BF4\n\t.word 0x10400008\n\t.word 0x00000000\n\t.L8019EF74:\n\t.word 0x3C03801C\n\t.L8019EF78:\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019EF90:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x70 */

extern s32 D_801C3BF4;

void func_8019EFA0(void) {
    D_801C3BF4 += 8;
}

extern s32 D_801C3BF4;

void func_8019EFB8(void) {
    D_801C3BF4 += 6;
}

extern s32 D_801C3BF4;

void func_8019EFD0(void) {
    D_801C3BF4 += 0xA;
}

void func_8019EFE8(void) {
}

__asm__(".globl func_8019EFF0\nfunc_8019EFF0:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x2402FFFF\n\t.word 0x12220011\n\t.word 0x3C02801C\n\t.word 0x0C0646C5\n\t.word 0x02202021\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8C433BD4\n\t.word 0x8E053BF0\n\t.word 0x946200FC\n\t.word 0x00000000\n\t.word 0xA4A20092\n\t.word 0x946200F8\n\t.word 0x02202021\n\t.word 0x0C0646E3\n\t.word 0xA4A2009E\n\t.word 0x8E033BF0\n\t.word 0x08067C1B\n\t.word 0xA462009A\n\t.L8019F058:\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0xA4400092\n\t.word 0xA440009A\n\t.word 0xA440009E\n\t.L8019F06C:\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA8 */

void func_8019F098(void) {
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    u16 temp_v1;
    (*(u16 *)((u8 *)((u8 *)D_801C3BF0) + 0x92)) = (u16) (*(u16 *)((u8 *)((u8 *)D_801C3BF4) + 0x2));
    temp_v1 = (*(u16 *)((u8 *)((u8 *)D_801C3BF4) + 0x4));
    D_801C3BF4 += 6;
    (*(u16 *)((u8 *)((u8 *)D_801C3BF0) + 0x9A)) = temp_v1;
}

extern void func_80195A8C__b3alias(void *) __asm__("func_80195A8C");
extern u8 *D_801C3BD4__b3alias __asm__("D_801C3BD4");
extern u8 *D_801C3BF4__b3alias __asm__("D_801C3BF4");

void func_8019F0C8(void) {
    u8 *a0 = D_801C3BD4__b3alias;
    u8 *v1 = D_801C3BF4__b3alias;
    *(s32 *)(a0 + 0xF0) = *(s16 *)(v1 + 0x2);
    *(s32 *)(a0 + 0xF4) = *(s16 *)(v1 + 0x4);
    func_80195A8C__b3alias(a0);
    D_801C3BF4__b3alias = D_801C3BF4__b3alias + 6;
}


void func_8019F120(void) {
}

void func_8019F128(void) {
}

void func_8019F130(void) {
}

void func_8019F138(void) {
}

__asm__(".globl func_8019F140\nfunc_8019F140:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C064679\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06463C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800006\n\t.word 0x3C03801C\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067C6D\n\t.word 0xAE023BF4\n\t.L8019F19C:\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019F1B4:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x8C */

__asm__(".globl func_8019F1CC\nfunc_8019F1CC:\n\t.word 0x3C02801C\n\t.word 0x90424ABC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x14400016\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C0646AA\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x00000000\n\t.word 0x8C4400F0\n\t.word 0x8C4500FC\n\t.word 0x0C06463C\n\t.word 0x00000000\n\t.word 0x00402021\n\t.word 0x14800007\n\t.word 0x3C03801C\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x08067C95\n\t.word 0xAE023BF4\n\t.L8019F238:\n\t.word 0x3C03801C\n\t.L8019F23C:\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x8C633BD8\n\t.word 0x944200C8\n\t.word 0x00000000\n\t.word 0xA462003E\n\t.L8019F254:\n\t.word 0x00801021\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xA0 */

__asm__(".globl func_8019F26C\nfunc_8019F26C:\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x8C443BF0\n\t.word 0x02002821\n\t.word 0x0C0103F9\n\t.word 0x24840094\n\t.word 0x3C02801C\n\t.word 0x24433D94\n\t.word 0x8C423D94\n\t.word 0x2464FFEC\n\t.word 0xAE020014\n\t.word 0x8C620004\n\t.word 0x26060014\n\t.word 0xACC20004\n\t.word 0x8C620008\n\t.word 0x02002821\n\t.word 0x0C0100DD\n\t.word 0xACC20008\n\t.word 0x3C03801C\n\t.word 0xA6000048\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x84 */

__asm__(".globl func_8019F2F0\nfunc_8019F2F0:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C12801C\n\t.word 0x26513D80\n\t.word 0x02202021\n\t.word 0x0C0101A9\n\t.word 0x00408021\n\t.word 0x0C0101CD\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x8C443BF0\n\t.word 0x3C02801C\n\t.word 0x26050014\n\t.word 0x8C463BD4\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E423D80\n\t.word 0x00000000\n\t.word 0xAE020000\n\t.word 0x8E220004\n\t.word 0x00000000\n\t.word 0xAE020004\n\t.word 0x8E220008\n\t.word 0x00000000\n\t.word 0xAE020008\n\t.word 0x8E22000C\n\t.word 0x00000000\n\t.word 0xAE02000C\n\t.word 0x8E220010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801C\n\t.word 0xA6020012\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_8019F3C4\nfunc_8019F3C4:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C03801C\n\t.word 0x3C11801C\n\t.word 0x00408021\n\t.word 0x8C633BD8\n\t.word 0x8E243BF0\n\t.word 0x9465004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x3C04801C\n\t.word 0x24843D80\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02003021\n\t.word 0x8E233BF0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801C\n\t.word 0xA6020012\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB8 */

__asm__(".globl func_8019F47C\nfunc_8019F47C:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x26103D80\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801C\n\t.word 0x3C02801C\n\t.word 0x8E443BF0\n\t.word 0x8C463BD4\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x8E443BF0\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0x3C03801C\n\t.word 0xA6200012\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xB4 */

__asm__(".globl func_8019F530\nfunc_8019F530:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C12801C\n\t.word 0x8E433BF4\n\t.word 0x00000000\n\t.word 0x84640004\n\t.word 0x0C0644ED\n\t.word 0x00408821\n\t.word 0x3C14801C\n\t.word 0x02202821\n\t.word 0x00409821\n\t.word 0x3C10801C\n\t.word 0x8E843BF0\n\t.word 0x26103D80\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02002821\n\t.word 0x02202021\n\t.word 0x0C010099\n\t.word 0x02602821\n\t.word 0x8E833BF0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x26240014\n\t.word 0xAC820004\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAC820008\n\t.word 0xA6200012\n\t.word 0x8E423BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE423BF4\n\t.word 0x8FBF0024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xD4 */

__asm__(".globl func_8019F604\nfunc_8019F604:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x3C11801C\n\t.word 0x8C423BD8\n\t.word 0x8E243BF0\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x8C430000\n\t.word 0x00000000\n\t.word 0xAE030000\n\t.word 0x8C430004\n\t.word 0x00000000\n\t.word 0xAE030004\n\t.word 0x8C430008\n\t.word 0x00000000\n\t.word 0xAE030008\n\t.word 0x8C43000C\n\t.word 0x00000000\n\t.word 0xAE03000C\n\t.word 0x8C420010\n\t.word 0x00000000\n\t.word 0xAE020010\n\t.word 0x8E233BF0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x3C03801C\n\t.word 0xA6020012\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xE0 */

__asm__(".globl func_8019F6E4\nfunc_8019F6E4:\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x26103D80\n\t.word 0x02002021\n\t.word 0x0C0101A9\n\t.word 0x00408821\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C10801C\n\t.word 0x3C02801C\n\t.word 0x8E043BF0\n\t.word 0x8C463BD4\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x8E043BF0\n\t.word 0x02202821\n\t.word 0x0C0103F9\n\t.word 0x2484008C\n\t.word 0x3C03801C\n\t.word 0xA6200012\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x90 */

extern s32 D_801C3BF4;

void func_8019F774(void) {
    D_801C3BF4 += 4;
}

__asm__(".globl func_8019F78C\nfunc_8019F78C:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84510002\n\t.word 0x0C064477\n\t.word 0x02202021\n\t.word 0x0C0644C9\n\t.word 0x00408021\n\t.word 0x3C03801C\n\t.word 0x8C723BF0\n\t.word 0xAC703BF0\n\t.word 0x16200004\n\t.word 0x00408021\n\t.word 0x3C02801C\n\t.word 0x08067DFA\n\t.word 0x24443D80\n\t.L8019F7DC:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00402021\n\t.L8019F7E8:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x3C03801C\n\t.word 0xAC723BF0\n\t.word 0x84520004\n\t.word 0x00000000\n\t.word 0x12400004\n\t.word 0x02002821\n\t.word 0x8C623BF0\n\t.word 0x00000000\n\t.word 0x00522821\n\t.L8019F814:\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x94420002\n\t.word 0x08067E15\n\t.word 0xA6020012\n\t.L8019F850:\n\t.word 0xA6000012\n\t.L8019F854:\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC623BF4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xF8 */

__asm__(".globl func_8019F884\nfunc_8019F884:\n\t.word 0x27BDFFE0\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C713BF0\n\t.word 0x8E043BF4\n\t.word 0x00402821\n\t.word 0xAC653BF0\n\t.word 0x84820004\n\t.word 0x00000000\n\t.word 0x14400004\n\t.word 0x00A28021\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.L8019F8D8:\n\t.word 0x3C02801C\n\t.word 0x8C433BF4\n\t.word 0x3C02801C\n\t.word 0xAC513BF0\n\t.word 0x84620006\n\t.word 0x00000000\n\t.word 0x14400005\n\t.word 0x02221021\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x08067E43\n\t.word 0x00402021\n\t.L8019F908:\n\t.word 0x00402021\n\t.L8019F90C:\n\t.word 0x0C064570\n\t.word 0x02002821\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAC623BF4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xBC */

__asm__(".globl func_8019F940\nfunc_8019F940:\n\t.word 0x3C04801C\n\t.word 0x3C03801C\n\t.word 0x8C823BF4\n\t.word 0x8C633BF0\n\t.word 0x84450002\n\t.word 0x24420004\n\t.word 0xAC823BF4\n\t.word 0x03E00008\n\t.word 0xA465009C"); /* 0x24 */

__asm__(".globl func_8019F964\nfunc_8019F964:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x27BDFFE0\n\t.word 0xAFBF001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801C\n\t.word 0x8C523BF0\n\t.word 0x08067E6B\n\t.word 0x3C02801C\n\t.L8019F99C:\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00409021\n\t.word 0x3C02801C\n\t.L8019F9AC:\n\t.word 0x8C423BF4\n\t.word 0x00000000\n\t.word 0x84440004\n\t.word 0x00000000\n\t.word 0x14800004\n\t.word 0x3C02801C\n\t.word 0x8C513BF0\n\t.word 0x08067E77\n\t.word 0x00000000\n\t.L8019F9D0:\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00408821\n\t.L8019F9DC:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x26440094\n\t.word 0x26250094\n\t.word 0x00408021\n\t.word 0x0C0649BA\n\t.word 0x02003021\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30421000\n\t.word 0x1040000A\n\t.word 0x00000000\n\t.word 0x86220094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86220096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86220098\n\t.word 0x08067E98\n\t.word 0xAE02001C\n\t.L8019FA3C:\n\t.word 0x86420094\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x86420096\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x86420098\n\t.word 0x00000000\n\t.word 0xAE02001C\n\t.L8019FA60:\n\t.word 0x3C04801C\n\t.word 0x24843D80\n\t.word 0x02002821\n\t.word 0x0C00FF09\n\t.word 0x02003021\n\t.word 0x3C03801C\n\t.word 0xA6000012\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAC623BF4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x144 */

__asm__(".globl func_8019FAA8\nfunc_8019FAA8:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0xAFB50024\n\t.word 0x3C15801C\n\t.word 0x8EA43BF0\n\t.word 0x265247C0\n\t.word 0xAFB40020\n\t.word 0x3C14801C\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0xAFB10014\n\t.word 0x8E913BD4\n\t.word 0x8E623BF4\n\t.word 0x26103D40\n\t.word 0xAFBF0028\n\t.word 0x2484008C\n\t.word 0x26310020\n\t.word 0x84420002\n\t.word 0x02202821\n\t.word 0x00021140\n\t.word 0x0C0103F9\n\t.word 0x00529021\n\t.word 0x02002021\n\t.word 0x02202821\n\t.word 0x0C00FEC5\n\t.word 0x02403021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26520014\n\t.word 0x02402821\n\t.word 0x8EA43BF0\n\t.word 0x8E863BD4\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0xA640FFFE\n\t.word 0x8E623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE623BF4\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xDC */

__asm__(".globl func_8019FB84\nfunc_8019FB84:\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0x0C0644C9\n\t.word 0xAFB00010\n\t.word 0x3C13801C\n\t.word 0x3C10801C\n\t.word 0x8E633BF4\n\t.word 0x261047C0\n\t.word 0x84630002\n\t.word 0x00408821\n\t.word 0x00031940\n\t.word 0x00708021\n\t.word 0x0C0101A9\n\t.word 0x02002021\n\t.word 0x0C0101CD\n\t.word 0x02002021\n\t.word 0x26250014\n\t.word 0x3C12801C\n\t.word 0x3C02801C\n\t.word 0x8E443BF0\n\t.word 0x8C463BD4\n\t.word 0x24840094\n\t.word 0x0C01039D\n\t.word 0x24C600F0\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x8E443BF0\n\t.word 0x9445004A\n\t.word 0x2484008C\n\t.word 0x0C064510\n\t.word 0x00052B02\n\t.word 0x02002021\n\t.word 0x00402821\n\t.word 0x0C00FEC5\n\t.word 0x02203021\n\t.word 0xA6200012\n\t.word 0x8E623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE623BF4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_8019FC50(void) {
}

void func_8019FC58(void) {
}

void func_8019FC60(void) {
}

__asm__(".globl func_8019FC68\nfunc_8019FC68:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C03801C\n\t.word 0x24673D30\n\t.word 0x8E043BF4\n\t.word 0x84633D30\n\t.word 0x3C05801C\n\t.word 0xAFBF0014\n\t.word 0x84E60002\n\t.word 0x84820002\n\t.word 0x8CA53BF0\n\t.word 0x00431023\n\t.word 0x84830004\n\t.word 0x84840006\n\t.word 0x00021400\n\t.word 0xACA20050\n\t.word 0x84E20004\n\t.word 0x00661823\n\t.word 0x00031C00\n\t.word 0x00822023\n\t.word 0x00042400\n\t.word 0xACA30054\n\t.word 0x0C064D04\n\t.word 0xACA40058\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE023BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_8019FCF0\nfunc_8019FCF0:\n\t.word 0x27BDFFD8\n\t.word 0xAFB3001C\n\t.word 0x3C13801C\n\t.word 0x8E623BF4\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0xAFBF0020\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E513BF0\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x9444009C\n\t.word 0x0C064477\n\t.word 0xAE423BF0\n\t.word 0x8E633BF4\n\t.word 0x00408021\n\t.word 0x84650004\n\t.word 0x0C064510\n\t.word 0x2604008C\n\t.word 0x0C0101A9\n\t.word 0x00402021\n\t.word 0x26100094\n\t.word 0x86010000\n\t.word 0x86020002\n\t.word 0x86030004\n\t.word 0x48C12800\n\t.word 0x48C23000\n\t.word 0x48C33800\n\t.word 0x3C10801C\n\t.word 0x8E443BF0\n\t.word 0x8E063BD4\n\t.word 0x24840094\n\t.word 0x24C500F0\n\t.word 0x0C01039D\n\t.word 0x24C600FC\n\t.word 0x8E033BD4\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAE22005C\n\t.word 0x8C6200F4\n\t.word 0xAE513BF0\n\t.word 0x00021400\n\t.word 0xAE220060\n\t.word 0x8C6200F8\n\t.word 0x3C03801A\n\t.word 0x00021400\n\t.word 0xAE220064\n\t.word 0x92220018\n\t.word 0x246317D8\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E623BF4\n\t.word 0x00000000\n\t.word 0x24420006\n\t.word 0xAE623BF4\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x11C */

__asm__(".globl func_8019FE0C\nfunc_8019FE0C:\n\t.word 0x27BDFFD0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E423BD8\n\t.word 0xAFBF0028\n\t.word 0xAFB50024\n\t.word 0xAFB40020\n\t.word 0xAFB3001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420400\n\t.word 0x1040000C\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x3C03801C\n\t.word 0x9042001B\n\t.word 0x8C633BE4\n\t.word 0x00021080\n\t.word 0x00431021\n\t.word 0x8C420060\n\t.word 0x00000000\n\t.word 0x24530060\n\t.word 0x08067FA9\n\t.word 0x24510040\n\t.L8019FE74:\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x00403021\n\t.word 0x8CD100BC\n\t.word 0x00000000\n\t.word 0x122000A0\n\t.word 0x26330010\n\t.word 0x00008821\n\t.L8019FEA4:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x1040000C\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x84520004\n\t.word 0x84440006\n\t.word 0x24420008\n\t.word 0xAC623BF4\n\t.word 0x325400FF\n\t.word 0x3242FFFF\n\t.word 0x00029202\n\t.word 0x08067FC5\n\t.word 0x0004A900\n\t.L8019FEF0:\n\t.word 0x00009021\n\t.word 0x24151000\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C433BF0\n\t.word 0x8C823BF4\n\t.word 0x8474008C\n\t.word 0x24420004\n\t.word 0xAC823BF4\n\t.L8019FF14:\n\t.word 0x1620002B\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x8C453BD4\n\t.word 0x8C624740\n\t.word 0x24704740\n\t.word 0xACA20060\n\t.word 0x8E020004\n\t.word 0x24B10060\n\t.word 0xAE220004\n\t.word 0x8E020008\n\t.word 0x00000000\n\t.word 0xAE220008\n\t.word 0x8E02000C\n\t.word 0x00000000\n\t.word 0xAE22000C\n\t.word 0x8E020010\n\t.word 0x00000000\n\t.word 0xAE220010\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x00000000\n\t.word 0x84620094\n\t.word 0x00000000\n\t.word 0xAE220014\n\t.word 0x84620096\n\t.word 0x00000000\n\t.word 0xAE220018\n\t.word 0x84620098\n\t.word 0x00000000\n\t.word 0xAE22001C\n\t.word 0x84C2008C\n\t.word 0x00000000\n\t.word 0x00021100\n\t.word 0xAE220020\n\t.word 0x84C2008E\n\t.word 0x02202021\n\t.word 0x00021100\n\t.word 0xAE220024\n\t.word 0x84C20090\n\t.word 0x24A50080\n\t.word 0x00021100\n\t.word 0x0C010159\n\t.word 0xAE220028\n\t.L8019FFC4:\n\t.word 0x0C02F108\n\t.word 0x02602021\n\t.word 0x02602021\n\t.word 0x02802821\n\t.word 0x02A03021\n\t.word 0x0C06487E\n\t.word 0x02203821\n\t.word 0x3C03801C\n\t.word 0x8C633BD8\n\t.word 0x00408821\n\t.word 0x9463004A\n\t.word 0x24020001\n\t.word 0x00032302\n\t.word 0x1082001B\n\t.word 0x24020002\n\t.word 0x1482002E\n\t.word 0x3C02801C\n\t.word 0x16400005\n\t.word 0x3C02801C\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x0806800B\n\t.word 0x00408021\n\t.L801A0020:\n\t.word 0x8C423BF0\n\t.word 0x00000000\n\t.word 0x00528021\n\t.L801A002C:\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C433BD4\n\t.word 0x00000000\n\t.word 0x8C6200F0\n\t.word 0x00000000\n\t.word 0xAE020014\n\t.word 0x8C6200F4\n\t.word 0x00000000\n\t.word 0xAE020018\n\t.word 0x8C6200F8\n\t.word 0x08068055\n\t.word 0xAE02001C\n\t.L801A0068:\n\t.word 0x0C0644C9\n\t.word 0x00000000\n\t.word 0x00408021\n\t.word 0x02002021\n\t.word 0x0C064570\n\t.word 0x02202821\n\t.word 0x3C02801C\n\t.word 0x8C423BD4\n\t.word 0x3C04801C\n\t.word 0x8C4300F0\n\t.word 0x24843D80\n\t.word 0xAE030014\n\t.word 0x8C4300F4\n\t.word 0x02002821\n\t.word 0xAE030018\n\t.word 0x8C4200F8\n\t.word 0x02003021\n\t.word 0x0C00FF09\n\t.word 0xAE02001C\n\t.word 0x08068055\n\t.word 0xA6000012\n\t.L801A00BC:\n\t.word 0x8C443BD4\n\t.word 0x3C03801C\n\t.word 0x8C8200F0\n\t.word 0x8C633BF0\n\t.word 0x00021400\n\t.word 0xAC62005C\n\t.word 0x8C8200F4\n\t.word 0x00000000\n\t.word 0x00021400\n\t.word 0xAC620060\n\t.word 0x8C8200F8\n\t.word 0x90640018\n\t.word 0x00021400\n\t.word 0xAC620064\n\t.word 0x3C03801A\n\t.word 0x246317D8\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x08068055\n\t.word 0x00000000\n\t.L801A011C:\n\t.word 0x8E423BD8\n\t.word 0x00000000\n\t.word 0x9442004A\n\t.word 0x00000000\n\t.word 0x30420800\n\t.word 0x10400004\n\t.word 0x00000000\n\t.word 0x8E023BF4\n\t.word 0x08068054\n\t.word 0x24420008\n\t.L801A0144:\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.L801A0150:\n\t.word 0xAE023BF4\n\t.L801A0154:\n\t.word 0x8FBF0028\n\t.word 0x8FB50024\n\t.word 0x8FB40020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0030\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x370 */

void func_801A017C(void) {
}

void func_801A0184(void) {
}

__asm__(".globl func_801A018C\nfunc_801A018C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E233BF0\n\t.word 0x8E043BF4\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x8E233BF0\n\t.word 0x24040001\n\t.word 0x0C064462\n\t.word 0xAC6200D8\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE023BF4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x7C */

extern u8 *D_801C3BF0;
extern void func_801A018C(void);
void func_801A0208(void) {
    func_801A018C();
    D_801C3BF0[0x1C] = 0x2;
}

    extern s32 D_801C3BF4;
void func_801A0234(void) {
    extern u8 *D_801C3BF0;
    extern void func_801A018C(void);
    register u16 v asm("v1");
    func_801A018C();
    D_801C3BF0[0x1C] = 0x9;
    v = *(u16 *)D_801C3BF4;
    *(u16 *)(D_801C3BF0 + 0xC2) = v;
    D_801C3BF4 += 2;
}

__asm__(".globl func_801A027C\nfunc_801A027C:\n\t.word 0x27BDFFE0\n\t.word 0x3C050080\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0x34A58080\n\t.word 0x8E243BF0\n\t.word 0x3C030200\n\t.word 0xAFBF0018\n\t.word 0xAFB00010\n\t.word 0x8C8200CC\n\t.word 0x3C10801C\n\t.word 0x00431024\n\t.word 0x8E033BF4\n\t.word 0x00451025\n\t.word 0xAC8200CC\n\t.word 0x84640004\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x8E233BF0\n\t.word 0x8E043BF4\n\t.word 0xAC6200D8\n\t.word 0x84820006\n\t.word 0xAC6000BC\n\t.word 0x00021100\n\t.word 0xAC6200B8\n\t.word 0x84840002\n\t.word 0x0C064462\n\t.word 0x00000000\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420008\n\t.word 0xAE023BF4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x98 */

__asm__(".globl func_801A0314\nfunc_801A0314:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E233BF0\n\t.word 0x8E043BF4\n\t.word 0x3C0502FF\n\t.word 0xAFBF0018\n\t.word 0x8C6200CC\n\t.word 0x34A5FFFF\n\t.word 0xAC6000BC\n\t.word 0x00451024\n\t.word 0xAC6200CC\n\t.word 0x84840002\n\t.word 0x0C0645BF\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8E243BF0\n\t.word 0x8C633BD8\n\t.word 0xAC8200D8\n\t.word 0x9464004A\n\t.word 0x0C064462\n\t.word 0x00042242\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAE023BF4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x88 */

__asm__(".globl func_801A039C\nfunc_801A039C:\n\t.word 0x3C03801C\n\t.word 0x3C05801C\n\t.word 0x8CA23BF4\n\t.word 0x8C643BF0\n\t.word 0x24430002\n\t.word 0x24420008\n\t.word 0xAC8300BC\n\t.word 0x03E00008\n\t.word 0xACA23BF4"); /* 0x24 */

void func_801A03C0(void) {
}

void func_801A03C8(void) {
}

void func_801A03D0(void) {
}

__asm__(".globl func_801A03D8\nfunc_801A03D8:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0x8E233BF0\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x24040002\n\t.word 0x0C064462\n\t.word 0xAC6200B8\n\t.word 0x8E243BF0\n\t.word 0x24020002\n\t.word 0xA082001C\n\t.word 0x8E023BF4\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE023BF4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

extern u8 *D_801C3BF0;
extern void func_801A03D8(void);
void func_801A0440(void) {
    func_801A03D8();
    D_801C3BF0[0x1C] = 0x3;
}

__asm__(".globl func_801A046C\nfunc_801A046C:\n\t.word 0x27BDFFE0\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x3C03801C\n\t.word 0x8E023BF4\n\t.word 0x8E243BF0\n\t.word 0x8C633BD8\n\t.word 0xAFBF0018\n\t.word 0x84420002\n\t.word 0x00000000\n\t.word 0xAC8200B8\n\t.word 0x90640042\n\t.word 0x0C064453\n\t.word 0x00000000\n\t.word 0x8E243BF0\n\t.word 0x2402000B\n\t.word 0xA082001C\n\t.word 0x8E023BF4\n\t.word 0x3C034000\n\t.word 0xAC8300CC\n\t.word 0x24420004\n\t.word 0xAE023BF4\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x78 */

__asm__(".globl func_801A04E4\nfunc_801A04E4:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E423BF4\n\t.word 0xAFB10014\n\t.word 0x3C11801C\n\t.word 0xAFBF001C\n\t.word 0xAFB00010\n\t.word 0x84440002\n\t.word 0x8E223BF0\n\t.word 0x0C064477\n\t.word 0xAC4400B8\n\t.word 0x3C03801C\n\t.word 0x8C633BD8\n\t.word 0x00000000\n\t.word 0x90640042\n\t.word 0x0C064453\n\t.word 0x00408021\n\t.word 0x8E243BF0\n\t.word 0x24020004\n\t.word 0xA082001C\n\t.word 0x8C8200CC\n\t.word 0x3C030200\n\t.word 0x00431024\n\t.word 0x3C032000\n\t.word 0x00431025\n\t.word 0xAC8200CC\n\t.word 0x8610008E\n\t.word 0x0C06459D\n\t.word 0x02002021\n\t.word 0x8E233BF0\n\t.word 0x02002021\n\t.word 0x0C06459D\n\t.word 0xAC6200BC\n\t.word 0x8E233BF0\n\t.word 0x02002021\n\t.word 0x0C06459D\n\t.word 0xAC6200C0\n\t.word 0x8E433BF4\n\t.word 0x8E243BF0\n\t.word 0x24630004\n\t.word 0xAC8200C4\n\t.word 0xAE433BF4\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xC8 */

__asm__(".globl func_801A05AC\nfunc_801A05AC:\n\t.word 0x27BDFFE8\n\t.word 0x3C07801C\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E043BF4\n\t.word 0x8CE53BF0\n\t.word 0xAFBF0014\n\t.word 0x84820002\n\t.word 0x00000000\n\t.word 0xACA200B8\n\t.word 0x84880004\n\t.word 0x84820006\n\t.word 0x84830008\n\t.word 0x00021200\n\t.word 0x00033400\n\t.word 0x01021025\n\t.word 0x00461025\n\t.word 0xACA200BC\n\t.word 0x3C020200\n\t.word 0x8488000A\n\t.word 0x8CA300CC\n\t.word 0x8486000C\n\t.word 0x8484000E\n\t.word 0x00621824\n\t.word 0x3C023800\n\t.word 0x00621825\n\t.word 0x2402001A\n\t.word 0xA0A2001C\n\t.word 0x00061200\n\t.word 0x00043400\n\t.word 0x01021025\n\t.word 0xACA300CC\n\t.word 0x8CE33BF0\n\t.word 0x00461025\n\t.word 0xACA200C0\n\t.word 0x3C02801C\n\t.word 0xA0600018\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0x90440042\n\t.word 0x0C064453\n\t.word 0x00000000\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420010\n\t.word 0xAE023BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xCC */

void func_801A0678(void) {
}

void func_801A0680(void) {
    extern u8 *D_801C3BF0;
    extern s32 D_801C3BF4;
    s32 v;

    v = *(s16 *)(D_801C3BF4 + 2);
    if (v == -1) {
        v = 0;
    }
    *(u8 *)(D_801C3BF0 + 0xE1) = (u8)v;
    D_801C3BF4 += 4;
}

__asm__(".globl func_801A06C0\nfunc_801A06C0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E023BF0\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FCA5\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A0728\nfunc_801A0728:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0xAFBF0014\n\t.word 0x8444008C\n\t.word 0x8445008E\n\t.word 0x84460090\n\t.word 0x0C010229\n\t.word 0x00000000\n\t.word 0x8E023BF0\n\t.word 0x00000000\n\t.word 0x84440094\n\t.word 0x84450096\n\t.word 0x0C00FC8D\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420002\n\t.word 0xAC623BF4\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x68 */

__asm__(".globl func_801A0790\nfunc_801A0790:\n\t.word 0x3C05801C\n\t.word 0x8CA43BF4\n\t.word 0x00000000\n\t.word 0x24820004\n\t.word 0x03E00008\n\t.word 0xACA23BF4"); /* 0x18 */

__asm__(".globl func_801A07A8\nfunc_801A07A8:\n\t.word 0x27BDFFE8\n\t.word 0x3C02801C\n\t.word 0x8C433BEC\n\t.word 0x3C028000\n\t.word 0xAFBF0010\n\t.word 0xAC620008\n\t.word 0x3C02801C\n\t.word 0x8C433BDC\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00002821\n\t.word 0xAC620074\n\t.word 0x3C02801C\n\t.word 0x8C473674\n\t.word 0x3C02801C\n\t.word 0x24463C80\n\t.word 0x8CE8001C\n\t.word 0x3C02801C\n\t.word 0x00E82021\n\t.word 0x24473C00\n\t.word 0x2408FFFF\n\t.word 0x3C02801C\n\t.word 0xAC640090\n\t.word 0xAC443BF0\n\t.L801A0808:\n\t.word 0x00E51821\n\t.word 0x00C51021\n\t.word 0x24A50004\n\t.word 0xAC480000\n\t.word 0x28A20080\n\t.word 0x1440FFFA\n\t.word 0xAC680000\n\t.word 0x3C050400\n\t.word 0x34A50080\n\t.word 0x3C06801C\n\t.word 0x8CC33BE4\n\t.word 0x3C02801C\n\t.word 0xA0403C00\n\t.word 0x24020001\n\t.word 0xA4620018\n\t.word 0x3C02801C\n\t.word 0xAC600040\n\t.word 0x8C443BEC\n\t.word 0x24028000\n\t.word 0xA4620000\n\t.word 0x24020008\n\t.word 0xA4600002\n\t.word 0xA460001A\n\t.word 0xAC85000C\n\t.word 0xA4620038\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0xAC600014\n\t.word 0xA060003A\n\t.word 0xA0404ABC\n\t.word 0x3C02801C\n\t.word 0x8C433BD8\n\t.word 0x240200FF\n\t.word 0xA0824ABD\n\t.word 0x3C02801C\n\t.word 0x2405001F\n\t.word 0xA0600045\n\t.word 0x8C423BDC\n\t.word 0x3C03801C\n\t.word 0xA04000A2\n\t.word 0x8CC23BE4\n\t.word 0x24674580\n\t.word 0xAC400170\n\t.word 0xAC40016C\n\t.word 0xAC400168\n\t.L801A08BC:\n\t.word 0xACE00000\n\t.word 0x24A5FFFF\n\t.word 0x04A1FFFD\n\t.word 0x24E70004\n\t.word 0x3C02801C\n\t.word 0x3C04801C\n\t.word 0x8C833BE4\n\t.word 0x00000000\n\t.word 0x94630038\n\t.word 0x8C473BF0\n\t.word 0x10600009\n\t.word 0x00002821\n\t.L801A08EC:\n\t.word 0xACE00000\n\t.word 0x8C823BE4\n\t.word 0x00000000\n\t.word 0x94420038\n\t.word 0x24A50001\n\t.word 0x00A2102A\n\t.word 0x1440FFF9\n\t.word 0x24E70100\n\t.L801A090C:\n\t.word 0x0C0643ED\n\t.word 0x00002021\n\t.word 0x3C02801C\n\t.word 0x8C423BF0\n\t.word 0x0C068302\n\t.word 0xA4400012\n\t.word 0x00002821\n\t.word 0x3C02801C\n\t.word 0x00404021\n\t.word 0x3C03800F\n\t.word 0x8D023BE4\n\t.word 0x2464F2D0\n\t.word 0x24470084\n\t.word 0x244A00D8\n\t.word 0x24490120\n\t.L801A0948:\n\t.word 0x8D033BE4\n\t.word 0x00051080\n\t.word 0x00431021\n\t.word 0x000518C0\n\t.word 0xAC440060\n\t.word 0x8C82001C\n\t.word 0x00E33021\n\t.word 0xACC20000\n\t.word 0x8C820020\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x8C820094\n\t.word 0x01233021\n\t.word 0xACC20000\n\t.word 0x8C820098\n\t.word 0x24A50001\n\t.word 0xACC20004\n\t.word 0x8C82000C\n\t.word 0x01433021\n\t.word 0xACC20000\n\t.word 0x8C820010\n\t.word 0x00000000\n\t.word 0xACC20004\n\t.word 0x28A20007\n\t.word 0x1440FFE7\n\t.word 0x2484009C\n\t.word 0x3C03801C\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x8C633BF0\n\t.word 0x8C420094\n\t.word 0x8FBF0010\n\t.word 0xAC620000\n\t.word 0x03E00008\n\t.word 0x27BD0018"); /* 0x22C */

s32 func_801A07A8();                                  /* extern */
extern s16 *D_801C3BEC;

void func_801A09D4(void) {
    *D_801C3BEC = 1;
    func_801A07A8();
}

__asm__(".globl func_801A0A00\nfunc_801A0A00:\n\t.word 0x3C02801C\n\t.word 0x8C433BDC\n\t.word 0x27BDFFD8\n\t.word 0xAFBF0020\n\t.word 0xAFB3001C\n\t.word 0xAFB20018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x10400013\n\t.word 0x3C10801C\n\t.word 0x3C11801C\n\t.word 0x8E133BF4\n\t.word 0x8E323BF0\n\t.word 0x24820001\n\t.word 0x0C0681EA\n\t.word 0xA06200D0\n\t.word 0x3C04801C\n\t.word 0x02601021\n\t.word 0xAE133BF4\n\t.word 0xAE323BF0\n\t.word 0x86730002\n\t.word 0x8C833BD8\n\t.word 0x00531021\n\t.word 0xAE023BF4\n\t.word 0xA0600044\n\t.word 0x8C823BD8\n\t.word 0x080682BC\n\t.word 0xA440003E\n\t.L801A0A80:\n\t.word 0x3C02801C\n\t.word 0x24423C00\n\t.word 0x2413FFFF\n\t.word 0x2403001F\n\t.L801A0A90:\n\t.word 0xAC530000\n\t.word 0x2463FFFF\n\t.word 0x0461FFFD\n\t.word 0x24420004\n\t.word 0x3C02801C\n\t.word 0x8C423BEC\n\t.word 0x00000000\n\t.word 0xAC400008\n\t.word 0x3C02801C\n\t.word 0x8C433BF0\n\t.word 0x3C02801C\n\t.word 0xAC403BF4\n\t.word 0x3C02801C\n\t.word 0x8C443BD8\n\t.word 0xAC600008\n\t.word 0xAC600004\n\t.word 0xAC600000\n\t.word 0x3C03801C\n\t.word 0x8C633BE4\n\t.word 0x2402FFFF\n\t.word 0xA482003E\n\t.word 0x24020004\n\t.word 0xA4600018\n\t.word 0xA462001A\n\t.L801A0AF0:\n\t.word 0x8FBF0020\n\t.word 0x8FB3001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0028\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x110 */

__asm__(".globl func_801A0B10\nfunc_801A0B10:\n\t.word 0x3C02801C\n\t.word 0x8C433BE4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x8462001A\n\t.word 0x00000000\n\t.word 0x18400003\n\t.word 0x2442FFFF\n\t.word 0x080682D9\n\t.word 0xA462001A\n\t.L801A0B38:\n\t.word 0x0C0682FA\n\t.word 0x00000000\n\t.word 0x3C02801C\n\t.word 0x8C433BDC\n\t.word 0x00000000\n\t.word 0x8C620070\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x00000000\n\t.word 0xAC600074\n\t.word 0xAC600070\n\t.L801A0B64:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

__asm__(".globl func_801A0B74\nfunc_801A0B74:\n\t.word 0x3C02801C\n\t.word 0x8C433BDC\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x906400D0\n\t.word 0x906200D1\n\t.word 0x00000000\n\t.word 0x0082102B\n\t.word 0x14400009\n\t.word 0x24820001\n\t.word 0x3C02801C\n\t.word 0x8C433BF4\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x080682F6\n\t.word 0xAC433BF4\n\t.L801A0BBC:\n\t.word 0x0C068302\n\t.word 0xA06200D0\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.L801A0BD8:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A0BE8\nfunc_801A0BE8:\n\t.word 0x3C02801C\n\t.word 0x8C433BEC\n\t.word 0x3C02801C\n\t.word 0xAC600008\n\t.word 0x8C423BE4\n\t.word 0xA4600000\n\t.word 0x03E00008\n\t.word 0xA440001A"); /* 0x20 */

__asm__(".globl func_801A0C08\nfunc_801A0C08:\n\t.word 0x3C02801C\n\t.word 0x8C433BDC\n\t.word 0x00000000\n\t.word 0x906400D0\n\t.word 0x8C6500C0\n\t.word 0x00041080\n\t.word 0x00441021\n\t.word 0x8CA60004\n\t.word 0x00022080\n\t.word 0x00C43021\n\t.word 0xAC6600CC\n\t.word 0x3C03801C\n\t.word 0x8C643BE4\n\t.word 0x90A20000\n\t.word 0x00000000\n\t.word 0xA0820044\n\t.word 0x8CA20004\n\t.word 0x00003821\n\t.word 0x8C420008\n\t.word 0x8C643BE4\n\t.word 0x90420000\n\t.word 0x3C05800F\n\t.word 0xA0820048\n\t.word 0x8C623BE4\n\t.word 0x24A5F2D0\n\t.word 0x2443004E\n\t.L801A0C70:\n\t.word 0x94A20000\n\t.word 0x24A5009C\n\t.word 0x24E70001\n\t.word 0xA4620000\n\t.word 0x28E20007\n\t.word 0x1440FFFA\n\t.word 0x24630002\n\t.word 0x00004021\n\t.word 0x90C70010\n\t.word 0x8CC30008\n\t.word 0x18E00014\n\t.word 0x01002821\n\t.word 0x3C09801C\n\t.L801A0CA4:\n\t.word 0x90660000\n\t.word 0x24040001\n\t.word 0x00C42004\n\t.word 0x01041024\n\t.word 0x1440000A\n\t.word 0x00000000\n\t.word 0x8D223BE4\n\t.word 0x00000000\n\t.word 0x00451021\n\t.word 0xA0460048\n\t.word 0x8D223BE4\n\t.word 0x01044025\n\t.word 0x00461021\n\t.word 0xA04500CC\n\t.word 0x24A50001\n\t.L801A0CE0:\n\t.word 0x24E7FFFF\n\t.word 0x1CE0FFEF\n\t.word 0x24630018\n\t.L801A0CEC:\n\t.word 0x3C03801C\n\t.word 0x3C04801C\n\t.word 0x8C823BE4\n\t.word 0x8C633BF0\n\t.word 0x90420048\n\t.word 0x00000000\n\t.word 0xA062001B\n\t.word 0x8C823BE4\n\t.word 0x03E00008\n\t.word 0xA0450041"); /* 0x10C */

__asm__(".globl func_801A0D14\nfunc_801A0D14:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x8C430038\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.word 0xAC43004C\n\t.L801A0D3C:\n\t.word 0x3C06801C\n\t.word 0x8CC53BD8\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x24423C00\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801A0D7C:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC43BD8\n\t.word 0x8C433BDC\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA23BF0\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801A0DB0:\n\t.word 0x8C443BD8\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C653BF0\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x04600016\n\t.word 0xAC433BF4\n\t.L801A0DD8:\n\t.word 0x3C04801C\n\t.word 0x8C833BD8\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C823BD8\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801A0E10:\n\t.word 0x8C433BD8\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x0806834F\n\t.word 0xA0620044\n\t.L801A0E2C:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x08068376\n\t.word 0xA464000C\n\t.L801A0E60:\n\t.word 0x3C11801C\n\t.L801A0E64:\n\t.word 0x3C10801C\n\t.word 0x8E223BF4\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E023BD8\n\t.word 0x24631B68\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E063BD8\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C453BF0\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E233BF4\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x08068376\n\t.word 0xAC430000\n\t.L801A0EF4:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F8 */

extern u8 *D_801C3BD8;
extern s32 D_801C3BF4;
void func_801A0F0C(void) {
    u8 *p = D_801C3BD8;
    u16 v = *(u16 *)(p + 0x4A);
    D_801C3BF4 += 2;
    *(u16 *)(p + 0x3E) = (v >> 9) << 7;
}

__asm__(".globl func_801A0F38\nfunc_801A0F38:\n\t.word 0x27BDFFE0\n\t.word 0xAFB20018\n\t.word 0x3C12801C\n\t.word 0x8E443BD8\n\t.word 0xAFBF001C\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x1440002B\n\t.word 0x3C02801C\n\t.word 0x3C10801C\n\t.word 0x8E023BF0\n\t.word 0x00000000\n\t.word 0xAC400000\n\t.word 0xAC400004\n\t.word 0xAC400008\n\t.word 0xAC40000C\n\t.word 0x90910042\n\t.word 0x0C06440C\n\t.word 0x02202021\n\t.word 0x0C06443B\n\t.word 0x02202021\n\t.word 0x3C02801C\n\t.word 0x3C03801C\n\t.word 0x24664580\n\t.word 0x8C443BE4\n\t.word 0x3C03801C\n\t.word 0xAC603BF4\n\t.word 0x94820018\n\t.word 0x8E433BD8\n\t.word 0x2442FFFF\n\t.word 0xA4820018\n\t.word 0x8E043BF0\n\t.word 0x90620044\n\t.word 0x948400C8\n\t.word 0x2442FFFF\n\t.word 0xA0620044\n\t.word 0x8E023BF0\n\t.word 0x00002821\n\t.word 0xA464003E\n\t.word 0x94510012\n\t.L801A0FE0:\n\t.word 0x94C20000\n\t.word 0x00000000\n\t.word 0x12220006\n\t.word 0x24A50001\n\t.word 0x28A20040\n\t.word 0x1440FFFA\n\t.word 0x24C60002\n\t.word 0x08068406\n\t.word 0x00000000\n\t.L801A1004:\n\t.word 0x08068406\n\t.word 0xA4C00000\n\t.L801A100C:\n\t.word 0xAC403BF4\n\t.word 0x24028000\n\t.word 0xA482003E\n\t.L801A1018:\n\t.word 0x8FBF001C\n\t.word 0x8FB20018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0xFC */

__asm__(".globl func_801A1034\nfunc_801A1034:\n\t.word 0x3C02801C\n\t.word 0x8C423BF4\n\t.word 0x27BDFFE8\n\t.word 0xAFBF0010\n\t.word 0x84440002\n\t.word 0x0C064477\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C633BDC\n\t.word 0x00000000\n\t.word 0x8C630090\n\t.word 0x00000000\n\t.word 0x14430005\n\t.word 0x3C02801C\n\t.word 0x0C0683CE\n\t.word 0x00000000\n\t.word 0x08068422\n\t.word 0x00000000\n\t.L801A107C:\n\t.word 0x8C433BD8\n\t.word 0x24020080\n\t.word 0xA462003E\n\t.L801A1088:\n\t.word 0x8FBF0010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x64 */

void func_801A1098(void) {
}

__asm__(".globl func_801A10A0\nfunc_801A10A0:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806843C\n\t.word 0xAC623BF4\n\t.L801A10D4:\n\t.word 0x3C02801C\n\t.word 0x8C433BF4\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC433BF4\n\t.L801A10F0:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A10F8\nfunc_801A10F8:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x84420000\n\t.word 0x00000000\n\t.word 0x30428000\n\t.word 0x10400008\n\t.word 0x3C02801C\n\t.word 0x8C433BF4\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0x08068452\n\t.word 0xAC433BF4\n\t.L801A1134:\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0xAC623BF4\n\t.L801A1148:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

extern s32 D_801C3BF4;

void func_801A1150(void) {
    D_801C3BF4 += 4;
}

__asm__(".globl func_801A1168\nfunc_801A1168:\n\t.word 0x3C02801C\n\t.word 0x8C423BDC\n\t.word 0x00000000\n\t.word 0x94420000\n\t.word 0x00000000\n\t.word 0x30422000\n\t.word 0x10400006\n\t.word 0x3C03801C\n\t.word 0x8C623BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x0806846E\n\t.word 0xAC623BF4\n\t.L801A119C:\n\t.word 0x3C02801C\n\t.word 0x8C433BF4\n\t.word 0x00000000\n\t.word 0x84640002\n\t.word 0x00000000\n\t.word 0x00641821\n\t.word 0xAC433BF4\n\t.L801A11B8:\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x58 */

__asm__(".globl func_801A11C0\nfunc_801A11C0:\n\t.word 0x27BDFFE8\n\t.word 0xAFB00010\n\t.word 0x3C10801C\n\t.word 0x8E023BF4\n\t.word 0xAFBF0014\n\t.word 0x84440002\n\t.word 0x0C0645B3\n\t.word 0x00000000\n\t.word 0x3C03801C\n\t.word 0x8C633BF0\n\t.word 0x00000000\n\t.word 0x846300C8\n\t.word 0x00000000\n\t.word 0x00430018\n\t.word 0x8E023BF4\n\t.word 0x00000000\n\t.word 0x24420004\n\t.word 0x00001812\n\t.word 0x10600005\n\t.word 0xAE023BF4\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00000000\n\t.word 0xA443003E\n\t.L801A1220:\n\t.word 0x8FBF0014\n\t.word 0x8FB00010\n\t.word 0x27BD0018\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x74 */

__asm__(".globl func_801A1234\nfunc_801A1234:\n\t.word 0x3C06801C\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC43BF4\n\t.word 0x8C433BF0\n\t.word 0x8CA23BE4\n\t.word 0x9065001B\n\t.word 0x84830002\n\t.word 0x00451021\n\t.word 0x904200CC\n\t.word 0x00000000\n\t.word 0x00620018\n\t.word 0x24840004\n\t.word 0xACC43BF4\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x00001812\n\t.word 0x000319C0\n\t.word 0x03E00008\n\t.word 0xA443003E"); /* 0x50 */

void func_801A1284(void) {
    extern u8 *D_801C3BD4, *D_801C3BF0;
    extern s32 D_801C3BF4;
    extern void func_80191638(void);
    *(u32 *)(D_801C3BD4 + 0xF0) = *(u32 *)(D_801C3BF0 + 0xC4);
    func_80191638();
    D_801C3BF4 += 2;
}

__asm__(".globl func_801A12C8\nfunc_801A12C8:\n\t.word 0x3C02801C\n\t.word 0x8C423BD8\n\t.word 0x27BDFFE0\n\t.word 0xAFBF0018\n\t.word 0xAFB10014\n\t.word 0xAFB00010\n\t.word 0xA440003E\n\t.word 0xA0400044\n\t.L801A12E8:\n\t.word 0x3C06801C\n\t.word 0x8CC53BD8\n\t.word 0x3C02801C\n\t.word 0x90A30044\n\t.word 0x24423C00\n\t.word 0x00621821\n\t.word 0x90640000\n\t.word 0x240200FF\n\t.word 0x10820065\n\t.word 0x00000000\n\t.word 0x80A20045\n\t.word 0x00000000\n\t.word 0x10400003\n\t.word 0x30820080\n\t.word 0x10400026\n\t.word 0x3C02801C\n\t.L801A1328:\n\t.word 0x3082007F\n\t.word 0xA0A20042\n\t.word 0x3C05801C\n\t.word 0x3C02801C\n\t.word 0x8CC43BD8\n\t.word 0x8C433BDC\n\t.word 0x90820042\n\t.word 0x8C630090\n\t.word 0x00021200\n\t.word 0x00431021\n\t.word 0xACA23BF0\n\t.word 0xA0800043\n\t.word 0x3C02801C\n\t.L801A135C:\n\t.word 0x8C443BD8\n\t.word 0x3C03801C\n\t.word 0x90820043\n\t.word 0x8C653BF0\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x8C430000\n\t.word 0x3C02801C\n\t.word 0x1C600016\n\t.word 0xAC433BF4\n\t.L801A1384:\n\t.word 0x3C04801C\n\t.word 0x8C833BD8\n\t.word 0x00000000\n\t.word 0x90620043\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0xA0620043\n\t.word 0x8C823BD8\n\t.word 0x00000000\n\t.word 0x90420043\n\t.word 0x00000000\n\t.word 0x2C420003\n\t.word 0x1440FFE9\n\t.word 0x3C02801C\n\t.L801A13BC:\n\t.word 0x8C433BD8\n\t.word 0x00000000\n\t.word 0x90620044\n\t.word 0x00000000\n\t.word 0x24420001\n\t.word 0x080684BA\n\t.word 0xA0620044\n\t.L801A13D8:\n\t.word 0x90820043\n\t.word 0x00000000\n\t.word 0x00021040\n\t.word 0x00451821\n\t.word 0x8464000C\n\t.word 0x00000000\n\t.word 0x18800007\n\t.word 0x3C11801C\n\t.word 0x84A200C8\n\t.word 0x00000000\n\t.word 0x00822023\n\t.word 0x080684E1\n\t.word 0xA464000C\n\t.L801A140C:\n\t.word 0x3C11801C\n\t.L801A1410:\n\t.word 0x3C10801C\n\t.word 0x8E223BF4\n\t.word 0x3C03801A\n\t.word 0x84440000\n\t.word 0x8E023BD8\n\t.word 0x24631B68\n\t.word 0xA444004A\n\t.word 0x308401FF\n\t.word 0x00041080\n\t.word 0x00431021\n\t.word 0x8C420000\n\t.word 0x00000000\n\t.word 0x0040F809\n\t.word 0x00000000\n\t.word 0x8E063BD8\n\t.word 0x00000000\n\t.word 0x84C7003E\n\t.word 0x00000000\n\t.word 0x10E0FFEC\n\t.word 0x3C02801C\n\t.word 0x90C30043\n\t.word 0x8C453BF0\n\t.word 0x00031840\n\t.word 0x00651821\n\t.word 0x84A400C8\n\t.word 0x9462000C\n\t.word 0x00E42023\n\t.word 0x00441021\n\t.word 0xA462000C\n\t.word 0x90C20043\n\t.word 0x8E233BF4\n\t.word 0xA4C0003E\n\t.word 0x00021080\n\t.word 0x00451021\n\t.word 0x080684E1\n\t.word 0xAC430000\n\t.L801A14A0:\n\t.word 0x8FBF0018\n\t.word 0x8FB10014\n\t.word 0x8FB00010\n\t.word 0x27BD0020\n\t.word 0x03E00008\n\t.word 0x00000000"); /* 0x1F0 */

void func_801A14B8(void) {
    extern s16 * D_801C3BDC;
    (*(u16 *)((u8 *)((u8 *)D_801C3BDC) + 0xA0)) = 0x264;
}
